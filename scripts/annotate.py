import re, struct, sys
f = open(sys.argv[1], 'rb')
head = f.read(32)
off, count = struct.unpack_from('<II', head, 16)
f.seek(off)
maps = [struct.unpack_from('<QQQ', f.read(32)) for _ in range(count)]
def read(addr, n):
    for a, size, fo in maps:
        if a <= addr and addr + n <= a + size:
            f.seek(fo + addr - a)
            return f.read(n)
def sext(v, bits):
    return v - (1 << bits) if v >> (bits - 1) else v
regs = {}
for line in sys.stdin:
    line = line.rstrip('\n')
    m = re.match(r'(0x[0-9a-fA-F]+):', line)
    note = ''
    if m:
        pc = int(m.group(1), 16)
        raw = read(pc, 4)
        if raw:
            w = struct.unpack('<I', raw)[0]
            rd, rn = w & 31, (w >> 5) & 31
            top = w & 0xFFC00000
            if w & 0x9F000000 == 0x90000000:
                imm = sext((((w >> 5) & 0x7FFFF) << 2) | ((w >> 29) & 3), 21) << 12
                regs[rd] = (pc & ~0xFFF) + imm
            elif top == 0x91000000 and rn in regs:
                regs[rd] = regs[rn] + ((w >> 10) & 0xFFF)
            else:
                kind = {0xFD400000: (8, 'd'), 0xBD400000: (4, 'f'), 0x3DC00000: (16, 'dd')}.get(top)
                if kind and rn in regs:
                    raw = read(regs[rn] + ((w >> 10) & 0xFFF) * kind[0], kind[0])
                    if raw:
                        note = '  ;= ' + ', '.join('%g' % v for v in struct.unpack('<' + kind[1], raw))
                elif w & 0xFF000000 in (0x5C000000, 0x9C000000):
                    n, fmt = (8, 'd') if w >> 24 == 0x5C else (16, 'dd')
                    raw = read(pc + sext((w >> 5) & 0x7FFFF, 19) * 4, n)
                    if raw:
                        note = '  ;= ' + ', '.join('%g' % v for v in struct.unpack('<' + fmt, raw))
                elif w & 0x7FC00000 == 0x29400000:
                    regs.pop(rd, None)
                elif top == 0xF9400000:
                    regs.pop(rd, None)
    m2 = re.search(r'mov\s+x\d+, #(0x[0-9a-fA-F]{13,16})$', line)
    if m2:
        note = '  ;= %g' % struct.unpack('<d', struct.pack('<Q', int(m2.group(1), 16)))[0]
    if m and raw and (w & 0xFFC00000) == 0x6D400000 and rn in regs:
        pair = read(regs[rn] + sext((w >> 15) & 0x7F, 7) * 8, 16)
        if pair:
            note = '  ;= %g, %g' % struct.unpack('<dd', pair)
    print(line + note)
