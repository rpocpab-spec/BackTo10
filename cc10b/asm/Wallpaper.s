-[WallpaperMagicTableCategoryButton initWithFrame:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc70] ; WallpaperMagicTableCategoryButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8] ; sel_initWithFrame:
mov	x0, sp
bl	0x18f55e744
mov	x19, x0
cbz	x19, loc_196d80a58 ; ⤵ 0x18
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8] ; sel_setAdjustsImageWhenHighlighted:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x18f55e740
0x196d80a58:  ; loc_196d80a58
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperMagicTableCategoryLabel initWithFrame:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc78] ; WallpaperMagicTableCategoryLabel
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8] ; sel_initWithFrame:
mov	x0, sp
bl	0x18f55e744
mov	x19, x0
cbz	x19, loc_196d80b04 ; ⤵ 0x60
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa68] ; _OBJC_CLASS_$_PUInterfaceManager
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x10] ; sel_currentTheme
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x18] ; sel_wallpaperCategoryLabelFont
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x20] ; sel_setFont:
mov	x0, x19
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
0x196d80b04:  ; loc_196d80b04
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperMagicTableViewCell setButtonSize:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcd8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._buttonSize
add	x8, x0, x8
ldp	d2, d3, [x8]  ;= 1.08971e-311, 1.08971e-311
fcmp	d0, d2
fccmp	d1, d3, #0, eq
b.eq	loc_196d80b4c ; ⤵ 0x18
str	d0, [x8]
str	d1, [x8, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x28] ; sel_setNeedsLayout
b	0x18f55e740
0x196d80b4c:  ; loc_196d80b4c
ret
-[WallpaperMagicTableViewCell setSelectionTarget:]:
sub	sp, sp, #0x1a0
stp	x28, x27, [sp, #0x140]
stp	x26, x25, [sp, #0x150]
stp	x24, x23, [sp, #0x160]
stp	x22, x21, [sp, #0x170]
stp	x20, x19, [sp, #0x180]
stp	fp, lr, [sp, #0x190]
add	fp, sp, #0x190
mov	x21, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
mov	x0, x2
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcdc] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._selectionTarget
add	x0, x21, x8
str	x0, [sp, #0x18]
bl	0x18f55e73c
mov	x22, x0
bl	0x18f55e748
cmp	x22, x20
b.eq	loc_196d80f24 ; ⤵ 0x374
adrp	x0, 0x1a49e1000
add	x0, x0, #0x850 ; ___CFConstantStringClassReference
adrp	x1, 0x1a49e1000
add	x1, x1, #0x870 ; ___CFConstantStringClassReference
mov	x2, #0
bl	0x18f55e434
mov	x22, x0
adrp	x0, 0x1a49e1000
add	x0, x0, #0x890 ; ___CFConstantStringClassReference
bl	0x18f55e610
cbz	w22, loc_196d80c68 ; ⤵ 0x8c
tbz	w0, #0, loc_196d80d0c ; ⤵ 0x12c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x48] ; sel_dynamicButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
stur	x22, [fp, #-0x80]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x30] ; sel_vrButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
stur	x23, [fp, #-0x78]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x38] ; sel_panoramaButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
stur	x24, [fp, #-0x70]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
sub	x2, fp, #0x80
orr	w3, wzr, #0x3
bl	0x18f55e740
mov	fp, fp
b	loc_196d80cf8 ; ⤵ 0x94
0x196d80c68:  ; loc_196d80c68
tbz	w0, #0, loc_196d80d70 ; ⤵ 0x108
bl	0x18f5648a4
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x48] ; sel_dynamicButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
cbz	w23, loc_196d80dbc ; ⤵ 0x12c
stur	x22, [fp, #-0xa0]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x50] ; sel_stillsButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
stur	x23, [fp, #-0x98]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x58] ; sel_irisButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
stur	x24, [fp, #-0x90]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
sub	x2, fp, #0xa0
orr	w3, wzr, #0x3
bl	0x18f55e740
mov	fp, fp
0x196d80cf8:  ; loc_196d80cf8
bl	0x18f55e758
mov	x21, x0
mov	x0, x24
bl	0x18f55e748
b	loc_196d80e08 ; ⤵ 0x100
0x196d80d0c:  ; loc_196d80d0c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x30] ; sel_vrButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
stur	x22, [fp, #-0x68]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x38] ; sel_panoramaButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
stur	x23, [fp, #-0x60]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
sub	x2, fp, #0x68
orr	w3, wzr, #0x2
bl	0x18f55e740
mov	fp, fp
b	loc_196d80e00 ; ⤵ 0x94
0x196d80d70:  ; loc_196d80d70
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x50] ; sel_stillsButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
stur	x22, [fp, #-0x88]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
sub	x2, fp, #0x88
orr	w3, wzr, #0x1
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
b	loc_196d80e10 ; ⤵ 0x58
0x196d80dbc:  ; loc_196d80dbc
stur	x22, [fp, #-0xb0]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x50] ; sel_stillsButton
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
stur	x23, [fp, #-0xa8]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
sub	x2, fp, #0xb0
orr	w3, wzr, #0x2
bl	0x18f55e740
mov	fp, fp
0x196d80e00:  ; loc_196d80e00
bl	0x18f55e758
mov	x21, x0
0x196d80e08:  ; loc_196d80e08
mov	x0, x23
bl	0x18f55e748
0x196d80e10:  ; loc_196d80e10
mov	x0, x22
bl	0x18f55e748
stp	xzr, xzr, [sp, #0x50]
stp	xzr, xzr, [sp, #0x40]
stp	xzr, xzr, [sp, #0x30]
stp	xzr, xzr, [sp, #0x20]
mov	x0, x21
bl	0x18f55e74c
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x60] ; sel_countByEnumeratingWithState:objects:count:
add	x2, sp, #0x20
add	x3, sp, #0x60
orr	w4, wzr, #0x10
str	x1, [sp, #0x10]
bl	0x18f55e740
mov	x23, x0
cbz	x23, loc_196d80f08 ; ⤵ 0xb4
ldr	x8, [sp, #0x30]
ldr	x22, [x8]
0x196d80e60:  ; loc_196d80e60
mov	x19, #0
adrp	x8, 0x1a7078000
ldr	x24, [x8, #0x68] ; sel_removeTarget:forEvents:
adrp	x8, 0x1a7078000
ldr	x25, [x8, #0x70] ; sel_handleMagicCategorySelection:
adrp	x8, 0x1a7078000
ldr	x26, [x8, #0x78] ; sel_addTarget:action:forControlEvents:
0x196d80e7c:  ; loc_196d80e7c
ldr	x8, [sp, #0x30]
ldr	x8, [x8]
cmp	x8, x22
b.eq	loc_196d80e94 ; ⤵ 0xc
mov	x0, x21
bl	0x18f55e728
0x196d80e94:  ; loc_196d80e94
ldr	x8, [sp, #0x28]
ldr	x27, [x8, x19, lsl #0x3]
ldr	x0, [sp, #0x18]
bl	0x18f55e73c
mov	x28, x0
orr	w3, wzr, #0x40
mov	x0, x27
mov	x1, x24
mov	x2, x28
bl	0x18f55e740
mov	x0, x28
bl	0x18f55e748
orr	w4, wzr, #0x40
mov	x0, x27
mov	x1, x26
mov	x2, x20
mov	x3, x25
bl	0x18f55e740
add	x19, x19, #0x1
cmp	x19, x23
b.lo	loc_196d80e7c ; ⤴ -0x68
add	x2, sp, #0x20
add	x3, sp, #0x60
orr	w4, wzr, #0x10
mov	x0, x21
ldr	x1, [sp, #0x10]
bl	0x18f55e740
mov	x23, x0
cbnz	x23, loc_196d80e60 ; ⤴ -0xa4
0x196d80f08:  ; loc_196d80f08
mov	x0, x21
bl	0x18f55e748
ldr	x0, [sp, #0x18]
mov	x1, x20
bl	0x18f55e764
mov	x0, x21
bl	0x18f55e748
0x196d80f24:  ; loc_196d80f24
mov	x0, x20
bl	0x18f55e748
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1a49e1000
ldr	x9, [x9]
sub	x8, x9, x8
cbnz	x8, loc_196d80f64 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x190]
ldp	x20, x19, [sp, #0x180]
ldp	x22, x21, [sp, #0x170]
ldp	x24, x23, [sp, #0x160]
ldp	x26, x25, [sp, #0x150]
ldp	x28, x27, [sp, #0x140]
add	sp, sp, #0x1a0
ret
0x196d80f64:  ; loc_196d80f64
bl	0x18f55e6e0
-[WallpaperMagicTableViewCell initWithSpec:]:
sub	sp, sp, #0xc0
stp	d11, d10, [sp, #0x40]
stp	d9, d8, [sp, #0x50]
stp	x28, x27, [sp, #0x60]
stp	x26, x25, [sp, #0x70]
stp	x24, x23, [sp, #0x80]
stp	x22, x21, [sp, #0x90]
stp	x20, x19, [sp, #0xa0]
stp	fp, lr, [sp, #0xb0]
add	fp, sp, #0xb0
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x27, x0
str	x20, [sp, #0x30]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc80] ; WallpaperMagicTableViewCell
str	x8, [sp, #0x38]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x80] ; sel_initWithStyle:reuseIdentifier:
add	x0, sp, #0x30
mov	x2, #0
mov	x3, #0
bl	0x18f55e744
mov	x20, x0
cbz	x20, loc_196d81838 ; ⤵ 0x86c
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa78] ; _OBJC_CLASS_$_NSBundle
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x88] ; sel_bundleWithIdentifier:
adrp	x2, 0x1a49e1000
add	x2, x2, #0x8b0 ; ___CFConstantStringClassReference
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x90] ; sel_setCellSpec:
mov	x0, x20
str	x27, [sp, #0x20]
mov	x2, x27
bl	0x18f55e740
adrp	x0, 0x1a49e1000
add	x0, x0, #0x890 ; ___CFConstantStringClassReference
bl	0x18f55e610
str	x23, [sp, #0x28]
cbz	w0, loc_196d81358 ; ⤵ 0x338
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa80] ; WallpaperMagicTableCategoryButton
adrp	x8, 0x1a7078000
ldr	x25, [x8, #0x98] ; sel_alloc
mov	x1, x25
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x24, [x8] ; sel_initWithFrame:
adrp	x8, 0x1a49e1000
ldr	x8, [x8] ; __got._CGRectZero
ldp	d8, d9, [x8]
ldp	d10, d11, [x8, #0x10]
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x19, [x8, #0xce0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicButton
ldr	x8, [x20, x19]
str	x0, [x20, x19]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x19]
adrp	x8, 0x1a7078000
ldr	x26, [x8, #0xa0] ; sel_setTag:
mov	x1, x26
mov	x2, #0
bl	0x18f55e740
bl	0x18f56488c
mov	fp, fp
bl	0x18f55e758
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x70] ; __got._kSBFMagicWallpaperDynamicSectionKey
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa8] ; sel_objectForKeyedSubscript:
str	x0, [sp, #0x18]
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xb0] ; sel_firstObject
str	x0, [sp, #0x10]
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
str	x0, [sp, #0x8]
bl	0x18f564890
mov	fp, fp
bl	0x18f55e758
mov	x9, x0
ldr	x0, [x20, x19]
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0xb8] ; sel_setBackgroundImage:forState:
mov	x1, x23
str	x9, [sp]
mov	x2, x9
mov	x3, #0
bl	0x18f55e740
ldr	x2, [x20, x19]
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0xc0] ; sel_addSubview:
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa88] ; WallpaperMagicTableCategoryLabel
mov	x1, x25
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x19, [x8, #0xce4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicLabel
ldr	x8, [x20, x19]
str	x0, [x20, x19]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x19]
mov	x1, x26
mov	x2, #0
bl	0x18f55e740
ldr	x27, [x20, x19]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x8d0 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x28, x0
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xc8] ; sel_setText:
mov	x0, x27
mov	x1, x21
mov	x2, x28
bl	0x18f55e740
mov	x0, x28
bl	0x18f55e748
ldr	x2, [x20, x19]
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
bl	0x18f5648a4
cbz	w0, loc_196d81334 ; ⤵ 0x164
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa80] ; WallpaperMagicTableCategoryButton
mov	x1, x25
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x19, [x8, #0xce8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisButton
ldr	x8, [x20, x19]
str	x0, [x20, x19]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x19]
orr	w2, wzr, #0x4
mov	x1, x26
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x27, [x8, #0xa90] ; _OBJC_CLASS_$_UIImage
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xd0] ; sel_motionThumbnailImageName
ldr	x0, [sp, #0x20]
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x28, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xd8] ; sel_imageNamed:inBundle:
mov	x0, x27
mov	x2, x28
ldr	x3, [sp, #0x28]
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x27, x0
mov	x0, x28
bl	0x18f55e748
ldr	x0, [x20, x19]
mov	x1, x23
mov	x2, x27
mov	x3, #0
bl	0x18f55e740
ldr	x2, [x20, x19]
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa88] ; WallpaperMagicTableCategoryLabel
mov	x1, x25
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x19, [x8, #0xcec] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisLabel
ldr	x8, [x20, x19]
str	x0, [x20, x19]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x19]
orr	w2, wzr, #0x4
mov	x1, x26
bl	0x18f55e740
ldr	x23, [x20, x19]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x8f0 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
mov	x0, x23
mov	x1, x21
mov	x2, x24
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
ldr	x2, [x20, x19]
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
mov	x0, x27
bl	0x18f55e748
0x196d81334:  ; loc_196d81334
ldr	x0, [sp]
bl	0x18f55e748
ldr	x0, [sp, #0x8]
bl	0x18f55e748
ldr	x0, [sp, #0x10]
bl	0x18f55e748
ldr	x0, [sp, #0x18]
bl	0x18f55e748
ldr	x23, [sp, #0x28]
0x196d81358:  ; loc_196d81358
adrp	x0, 0x1a49e1000
add	x0, x0, #0x850 ; ___CFConstantStringClassReference
adrp	x1, 0x1a49e1000
add	x1, x1, #0x870 ; ___CFConstantStringClassReference
mov	x2, #0
bl	0x18f55e434
cbz	w0, loc_196d81658 ; ⤵ 0x2e8
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa80] ; WallpaperMagicTableCategoryButton
adrp	x8, 0x1a7078000
ldr	x28, [x8, #0x98] ; sel_alloc
mov	x1, x28
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x22, [x8] ; sel_initWithFrame:
adrp	x8, 0x1a49e1000
ldr	x8, [x8] ; __got._CGRectZero
ldp	d8, d9, [x8]
ldp	d10, d11, [x8, #0x10]
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x19, [x8, #0xcf0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrButton
ldr	x8, [x20, x19]
str	x0, [x20, x19]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x19]
adrp	x8, 0x1a7078000
ldr	x27, [x8, #0xa0] ; sel_setTag:
orr	w2, wzr, #0x2
mov	x1, x27
bl	0x18f55e740
ldr	x21, [x20, x19]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa90] ; _OBJC_CLASS_$_UIImage
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xd8] ; sel_imageNamed:inBundle:
str	x1, [sp]
adrp	x2, 0x1a49e1000
add	x2, x2, #0x910 ; ___CFConstantStringClassReference
mov	x3, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0xb8] ; sel_setBackgroundImage:forState:
mov	x0, x21
mov	x1, x23
mov	x2, x24
mov	x3, #0
bl	0x18f55e740
mov	x0, x24
mov	x24, x22
bl	0x18f55e748
ldr	x2, [x20, x19]
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0xc0] ; sel_addSubview:
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa88] ; WallpaperMagicTableCategoryLabel
mov	x1, x28
str	x28, [sp, #0x18]
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x25, [x8, #0xcf4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrLabel
ldr	x8, [x20, x25]
str	x0, [x20, x25]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x25]
orr	w2, wzr, #0x2
mov	x1, x27
bl	0x18f55e740
ldr	x21, [x20, x25]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x930 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x26, [x8, #0xc8] ; sel_setText:
mov	x0, x21
mov	x1, x26
mov	x2, x19
bl	0x18f55e740
mov	x0, x19
bl	0x18f55e748
ldr	x2, [x20, x25]
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa80] ; WallpaperMagicTableCategoryButton
mov	x1, x28
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x25, [x8, #0xcf8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaButton
ldr	x8, [x20, x25]
str	x0, [x20, x25]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x25]
orr	w2, wzr, #0x1
mov	x1, x27
bl	0x18f55e740
ldr	x19, [x20, x25]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa90] ; _OBJC_CLASS_$_UIImage
adrp	x2, 0x1a49e1000
add	x2, x2, #0x950 ; ___CFConstantStringClassReference
ldr	x1, [sp]
ldr	x28, [sp, #0x28]
mov	x3, x28
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x19
str	x23, [sp, #0x10]
mov	x1, x23
mov	x2, x21
mov	x3, #0
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
ldr	x2, [x20, x25]
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa88] ; WallpaperMagicTableCategoryLabel
ldr	x1, [sp, #0x18]
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x25, [x8, #0xcfc] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaLabel
ldr	x8, [x20, x25]
str	x0, [x20, x25]
mov	x0, x8
bl	0x18f55e748
ldr	x19, [x20, x25]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x970 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x19
str	x26, [sp, #0x8]
mov	x1, x26
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
ldr	x21, [sp]
bl	0x18f55e748
ldr	x0, [x20, x25]
orr	w2, wzr, #0x1
mov	x1, x27
bl	0x18f55e740
ldr	x2, [x20, x25]
mov	x0, x20
str	x22, [sp, #0x18]
mov	x1, x22
bl	0x18f55e740
mov	x22, x28
b	loc_196d816a8 ; ⤵ 0x54
0x196d81658:  ; loc_196d81658
adrp	x8, 0x1a7078000
ldr	x24, [x8] ; sel_initWithFrame:
adrp	x8, 0x1a49e1000
ldr	x8, [x8] ; __got._CGRectZero
ldp	d8, d9, [x8]
ldp	d10, d11, [x8, #0x10]
adrp	x8, 0x1a7078000
ldr	x27, [x8, #0xa0] ; sel_setTag:
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xd8] ; sel_imageNamed:inBundle:
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xb8] ; sel_setBackgroundImage:forState:
str	x8, [sp, #0x10]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc0] ; sel_addSubview:
str	x8, [sp, #0x18]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc8] ; sel_setText:
str	x8, [sp, #0x8]
mov	x22, x23
0x196d816a8:  ; loc_196d816a8
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa80] ; WallpaperMagicTableCategoryButton
adrp	x8, 0x1a7078000
ldr	x28, [x8, #0x98] ; sel_alloc
mov	x1, x28
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x26, [x8, #0xd00] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsButton
ldr	x8, [x20, x26]
str	x0, [x20, x26]
mov	x0, x8
bl	0x18f55e748
ldr	x0, [x20, x26]
orr	w2, wzr, #0x3
mov	x1, x27
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x19, [x8, #0xa90] ; _OBJC_CLASS_$_UIImage
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xe0] ; sel_stillsThumbnailImageName
mov	x23, x24
mov	x24, x27
ldr	x27, [sp, #0x20]
mov	x0, x27
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
mov	x0, x19
mov	x1, x21
mov	x2, x25
mov	x3, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x25
bl	0x18f55e748
ldr	x0, [x20, x26]
ldr	x1, [sp, #0x10]
mov	x2, x21
mov	x3, #0
bl	0x18f55e740
ldr	x2, [x20, x26]
mov	x0, x20
ldr	x26, [sp, #0x18]
mov	x1, x26
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa88] ; WallpaperMagicTableCategoryLabel
mov	x1, x28
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x23
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x25, [x8, #0xd04] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsLabel
ldr	x8, [x20, x25]
str	x0, [x20, x25]
mov	x0, x8
bl	0x18f55e748
ldr	x19, [x20, x25]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x990 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
mov	x0, x19
ldr	x1, [sp, #0x8]
mov	x2, x23
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
ldr	x0, [x20, x25]
orr	w2, wzr, #0x3
mov	x1, x24
bl	0x18f55e740
ldr	x2, [x20, x25]
mov	x0, x20
mov	x1, x26
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xe8] ; sel_setSelectionStyle:
mov	x0, x20
mov	x2, #0
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
0x196d81838:  ; loc_196d81838
mov	x0, x27
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0xb0]
ldp	x20, x19, [sp, #0xa0]
ldp	x22, x21, [sp, #0x90]
ldp	x24, x23, [sp, #0x80]
ldp	x26, x25, [sp, #0x70]
ldp	x28, x27, [sp, #0x60]
ldp	d9, d8, [sp, #0x50]
ldp	d11, d10, [sp, #0x40]
add	sp, sp, #0xc0
ret
-[WallpaperMagicTableViewCell layoutSubviews]:
sub	sp, sp, #0x140
stp	x28, x27, [sp, #0xe0]
stp	x26, x25, [sp, #0xf0]
stp	x24, x23, [sp, #0x100]
stp	x22, x21, [sp, #0x110]
stp	x20, x19, [sp, #0x120]
stp	fp, lr, [sp, #0x130]
add	fp, sp, #0x130
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x850 ; ___CFConstantStringClassReference
adrp	x1, 0x1a49e1000
add	x1, x1, #0x870 ; ___CFConstantStringClassReference
mov	x2, #0
bl	0x18f55e434
mov	x20, x0
adrp	x0, 0x1a49e1000
add	x0, x0, #0x890 ; ___CFConstantStringClassReference
bl	0x18f55e610
cbz	w20, loc_196d819b4 ; ⤵ 0xec
tbz	w0, #0, loc_196d81ac0 ; ⤵ 0x1f4
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x48] ; sel_dynamicButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
str	x20, [sp, #0x88]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x100] ; sel_dynamicLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x22, [sp, #0x90]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x30] ; sel_vrButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
str	x23, [sp, #0x98]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xf0] ; sel_vrLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
str	x24, [sp, #0xa0]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x38] ; sel_panoramaButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
str	x25, [sp, #0xa8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xf8] ; sel_panoramaLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x26, x0
str	x26, [sp, #0xb0]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
add	x2, sp, #0x88
orr	w3, wzr, #0x6
bl	0x18f55e740
mov	fp, fp
b	loc_196d81aa4 ; ⤵ 0xf4
0x196d819b4:  ; loc_196d819b4
tbz	w0, #0, loc_196d81b64 ; ⤵ 0x1b0
bl	0x18f5648a4
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x48] ; sel_dynamicButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
cbz	w21, loc_196d81bd0 ; ⤵ 0x1f4
str	x20, [sp, #0x48]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x100] ; sel_dynamicLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x22, [sp, #0x50]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x50] ; sel_stillsButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
str	x23, [sp, #0x58]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x108] ; sel_stillsLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
str	x24, [sp, #0x60]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x58] ; sel_irisButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
str	x25, [sp, #0x68]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x110] ; sel_irisLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x26, x0
str	x26, [sp, #0x70]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
add	x2, sp, #0x48
orr	w3, wzr, #0x6
bl	0x18f55e740
mov	fp, fp
0x196d81aa4:  ; loc_196d81aa4
bl	0x18f55e758
mov	x21, x0
mov	x0, x26
bl	0x18f55e748
mov	x0, x25
bl	0x18f55e748
b	loc_196d81c5c ; ⤵ 0x1a0
0x196d81ac0:  ; loc_196d81ac0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x30] ; sel_vrButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
stur	x20, [fp, #-0x78]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xf0] ; sel_vrLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
stur	x22, [fp, #-0x70]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x38] ; sel_panoramaButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
stur	x23, [fp, #-0x68]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xf8] ; sel_panoramaLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
stur	x24, [fp, #-0x60]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
sub	x2, fp, #0x78
orr	w3, wzr, #0x4
bl	0x18f55e740
mov	fp, fp
b	loc_196d81c54 ; ⤵ 0xf4
0x196d81b64:  ; loc_196d81b64
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x50] ; sel_stillsButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
str	x20, [sp, #0x78]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x108] ; sel_stillsLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x22, [sp, #0x80]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
add	x2, sp, #0x78
orr	w3, wzr, #0x2
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
b	loc_196d81c6c ; ⤵ 0xa0
0x196d81bd0:  ; loc_196d81bd0
str	x20, [sp, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x100] ; sel_dynamicLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x22, [sp, #0x30]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x50] ; sel_stillsButton
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
str	x23, [sp, #0x38]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x108] ; sel_stillsLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
str	x24, [sp, #0x40]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x40] ; sel_arrayWithObjects:count:
add	x2, sp, #0x28
orr	w3, wzr, #0x4
bl	0x18f55e740
mov	fp, fp
0x196d81c54:  ; loc_196d81c54
bl	0x18f55e758
mov	x21, x0
0x196d81c5c:  ; loc_196d81c5c
mov	x0, x24
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
0x196d81c6c:  ; loc_196d81c6c
mov	x0, x22
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d81000
add	x8, x8, #0xd14 ; ___45-[WallpaperMagicTableViewCell layoutSubviews]_block_invoke
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x240 ; ___block_descriptor_tmp
str	x8, [sp, #0x18]
mov	x0, x19
bl	0x18f55e74c
str	x19, [sp, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x128] ; sel_enumerateObjectsUsingBlock:
mov	x2, sp
mov	x0, x21
bl	0x18f55e740
ldr	x0, [sp, #0x20]
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1a49e1000
ldr	x9, [x9]
sub	x8, x9, x8
cbnz	x8, loc_196d81d10 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x130]
ldp	x20, x19, [sp, #0x120]
ldp	x22, x21, [sp, #0x110]
ldp	x24, x23, [sp, #0x100]
ldp	x26, x25, [sp, #0xf0]
ldp	x28, x27, [sp, #0xe0]
add	sp, sp, #0x140
ret
0x196d81d10:  ; loc_196d81d10
bl	0x18f55e6e0
___45-[WallpaperMagicTableViewCell layoutSubviews]_block_invoke:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
lsr	x19, x2, #0x1
ldr	x20, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x118] ; sel__rectForMagicWallpaperElement:atIndex:
mov	x0, x1
bl	0x18f55e74c
mov	x22, x0
mov	x0, x20
mov	x1, x21
mov	x2, x22
mov	x3, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x120] ; sel_setFrame:
mov	x0, x22
bl	0x18f55e740
mov	x0, x22
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x18f55e74c
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x18f55e748
-[WallpaperMagicTableViewCell _rectForMagicWallpaperElement:atIndex:]:
stp	d13, d12, [sp, #-0x70]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x23, x3
mov	x21, x2
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x130] ; sel_buttonSize
mov	x0, x21
bl	0x18f55e74c
mov	x22, x0
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
adrp	x8, 0x1a7079000
ldr	x8, [x8, #0x7a0] ; __rectForMagicWallpaperElement:atIndex:.onceToken
cmn	x8, #0x1
b.ne	loc_196d81fd8 ; ⤵ 0x1f0
0x196d81dec:  ; loc_196d81dec
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x138] ; sel_cellSpec
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x148] ; sel_magicButtonHorizontalMarginForWidth:
mov	x0, x24
bl	0x18f55e740
mov	v11.16b, v0.16b
mov	x0, x24
bl	0x18f55e748
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x150] ; sel_magicButtonVerticalMargin
bl	0x18f55e740
mov	v10.16b, v0.16b
mov	x0, x24
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x158] ; sel_bounds
mov	x0, x19
bl	0x18f55e740
mov	v12.16b, v2.16b
adrp	x8, 0x1a7079000
ldr	x8, [x8, #0x678] ; __rectForMagicWallpaperElement:atIndex:.numButtons
movi	v0.16b, #0
cmp	x8, #0x2
b.lt	loc_196d81eb8 ; ⤵ 0x2c
sub	x9, x8, #0x1
fmov	d0, #-2.00000000
fmul	d0, d11, d0
fadd	d0, d12, d0
scvtf	d1, x8
fmul	d1, d8, d1
fsub	d0, d0, d1
scvtf	d1, x9
fdiv	d0, d0, d1
frintm	d0, d0
0x196d81eb8:  ; loc_196d81eb8
fcmp	d11, d0
fcsel	d13, d11, d0, mi
adrp	x8, 0x1a7078000
ldr	x24, [x8, #0xa98] ; _OBJC_CLASS_$_UIView
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x160] ; sel_semanticContentAttribute
mov	x0, x19
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x168] ; sel_userInterfaceLayoutDirectionForSemanticContentAttribute:
mov	x0, x24
bl	0x18f55e740
fsub	d0, d12, d11
ucvtf	d1, x23
fadd	d2, d8, d13
fmul	d1, d1, d2
fsub	d0, d0, d1
fsub	d0, d0, d8
fadd	d1, d11, d1
cmp	x0, #0
fcsel	d11, d0, d1, ne
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x170] ; sel_class
mov	x0, x21
mov	x1, x23
bl	0x18f55e740
mov	x21, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa80] ; WallpaperMagicTableCategoryButton
mov	x1, x23
bl	0x18f55e740
cmp	x21, x0
b.eq	loc_196d81fa8 ; ⤵ 0x64
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa88] ; WallpaperMagicTableCategoryLabel
mov	x1, x23
bl	0x18f55e740
cmp	x21, x0
b.eq	loc_196d81f74 ; ⤵ 0x18
adrp	x8, 0x1a49e1000
ldr	x8, [x8] ; __got._CGRectZero
ldr	d10, [x8, #0x8]
ldr	d9, [x8, #0x18]
b	loc_196d81fa8 ; ⤵ 0x38
0x196d81f74:  ; loc_196d81f74
fadd	d10, d9, d10
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x178] ; sel_magicLabelHeight
bl	0x18f55e740
mov	v9.16b, v0.16b
mov	x0, x19
bl	0x18f55e748
0x196d81fa8:  ; loc_196d81fa8
mov	v0.16b, v11.16b
mov	v1.16b, v10.16b
mov	v2.16b, v8.16b
mov	v3.16b, v9.16b
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x70
ret
0x196d81fd8:  ; loc_196d81fd8
adrp	x0, 0x1a7079000
add	x0, x0, #0x7a0 ; __rectForMagicWallpaperElement:atIndex:.onceToken
adrp	x1, 0x1a49e1000
add	x1, x1, #0x290 ; ___block_literal_global
bl	j__dispatch_once
b	loc_196d81dec ; ⤴ -0x200
___69-[WallpaperMagicTableViewCell _rectForMagicWallpaperElement:atIndex:]_block_invoke:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x0, 0x1a49e1000
add	x0, x0, #0x890 ; ___CFConstantStringClassReference
bl	0x18f55e610
cbz	w0, loc_196d82018 ; ⤵ 0x14
adrp	x8, 0x1a7079000
ldr	x9, [x8, #0x678] ; __rectForMagicWallpaperElement:atIndex:.numButtons
add	x9, x9, #0x1
str	x9, [x8, #0x678]
0x196d82018:  ; loc_196d82018
ldp	fp, lr, [sp], #0x10
ret
-[WallpaperMagicTableViewCell dynamicButton]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicButton
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setDynamicButton:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicButton
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell vrButton]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrButton
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setVrButton:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrButton
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell panoramaButton]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaButton
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setPanoramaButton:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaButton
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell dynamicLabel]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicLabel
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setDynamicLabel:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicLabel
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell vrLabel]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrLabel
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setVrLabel:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrLabel
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell panoramaLabel]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcfc] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaLabel
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setPanoramaLabel:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcfc] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaLabel
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell stillsButton]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd00] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsButton
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setStillsButton:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd00] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsButton
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell stillsLabel]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd04] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsLabel
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setStillsLabel:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd04] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsLabel
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell irisButton]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisButton
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setIrisButton:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisButton
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell irisLabel]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcec] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisLabel
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setIrisLabel:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcec] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisLabel
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell buttonSize]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcd8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._buttonSize
add	x8, x0, x8
ldp	d0, d1, [x8]  ;= 1.08971e-311, 1.08971e-311
ret
-[WallpaperMagicTableViewCell selectionTarget]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcdc] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._selectionTarget
add	x0, x0, x8
bl	0x18f55e73c
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperMagicTableViewCell cellSpec]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd08] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._cellSpec
ldr	x0, [x0, x8]
ret
-[WallpaperMagicTableViewCell setCellSpec:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd08] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._cellSpec
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicTableViewCell .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd08] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._cellSpec
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcdc] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._selectionTarget
add	x0, x19, x8
bl	0x18f55e724
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcec] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._irisButton
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd04] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd00] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._stillsButton
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcfc] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce4] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf8] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._panoramaButton
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xcf0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._vrButton
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xce0] ; _OBJC_IVAR_$_WallpaperMagicTableViewCell._dynamicButton
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[WallpaperAlbumListTableViewController initWithSpec:]:
sub	sp, sp, #0x60
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x21, x2
mov	x22, x1
mov	x20, x0
mov	x0, x21
bl	0x18f55e74c
mov	x19, x0
cbnz	x19, loc_196d823c0 ; ⤵ 0xac
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa0] ; _OBJC_CLASS_$_NSString
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x180] ; sel_stringWithUTF8String:
adrp	x2, 0x196d8b000
add	x2, x2, #0x9b4 ; "/BuildRoot/Library/Caches/com.apple.xbs/Sources/MobileSlideShow/MobileSlideShow-3172.0.100/Sources/WallpaperAlbumListTableViewController.m"
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a49e1000
add	x8, x8, #0x9b0 ; ___CFConstantStringClassReference
cmp	x23, #0
csel	x0, x23, x8, ne
bl	0x18f55e74c
mov	x24, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa8] ; _OBJC_CLASS_$_NSAssertionHandler
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x188] ; sel_currentHandler
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x190] ; sel_handleFailureInMethod:object:file:lineNumber:description:
adrp	x8, 0x1a49e1000
add	x8, x8, #0x9f0 ; ___CFConstantStringClassReference
str	x8, [sp]
adrp	x6, 0x1a49e1000
add	x6, x6, #0x9d0 ; ___CFConstantStringClassReference
mov	w5, #0x15d
mov	x2, x22
mov	x3, x20
mov	x4, x24
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
0x196d823c0:  ; loc_196d823c0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x198] ; sel_albumListSpec
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x20, [sp, #0x10]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc88] ; WallpaperAlbumListTableViewController
str	x8, [sp, #0x18]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1a0] ; sel_initWithSpec:isRootSharedAlbumList:
add	x0, sp, #0x10
mov	w3, #0
mov	x2, x22
bl	0x18f55e744
mov	x20, x0
mov	x0, x22
bl	0x18f55e748
cbz	x20, loc_196d82538 ; ⤵ 0x128
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd0c] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._wallpaperAlbumListTableViewSpec
add	x0, x20, x8
mov	x1, x21
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xab0] ; _OBJC_CLASS_$_PLAggregateAlbumList
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xab8] ; _OBJC_CLASS_$_PLPhotoLibrary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1a8] ; sel_sharedPhotoLibrary
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1b0] ; sel_albumListWithFilter:inPhotoLibrary:
mov	w2, #0xc00000
movk	w2, #0x1205
mov	x0, x21
mov	x3, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xac0] ; _OBJC_CLASS_$_PHFetchResult
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1b8] ; sel_pl_fetchResultForAssetContainerList:
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xac8] ; _OBJC_CLASS_$_PXPhotoKitCollectionsDataSourceManagerConfiguration
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1c0] ; sel_initWithCollectionList:collectionsFetchResult:isPickingSession:
orr	w4, wzr, #0x1
mov	x2, #0
mov	x3, x22
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1c8] ; sel_setDataSourceManagerConfiguration:
mov	x0, x20
mov	x2, x23
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
mov	x0, x22
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d8] ; sel_setAlbumCount:
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1e0] ; sel_setDisallowsSearch:
orr	w2, wzr, #0x1
mov	x0, x20
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
0x196d82538:  ; loc_196d82538
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
add	sp, sp, #0x60
ret
-[WallpaperAlbumListTableViewController updateSpec]:
mov	w0, #0
ret
-[WallpaperAlbumListTableViewController tableViewStyle]:
orr	w0, wzr, #0x1
ret
-[WallpaperAlbumListTableViewController backgroundColorForTableView]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewController handleMagicCategorySelection:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1e8] ; sel_tag
mov	x0, x2
bl	0x18f55e740
cmp	x0, #0x4
b.hi	loc_196d825bc ; ⤵ 0x24
adrp	x8, 0x196d82000
add	x8, x8, #0x604
ldrsw	x9, [x8, x0, lsl #0x2]
add	x8, x9, x8
br	x8
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1f0] ; sel__navigateToDynamic
b	loc_196d825f4 ; ⤵ 0x3c
0x196d825bc:  ; loc_196d825bc
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x200] ; sel__navigateToPanorama
b	loc_196d825f4 ; ⤵ 0x24
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1f8] ; sel__navigateToVR
b	loc_196d825f4 ; ⤵ 0x18
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x208] ; sel__navigateToStills
b	loc_196d825f4 ; ⤵ 0xc
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x210] ; sel__navigateToMotion
0x196d825f4:  ; loc_196d825f4
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
.long	0xffffffac ; (probably a jump-table)
.long	0xffffffc4 ; (probably a jump-table)
.long	0xffffffd0 ; (probably a jump-table)
.long	0xffffffdc ; (probably a jump-table)
.long	0xffffffe8 ; (probably a jump-table)
-[WallpaperAlbumListTableViewController canShowSyncProgress]:
mov	w0, #0
ret
-[WallpaperAlbumListTableViewController showsTopPlaceholdersSection]:
orr	w0, wzr, #0x1
ret
-[WallpaperAlbumListTableViewController numberOfSectionsInTableView:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x218] ; sel_isEmpty
mov	x0, x20
bl	0x18f55e740
tbz	w0, #0, loc_196d82664 ; ⤵ 0xc
orr	w20, wzr, #0x1
b	loc_196d8268c ; ⤵ 0x2c
0x196d82664:  ; loc_196d82664
str	x20, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc88] ; WallpaperAlbumListTableViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x220] ; sel_numberOfSectionsInTableView:
mov	x0, sp
mov	x2, x19
bl	0x18f55e744
mov	x20, x0
0x196d8268c:  ; loc_196d8268c
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperAlbumListTableViewController tableView:numberOfRowsInSection:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x3
mov	x21, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x228] ; sel_topPlaceholdersSection
mov	x0, x21
bl	0x18f55e740
cmp	x0, x20
b.ne	loc_196d826f0 ; ⤵ 0xc
orr	w20, wzr, #0x1
b	loc_196d8271c ; ⤵ 0x30
0x196d826f0:  ; loc_196d826f0
str	x21, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc88] ; WallpaperAlbumListTableViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x230] ; sel_tableView:numberOfRowsInSection:
mov	x0, sp
mov	x2, x19
mov	x3, x20
bl	0x18f55e744
mov	x20, x0
0x196d8271c:  ; loc_196d8271c
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperAlbumListTableViewController tableView:cellForRowAtIndexPath:]:
sub	sp, sp, #0x70
stp	d9, d8, [sp, #0x10]
stp	x26, x25, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x3
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x21, x0
mov	x0, x19
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x238] ; sel_section
mov	x1, x22
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x228] ; sel_topPlaceholdersSection
mov	x0, x20
bl	0x18f55e740
cmp	x23, x0
b.ne	loc_196d828c4 ; ⤵ 0x120
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x240] ; sel_dequeueReusableCellWithIdentifier:
adrp	x2, 0x1a49e1000
add	x2, x2, #0x830 ; ___CFConstantStringClassReference
mov	x0, x21
bl	0x18f55e740
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e758
mov	x21, x0
cbnz	x21, loc_196d828ac ; ⤵ 0xd4
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xad0] ; WallpaperMagicTableViewCell
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x248] ; sel_wallpaperAlbumListTableViewSpec
mov	x0, x20
mov	x1, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x250] ; sel_magicCellSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x0, x22
mov	x2, x25
bl	0x18f55e740
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
mov	x0, x25
bl	0x18f55e748
mov	x0, x24
bl	0x18f55e748
mov	x0, x20
mov	x1, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x260] ; sel_thumbnailSize
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x268] ; sel_setButtonSize:
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	x0, x22
bl	0x18f55e740
mov	x21, x22
0x196d828ac:  ; loc_196d828ac
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x270] ; sel_setSelectionTarget:
mov	x0, x21
mov	x2, x20
bl	0x18f55e740
b	loc_196d829b4 ; ⤵ 0xf4
0x196d828c4:  ; loc_196d828c4
str	x20, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc88] ; WallpaperAlbumListTableViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x278] ; sel_tableView:cellForRowAtIndexPath:
mov	x0, sp
mov	x2, x21
mov	x3, x19
bl	0x18f55e744
mov	x23, x0
mov	x0, x21
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e758
mov	x21, x0
mov	x0, x19
mov	x1, x22
bl	0x18f55e740
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x280] ; sel_albumsSections
mov	x0, x20
bl	0x18f55e740
subs	x8, x22, x0
b.lo	loc_196d829b4 ; ⤵ 0x8c
cmp	x8, x1
b.hs	loc_196d829b4 ; ⤵ 0x84
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x288] ; sel_viewWithTag:
mov	w2, #0x30000
movk	w2, #0x9d61
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x248] ; sel_wallpaperAlbumListTableViewSpec
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x290] ; sel_cellContentViewXInset
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x298] ; sel_setXInset:
mov	x0, x22
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2a0] ; sel_setAccessoryType:
orr	w2, wzr, #0x1
mov	x0, x21
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
0x196d829b4:  ; loc_196d829b4
mov	x0, x19
bl	0x18f55e748
mov	x0, x21
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	x26, x25, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x70
b	0x18f55e71c
-[WallpaperAlbumListTableViewController tableView:titleForHeaderInSection:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x3
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x228] ; sel_topPlaceholdersSection
bl	0x18f55e740
cmp	x0, x19
b.ne	loc_196d82a1c ; ⤵ 0x18
adrp	x0, 0x1a49e1000
add	x0, x0, #0xa10 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
b	loc_196d82a44 ; ⤵ 0x2c
0x196d82a1c:  ; loc_196d82a1c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x280] ; sel_albumsSections
mov	x0, x20
bl	0x18f55e740
cmp	x0, x19
b.ne	loc_196d82a4c ; ⤵ 0x1c
adrp	x0, 0x1a49e1000
add	x0, x0, #0xa30 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
0x196d82a44:  ; loc_196d82a44
bl	0x18f55e758
b	loc_196d82a50 ; ⤵ 0x8
0x196d82a4c:  ; loc_196d82a4c
mov	x0, #0
0x196d82a50:  ; loc_196d82a50
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e71c
-[WallpaperAlbumListTableViewController tableView:didSelectRowAtIndexPath:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
mov	x0, x3
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x238] ; sel_section
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x280] ; sel_albumsSections
mov	x0, x20
bl	0x18f55e740
subs	x8, x21, x0
b.lo	loc_196d82b80 ; ⤵ 0xdc
cmp	x8, x1
b.hs	loc_196d82b80 ; ⤵ 0xd4
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2a8] ; sel_collectionAtIndexPath:
mov	x0, x20
mov	x2, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xad8] ; _OBJC_CLASS_$_PHAssetCollection
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x21
bl	0x18f55e740
cbz	w0, loc_196d82b1c ; ⤵ 0x24
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b8] ; sel_pl_assetContainer
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
b	loc_196d82b20 ; ⤵ 0x8
0x196d82b1c:  ; loc_196d82b1c
mov	x22, #0
0x196d82b20:  ; loc_196d82b20
cbz	x21, loc_196d82b70 ; ⤵ 0x50
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xae0] ; _OBJC_CLASS_$_PLFilteredAlbum
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2c0] ; sel_filteredAlbum:filter:
orr	w3, wzr, #0x1
mov	x2, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2c8] ; sel_navigateToAssetContainer:animated:completion:
orr	w3, wzr, #0x1
mov	x0, x20
mov	x2, x23
mov	x4, #0
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
0x196d82b70:  ; loc_196d82b70
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
0x196d82b80:  ; loc_196d82b80
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e748
-[WallpaperAlbumListTableViewController tableView:heightForRowAtIndexPath:]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x3
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x238] ; sel_section
mov	x0, x21
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x228] ; sel_topPlaceholdersSection
mov	x0, x20
bl	0x18f55e740
cmp	x21, x0
b.ne	loc_196d82c24 ; ⤵ 0x3c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x248] ; sel_wallpaperAlbumListTableViewSpec
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2d0] ; sel_cellHeight
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	x0, x20
bl	0x18f55e748
b	loc_196d82c38 ; ⤵ 0x18
0x196d82c24:  ; loc_196d82c24
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2d8] ; sel_rowHeight
mov	x0, x19
bl	0x18f55e740
mov	v8.16b, v0.16b
0x196d82c38:  ; loc_196d82c38
mov	x0, x19
bl	0x18f55e748
mov	v0.16b, v8.16b
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
ret
-[WallpaperAlbumListTableViewController _configureWallpaperViewControllerAllowedActions:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x2e0] ; sel_allowedActions
mov	x0, x19
bl	0x18f55e74c
mov	x21, x0
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
and	x2, x0, #0xffffffffffffffbf
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2e8] ; sel_setAllowedActions:
mov	x0, x19
bl	0x18f55e740
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperAlbumListTableViewController _navigateToDynamic]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x70] ; __got._kSBFMagicWallpaperDynamicSectionKey
ldr	x20, [x8]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x8d0 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2f0] ; sel__navigateToWallpaperGridControllerWithCategoryKey:andTitle:
mov	x0, x19
mov	x2, x20
mov	x3, x21
bl	0x18f55e740
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperAlbumListTableViewController _navigateToVR]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x68] ; __got._kSBFMagicWallpaper360VRSectionKey
ldr	x20, [x8]
adrp	x0, 0x1a49e1000
add	x0, x0, #0x930 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2f0] ; sel__navigateToWallpaperGridControllerWithCategoryKey:andTitle:
mov	x0, x19
mov	x2, x20
mov	x3, x21
bl	0x18f55e740
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperAlbumListTableViewController _navigateToWallpaperGridControllerWithCategoryKey:andTitle:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x3
mov	x19, x0
mov	x0, x2
bl	0x18f55e74c
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x248] ; sel_wallpaperAlbumListTableViewSpec
mov	x0, x20
bl	0x18f55e74c
mov	x21, x0
mov	x0, x19
mov	x1, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2f8] ; sel_magicSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xae8] ; WallpaperMagicGridViewController
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x2, x20
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x300] ; sel_setMagicWallpaperCategoryKey:
mov	x2, x22
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x23
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x310] ; sel__configureWallpaperViewControllerAllowedActions:
mov	x0, x19
mov	x2, x23
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x318] ; sel_navigationController
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x320] ; sel_pushViewController:animated:
orr	w3, wzr, #0x1
mov	x2, x23
bl	0x18f55e740
mov	x0, x19
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e748
-[WallpaperAlbumListTableViewController _navigateToPanorama]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x248] ; sel_wallpaperAlbumListTableViewSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x328] ; sel_panoramaSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaf0] ; WallpaperPanoramaViewController
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x2, x21
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x318] ; sel_navigationController
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x320] ; sel_pushViewController:animated:
orr	w3, wzr, #0x1
mov	x2, x20
bl	0x18f55e740
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperAlbumListTableViewController _navigateToStills]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0xaf8] ; _OBJC_CLASS_$_PLGenericAlbum
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xab8] ; _OBJC_CLASS_$_PLPhotoLibrary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1a8] ; sel_sharedPhotoLibrary
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x330] ; sel_wallpaperAlbumInLibrary:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2c8] ; sel_navigateToAssetContainer:animated:completion:
orr	w3, wzr, #0x1
mov	x0, x19
mov	x2, x20
mov	x4, #0
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperAlbumListTableViewController _navigateToMotion]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x248] ; sel_wallpaperAlbumListTableViewSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2f8] ; sel_magicSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb00] ; WallpaperMotionGridViewController
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x2, x19
bl	0x18f55e740
mov	x21, x0
adrp	x0, 0x1a49e1000
add	x0, x0, #0x8f0 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x21
mov	x2, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x318] ; sel_navigationController
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x320] ; sel_pushViewController:animated:
orr	w3, wzr, #0x1
mov	x2, x21
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperAlbumListTableViewController setTitleForCell:withCollection:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x3
mov	x21, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xad8] ; _OBJC_CLASS_$_PHAssetCollection
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x20
bl	0x18f55e740
cbz	w0, loc_196d831c0 ; ⤵ 0x54
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x338] ; sel_assetCollectionSubtype
mov	x0, x20
bl	0x18f55e740
cmp	x0, #0xc9
b.ne	loc_196d831c0 ; ⤵ 0x3c
adrp	x0, 0x1a49e1000
add	x0, x0, #0xa50 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x19
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
b	loc_196d831e8 ; ⤵ 0x2c
0x196d831c0:  ; loc_196d831c0
str	x21, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc88] ; WallpaperAlbumListTableViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x340] ; sel_setTitleForCell:withCollection:
mov	x0, sp
mov	x2, x19
mov	x3, x20
bl	0x18f55e744
0x196d831e8:  ; loc_196d831e8
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperAlbumListTableViewController navigateToAssetContainer:animated:completion:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x4
mov	x21, x0
mov	x0, x2
bl	0x18f55e74c
mov	x20, x0
mov	x0, x19
bl	0x18f55e74c
mov	x19, x0
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x348] ; sel_isPanoramasAlbum
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x248] ; sel_wallpaperAlbumListTableViewSpec
cbz	w0, loc_196d832f0 ; ⤵ 0x90
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x328] ; sel_panoramaSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaf0] ; WallpaperPanoramaViewController
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x350] ; sel_initWithSpec:mineOnly:
orr	w3, wzr, #0x1
mov	x2, x23
bl	0x18f55e740
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x310] ; sel__configureWallpaperViewControllerAllowedActions:
mov	x0, x21
mov	x2, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x318] ; sel_navigationController
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
b	loc_196d833bc ; ⤵ 0xd0
0x196d832f0:  ; loc_196d832f0
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x358] ; sel_albumViewSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb08] ; WallpaperAlbumViewController
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x2, x23
bl	0x18f55e740
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x360] ; sel_setAlbum:
mov	x2, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x368] ; sel_localizedTitle
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x22
mov	x2, x24
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2e8] ; sel_setAllowedActions:
mov	x0, x22
mov	x2, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x318] ; sel_navigationController
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
0x196d833bc:  ; loc_196d833bc
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x320] ; sel_pushViewController:animated:
orr	w3, wzr, #0x1
mov	x2, x22
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
cbz	x19, loc_196d833fc ; ⤵ 0x14
ldr	x8, [x19, #0x10]
mov	x0, x19
mov	x1, x22
blr	x8
0x196d833fc:  ; loc_196d833fc
mov	x0, x22
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e748
-[WallpaperAlbumListTableViewController showsEmptyPlaceholderWhenEmpty]:
mov	w0, #0
ret
-[WallpaperAlbumListTableViewController setPreferenceValue:specifier:]:
ret
-[WallpaperAlbumListTableViewController readPreferenceValue:]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewController willResignActive]:
ret
-[WallpaperAlbumListTableViewController willBecomeActive]:
ret
-[WallpaperAlbumListTableViewController suspend]:
ret
-[WallpaperAlbumListTableViewController didLock]:
ret
-[WallpaperAlbumListTableViewController willUnlock]:
ret
-[WallpaperAlbumListTableViewController didUnlock]:
ret
-[WallpaperAlbumListTableViewController didWake]:
ret
-[WallpaperAlbumListTableViewController showController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd10] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._parentController
ldr	x0, [x0, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x370] ; sel_showController:
b	0x18f55e740
-[WallpaperAlbumListTableViewController showController:animate:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd10] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._parentController
ldr	x0, [x0, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x378] ; sel_showController:animate:
b	0x18f55e740
-[WallpaperAlbumListTableViewController handleURL:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd10] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._parentController
ldr	x0, [x0, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x380] ; sel_handleURL:
b	0x18f55e740
-[WallpaperAlbumListTableViewController popupViewWillDisappear]:
ret
-[WallpaperAlbumListTableViewController popupViewDidDisappear]:
ret
-[WallpaperAlbumListTableViewController formSheetViewWillDisappear]:
ret
-[WallpaperAlbumListTableViewController formSheetViewDidDisappear]:
ret
-[WallpaperAlbumListTableViewController canBeShownFromSuspendedState]:
orr	w0, wzr, #0x1
ret
-[WallpaperAlbumListTableViewController statusBarWillAnimateByHeight:]:
ret
-[WallpaperAlbumListTableViewController _preferredWhitePointAdaptivityStyle]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewController wallpaperAlbumListTableViewSpec]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd0c] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._wallpaperAlbumListTableViewSpec
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumListTableViewController setWallpaperAlbumListTableViewSpec:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd0c] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._wallpaperAlbumListTableViewSpec
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperAlbumListTableViewController parentController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd10] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._parentController
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumListTableViewController setParentController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd10] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._parentController
str	x2, [x0, x8]
ret
-[WallpaperAlbumListTableViewController rootController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd14] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._rootController
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumListTableViewController setRootController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd14] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._rootController
str	x2, [x0, x8]
ret
-[WallpaperAlbumListTableViewController specifier]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd18] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._specifier
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumListTableViewController setSpecifier:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd18] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._specifier
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperAlbumListTableViewController albumCount]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd1c] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._albumCount
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumListTableViewController setAlbumCount:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd1c] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._albumCount
str	x2, [x0, x8]
ret
-[WallpaperAlbumListTableViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd18] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._specifier
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd0c] ; _OBJC_IVAR_$_WallpaperAlbumListTableViewController._wallpaperAlbumListTableViewSpec
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[WallpaperPanoramaViewControllerSpec configureCollectionViewGridLayout:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x388] ; sel_setInterItemSpacing:
mov	x0, x19
bl	0x18f55e74c
mov	x21, x0
fmov	d0, #10.00000000
mov	v1.16b, v0.16b
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
fmov	d0, #15.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
mov	v3.16b, v0.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x398] ; sel_setSectionTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a0] ; sel_setGlobalTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a8] ; sel_setGlobalBottomPadding:
fmov	d0, #2.00000000
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b0] ; sel_setSectionHeaderHeight:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b8] ; sel_setSectionHeadersEnabled:
mov	w2, #0
mov	x0, x19
bl	0x18f55e740
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperPanoramaViewControllerSpec panoramaSpec]:
mov	x0, #0
ret
-[WallpaperPanoramaViewControllerSpec combinedSidePadding]:
fmov	d0, #30.00000000
ret
-[WallpaperPanoramaViewControllerPhoneSpec panoramaSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb10] ; _OBJC_CLASS_$_PUPhotosPanoramaViewControllerPhoneSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperPanoramaViewControllerPadSpec panoramaSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb18] ; _OBJC_CLASS_$_PUPhotosPanoramaViewControllerPadSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperMagicTableViewCellSpec stillsThumbnailImageName]:
mov	x0, #0
ret
-[WallpaperMagicTableViewCellSpec magicButtonHorizontalMarginForWidth:]:
fmov	d0, #15.00000000
ret
-[WallpaperMagicTableViewCellSpec magicButtonVerticalMargin]:
fmov	d0, #15.00000000
ret
-[WallpaperMagicTableViewCellSpec magicLabelHeight]:
fmov	d0, #30.00000000
ret
-[WallpaperMagicTableViewCellSpec motionThumbnailImageName]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x19, 0x1a49e1000
add	x19, x19, #0xa70 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x18f55e750
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperMagicTableViewCellPhoneSpec magicButtonHorizontalMarginForWidth:]:
fmov	d0, #15.00000000
ret
-[WallpaperMagicTableViewCellPhoneSpec stillsThumbnailImageName]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	0x18f564888
cbz	w0, loc_196d83768 ; ⤵ 0x10
adrp	x19, 0x1a49e1000
add	x19, x19, #0xa90 ; ___CFConstantStringClassReference
b	loc_196d83770 ; ⤵ 0xc
0x196d83768:  ; loc_196d83768
adrp	x19, 0x1a49e1000
add	x19, x19, #0xab0 ; ___CFConstantStringClassReference
0x196d83770:  ; loc_196d83770
mov	x0, x19
bl	0x18f55e74c
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e71c
-[WallpaperMagicTableViewCellPadSpec magicButtonHorizontalMarginForWidth:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x196d8f000
ldr	d1, [x8, #0xbc0]  ;= 447.5
fcmp	d0, d1
cset	w19, eq
bl	0x18f5648a4
adrp	x8, 0x196d8f000
add	x8, x8, #0xbd0
ldr	d0, [x8, w19, uxtw #0x3]
cmp	w0, #0
fmov	d1, #20.00000000
fcsel	d0, d1, d0, ne
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperMagicTableViewCellPadSpec stillsThumbnailImageName]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x19, 0x1a49e1000
add	x19, x19, #0xa90 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x18f55e750
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperPreviewNavigationController supportedInterfaceOrientations]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb20] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c8] ; sel_currentDevice
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3d0] ; sel_userInterfaceIdiom
bl	0x18f55e740
cmp	x0, #0x1
orr	w8, wzr, #0x2
orr	w9, wzr, #0x1e
csel	x20, x9, x8, eq
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperMagicGridViewController setMagicWallpaperCategoryKey:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x22, [x8, #0xd20] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._magicWallpaperCategoryKey
ldr	x2, [x20, x22]
cmp	x2, x19
b.eq	loc_196d8391c ; ⤵ 0x94
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3d8] ; sel_isEqualToString:
mov	x0, x19
bl	0x18f55e740
tbnz	w0, #0, loc_196d8391c ; ⤵ 0x80
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3e0] ; sel_copy
mov	x0, x19
bl	0x18f55e740
ldr	x8, [x20, x22]
str	x0, [x20, x22]
mov	x0, x8
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3e8] ; sel__allWallpapersEnum
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
ldr	x2, [x20, x22]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa8] ; sel_objectForKeyedSubscript:
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f0] ; sel__setWallpaperVariants:
mov	x0, x20
mov	x2, x22
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
0x196d8391c:  ; loc_196d8391c
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperMagicGridViewController initWithSpec:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x2
mov	x20, x0
mov	x0, x21
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x358] ; sel_albumViewSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x20, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc90] ; WallpaperMagicGridViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x0, sp
mov	x2, x22
bl	0x18f55e744
mov	x20, x0
mov	x0, x22
bl	0x18f55e748
cbz	x20, loc_196d839f0 ; ⤵ 0x50
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd24] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._wallpaperSpec
add	x0, x20, x8
mov	x1, x21
bl	j__objc_storeStrong
bl	0x18f56488c
mov	fp, fp
bl	0x18f55e758
adrp	x8, 0x1a7078000
ldrsw	x9, [x8, #0xd28] ; _OBJC_IVAR_$_WallpaperMagicGridViewController.__allWallpapersEnum
ldr	x8, [x20, x9]
str	x0, [x20, x9]
mov	x0, x8
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2e8] ; sel_setAllowedActions:
mov	x0, x20
mov	x2, #0
bl	0x18f55e740
0x196d839f0:  ; loc_196d839f0
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperMagicGridViewController newGridLayout]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb28] ; _OBJC_CLASS_$_PUSectionedGridLayout
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x2, x19
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperMagicGridViewController updateLayoutMetrics]:
stp	d9, d8, [sp, #-0x50]!
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x21, x1
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x400] ; sel_mainGridLayout
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
cbz	x19, loc_196d83b68 ; ⤵ 0xcc
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb28] ; _OBJC_CLASS_$_PUSectionedGridLayout
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x19
bl	0x18f55e740
tbnz	w0, #0, loc_196d83b68 ; ⤵ 0xa0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa0] ; _OBJC_CLASS_$_NSString
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x180] ; sel_stringWithUTF8String:
adrp	x2, 0x196d8b000
add	x2, x2, #0xc8c ; "/BuildRoot/Library/Caches/com.apple.xbs/Sources/MobileSlideShow/MobileSlideShow-3172.0.100/Sources/WallpaperMagicGridViewController.m"
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a49e1000
add	x8, x8, #0x9b0 ; ___CFConstantStringClassReference
cmp	x22, #0
csel	x0, x22, x8, ne
bl	0x18f55e74c
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa8] ; _OBJC_CLASS_$_NSAssertionHandler
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x188] ; sel_currentHandler
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x190] ; sel_handleFailureInMethod:object:file:lineNumber:description:
adrp	x6, 0x1a49e1000
add	x6, x6, #0xad0 ; ___CFConstantStringClassReference
mov	w5, #0x43
mov	x2, x21
mov	x3, x20
mov	x4, x23
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
0x196d83b68:  ; loc_196d83b68
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x408] ; sel_collectionViewLayoutReferenceWidth
mov	x0, x20
bl	0x18f55e740
mov	v8.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x410] ; sel_wallpaperSpec
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x418] ; sel_configureCollectionViewGridLayout:forWidth:
mov	v0.16b, v8.16b
mov	x2, x19
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
ldp	d9, d8, [sp], #0x50
b	0x18f55e748
-[WallpaperMagicGridViewController allowSlideshowButton]:
mov	w0, #0
ret
-[WallpaperMagicGridViewController allowsPeeking]:
mov	w0, #0
ret
-[WallpaperMagicGridViewController shouldShowMenu]:
mov	w0, #0
ret
-[WallpaperMagicGridViewController canNavigateToPhotoInteractively:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc90] ; WallpaperMagicGridViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x420] ; sel_canNavigateToPhotoInteractively:
mov	x0, sp
bl	0x18f55e744
eor	w8, w19, #0x1
and	w0, w0, w8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperMagicGridViewController isPreheatingEnabled]:
mov	w0, #0
ret
-[WallpaperMagicGridViewController numberOfSectionsInCollectionView:]:
orr	w0, wzr, #0x1
ret
-[WallpaperMagicGridViewController collectionView:numberOfItemsInSection:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x428] ; sel__wallpaperVariants
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
mov	x20, x0
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperMagicGridViewController configureGridCell:forItemAtIndexPath:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x3
mov	x22, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
str	x22, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc90] ; WallpaperMagicGridViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x430] ; sel_configureGridCell:forItemAtIndexPath:
mov	x0, x20
bl	0x18f55e74c
mov	x23, x0
mov	x0, sp
mov	x1, x21
mov	x2, x19
mov	x3, x23
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x438] ; sel_row
mov	x0, x20
bl	0x18f55e740
mov	x21, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x428] ; sel__wallpaperVariants
mov	x0, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
cmp	x21, x0
b.hs	loc_196d83dd8 ; ⤵ 0x9c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x440] ; sel_objectAtIndexedSubscript:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
bl	0x18f564894
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x448] ; sel_photoContentView
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x450] ; sel_contentHelper
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x458] ; sel_setPhotoImage:
mov	x0, x24
mov	x2, x22
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
0x196d83dd8:  ; loc_196d83dd8
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
ret
-[WallpaperMagicGridViewController collectionView:shouldSelectItemAtIndexPath:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x438] ; sel_row
mov	x0, x3
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x428] ; sel__wallpaperVariants
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
cmp	x21, x0
b.hs	loc_196d83f8c ; ⤵ 0x134
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x440] ; sel_objectAtIndexedSubscript:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x460] ; sel__setVariantBeingPreviewed:
mov	x0, x19
mov	x2, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb30] ; _OBJC_CLASS_$_PLMagicWallpaperImageViewController
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x98] ; sel_alloc
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x468] ; sel_initWithMagicWallpaper:options:
mov	x2, x21
mov	x3, #0
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x470] ; sel_setImageViewController:
mov	x0, x19
mov	x2, x23
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x478] ; sel_imageViewController
mov	x0, x19
mov	x1, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x2, x19
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb38] ; WallpaperPreviewNavigationController
mov	x1, x22
bl	0x18f55e740
mov	x22, x0
mov	x0, x19
mov	x1, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x480] ; sel_initWithRootViewController:
mov	x0, x22
mov	x2, x23
bl	0x18f55e740
mov	x22, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x488] ; sel_presentViewController:animated:completion:
orr	w3, wzr, #0x1
mov	x0, x19
mov	x2, x22
mov	x4, #0
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
0x196d83f8c:  ; loc_196d83f8c
mov	x0, x20
bl	0x18f55e748
mov	w0, #0
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
ret
-[WallpaperMagicGridViewController dismissDidSetWallpaper:]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d84000
add	x8, x8, #0x14 ; ___59-[WallpaperMagicGridViewController dismissDidSetWallpaper:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x2b0 ; ___block_descriptor_tmp
str	x8, [sp, #0x20]
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x490] ; sel_dismissViewControllerAnimated:completion:
orr	w2, wzr, #0x1
add	x3, sp, #0x8
bl	0x18f55e740
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
ret
___59-[WallpaperMagicGridViewController dismissDidSetWallpaper:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x470] ; sel_setImageViewController:
mov	x2, #0
b	0x18f55e740
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x18f55e74c
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x18f55e748
-[WallpaperMagicGridViewController editImageViewController:didEditImageWithOptions:]:
sub	sp, sp, #0x70
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x21, x3
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x28] ; __got._PLWallpaperSaveMode
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x498] ; sel_objectForKey:
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4a0] ; sel_intValue
bl	0x18f55e740
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
orr	w8, wzr, #0x3
sub	x8, x8, w22, uxtw
cmp	w22, #0x3
csel	x22, x8, xzr, cc
orr	x0, xzr, #0xfffffffffffffffe
mov	x1, #0
bl	j__dispatch_get_global_queue
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d84000
add	x8, x8, #0x150 ; ___84-[WallpaperMagicGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x310 ; ___block_descriptor_tmp.94
str	x8, [sp, #0x20]
mov	x0, x20
bl	0x18f55e74c
stp	x0, x19, [sp, #0x28]
str	x22, [sp, #0x38]
mov	x0, x19
bl	0x18f55e74c
mov	x19, x0
add	x1, sp, #0x8
mov	x0, x21
bl	0x18f564884
mov	x0, x21
bl	0x18f55e748
ldr	x0, [sp, #0x30]
bl	0x18f55e748
ldr	x0, [sp, #0x28]
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
add	sp, sp, #0x70
ret
___84-[WallpaperMagicGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4a8] ; sel_variantBeingPreviewed
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
ldr	x1, [x19, #0x30]
mov	x2, #0
bl	0x18f564898
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d84000
add	x8, x8, #0x208 ; ___84-[WallpaperMagicGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x2e0 ; ___block_descriptor_tmp.91
str	x8, [sp, #0x18]
ldr	x0, [x19, #0x28]
bl	0x18f55e74c
str	x0, [sp, #0x20]
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x0, 0x1a49e1000
ldr	x0, [x0, #0x60] ; __got.__dispatch_main_q
mov	x1, sp
bl	0x18f564884
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldr	x0, [sp, #0x20]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___84-[WallpaperMagicGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b0] ; sel_setCropOverlayDone
bl	0x18f55e740
ldr	x0, [x19, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
orr	w2, wzr, #0x1
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
___copy_helper_block_.89:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.90:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
___copy_helper_block_.92:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.93:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
-[WallpaperMagicGridViewController editImageViewControllerDidCancel:]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
mov	w2, #0
b	0x18f55e740
-[WallpaperMagicGridViewController updatePeripheralInterfaceAnimated:]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4c0] ; sel_updateNavigationBarAnimated:
b	0x18f55e740
-[WallpaperMagicGridViewController canBeShownFromSuspendedState]:
orr	w0, wzr, #0x1
ret
-[WallpaperMagicGridViewController _preferredWhitePointAdaptivityStyle]:
mov	x0, #0
ret
-[WallpaperMagicGridViewController wallpaperSpec]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd24] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._wallpaperSpec
ldr	x0, [x0, x8]
ret
-[WallpaperMagicGridViewController setWallpaperSpec:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd24] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._wallpaperSpec
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicGridViewController magicWallpaperCategoryKey]:
adrp	x8, 0x1a7078000
ldrsw	x2, [x8, #0xd20] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._magicWallpaperCategoryKey
mov	w3, #0
b	0x18f55e734
-[WallpaperMagicGridViewController _allWallpapersEnum]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd28] ; _OBJC_IVAR_$_WallpaperMagicGridViewController.__allWallpapersEnum
ldr	x0, [x0, x8]
ret
-[WallpaperMagicGridViewController _setAllWallpapersEnum:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd28] ; _OBJC_IVAR_$_WallpaperMagicGridViewController.__allWallpapersEnum
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicGridViewController variantBeingPreviewed]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd2c] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._variantBeingPreviewed
ldr	x0, [x0, x8]
ret
-[WallpaperMagicGridViewController _setVariantBeingPreviewed:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd2c] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._variantBeingPreviewed
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicGridViewController optionsBeingPreviewed]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd30] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._optionsBeingPreviewed
ldr	x0, [x0, x8]
ret
-[WallpaperMagicGridViewController _setOptionsBeingPreviewed:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd30] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._optionsBeingPreviewed
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicGridViewController _wallpaperVariants]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd34] ; _OBJC_IVAR_$_WallpaperMagicGridViewController.__wallpaperVariants
ldr	x0, [x0, x8]
ret
-[WallpaperMagicGridViewController _setWallpaperVariants:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd34] ; _OBJC_IVAR_$_WallpaperMagicGridViewController.__wallpaperVariants
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicGridViewController imageViewController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd38] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._imageViewController
ldr	x0, [x0, x8]
ret
-[WallpaperMagicGridViewController setImageViewController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd38] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._imageViewController
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMagicGridViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd38] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._imageViewController
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd34] ; _OBJC_IVAR_$_WallpaperMagicGridViewController.__wallpaperVariants
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd30] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._optionsBeingPreviewed
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd2c] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._variantBeingPreviewed
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd28] ; _OBJC_IVAR_$_WallpaperMagicGridViewController.__allWallpapersEnum
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd20] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._magicWallpaperCategoryKey
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd24] ; _OBJC_IVAR_$_WallpaperMagicGridViewController._wallpaperSpec
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[WallpaperAlbumViewControllerSpec gridSpec]:
mov	x0, #0
ret
-[WallpaperAlbumViewControllerSpec configureCollectionViewGridLayout:forWidth:]:
ret
-[WallpaperAlbumViewControllerSpec configureFactoryGridLayout:forWidth:andThumbnailSize:]:
ret
-[WallpaperAlbumViewControllerPhoneSpec gridSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb40] ; _OBJC_CLASS_$_PUPhotosGridViewControllerPhoneSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumViewControllerPhoneSpec configureCollectionViewGridLayout:forWidth:]:
sub	sp, sp, #0x50
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	v8.16b, v0.16b
mov	x19, x2
mov	x21, x0
str	x21, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xc98] ; WallpaperAlbumViewControllerPhoneSpec
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x418] ; sel_configureCollectionViewGridLayout:forWidth:
mov	x0, x19
bl	0x18f55e74c
mov	x20, x0
mov	x0, sp
mov	v0.16b, v8.16b
mov	x1, x22
mov	x2, x20
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4c8] ; sel_gridSpec
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d0] ; sel_layoutVariant
bl	0x18f55e740
mov	x21, x0
mov	x0, x22
bl	0x18f55e748
cmp	x21, #0x2
b.hi	loc_196d84598 ; ⤵ 0x28
adrp	x8, 0x196d8f000
add	x8, x8, #0xc00
ldr	d8, [x8, x21, lsl #0x3]
adrp	x8, 0x196d8f000
add	x8, x8, #0xc20
ldr	d0, [x8, x21, lsl #0x3]
mov	v9.16b, v8.16b
mov	v1.16b, v0.16b
b	loc_196d845ac ; ⤵ 0x18
0x196d84598:  ; loc_196d84598
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x8] ; __got._CGSizeZero
ldp	d8, d9, [x8]
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
0x196d845ac:  ; loc_196d845ac
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d8] ; sel_setItemSize:
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x388] ; sel_setInterItemSpacing:
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
movi	v0.16b, #0
movi	v1.16b, #0
movi	v2.16b, #0
movi	v3.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x398] ; sel_setSectionTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a0] ; sel_setGlobalTopPadding:
fmov	d0, #9.50000000
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a8] ; sel_setGlobalBottomPadding:
fmov	d0, #4.00000000
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4e0] ; sel_setCropType:
mov	x0, x19
mov	x2, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4e8] ; sel_setCropAmount:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x50
ret
-[WallpaperAlbumViewControllerPhoneSpec configureFactoryGridLayout:forWidth:andThumbnailSize:]:
stp	d11, d10, [sp, #-0x40]!
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	v8.16b, v2.16b
mov	v9.16b, v1.16b
mov	v10.16b, v0.16b
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb48] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4f0] ; sel_mainScreen
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4f8] ; sel_scale
bl	0x18f55e740
mov	v11.16b, v0.16b
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x388] ; sel_setInterItemSpacing:
fmov	d0, #2.00000000
fcmp	d11, d0
b.ne	loc_196d846f8 ; ⤵ 0xc
fmov	d0, #8.50000000
b	loc_196d846fc ; ⤵ 0x8
0x196d846f8:  ; loc_196d846f8
fmov	d0, #8.00000000
0x196d846fc:  ; loc_196d846fc
mov	v1.16b, v0.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
fmov	d0, #15.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
mov	v3.16b, v0.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x398] ; sel_setSectionTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b0] ; sel_setSectionHeaderHeight:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b8] ; sel_setSectionHeadersEnabled:
mov	w2, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a0] ; sel_setGlobalTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a8] ; sel_setGlobalBottomPadding:
fmov	d0, #2.00000000
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x500] ; sel_sectionContentInset
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
fsub	d10, d10, d1
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
fsub	d10, d10, d3
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x508] ; sel_interItemSpacing
mov	x0, x19
bl	0x18f55e740
fadd	d0, d0, d0
fsub	d0, d10, d0
fmov	d1, #3.00000000
fdiv	d0, d0, d1
fdiv	d10, d0, d9
bl	_PUFloorToPixel
mov	v9.16b, v0.16b
fmul	d0, d8, d10
bl	_PUFloorToPixel
mov	v1.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d8] ; sel_setItemSize:
mov	v0.16b, v9.16b
mov	x0, x19
bl	0x18f55e740
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
b	0x18f55e748
-[WallpaperAlbumViewControllerPadSpec gridSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb50] ; _OBJC_CLASS_$_PUPhotosGridViewControllerPadSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumViewControllerPadSpec _defaultItemSize]:
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xbe0]  ;= 132
mov	v1.16b, v0.16b
ret
-[WallpaperAlbumViewControllerPadSpec _minimumItemSpacing]:
fmov	d0, #12.00000000
ret
-[WallpaperAlbumViewControllerPadSpec _maximumItemSpacing]:
fmov	d0, #20.00000000
ret
-[WallpaperAlbumViewControllerPadSpec _gridMargins]:
fmov	d0, #14.00000000
ret
-[WallpaperAlbumViewControllerPadSpec configureCollectionViewGridLayout:forWidth:]:
sub	sp, sp, #0x70
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	v10.16b, v0.16b
mov	x19, x2
mov	x21, x0
str	x21, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca0] ; WallpaperAlbumViewControllerPadSpec
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x418] ; sel_configureCollectionViewGridLayout:forWidth:
mov	x0, x19
bl	0x18f55e74c
mov	x20, x0
mov	x0, sp
mov	v0.16b, v10.16b
mov	x1, x22
mov	x2, x20
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x510] ; sel__gridMargins
mov	x0, x21
mov	x1, x22
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	x0, x21
mov	x1, x22
bl	0x18f55e740
mov	v9.16b, v0.16b
fadd	d0, d8, d9
fsub	d13, d10, d0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x518] ; sel__defaultItemSize
mov	x0, x21
bl	0x18f55e740
mov	v10.16b, v0.16b
mov	v11.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x520] ; sel__minimumItemSpacing
mov	x0, x21
bl	0x18f55e740
mov	v12.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x528] ; sel__maximumItemSpacing
mov	x0, x21
bl	0x18f55e740
fadd	d1, d13, d12
fadd	d2, d10, d12
fdiv	d1, d1, d2
fcvtms	x8, d1
scvtf	d1, x8
fmul	d2, d10, d1
fsub	d3, d13, d2
sub	x8, x8, #0x1
scvtf	d2, x8
fdiv	d12, d3, d2
fcmp	d12, d0
b.le	loc_196d84990 ; ⤵ 0x24
fmul	d0, d0, d2
fsub	d0, d13, d0
frintm	d0, d0
fdiv	d10, d0, d1
fmul	d0, d1, d10
fsub	d0, d13, d0
fdiv	d12, d0, d2
mov	v11.16b, v10.16b
0x196d84990:  ; loc_196d84990
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d8] ; sel_setItemSize:
mov	v0.16b, v10.16b
mov	v1.16b, v11.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x388] ; sel_setInterItemSpacing:
mov	v0.16b, v12.16b
mov	v1.16b, v12.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
movi	v0.16b, #0
movi	v2.16b, #0
mov	v1.16b, v8.16b
mov	v3.16b, v9.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a0] ; sel_setGlobalTopPadding:
fmov	d0, #16.00000000
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a8] ; sel_setGlobalBottomPadding:
fmov	d0, #12.00000000
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4e0] ; sel_setCropType:
mov	x0, x19
mov	x2, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4e8] ; sel_setCropAmount:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
ret
-[WallpaperAlbumViewControllerPadSpec configureFactoryGridLayout:forWidth:andThumbnailSize:]:
stp	d11, d10, [sp, #-0x40]!
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	v8.16b, v2.16b
mov	v9.16b, v1.16b
mov	v10.16b, v0.16b
mov	x19, x2
mov	x0, x19
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xbe8]  ;= 634.5
bl	_PUFloorToPixel
fcmp	d0, d10
b.hi	loc_196d84abc ; ⤵ 0x24
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xbf0]  ;= 846.5
bl	_PUFloorToPixel
fcmp	d0, d10
b.le	loc_196d84abc ; ⤵ 0x10
fmov	d11, #11.00000000
orr	w8, wzr, #0x4
b	loc_196d84ae4 ; ⤵ 0x2c
0x196d84abc:  ; loc_196d84abc
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xbf0]  ;= 846.5
bl	_PUFloorToPixel
fcmp	d0, d10
b.ls	loc_196d84adc ; ⤵ 0x10
fmov	d11, #10.00000000
orr	w8, wzr, #0x3
b	loc_196d84ae4 ; ⤵ 0xc
0x196d84adc:  ; loc_196d84adc
fmov	d11, #11.00000000
orr	w8, wzr, #0x6
0x196d84ae4:  ; loc_196d84ae4
scvtf	d0, x8
fmul	d0, d9, d0
fsub	d0, d10, d0
sub	x8, x8, #0x1
scvtf	d1, x8
fmul	d1, d11, d1
fsub	d0, d0, d1
fmov	d1, #0.50000000
fmul	d0, d0, d1
bl	_PUFloorToPixel
mov	v10.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d8] ; sel_setItemSize:
mov	v0.16b, v9.16b
mov	v1.16b, v8.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x388] ; sel_setInterItemSpacing:
mov	v0.16b, v11.16b
mov	v1.16b, v11.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
fmov	d0, #14.00000000
mov	v1.16b, v10.16b
mov	v2.16b, v0.16b
mov	v3.16b, v10.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x398] ; sel_setSectionTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b0] ; sel_setSectionHeaderHeight:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b8] ; sel_setSectionHeadersEnabled:
mov	w2, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a0] ; sel_setGlobalTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a8] ; sel_setGlobalBottomPadding:
fmov	d0, #2.00000000
mov	x0, x19
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
b	0x18f55e748
-[WallpaperMagicGridViewControllerSpec albumViewSpec]:
mov	x0, #0
ret
-[WallpaperMagicGridViewControllerSpec thumbnailSize]:
adrp	x8, 0x1a7079000
ldr	x8, [x8, #0x7a8] ; _thumbnailSize.onceToken
cmn	x8, #0x1
b.ne	loc_196d84c08 ; ⤵ 0x18
0x196d84bf4:  ; loc_196d84bf4
adrp	x8, 0x1a7079000
ldr	d0, [x8, #0x7b0] ; _thumbnailSize.returnSize.0  ;= 0
adrp	x8, 0x1a7079000
ldr	d1, [x8, #0x7b8] ; _thumbnailSize.returnSize.1  ;= 0
ret
0x196d84c08:  ; loc_196d84c08
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x0, 0x1a7079000
add	x0, x0, #0x7a8 ; _thumbnailSize.onceToken
adrp	x1, 0x1a49e1000
add	x1, x1, #0x360 ; ___block_literal_global
bl	j__dispatch_once
ldp	fp, lr, [sp], #0x10
b	loc_196d84bf4 ; ⤴ -0x34
___53-[WallpaperMagicGridViewControllerSpec thumbnailSize]_block_invoke:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x0, 0x1a49e1000
add	x0, x0, #0x890 ; ___CFConstantStringClassReference
bl	0x18f55e610
cbz	w0, loc_196d84cf8 ; ⤵ 0xb0
bl	0x18f56488c
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x70] ; __got._kSBFMagicWallpaperDynamicSectionKey
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa8] ; sel_objectForKeyedSubscript:
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xb0] ; sel_firstObject
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
bl	0x18f564894
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
cbz	x22, loc_196d84ccc ; ⤵ 0x24
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
mov	x0, x22
bl	0x18f55e740
adrp	x8, 0x1a7079000
str	d0, [x8, #0x7b0]
adrp	x8, 0x1a7079000
str	d1, [x8, #0x7b8]
0x196d84ccc:  ; loc_196d84ccc
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
0x196d84cf8:  ; loc_196d84cf8
bl	0x18f564888
adrp	x8, 0x1a7079000
mov	x9, #0x4056000000000000  ;= 88
movk	x9, #0x8000, lsl #0x20
str	x9, [x8, #0x7b0]
adrp	x8, 0x1a7079000
cbz	w0, loc_196d84d1c ; ⤵ 0xc
mov	x9, #0x4064000000000000  ;= 160
b	loc_196d84d24 ; ⤵ 0xc
0x196d84d1c:  ; loc_196d84d1c
mov	x9, #0x4060000000000000  ;= 128
movk	x9, #0xe000, lsl #0x20
0x196d84d24:  ; loc_196d84d24
str	x9, [x8, #0x7b8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
ret
-[WallpaperMagicGridViewControllerSpec configureCollectionViewGridLayout:forWidth:]:
ret
-[WallpaperMagicAlbumViewControllerPhoneSpec albumViewSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb40] ; _OBJC_CLASS_$_PUPhotosGridViewControllerPhoneSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperMagicAlbumViewControllerPhoneSpec configureCollectionViewGridLayout:forWidth:]:
stp	d11, d10, [sp, #-0x50]!
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	v8.16b, v0.16b
mov	x19, x2
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x388] ; sel_setInterItemSpacing:
mov	x0, x19
bl	0x18f55e74c
mov	x20, x0
fmov	d0, #10.00000000
mov	v1.16b, v0.16b
mov	x0, x19
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
fmov	d0, #15.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
mov	v3.16b, v0.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x398] ; sel_setSectionTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a0] ; sel_setGlobalTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b0] ; sel_setSectionHeaderHeight:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b8] ; sel_setSectionHeadersEnabled:
mov	w2, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a8] ; sel_setGlobalBottomPadding:
fmov	d0, #2.00000000
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x260] ; sel_thumbnailSize
mov	x0, x21
bl	0x18f55e740
mov	v9.16b, v0.16b
mov	v10.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x500] ; sel_sectionContentInset
mov	x0, x19
mov	x1, x21
bl	0x18f55e740
fsub	d8, d8, d1
mov	x0, x19
mov	x1, x21
bl	0x18f55e740
fsub	d8, d8, d3
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x508] ; sel_interItemSpacing
mov	x0, x19
bl	0x18f55e740
fadd	d0, d0, d0
fsub	d0, d8, d0
fmov	d1, #3.00000000
fdiv	d0, d0, d1
fdiv	d9, d0, d9
bl	_PUFloorToPixel
mov	v8.16b, v0.16b
fmul	d0, d10, d9
bl	_PUFloorToPixel
mov	v1.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d8] ; sel_setItemSize:
mov	v0.16b, v8.16b
mov	x0, x19
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x50
b	0x18f55e748
-[WallpaperMagicAlbumViewControllerPadSpec albumViewSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb50] ; _OBJC_CLASS_$_PUPhotosGridViewControllerPadSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperMagicAlbumViewControllerPadSpec configureCollectionViewGridLayout:forWidth:]:
stp	d11, d10, [sp, #-0x50]!
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	v8.16b, v0.16b
mov	x19, x2
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x260] ; sel_thumbnailSize
mov	x0, x19
bl	0x18f55e74c
mov	x20, x0
mov	x0, x21
mov	x1, x22
bl	0x18f55e740
mov	v9.16b, v0.16b
mov	v10.16b, v1.16b
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xbe8]  ;= 634.5
bl	_PUFloorToPixel
fcmp	d0, d8
b.hi	loc_196d84f94 ; ⤵ 0x24
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xbf0]  ;= 846.5
bl	_PUFloorToPixel
fcmp	d0, d8
b.le	loc_196d84f94 ; ⤵ 0x10
fmov	d11, #11.00000000
orr	w8, wzr, #0x4
b	loc_196d84fbc ; ⤵ 0x2c
0x196d84f94:  ; loc_196d84f94
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xbf0]  ;= 846.5
bl	_PUFloorToPixel
fcmp	d0, d8
b.ls	loc_196d84fb4 ; ⤵ 0x10
fmov	d11, #10.00000000
orr	w8, wzr, #0x3
b	loc_196d84fbc ; ⤵ 0xc
0x196d84fb4:  ; loc_196d84fb4
fmov	d11, #11.00000000
orr	w8, wzr, #0x6
0x196d84fbc:  ; loc_196d84fbc
scvtf	d0, x8
fmul	d0, d9, d0
fsub	d0, d8, d0
sub	x8, x8, #0x1
scvtf	d1, x8
fmul	d1, d11, d1
fsub	d0, d0, d1
fmov	d1, #0.50000000
fmul	d0, d0, d1
bl	_PUFloorToPixel
mov	v8.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d8] ; sel_setItemSize:
mov	v0.16b, v9.16b
mov	v1.16b, v10.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x388] ; sel_setInterItemSpacing:
mov	v0.16b, v11.16b
mov	v1.16b, v11.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
fmov	d0, #15.00000000
mov	v1.16b, v8.16b
mov	v2.16b, v0.16b
mov	v3.16b, v8.16b
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x398] ; sel_setSectionTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a0] ; sel_setGlobalTopPadding:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b0] ; sel_setSectionHeaderHeight:
movi	v0.16b, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b8] ; sel_setSectionHeadersEnabled:
mov	w2, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3a8] ; sel_setGlobalBottomPadding:
fmov	d0, #2.00000000
mov	x0, x19
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x50
b	0x18f55e748
-[WallpaperAlbumViewController initWithSpec:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x2
mov	x20, x0
mov	x0, x21
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4c8] ; sel_gridSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x20, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca8] ; WallpaperAlbumViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x0, sp
mov	x2, x22
bl	0x18f55e744
mov	x20, x0
mov	x0, x22
bl	0x18f55e748
cbz	x20, loc_196d8517c ; ⤵ 0x54
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd3c] ; _OBJC_IVAR_$_WallpaperAlbumViewController._wallpaperAlbumSpec
add	x0, x20, x8
mov	x1, x21
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb58] ; _OBJC_CLASS_$_PUPhotosGridDownloadHelper
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x530] ; sel_initWithGridViewController:
mov	x2, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x9, [x8, #0xd40] ; _OBJC_IVAR_$_WallpaperAlbumViewController._downloadHelper
ldr	x8, [x20, x9]
str	x0, [x20, x9]
mov	x0, x8
bl	0x18f55e748
0x196d8517c:  ; loc_196d8517c
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperAlbumViewController dealloc]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb60] ; _OBJC_CLASS_$_NSNotificationCenter
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x538] ; sel_defaultCenter
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x540] ; sel_removeObserver:
mov	x2, x19
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca8] ; WallpaperAlbumViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x548] ; sel_dealloc
mov	x0, sp
bl	0x18f55e744
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperAlbumViewController viewWillAppear:]:
sub	sp, sp, #0x60
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
stur	x19, [fp, #-0x20]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca8] ; WallpaperAlbumViewController
stur	x8, [fp, #-0x18]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x550] ; sel_viewWillAppear:
sub	x0, fp, #0x20
bl	0x18f55e744
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d85000
add	x8, x8, #0x2ac ; ___47-[WallpaperAlbumViewController viewWillAppear:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x380 ; ___block_descriptor_tmp
str	x8, [sp, #0x20]
mov	x0, x19
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x0, 0x1a49e1000
ldr	x0, [x0, #0x60] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	j__dispatch_async
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
add	sp, sp, #0x60
ret
___47-[WallpaperAlbumViewController viewWillAppear:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x558] ; sel_invalidateGridLayoutIfNecessary
b	0x18f55e740
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x18f55e74c
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x18f55e748
-[WallpaperAlbumViewController newGridLayout]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb28] ; _OBJC_CLASS_$_PUSectionedGridLayout
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b0] ; sel_setSectionHeaderHeight:
movi	v0.16b, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b8] ; sel_setSectionHeadersEnabled:
mov	w2, #0
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x560] ; sel_setSectionHeaderElementKind:
mov	x0, x20
mov	x2, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x0, x20
mov	x2, x19
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperAlbumViewController updateLayoutMetrics]:
stp	d9, d8, [sp, #-0x50]!
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x21, x1
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x400] ; sel_mainGridLayout
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
cbz	x19, loc_196d85548 ; ⤵ 0x1b4
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb28] ; _OBJC_CLASS_$_PUSectionedGridLayout
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x19
bl	0x18f55e740
tbnz	w0, #0, loc_196d85460 ; ⤵ 0xa0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa0] ; _OBJC_CLASS_$_NSString
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x180] ; sel_stringWithUTF8String:
adrp	x2, 0x196d8b000
add	x2, x2, #0xf7d ; "/BuildRoot/Library/Caches/com.apple.xbs/Sources/MobileSlideShow/MobileSlideShow-3172.0.100/Sources/WallpaperAlbumViewController.m"
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a49e1000
add	x8, x8, #0x9b0 ; ___CFConstantStringClassReference
cmp	x22, #0
csel	x0, x22, x8, ne
bl	0x18f55e74c
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa8] ; _OBJC_CLASS_$_NSAssertionHandler
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x188] ; sel_currentHandler
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x190] ; sel_handleFailureInMethod:object:file:lineNumber:description:
adrp	x6, 0x1a49e1000
add	x6, x6, #0xaf0 ; ___CFConstantStringClassReference
mov	w5, #0x5c
mov	x2, x21
mov	x3, x20
mov	x4, x23
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
0x196d85460:  ; loc_196d85460
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x568] ; sel_assetCollection
mov	x0, x20
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
bl	0x18f55e748
cbz	x22, loc_196d85548 ; ⤵ 0xc4
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x408] ; sel_collectionViewLayoutReferenceWidth
mov	x0, x20
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	x0, x20
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x570] ; sel_pl_isWallpaperAlbum
bl	0x18f55e740
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x578] ; sel_wallpaperAlbumSpec
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
cbz	w22, loc_196d85528 ; ⤵ 0x40
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x580] ; sel__wallpaperThumbnailSize
mov	x0, x20
bl	0x18f55e740
mov	v2.16b, v0.16b
mov	v3.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x588] ; sel_configureFactoryGridLayout:forWidth:andThumbnailSize:
mov	v0.16b, v8.16b
mov	v1.16b, v2.16b
mov	v2.16b, v3.16b
mov	x0, x21
mov	x2, x19
bl	0x18f55e740
b	loc_196d85540 ; ⤵ 0x1c
0x196d85528:  ; loc_196d85528
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x418] ; sel_configureCollectionViewGridLayout:forWidth:
mov	v0.16b, v8.16b
mov	x0, x21
mov	x2, x19
bl	0x18f55e740
0x196d85540:  ; loc_196d85540
mov	x0, x21
bl	0x18f55e748
0x196d85548:  ; loc_196d85548
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
ldp	d9, d8, [sp], #0x50
b	0x18f55e748
-[WallpaperAlbumViewController setAlbum:existingFetchResult:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x3
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x21, x0
str	x20, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca8] ; WallpaperAlbumViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x590] ; sel_setAlbum:existingFetchResult:
mov	x0, sp
mov	x2, x21
mov	x3, x19
bl	0x18f55e744
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x598] ; sel_updateLayoutMetrics
mov	x0, x20
bl	0x18f55e740
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperAlbumViewController wantsGlobalFooter]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x568] ; sel_assetCollection
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x570] ; sel_pl_isWallpaperAlbum
bl	0x18f55e740
mov	x21, x0
mov	x0, x20
bl	0x18f55e748
tbz	w21, #0, loc_196d85634 ; ⤵ 0xc
mov	w0, #0
b	loc_196d85654 ; ⤵ 0x24
0x196d85634:  ; loc_196d85634
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca8] ; WallpaperAlbumViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5a0] ; sel_wantsGlobalFooter
mov	x0, sp
bl	0x18f55e744
0x196d85654:  ; loc_196d85654
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperAlbumViewController collectionView:shouldSelectItemAtIndexPath:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x3
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x5a8] ; sel_assetAtIndexPath:
mov	x0, x19
bl	0x18f55e74c
mov	x22, x0
mov	x0, x20
mov	x1, x21
mov	x2, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x238] ; sel_section
mov	x0, x19
bl	0x18f55e740
mov	x19, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5b0] ; sel_photoCollectionAtIndex:
mov	x0, x20
mov	x2, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5b8] ; sel_navigateToPhoto:inAssetContainer:animated:
orr	w4, wzr, #0x1
mov	x0, x20
mov	x2, x21
mov	x3, x19
bl	0x18f55e740
mov	x0, x19
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	w0, #0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
ret
-[WallpaperAlbumViewController navigateToPhoto:inAssetContainer:animated:]:
sub	sp, sp, #0x70
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x20, x3
mov	x21, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5c0] ; sel_sourceType
mov	x0, x19
bl	0x18f55e740
cmp	x0, #0x2
b.ne	loc_196d85790 ; ⤵ 0x1c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5c8] ; sel_persistenceState
mov	x0, x19
bl	0x18f55e740
cmp	x0, #0x1
b.eq	loc_196d85840 ; ⤵ 0xb4
0x196d85790:  ; loc_196d85790
sub	x0, fp, #0x28
mov	x1, x21
bl	0x18f55e738
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5d0] ; sel_downloadHelper
mov	x0, x21
bl	0x18f55e740
add	x8, sp, #0x8
add	x21, x8, #0x28
bl	0x18f55e74c
mov	x22, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d85000
add	x8, x8, #0x888 ; ___74-[WallpaperAlbumViewController navigateToPhoto:inAssetContainer:animated:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x3b0 ; ___block_descriptor_tmp.85
str	x8, [sp, #0x20]
sub	x1, fp, #0x28
mov	x0, x21
bl	0x18f55e720
mov	x0, x19
bl	0x18f55e74c
mov	x8, x0
str	x8, [sp, #0x28]
adrp	x9, 0x1a7078000
ldr	x1, [x9, #0x5e0] ; sel_handleDownloadOfAsset:inCollection:withSuccessHandler:
add	x4, sp, #0x8
mov	x0, x22
mov	x2, x8
mov	x3, x20
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
ldr	x0, [sp, #0x28]
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e724
sub	x0, fp, #0x28
bl	0x18f55e724
0x196d85840:  ; loc_196d85840
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
add	sp, sp, #0x70
ret
mov	x19, x0
mov	x0, x21
bl	0x18f55e724
b	loc_196d85878 ; ⤵ 0x8
mov	x19, x0
0x196d85878:  ; loc_196d85878
sub	x0, fp, #0x28
bl	0x18f55e724
mov	x0, x19
bl	0x18f55e6cc
___74-[WallpaperAlbumViewController navigateToPhoto:inAssetContainer:animated:]_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x19, #0x28
bl	0x18f55e73c
mov	x20, x0
ldr	x2, [x19, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5d8] ; sel__showWallpaperImageViewControllerForPhoto:
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
___copy_helper_block_.83:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
add	x1, x19, #0x28
add	x0, x0, #0x28
bl	0x18f55e720
ldr	x0, [x19, #0x20]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.84:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x19, #0x28
bl	0x18f55e724
ldr	x0, [x19, #0x20]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
-[WallpaperAlbumViewController _showWallpaperImageViewControllerForPhoto:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5e8] ; sel_pl_managedAsset
mov	x0, x2
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5f0] ; sel_wallpaperFullScreenImage
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
cbz	x21, loc_196d859b4 ; ⤵ 0x50
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb68] ; _OBJC_CLASS_$_PLWallpaperAsset
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x19
bl	0x18f55e740
cbz	w0, loc_196d859f8 ; ⤵ 0x68
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5f8] ; sel_imageName
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
b	loc_196d859fc ; ⤵ 0x4c
0x196d859b4:  ; loc_196d859b4
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb70] ; _OBJC_CLASS_$_PLStaticWallpaperImageViewController
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x98] ; sel_alloc
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x608] ; sel_initWithPhoto:
mov	x2, x19
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x470] ; sel_setImageViewController:
mov	x0, x20
mov	x2, x23
bl	0x18f55e740
b	loc_196d85a48 ; ⤵ 0x54
0x196d859f8:  ; loc_196d859f8
mov	x23, #0
0x196d859fc:  ; loc_196d859fc
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb70] ; _OBJC_CLASS_$_PLStaticWallpaperImageViewController
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x98] ; sel_alloc
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x600] ; sel_initWithUIImage:name:
mov	x2, x21
mov	x3, x23
bl	0x18f55e740
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x470] ; sel_setImageViewController:
mov	x0, x20
mov	x2, x24
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
0x196d85a48:  ; loc_196d85a48
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x478] ; sel_imageViewController
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x2, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb38] ; WallpaperPreviewNavigationController
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x480] ; sel_initWithRootViewController:
mov	x2, x23
bl	0x18f55e740
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x610] ; sel_setupNavigationItem
mov	x0, x23
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x488] ; sel_presentViewController:animated:completion:
orr	w3, wzr, #0x1
mov	x0, x20
mov	x2, x22
mov	x4, #0
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e748
-[WallpaperAlbumViewController dismissDidSetWallpaper:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x478] ; sel_imageViewController
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x618] ; sel_setColorSamplingEnabled:
mov	w2, #0
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d85000
add	x8, x8, #0xba4 ; ___55-[WallpaperAlbumViewController dismissDidSetWallpaper:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x3e0 ; ___block_descriptor_tmp.115
str	x8, [sp, #0x20]
mov	x0, x19
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x490] ; sel_dismissViewControllerAnimated:completion:
orr	w2, wzr, #0x1
add	x3, sp, #0x8
bl	0x18f55e740
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___55-[WallpaperAlbumViewController dismissDidSetWallpaper:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x470] ; sel_setImageViewController:
mov	x2, #0
b	0x18f55e740
___copy_helper_block_.113:
ldr	x0, [x1, #0x20]
b	0x18f55e74c
___destroy_helper_block_.114:
ldr	x0, [x0, #0x20]
b	0x18f55e748
-[WallpaperAlbumViewController editImageViewController:didEditImageWithOptions:]:
sub	sp, sp, #0x80
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x21, x3
mov	x19, x0
mov	x0, x2
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x28] ; __got._PLWallpaperSaveMode
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x498] ; sel_objectForKey:
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4a0] ; sel_intValue
bl	0x18f55e740
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
orr	w8, wzr, #0x3
sub	x8, x8, w22, uxtw
cmp	w22, #0x3
csel	x23, x8, xzr, cc
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x478] ; sel_imageViewController
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x620] ; sel_wallpaperPreviewViewController
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
orr	x0, xzr, #0xfffffffffffffffe
mov	x1, #0
bl	j__dispatch_get_global_queue
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d85000
add	x8, x8, #0xd44 ; ___80-[WallpaperAlbumViewController editImageViewController:didEditImageWithOptions:]_block_invoke
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x440 ; ___block_descriptor_tmp.135
stp	x8, x22, [sp, #0x18]
str	x23, [sp, #0x38]
mov	x0, x22
bl	0x18f55e74c
mov	x22, x0
str	x20, [sp, #0x28]
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
mov	x0, x19
bl	0x18f55e74c
str	x0, [sp, #0x30]
mov	x1, sp
mov	x0, x21
bl	0x18f564884
mov	x0, x21
bl	0x18f55e748
ldr	x0, [sp, #0x30]
bl	0x18f55e748
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldr	x0, [sp, #0x20]
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
add	sp, sp, #0x80
ret
___80-[WallpaperAlbumViewController editImageViewController:didEditImageWithOptions:]_block_invoke:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
ldr	x0, [x19, #0x20]
ldr	x2, [x19, #0x38]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x628] ; sel_setWallpaperForLocations:
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d85000
add	x8, x8, #0xde0 ; ___80-[WallpaperAlbumViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x410 ; ___block_descriptor_tmp.132
str	x8, [sp, #0x18]
ldr	x0, [x19, #0x28]
bl	0x18f55e74c
str	x0, [sp, #0x20]
ldr	x0, [x19, #0x30]
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x0, 0x1a49e1000
ldr	x0, [x0, #0x60] ; __got.__dispatch_main_q
mov	x1, sp
bl	0x18f564884
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldr	x0, [sp, #0x20]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___80-[WallpaperAlbumViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b0] ; sel_setCropOverlayDone
bl	0x18f55e740
ldr	x0, [x19, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
orr	w2, wzr, #0x1
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
___copy_helper_block_.130:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.131:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
___copy_helper_block_.133:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
bl	0x18f55e74c
ldr	x0, [x19, #0x30]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.134:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
bl	0x18f55e748
ldr	x0, [x19, #0x30]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
-[WallpaperAlbumViewController editImageViewControllerDidCancel:]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
mov	w2, #0
b	0x18f55e740
-[WallpaperAlbumViewController isPreheatingEnabled]:
mov	w0, #0
ret
-[WallpaperAlbumViewController _wallpaperThumbnailSize]:
adrp	x8, 0x1a7079000
ldr	x8, [x8, #0x7c0] ; __wallpaperThumbnailSize.onceToken
cmn	x8, #0x1
b.ne	loc_196d85f08 ; ⤵ 0x18
0x196d85ef4:  ; loc_196d85ef4
adrp	x8, 0x1a7079000
ldr	d0, [x8, #0x7c8] ; __wallpaperThumbnailSize.returnSize.0  ;= 0
adrp	x8, 0x1a7079000
ldr	d1, [x8, #0x7d0] ; __wallpaperThumbnailSize.returnSize.1  ;= 0
ret
0x196d85f08:  ; loc_196d85f08
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x0, 0x1a7079000
add	x0, x0, #0x7c0 ; __wallpaperThumbnailSize.onceToken
adrp	x1, 0x1a49e1000
add	x1, x1, #0x490 ; ___block_literal_global
bl	j__dispatch_once
ldp	fp, lr, [sp], #0x10
b	loc_196d85ef4 ; ⤴ -0x34
___55-[WallpaperAlbumViewController _wallpaperThumbnailSize]_block_invoke:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1a7078000
ldr	x19, [x8, #0xaf8] ; _OBJC_CLASS_$_PLGenericAlbum
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xab8] ; _OBJC_CLASS_$_PLPhotoLibrary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1a8] ; sel_sharedPhotoLibrary
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x330] ; sel_wallpaperAlbumInLibrary:
mov	x0, x19
mov	x2, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x630] ; sel_assets
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xb0] ; sel_firstObject
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x638] ; sel_thumbnailURL
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x640] ; sel_path
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa90] ; _OBJC_CLASS_$_UIImage
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x648] ; sel_imageWithContentsOfFile:
mov	x2, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
cbz	x23, loc_196d86048 ; ⤵ 0x24
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
mov	x0, x23
bl	0x18f55e740
adrp	x8, 0x1a7079000
str	d0, [x8, #0x7c8]
adrp	x8, 0x1a7079000
str	d1, [x8, #0x7d0]
0x196d86048:  ; loc_196d86048
mov	x0, x23
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e748
-[WallpaperAlbumViewController shouldShowMenu]:
mov	w0, #0
ret
-[WallpaperAlbumViewController imageForAsset:outIsPlaceholder:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x3
mov	x22, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x5e8] ; sel_pl_managedAsset
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb68] ; _OBJC_CLASS_$_PLWallpaperAsset
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x20
bl	0x18f55e740
cbz	w0, loc_196d86114 ; ⤵ 0x24
cbz	x21, loc_196d860fc ; ⤵ 0x8
strb	wzr, [x21]
0x196d860fc:  ; loc_196d860fc
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x650] ; sel_thumbnailImage
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
b	loc_196d86140 ; ⤵ 0x30
0x196d86114:  ; loc_196d86114
str	x22, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca8] ; WallpaperAlbumViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x658] ; sel_imageForAsset:outIsPlaceholder:
mov	x0, sp
mov	x2, x19
mov	x3, x21
bl	0x18f55e744
mov	fp, fp
0x196d86140:  ; loc_196d86140
bl	0x18f55e758
mov	x21, x0
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
b	0x18f55e71c
-[WallpaperAlbumViewController allowSlideshowButton]:
mov	w0, #0
ret
-[WallpaperAlbumViewController allowsPeeking]:
mov	w0, #0
ret
-[WallpaperAlbumViewController canNavigateToPhotoInteractively:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xca8] ; WallpaperAlbumViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x420] ; sel_canNavigateToPhotoInteractively:
mov	x0, sp
bl	0x18f55e744
eor	w8, w19, #0x1
and	w0, w0, w8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperAlbumViewController setPreferenceValue:specifier:]:
ret
-[WallpaperAlbumViewController readPreferenceValue:]:
mov	x0, #0
ret
-[WallpaperAlbumViewController willResignActive]:
ret
-[WallpaperAlbumViewController willBecomeActive]:
ret
-[WallpaperAlbumViewController suspend]:
ret
-[WallpaperAlbumViewController didLock]:
ret
-[WallpaperAlbumViewController willUnlock]:
ret
-[WallpaperAlbumViewController didUnlock]:
ret
-[WallpaperAlbumViewController didWake]:
ret
-[WallpaperAlbumViewController showController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd44] ; _OBJC_IVAR_$_WallpaperAlbumViewController._parentController
ldr	x0, [x0, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x370] ; sel_showController:
b	0x18f55e740
-[WallpaperAlbumViewController showController:animate:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd44] ; _OBJC_IVAR_$_WallpaperAlbumViewController._parentController
ldr	x0, [x0, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x378] ; sel_showController:animate:
b	0x18f55e740
-[WallpaperAlbumViewController handleURL:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd44] ; _OBJC_IVAR_$_WallpaperAlbumViewController._parentController
ldr	x0, [x0, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x380] ; sel_handleURL:
b	0x18f55e740
-[WallpaperAlbumViewController popupViewWillDisappear]:
ret
-[WallpaperAlbumViewController popupViewDidDisappear]:
ret
-[WallpaperAlbumViewController formSheetViewWillDisappear]:
ret
-[WallpaperAlbumViewController formSheetViewDidDisappear]:
ret
-[WallpaperAlbumViewController canBeShownFromSuspendedState]:
orr	w0, wzr, #0x1
ret
-[WallpaperAlbumViewController statusBarWillAnimateByHeight:]:
ret
-[WallpaperAlbumViewController _preferredWhitePointAdaptivityStyle]:
mov	x0, #0
ret
-[WallpaperAlbumViewController wallpaperAlbumSpec]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd3c] ; _OBJC_IVAR_$_WallpaperAlbumViewController._wallpaperAlbumSpec
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumViewController setWallpaperAlbumSpec:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd3c] ; _OBJC_IVAR_$_WallpaperAlbumViewController._wallpaperAlbumSpec
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperAlbumViewController parentController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd44] ; _OBJC_IVAR_$_WallpaperAlbumViewController._parentController
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumViewController setParentController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd44] ; _OBJC_IVAR_$_WallpaperAlbumViewController._parentController
str	x2, [x0, x8]
ret
-[WallpaperAlbumViewController rootController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd48] ; _OBJC_IVAR_$_WallpaperAlbumViewController._rootController
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumViewController setRootController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd48] ; _OBJC_IVAR_$_WallpaperAlbumViewController._rootController
str	x2, [x0, x8]
ret
-[WallpaperAlbumViewController specifier]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd4c] ; _OBJC_IVAR_$_WallpaperAlbumViewController._specifier
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumViewController setSpecifier:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd4c] ; _OBJC_IVAR_$_WallpaperAlbumViewController._specifier
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperAlbumViewController imageViewController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd50] ; _OBJC_IVAR_$_WallpaperAlbumViewController._imageViewController
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumViewController setImageViewController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd50] ; _OBJC_IVAR_$_WallpaperAlbumViewController._imageViewController
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperAlbumViewController downloadHelper]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd40] ; _OBJC_IVAR_$_WallpaperAlbumViewController._downloadHelper
ldr	x0, [x0, x8]
ret
-[WallpaperAlbumViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd40] ; _OBJC_IVAR_$_WallpaperAlbumViewController._downloadHelper
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd50] ; _OBJC_IVAR_$_WallpaperAlbumViewController._imageViewController
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd4c] ; _OBJC_IVAR_$_WallpaperAlbumViewController._specifier
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd3c] ; _OBJC_IVAR_$_WallpaperAlbumViewController._wallpaperAlbumSpec
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[PUPhotosPanoramaHeaderView setTitle:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x660] ; sel_titleLabel
mov	x0, x2
bl	0x18f55e74c
mov	x21, x0
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xc8] ; sel_setText:
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[PUPhotosPanoramaHeaderView initWithFrame:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcb0] ; PUPhotosPanoramaHeaderView
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x20, [x8] ; sel_initWithFrame:
mov	x0, sp
mov	x1, x20
bl	0x18f55e744
mov	x19, x0
cbz	x19, loc_196d86598 ; ⤵ 0x168
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb78] ; _OBJC_CLASS_$_UILabel
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8] ; __got._CGRectZero
ldp	d0, d1, [x8]
ldp	d2, d3, [x8, #0x10]
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x22, [x8, #0xd54] ; _OBJC_IVAR_$_PUPhotosPanoramaHeaderView._titleLabel
ldr	x8, [x19, x22]
str	x0, [x19, x22]
mov	x0, x8
bl	0x18f55e748
ldr	x2, [x19, x22]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xc0] ; sel_addSubview:
mov	x0, x19
bl	0x18f55e740
ldr	x20, [x19, x22]
adrp	x24, 0x1a7078000
ldr	x0, [x24, #0xb80] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x668] ; sel_colorWithRed:green:blue:alpha:
adrp	x8, 0x196d8f000
ldr	d0, [x8, #0xc38]  ;= 0.3
fmov	d3, #1.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x670] ; sel_setTextColor:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
ldr	x20, [x19, x22]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb88] ; _OBJC_CLASS_$_UIFont
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x678] ; sel_systemFontOfSize:
fmov	d0, #14.00000000
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x20] ; sel_setFont:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
ldr	x20, [x19, x22]
ldr	x0, [x24, #0xb80]
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x680] ; sel_groupTableViewBackgroundColor
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x688] ; sel_setBackgroundColor:
mov	x0, x20
mov	x1, x23
mov	x2, x22
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
ldr	x0, [x24, #0xb80]
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
mov	x0, x19
mov	x1, x23
mov	x2, x20
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
0x196d86598:  ; loc_196d86598
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
ret
-[PUPhotosPanoramaHeaderView layoutSubviews]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x690] ; sel_frame
bl	0x18f55e740
fmov	d0, #-30.00000000
fadd	d8, d3, d0
fadd	d9, d2, d0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x660] ; sel_titleLabel
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x120] ; sel_setFrame:
fmov	d0, #15.00000000
fmov	d3, #20.00000000
mov	v1.16b, v8.16b
mov	v2.16b, v9.16b
bl	0x18f55e740
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
b	0x18f55e748
-[PUPhotosPanoramaHeaderView prepareForReuse]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
adrp	x2, 0x1a49e1000
add	x2, x2, #0xb10 ; ___CFConstantStringClassReference
b	0x18f55e740
-[PUPhotosPanoramaHeaderView titleLabel]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd54] ; _OBJC_IVAR_$_PUPhotosPanoramaHeaderView._titleLabel
ldr	x0, [x0, x8]
ret
-[PUPhotosPanoramaHeaderView setTitleLabel:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd54] ; _OBJC_IVAR_$_PUPhotosPanoramaHeaderView._titleLabel
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[PUPhotosPanoramaHeaderView .cxx_destruct]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd54] ; _OBJC_IVAR_$_PUPhotosPanoramaHeaderView._titleLabel
add	x0, x0, x8
mov	x1, #0
b	j__objc_storeStrong
-[WallpaperPanoramaViewController initWithSpec:]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x350] ; sel_initWithSpec:mineOnly:
mov	w3, #0
b	0x18f55e740
-[WallpaperPanoramaViewController initWithSpec:mineOnly:]:
sub	sp, sp, #0x60
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x21, x3
mov	x22, x1
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
cbnz	x19, loc_196d86764 ; ⤵ 0xac
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa0] ; _OBJC_CLASS_$_NSString
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x180] ; sel_stringWithUTF8String:
adrp	x2, 0x196d8c000
add	x2, x2, #0x124 ; "/BuildRoot/Library/Caches/com.apple.xbs/Sources/MobileSlideShow/MobileSlideShow-3172.0.100/Sources/WallpaperPanoramaViewController.m"
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a49e1000
add	x8, x8, #0x9b0 ; ___CFConstantStringClassReference
cmp	x23, #0
csel	x0, x23, x8, ne
bl	0x18f55e74c
mov	x24, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa8] ; _OBJC_CLASS_$_NSAssertionHandler
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x188] ; sel_currentHandler
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x190] ; sel_handleFailureInMethod:object:file:lineNumber:description:
adrp	x8, 0x1a49e1000
add	x8, x8, #0xb30 ; ___CFConstantStringClassReference
str	x8, [sp]
adrp	x6, 0x1a49e1000
add	x6, x6, #0x9d0 ; ___CFConstantStringClassReference
mov	w5, #0x72
mov	x2, x22
mov	x3, x20
mov	x4, x24
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
0x196d86764:  ; loc_196d86764
adrp	x8, 0x1a7078000
ldrsw	x22, [x8, #0xd58] ; _OBJC_IVAR_$_WallpaperPanoramaViewController._mineOnly
strb	w21, [x20, x22]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x328] ; sel_panoramaSpec
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
str	x20, [sp, #0x10]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcb8] ; WallpaperPanoramaViewController
str	x8, [sp, #0x18]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
add	x0, sp, #0x10
mov	x2, x21
bl	0x18f55e744
mov	x20, x0
mov	x0, x21
bl	0x18f55e748
cbz	x20, loc_196d8686c ; ⤵ 0xb0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x698] ; sel__setWallpaperPanoramaSpec:
mov	x0, x20
mov	x2, x19
bl	0x18f55e740
ldrb	w8, [x20, x22]
cbnz	w8, loc_196d867e8 ; ⤵ 0x10
adrp	x0, 0x1a49e1000
add	x0, x0, #0xb50 ; ___CFConstantStringClassReference
bl	0x18f55e610
0x196d867e8:  ; loc_196d867e8
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xa70] ; _OBJC_CLASS_$_NSArray
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6a0] ; sel_array
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f0] ; sel__setWallpaperVariants:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
adrp	x0, 0x1a49e1000
add	x0, x0, #0xa50 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2e8] ; sel_setAllowedActions:
mov	x0, x20
mov	x2, #0
bl	0x18f55e740
0x196d8686c:  ; loc_196d8686c
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
add	sp, sp, #0x60
ret
-[WallpaperPanoramaViewController loadView]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcb8] ; WallpaperPanoramaViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6a8] ; sel_loadView
mov	x0, sp
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd58] ; _OBJC_IVAR_$_WallpaperPanoramaViewController._mineOnly
ldrb	w8, [x19, x8]
cbnz	w8, loc_196d86930 ; ⤵ 0x60
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6b0] ; sel_collectionView
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb90] ; PUPhotosPanoramaHeaderView
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x40] ; __got._UICollectionElementKindSectionHeader
ldr	x3, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6b8] ; sel_registerClass:forSupplementaryViewOfKind:withReuseIdentifier:
mov	x0, x19
mov	x4, x3
bl	0x18f55e740
mov	x0, x19
bl	0x18f55e748
0x196d86930:  ; loc_196d86930
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperPanoramaViewController numberOfSectionsInCollectionView:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c0] ; sel_userPanoAlbum
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c8] ; sel_assetsInAssetCollection:
mov	x0, x19
mov	x2, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
mov	x0, x19
bl	0x18f55e740
cmp	x0, #0
orr	w8, wzr, #0x1
cinc	x20, x8, ne
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperPanoramaViewController collectionView:numberOfItemsInSection:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x21, x3
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
cmp	x21, #0x1
b.eq	loc_196d86a24 ; ⤵ 0x38
cbnz	x21, loc_196d86a84 ; ⤵ 0x94
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x428] ; sel__wallpaperVariants
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
mov	x20, x0
b	loc_196d86a78 ; ⤵ 0x58
0x196d86a24:  ; loc_196d86a24
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c0] ; sel_userPanoAlbum
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c8] ; sel_assetsInAssetCollection:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
mov	x20, x0
mov	x0, x22
bl	0x18f55e748
0x196d86a78:  ; loc_196d86a78
mov	x0, x21
bl	0x18f55e748
b	loc_196d86a88 ; ⤵ 0x8
0x196d86a84:  ; loc_196d86a84
mov	x20, #0
0x196d86a88:  ; loc_196d86a88
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
ret
-[WallpaperPanoramaViewController configureSupplementaryView:ofKind:forIndexPath:animated:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x22, x5
mov	x21, x4
mov	x20, x3
mov	x23, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
mov	x0, x21
bl	0x18f55e74c
mov	x21, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x40] ; __got._UICollectionElementKindSectionHeader
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3d8] ; sel_isEqualToString:
mov	x0, x20
bl	0x18f55e740
cbz	w0, loc_196d86b9c ; ⤵ 0x90
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd58] ; _OBJC_IVAR_$_WallpaperPanoramaViewController._mineOnly
ldrb	w8, [x23, x8]
cbnz	w8, loc_196d86c38 ; ⤵ 0x11c
mov	x0, x19
bl	0x18f55e74c
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x238] ; sel_section
mov	x0, x21
bl	0x18f55e740
cmp	x0, #0x1
b.eq	loc_196d86bd0 ; ⤵ 0x90
cbnz	x0, loc_196d86bec ; ⤵ 0xa8
adrp	x0, 0x1a49e1000
add	x0, x0, #0xb70 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x690] ; sel_frame
mov	x0, x22
bl	0x18f55e740
adrp	x8, 0x196d8f000
ldr	d4, [x8, #0xc40]  ;= -400
fadd	d1, d1, d4
adrp	x8, 0x196d8f000
ldr	d4, [x8, #0xc48]  ;= 400
fadd	d3, d3, d4
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x120] ; sel_setFrame:
mov	x0, x22
bl	0x18f55e740
b	loc_196d86bf0 ; ⤵ 0x58
0x196d86b9c:  ; loc_196d86b9c
str	x23, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcb8] ; WallpaperPanoramaViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6d8] ; sel_configureSupplementaryView:ofKind:forIndexPath:animated:
mov	x0, sp
mov	x5, x22
mov	x2, x19
mov	x3, x20
mov	x4, x21
bl	0x18f55e744
b	loc_196d86c38 ; ⤵ 0x6c
0x196d86bd0:  ; loc_196d86bd0
adrp	x0, 0x1a49e1000
add	x0, x0, #0xb90 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
b	loc_196d86bf0 ; ⤵ 0x8
0x196d86bec:  ; loc_196d86bec
mov	x23, #0
0x196d86bf0:  ; loc_196d86bf0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6d0] ; sel_uppercaseString
mov	x0, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x22
mov	x2, x24
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
0x196d86c38:  ; loc_196d86c38
mov	x0, x21
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
ret
-[WallpaperPanoramaViewController shouldShowMenu]:
mov	w0, #0
ret
-[WallpaperPanoramaViewController isPreheatingEnabled]:
mov	w0, #0
ret
-[WallpaperPanoramaViewController configureGridCell:forItemAtIndexPath:]:
stp	d9, d8, [sp, #-0x70]!
stp	x28, x27, [sp, #0x10]
stp	x26, x25, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x20, x3
mov	x21, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x238] ; sel_section
bl	0x18f55e740
cmp	x0, #0x1
b.eq	loc_196d86d9c ; ⤵ 0xd4
cbnz	x0, loc_196d86f98 ; ⤵ 0x2cc
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x438] ; sel_row
mov	x0, x20
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x428] ; sel__wallpaperVariants
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
cmp	x23, x0
b.hs	loc_196d86f90 ; ⤵ 0x280
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x440] ; sel_objectAtIndexedSubscript:
mov	x0, x22
mov	x2, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
bl	0x18f564894
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x448] ; sel_photoContentView
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x450] ; sel_contentHelper
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x26, x0
mov	x0, x25
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6e0] ; sel_updatePhotoViewContent:withThumbnailImage:
mov	x0, x21
mov	x2, x26
mov	x3, x24
bl	0x18f55e740
b	loc_196d86f78 ; ⤵ 0x1e0
0x196d86d9c:  ; loc_196d86d9c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c0] ; sel_userPanoAlbum
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c8] ; sel_assetsInAssetCollection:
mov	x0, x21
mov	x2, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x438] ; sel_row
mov	x0, x20
mov	x1, x23
bl	0x18f55e740
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
mov	x0, x22
bl	0x18f55e740
cmp	x24, x0
b.hs	loc_196d86f90 ; ⤵ 0x184
mov	x0, x20
mov	x1, x23
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6e8] ; sel_objectAtIndex:
mov	x0, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x24, [x8, #0xb98] ; _OBJC_CLASS_$_PLImageFormat
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x328] ; sel_panoramaSpec
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6f0] ; sel_thumbnailImageFormat
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6f8] ; sel_formatWithID:
mov	x2, x0
mov	x0, x24
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
mov	x0, x25
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
mov	x0, x24
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xba0] ; _OBJC_CLASS_$_PHImageManager
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x700] ; sel_defaultManager
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x708] ; sel_imageForAsset:targetSize:contentMode:options:outInfo:
orr	w3, wzr, #0x3
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	x2, x23
mov	x4, #0
mov	x5, #0
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x26, x0
mov	x0, x25
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x448] ; sel_photoContentView
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x450] ; sel_contentHelper
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x27, x0
mov	x0, x25
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6e0] ; sel_updatePhotoViewContent:withThumbnailImage:
mov	x0, x21
mov	x2, x27
mov	x3, x26
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x710] ; sel_rotatePhotoViewToHorizontalIfNeeded:withAsset:
mov	x0, x21
mov	x2, x27
mov	x3, x23
bl	0x18f55e740
mov	x0, x27
bl	0x18f55e748
0x196d86f78:  ; loc_196d86f78
mov	x0, x26
bl	0x18f55e748
mov	x0, x24
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
0x196d86f90:  ; loc_196d86f90
mov	x0, x22
bl	0x18f55e748
0x196d86f98:  ; loc_196d86f98
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	x26, x25, [sp, #0x20]
ldp	x28, x27, [sp, #0x10]
ldp	d9, d8, [sp], #0x70
b	0x18f55e748
-[WallpaperPanoramaViewController newGridLayout]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
str	x20, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcb8] ; WallpaperPanoramaViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x718] ; sel_newGridLayout
mov	x0, sp
bl	0x18f55e744
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd58] ; _OBJC_IVAR_$_WallpaperPanoramaViewController._mineOnly
ldrb	w8, [x20, x8]
cbz	w8, loc_196d87030 ; ⤵ 0x28
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x390] ; sel_setSectionContentInset:
fmov	d0, #7.50000000
movi	v1.16b, #0
movi	v2.16b, #0
movi	v3.16b, #0
mov	x0, x19
bl	0x18f55e740
b	loc_196d87070 ; ⤵ 0x44
0x196d87030:  ; loc_196d87030
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x328] ; sel_panoramaSpec
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x720] ; sel_sectionHeaderHeight
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3b0] ; sel_setSectionHeaderHeight:
mov	x0, x19
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
0x196d87070:  ; loc_196d87070
mov	x0, x19
bl	0x18f55e74c
mov	x20, x0
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperPanoramaViewController collectionView:shouldSelectItemAtIndexPath:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
mov	x0, x3
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x238] ; sel_section
bl	0x18f55e740
cmp	x0, #0x1
b.eq	loc_196d870fc ; ⤵ 0x30
cbnz	x0, loc_196d871c0 ; ⤵ 0xf0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x438] ; sel_row
mov	x0, x19
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x728] ; sel_navigateToFactoryWallpaperAtIndex:
mov	x0, x20
bl	0x18f55e740
b	loc_196d871c0 ; ⤵ 0xc8
0x196d870fc:  ; loc_196d870fc
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c0] ; sel_userPanoAlbum
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c8] ; sel_assetsInAssetCollection:
mov	x0, x20
mov	x2, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x438] ; sel_row
mov	x0, x19
mov	x1, x22
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
mov	x0, x21
bl	0x18f55e740
cmp	x23, x0
b.hs	loc_196d871b8 ; ⤵ 0x4c
mov	x0, x19
mov	x1, x22
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6e8] ; sel_objectAtIndex:
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x730] ; sel_navigateToPhoto:
mov	x0, x20
mov	x2, x22
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
0x196d871b8:  ; loc_196d871b8
mov	x0, x21
bl	0x18f55e748
0x196d871c0:  ; loc_196d871c0
mov	x0, x19
bl	0x18f55e748
mov	w0, #0
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
ret
-[WallpaperPanoramaViewController dismissDidSetWallpaper:]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d87000
add	x8, x8, #0x248 ; ___58-[WallpaperPanoramaViewController dismissDidSetWallpaper:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x4b0 ; ___block_descriptor_tmp
str	x8, [sp, #0x20]
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x490] ; sel_dismissViewControllerAnimated:completion:
orr	w2, wzr, #0x1
add	x3, sp, #0x8
bl	0x18f55e740
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
ret
___58-[WallpaperPanoramaViewController dismissDidSetWallpaper:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x738] ; sel__setImageViewController:
mov	x2, #0
b	0x18f55e740
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x18f55e74c
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x18f55e748
-[WallpaperPanoramaViewController editImageViewController:didEditImageWithOptions:]:
sub	sp, sp, #0x90
stp	x26, x25, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
mov	x22, x3
mov	x21, x1
mov	x19, x0
mov	x0, x2
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x28] ; __got._PLWallpaperSaveMode
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x498] ; sel_objectForKey:
mov	x0, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4a0] ; sel_intValue
bl	0x18f55e740
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
orr	w8, wzr, #0x3
sub	x8, x8, w23, uxtw
cmp	w23, #0x3
csel	x25, x8, xzr, cc
adrp	x0, 0x1a49e1000
add	x0, x0, #0xb50 ; ___CFConstantStringClassReference
bl	0x18f55e610
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x750] ; sel__imageViewController
mov	x0, x19
mov	x1, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb70] ; _OBJC_CLASS_$_PLStaticWallpaperImageViewController
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x23
bl	0x18f55e740
mov	x24, x0
mov	x0, x23
bl	0x18f55e748
tbnz	w24, #0, loc_196d873f0 ; ⤵ 0xa0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa0] ; _OBJC_CLASS_$_NSString
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x180] ; sel_stringWithUTF8String:
adrp	x2, 0x196d8c000
add	x2, x2, #0x124 ; "/BuildRoot/Library/Caches/com.apple.xbs/Sources/MobileSlideShow/MobileSlideShow-3172.0.100/Sources/WallpaperPanoramaViewController.m"
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a49e1000
add	x8, x8, #0x9b0 ; ___CFConstantStringClassReference
cmp	x23, #0
csel	x0, x23, x8, ne
bl	0x18f55e74c
mov	x24, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa8] ; _OBJC_CLASS_$_NSAssertionHandler
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x188] ; sel_currentHandler
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x190] ; sel_handleFailureInMethod:object:file:lineNumber:description:
adrp	x6, 0x1a49e1000
add	x6, x6, #0xbb0 ; ___CFConstantStringClassReference
mov	w5, #0x13c
mov	x2, x21
mov	x3, x19
mov	x4, x24
bl	0x18f55e740
mov	x0, x24
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
0x196d873f0:  ; loc_196d873f0
mov	x0, x19
mov	x1, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
orr	x0, xzr, #0xfffffffffffffffe
mov	x1, #0
bl	j__dispatch_get_global_queue
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d87000
add	x8, x8, #0x4d0 ; ___83-[WallpaperPanoramaViewController editImageViewController:didEditImageWithOptions:]_block_invoke.178
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x510 ; ___block_descriptor_tmp.187
stp	x8, x21, [sp, #0x18]
str	x25, [sp, #0x38]
mov	x0, x21
bl	0x18f55e74c
mov	x21, x0
str	x20, [sp, #0x28]
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
mov	x0, x19
bl	0x18f55e74c
str	x0, [sp, #0x30]
mov	x1, sp
mov	x0, x22
bl	0x18f564884
mov	x0, x22
bl	0x18f55e748
ldr	x0, [sp, #0x30]
bl	0x18f55e748
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldr	x0, [sp, #0x20]
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	x26, x25, [sp, #0x40]
add	sp, sp, #0x90
ret
___83-[WallpaperPanoramaViewController editImageViewController:didEditImageWithOptions:]_block_invoke.178:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
ldr	x0, [x19, #0x20]
ldr	x2, [x19, #0x38]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x628] ; sel_setWallpaperForLocations:
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d87000
add	x8, x8, #0x56c ; ___83-[WallpaperPanoramaViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2.181
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x4e0 ; ___block_descriptor_tmp.184
str	x8, [sp, #0x18]
ldr	x0, [x19, #0x28]
bl	0x18f55e74c
str	x0, [sp, #0x20]
ldr	x0, [x19, #0x30]
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x0, 0x1a49e1000
ldr	x0, [x0, #0x60] ; __got.__dispatch_main_q
mov	x1, sp
bl	0x18f564884
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldr	x0, [sp, #0x20]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___83-[WallpaperPanoramaViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2.181:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b0] ; sel_setCropOverlayDone
bl	0x18f55e740
ldr	x0, [x19, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
orr	w2, wzr, #0x1
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
___copy_helper_block_.182:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.183:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
___copy_helper_block_.185:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
bl	0x18f55e74c
ldr	x0, [x19, #0x30]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.186:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
bl	0x18f55e748
ldr	x0, [x19, #0x30]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
-[WallpaperPanoramaViewController editImageViewControllerDidCancel:]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
mov	w2, #0
b	0x18f55e740
-[WallpaperPanoramaViewController navigateToFactoryWallpaperAtIndex:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x21, x2
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x428] ; sel__wallpaperVariants
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
cmp	x0, x21
b.ls	loc_196d876f0 ; ⤵ 0x48
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x440] ; sel_objectAtIndexedSubscript:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x758] ; sel_presentPreviewControllerWithWallpaperDict:photo:andOptions:
mov	x0, x19
mov	x2, x21
mov	x3, #0
mov	x4, #0
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
0x196d876f0:  ; loc_196d876f0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e748
-[WallpaperPanoramaViewController navigateToPhoto:]:
sub	sp, sp, #0xa0
stp	d9, d8, [sp, #0x30]
stp	x28, x27, [sp, #0x40]
stp	x26, x25, [sp, #0x50]
stp	x24, x23, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x22, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8]
str	x8, [sp, #0x28]
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x5e8] ; sel_pl_managedAsset
mov	x1, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x760] ; sel_pathForOriginalFile
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
str	x0, [sp, #0x10]
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xb98] ; _OBJC_CLASS_$_PLImageFormat
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x328] ; sel_panoramaSpec
str	x22, [sp, #0x8]
mov	x0, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x768] ; sel_fastThumbnailImageFormat
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6f8] ; sel_formatWithID:
mov	x2, x0
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x140] ; sel_size
mov	x0, x24
mov	x1, x21
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xba0] ; _OBJC_CLASS_$_PHImageManager
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x700] ; sel_defaultManager
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x708] ; sel_imageForAsset:targetSize:contentMode:options:outInfo:
orr	w3, wzr, #0x3
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	x2, x19
mov	x4, #0
mov	x5, #0
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
mov	x0, x22
bl	0x18f55e748
mov	x26, #0
cbz	x25, loc_196d878f8 ; ⤵ 0xa8
mov	x0, x25
mov	x1, x21
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x4f8] ; sel_scale
mov	x0, x25
mov	x1, x21
bl	0x18f55e740
fmul	d8, d8, d0
mov	x0, x25
mov	x1, x21
bl	0x18f55e740
fmul	d9, d9, d0
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
bl	0x18f55f108
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x770] ; sel_drawInRect:
movi	v0.16b, #0
movi	v1.16b, #0
mov	v2.16b, v8.16b
mov	v3.16b, v9.16b
mov	x0, x25
bl	0x18f55e740
bl	0x18f55e6a4
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
cbz	x21, loc_196d878e8 ; ⤵ 0x1c
mov	x0, x21
bl	0x18f55f1e4
mov	fp, fp
bl	0x18f55e758
mov	x26, x0
b	loc_196d878ec ; ⤵ 0x8
0x196d878e8:  ; loc_196d878e8
mov	x26, #0
0x196d878ec:  ; loc_196d878ec
bl	0x18f55e69c
mov	x0, x21
bl	0x18f55e748
0x196d878f8:  ; loc_196d878f8
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xba8] ; _OBJC_CLASS_$_PLThumbnailManager
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x778] ; sel_defaultThumbnailManager
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x27, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x780] ; sel_thumbnailJPEGPathForPhoto:
mov	x2, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x28, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x78] ; __got._kSBFMagicWallpaperIdentifierKey
ldr	x8, [x8]
adrp	x9, 0x1a49e1000
add	x9, x9, #0xbd0 ; ___CFConstantStringClassReference
stp	x8, x9, [sp, #0x18]
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbb0] ; _OBJC_CLASS_$_NSDictionary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x788] ; sel_dictionaryWithObjects:forKeys:count:
add	x2, sp, #0x20
add	x3, sp, #0x18
orr	w4, wzr, #0x1
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbb8] ; _OBJC_CLASS_$_NSMutableDictionary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x790] ; sel_dictionaryWithObject:forKey:
adrp	x3, 0x1a49e1000
add	x3, x3, #0xbf0 ; ___CFConstantStringClassReference
ldr	x2, [sp, #0x10]
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
cbz	x26, loc_196d879c4 ; ⤵ 0x20
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x798] ; sel_setObject:forKey:
adrp	x3, 0x1a49e1000
add	x3, x3, #0xc10 ; ___CFConstantStringClassReference
mov	x0, x22
mov	x2, x26
bl	0x18f55e740
0x196d879c4:  ; loc_196d879c4
cbz	x28, loc_196d879e4 ; ⤵ 0x20
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x798] ; sel_setObject:forKey:
adrp	x3, 0x1a49e1000
add	x3, x3, #0xc30 ; ___CFConstantStringClassReference
mov	x0, x22
mov	x2, x28
bl	0x18f55e740
0x196d879e4:  ; loc_196d879e4
mov	x0, x19
mov	x1, x23
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x758] ; sel_presentPreviewControllerWithWallpaperDict:photo:andOptions:
ldr	x0, [sp, #0x8]
mov	x2, x21
mov	x3, x23
mov	x4, x22
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	x0, x28
bl	0x18f55e748
mov	x0, x27
bl	0x18f55e748
mov	x0, x25
bl	0x18f55e748
mov	x0, x24
bl	0x18f55e748
mov	x0, x26
bl	0x18f55e748
ldr	x0, [sp, #0x10]
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e748
ldr	x8, [sp, #0x28]
adrp	x9, 0x1a49e1000
ldr	x9, [x9]
sub	x8, x9, x8
cbnz	x8, loc_196d87aac ; ⤵ 0x28
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	x24, x23, [sp, #0x60]
ldp	x26, x25, [sp, #0x50]
ldp	x28, x27, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
add	sp, sp, #0xa0
ret
0x196d87aac:  ; loc_196d87aac
bl	0x18f55e6e0
-[WallpaperPanoramaViewController presentPreviewControllerWithWallpaperDict:photo:andOptions:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x4
mov	x19, x3
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x22, x0
mov	x0, x19
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0x460] ; sel__setVariantBeingPreviewed:
mov	x0, x21
bl	0x18f55e74c
mov	x21, x0
mov	x0, x20
mov	x1, x23
mov	x2, x22
bl	0x18f55e740
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7a0] ; sel__setOptionsBeingPreviewed:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
cbz	x22, loc_196d87be4 ; ⤵ 0xb4
adrp	x0, 0x1a49e1000
add	x0, x0, #0xb50 ; ___CFConstantStringClassReference
bl	0x18f55e610
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb70] ; _OBJC_CLASS_$_PLStaticWallpaperImageViewController
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x98] ; sel_alloc
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x608] ; sel_initWithPhoto:
mov	x2, x19
bl	0x18f55e740
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x738] ; sel__setImageViewController:
mov	x0, x20
mov	x2, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x0, x22
mov	x2, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb38] ; WallpaperPreviewNavigationController
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x480] ; sel_initWithRootViewController:
mov	x2, x22
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x488] ; sel_presentViewController:animated:completion:
orr	w3, wzr, #0x1
mov	x0, x20
mov	x2, x21
mov	x4, #0
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
0x196d87be4:  ; loc_196d87be4
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e748
-[WallpaperPanoramaViewController isEmpty]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x428] ; sel__wallpaperVariants
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
cbz	x20, loc_196d87c6c ; ⤵ 0x3c
mov	x0, x19
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
cmp	x0, #0
cset	w22, eq
mov	x0, x21
bl	0x18f55e748
b	loc_196d87c70 ; ⤵ 0x8
0x196d87c6c:  ; loc_196d87c6c
orr	w22, wzr, #0x1
0x196d87c70:  ; loc_196d87c70
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x6c0] ; sel_userPanoAlbum
mov	x0, x19
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
cbz	x20, loc_196d87cfc ; ⤵ 0x64
mov	x0, x19
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6c8] ; sel_assetsInAssetCollection:
mov	x0, x19
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
cmp	x0, #0
cset	w23, eq
mov	x0, x19
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
b	loc_196d87d00 ; ⤵ 0x8
0x196d87cfc:  ; loc_196d87cfc
orr	w23, wzr, #0x1
0x196d87d00:  ; loc_196d87d00
mov	x0, x20
bl	0x18f55e748
and	w0, w22, w23
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
ret
-[WallpaperPanoramaViewController allowSlideshowButton]:
mov	w0, #0
ret
-[WallpaperPanoramaViewController allowsPeeking]:
mov	w0, #0
ret
-[WallpaperPanoramaViewController canNavigateToPhotoInteractively:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcb8] ; WallpaperPanoramaViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x420] ; sel_canNavigateToPhotoInteractively:
mov	x0, sp
bl	0x18f55e744
eor	w8, w19, #0x1
and	w0, w0, w8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperPanoramaViewController updateLayoutMetrics]:
sub	sp, sp, #0x50
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcb8] ; WallpaperPanoramaViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x598] ; sel_updateLayoutMetrics
mov	x0, sp
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x7a8] ; sel__wallpaperPanoramaSpec
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7b0] ; sel_combinedSidePadding
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x408] ; sel_collectionViewLayoutReferenceWidth
mov	x0, x19
bl	0x18f55e740
fsub	d0, d0, d8
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7b8] ; sel__itemSizeForWidth:
mov	x0, x19
bl	0x18f55e740
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7c0] ; sel_gridLayout
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4d8] ; sel_setItemSize:
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
bl	0x18f55e740
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7c8] ; sel_configureCollectionViewGridLayout:
mov	x2, x21
bl	0x18f55e740
mov	x0, x19
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x50
ret
-[WallpaperPanoramaViewController _itemSizeForWidth:]:
fmov	d1, #0.25000000
fmul	d1, d0, d1
frintm	d1, d1
ret
-[WallpaperPanoramaViewController canBeShownFromSuspendedState]:
orr	w0, wzr, #0x1
ret
-[WallpaperPanoramaViewController _preferredWhitePointAdaptivityStyle]:
mov	x0, #0
ret
-[WallpaperPanoramaViewController _wallpaperPanoramaSpec]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd5c] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__wallpaperPanoramaSpec
ldr	x0, [x0, x8]
ret
-[WallpaperPanoramaViewController _setWallpaperPanoramaSpec:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd5c] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__wallpaperPanoramaSpec
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperPanoramaViewController _variantBeingPreviewed]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd60] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__variantBeingPreviewed
ldr	x0, [x0, x8]
ret
-[WallpaperPanoramaViewController _setVariantBeingPreviewed:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd60] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__variantBeingPreviewed
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperPanoramaViewController _optionsBeingPreviewed]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd64] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__optionsBeingPreviewed
ldr	x0, [x0, x8]
ret
-[WallpaperPanoramaViewController _setOptionsBeingPreviewed:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd64] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__optionsBeingPreviewed
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperPanoramaViewController _wallpaperVariants]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd68] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__wallpaperVariants
ldr	x0, [x0, x8]
ret
-[WallpaperPanoramaViewController _setWallpaperVariants:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd68] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__wallpaperVariants
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperPanoramaViewController mineOnly]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd58] ; _OBJC_IVAR_$_WallpaperPanoramaViewController._mineOnly
ldrb	w0, [x0, x8]
ret
-[WallpaperPanoramaViewController setMineOnly:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd58] ; _OBJC_IVAR_$_WallpaperPanoramaViewController._mineOnly
strb	w2, [x0, x8]
ret
-[WallpaperPanoramaViewController _previewController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd6c] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__previewController
ldr	x0, [x0, x8]
ret
-[WallpaperPanoramaViewController _setPreviewController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd6c] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__previewController
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperPanoramaViewController _imageViewController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd70] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__imageViewController
ldr	x0, [x0, x8]
ret
-[WallpaperPanoramaViewController _setImageViewController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd70] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__imageViewController
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperPanoramaViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd70] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__imageViewController
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd6c] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__previewController
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd68] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__wallpaperVariants
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd64] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__optionsBeingPreviewed
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd60] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__variantBeingPreviewed
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd5c] ; _OBJC_IVAR_$_WallpaperPanoramaViewController.__wallpaperPanoramaSpec
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[WallpaperMotionItem cachedThumbnailImage]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x22, [x8, #0xd74] ; _OBJC_IVAR_$_WallpaperMotionItem._cachedThumbnailImage
ldr	x0, [x19, x22]
cbnz	x0, loc_196d880c4 ; ⤵ 0x60
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0xa90] ; _OBJC_CLASS_$_UIImage
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7d0] ; sel_thumbnailPath
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x648] ; sel_imageWithContentsOfFile:
mov	x0, x20
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
ldr	x8, [x19, x22]
str	x0, [x19, x22]
mov	x0, x8
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
ldr	x0, [x19, x22]
0x196d880c4:  ; loc_196d880c4
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e754
-[WallpaperMotionItem motionKey]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd78] ; _OBJC_IVAR_$_WallpaperMotionItem._motionKey
ldr	x0, [x0, x8]
ret
-[WallpaperMotionItem setMotionKey:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd78] ; _OBJC_IVAR_$_WallpaperMotionItem._motionKey
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionItem videoPath]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd7c] ; _OBJC_IVAR_$_WallpaperMotionItem._videoPath
ldr	x0, [x0, x8]
ret
-[WallpaperMotionItem setVideoPath:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd7c] ; _OBJC_IVAR_$_WallpaperMotionItem._videoPath
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionItem imagePath]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd80] ; _OBJC_IVAR_$_WallpaperMotionItem._imagePath
ldr	x0, [x0, x8]
ret
-[WallpaperMotionItem setImagePath:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd80] ; _OBJC_IVAR_$_WallpaperMotionItem._imagePath
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionItem stillPositionInVideo]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd84] ; _OBJC_IVAR_$_WallpaperMotionItem._stillPositionInVideo
ldr	x0, [x0, x8]
ret
-[WallpaperMotionItem setStillPositionInVideo:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd84] ; _OBJC_IVAR_$_WallpaperMotionItem._stillPositionInVideo
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionItem thumbnailPath]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd88] ; _OBJC_IVAR_$_WallpaperMotionItem._thumbnailPath
ldr	x0, [x0, x8]
ret
-[WallpaperMotionItem setThumbnailPath:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd88] ; _OBJC_IVAR_$_WallpaperMotionItem._thumbnailPath
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionItem setCachedThumbnailImage:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd74] ; _OBJC_IVAR_$_WallpaperMotionItem._cachedThumbnailImage
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionItem .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd74] ; _OBJC_IVAR_$_WallpaperMotionItem._cachedThumbnailImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd88] ; _OBJC_IVAR_$_WallpaperMotionItem._thumbnailPath
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd84] ; _OBJC_IVAR_$_WallpaperMotionItem._stillPositionInVideo
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd80] ; _OBJC_IVAR_$_WallpaperMotionItem._imagePath
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd7c] ; _OBJC_IVAR_$_WallpaperMotionItem._videoPath
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd78] ; _OBJC_IVAR_$_WallpaperMotionItem._motionKey
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[WallpaperMotionGridViewController initWithSpec:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x2
mov	x21, x0
mov	x0, x20
bl	0x18f55e74c
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x358] ; sel_albumViewSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
str	x21, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcc0] ; WallpaperMotionGridViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x0, sp
mov	x2, x22
bl	0x18f55e744
mov	x21, x0
mov	x0, x22
bl	0x18f55e748
cbz	x21, loc_196d882c8 ; ⤵ 0x2c
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd8c] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._wallpaperSpec
add	x0, x21, x8
mov	x1, x20
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2e8] ; sel_setAllowedActions:
mov	x0, x21
mov	x2, #0
bl	0x18f55e740
0x196d882c8:  ; loc_196d882c8
mov	x0, x19
bl	0x18f55e748
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperMotionGridViewController newGridLayout]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb28] ; _OBJC_CLASS_$_PUSectionedGridLayout
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x2, x19
bl	0x18f55e740
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperMotionGridViewController updateLayoutMetrics]:
stp	d9, d8, [sp, #-0x50]!
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x21, x1
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x400] ; sel_mainGridLayout
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
cbz	x19, loc_196d88440 ; ⤵ 0xcc
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb28] ; _OBJC_CLASS_$_PUSectionedGridLayout
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x19
bl	0x18f55e740
tbnz	w0, #0, loc_196d88440 ; ⤵ 0xa0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa0] ; _OBJC_CLASS_$_NSString
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x180] ; sel_stringWithUTF8String:
adrp	x2, 0x196d8c000
add	x2, x2, #0x618 ; "/BuildRoot/Library/Caches/com.apple.xbs/Sources/MobileSlideShow/MobileSlideShow-3172.0.100/Sources/WallpaperMotionGridViewController.m"
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a49e1000
add	x8, x8, #0x9b0 ; ___CFConstantStringClassReference
cmp	x22, #0
csel	x0, x22, x8, ne
bl	0x18f55e74c
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xaa8] ; _OBJC_CLASS_$_NSAssertionHandler
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x188] ; sel_currentHandler
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x190] ; sel_handleFailureInMethod:object:file:lineNumber:description:
adrp	x6, 0x1a49e1000
add	x6, x6, #0xad0 ; ___CFConstantStringClassReference
mov	w5, #0x49
mov	x2, x21
mov	x3, x20
mov	x4, x23
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
0x196d88440:  ; loc_196d88440
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x408] ; sel_collectionViewLayoutReferenceWidth
mov	x0, x20
bl	0x18f55e740
mov	v8.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x410] ; sel_wallpaperSpec
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x418] ; sel_configureCollectionViewGridLayout:forWidth:
mov	v0.16b, v8.16b
mov	x2, x19
bl	0x18f55e740
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
ldp	d9, d8, [sp], #0x50
b	0x18f55e748
-[WallpaperMotionGridViewController allowSlideshowButton]:
mov	w0, #0
ret
-[WallpaperMotionGridViewController shouldShowMenu]:
mov	w0, #0
ret
-[WallpaperMotionGridViewController canNavigateToPhotoInteractively:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcc0] ; WallpaperMotionGridViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x420] ; sel_canNavigateToPhotoInteractively:
mov	x0, sp
bl	0x18f55e744
eor	w8, w19, #0x1
and	w0, w0, w8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperMotionGridViewController isPreheatingEnabled]:
mov	w0, #0
ret
-[WallpaperMotionGridViewController viewDidLoad]:
sub	sp, sp, #0x1d0
stp	x28, x27, [sp, #0x170]
stp	x26, x25, [sp, #0x180]
stp	x24, x23, [sp, #0x190]
stp	x22, x21, [sp, #0x1a0]
stp	x20, x19, [sp, #0x1b0]
stp	fp, lr, [sp, #0x1c0]
add	fp, sp, #0x1c0
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
str	x19, [sp, #0xd8]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcc0] ; WallpaperMotionGridViewController
str	x8, [sp, #0xe0]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7d8] ; sel_viewDidLoad
add	x0, sp, #0xd8
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbc0] ; _OBJC_CLASS_$_NSFileManager
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x700] ; sel_defaultManager
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7e0] ; sel__irisAssetsPath
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x9, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7e8] ; sel_contentsOfDirectoryAtPath:error:
str	x20, [sp, #0x8]
mov	x0, x20
str	x9, [sp, #0x68]
mov	x2, x9
mov	x3, #0
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbb8] ; _OBJC_CLASS_$_NSMutableDictionary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
str	x1, [sp, #0x28]
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
mov	x0, x20
bl	0x18f55e740
mov	x8, #0xaaaaaaaaaaaaaaaa  ;= -3.72066e-103
movk	x8, #0xaaab
umulh	x8, x0, x8
lsr	x2, x8, #0x1
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x7f0] ; sel_initWithCapacity:
mov	x0, x21
bl	0x18f55e740
stp	x0, xzr, [sp, #0x90]
stp	xzr, xzr, [sp, #0xc8]
stp	xzr, xzr, [sp, #0xb8]
stp	xzr, xzr, [sp, #0xa8]
str	xzr, [sp, #0xa0]
mov	x0, x20
bl	0x18f55e74c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x60] ; sel_countByEnumeratingWithState:objects:count:
add	x2, sp, #0x98
sub	x3, fp, #0xd8
orr	w4, wzr, #0x10
str	x0, [sp, #0x88]
str	x1, [sp, #0x10]
bl	0x18f55e740
mov	x26, x0
cbz	x26, loc_196d888ac ; ⤵ 0x258
ldr	x8, [sp, #0xa8]
ldr	x24, [x8]
0x196d88660:  ; loc_196d88660
mov	x27, #0
adrp	x8, 0x1a7078000
ldr	x28, [x8, #0x7f8] ; sel__idForIrisAssetFilename:
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x800] ; sel_length
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xa8] ; sel_objectForKeyedSubscript:
str	x8, [sp, #0x80]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x3c0] ; sel_init
str	x8, [sp, #0x50]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x808] ; sel_numberWithInt:
str	x8, [sp, #0x48]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x810] ; sel_setStillPositionInVideo:
str	x8, [sp, #0x40]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x818] ; sel_setMotionKey:
str	x8, [sp, #0x38]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x820] ; sel_setObject:forKeyedSubscript:
str	x8, [sp, #0x30]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x828] ; sel_stringByAppendingPathComponent:
str	x8, [sp, #0x78]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x830] ; sel__isMovieFile:
str	x8, [sp, #0x70]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x838] ; sel_setVideoPath:
str	x8, [sp, #0x60]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x840] ; sel_rangeOfString:options:
str	x8, [sp, #0x58]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x850] ; sel_setImagePath:
str	x8, [sp, #0x20]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0x848] ; sel_setThumbnailPath:
str	x8, [sp, #0x18]
0x196d88704:  ; loc_196d88704
ldr	x8, [sp, #0xa8]
ldr	x8, [x8]
cmp	x8, x24
b.eq	loc_196d8871c ; ⤵ 0xc
ldr	x0, [sp, #0x88]
bl	0x18f55e728
0x196d8871c:  ; loc_196d8871c
ldr	x8, [sp, #0xa0]
ldr	x22, [x8, x27, lsl #0x3]
mov	x0, x19
mov	x1, x28
mov	x2, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
cbz	x21, loc_196d88878 ; ⤵ 0x138
mov	x0, x21
mov	x1, x20
bl	0x18f55e740
cbz	x0, loc_196d88878 ; ⤵ 0x128
ldr	x0, [sp, #0x90]
ldr	x1, [sp, #0x80]
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
cbnz	x23, loc_196d887ec ; ⤵ 0x7c
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbc8] ; WallpaperMotionItem
ldr	x1, [sp, #0x28]
bl	0x18f55e740
ldr	x1, [sp, #0x50]
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbd0] ; _OBJC_CLASS_$_NSNumber
mov	w2, #0
ldr	x1, [sp, #0x48]
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
mov	x0, x23
ldr	x1, [sp, #0x40]
mov	x2, x25
bl	0x18f55e740
mov	x0, x25
bl	0x18f55e748
mov	x0, x23
ldr	x1, [sp, #0x38]
mov	x2, x21
bl	0x18f55e740
ldr	x0, [sp, #0x90]
ldr	x1, [sp, #0x30]
mov	x2, x23
mov	x3, x21
bl	0x18f55e740
0x196d887ec:  ; loc_196d887ec
ldr	x0, [sp, #0x68]
ldr	x1, [sp, #0x78]
mov	x2, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
mov	x0, x19
ldr	x1, [sp, #0x70]
mov	x2, x22
bl	0x18f55e740
cbz	w0, loc_196d88828 ; ⤵ 0x10
mov	x0, x23
ldr	x1, [sp, #0x60]
b	loc_196d88860 ; ⤵ 0x3c
0x196d88828:  ; loc_196d88828
orr	w3, wzr, #0x1
mov	x0, x22
ldr	x1, [sp, #0x58]
adrp	x2, 0x1a49e1000
add	x2, x2, #0xc70 ; ___CFConstantStringClassReference
bl	0x18f55e740
orr	x8, xzr, #0x7fffffffffffffff
cmp	x0, x8
b.ne	loc_196d88858 ; ⤵ 0x10
mov	x0, x23
ldr	x1, [sp, #0x20]
b	loc_196d88860 ; ⤵ 0xc
0x196d88858:  ; loc_196d88858
mov	x0, x23
ldr	x1, [sp, #0x18]
0x196d88860:  ; loc_196d88860
mov	x2, x25
bl	0x18f55e740
mov	x0, x25
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
0x196d88878:  ; loc_196d88878
mov	x0, x21
bl	0x18f55e748
add	x27, x27, #0x1
cmp	x27, x26
b.lo	loc_196d88704 ; ⤴ -0x184
add	x2, sp, #0x98
sub	x3, fp, #0xd8
orr	w4, wzr, #0x10
ldr	x0, [sp, #0x88]
ldr	x1, [sp, #0x10]
bl	0x18f55e740
mov	x26, x0
cbnz	x26, loc_196d88660 ; ⤴ -0x248
0x196d888ac:  ; loc_196d888ac
ldr	x23, [sp, #0x88]
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x858] ; sel_allValues
ldr	x22, [sp, #0x90]
mov	x0, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x870] ; sel_sortedArrayUsingComparator:
adrp	x2, 0x1a49e1000
add	x2, x2, #0x560 ; ___block_literal_global
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x20
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x878] ; sel_setPhotoIrisAssets:
mov	x0, x19
mov	x2, x21
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
ldr	x0, [sp, #0x68]
bl	0x18f55e748
ldr	x0, [sp, #0x8]
bl	0x18f55e748
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1a49e1000
ldr	x9, [x9]
sub	x8, x9, x8
cbnz	x8, loc_196d88974 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x1c0]
ldp	x20, x19, [sp, #0x1b0]
ldp	x22, x21, [sp, #0x1a0]
ldp	x24, x23, [sp, #0x190]
ldp	x26, x25, [sp, #0x180]
ldp	x28, x27, [sp, #0x170]
add	sp, sp, #0x1d0
ret
0x196d88974:  ; loc_196d88974
bl	0x18f55e6e0
___48-[WallpaperMotionGridViewController viewDidLoad]_block_invoke:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x2
mov	x20, x1
mov	x0, x20
bl	0x18f55e74c
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x860] ; sel_motionKey
mov	x0, x19
bl	0x18f55e74c
mov	x23, x0
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
mov	x20, x0
mov	x0, x21
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e758
mov	x20, x0
mov	x0, x19
mov	x1, x22
bl	0x18f55e740
mov	x19, x0
mov	x0, x23
bl	0x18f55e748
mov	x0, x19
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x868] ; sel_compare:options:
orr	w3, wzr, #0x40
mov	x0, x20
mov	x2, x19
bl	0x18f55e740
mov	x21, x0
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
ret
-[WallpaperMotionGridViewController allowsPeeking]:
mov	w0, #0
ret
-[WallpaperMotionGridViewController _irisAssetsPath]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb20] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c8] ; sel_currentDevice
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3d0] ; sel_userInterfaceIdiom
bl	0x18f55e740
adrp	x8, 0x1a49e1000
add	x8, x8, #0xcb0 ; ___CFConstantStringClassReference
adrp	x9, 0x1a49e1000
add	x9, x9, #0xc90 ; ___CFConstantStringClassReference
cmp	x0, #0x1
csel	x2, x9, x8, eq
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x828] ; sel_stringByAppendingPathComponent:
adrp	x0, 0x1a49e1000
add	x0, x0, #0xc50 ; ___CFConstantStringClassReference
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e71c
-[WallpaperMotionGridViewController _idForIrisAssetFilename:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x880] ; sel_componentsSeparatedByString:
adrp	x8, 0x1a49e1000
add	x8, x8, #0xcd0 ; ___CFConstantStringClassReference
mov	x0, x2
mov	x2, x8
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xb0] ; sel_firstObject
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e71c
-[WallpaperMotionGridViewController _isMovieFile:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x888] ; sel_pathExtension
mov	x0, x2
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
cbz	x19, loc_196d88ba4 ; ⤵ 0x44
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x80] ; __got._kUTTagClassFilenameExtension
ldr	x0, [x8]
mov	x1, x19
mov	x2, #0
bl	0x18f55f130
mov	x21, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x88] ; __got._kUTTypeMovie
ldr	x1, [x8]
bl	0x18f55ec8c
cmp	w0, #0
cset	w20, ne
mov	x0, x21
bl	0x18f55e43c
b	loc_196d88ba8 ; ⤵ 0x8
0x196d88ba4:  ; loc_196d88ba4
mov	w20, #0
0x196d88ba8:  ; loc_196d88ba8
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
ret
-[WallpaperMotionGridViewController numberOfSectionsInCollectionView:]:
orr	w0, wzr, #0x1
ret
-[WallpaperMotionGridViewController collectionView:numberOfItemsInSection:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x890] ; sel_photoIrisAssets
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
mov	x20, x0
mov	x0, x19
bl	0x18f55e748
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperMotionGridViewController configureGridCell:forItemAtIndexPath:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x21, x3
mov	x20, x0
mov	x0, x2
bl	0x18f55e74c
mov	x19, x0
str	x20, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcc0] ; WallpaperMotionGridViewController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x430] ; sel_configureGridCell:forItemAtIndexPath:
mov	x0, x21
bl	0x18f55e74c
mov	x23, x0
mov	x0, sp
mov	x1, x22
mov	x2, x19
mov	x3, x23
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x438] ; sel_row
mov	x0, x21
bl	0x18f55e740
mov	x21, x0
mov	x0, x23
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x890] ; sel_photoIrisAssets
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
mov	x24, x0
mov	x0, x23
bl	0x18f55e748
cmp	x21, x24
b.hs	loc_196d88d98 ; ⤵ 0xc4
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x440] ; sel_objectAtIndexedSubscript:
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x898] ; sel_cachedThumbnailImage
mov	x0, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x448] ; sel_photoContentView
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x450] ; sel_contentHelper
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x458] ; sel_setPhotoImage:
mov	x0, x23
mov	x2, x21
bl	0x18f55e740
mov	x0, x23
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
0x196d88d98:  ; loc_196d88d98
mov	x0, x19
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
ret
-[WallpaperMotionGridViewController collectionView:shouldSelectItemAtIndexPath:]:
sub	sp, sp, #0x70
stp	x28, x27, [sp, #0x10]
stp	x26, x25, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x438] ; sel_row
mov	x0, x3
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x890] ; sel_photoIrisAssets
mov	x0, x19
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1d0] ; sel_count
bl	0x18f55e740
mov	x23, x0
mov	x0, x22
bl	0x18f55e748
cmp	x20, x23
b.hs	loc_196d89180 ; ⤵ 0x354
mov	x0, x19
mov	x1, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x440] ; sel_objectAtIndexedSubscript:
mov	x2, x20
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x27, x0
mov	x0, x21
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xbd8] ; _OBJC_CLASS_$_NSURL
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8a0] ; sel_videoPath
mov	x0, x27
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8a8] ; sel_fileURLWithPath:
mov	x0, x21
mov	x2, x22
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x22
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbe0] ; _OBJC_CLASS_$_AVAsset
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8b0] ; sel_assetWithURL:
mov	x2, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0xa90] ; _OBJC_CLASS_$_UIImage
adrp	x8, 0x1a7078000
ldr	x25, [x8, #0x8b8] ; sel_imagePath
mov	x0, x27
mov	x1, x25
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x648] ; sel_imageWithContentsOfFile:
mov	x0, x23
mov	x2, x24
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x28, x0
mov	x0, x24
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8c0] ; sel_stillPositionInVideo
mov	x0, x27
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x24, x0
mov	x0, x27
mov	x1, x25
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x26, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8c8] ; sel_lastPathComponent
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x25, x0
mov	x0, x26
bl	0x18f55e748
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbe8] ; _OBJC_CLASS_$_NSRegularExpression
str	xzr, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8d0] ; sel_regularExpressionWithPattern:options:error:
adrp	x2, 0x1a49e1000
add	x2, x2, #0xcf0 ; ___CFConstantStringClassReference
add	x4, sp, #0x8
mov	x3, #0
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x23, x0
ldr	x0, [sp, #0x8]
bl	0x18f55e74c
mov	x20, x0
str	x21, [sp]
cbnz	x20, loc_196d89064 ; ⤵ 0xa0
mov	x26, x27
mov	x27, x28
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x800] ; sel_length
mov	x0, x25
bl	0x18f55e740
mov	x5, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8d8] ; sel_firstMatchInString:options:range:
mov	x0, x23
mov	x2, x25
mov	x3, #0
mov	x4, #0
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x28, x0
cbz	x28, loc_196d89054 ; ⤵ 0x48
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8e0] ; sel_rangeAtIndex:
orr	w2, wzr, #0x1
mov	x0, x28
bl	0x18f55e740
mov	x2, x0
mov	x3, x1
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8e8] ; sel_substringWithRange:
mov	x0, x25
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
mov	x0, x25
bl	0x18f55e748
mov	x25, x21
0x196d89054:  ; loc_196d89054
mov	x0, x28
bl	0x18f55e748
mov	x28, x27
mov	x27, x26
0x196d89064:  ; loc_196d89064
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb70] ; _OBJC_CLASS_$_PLStaticWallpaperImageViewController
adrp	x8, 0x1a7078000
mov	x26, x23
mov	x23, x22
ldr	x21, [x8, #0x98]
mov	x1, x21
bl	0x18f55e740
mov	x22, x28
mov	x28, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8f0] ; sel_doubleValue
mov	x0, x24
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x8f8] ; sel_initWithImage:name:video:time:
mov	x0, x28
mov	x2, x22
mov	x3, x25
mov	x4, x23
bl	0x18f55e740
mov	x28, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x2, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x470] ; sel_setImageViewController:
mov	x0, x19
mov	x2, x28
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb38] ; WallpaperPreviewNavigationController
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x480] ; sel_initWithRootViewController:
mov	x2, x28
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x610] ; sel_setupNavigationItem
mov	x0, x28
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x488] ; sel_presentViewController:animated:completion:
orr	w3, wzr, #0x1
mov	x0, x19
mov	x2, x21
mov	x4, #0
bl	0x18f55e740
mov	x0, x21
bl	0x18f55e748
mov	x0, x28
bl	0x18f55e748
mov	x0, x26
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x25
bl	0x18f55e748
mov	x0, x24
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
mov	x0, x23
bl	0x18f55e748
ldr	x0, [sp]
bl	0x18f55e748
mov	x0, x27
bl	0x18f55e748
0x196d89180:  ; loc_196d89180
mov	w0, #0
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	x26, x25, [sp, #0x20]
ldp	x28, x27, [sp, #0x10]
add	sp, sp, #0x70
ret
-[WallpaperMotionGridViewController dismissDidSetWallpaper:]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d89000
add	x8, x8, #0x20c ; ___60-[WallpaperMotionGridViewController dismissDidSetWallpaper:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x580 ; ___block_descriptor_tmp.198
str	x8, [sp, #0x20]
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x490] ; sel_dismissViewControllerAnimated:completion:
orr	w2, wzr, #0x1
add	x3, sp, #0x8
bl	0x18f55e740
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
ret
___60-[WallpaperMotionGridViewController dismissDidSetWallpaper:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x470] ; sel_setImageViewController:
mov	x2, #0
b	0x18f55e740
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x18f55e74c
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x18f55e748
-[WallpaperMotionGridViewController editImageViewController:didEditImageWithOptions:]:
sub	sp, sp, #0x80
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x21, x3
mov	x19, x0
mov	x0, x2
bl	0x18f55e74c
mov	x20, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x28] ; __got._PLWallpaperSaveMode
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x498] ; sel_objectForKey:
mov	x0, x21
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4a0] ; sel_intValue
bl	0x18f55e740
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
orr	w8, wzr, #0x3
sub	x8, x8, w22, uxtw
cmp	w22, #0x3
csel	x23, x8, xzr, cc
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x478] ; sel_imageViewController
mov	x0, x19
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x620] ; sel_wallpaperPreviewViewController
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
mov	x0, x21
bl	0x18f55e748
orr	x0, xzr, #0xfffffffffffffffe
mov	x1, #0
bl	j__dispatch_get_global_queue
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d89000
add	x8, x8, #0x3ac ; ___85-[WallpaperMotionGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x5e0 ; ___block_descriptor_tmp.220
stp	x8, x22, [sp, #0x18]
str	x23, [sp, #0x38]
mov	x0, x22
bl	0x18f55e74c
mov	x22, x0
str	x20, [sp, #0x28]
mov	x0, x20
bl	0x18f55e74c
mov	x20, x0
mov	x0, x19
bl	0x18f55e74c
str	x0, [sp, #0x30]
mov	x1, sp
mov	x0, x21
bl	0x18f564884
mov	x0, x21
bl	0x18f55e748
ldr	x0, [sp, #0x30]
bl	0x18f55e748
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldr	x0, [sp, #0x20]
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x22
bl	0x18f55e748
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
add	sp, sp, #0x80
ret
___85-[WallpaperMotionGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
ldr	x0, [x19, #0x20]
ldr	x2, [x19, #0x38]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x628] ; sel_setWallpaperForLocations:
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d89000
add	x8, x8, #0x448 ; ___85-[WallpaperMotionGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2
str	x8, [sp, #0x10]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x5b0 ; ___block_descriptor_tmp.217
str	x8, [sp, #0x18]
ldr	x0, [x19, #0x28]
bl	0x18f55e74c
str	x0, [sp, #0x20]
ldr	x0, [x19, #0x30]
bl	0x18f55e74c
str	x0, [sp, #0x28]
adrp	x0, 0x1a49e1000
ldr	x0, [x0, #0x60] ; __got.__dispatch_main_q
mov	x1, sp
bl	0x18f564884
ldr	x0, [sp, #0x28]
bl	0x18f55e748
ldr	x0, [sp, #0x20]
bl	0x18f55e748
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___85-[WallpaperMotionGridViewController editImageViewController:didEditImageWithOptions:]_block_invoke_2:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b0] ; sel_setCropOverlayDone
bl	0x18f55e740
ldr	x0, [x19, #0x28]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
orr	w2, wzr, #0x1
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
___copy_helper_block_.215:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.216:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
___copy_helper_block_.218:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x18f55e74c
ldr	x0, [x19, #0x28]
bl	0x18f55e74c
ldr	x0, [x19, #0x30]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e74c
___destroy_helper_block_.219:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x18f55e748
ldr	x0, [x19, #0x28]
bl	0x18f55e748
ldr	x0, [x19, #0x30]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e748
-[WallpaperMotionGridViewController editImageViewControllerDidCancel:]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b8] ; sel_dismissDidSetWallpaper:
mov	w2, #0
b	0x18f55e740
-[WallpaperMotionGridViewController updatePeripheralInterfaceAnimated:]:
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4c0] ; sel_updateNavigationBarAnimated:
b	0x18f55e740
-[WallpaperMotionGridViewController _preferredWhitePointAdaptivityStyle]:
mov	x0, #0
ret
-[WallpaperMotionGridViewController wallpaperSpec]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd8c] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._wallpaperSpec
ldr	x0, [x0, x8]
ret
-[WallpaperMotionGridViewController setWallpaperSpec:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd8c] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._wallpaperSpec
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionGridViewController photoIrisAssets]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd90] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._photoIrisAssets
ldr	x0, [x0, x8]
ret
-[WallpaperMotionGridViewController setPhotoIrisAssets:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd90] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._photoIrisAssets
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionGridViewController imageViewController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd94] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._imageViewController
ldr	x0, [x0, x8]
ret
-[WallpaperMotionGridViewController setImageViewController:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd94] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._imageViewController
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[WallpaperMotionGridViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd94] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._imageViewController
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd90] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._photoIrisAssets
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd8c] ; _OBJC_IVAR_$_WallpaperMotionGridViewController._wallpaperSpec
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[WallpaperAlbumListTableViewControllerSpec albumListSpec]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewControllerSpec albumViewSpec]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewControllerSpec panoramaSpec]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewControllerSpec magicSpec]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewControllerSpec magicCellSpec]:
mov	x0, #0
ret
-[WallpaperAlbumListTableViewControllerSpec cellContentViewXInset]:
fmov	d0, #6.50000000
ret
-[WallpaperAlbumListTableViewControllerSpec thumbnailSize]:
adrp	x8, 0x1a7079000
ldr	x8, [x8, #0x7d8] ; _thumbnailSize.onceToken
cmn	x8, #0x1
b.ne	loc_196d8966c ; ⤵ 0x18
0x196d89658:  ; loc_196d89658
adrp	x8, 0x1a7079000
ldr	d0, [x8, #0x7e0] ; _thumbnailSize.returnSize.0  ;= 0
adrp	x8, 0x1a7079000
ldr	d1, [x8, #0x7e8] ; _thumbnailSize.returnSize.1  ;= 0
ret
0x196d8966c:  ; loc_196d8966c
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x0, 0x1a7079000
add	x0, x0, #0x7d8 ; _thumbnailSize.onceToken
adrp	x1, 0x1a49e1000
add	x1, x1, #0x630 ; ___block_literal_global
bl	j__dispatch_once
ldp	fp, lr, [sp], #0x10
b	loc_196d89658 ; ⤴ -0x34
___58-[WallpaperAlbumListTableViewControllerSpec thumbnailSize]_block_invoke:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x0, 0x1a49e1000
add	x0, x0, #0x890 ; ___CFConstantStringClassReference
bl	0x18f55e610
cbz	w0, loc_196d8978c ; ⤵ 0xdc
bl	0x18f56488c
mov	fp, fp
bl	0x18f55e758
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x70] ; __got._kSBFMagicWallpaperDynamicSectionKey
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa8] ; sel_objectForKeyedSubscript:
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xb0] ; sel_firstObject
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x21, x0
bl	0x18f564890
mov	fp, fp
bl	0x18f55e758
mov	x22, x0
cbz	x22, loc_196d8975c ; ⤵ 0x4c
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
mov	x0, x22
bl	0x18f55e740
adrp	x24, 0x1a7079000
str	d0, [x24, #0x7e0]
adrp	x23, 0x1a7079000
str	d1, [x23, #0x7e8]
bl	0x18f5648a4
cbz	w0, loc_196d8975c ; ⤵ 0x24
ldr	d0, [x24, #0x7e0]  ;= 0
adrp	x8, 0x196d8f000
ldr	d1, [x8, #0xc50]  ;= 0.66
fmul	d0, d0, d1
str	d0, [x24, #0x7e0]
ldr	d0, [x23, #0x7e8]  ;= 0
fmul	d0, d0, d1
str	d0, [x23, #0x7e8]
0x196d8975c:  ; loc_196d8975c
mov	x0, x22
bl	0x18f55e748
mov	x0, x21
bl	0x18f55e748
mov	x0, x20
bl	0x18f55e748
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e748
0x196d8978c:  ; loc_196d8978c
bl	0x18f564888
adrp	x8, 0x1a7079000
mov	x9, #0x4056000000000000  ;= 88
movk	x9, #0x8000, lsl #0x20
str	x9, [x8, #0x7e0]
adrp	x8, 0x1a7079000
cbz	w0, loc_196d897b0 ; ⤵ 0xc
mov	x9, #0x4064000000000000  ;= 160
b	loc_196d897b8 ; ⤵ 0xc
0x196d897b0:  ; loc_196d897b0
mov	x9, #0x4060000000000000  ;= 128
movk	x9, #0xe000, lsl #0x20
0x196d897b8:  ; loc_196d897b8
str	x9, [x8, #0x7e8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
ret
-[WallpaperAlbumListTableViewControllerSpec cellHeight]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x250] ; sel_magicCellSpec
bl	0x18f55e740
mov	fp, fp
bl	0x18f55e758
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x150] ; sel_magicButtonVerticalMargin
bl	0x18f55e740
mov	v8.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x260] ; sel_thumbnailSize
mov	x0, x19
bl	0x18f55e740
mov	v9.16b, v1.16b
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x178] ; sel_magicLabelHeight
mov	x0, x20
bl	0x18f55e740
fadd	d1, d8, d8
fadd	d1, d1, d9
fadd	d8, d1, d0
mov	x0, x20
bl	0x18f55e748
mov	v0.16b, v8.16b
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
ret
-[WallpaperAlbumListTableViewControllerPhoneSpec albumListSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbf0] ; _OBJC_CLASS_$_PUAlbumListViewControllerPhoneImagePickerSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPhoneSpec albumViewSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbf8] ; WallpaperAlbumViewControllerPhoneSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPhoneSpec panoramaSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc00] ; WallpaperPanoramaViewControllerPhoneSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPhoneSpec magicSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc08] ; WallpaperMagicAlbumViewControllerPhoneSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPhoneSpec magicCellSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc10] ; WallpaperMagicTableViewCellPhoneSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPadSpec albumListSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbf0] ; _OBJC_CLASS_$_PUAlbumListViewControllerPhoneImagePickerSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPadSpec albumViewSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc18] ; WallpaperAlbumViewControllerPadSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPadSpec panoramaSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc20] ; WallpaperPanoramaViewControllerPadSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPadSpec magicSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc28] ; WallpaperMagicAlbumViewControllerPadSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperAlbumListTableViewControllerPadSpec magicCellSpec]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc30] ; WallpaperMagicTableViewCellPadSpec
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
ldp	fp, lr, [sp], #0x10
b	0x18f55e71c
-[WallpaperPreviewCell initWithStyle:reuseIdentifier:specifier:]:
sub	sp, sp, #0x80
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x26, x25, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcc8] ; WallpaperPreviewCell
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x900] ; sel_initWithStyle:reuseIdentifier:specifier:
mov	x0, sp
bl	0x18f55e744
mov	x19, x0
cbz	x19, loc_196d89b9c ; ⤵ 0x11c
adrp	x25, 0x1a7078000
ldr	x0, [x25, #0xc38] ; _OBJC_CLASS_$_UIButton
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x98] ; sel_alloc
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x21, [x8] ; sel_initWithFrame:
adrp	x8, 0x1a49e1000
ldr	x8, [x8] ; __got._CGRectZero
ldp	d8, d9, [x8]
ldp	d10, d11, [x8, #0x10]
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x24, [x8, #0xd98] ; _OBJC_IVAR_$_WallpaperPreviewCell.__homeScreenThumbnailButton
str	x0, [x19, x24]
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x908] ; sel_setExclusiveTouch:
orr	w2, wzr, #0x1
mov	x1, x22
bl	0x18f55e740
ldr	x0, [x19, x24]
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0xa0] ; sel_setTag:
mov	w2, #0xa
mov	x1, x23
bl	0x18f55e740
ldr	x0, [x25, #0xc38]
mov	x1, x20
bl	0x18f55e740
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x25, [x8, #0xd9c] ; _OBJC_IVAR_$_WallpaperPreviewCell.__lockScreenThumbnailButton
str	x0, [x19, x25]
orr	w2, wzr, #0x1
mov	x1, x22
bl	0x18f55e740
ldr	x0, [x19, x25]
mov	w2, #0x14
mov	x1, x23
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x910] ; sel_contentView
mov	x0, x19
bl	0x18f55e740
mov	x20, x0
ldr	x2, [x19, x24]
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xc0] ; sel_addSubview:
mov	x1, x21
bl	0x18f55e740
ldr	x2, [x19, x25]
mov	x0, x20
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xe8] ; sel_setSelectionStyle:
mov	x0, x19
mov	x2, #0
bl	0x18f55e740
0x196d89b9c:  ; loc_196d89b9c
mov	x0, x19
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	x26, x25, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
add	sp, sp, #0x80
ret
-[WallpaperPreviewCell dealloc]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd98] ; _OBJC_IVAR_$_WallpaperPreviewCell.__homeScreenThumbnailButton
ldr	x0, [x19, x8]
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x918] ; sel_release
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd9c] ; _OBJC_IVAR_$_WallpaperPreviewCell.__lockScreenThumbnailButton
ldr	x0, [x19, x8]
mov	x1, x20
bl	0x18f55e740
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcc8] ; WallpaperPreviewCell
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x548] ; sel_dealloc
mov	x0, sp
bl	0x18f55e744
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperPreviewCell layoutSubviews]:
sub	sp, sp, #0x50
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcc8] ; WallpaperPreviewCell
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x920] ; sel_layoutSubviews
mov	x0, sp
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2a0] ; sel_setAccessoryType:
mov	x0, x19
mov	x2, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x910] ; sel_contentView
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
bl	0x18f55e740
mov	v8.16b, v0.16b
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x928] ; sel__thumbnailSize
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	v9.16b, v0.16b
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
mov	v10.16b, v1.16b
fmov	d0, #-2.00000000
fmul	d0, d9, d0
fadd	d0, d8, d0
fmov	d1, #3.00000000
fdiv	d0, d0, d1
frintm	d8, d0
fadd	d0, d9, d8
fadd	d0, d8, d0
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd98] ; _OBJC_IVAR_$_WallpaperPreviewCell.__homeScreenThumbnailButton
ldr	x0, [x19, x8]
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x120] ; sel_setFrame:
fmov	d11, #15.00000000
mov	v1.16b, v11.16b
mov	v2.16b, v9.16b
mov	v3.16b, v10.16b
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd9c] ; _OBJC_IVAR_$_WallpaperPreviewCell.__lockScreenThumbnailButton
ldr	x0, [x19, x8]
mov	v0.16b, v8.16b
mov	v1.16b, v11.16b
mov	v2.16b, v9.16b
mov	v3.16b, v10.16b
mov	x1, x20
bl	0x18f55e740
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
add	sp, sp, #0x50
ret
-[WallpaperPreviewCell _homeScreenThumbnailButton]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd98] ; _OBJC_IVAR_$_WallpaperPreviewCell.__homeScreenThumbnailButton
ldr	x0, [x0, x8]
ret
-[WallpaperPreviewCell _setHomeScreenThumbnailButton:]:
adrp	x8, 0x1a7078000
ldrsw	x3, [x8, #0xd98] ; _OBJC_IVAR_$_WallpaperPreviewCell.__homeScreenThumbnailButton
b	j__objc_setProperty_nonatomic
-[WallpaperPreviewCell _lockScreenThumbnailButton]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xd9c] ; _OBJC_IVAR_$_WallpaperPreviewCell.__lockScreenThumbnailButton
ldr	x0, [x0, x8]
ret
-[WallpaperPreviewCell _setLockScreenThumbnailButton:]:
adrp	x8, 0x1a7078000
ldrsw	x3, [x8, #0xd9c] ; _OBJC_IVAR_$_WallpaperPreviewCell.__lockScreenThumbnailButton
b	j__objc_setProperty_nonatomic
-[WallpaperPreviewCell _thumbnailSize]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xda0] ; _OBJC_IVAR_$_WallpaperPreviewCell.__thumbnailSize
add	x8, x0, x8
ldp	d0, d1, [x8]  ;= 1.08971e-311, 1.08971e-311
ret
-[WallpaperPreviewCell _setThumbnailSize:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xda0] ; _OBJC_IVAR_$_WallpaperPreviewCell.__thumbnailSize
add	x8, x0, x8
stp	d0, d1, [x8]
ret
-[WallpaperController init]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
str	x0, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcd0] ; WallpaperController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
mov	x0, sp
bl	0x18f55e744
mov	x19, x0
cbz	x19, loc_196d89ee0 ; ⤵ 0xf0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb60] ; _OBJC_CLASS_$_NSNotificationCenter
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x538] ; sel_defaultCenter
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x3, [x8, #0x930] ; sel__wallpaperDidChange:
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x38] ; __got._SBFWallpaperDidChangeNotification
ldr	x4, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x938] ; sel_addObserver:selector:name:object:
mov	x2, x19
mov	x5, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x940] ; sel_navigationItem
mov	x0, x19
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xa78] ; _OBJC_CLASS_$_NSBundle
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
mov	x0, x19
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x948] ; sel_bundleForClass:
mov	x0, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x950] ; sel_localizedStringForKey:value:table:
adrp	x2, 0x1a49e1000
add	x2, x2, #0xd10 ; ___CFConstantStringClassReference
adrp	x3, 0x1a49e1000
add	x3, x3, #0xb10 ; ___CFConstantStringClassReference
adrp	x4, 0x1a49e1000
add	x4, x4, #0xd30 ; ___CFConstantStringClassReference
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x958] ; sel_setBackButtonTitle:
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a7079000
ldr	x8, [x8, #0x7f0] ; _init.onceToken
cmn	x8, #0x1
b.ne	loc_196d89ef8 ; ⤵ 0x44
0x196d89eb8:  ; loc_196d89eb8
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x960] ; sel__setWallpaperThumbnailsAreValid:
mov	w2, #0
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x968] ; sel__updateImagesSynchronously:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x18f55e740
0x196d89ee0:  ; loc_196d89ee0
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
0x196d89ef8:  ; loc_196d89ef8
adrp	x0, 0x1a7079000
add	x0, x0, #0x7f0 ; _init.onceToken
adrp	x1, 0x1a49e1000
add	x1, x1, #0x670 ; ___block_literal_global
bl	j__dispatch_once
b	loc_196d89eb8 ; ⤴ -0x54
___27-[WallpaperController init]_block_invoke:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
orr	x0, xzr, #0xfffffffffffffffe
mov	x1, #0
bl	j__dispatch_get_global_queue
adrp	x1, 0x1a49e1000
add	x1, x1, #0x810 ; ___block_literal_global.278
ldp	fp, lr, [sp], #0x10
b	j__dispatch_async
-[WallpaperController viewWillAppear:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcd0] ; WallpaperController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x550] ; sel_viewWillAppear:
mov	x0, sp
bl	0x18f55e744
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x968] ; sel__updateImagesSynchronously:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x970] ; sel__updatePreviewCellWithImages
mov	x0, x19
bl	0x18f55e740
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperController loadView]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcd0] ; WallpaperController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6a8] ; sel_loadView
mov	x0, sp
bl	0x18f55e744
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x18] ; __got._OBJC_IVAR_$_PSListController._table
ldrsw	x8, [x8]
ldr	x0, [x19, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x2, x19
bl	0x18f55e740
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperController _wallpaperDidChange:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x960] ; sel__setWallpaperThumbnailsAreValid:
mov	w2, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x978] ; sel_px_isVisible
mov	x0, x19
bl	0x18f55e740
cbz	w0, loc_196d8a060 ; ⤵ 0x30
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x968] ; sel__updateImagesSynchronously:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x970] ; sel__updatePreviewCellWithImages
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
0x196d8a060:  ; loc_196d8a060
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperController _updateImagesSynchronously:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1a7079000
ldr	x8, [x8, #0x800] ; __updateImagesSynchronously:.onceToken
cmn	x8, #0x1
b.ne	loc_196d8a100 ; ⤵ 0x70
0x196d8a094:  ; loc_196d8a094
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x980] ; sel__wallpaperThumbnailsAreValid
mov	x0, x20
bl	0x18f55e740
tbnz	w0, #0, loc_196d8a0f0 ; ⤵ 0x4c
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d8a000
add	x8, x8, #0x140 ; ___50-[WallpaperController _updateImagesSynchronously:]_block_invoke_2
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x700 ; ___block_descriptor_tmp.106
stp	x8, x20, [sp, #0x20]
adrp	x8, 0x1a7079000
ldr	x0, [x8, #0x7f8] ; __updateImagesSynchronously:.updateQueue
add	x1, sp, #0x8
cbz	w19, loc_196d8a0ec ; ⤵ 0xc
bl	j__dispatch_sync
b	loc_196d8a0f0 ; ⤵ 0x8
0x196d8a0ec:  ; loc_196d8a0ec
bl	j__dispatch_async
0x196d8a0f0:  ; loc_196d8a0f0
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
0x196d8a100:  ; loc_196d8a100
adrp	x0, 0x1a7079000
add	x0, x0, #0x800 ; __updateImagesSynchronously:.onceToken
adrp	x1, 0x1a49e1000
add	x1, x1, #0x6b0 ; ___block_literal_global.91
bl	j__dispatch_once
b	loc_196d8a094 ; ⤴ -0x80
___50-[WallpaperController _updateImagesSynchronously:]_block_invoke:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x0, 0x196d8c000
add	x0, x0, #0x84e ; "Wallpaper Update Queue"
mov	x1, #0
bl	j__dispatch_queue_create
adrp	x8, 0x1a7079000
str	x0, [x8, #0x7f8]
ldp	fp, lr, [sp], #0x10
ret
___50-[WallpaperController _updateImagesSynchronously:]_block_invoke_2:
sub	sp, sp, #0x60
stp	d9, d8, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb20] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c8] ; sel_currentDevice
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3d0] ; sel_userInterfaceIdiom
bl	0x18f55e740
cmp	x0, #0x1
cset	w8, eq
adrp	x9, 0x196d8f000
add	x9, x9, #0xc60
ldr	d8, [x9, w8, uxtw #0x3]
ldr	x20, [x19, #0x20]
mov	v0.16b, v8.16b
bl	0x18f56489c
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x988] ; sel__setHomeScreenImage:
mov	x0, x20
bl	0x18f55e740
ldr	x20, [x19, #0x20]
mov	v0.16b, v8.16b
bl	0x18f5648a0
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x990] ; sel__setLockScreenImage:
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d8a000
add	x8, x8, #0x224 ; ___50-[WallpaperController _updateImagesSynchronously:]_block_invoke_3
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x6d0 ; ___block_descriptor_tmp.103
str	x8, [sp, #0x20]
ldr	x8, [x19, #0x20]
str	x8, [sp, #0x28]
adrp	x0, 0x1a49e1000
ldr	x0, [x0, #0x60] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	0x18f564884
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
add	sp, sp, #0x60
ret
___50-[WallpaperController _updateImagesSynchronously:]_block_invoke_3:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x960] ; sel__setWallpaperThumbnailsAreValid:
orr	w2, wzr, #0x1
b	0x18f55e740
___copy_helper_block_:
add	x0, x0, #0x20
ldr	x1, [x1, #0x20]
orr	w2, wzr, #0x3
b	0x18f55e6c0
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
orr	w1, wzr, #0x3
b	0x18f55e6c4
___copy_helper_block_.104:
add	x0, x0, #0x20
ldr	x1, [x1, #0x20]
orr	w2, wzr, #0x3
b	0x18f55e6c0
___destroy_helper_block_.105:
ldr	x0, [x0, #0x20]
orr	w1, wzr, #0x3
b	0x18f55e6c4
-[WallpaperController _updatePreviewCellWithImages]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x998] ; sel_specifierForID:
adrp	x2, 0x1a49e1000
add	x2, x2, #0xd50 ; ___CFConstantStringClassReference
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x30] ; __got._PSTableCellKey
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9a0] ; sel_propertyForKey:
bl	0x18f55e740
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9a8] ; sel__homeScreenThumbnailButton
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x9b0] ; sel__homeScreenImage
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x23, [x8, #0xb8] ; sel_setBackgroundImage:forState:
mov	x0, x21
mov	x1, x23
mov	x3, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9b8] ; sel__lockScreenThumbnailButton
mov	x0, x19
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9c0] ; sel__lockScreenImage
mov	x0, x20
bl	0x18f55e740
mov	x2, x0
mov	x0, x21
mov	x1, x23
mov	x3, #0
bl	0x18f55e740
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9c8] ; sel__setThumbnailSize:
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x28] ; sel_setNeedsLayout
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e740
-[WallpaperController _updateButtonTargets]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x998] ; sel_specifierForID:
adrp	x2, 0x1a49e1000
add	x2, x2, #0xd50 ; ___CFConstantStringClassReference
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x30] ; __got._PSTableCellKey
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9a0] ; sel_propertyForKey:
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9a8] ; sel__homeScreenThumbnailButton
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x9d0] ; sel__thumbnailTapped:
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x78] ; sel_addTarget:action:forControlEvents:
orr	w4, wzr, #0x40
mov	x1, x22
mov	x2, x19
mov	x3, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9b8] ; sel__lockScreenThumbnailButton
mov	x0, x20
bl	0x18f55e740
orr	w4, wzr, #0x40
mov	x1, x22
mov	x2, x19
mov	x3, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e740
-[WallpaperController _thumbnailTapped:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1e8] ; sel_tag
mov	x0, x2
bl	0x18f55e740
cmp	x0, #0xa
cset	w20, eq
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc40] ; _OBJC_CLASS_$_PLWallpaperImageViewController
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x98] ; sel_alloc
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9d8] ; sel_initWithWallpaperVariant:
mov	x2, x20
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3f8] ; sel_setDelegate:
mov	x2, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9e0] ; sel_setWallpaperImageViewController:
mov	x0, x19
mov	x2, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb38] ; WallpaperPreviewNavigationController
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x480] ; sel_initWithRootViewController:
mov	x2, x20
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x610] ; sel_setupNavigationItem
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0x918] ; sel_release
mov	x0, x20
mov	x1, x22
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x488] ; sel_presentViewController:animated:completion:
orr	w3, wzr, #0x1
mov	x0, x19
mov	x2, x21
mov	x4, #0
bl	0x18f55e740
mov	x0, x21
mov	x1, x22
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e740
-[WallpaperController _requiredHeight]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x9b0] ; sel__homeScreenImage
mov	x1, x20
bl	0x18f55e740
cbnz	x0, loc_196d8a54c ; ⤵ 0x18
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x968] ; sel__updateImagesSynchronously:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x18f55e740
0x196d8a54c:  ; loc_196d8a54c
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
movi	v0.16b, #0
cbz	x0, loc_196d8a580 ; ⤵ 0x24
mov	x0, x19
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x140] ; sel_size
bl	0x18f55e740
fmov	d0, #30.00000000
fadd	d0, d1, d0
0x196d8a580:  ; loc_196d8a580
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperController specifiers]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x10] ; __got._OBJC_IVAR_$_PSListController._specifiers
ldrsw	x23, [x8]
ldr	x0, [x19, x23]
cbnz	x0, loc_196d8a694 ; ⤵ 0xdc
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0xa78] ; _OBJC_CLASS_$_NSBundle
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
mov	x0, x19
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x948] ; sel_bundleForClass:
mov	x0, x20
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbb0] ; _OBJC_CLASS_$_NSDictionary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9e8] ; sel_pathForResource:ofType:
adrp	x22, 0x1a49e1000
add	x22, x22, #0xd30 ; ___CFConstantStringClassReference
adrp	x3, 0x1a49e1000
add	x3, x3, #0xd70 ; ___CFConstantStringClassReference
mov	x0, x20
mov	x2, x22
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9f0] ; sel_initWithContentsOfFile:
mov	x0, x21
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x20] ; __got._OBJC_IVAR_$_PSViewController._specifier
ldrsw	x8, [x8]
ldr	x1, [x19, x8]
str	xzr, [sp]
mov	x2, x19
mov	x3, x22
mov	x4, x20
mov	x5, #0
mov	x6, #0
mov	x7, x19
bl	0x18f563568
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9f8] ; sel_retain
bl	0x18f55e740
str	x0, [x19, x23]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x918] ; sel_release
mov	x0, x21
bl	0x18f55e740
ldr	x0, [x19, x23]
0x196d8a694:  ; loc_196d8a694
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
ret
-[WallpaperController tableView:cellForRowAtIndexPath:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x3
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcd0] ; WallpaperController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x278] ; sel_tableView:cellForRowAtIndexPath:
mov	x0, sp
bl	0x18f55e744
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa00] ; sel_indexForIndexPath:
mov	x0, x19
mov	x2, x21
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x10] ; __got._OBJC_IVAR_$_PSListController._specifiers
ldrsw	x8, [x8]
ldr	x0, [x19, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6e8] ; sel_objectAtIndex:
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x998] ; sel_specifierForID:
adrp	x2, 0x1a49e1000
add	x2, x2, #0xd50 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x18f55e740
cmp	x21, x0
b.ne	loc_196d8a764 ; ⤵ 0x24
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x970] ; sel__updatePreviewCellWithImages
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa08] ; sel__updateButtonTargets
mov	x0, x19
bl	0x18f55e740
0x196d8a764:  ; loc_196d8a764
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[WallpaperController tableView:titleForFooterInSection:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x10] ; __got._OBJC_IVAR_$_PSListController._specifiers
ldrsw	x8, [x8]
ldr	x0, [x19, x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x6e8] ; sel_objectAtIndex:
mov	x2, x3
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x998] ; sel_specifierForID:
adrp	x2, 0x1a49e1000
add	x2, x2, #0xd10 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x18f55e740
cmp	x20, x0
b.ne	loc_196d8a838 ; ⤵ 0x6c
adrp	x0, 0x1a49e1000
add	x0, x0, #0xd90 ; ___CFConstantStringClassReference
bl	0x18f55e610
cbz	w0, loc_196d8a838 ; ⤵ 0x5c
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0xa78] ; _OBJC_CLASS_$_NSBundle
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
mov	x0, x19
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x948] ; sel_bundleForClass:
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
adrp	x2, 0x1a49e1000
add	x2, x2, #0xdb0 ; ___CFConstantStringClassReference
adrp	x3, 0x1a49e1000
add	x3, x3, #0xb10 ; ___CFConstantStringClassReference
adrp	x4, 0x1a49e1000
add	x4, x4, #0xd30 ; ___CFConstantStringClassReference
ldr	x1, [x8, #0x950]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
0x196d8a838:  ; loc_196d8a838
mov	x0, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[WallpaperController tableView:didSelectRowAtIndexPath:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x3
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa10] ; sel_cellForRowAtIndexPath:
mov	x0, x2
mov	x2, x20
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc48] ; WallpaperPreviewCell
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x21
bl	0x18f55e740
tbnz	w0, #0, loc_196d8a8b8 ; ⤵ 0x18
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x238] ; sel_section
mov	x0, x20
bl	0x18f55e740
cbz	x0, loc_196d8a8c8 ; ⤵ 0x14
0x196d8a8b8:  ; loc_196d8a8b8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
ret
0x196d8a8c8:  ; loc_196d8a8c8
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa18] ; sel__pushAppropriateController
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e740
-[WallpaperController _pushAppropriateController]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xab8] ; _OBJC_CLASS_$_PLPhotoLibrary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1a8] ; sel_sharedPhotoLibrary
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa20] ; sel_hasAtLeastOnePhoto
bl	0x18f55e740
tbnz	w0, #0, loc_196d8a928 ; ⤵ 0x14
adrp	x0, 0x1a49e1000
add	x0, x0, #0x890 ; ___CFConstantStringClassReference
bl	0x18f55e610
tbz	w0, #0, loc_196d8a934 ; ⤵ 0x10
0x196d8a928:  ; loc_196d8a928
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa30] ; sel__pushAlbumListTableViewController
b	loc_196d8a93c ; ⤵ 0xc
0x196d8a934:  ; loc_196d8a934
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa28] ; sel__pushFactoryStillsController
0x196d8a93c:  ; loc_196d8a93c
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e740
-[WallpaperController _pushFactoryStillsController]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0xaf8] ; _OBJC_CLASS_$_PLGenericAlbum
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xab8] ; _OBJC_CLASS_$_PLPhotoLibrary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x1a8] ; sel_sharedPhotoLibrary
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x330] ; sel_wallpaperAlbumInLibrary:
mov	x0, x20
bl	0x18f55e740
mov	x20, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb20] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c8] ; sel_currentDevice
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3d0] ; sel_userInterfaceIdiom
bl	0x18f55e740
cmp	x0, #0x1
b.ne	loc_196d8a9cc ; ⤵ 0x10
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc18] ; WallpaperAlbumViewControllerPadSpec
b	loc_196d8a9d4 ; ⤵ 0xc
0x196d8a9cc:  ; loc_196d8a9cc
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xbf8] ; WallpaperAlbumViewControllerPhoneSpec
0x196d8a9d4:  ; loc_196d8a9d4
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0x98] ; sel_alloc
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x22, [x8, #0xa38] ; sel_autorelease
mov	x1, x22
bl	0x18f55e740
mov	x23, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb08] ; WallpaperAlbumViewController
mov	x1, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x2, x23
bl	0x18f55e740
mov	x1, x22
bl	0x18f55e740
mov	x21, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x360] ; sel_setAlbum:
mov	x2, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x368] ; sel_localizedTitle
mov	x0, x20
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x21
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2e8] ; sel_setAllowedActions:
mov	x0, x21
mov	x2, #0
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x318] ; sel_navigationController
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x320] ; sel_pushViewController:animated:
orr	w3, wzr, #0x1
mov	x2, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x18f55e740
-[WallpaperController _pushAlbumListTableViewController]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb20] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c8] ; sel_currentDevice
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3d0] ; sel_userInterfaceIdiom
bl	0x18f55e740
cmp	x0, #0x1
b.ne	loc_196d8aaf4 ; ⤵ 0x10
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc50] ; WallpaperAlbumListTableViewControllerPadSpec
b	loc_196d8aafc ; ⤵ 0xc
0x196d8aaf4:  ; loc_196d8aaf4
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc58] ; WallpaperAlbumListTableViewControllerPhoneSpec
0x196d8aafc:  ; loc_196d8aafc
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x98] ; sel_alloc
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x3c0] ; sel_init
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x21, [x8, #0xa38] ; sel_autorelease
mov	x1, x21
bl	0x18f55e740
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc60] ; WallpaperAlbumListTableViewController
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x258] ; sel_initWithSpec:
mov	x2, x22
bl	0x18f55e740
mov	x1, x21
bl	0x18f55e740
mov	x20, x0
adrp	x0, 0x1a49e1000
add	x0, x0, #0xdd0 ; ___CFConstantStringClassReference
bl	_PULocalizedString
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x308] ; sel_setTitle:
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x318] ; sel_navigationController
mov	x0, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x320] ; sel_pushViewController:animated:
orr	w3, wzr, #0x1
mov	x2, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x18f55e740
-[WallpaperController tableView:heightForRowAtIndexPath:]:
sub	sp, sp, #0x60
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x3
mov	x20, x2
mov	x21, x0
str	x21, [sp, #0x10]
adrp	x23, 0x1a7078000
ldr	x8, [x23, #0xcd0] ; WallpaperController
str	x8, [sp, #0x18]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x278] ; sel_tableView:cellForRowAtIndexPath:
add	x0, sp, #0x10
bl	0x18f55e744
mov	x22, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc48] ; WallpaperPreviewCell
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x170] ; sel_class
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x2b0] ; sel_isKindOfClass:
mov	x0, x22
bl	0x18f55e740
cbz	w0, loc_196d8ac30 ; ⤵ 0x18
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa40] ; sel__requiredHeight
mov	x0, x21
bl	0x18f55e740
b	loc_196d8ac54 ; ⤵ 0x28
0x196d8ac30:  ; loc_196d8ac30
str	x21, [sp]
ldr	x8, [x23, #0xcd0]
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa48] ; sel_tableView:heightForRowAtIndexPath:
mov	x0, sp
mov	x2, x20
mov	x3, x19
bl	0x18f55e744
0x196d8ac54:  ; loc_196d8ac54
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
add	sp, sp, #0x60
ret
-[WallpaperController dealloc]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xb60] ; _OBJC_CLASS_$_NSNotificationCenter
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x538] ; sel_defaultCenter
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x540] ; sel_removeObserver:
mov	x2, x19
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xda4] ; _OBJC_IVAR_$_WallpaperController.__homeScreenImage
ldr	x0, [x19, x8]
adrp	x8, 0x1a7078000
ldr	x20, [x8, #0x918] ; sel_release
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xda8] ; _OBJC_IVAR_$_WallpaperController.__lockScreenImage
ldr	x0, [x19, x8]
mov	x1, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xdac] ; _OBJC_IVAR_$_WallpaperController._wallpaperImageViewController
ldr	x0, [x19, x8]
mov	x1, x20
bl	0x18f55e740
str	x19, [sp]
adrp	x8, 0x1a7078000
ldr	x8, [x8, #0xcd0] ; WallpaperController
str	x8, [sp, #0x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x548] ; sel_dealloc
mov	x0, sp
bl	0x18f55e744
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[WallpaperController editImageViewController:didEditImageWithOptions:]:
sub	sp, sp, #0x70
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x28] ; __got._PLWallpaperSaveMode
ldr	x2, [x8]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x498] ; sel_objectForKey:
mov	x0, x3
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4a0] ; sel_intValue
bl	0x18f55e740
orr	w8, wzr, #0x3
sub	x8, x8, w0, uxtw
cmp	w0, #0x3
csel	x22, x8, xzr, cc
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa50] ; sel_wallpaperImageViewController
mov	x0, x20
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x620] ; sel_wallpaperPreviewViewController
bl	0x18f55e740
mov	x21, x0
orr	x0, xzr, #0xfffffffffffffffe
mov	x1, #0
bl	j__dispatch_get_global_queue
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d8a000
add	x8, x8, #0xde4 ; ___71-[WallpaperController editImageViewController:didEditImageWithOptions:]_block_invoke
adrp	x9, 0x1a49e1000
add	x9, x9, #0x790 ; ___block_descriptor_tmp.238
stp	x8, x9, [sp, #0x10]
stp	x21, x19, [sp, #0x20]
stp	x20, x22, [sp, #0x30]
mov	x1, sp
bl	0x18f564884
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
add	sp, sp, #0x70
ret
___71-[WallpaperController editImageViewController:didEditImageWithOptions:]_block_invoke:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
ldr	x0, [x19, #0x20]
ldr	x2, [x19, #0x38]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x628] ; sel_setWallpaperForLocations:
bl	0x18f55e740
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x196d8a000
add	x8, x8, #0xe64 ; ___71-[WallpaperController editImageViewController:didEditImageWithOptions:]_block_invoke_2
adrp	x9, 0x1a49e1000
add	x9, x9, #0x760 ; ___block_descriptor_tmp.235
stp	x8, x9, [sp, #0x10]
ldr	x8, [x19, #0x28]
str	x8, [sp, #0x20]
ldr	x8, [x19, #0x30]
str	x8, [sp, #0x28]
adrp	x0, 0x1a49e1000
ldr	x0, [x0, #0x60] ; __got.__dispatch_main_q
mov	x1, sp
bl	0x18f564884
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___71-[WallpaperController editImageViewController:didEditImageWithOptions:]_block_invoke_2:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x4b0] ; sel_setCropOverlayDone
bl	0x18f55e740
ldr	x0, [x19, #0x28]
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d8a000
add	x8, x8, #0xedc ; ___71-[WallpaperController editImageViewController:didEditImageWithOptions:]_block_invoke_3
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x730 ; ___block_descriptor_tmp.230
stp	x8, x0, [sp, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x490] ; sel_dismissViewControllerAnimated:completion:
orr	w2, wzr, #0x1
add	x3, sp, #0x8
bl	0x18f55e740
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___71-[WallpaperController editImageViewController:didEditImageWithOptions:]_block_invoke_3:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9e0] ; sel_setWallpaperImageViewController:
mov	x2, #0
b	0x18f55e740
___copy_helper_block_.228:
add	x0, x0, #0x20
ldr	x1, [x1, #0x20]
orr	w2, wzr, #0x3
b	0x18f55e6c0
___destroy_helper_block_.229:
ldr	x0, [x0, #0x20]
orr	w1, wzr, #0x3
b	0x18f55e6c4
___copy_helper_block_.233:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
mov	x20, x0
add	x0, x20, #0x20
ldr	x1, [x19, #0x20]
orr	w2, wzr, #0x3
bl	0x18f55e6c0
add	x0, x20, #0x28
ldr	x1, [x19, #0x28]
orr	w2, wzr, #0x3
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e6c0
___destroy_helper_block_.234:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
orr	w1, wzr, #0x3
bl	0x18f55e6c4
ldr	x0, [x19, #0x28]
orr	w1, wzr, #0x3
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e6c4
___copy_helper_block_.236:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
mov	x20, x0
add	x0, x20, #0x20
ldr	x1, [x19, #0x20]
orr	w2, wzr, #0x3
bl	0x18f55e6c0
add	x0, x20, #0x28
ldr	x1, [x19, #0x28]
orr	w2, wzr, #0x3
bl	0x18f55e6c0
add	x0, x20, #0x30
ldr	x1, [x19, #0x30]
orr	w2, wzr, #0x3
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e6c0
___destroy_helper_block_.237:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
orr	w1, wzr, #0x3
bl	0x18f55e6c4
ldr	x0, [x19, #0x28]
orr	w1, wzr, #0x3
bl	0x18f55e6c4
ldr	x0, [x19, #0x30]
orr	w1, wzr, #0x3
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x18f55e6c4
-[WallpaperController editImageViewControllerDidCancel:]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1a49e1000
ldr	x8, [x8, #0x48] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x196d8b000
add	x8, x8, #0x58 ; ___56-[WallpaperController editImageViewControllerDidCancel:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a49e1000
add	x8, x8, #0x7c0 ; ___block_descriptor_tmp.241
stp	x8, x0, [sp, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x490] ; sel_dismissViewControllerAnimated:completion:
orr	w2, wzr, #0x1
add	x3, sp, #0x8
bl	0x18f55e740
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
ret
___56-[WallpaperController editImageViewControllerDidCancel:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x9e0] ; sel_setWallpaperImageViewController:
mov	x2, #0
b	0x18f55e740
___copy_helper_block_.239:
add	x0, x0, #0x20
ldr	x1, [x1, #0x20]
orr	w2, wzr, #0x3
b	0x18f55e6c0
___destroy_helper_block_.240:
ldr	x0, [x0, #0x20]
orr	w1, wzr, #0x3
b	0x18f55e6c4
-[WallpaperController _preferredWhitePointAdaptivityStyle]:
mov	x0, #0
ret
-[WallpaperController _homeScreenImage]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xda4] ; _OBJC_IVAR_$_WallpaperController.__homeScreenImage
ldr	x0, [x0, x8]
ret
-[WallpaperController _setHomeScreenImage:]:
adrp	x8, 0x1a7078000
ldrsw	x3, [x8, #0xda4] ; _OBJC_IVAR_$_WallpaperController.__homeScreenImage
b	j__objc_setProperty_nonatomic
-[WallpaperController _lockScreenImage]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xda8] ; _OBJC_IVAR_$_WallpaperController.__lockScreenImage
ldr	x0, [x0, x8]
ret
-[WallpaperController _setLockScreenImage:]:
adrp	x8, 0x1a7078000
ldrsw	x3, [x8, #0xda8] ; _OBJC_IVAR_$_WallpaperController.__lockScreenImage
b	j__objc_setProperty_nonatomic
-[WallpaperController _wallpaperThumbnailsAreValid]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xdb0] ; _OBJC_IVAR_$_WallpaperController.__wallpaperThumbnailsAreValid
ldrb	w0, [x0, x8]
ret
-[WallpaperController _setWallpaperThumbnailsAreValid:]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xdb0] ; _OBJC_IVAR_$_WallpaperController.__wallpaperThumbnailsAreValid
strb	w2, [x0, x8]
ret
-[WallpaperController wallpaperImageViewController]:
adrp	x8, 0x1a7078000
ldrsw	x8, [x8, #0xdac] ; _OBJC_IVAR_$_WallpaperController._wallpaperImageViewController
ldr	x0, [x0, x8]
ret
-[WallpaperController setWallpaperImageViewController:]:
adrp	x8, 0x1a7078000
ldrsw	x3, [x8, #0xdac] ; _OBJC_IVAR_$_WallpaperController._wallpaperImageViewController
b	j__objc_setProperty_nonatomic
___importWallpaperAssets_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	0x18f55e718
mov	x19, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xab8] ; _OBJC_CLASS_$_PLPhotoLibrary
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0x98] ; sel_alloc
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa58] ; sel_initWithName:
adrp	x2, 0x196d8c000
add	x2, x2, #0xa28 ; "void importWallpaperAssets()_block_invoke"
bl	0x18f55e740
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa38] ; sel_autorelease
bl	0x18f55e740
mov	x2, x0
adrp	x8, 0x1a7078000
ldr	x0, [x8, #0xc68] ; _OBJC_CLASS_$_PLWallpaperImporter
adrp	x8, 0x1a7078000
ldr	x1, [x8, #0xa60] ; sel_importWallpaperAssetsIntoPhotoLibrary:
bl	0x18f55e740
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
