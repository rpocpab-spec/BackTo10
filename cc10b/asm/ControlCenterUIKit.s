+[CCUIControlCenterButton smallCircularButtonWithSelectedColor:]:
adrp	x8, 0x1a745b000
ldr	x1, [x8] ; sel__buttonWithSelectedColor:text:type:
orr	w4, wzr, #0x3
mov	x3, #0
b	0x1974848e0
+[CCUIControlCenterButton circularButtonWithSelectedColor:]:
adrp	x8, 0x1a745b000
ldr	x1, [x8] ; sel__buttonWithSelectedColor:text:type:
orr	w4, wzr, #0x1
mov	x3, #0
b	0x1974848e0
+[CCUIControlCenterButton roundRectButton]:
adrp	x8, 0x1a745b000
ldr	x1, [x8] ; sel__buttonWithSelectedColor:text:type:
orr	w4, wzr, #0x2
mov	x2, #0
mov	x3, #0
b	0x1974848e0
+[CCUIControlCenterButton roundRectButtonWithText:]:
mov	x8, x2
adrp	x9, 0x1a745b000
ldr	x1, [x9] ; sel__buttonWithSelectedColor:text:type:
mov	w4, #0x5
mov	x2, #0
mov	x3, x8
b	0x1974848e0
+[CCUIControlCenterButton roundRectButtonWithText:selectedGlyphColor:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x3
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8] ; sel__buttonWithSelectedColor:text:type:
mov	w4, #0x5
mov	x0, x20
mov	x2, x19
mov	x3, x21
bl	0x1974848e0
mov	x19, x0
mov	x0, x21
bl	0x1974848e8
mov	x0, x19
bl	0x1974848f8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848b8
+[CCUIControlCenterButton _buttonWithSelectedColor:text:type:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x4
mov	x20, x3
mov	x21, x0
mov	x0, x2
bl	0x1974848ec
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x8] ; sel_alloc
mov	x0, x20
bl	0x1974848ec
mov	x20, x0
mov	x0, x21
mov	x1, x23
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x10] ; sel_initWithFrame:selectedColor:text:type:
adrp	x8, 0x1a5909000
ldr	x8, [x8] ; __got._CGRectZero
ldp	d0, d1, [x8]
ldp	d2, d3, [x8, #0x10]
mov	x2, x22
mov	x3, x20
mov	x4, x19
bl	0x1974848e0
mov	x19, x0
mov	x0, x20
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x18] ; sel_sizeToFit
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x20] ; sel_setClipsToBounds:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x1974848e0
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x1974848b8
+[CCUIControlCenterButton capsuleButtonWithText:]:
mov	x8, x2
adrp	x9, 0x1a745b000
ldr	x1, [x9] ; sel__buttonWithSelectedColor:text:type:
orr	w4, wzr, #0x6
mov	x2, #0
mov	x3, x8
b	0x1974848e0
-[CCUIControlCenterButton initWithFrame:selectedColor:text:type:]:
sub	sp, sp, #0x90
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x28, x27, [sp, #0x30]
stp	x26, x25, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
mov	x23, x4
mov	x20, x3
mov	v8.16b, v3.16b
mov	v9.16b, v2.16b
mov	v10.16b, v1.16b
mov	v11.16b, v0.16b
mov	x21, x0
mov	x0, x2
bl	0x1974848ec
mov	x24, x0
mov	x0, x20
bl	0x1974848ec
mov	x25, x0
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x28] ; sel_initWithFrame:
mov	v0.16b, v11.16b
mov	v1.16b, v10.16b
mov	v2.16b, v9.16b
mov	v3.16b, v8.16b
mov	x0, x21
mov	x1, x22
bl	0x1974848e0
mov	x21, x0
cbz	x21, loc_19c5578cc ; ⤵ 0x2cc
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x838] ; _OBJC_IVAR_$_CCUIControlCenterButton._roundCorners
mov	x9, #0xffffffffffffffff  ;= nan
str	x9, [x21, x8]
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
str	x23, [x21, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x30] ; sel_copy
mov	x0, x24
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x9, [x8, #0x840] ; _OBJC_IVAR_$_CCUIControlCenterButton._selectedColor
ldr	x8, [x21, x9]
str	x0, [x21, x9]
mov	x0, x8
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x38] ; sel__isCircleButton
mov	x0, x21
bl	0x1974848e0
tbnz	w0, #0, loc_19c557684 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x40] ; sel__isRectButton
mov	x0, x21
bl	0x1974848e0
tbnz	w0, #0, loc_19c557684 ; ⤵ 0x18
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x48] ; sel__isCapsuleButton
mov	x0, x21
bl	0x1974848e0
cbz	w0, loc_19c557710 ; ⤵ 0x90
0x19c557684:  ; loc_19c557684
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x730] ; _OBJC_CLASS_$_UIView
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
mov	x23, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x50] ; sel_bounds
mov	x0, x21
bl	0x1974848e0
mov	x0, x23
mov	x1, x22
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x19, [x8, #0x844] ; _OBJC_IVAR_$_CCUIControlCenterButton._backgroundFlatColorView
ldr	x8, [x21, x19]
str	x0, [x21, x19]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x21, x19]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x58] ; sel_setAutoresizingMask:
mov	w2, #0x12
bl	0x1974848e0
ldr	x0, [x21, x19]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x60] ; sel_setUserInteractionEnabled:
mov	w2, #0
bl	0x1974848e0
ldr	x2, [x21, x19]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x68] ; sel_insertSubview:atIndex:
mov	x0, x21
mov	x3, #0
bl	0x1974848e0
0x19c557710:  ; loc_19c557710
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x70] ; sel__isTextButton
mov	x0, x21
bl	0x1974848e0
cbz	w0, loc_19c5578ac ; ⤵ 0x18c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x738] ; _OBJC_CLASS_$_UILabel
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x8] ; sel_alloc
mov	x1, x22
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x78] ; sel_init
mov	x1, x23
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x20, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x8, [x21, x20]
str	x0, [x21, x20]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x21, x20]
adrp	x8, 0x1a745b000
str	x24, [sp]
ldr	x24, [x8, #0x80]
mov	x1, x24
mov	x2, x25
bl	0x1974848e0
ldr	x0, [x21, x20]
adrp	x8, 0x1a745b000
ldr	x26, [x8, #0x60] ; sel_setUserInteractionEnabled:
mov	w2, #0
mov	x1, x26
bl	0x1974848e0
str	x25, [sp, #0x8]
ldr	x25, [x21, x20]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x27, [x8, #0x88] ; sel_whiteColor
mov	x1, x27
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x28, [x8, #0x90] ; sel_setTextColor:
mov	x0, x25
mov	x1, x28
mov	x2, x19
bl	0x1974848e0
mov	x0, x19
bl	0x1974848e8
ldr	x2, [x21, x20]
adrp	x8, 0x1a745b000
ldr	x25, [x8, #0x98] ; sel_addSubview:
mov	x0, x21
mov	x1, x25
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x738] ; _OBJC_CLASS_$_UILabel
mov	x1, x22
bl	0x1974848e0
mov	x1, x23
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x20, [x8, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x8, [x21, x20]
str	x0, [x21, x20]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x21, x20]
mov	x1, x24
ldp	x24, x2, [sp]
bl	0x1974848e0
ldr	x0, [x21, x20]
mov	w2, #0
mov	x1, x26
bl	0x1974848e0
ldr	x19, [x21, x20]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x740] ; _OBJC_CLASS_$_UIColor
mov	x1, x27
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
mov	x0, x19
mov	x1, x28
mov	x2, x22
bl	0x1974848e0
mov	x0, x22
bl	0x1974848e8
ldr	x0, [x21, x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa0] ; sel_setAlpha:
movi	v0.16b, #0
bl	0x1974848e0
ldr	x2, [x21, x20]
mov	x0, x21
mov	x1, x25
ldr	x25, [sp, #0x8]
bl	0x1974848e0
0x19c5578ac:  ; loc_19c5578ac
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
mov	x0, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
mov	x0, x21
bl	0x1974848e0
0x19c5578cc:  ; loc_19c5578cc
mov	x0, x25
bl	0x1974848e8
mov	x0, x24
bl	0x1974848e8
mov	x0, x21
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	x26, x25, [sp, #0x40]
ldp	x28, x27, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
add	sp, sp, #0x90
ret
-[CCUIControlCenterButton initWithFrame:]:
sub	sp, sp, #0x70
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
str	x0, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x28] ; sel_initWithFrame:
mov	x0, sp
mov	x1, x20
bl	0x1974848e4
mov	x19, x0
cbz	x19, loc_19c557b3c ; ⤵ 0x1ec
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x850] ; _OBJC_IVAR_$_CCUIControlCenterButton._naturalHeight
str	xzr, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb8] ; sel_setAdjustsImageWhenDisabled:
mov	w2, #0
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xc0] ; sel_setAdjustsImageWhenHighlighted:
mov	w2, #0
mov	x0, x19
bl	0x1974848e0
adrp	x24, 0x1a745b000
ldr	x0, [x24, #0x748] ; _OBJC_CLASS_$_UIImageView
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x8] ; sel_alloc
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a5909000
ldr	x8, [x8] ; __got._CGRectZero
ldp	d8, d9, [x8]
ldp	d10, d11, [x8, #0x10]
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x23, [x8, #0x854] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImageView
ldr	x8, [x19, x23]
str	x0, [x19, x23]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x58] ; sel_setAutoresizingMask:
mov	w2, #0x12
mov	x1, x22
bl	0x1974848e0
ldr	x2, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x98] ; sel_addSubview:
mov	x0, x19
mov	x1, x23
bl	0x1974848e0
ldr	x0, [x24, #0x748]
mov	x1, x21
bl	0x1974848e0
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x20, [x8, #0x858] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateGlyphImageView
ldr	x8, [x19, x20]
str	x0, [x19, x20]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x19, x20]
mov	w2, #0x12
mov	x1, x22
bl	0x1974848e0
ldr	x0, [x19, x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa0] ; sel_setAlpha:
movi	v0.16b, #0
bl	0x1974848e0
ldr	x2, [x19, x20]
mov	x0, x19
mov	x1, x23
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x3, [x8, #0xc8] ; sel__pressAction
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xd0] ; sel_addTarget:action:forControlEvents:
orr	w4, wzr, #0x40
mov	x0, x19
mov	x2, x19
bl	0x1974848e0
adrp	x23, 0x1a745b000
ldr	x0, [x23, #0x750] ; _OBJC_CLASS_$_NSNotificationCenter
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0xd8] ; sel_defaultCenter
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x3, [x8, #0xe0] ; sel__updateForReduceTransparencyChange
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x10] ; __got._UIAccessibilityReduceTransparencyStatusDidChangeNotification
ldr	x4, [x8]
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0xe8] ; sel_addObserver:selector:name:object:
mov	x1, x22
mov	x2, x19
mov	x5, #0
bl	0x1974848e0
mov	x0, x21
bl	0x1974848e8
ldr	x0, [x23, #0x750]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x3, [x8, #0xf0] ; sel__updateForDarkerSystemColorsChange:
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x8] ; __got._UIAccessibilityDarkerSystemColorsStatusDidChangeNotification
ldr	x4, [x8]
mov	x1, x22
mov	x2, x19
mov	x5, #0
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
0x19c557b3c:  ; loc_19c557b3c
mov	x0, x19
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
add	sp, sp, #0x70
ret
-[CCUIControlCenterButton dealloc]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x750] ; _OBJC_CLASS_$_NSNotificationCenter
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xd8] ; sel_defaultCenter
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x10] ; __got._UIAccessibilityReduceTransparencyStatusDidChangeNotification
ldr	x3, [x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xf8] ; sel_removeObserver:name:object:
mov	x2, x19
mov	x4, #0
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x100] ; sel_setDelegate:
mov	x0, x19
mov	x2, #0
bl	0x1974848e0
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x108] ; sel_dealloc
mov	x0, sp
bl	0x1974848e4
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterButton setDelegate:]:
stp	x26, x25, [sp, #-0x50]!
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x85c] ; _OBJC_IVAR_$_CCUIControlCenterButton._delegate
add	x21, x20, x8
mov	x0, x21
bl	0x1974848dc
mov	x22, x0
bl	0x1974848e8
cmp	x22, x19
b.eq	loc_19c557d18 ; ⤵ 0xd0
mov	x0, x21
bl	0x1974848dc
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x110] ; sel_controlCenterSystemAgent
mov	x1, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
adrp	x8, 0x1a745b000
ldr	x25, [x8, #0x118] ; sel_materialSettings
mov	x1, x25
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x26, x0
mov	x0, x24
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x120] ; sel_removeKeyObserver:
mov	x0, x26
mov	x2, x20
bl	0x1974848e0
mov	x0, x21
mov	x1, x19
bl	0x197484904
mov	x0, x19
mov	x1, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
mov	x1, x25
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
mov	x0, x21
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x128] ; sel_addKeyObserver:
mov	x0, x22
mov	x2, x20
bl	0x1974848e0
mov	x0, x22
bl	0x1974848e8
mov	x0, x26
bl	0x1974848e8
0x19c557d18:  ; loc_19c557d18
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
ldp	x26, x25, [sp], #0x50
b	0x1974848e8
-[CCUIControlCenterButton _shouldAnimatePropertyWithKey:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x19, x0
str	x20, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x130] ; sel__shouldAnimatePropertyWithKey:
mov	x0, sp
mov	x2, x19
bl	0x1974848e4
tbz	w0, #0, loc_19c557d84 ; ⤵ 0xc
orr	w20, wzr, #0x1
b	loc_19c557da0 ; ⤵ 0x20
0x19c557d84:  ; loc_19c557d84
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x138] ; sel_isEqualToString:
adrp	x2, 0x1a5909000
add	x2, x2, #0x570 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x1974848e0
mov	x20, x0
0x19c557da0:  ; loc_19c557da0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterButton _controlStateStringFromState:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
cmp	x2, #0x2
b.eq	loc_19c557de8 ; ⤵ 0x1c
cmp	x2, #0x1
b.eq	loc_19c557df4 ; ⤵ 0x20
cbnz	x2, loc_19c557e04 ; ⤵ 0x2c
adrp	x19, 0x1a5909000
add	x19, x19, #0x590 ; ___CFConstantStringClassReference
b	loc_19c557dfc ; ⤵ 0x18
0x19c557de8:  ; loc_19c557de8
adrp	x19, 0x1a5909000
add	x19, x19, #0x5d0 ; ___CFConstantStringClassReference
b	loc_19c557dfc ; ⤵ 0xc
0x19c557df4:  ; loc_19c557df4
adrp	x19, 0x1a5909000
add	x19, x19, #0x5b0 ; ___CFConstantStringClassReference
0x19c557dfc:  ; loc_19c557dfc
mov	x0, x19
bl	0x1974848ec
0x19c557e04:  ; loc_19c557e04
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848b8
-[CCUIControlCenterButton intrinsicContentSize]:
sub	sp, sp, #0x80
stp	d9, d8, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x140] ; sel_naturalHeight
bl	0x1974848e0
mov	v9.16b, v0.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x48] ; sel__isCapsuleButton
mov	x0, x19
bl	0x1974848e0
cbz	w0, loc_19c557ee4 ; ⤵ 0x94
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x148] ; sel__calculateRectForGlyph:rectForLabel:ignoringBounds:
orr	w4, wzr, #0x1
add	x2, sp, #0x20
mov	x3, sp
mov	x0, x19
bl	0x1974848e0
ldp	d0, d1, [sp, #0x20]
ldp	d2, d3, [sp, #0x30]
ldp	d4, d5, [sp]
ldp	d6, d7, [sp, #0x10]
bl	0x19748462c
mov	v9.16b, v2.16b
mov	v8.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x150] ; sel__currentState
mov	x0, x19
bl	0x1974848e0
mov	x2, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x158] ; sel__glyphImageForState:
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldrsw	x21, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x0, [x19, x21]
bl	_CCUILabelToEdgePadding
cbz	x20, loc_19c557eec ; ⤵ 0x1c
fadd	d9, d9, d0
ldr	x0, [x19, x21]
bl	_CCUIGlyphToEdgePadding
b	loc_19c557ef0 ; ⤵ 0x10
0x19c557ee4:  ; loc_19c557ee4
mov	v1.16b, v9.16b
b	loc_19c557f04 ; ⤵ 0x1c
0x19c557eec:  ; loc_19c557eec
fadd	d0, d0, d0
0x19c557ef0:  ; loc_19c557ef0
fadd	d9, d9, d0
ldr	x0, [x19, x21]
bl	_CCUILabelToEdgePadding
fadd	d0, d0, d0
fadd	d1, d8, d0
0x19c557f04:  ; loc_19c557f04
mov	v0.16b, v9.16b
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
add	sp, sp, #0x80
ret
_CCUILabelToEdgePadding:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
cmp	x0, #0x6
b.ne	loc_19c557f80 ; ⤵ 0x48
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x780] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x3b0] ; sel_currentDevice
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x3b8] ; sel_userInterfaceIdiom
mov	x1, x21
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c557f88 ; ⤵ 0x14
fmov	d8, #12.00000000
b	loc_19c55800c ; ⤵ 0x90
0x19c557f80:  ; loc_19c557f80
fmov	d8, #3.00000000
b	loc_19c558014 ; ⤵ 0x90
0x19c557f88:  ; loc_19c557f88
ldr	x0, [x22, #0x780]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x1, x21
bl	0x1974848e0
cbz	x0, loc_19c557fb4 ; ⤵ 0xc
fmov	d8, #10.00000000
b	loc_19c558004 ; ⤵ 0x54
0x19c557fb4:  ; loc_19c557fb4
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c0] ; sel_mainScreen
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c8] ; sel__referenceBounds
bl	0x1974848e0
bl	0x1974845f4
adrp	x8, 0x19c55e000
ldr	d1, [x8, #0xb40]  ;= 568
fcmp	d0, d1
fmov	d0, #10.00000000
fmov	d1, #12.00000000
fcsel	d8, d1, d0, gt
mov	x0, x21
bl	0x1974848e8
0x19c558004:  ; loc_19c558004
mov	x0, x20
bl	0x1974848e8
0x19c55800c:  ; loc_19c55800c
mov	x0, x19
bl	0x1974848e8
0x19c558014:  ; loc_19c558014
mov	v0.16b, v8.16b
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
ret
_CCUIGlyphToEdgePadding:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
cmp	x0, #0x6
b.ne	loc_19c55808c ; ⤵ 0x48
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x780] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x3b0] ; sel_currentDevice
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x3b8] ; sel_userInterfaceIdiom
mov	x1, x21
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c558094 ; ⤵ 0x14
fmov	d8, #12.00000000
b	loc_19c558118 ; ⤵ 0x90
0x19c55808c:  ; loc_19c55808c
fmov	d8, #6.00000000
b	loc_19c558120 ; ⤵ 0x90
0x19c558094:  ; loc_19c558094
ldr	x0, [x22, #0x780]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x1, x21
bl	0x1974848e0
cbz	x0, loc_19c5580c0 ; ⤵ 0xc
fmov	d8, #10.00000000
b	loc_19c558110 ; ⤵ 0x54
0x19c5580c0:  ; loc_19c5580c0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c0] ; sel_mainScreen
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c8] ; sel__referenceBounds
bl	0x1974848e0
bl	0x1974845f4
adrp	x8, 0x19c55e000
ldr	d1, [x8, #0xb40]  ;= 568
fcmp	d0, d1
fmov	d0, #10.00000000
fmov	d1, #12.00000000
fcsel	d8, d1, d0, gt
mov	x0, x21
bl	0x1974848e8
0x19c558110:  ; loc_19c558110
mov	x0, x20
bl	0x1974848e8
0x19c558118:  ; loc_19c558118
mov	x0, x19
bl	0x1974848e8
0x19c558120:  ; loc_19c558120
mov	v0.16b, v8.16b
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
ret
-[CCUIControlCenterButton setNaturalHeight:]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x850] ; _OBJC_IVAR_$_CCUIControlCenterButton._naturalHeight
ldr	d1, [x0, x8]
fcmp	d1, d0
b.eq	loc_19c55815c ; ⤵ 0x14
str	d0, [x0, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x160] ; sel_invalidateIntrinsicContentSize
b	0x1974848e0
0x19c55815c:  ; loc_19c55815c
ret
-[CCUIControlCenterButton isInternal]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x168] ; sel_delegate
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x170] ; sel_isInternal
bl	0x1974848e0
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[CCUIControlCenterButton _calculateRectForGlyph:rectForLabel:ignoringBounds:]:
sub	sp, sp, #0x110
stp	d15, d14, [sp, #0x70]
stp	d13, d12, [sp, #0x80]
stp	d11, d10, [sp, #0x90]
stp	d9, d8, [sp, #0xa0]
stp	x28, x27, [sp, #0xb0]
stp	x26, x25, [sp, #0xc0]
stp	x24, x23, [sp, #0xd0]
stp	x22, x21, [sp, #0xe0]
stp	x20, x19, [sp, #0xf0]
stp	fp, lr, [sp, #0x100]
add	fp, sp, #0x100
mov	x22, x4
mov	x20, x3
mov	x19, x2
mov	x23, x0
cbz	w22, loc_19c558224 ; ⤵ 0x38
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x140] ; sel_naturalHeight
mov	x0, x23
mov	x1, x21
bl	0x1974848e0
mov	v8.16b, v0.16b
mov	x0, x23
mov	x1, x21
bl	0x1974848e0
mov	v1.16b, v0.16b
mov	v0.16b, v8.16b
bl	0x1974881b4
b	loc_19c558234 ; ⤵ 0x14
0x19c558224:  ; loc_19c558224
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x50] ; sel_bounds
mov	x0, x23
bl	0x1974848e0
0x19c558234:  ; loc_19c558234
stp	d0, d2, [sp, #0x60]
mov	v13.16b, v1.16b
mov	v14.16b, v3.16b
adrp	x26, 0x1a5909000
ldr	x26, [x26] ; __got._CGRectZero
adrp	x27, 0x1a745b000
ldr	x0, [x27, #0x780] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x3b0] ; sel_currentDevice
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x25, [x8, #0x3b8] ; sel_userInterfaceIdiom
mov	x1, x25
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c558290 ; ⤵ 0x10
fmov	d0, #10.00000000
str	d0, [sp, #0x48]
b	loc_19c55831c ; ⤵ 0x90
0x19c558290:  ; loc_19c558290
ldr	x0, [x27, #0x780]
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
mov	x1, x25
bl	0x1974848e0
cbz	x0, loc_19c5582c0 ; ⤵ 0x10
fmov	d0, #8.00000000
str	d0, [sp, #0x48]
b	loc_19c558314 ; ⤵ 0x58
0x19c5582c0:  ; loc_19c5582c0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c0] ; sel_mainScreen
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c8] ; sel__referenceBounds
bl	0x1974848e0
bl	0x1974845f4
adrp	x8, 0x19c55e000
ldr	d1, [x8, #0xb40]  ;= 568
fcmp	d0, d1
fmov	d0, #8.00000000
fmov	d1, #10.00000000
fcsel	d0, d1, d0, gt
str	d0, [sp, #0x48]
mov	x0, x25
bl	0x1974848e8
0x19c558314:  ; loc_19c558314
mov	x0, x24
bl	0x1974848e8
0x19c55831c:  ; loc_19c55831c
ldp	d15, d10, [x26]
ldp	d12, d8, [x26, #0x10]
mov	x0, x21
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x150] ; sel__currentState
mov	x0, x23
bl	0x1974848e0
mov	x2, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x158] ; sel__glyphImageForState:
mov	x0, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
mov	v0.16b, v15.16b
mov	v1.16b, v10.16b
mov	v11.16b, v12.16b
mov	v3.16b, v8.16b
cbz	x21, loc_19c558430 ; ⤵ 0xc4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
mov	x0, x21
bl	0x1974848e0
str	d8, [sp, #0x38]
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x50] ; sel_bounds
mov	x0, x23
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x180] ; sel_contentRectForBounds:
mov	x0, x23
bl	0x1974848e0
str	d10, [sp, #0x40]
mov	v10.16b, v15.16b
mov	v15.16b, v13.16b
mov	v13.16b, v2.16b
mov	v11.16b, v14.16b
mov	v14.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x188] ; sel_imageEdgeInsets
mov	x0, x23
bl	0x1974848e0
fadd	d1, d1, d3
fsub	d1, d13, d1
mov	v13.16b, v15.16b
mov	v15.16b, v10.16b
ldp	d4, d6, [sp, #0x60]
fadd	d0, d0, d2
fsub	d0, d14, d0
mov	v14.16b, v11.16b
fminnm	d1, d8, d1
fminnm	d0, d9, d0
fdiv	d1, d8, d1
fdiv	d0, d9, d0
fmaxnm	d0, d1, d0
fdiv	d2, d8, d0
ldp	d8, d10, [sp, #0x38]
fdiv	d3, d9, d0
str	xzr, [sp]
mov	v0.16b, v15.16b
mov	v1.16b, v10.16b
mov	v5.16b, v13.16b
mov	v7.16b, v14.16b
bl	0x1974847cc
mov	v11.16b, v2.16b
0x19c558430:  ; loc_19c558430
adrp	x8, 0x1a745b000
ldrsw	x25, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x8, [x23, x25]
cbz	x8, loc_19c558758 ; ⤵ 0x31c
str	d0, [sp, #0x30]
str	d3, [sp, #0x50]
mov	v15.16b, v1.16b
adrp	x8, 0x1a745b000
ldrsw	x24, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x0, [x23, x24]
bl	_CCUIGlyphToEdgePadding
ldr	d12, [sp, #0x68]
fsub	d8, d12, d0
ldr	x0, [x23, x24]
bl	_CCUILabelToEdgePadding
fmov	d1, #-2.00000000
fmul	d0, d0, d1
fadd	d0, d8, d0
str	d11, [sp, #0x58]
fsub	d0, d0, d11
ldr	x0, [x23, x25]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x190] ; sel_sizeThatFits:
mov	v1.16b, v14.16b
bl	0x1974848e0
mov	v8.16b, v0.16b
mov	v10.16b, v1.16b
ldr	x0, [x23, x24]
bl	_CCUILabelToEdgePadding
mov	v11.16b, v0.16b
ldr	x0, [x23, x24]
bl	_CCUILabelToEdgePadding
fadd	d0, d11, d0
fsub	d0, d12, d0
fminnm	d0, d8, d0
fminnm	d1, d10, d14
tst	w22, #0x1
fcsel	d0, d8, d0, ne
fcsel	d1, d10, d1, ne
bl	0x1974881b4
str	xzr, [sp]
ldr	d4, [sp, #0x60]
mov	v5.16b, v13.16b
mov	v6.16b, v12.16b
mov	v7.16b, v14.16b
bl	0x1974847cc
mov	v9.16b, v0.16b
mov	v10.16b, v1.16b
mov	v12.16b, v2.16b
mov	v8.16b, v3.16b
cbz	x21, loc_19c5585c0 ; ⤵ 0xc8
ldr	x8, [x23, x25]
cbz	x8, loc_19c5585c0 ; ⤵ 0xc0
stp	d13, d14, [sp, #0x20]
ldr	x0, [x23, x24]
bl	_CCUIGlyphToEdgePadding
mov	v11.16b, v8.16b
str	d0, [sp, #0x10]
ldr	x0, [x23, x24]
bl	_CCUILabelToEdgePadding
str	d0, [sp, #0x8]
ldr	d14, [sp, #0x30]
mov	v0.16b, v14.16b
mov	v8.16b, v15.16b
mov	v1.16b, v8.16b
ldp	d13, d15, [sp, #0x50]
mov	v2.16b, v15.16b
mov	v3.16b, v13.16b
bl	0x197484610
ldr	d1, [sp, #0x48]
fadd	d0, d1, d0
str	d0, [sp, #0x40]
mov	v0.16b, v9.16b
mov	v1.16b, v10.16b
mov	v2.16b, v12.16b
mov	v3.16b, v11.16b
bl	0x197484610
ldr	d1, [sp, #0x40]
fadd	d0, d1, d0
str	d0, [sp, #0x18]
mov	v0.16b, v9.16b
stp	d11, d10, [sp, #0x38]
mov	v1.16b, v10.16b
mov	v2.16b, v12.16b
mov	v3.16b, v11.16b
mov	v9.16b, v8.16b
bl	0x1974845f4
mov	v10.16b, v0.16b
mov	v0.16b, v14.16b
mov	v1.16b, v9.16b
mov	v2.16b, v15.16b
mov	v3.16b, v13.16b
bl	0x1974845f4
ldr	d3, [sp, #0x18]
fmaxnm	d1, d10, d0
cbz	w22, loc_19c5585d0 ; ⤵ 0x24
mov	v0.16b, v3.16b
bl	0x1974881b4
ldr	d8, [sp, #0x28]
b	loc_19c5585f0 ; ⤵ 0x34
0x19c5585c0:  ; loc_19c5585c0
mov	v1.16b, v15.16b
ldp	d3, d11, [sp, #0x50]
mov	v15.16b, v9.16b
b	loc_19c558754 ; ⤵ 0x188
0x19c5585d0:  ; loc_19c5585d0
ldp	d2, d0, [sp, #0x8]
fadd	d0, d0, d2
ldr	d2, [sp, #0x68]
fsub	d0, d2, d0
fminnm	d0, d0, d3
ldr	d8, [sp, #0x28]
fminnm	d1, d8, d1
bl	0x1974881b4
0x19c5585f0:  ; loc_19c5585f0
str	xzr, [sp]
ldp	d4, d6, [sp, #0x60]
ldr	d5, [sp, #0x20]
mov	v7.16b, v8.16b
bl	0x1974847cc
mov	v15.16b, v0.16b
mov	v13.16b, v1.16b
mov	v14.16b, v2.16b
mov	v11.16b, v3.16b
bl	0x197484608
str	xzr, [sp]
mov	v1.16b, v9.16b
ldp	d3, d2, [sp, #0x50]
mov	v4.16b, v15.16b
mov	v5.16b, v13.16b
mov	v6.16b, v14.16b
mov	v7.16b, v11.16b
bl	0x197487984
mov	v9.16b, v0.16b
mov	v12.16b, v1.16b
mov	v10.16b, v2.16b
mov	v8.16b, v3.16b
bl	0x1974845f8
ldr	d1, [sp, #0x48]
fadd	d0, d1, d0
str	d0, [sp, #0x60]
mov	v0.16b, v15.16b
mov	v1.16b, v13.16b
mov	v2.16b, v14.16b
mov	v3.16b, v11.16b
bl	0x197484610
stp	d0, d9, [sp, #0x28]
mov	v0.16b, v9.16b
str	d12, [sp, #0x68]
mov	v1.16b, v12.16b
stp	d8, d10, [sp, #0x50]
mov	v2.16b, v10.16b
mov	v3.16b, v8.16b
mov	v8.16b, v13.16b
mov	v13.16b, v14.16b
mov	v14.16b, v15.16b
mov	v15.16b, v11.16b
bl	0x197484610
ldr	d1, [sp, #0x28]
fsub	d0, d1, d0
ldr	d11, [sp, #0x48]
fsub	d0, d0, d11
movi	v1.16b, #0
fmax	d2, d0, d1
str	xzr, [sp]
ldr	d0, [sp, #0x60]
ldp	d3, d1, [sp, #0x38]
mov	v4.16b, v14.16b
mov	v5.16b, v8.16b
mov	v6.16b, v13.16b
mov	v7.16b, v15.16b
bl	0x197487984
str	d0, [sp, #0x60]
mov	v10.16b, v1.16b
mov	v9.16b, v2.16b
mov	v12.16b, v3.16b
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x18] ; __got._UIApp
ldr	x0, [x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x198] ; sel_userInterfaceLayoutDirection
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c558744 ; ⤵ 0x44
mov	v0.16b, v14.16b
mov	v1.16b, v8.16b
mov	v2.16b, v13.16b
mov	v3.16b, v15.16b
bl	0x197484608
mov	v15.16b, v0.16b
mov	v1.16b, v10.16b
mov	v2.16b, v9.16b
mov	v3.16b, v12.16b
bl	0x1974845f8
fadd	d0, d11, d0
mov	v8.16b, v12.16b
ldr	d1, [sp, #0x68]
ldp	d3, d11, [sp, #0x50]
mov	v12.16b, v9.16b
b	loc_19c558758 ; ⤵ 0x18
0x19c558744:  ; loc_19c558744
mov	v8.16b, v12.16b
ldp	d15, d1, [sp, #0x60]
ldp	d3, d11, [sp, #0x50]
mov	v12.16b, v9.16b
0x19c558754:  ; loc_19c558754
ldr	d0, [sp, #0x30]
0x19c558758:  ; loc_19c558758
stp	d15, d10, [x20]
stp	d12, d8, [x20, #0x10]
stp	d0, d1, [x19]
stp	d11, d3, [x19, #0x10]
mov	x0, x21
ldp	fp, lr, [sp, #0x100]
ldp	x20, x19, [sp, #0xf0]
ldp	x22, x21, [sp, #0xe0]
ldp	x24, x23, [sp, #0xd0]
ldp	x26, x25, [sp, #0xc0]
ldp	x28, x27, [sp, #0xb0]
ldp	d9, d8, [sp, #0xa0]
ldp	d11, d10, [sp, #0x90]
ldp	d13, d12, [sp, #0x80]
ldp	d15, d14, [sp, #0x70]
add	sp, sp, #0x110
b	0x1974848e8
-[CCUIControlCenterButton _setButtonType:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x9, [x19, x8]
cmp	x9, x2
b.ne	loc_19c5587cc ; ⤵ 0x10
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
0x19c5587cc:  ; loc_19c5587cc
str	x2, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1a0] ; sel__updateNaturalHeight
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848e0
-[CCUIControlCenterButton _isCircleButton]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x0, x8]
orr	x8, x8, #0x2
cmp	x8, #0x3
cset	w0, eq
ret
-[CCUIControlCenterButton _isRectButton]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x0, x8]
sub	x8, x8, #0x2
cmp	x8, #0x3
b.hi	loc_19c558840 ; ⤵ 0x18
and	x8, x8, #0xf
mov	w9, #0xd
lsr	w8, w9, w8
and	w0, w8, #0x1
ret
0x19c558840:  ; loc_19c558840
mov	w0, #0
ret
-[CCUIControlCenterButton _isRectTextButton]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x0, x8]
cmp	x8, #0x5
cset	w0, eq
ret
-[CCUIControlCenterButton _isTextButton]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x0, x8]
sub	x8, x8, #0x5
cmp	x8, #0x2
cset	w0, cc
ret
-[CCUIControlCenterButton _isCapsuleButton]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x0, x8]
cmp	x8, #0x6
cset	w0, eq
ret
-[CCUIControlCenterButton _effectiveSelectedColor]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x840] ; _OBJC_IVAR_$_CCUIControlCenterButton._selectedColor
ldr	x0, [x0, x8]
bl	0x1974848ec
mov	x19, x0
bl	0x1974862a4
cbz	w0, loc_19c5588e4 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1a8] ; sel_ccuiAccessibilityDarkColorVariant
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
mov	x19, x20
0x19c5588e4:  ; loc_19c5588e4
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848b8
-[CCUIControlCenterButton sizeThatFits:]:
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1b0] ; sel_intrinsicContentSize
b	0x1974848e0
-[CCUIControlCenterButton setFrame:]:
sub	sp, sp, #0x60
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	v8.16b, v3.16b
mov	v9.16b, v2.16b
mov	v10.16b, v1.16b
mov	v11.16b, v0.16b
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1b8] ; sel_frame
bl	0x1974848e0
mov	v12.16b, v2.16b
mov	v13.16b, v3.16b
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1c0] ; sel_setFrame:
mov	x0, sp
mov	v0.16b, v11.16b
mov	v1.16b, v10.16b
mov	v2.16b, v9.16b
mov	v3.16b, v8.16b
bl	0x1974848e4
fcmp	d12, d9
fccmp	d13, d8, #0, eq
b.eq	loc_19c5589b0 ; ⤵ 0x34
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1c8] ; sel__updateGlyphAndTextForStateChange
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1a0] ; sel__updateNaturalHeight
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
mov	x0, x19
bl	0x1974848e0
0x19c5589b0:  ; loc_19c5589b0
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x60
ret
-[CCUIControlCenterButton setBounds:]:
sub	sp, sp, #0x60
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	v8.16b, v3.16b
mov	v9.16b, v2.16b
mov	v10.16b, v1.16b
mov	v11.16b, v0.16b
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x50] ; sel_bounds
bl	0x1974848e0
mov	v12.16b, v2.16b
mov	v13.16b, v3.16b
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1d0] ; sel_setBounds:
mov	x0, sp
mov	v0.16b, v11.16b
mov	v1.16b, v10.16b
mov	v2.16b, v9.16b
mov	v3.16b, v8.16b
bl	0x1974848e4
fcmp	d12, d9
fccmp	d13, d8, #0, eq
b.eq	loc_19c558a7c ; ⤵ 0x34
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1c8] ; sel__updateGlyphAndTextForStateChange
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1a0] ; sel__updateNaturalHeight
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
mov	x0, x19
bl	0x1974848e0
0x19c558a7c:  ; loc_19c558a7c
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x60
ret
-[CCUIControlCenterButton layoutSubviews]:
sub	sp, sp, #0x60
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x148] ; sel__calculateRectForGlyph:rectForLabel:ignoringBounds:
add	x2, sp, #0x20
mov	x3, sp
mov	w4, #0
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x854] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImageView
ldr	x0, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x1c0] ; sel_setFrame:
ldp	d0, d1, [sp, #0x20]
ldp	d2, d3, [sp, #0x30]
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x858] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateGlyphImageView
ldr	x0, [x19, x8]
ldp	d0, d1, [sp, #0x20]
ldp	d2, d3, [sp, #0x30]
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x19, x8]
ldp	d0, d1, [sp]
ldp	d2, d3, [sp, #0x10]
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x0, [x19, x8]
ldp	d0, d1, [sp]
ldp	d2, d3, [sp, #0x10]
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1d8] ; sel_ccuiPunchOutMaskedContainer
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1e0] ; sel_setNeedsLayout
bl	0x1974848e0
mov	x0, x19
bl	0x1974848e8
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
add	sp, sp, #0x60
ret
-[CCUIControlCenterButton font]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x0, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1e8] ; sel_font
b	0x1974848e0
-[CCUIControlCenterButton setFont:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x20, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x1f0] ; sel_setFont:
mov	x0, x2
bl	0x1974848ec
mov	x22, x0
mov	x0, x20
mov	x1, x21
mov	x2, x22
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x0, [x19, x8]
mov	x1, x21
mov	x2, x22
bl	0x1974848e0
mov	x0, x22
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1e0] ; sel_setNeedsLayout
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848e0
-[CCUIControlCenterButton numberOfLines]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x0, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1f8] ; sel_numberOfLines
b	0x1974848e0
-[CCUIControlCenterButton setNumberOfLines:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x20, x8]
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x200] ; sel_setNumberOfLines:
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x0, [x20, x8]
mov	x1, x21
mov	x2, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1e0] ; sel_setNeedsLayout
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848e0
-[CCUIControlCenterButton text]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x0, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x208] ; sel_text
b	0x1974848e0
-[CCUIControlCenterButton setText:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
mov	x0, x2
bl	0x1974848ec
mov	x20, x0
adrp	x8, 0x1a745b000
ldrsw	x23, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x208] ; sel_text
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x138] ; sel_isEqualToString:
mov	x0, x20
mov	x2, x21
bl	0x1974848e0
mov	x22, x0
mov	x0, x21
bl	0x1974848e8
tbnz	w22, #0, loc_19c558d2c ; ⤵ 0x18
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x210] ; sel__removeAllAnimations:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x1974848e0
0x19c558d2c:  ; loc_19c558d2c
ldr	x0, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x80] ; sel_setText:
mov	x1, x21
mov	x2, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x0, [x19, x8]
mov	x1, x21
mov	x2, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x160] ; sel_invalidateIntrinsicContentSize
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1e0] ; sel_setNeedsLayout
mov	x0, x19
bl	0x1974848e0
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x1974848e8
-[CCUIControlCenterButton setRoundCorners:]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x838] ; _OBJC_IVAR_$_CCUIControlCenterButton._roundCorners
ldr	x9, [x0, x8]
cmp	x9, x2
b.ne	loc_19c558dac ; ⤵ 0x8
ret
0x19c558dac:  ; loc_19c558dac
str	x2, [x0, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
b	0x1974848e0
-[CCUIControlCenterButton setShowingMenu:]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x860] ; _OBJC_IVAR_$_CCUIControlCenterButton._showingMenu
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_19c558dd4 ; ⤵ 0x8
ret
0x19c558dd4:  ; loc_19c558dd4
strb	w2, [x0, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x218] ; sel__updateForStateChange
b	0x1974848e0
-[CCUIControlCenterButton setImage:forState:]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x19c560000
add	x8, x8, #0x314 ; "-[CCUIControlCenterButton setImage:forState:]"
str	x8, [sp]
adrp	x0, 0x1a5909000
add	x0, x0, #0x5f0 ; ___CFConstantStringClassReference
bl	0x19748474c
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
ret
-[CCUIControlCenterButton setBackgroundImage:forState:]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x19c560000
add	x8, x8, #0x342 ; "-[CCUIControlCenterButton setBackgroundImage:forState:]"
str	x8, [sp]
adrp	x0, 0x1a5909000
add	x0, x0, #0x5f0 ; ___CFConstantStringClassReference
bl	0x19748474c
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
ret
-[CCUIControlCenterButton _glyphImageForState:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
cmp	x2, #0x1
b.ne	loc_19c558e6c ; ⤵ 0x18
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x220] ; sel_selectedGlyphImage
bl	0x1974848e0
mov	fp, fp
b	loc_19c558e7c ; ⤵ 0x14
0x19c558e6c:  ; loc_19c558e6c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x228] ; sel_glyphImage
bl	0x1974848e0
mov	fp, fp
0x19c558e7c:  ; loc_19c558e7c
bl	0x1974848f8
mov	x19, x0
bl	0x1974848b0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[CCUIControlCenterButton _updateNaturalHeight]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x19, x8]
cmp	x8, #0x6
b.hi	loc_19c558f20 ; ⤵ 0x64
adrp	x9, 0x19c558000
add	x9, x9, #0xf90
ldrsw	x8, [x9, x8, lsl #0x2]
add	x8, x8, x9
br	x8
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x780] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3b0] ; sel_currentDevice
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3b8] ; sel_userInterfaceIdiom
bl	0x1974848e0
cmp	x0, #0x1
cset	w8, eq
adrp	x9, 0x19c55e000
add	x9, x9, #0xb70
ldr	d8, [x9, w8, uxtw #0x3]
mov	x0, x20
bl	0x1974848e8
b	loc_19c558f70 ; ⤵ 0x54
0x19c558f20:  ; loc_19c558f20
fmov	d8, #1.00000000
b	loc_19c558f70 ; ⤵ 0x4c
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x864] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImage
ldr	x0, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
bl	0x1974848e0
mov	v8.16b, v1.16b
b	loc_19c558f70 ; ⤵ 0x2c
bl	_CCUICircleButtonSize
mov	v8.16b, v0.16b
b	loc_19c558f70 ; ⤵ 0x20
adrp	x8, 0x19c55e000
ldr	d8, [x8, #0xb50]  ;= 47
b	loc_19c558f70 ; ⤵ 0x14
fmov	d8, #26.00000000
b	loc_19c558f70 ; ⤵ 0xc
adrp	x8, 0x19c55e000
ldr	d8, [x8, #0xb48]  ;= 44
0x19c558f70:  ; loc_19c558f70
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x230] ; sel_setNaturalHeight:
mov	v0.16b, v8.16b
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
b	0x1974848e0
.long	0xffffff98 ; (probably a jump-table)
.long	0xffffffb8 ; (probably a jump-table)
.long	0xffffff44 ; (probably a jump-table)
.long	0xffffffd8 ; (probably a jump-table)
.long	0xffffffc4 ; (probably a jump-table)
.long	0xffffff44 ; (probably a jump-table)
.long	0xffffffd0 ; (probably a jump-table)
_CCUICircleButtonSize:
stp	d9, d8, [sp, #-0x50]!
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x780] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x3b0] ; sel_currentDevice
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x3b8] ; sel_userInterfaceIdiom
mov	x1, x21
bl	0x1974848e0
adrp	x23, 0x19c55e000
cmp	x0, #0x1
b.ne	loc_19c55900c ; ⤵ 0xc
ldr	d8, [x23, #0xb50]  ;= 47
b	loc_19c559094 ; ⤵ 0x8c
0x19c55900c:  ; loc_19c55900c
ldr	x0, [x22, #0x780]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x1, x21
bl	0x1974848e0
cbz	x0, loc_19c559038 ; ⤵ 0xc
ldr	d8, [x23, #0xb50]  ;= 47
b	loc_19c55908c ; ⤵ 0x58
0x19c559038:  ; loc_19c559038
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c0] ; sel_mainScreen
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c8] ; sel__referenceBounds
bl	0x1974848e0
bl	0x1974845f4
adrp	x8, 0x19c55e000
ldr	d1, [x8, #0xb58]  ;= 667
fcmp	d0, d1
cset	w8, gt
adrp	x9, 0x19c55e000
add	x9, x9, #0xb80
ldr	d8, [x9, w8, uxtw #0x3]
mov	x0, x21
bl	0x1974848e8
0x19c55908c:  ; loc_19c55908c
mov	x0, x20
bl	0x1974848e8
0x19c559094:  ; loc_19c559094
mov	x0, x19
bl	0x1974848e8
mov	v0.16b, v8.16b
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
ldp	d9, d8, [sp], #0x50
ret
-[CCUIControlCenterButton _drawingAsSelected]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x40] ; sel__isRectButton
bl	0x1974848e0
tbnz	w0, #0, loc_19c559104 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x38] ; sel__isCircleButton
mov	x0, x19
bl	0x1974848e0
tbnz	w0, #0, loc_19c559104 ; ⤵ 0x18
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x48] ; sel__isCapsuleButton
mov	x0, x19
bl	0x1974848e0
cbz	w0, loc_19c559150 ; ⤵ 0x50
0x19c559104:  ; loc_19c559104
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x238] ; sel__drawingAsSelected
mov	x0, sp
bl	0x1974848e4
tbz	w0, #0, loc_19c559130 ; ⤵ 0xc
orr	w0, wzr, #0x1
b	loc_19c559140 ; ⤵ 0x14
0x19c559130:  ; loc_19c559130
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x240] ; sel_isShowingMenu
mov	x0, x19
bl	0x1974848e0
0x19c559140:  ; loc_19c559140
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
0x19c559150:  ; loc_19c559150
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x248] ; sel_isSelected
mov	x0, x19
bl	0x1974848e0
cbz	w0, loc_19c559140 ; ⤴ -0x20
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x250] ; sel_isHighlighted
mov	x0, x19
bl	0x1974848e0
eor	w0, w0, #0x1
b	loc_19c559140 ; ⤴ -0x38
-[CCUIControlCenterButton _currentState]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x258] ; sel_isEnabled
bl	0x1974848e0
cbz	w0, loc_19c5591b0 ; ⤵ 0x18
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x238] ; sel__drawingAsSelected
mov	x0, x19
bl	0x1974848e0
b	loc_19c5591b4 ; ⤵ 0x8
0x19c5591b0:  ; loc_19c5591b0
orr	w0, wzr, #0x2
0x19c5591b4:  ; loc_19c5591b4
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]:
sub	sp, sp, #0x150
stp	d9, d8, [sp, #0xe0]
stp	x28, x27, [sp, #0xf0]
stp	x26, x25, [sp, #0x100]
stp	x24, x23, [sp, #0x110]
stp	x22, x21, [sp, #0x120]
stp	x20, x19, [sp, #0x130]
stp	fp, lr, [sp, #0x140]
add	fp, sp, #0x140
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x150] ; sel__currentState
bl	0x1974848e0
mov	x2, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x158] ; sel__glyphImageForState:
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x70] ; sel__isTextButton
mov	x0, x19
mov	x1, x24
bl	0x1974848e0
cbz	w0, loc_19c559254 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x260] ; sel_effectWithControlState:inContext:
orr	w3, wzr, #0x3
mov	x1, x23
mov	x2, #0
bl	0x1974848e0
mov	fp, fp
b	loc_19c5592e4 ; ⤵ 0x94
0x19c559254:  ; loc_19c559254
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x40] ; sel__isRectButton
mov	x0, x19
bl	0x1974848e0
cbz	w0, loc_19c559290 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x260] ; sel_effectWithControlState:inContext:
orr	w3, wzr, #0x2
mov	x1, x23
mov	x2, #0
bl	0x1974848e0
mov	fp, fp
b	loc_19c5592e4 ; ⤵ 0x58
0x19c559290:  ; loc_19c559290
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x38] ; sel__isCircleButton
mov	x0, x19
bl	0x1974848e0
mov	x8, x0
adrp	x9, 0x1a745b000
ldr	x0, [x9, #0x758] ; CCUIControlCenterVisualEffect
adrp	x9, 0x1a745b000
ldr	x23, [x9, #0x260] ; sel_effectWithControlState:inContext:
cbz	w8, loc_19c5592d0 ; ⤵ 0x1c
orr	w3, wzr, #0x1
mov	x1, x23
mov	x2, #0
bl	0x1974848e0
mov	fp, fp
b	loc_19c5592e4 ; ⤵ 0x18
0x19c5592d0:  ; loc_19c5592d0
mov	x1, x23
mov	x2, #0
mov	x3, #0
bl	0x1974848e0
mov	fp, fp
0x19c5592e4:  ; loc_19c5592e4
bl	0x1974848f8
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x258] ; sel_isEnabled
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
cmp	w0, #0
orr	w8, wzr, #0x1
cinc	x25, x8, eq
mov	x0, x19
mov	x1, x24
bl	0x1974848e0
mov	w26, #0xc2000000
cbz	w0, loc_19c559340 ; ⤵ 0x24
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
orr	w3, wzr, #0x3
mov	x1, x23
mov	x2, x25
bl	0x1974848e0
mov	fp, fp
b	loc_19c5593c0 ; ⤵ 0x84
0x19c559340:  ; loc_19c559340
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x40] ; sel__isRectButton
mov	x0, x19
bl	0x1974848e0
cbz	w0, loc_19c559374 ; ⤵ 0x24
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
orr	w3, wzr, #0x2
mov	x1, x23
mov	x2, x25
bl	0x1974848e0
mov	fp, fp
b	loc_19c5593c0 ; ⤵ 0x50
0x19c559374:  ; loc_19c559374
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x38] ; sel__isCircleButton
mov	x0, x19
bl	0x1974848e0
mov	x8, x0
adrp	x9, 0x1a745b000
ldr	x0, [x9, #0x758] ; CCUIControlCenterVisualEffect
cbz	w8, loc_19c5593ac ; ⤵ 0x1c
orr	w3, wzr, #0x1
mov	x1, x23
mov	x2, x25
bl	0x1974848e0
mov	fp, fp
b	loc_19c5593c0 ; ⤵ 0x18
0x19c5593ac:  ; loc_19c5593ac
mov	x1, x23
mov	x2, x25
mov	x3, #0
bl	0x1974848e0
mov	fp, fp
0x19c5593c0:  ; loc_19c5593c0
bl	0x1974848f8
mov	x24, x0
adrp	x28, 0x1a745b000
ldr	x25, [x28, #0x730] ; _OBJC_CLASS_$_UIView
adrp	x27, 0x1a5909000
ldr	x27, [x27, #0x28] ; __got.__NSConcreteStackBlock
str	x27, [sp, #0xa0]
stp	w26, wzr, [sp, #0xa8]
adrp	x8, 0x19c559000
add	x8, x8, #0x600 ; ___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke
str	x8, [sp, #0xb0]
adrp	x8, 0x1a5909000
add	x8, x8, #0x190 ; ___block_descriptor_tmp
str	x8, [sp, #0xb8]
mov	x0, x19
bl	0x1974848ec
mov	x23, x0
str	x23, [sp, #0xc0]
mov	x0, x20
bl	0x1974848ec
mov	x19, x0
str	x19, [sp, #0xc8]
mov	x0, x22
bl	0x1974848ec
mov	x20, x0
str	x20, [sp, #0xd0]
mov	x0, x24
bl	0x1974848ec
mov	x22, x0
str	x22, [sp, #0xd8]
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x2b8] ; sel_performWithoutAnimation:
add	x2, sp, #0xa0
mov	x0, x25
mov	x1, x24
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x238] ; sel__drawingAsSelected
mov	x0, x23
bl	0x1974848e0
tbnz	w0, #0, loc_19c55950c ; ⤵ 0xac
mov	x0, x23
mov	x1, x21
bl	0x1974848e0
cmp	w0, #0
fmov	d0, #1.00000000
movi	v1.16b, #0
fcsel	d8, d1, d0, ne
tbz	w0, #0, loc_19c55950c ; ⤵ 0x8c
ldr	x21, [x28, #0x730]
str	x27, [sp, #0x10]
stp	w26, wzr, [sp, #0x18]
adrp	x8, 0x19c559000
add	x8, x8, #0xaa0 ; ___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke.201
str	x8, [sp, #0x20]
adrp	x8, 0x1a5909000
add	x8, x8, #0x220 ; ___block_descriptor_tmp.204
str	x8, [sp, #0x28]
mov	x0, x23
bl	0x1974848ec
mov	x25, x0
str	x25, [sp, #0x30]
str	d8, [sp, #0x38]
add	x2, sp, #0x10
mov	x0, x21
mov	x1, x24
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x0, [x25, x8]
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0xa0] ; sel_setAlpha:
mov	v0.16b, v8.16b
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x858] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateGlyphImageView
ldr	x0, [x25, x8]
mov	v0.16b, v8.16b
mov	x1, x21
bl	0x1974848e0
ldr	x0, [sp, #0x30]
b	loc_19c559590 ; ⤵ 0x88
0x19c55950c:  ; loc_19c55950c
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x760] ; _OBJC_CLASS_$_BSUIAnimationFactory
str	x27, [sp, #0x70]
stp	w26, wzr, [sp, #0x78]
adrp	x8, 0x19c559000
add	x8, x8, #0x984 ; ___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke.190
str	x8, [sp, #0x80]
adrp	x8, 0x1a5909000
add	x8, x8, #0x1c0 ; ___block_descriptor_tmp.193
str	x8, [sp, #0x88]
mov	x0, x23
bl	0x1974848ec
orr	x24, xzr, #0x3ff0000000000000
stp	x0, x24, [sp, #0x90]
str	x27, [sp, #0x40]
stp	w26, wzr, [sp, #0x48]
adrp	x8, 0x19c559000
add	x8, x8, #0x9ec ; ___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke.194
str	x8, [sp, #0x50]
adrp	x8, 0x1a5909000
add	x8, x8, #0x1f0 ; ___block_descriptor_tmp.198
str	x8, [sp, #0x58]
bl	0x1974848ec
stp	x0, x24, [sp, #0x60]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2c0] ; sel_addAlongsideAnimations:completion:
add	x2, sp, #0x70
add	x3, sp, #0x40
mov	x0, x21
bl	0x1974848e0
ldr	x0, [sp, #0x60]
bl	0x1974848e8
ldr	x0, [sp, #0x90]
0x19c559590:  ; loc_19c559590
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1e0] ; sel_setNeedsLayout
mov	x0, x23
bl	0x1974848e0
ldr	x0, [sp, #0xd8]
bl	0x1974848e8
ldr	x0, [sp, #0xd0]
bl	0x1974848e8
ldr	x0, [sp, #0xc8]
bl	0x1974848e8
ldr	x0, [sp, #0xc0]
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
mov	x0, x19
bl	0x1974848e8
ldp	fp, lr, [sp, #0x140]
ldp	x20, x19, [sp, #0x130]
ldp	x22, x21, [sp, #0x120]
ldp	x24, x23, [sp, #0x110]
ldp	x26, x25, [sp, #0x100]
ldp	x28, x27, [sp, #0xf0]
ldp	d9, d8, [sp, #0xe0]
add	sp, sp, #0x150
ret
___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke:
stp	x28, x27, [sp, #-0x60]!
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x25, [x8, #0x854] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImageView
ldp	x8, x2, [x19, #0x20]
ldr	x0, [x8, x25]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x268] ; sel_setImage:
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x26, [x8, #0x858] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateGlyphImageView
ldp	x8, x2, [x19, #0x20]
ldr	x0, [x8, x26]
mov	x1, x20
bl	0x1974848e0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x25]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x270] ; sel_layer
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x30] ; __got.___NSArray0__
ldr	x21, [x8]
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x278] ; sel_setFilters:
mov	x1, x22
mov	x2, x21
bl	0x1974848e0
mov	x0, x23
bl	0x1974848e8
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x27, [x9, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x8, x27]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
mov	x1, x22
mov	x2, x21
bl	0x1974848e0
mov	x0, x23
bl	0x1974848e8
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x26]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
mov	x1, x22
mov	x2, x21
bl	0x1974848e0
mov	x0, x23
bl	0x1974848e8
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x28, [x9, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x0, [x8, x28]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
mov	x1, x22
mov	x2, x21
bl	0x1974848e0
mov	x0, x23
bl	0x1974848e8
ldr	x0, [x19, #0x30]
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x280] ; sel_effectConfig
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x288] ; sel_contentConfig
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
mov	x0, x23
bl	0x1974848e8
ldr	x8, [x19, #0x20]
ldr	x2, [x8, x27]
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x290] ; sel_configureLayerView:
mov	x0, x21
mov	x1, x23
bl	0x1974848e0
ldr	x8, [x19, #0x20]
ldr	x2, [x8, x25]
mov	x0, x21
mov	x1, x23
bl	0x1974848e0
ldr	x0, [x19, #0x38]
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
mov	x0, x25
bl	0x1974848e8
ldr	x8, [x19, #0x20]
ldr	x2, [x8, x28]
mov	x0, x22
mov	x1, x23
bl	0x1974848e0
ldr	x8, [x19, #0x20]
ldr	x2, [x8, x26]
mov	x0, x22
mov	x1, x23
bl	0x1974848e0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x70] ; sel__isTextButton
bl	0x1974848e0
cbz	w0, loc_19c559880 ; ⤵ 0x5c
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x840] ; _OBJC_IVAR_$_CCUIControlCenterButton._selectedColor
ldr	x8, [x0, x8]
cbz	x8, loc_19c559880 ; ⤵ 0x48
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x258] ; sel_isEnabled
bl	0x1974848e0
cbz	w0, loc_19c559880 ; ⤵ 0x38
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x26]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x298] ; sel__effectiveSelectedColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c5598b0 ; ⤵ 0x34
0x19c559880:  ; loc_19c559880
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x26]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
ldr	x0, [x19, #0x38]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2b0] ; sel_contentsMultiplyColor
bl	0x1974848e0
mov	fp, fp
0x19c5598b0:  ; loc_19c5598b0
bl	0x1974848f8
bl	0x1974848f0
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2a0] ; sel_CGColor
bl	0x1974848e0
mov	x2, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2a8] ; sel_setContentsMultiplyColor:
mov	x0, x20
bl	0x1974848e0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
mov	x0, x21
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
ldp	x28, x27, [sp], #0x60
b	0x1974848e8
___copy_helper_block_:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x1
ldr	x0, [x19, #0x20]
bl	0x1974848ec
ldr	x0, [x19, #0x28]
bl	0x1974848ec
ldr	x0, [x19, #0x30]
bl	0x1974848ec
ldr	x0, [x19, #0x38]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848ec
___destroy_helper_block_:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x19, #0x20]
bl	0x1974848e8
ldr	x0, [x19, #0x28]
bl	0x1974848e8
ldr	x0, [x19, #0x30]
bl	0x1974848e8
ldr	x0, [x19, #0x38]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848e8
___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke.190:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
ldr	x0, [x8, x9]
ldr	d0, [x19, #0x28]  ;= 9.84179e-321
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0xa0] ; sel_setAlpha:
mov	x1, x20
bl	0x1974848e0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x858] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateGlyphImageView
ldr	x0, [x8, x9]
ldr	d0, [x19, #0x28]  ;= 9.84179e-321
mov	x1, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848e0
___copy_helper_block_.191:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.192:
ldr	x0, [x0, #0x20]
b	0x1974848e8
___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke.194:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x238] ; sel__drawingAsSelected
bl	0x1974848e0
tbnz	w0, #0, loc_19c559a38 ; ⤵ 0x28
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x258] ; sel_isEnabled
bl	0x1974848e0
tbz	w0, #0, loc_19c559a38 ; ⤵ 0x14
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
ret
0x19c559a38:  ; loc_19c559a38
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x8, x9]
ldr	d0, [x19, #0x28]  ;= 9.84179e-321
fmov	d8, #1.00000000
fsub	d0, d8, d0
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0xa0] ; sel_setAlpha:
mov	x1, x20
bl	0x1974848e0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x854] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImageView
ldr	x0, [x8, x9]
ldr	d0, [x19, #0x28]  ;= 9.84179e-321
fsub	d0, d8, d0
mov	x1, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
b	0x1974848e0
___copy_helper_block_.195:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.196:
ldr	x0, [x0, #0x20]
b	0x1974848e8
___60-[CCUIControlCenterButton _updateGlyphAndTextForStateChange]_block_invoke.201:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
ldr	x0, [x8, x9]
ldr	d0, [x19, #0x28]  ;= 9.84179e-321
fmov	d8, #1.00000000
fsub	d0, d8, d0
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0xa0] ; sel_setAlpha:
mov	x1, x20
bl	0x1974848e0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x854] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImageView
ldr	x0, [x8, x9]
ldr	d0, [x19, #0x28]  ;= 9.84179e-321
fsub	d0, d8, d0
mov	x1, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
b	0x1974848e0
___copy_helper_block_.202:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.203:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterButton _updateBackgroundForStateChange]:
stp	d9, d8, [sp, #-0x60]!
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x38] ; sel__isCircleButton
mov	x1, x22
bl	0x1974848e0
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x40] ; sel__isRectButton
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
cbz	w0, loc_19c559b80 ; ⤵ 0x1c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x70] ; sel__isTextButton
mov	x0, x19
bl	0x1974848e0
eor	w24, w0, #0x1
b	loc_19c559b84 ; ⤵ 0x8
0x19c559b80:  ; loc_19c559b80
mov	w24, #0
0x19c559b84:  ; loc_19c559b84
mov	x0, x19
mov	x1, x22
bl	0x1974848e0
cbz	w0, loc_19c559bbc ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldrsw	x25, [x8, #0x844] ; _OBJC_IVAR_$_CCUIControlCenterButton._backgroundFlatColorView
ldr	x21, [x19, x25]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2c8] ; sel_cornerRadius
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2d0] ; sel__setCornerRadius:
b	loc_19c559c04 ; ⤵ 0x4c
0x19c559bbc:  ; loc_19c559bbc
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
tbnz	w0, #0, loc_19c559be0 ; ⤵ 0x18
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x48] ; sel__isCapsuleButton
mov	x0, x19
bl	0x1974848e0
tbz	w0, #0, loc_19c559de4 ; ⤵ 0x208
0x19c559be0:  ; loc_19c559be0
adrp	x8, 0x1a745b000
ldrsw	x25, [x8, #0x844] ; _OBJC_IVAR_$_CCUIControlCenterButton._backgroundFlatColorView
ldr	x21, [x19, x25]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2c8] ; sel_cornerRadius
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2d8] ; sel__setContinuousCornerRadius:
0x19c559c04:  ; loc_19c559c04
mov	x0, x21
bl	0x1974848e0
0x19c559c0c:  ; loc_19c559c0c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2e0] ; sel_roundCorners
mov	x0, x19
bl	0x1974848e0
and	w21, w0, #0xf
ldr	x0, [x19, w25, sxtw]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x270] ; sel_layer
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2e8] ; sel_setMaskedCorners:
mov	x2, x21
bl	0x1974848e0
mov	x0, x22
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1a0] ; sel__updateNaturalHeight
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x168] ; sel_delegate
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x110] ; sel_controlCenterSystemAgent
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x118] ; sel_materialSettings
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
mov	x0, x23
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
adrp	x23, 0x1a745b000
ldr	x22, [x23, #0x740] ; _OBJC_CLASS_$_UIColor
cbz	x21, loc_19c559d10 ; ⤵ 0x48
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2f0] ; sel_cutOutOverlayWhite
mov	x0, x21
bl	0x1974848e0
mov	v8.16b, v0.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2f8] ; sel_cutOutOverlayAlpha
mov	x0, x21
bl	0x1974848e0
mov	v1.16b, v0.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x300] ; sel_colorWithWhite:alpha:
mov	v0.16b, v8.16b
mov	x0, x22
bl	0x1974848e0
mov	fp, fp
b	loc_19c559d34 ; ⤵ 0x28
0x19c559d10:  ; loc_19c559d10
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x300] ; sel_colorWithWhite:alpha:
adrp	x8, 0x19c55e000
ldr	d0, [x8, #0xb60]  ;= 0.61
adrp	x8, 0x19c55e000
ldr	d1, [x8, #0xb68] ; "333333\xc3?"  ;= 0.15
mov	x0, x22
bl	0x1974848e0
mov	fp, fp
0x19c559d34:  ; loc_19c559d34
bl	0x1974848f8
mov	x22, x0
sxtw	x25, w25
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x238] ; sel__drawingAsSelected
mov	x0, x19
bl	0x1974848e0
orr	w8, w20, w24
cmp	w8, #0x1
b.ne	loc_19c559da8 ; ⤵ 0x50
cbz	w0, loc_19c559da8 ; ⤵ 0x4c
cbz	w20, loc_19c559d7c ; ⤵ 0x1c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x298] ; sel__effectiveSelectedColor
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
b	loc_19c559d94 ; ⤵ 0x1c
0x19c559d7c:  ; loc_19c559d7c
cbz	w24, loc_19c559da8 ; ⤵ 0x2c
ldr	x0, [x23, #0x740]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x88] ; sel_whiteColor
bl	0x1974848e0
mov	fp, fp
0x19c559d94:  ; loc_19c559d94
bl	0x1974848f8
mov	x20, x0
mov	x0, x22
bl	0x1974848e8
mov	x22, x20
0x19c559da8:  ; loc_19c559da8
ldr	x0, [x19, x25]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x308] ; sel_setBackgroundColor:
mov	x2, x22
bl	0x1974848e0
mov	x0, x22
bl	0x1974848e8
mov	x0, x21
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
ldp	d9, d8, [sp], #0x60
b	0x1974848e8
0x19c559de4:  ; loc_19c559de4
adrp	x8, 0x1a745b000
ldr	w25, [x8, #0x844] ; _OBJC_IVAR_$_CCUIControlCenterButton._backgroundFlatColorView
b	loc_19c559c0c ; ⤴ -0x1e0
-[CCUIControlCenterButton _updateForStateChange]:
sub	sp, sp, #0x80
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	w21, #0xc2000000
adrp	x22, 0x1a5909000
ldr	x22, [x22, #0x28] ; __got.__NSConcreteStackBlock
str	x22, [sp, #0x28]
stp	w21, wzr, [sp, #0x30]
adrp	x8, 0x19c559000
add	x8, x8, #0xee4 ; ___48-[CCUIControlCenterButton _updateForStateChange]_block_invoke
str	x8, [sp, #0x38]
adrp	x8, 0x1a5909000
add	x8, x8, #0x250 ; ___block_descriptor_tmp.229
str	x8, [sp, #0x40]
bl	0x1974848ec
mov	x20, x0
str	x20, [sp, #0x48]
add	x0, sp, #0x28
bl	0x1974848fc
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x320] ; sel_animatesStateChanges
mov	x0, x20
bl	0x1974848e0
cbz	w0, loc_19c559eb4 ; ⤵ 0x5c
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x730] ; _OBJC_CLASS_$_UIView
str	x22, [sp]
stp	w21, wzr, [sp, #0x8]
adrp	x8, 0x19c559000
add	x8, x8, #0xfc8 ; ___48-[CCUIControlCenterButton _updateForStateChange]_block_invoke.232
str	x8, [sp, #0x10]
adrp	x8, 0x1a5909000
add	x8, x8, #0x280 ; ___block_descriptor_tmp.235
str	x8, [sp, #0x18]
mov	x0, x19
bl	0x1974848ec
str	x0, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x328] ; sel_animateWithDuration:animations:
fmov	d0, #0.25000000
mov	x2, sp
mov	x0, x20
bl	0x1974848e0
ldr	x0, [sp, #0x20]
bl	0x1974848e8
b	loc_19c559ec0 ; ⤵ 0x10
0x19c559eb4:  ; loc_19c559eb4
ldr	x8, [x19, #0x10]
mov	x0, x19
blr	x8
0x19c559ec0:  ; loc_19c559ec0
mov	x0, x19
bl	0x1974848e8
ldr	x0, [sp, #0x48]
bl	0x1974848e8
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
add	sp, sp, #0x80
ret
___48-[CCUIControlCenterButton _updateForStateChange]_block_invoke:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
ldr	x8, [x19, #0x20]
str	x8, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x218] ; sel__updateForStateChange
mov	x0, sp
bl	0x1974848e4
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1c8] ; sel__updateGlyphAndTextForStateChange
bl	0x1974848e0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
bl	0x1974848e0
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x168] ; sel_delegate
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x310] ; sel_button:didChangeState:
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x318] ; sel_respondsToSelector:
mov	x2, x21
bl	0x1974848e0
cbz	w0, loc_19c559f9c ; ⤵ 0x28
ldr	x0, [x19, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x150] ; sel__currentState
bl	0x1974848e0
mov	x3, x0
ldr	x2, [x19, #0x20]
mov	x0, x20
mov	x1, x21
bl	0x1974848e0
0x19c559f9c:  ; loc_19c559f9c
mov	x0, x20
bl	0x1974848e8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
___copy_helper_block_.227:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.228:
ldr	x0, [x0, #0x20]
b	0x1974848e8
___48-[CCUIControlCenterButton _updateForStateChange]_block_invoke.232:
ldr	x0, [x0, #0x20]
ldr	x1, [x0, #0x10]
br	x1
___copy_helper_block_.233:
add	x0, x0, #0x20
ldr	x1, [x1, #0x20]
orr	w2, wzr, #0x7
b	0x1974847fc
___destroy_helper_block_.234:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterButton setGlyphImage:selectedGlyphImage:name:]:
sub	sp, sp, #0xf0
stp	d9, d8, [sp, #0x80]
stp	x28, x27, [sp, #0x90]
stp	x26, x25, [sp, #0xa0]
stp	x24, x23, [sp, #0xb0]
stp	x22, x21, [sp, #0xc0]
stp	x20, x19, [sp, #0xd0]
stp	fp, lr, [sp, #0xe0]
add	fp, sp, #0xe0
mov	x22, x4
mov	x20, x3
mov	x21, x0
mov	x0, x2
bl	0x1974848ec
mov	x19, x0
mov	x0, x20
bl	0x1974848ec
mov	x20, x0
mov	x0, x22
bl	0x1974848ec
mov	x22, x0
mov	x24, #0
mov	x23, x24
cbz	x19, loc_19c55a1f0 ; ⤵ 0x1a8
cbz	x20, loc_19c55a1f0 ; ⤵ 0x1a4
adrp	x27, 0x1a745b000
ldr	x23, [x27, #0x768] ; _OBJC_CLASS_$_NSString
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x178] ; sel_size
mov	x0, x19
mov	x1, x24
bl	0x1974848e0
mov	v8.16b, v1.16b
mov	x0, x19
mov	x1, x24
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x26, [x8, #0x330] ; sel_stringWithFormat:
stp	d8, d0, [sp, #0x8]
str	x22, [sp]
adrp	x2, 0x1a5909000
add	x2, x2, #0x610 ; ___CFConstantStringClassReference
mov	x0, x23
mov	x1, x26
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
str	x0, [sp, #0x28]
ldr	x23, [x27, #0x768]
mov	x0, x20
mov	x1, x24
bl	0x1974848e0
mov	v8.16b, v1.16b
mov	x0, x20
mov	x1, x24
bl	0x1974848e0
stp	d8, d0, [sp, #0x8]
str	x22, [sp]
adrp	x2, 0x1a5909000
add	x2, x2, #0x630 ; ___CFConstantStringClassReference
mov	x0, x23
mov	x1, x26
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
str	x0, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x770] ; _OBJC_CLASS_$_SBFMappedImageCache
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x338] ; sel_systemAppPersistenteCache
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x27, x0
adrp	x28, 0x1a5909000
ldr	x28, [x28, #0x28] ; __got.__NSConcreteStackBlock
str	x28, [sp, #0x58]
mov	w25, #0xc2000000
stp	w25, wzr, [sp, #0x60]
adrp	x8, 0x19c55a000
add	x8, x8, #0x310 ; ___65-[CCUIControlCenterButton setGlyphImage:selectedGlyphImage:name:]_block_invoke
str	x8, [sp, #0x68]
adrp	x8, 0x1a5909000
add	x8, x8, #0x2b0 ; ___block_descriptor_tmp.253
str	x8, [sp, #0x70]
mov	x0, x19
bl	0x1974848ec
str	x0, [sp, #0x78]
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x348] ; sel_imageForKey:generatingIfNecessaryWithBlock:
add	x3, sp, #0x58
mov	x0, x27
mov	x1, x24
ldr	x26, [sp, #0x28]
mov	x2, x26
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
str	x28, [sp, #0x30]
stp	w25, wzr, [sp, #0x38]
adrp	x8, 0x19c55a000
add	x8, x8, #0x330 ; ___65-[CCUIControlCenterButton setGlyphImage:selectedGlyphImage:name:]_block_invoke.256
str	x8, [sp, #0x40]
adrp	x8, 0x1a5909000
add	x8, x8, #0x2e0 ; ___block_descriptor_tmp.259
str	x8, [sp, #0x48]
mov	x0, x20
bl	0x1974848ec
str	x0, [sp, #0x50]
add	x3, sp, #0x30
mov	x0, x27
mov	x1, x24
ldr	x25, [sp, #0x20]
mov	x2, x25
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
ldr	x0, [sp, #0x50]
bl	0x1974848e8
ldr	x0, [sp, #0x78]
bl	0x1974848e8
mov	x0, x27
bl	0x1974848e8
mov	x0, x25
bl	0x1974848e8
mov	x0, x26
bl	0x1974848e8
0x19c55a1f0:  ; loc_19c55a1f0
adrp	x8, 0x1a745b000
ldr	x25, [x8, #0x350] ; sel_flipsForRightToLeftLayoutDirection
mov	x0, x19
mov	x1, x25
bl	0x1974848e0
cbz	w0, loc_19c55a230 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x358] ; sel_imageFlippedForRightToLeftLayoutDirection
mov	x0, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x26, x0
mov	x0, x23
bl	0x1974848e8
mov	x23, x26
0x19c55a230:  ; loc_19c55a230
mov	x0, x20
mov	x1, x25
bl	0x1974848e0
cbz	w0, loc_19c55a268 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x358] ; sel_imageFlippedForRightToLeftLayoutDirection
mov	x0, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
mov	x0, x24
bl	0x1974848e8
mov	x24, x25
0x19c55a268:  ; loc_19c55a268
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x360] ; sel_setGlyphImage:
mov	x0, x21
mov	x2, x23
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x368] ; sel_setSelectedGlyphImage:
mov	x0, x21
mov	x2, x24
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x210] ; sel__removeAllAnimations:
orr	w2, wzr, #0x1
mov	x0, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
mov	x0, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x160] ; sel_invalidateIntrinsicContentSize
mov	x0, x21
bl	0x1974848e0
mov	x0, x24
bl	0x1974848e8
mov	x0, x23
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
mov	x0, x19
bl	0x1974848e8
ldp	fp, lr, [sp, #0xe0]
ldp	x20, x19, [sp, #0xd0]
ldp	x22, x21, [sp, #0xc0]
ldp	x24, x23, [sp, #0xb0]
ldp	x26, x25, [sp, #0xa0]
ldp	x28, x27, [sp, #0x90]
ldp	d9, d8, [sp, #0x80]
add	sp, sp, #0xf0
ret
___65-[CCUIControlCenterButton setGlyphImage:selectedGlyphImage:name:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x340] ; sel_ccuiAlphaOnlyImageForMaskImage
b	0x1974848e0
___copy_helper_block_.250:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.251:
ldr	x0, [x0, #0x20]
b	0x1974848e8
___65-[CCUIControlCenterButton setGlyphImage:selectedGlyphImage:name:]_block_invoke.256:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x340] ; sel_ccuiAlphaOnlyImageForMaskImage
b	0x1974848e0
___copy_helper_block_.257:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.258:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterButton _pressAction]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x168] ; sel_delegate
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x370] ; sel_buttonTapped:
mov	x2, x19
bl	0x1974848e0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848e8
-[CCUIControlCenterButton setEnabled:]:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x2
mov	x19, x0
str	x19, [sp, #0x10]
adrp	x21, 0x1a745b000
ldr	x8, [x21, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x18]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x258] ; sel_isEnabled
add	x0, sp, #0x10
bl	0x1974848e4
eor	w8, w0, w20
cmp	w8, #0x1
b.ne	loc_19c55a410 ; ⤵ 0x34
str	x19, [sp]
ldr	x8, [x21, #0x810]
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x378] ; sel_setEnabled:
mov	x0, sp
mov	x2, x20
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x218] ; sel__updateForStateChange
mov	x0, x19
bl	0x1974848e0
0x19c55a410:  ; loc_19c55a410
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
ret
-[CCUIControlCenterButton didMoveToSuperview]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x810] ; CCUIControlCenterButton
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x380] ; sel_didMoveToSuperview
mov	x0, sp
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1c8] ; sel__updateGlyphAndTextForStateChange
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1a0] ; sel__updateNaturalHeight
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
mov	x0, x19
bl	0x1974848e0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterButton cornerRadius]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x0, x8]
movi	v8.16b, #0
sub	x8, x8, #0x1
cmp	x8, #0x5
b.hi	loc_19c55a5cc ; ⤵ 0x108
adrp	x9, 0x19c55a000
add	x9, x9, #0x5e4
ldrsw	x8, [x9, x8, lsl #0x2]
add	x8, x8, x9
br	x8
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x780] ; _OBJC_CLASS_$_UIDevice
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x3b0] ; sel_currentDevice
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x3b8] ; sel_userInterfaceIdiom
mov	x1, x21
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c55a520 ; ⤵ 0xc
fmov	d8, #13.50000000
b	loc_19c55a5c4 ; ⤵ 0xa8
0x19c55a520:  ; loc_19c55a520
ldr	x0, [x22, #0x780]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x1, x21
bl	0x1974848e0
cbz	x0, loc_19c55a56c ; ⤵ 0x2c
fmov	d8, #12.00000000
b	loc_19c55a5bc ; ⤵ 0x74
bl	_CCUICircleButtonSize
fmov	d1, #0.50000000
fmul	d8, d0, d1
b	loc_19c55a5cc ; ⤵ 0x74
fmov	d8, #22.00000000
b	loc_19c55a5cc ; ⤵ 0x6c
fmov	d8, #13.00000000
b	loc_19c55a5cc ; ⤵ 0x64
0x19c55a56c:  ; loc_19c55a56c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c0] ; sel_mainScreen
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c8] ; sel__referenceBounds
bl	0x1974848e0
bl	0x1974845f4
adrp	x8, 0x19c55e000
ldr	d1, [x8, #0xb40]  ;= 568
fcmp	d0, d1
fmov	d0, #12.00000000
fmov	d1, #13.50000000
fcsel	d8, d1, d0, gt
mov	x0, x21
bl	0x1974848e8
0x19c55a5bc:  ; loc_19c55a5bc
mov	x0, x20
bl	0x1974848e8
0x19c55a5c4:  ; loc_19c55a5c4
mov	x0, x19
bl	0x1974848e8
0x19c55a5cc:  ; loc_19c55a5cc
mov	v0.16b, v8.16b
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
ret
.long	0xffffff68 ; (probably a jump-table)
.long	0xfffffef8 ; (probably a jump-table)
.long	0xffffff78 ; (probably a jump-table)
.long	0xfffffef8 ; (probably a jump-table)
.long	0xfffffef8 ; (probably a jump-table)
.long	0xffffff80 ; (probably a jump-table)
-[CCUIControlCenterButton ccuiPunchOutMaskForView:]:
stp	d13, d12, [sp, #-0x60]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x50] ; sel_bounds
mov	x0, x20
bl	0x1974848e0
mov	v9.16b, v0.16b
mov	v10.16b, v1.16b
mov	v11.16b, v2.16b
mov	v12.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2c8] ; sel_cornerRadius
mov	x0, x20
bl	0x1974848e0
mov	v8.16b, v0.16b
mov	x21, #0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x83c] ; _OBJC_IVAR_$_CCUIControlCenterButton._buttonType
ldr	x8, [x20, x8]
cbz	x8, loc_19c55a70c ; ⤵ 0xa0
cmp	x8, #0x3
ccmp	x8, #0x1, #0x4, ne
orr	w8, wzr, #0x1
csel	x21, xzr, x8, ne
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x388] ; sel_convertRect:fromView:
mov	v0.16b, v9.16b
mov	v1.16b, v10.16b
mov	v2.16b, v11.16b
mov	v3.16b, v12.16b
mov	x0, x19
mov	x2, x20
bl	0x1974848e0
mov	v9.16b, v0.16b
mov	v10.16b, v1.16b
mov	v11.16b, v2.16b
mov	v12.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x778] ; CCUIPunchOutMask
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2e0] ; sel_roundCorners
mov	x0, x20
bl	0x1974848e0
mov	x3, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x390] ; sel_initWithFrame:style:radius:roundedCorners:
mov	v0.16b, v9.16b
mov	v1.16b, v10.16b
mov	v2.16b, v11.16b
mov	v3.16b, v12.16b
mov	v4.16b, v8.16b
mov	x0, x22
mov	x2, x21
bl	0x1974848e0
mov	x21, x0
0x19c55a70c:  ; loc_19c55a70c
mov	x0, x19
bl	0x1974848e8
mov	x0, x21
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x60
b	0x1974848b8
-[CCUIControlCenterButton _updateEffects]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x270] ; sel_layer
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x398] ; sel_setAllowsGroupBlending:
mov	w2, #0
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3a0] ; sel_superview
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
cbz	x20, loc_19c55a7b8 ; ⤵ 0x24
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1c8] ; sel__updateGlyphAndTextForStateChange
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xb0] ; sel__updateBackgroundForStateChange
mov	x0, x19
bl	0x1974848e0
0x19c55a7b8:  ; loc_19c55a7b8
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x844] ; _OBJC_IVAR_$_CCUIControlCenterButton._backgroundFlatColorView
ldr	x2, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3a8] ; sel_sendSubviewToBack:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848e0
-[CCUIControlCenterButton _updateForReduceTransparencyChange]:
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
b	0x1974848e0
-[CCUIControlCenterButton _updateForDarkerSystemColorsChange:]:
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
b	0x1974848e0
-[CCUIControlCenterButton settings:changedValueForKey:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
mov	x0, x3
bl	0x1974848ec
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x138] ; sel_isEqualToString:
adrp	x2, 0x1a5909000
add	x2, x2, #0x650 ; ___CFConstantStringClassReference
mov	x1, x21
bl	0x1974848e0
tbnz	w0, #0, loc_19c55a848 ; ⤵ 0x1c
adrp	x2, 0x1a5909000
add	x2, x2, #0x670 ; ___CFConstantStringClassReference
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
cbz	w0, loc_19c55a858 ; ⤵ 0x14
0x19c55a848:  ; loc_19c55a848
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x218] ; sel__updateForStateChange
mov	x0, x20
bl	0x1974848e0
0x19c55a858:  ; loc_19c55a858
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848e8
-[CCUIControlCenterButton delegate]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x85c] ; _OBJC_IVAR_$_CCUIControlCenterButton._delegate
add	x0, x0, x8
bl	0x1974848dc
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
-[CCUIControlCenterButton animatesStateChanges]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x868] ; _OBJC_IVAR_$_CCUIControlCenterButton._animatesStateChanges
ldrb	w0, [x0, x8]
ret
-[CCUIControlCenterButton setAnimatesStateChanges:]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x868] ; _OBJC_IVAR_$_CCUIControlCenterButton._animatesStateChanges
strb	w2, [x0, x8]
ret
-[CCUIControlCenterButton roundCorners]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x838] ; _OBJC_IVAR_$_CCUIControlCenterButton._roundCorners
ldr	x0, [x0, x8]
ret
-[CCUIControlCenterButton isShowingMenu]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x860] ; _OBJC_IVAR_$_CCUIControlCenterButton._showingMenu
ldrb	w0, [x0, x8]
ret
-[CCUIControlCenterButton glyphImage]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x864] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImage
ldr	x0, [x0, x8]
ret
-[CCUIControlCenterButton setGlyphImage:]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x864] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImage
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[CCUIControlCenterButton selectedGlyphImage]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x86c] ; _OBJC_IVAR_$_CCUIControlCenterButton._selectedGlyphImage
ldr	x0, [x0, x8]
ret
-[CCUIControlCenterButton setSelectedGlyphImage:]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x86c] ; _OBJC_IVAR_$_CCUIControlCenterButton._selectedGlyphImage
add	x0, x0, x8
mov	x1, x2
b	j__objc_storeStrong
-[CCUIControlCenterButton naturalHeight]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x850] ; _OBJC_IVAR_$_CCUIControlCenterButton._naturalHeight
ldr	d0, [x0, x8]
ret
-[CCUIControlCenterButton .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x86c] ; _OBJC_IVAR_$_CCUIControlCenterButton._selectedGlyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x864] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x85c] ; _OBJC_IVAR_$_CCUIControlCenterButton._delegate
add	x0, x19, x8
bl	0x1974848c4
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x844] ; _OBJC_IVAR_$_CCUIControlCenterButton._backgroundFlatColorView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x84c] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x858] ; _OBJC_IVAR_$_CCUIControlCenterButton._alteredStateGlyphImageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x848] ; _OBJC_IVAR_$_CCUIControlCenterButton._label
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x854] ; _OBJC_IVAR_$_CCUIControlCenterButton._glyphImageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x840] ; _OBJC_IVAR_$_CCUIControlCenterButton._selectedColor
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[CCUIPunchOutMask initWithFrame:style:radius:roundedCorners:]:
sub	sp, sp, #0x60
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x3
mov	v8.16b, v4.16b
mov	x20, x2
mov	v9.16b, v3.16b
mov	v10.16b, v2.16b
mov	v11.16b, v1.16b
mov	v12.16b, v0.16b
str	x0, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x818] ; CCUIPunchOutMask
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x78] ; sel_init
mov	x0, sp
bl	0x1974848e4
cbz	x0, loc_19c55aa80 ; ⤵ 0x3c
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x870] ; _OBJC_IVAR_$_CCUIPunchOutMask._frame
add	x8, x0, x8
stp	d12, d11, [x8]
stp	d10, d9, [x8, #0x10]
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x874] ; _OBJC_IVAR_$_CCUIPunchOutMask._style
str	x20, [x0, x8]
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x878] ; _OBJC_IVAR_$_CCUIPunchOutMask._cornerRadius
str	d8, [x0, x8]
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x87c] ; _OBJC_IVAR_$_CCUIPunchOutMask._roundedCorners
str	x19, [x0, x8]
0x19c55aa80:  ; loc_19c55aa80
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x60
ret
-[CCUIPunchOutMask hash]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x790] ; _OBJC_CLASS_$_BSHashBuilder
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3d0] ; sel_builder
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x870] ; _OBJC_IVAR_$_CCUIPunchOutMask._frame
add	x8, x20, x8
adrp	x9, 0x1a745b000
ldr	x1, [x9, #0x3d8] ; sel_appendRect:
ldp	d0, d1, [x8]  ;= 1.08988e-311, 1.08971e-311
ldp	d2, d3, [x8, #0x10]  ;= 1.08988e-311, 1.08971e-311
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x874] ; _OBJC_IVAR_$_CCUIPunchOutMask._style
ldr	x2, [x20, x8]
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x3e0] ; sel_appendInteger:
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x878] ; _OBJC_IVAR_$_CCUIPunchOutMask._cornerRadius
ldr	d0, [x20, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3e8] ; sel_appendCGFloat:
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x87c] ; _OBJC_IVAR_$_CCUIPunchOutMask._roundedCorners
ldr	x2, [x20, x8]
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3f0] ; sel_hash
mov	x0, x19
bl	0x1974848e0
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
ret
-[CCUIPunchOutMask isEqual:]:
sub	sp, sp, #0x100
stp	d9, d8, [sp, #0xa0]
stp	x26, x25, [sp, #0xb0]
stp	x24, x23, [sp, #0xc0]
stp	x22, x21, [sp, #0xd0]
stp	x20, x19, [sp, #0xe0]
stp	fp, lr, [sp, #0xf0]
add	fp, sp, #0xf0
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x798] ; _OBJC_CLASS_$_BSEqualsBuilder
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x778] ; CCUIPunchOutMask
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3f8] ; sel_class
bl	0x1974848e0
mov	x3, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x400] ; sel_builderWithObject:ofExpectedClass:
mov	x0, x19
mov	x2, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x870] ; _OBJC_IVAR_$_CCUIPunchOutMask._frame
add	x22, x20, x8
adrp	x24, 0x1a5909000
ldr	x24, [x24, #0x28] ; __got.__NSConcreteStackBlock
str	x24, [sp, #0x78]
mov	w25, #0xc2000000
stp	w25, wzr, [sp, #0x80]
adrp	x8, 0x19c55a000
add	x8, x8, #0xde8 ; ___28-[CCUIPunchOutMask isEqual:]_block_invoke
str	x8, [sp, #0x88]
adrp	x8, 0x1a5909000
add	x8, x8, #0x310 ; ___block_descriptor_tmp
str	x8, [sp, #0x90]
mov	x0, x21
bl	0x1974848ec
mov	x21, x0
str	x21, [sp, #0x98]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x408] ; sel_appendCGRect:counterpart:
ldp	d0, d1, [x22]
ldp	d2, d3, [x22, #0x10]
add	x2, sp, #0x78
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x874] ; _OBJC_IVAR_$_CCUIPunchOutMask._style
ldr	x22, [x20, x8]
str	x24, [sp, #0x50]
stp	w25, wzr, [sp, #0x58]
adrp	x8, 0x19c55a000
add	x8, x8, #0xe08 ; ___28-[CCUIPunchOutMask isEqual:]_block_invoke.21
str	x8, [sp, #0x60]
adrp	x8, 0x1a5909000
add	x8, x8, #0x340 ; ___block_descriptor_tmp.27
str	x8, [sp, #0x68]
mov	x0, x21
bl	0x1974848ec
mov	x23, x0
str	x23, [sp, #0x70]
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x418] ; sel_appendInteger:counterpart:
add	x3, sp, #0x50
mov	x0, x19
mov	x1, x21
mov	x2, x22
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x878] ; _OBJC_IVAR_$_CCUIPunchOutMask._cornerRadius
ldr	d8, [x20, x8]
str	x24, [sp, #0x28]
stp	w25, wzr, [sp, #0x30]
adrp	x8, 0x19c55a000
add	x8, x8, #0xe28 ; ___28-[CCUIPunchOutMask isEqual:]_block_invoke.30
str	x8, [sp, #0x38]
adrp	x8, 0x1a5909000
add	x8, x8, #0x370 ; ___block_descriptor_tmp.36
str	x8, [sp, #0x40]
mov	x0, x23
bl	0x1974848ec
mov	x22, x0
str	x22, [sp, #0x48]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x420] ; sel_appendCGFloat:counterpart:
add	x2, sp, #0x28
mov	v0.16b, v8.16b
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x87c] ; _OBJC_IVAR_$_CCUIPunchOutMask._roundedCorners
ldr	x20, [x20, x8]
str	x24, [sp]
stp	w25, wzr, [sp, #0x8]
adrp	x8, 0x19c55a000
add	x8, x8, #0xe48 ; ___28-[CCUIPunchOutMask isEqual:]_block_invoke.39
str	x8, [sp, #0x10]
adrp	x8, 0x1a5909000
add	x8, x8, #0x3a0 ; ___block_descriptor_tmp.44
stp	x8, x22, [sp, #0x18]
mov	x0, x22
bl	0x1974848ec
mov	x22, x0
mov	x3, sp
mov	x0, x19
mov	x1, x21
mov	x2, x20
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x430] ; sel_isEqual
mov	x0, x19
bl	0x1974848e0
mov	x20, x0
ldr	x0, [sp, #0x20]
bl	0x1974848e8
ldr	x0, [sp, #0x48]
bl	0x1974848e8
ldr	x0, [sp, #0x70]
bl	0x1974848e8
ldr	x0, [sp, #0x98]
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0xf0]
ldp	x20, x19, [sp, #0xe0]
ldp	x22, x21, [sp, #0xd0]
ldp	x24, x23, [sp, #0xc0]
ldp	x26, x25, [sp, #0xb0]
ldp	d9, d8, [sp, #0xa0]
add	sp, sp, #0x100
ret
___28-[CCUIPunchOutMask isEqual:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1b8] ; sel_frame
b	0x1974848e0
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x1974848e8
___28-[CCUIPunchOutMask isEqual:]_block_invoke.21:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x410] ; sel_style
b	0x1974848e0
___copy_helper_block_.24:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.25:
ldr	x0, [x0, #0x20]
b	0x1974848e8
___28-[CCUIPunchOutMask isEqual:]_block_invoke.30:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2c8] ; sel_cornerRadius
b	0x1974848e0
___copy_helper_block_.33:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.34:
ldr	x0, [x0, #0x20]
b	0x1974848e8
___28-[CCUIPunchOutMask isEqual:]_block_invoke.39:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x428] ; sel_roundedCorners
b	0x1974848e0
___copy_helper_block_.42:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.43:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIPunchOutMask description]:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x768] ; _OBJC_CLASS_$_NSString
str	x19, [sp, #0x10]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x818] ; CCUIPunchOutMask
str	x8, [sp, #0x18]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x438] ; sel_description
add	x0, sp, #0x10
bl	0x1974848e4
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x440] ; sel_textualRepresentation
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x330] ; sel_stringWithFormat:
stp	x21, x19, [sp]
adrp	x2, 0x1a5909000
add	x2, x2, #0x690 ; ___CFConstantStringClassReference
mov	x0, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
mov	x0, x21
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
b	0x1974848b8
-[CCUIPunchOutMask textualRepresentation]:
sub	sp, sp, #0x50
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x768] ; _OBJC_CLASS_$_NSString
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x870] ; _OBJC_IVAR_$_CCUIPunchOutMask._frame
add	x9, x0, x9
ldp	d0, d1, [x9, #0x10]  ;= 1.08988e-311, 1.08971e-311
ldp	d2, d3, [x9]  ;= 1.08988e-311, 1.08971e-311
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x878] ; _OBJC_IVAR_$_CCUIPunchOutMask._cornerRadius
ldr	d4, [x0, x9]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x874] ; _OBJC_IVAR_$_CCUIPunchOutMask._style
ldr	x9, [x0, x9]
adrp	x10, 0x1a745b000
ldrsw	x10, [x10, #0x87c] ; _OBJC_IVAR_$_CCUIPunchOutMask._roundedCorners
ldr	x10, [x0, x10]
adrp	x11, 0x1a745b000
ldr	x1, [x11, #0x330] ; sel_stringWithFormat:
stp	x9, x10, [sp, #0x28]
str	d4, [sp, #0x20]
str	d3, [sp, #0x18]
str	d2, [sp, #0x10]
str	d1, [sp, #0x8]
adrp	x2, 0x1a5909000
add	x2, x2, #0x6b0 ; ___CFConstantStringClassReference
str	d0, [sp]
mov	x0, x8
bl	0x1974848e0
ldp	fp, lr, [sp, #0x40]
add	sp, sp, #0x50
ret
-[CCUIPunchOutMask frame]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x870] ; _OBJC_IVAR_$_CCUIPunchOutMask._frame
add	x8, x0, x8
ldp	d0, d1, [x8]  ;= 1.08988e-311, 1.08971e-311
ldp	d2, d3, [x8, #0x10]  ;= 1.08988e-311, 1.08971e-311
ret
-[CCUIPunchOutMask style]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x874] ; _OBJC_IVAR_$_CCUIPunchOutMask._style
ldr	x0, [x0, x8]
ret
-[CCUIPunchOutMask cornerRadius]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x878] ; _OBJC_IVAR_$_CCUIPunchOutMask._cornerRadius
ldr	d0, [x0, x8]
ret
-[CCUIPunchOutMask roundedCorners]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x87c] ; _OBJC_IVAR_$_CCUIPunchOutMask._roundedCorners
ldr	x0, [x0, x8]
ret
-[UIView(ControlCenterPunchOutMasking) ccuiPunchOutMaskForView:]:
mov	x0, #0
ret
-[UIView(ControlCenterPunchOutMasking) ccuiPunchOutMaskedContainer]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3a0] ; sel_superview
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1d8] ; sel_ccuiPunchOutMaskedContainer
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848b8
-[CCUIControlCenterLabel initWithFrame:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
str	x0, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x820] ; CCUIControlCenterLabel
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x28] ; sel_initWithFrame:
mov	x0, sp
bl	0x1974848e4
mov	x19, x0
cbz	x19, loc_19c55b16c ; ⤵ 0xe8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x448] ; sel_setOpaque:
mov	w2, #0
mov	x0, x19
bl	0x1974848e0
adrp	x21, 0x1a745b000
ldr	x0, [x21, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x450] ; sel_clearColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x308] ; sel_setBackgroundColor:
mov	x0, x19
mov	x2, x20
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7a0] ; _OBJC_CLASS_$_UIFont
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x20] ; __got._UIFontWeightMedium
ldr	d1, [x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x458] ; sel_systemFontOfSize:weight:
fmov	d0, #13.00000000
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1f0] ; sel_setFont:
mov	x0, x19
mov	x2, x20
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
ldr	x0, [x21, #0x740]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x88] ; sel_whiteColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x90] ; sel_setTextColor:
mov	x0, x19
mov	x2, x20
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
mov	x0, x19
bl	0x1974848e0
0x19c55b16c:  ; loc_19c55b16c
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[CCUIControlCenterLabel _shouldAnimatePropertyWithKey:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x19, x0
str	x20, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x820] ; CCUIControlCenterLabel
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x130] ; sel__shouldAnimatePropertyWithKey:
mov	x0, sp
mov	x2, x19
bl	0x1974848e4
tbz	w0, #0, loc_19c55b1d4 ; ⤵ 0xc
orr	w20, wzr, #0x1
b	loc_19c55b1f0 ; ⤵ 0x20
0x19c55b1d4:  ; loc_19c55b1d4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x138] ; sel_isEqualToString:
adrp	x2, 0x1a5909000
add	x2, x2, #0x570 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x1974848e0
mov	x20, x0
0x19c55b1f0:  ; loc_19c55b1f0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterLabel setStyle:]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x880] ; _OBJC_IVAR_$_CCUIControlCenterLabel._style
ldr	x9, [x0, x8]
cmp	x9, x2
b.ne	loc_19c55b224 ; ⤵ 0x8
ret
0x19c55b224:  ; loc_19c55b224
str	x2, [x0, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
b	0x1974848e0
-[CCUIControlCenterLabel setHighlighted:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x250] ; sel_isHighlighted
bl	0x1974848e0
eor	w8, w0, w20
cmp	w8, #0x1
b.ne	loc_19c55b298 ; ⤵ 0x38
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x820] ; CCUIControlCenterLabel
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x460] ; sel_setHighlighted:
mov	x0, sp
mov	x2, x20
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
mov	x0, x19
bl	0x1974848e0
0x19c55b298:  ; loc_19c55b298
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterLabel setEnabled:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x258] ; sel_isEnabled
bl	0x1974848e0
eor	w8, w0, w20
cmp	w8, #0x1
b.ne	loc_19c55b30c ; ⤵ 0x38
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x820] ; CCUIControlCenterLabel
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x378] ; sel_setEnabled:
mov	x0, sp
mov	x2, x20
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
mov	x0, x19
bl	0x1974848e0
0x19c55b30c:  ; loc_19c55b30c
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterLabel _updateEffects]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x410] ; sel_style
bl	0x1974848e0
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x250] ; sel_isHighlighted
mov	x0, x19
bl	0x1974848e0
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x258] ; sel_isEnabled
mov	x0, x19
bl	0x1974848e0
cmp	w0, #0
orr	w8, wzr, #0x2
csel	x2, x21, x8, ne
cmp	x20, #0x1
b.eq	loc_19c55b39c ; ⤵ 0x28
cbnz	x20, loc_19c55b3c4 ; ⤵ 0x4c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x260] ; sel_effectWithControlState:inContext:
mov	w3, #0x5
bl	0x1974848e0
mov	fp, fp
b	loc_19c55b3b8 ; ⤵ 0x20
0x19c55b39c:  ; loc_19c55b39c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x260] ; sel_effectWithControlState:inContext:
orr	w3, wzr, #0x6
bl	0x1974848e0
mov	fp, fp
0x19c55b3b8:  ; loc_19c55b3b8
bl	0x1974848f8
mov	x20, x0
b	loc_19c55b3c8 ; ⤵ 0x8
0x19c55b3c4:  ; loc_19c55b3c4
mov	x20, #0
0x19c55b3c8:  ; loc_19c55b3c8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x280] ; sel_effectConfig
mov	x0, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x288] ; sel_contentConfig
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
mov	x0, x21
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x270] ; sel_layer
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x30] ; __got.___NSArray0__
ldr	x2, [x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x278] ; sel_setFilters:
bl	0x1974848e0
mov	x0, x21
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x290] ; sel_configureLayerView:
mov	x0, x22
mov	x2, x19
bl	0x1974848e0
mov	x0, x22
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848e8
-[CCUIControlCenterLabel style]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x880] ; _OBJC_IVAR_$_CCUIControlCenterLabel._style
ldr	x0, [x0, x8]
ret
+[CCUIControlCenterSlider _trackImage]:
sub	sp, sp, #0x70
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
adrp	x21, 0x1a79f7000
ldr	x0, [x21, #0xdf8] ; ___trackImage
cbnz	x0, loc_19c55b5f0 ; ⤵ 0x150
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x3c0] ; sel_mainScreen
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x468] ; sel_scale
bl	0x1974848e0
mov	v9.16b, v0.16b
mov	x0, x20
bl	0x1974848e8
fmov	d8, #1.00000000
fcmp	d9, d8
b.le	loc_19c55b520 ; ⤵ 0x38
ldr	x0, [x22, #0x788]
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
fmov	d0, #1.50000000
bl	0x1974862b0
mov	v8.16b, v0.16b
mov	x0, x19
bl	0x1974848e8
mov	v9.16b, v8.16b
b	loc_19c55b524 ; ⤵ 0x8
0x19c55b520:  ; loc_19c55b520
fmov	d9, #2.00000000
0x19c55b524:  ; loc_19c55b524
adrp	x19, 0x1a5909000
add	x19, x19, #0x6d0 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x1974848ec
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x770] ; _OBJC_CLASS_$_SBFMappedImageCache
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x338] ; sel_systemAppPersistenteCache
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x28] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x19c55b000
add	x8, x8, #0x608 ; ___38+[CCUIControlCenterSlider _trackImage]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a5909000
add	x8, x8, #0x3d0 ; ___block_descriptor_tmp
stp	x8, x19, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x348] ; sel_imageForKey:generatingIfNecessaryWithBlock:
add	x3, sp, #0x8
mov	x2, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x478] ; sel_resizableImageWithCapInsets:
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v8.16b
mov	v3.16b, v9.16b
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
ldr	x8, [x21, #0xdf8]
str	x0, [x21, #0xdf8]
mov	x0, x8
bl	0x1974848e8
mov	x0, x19
bl	0x1974848e8
ldr	x0, [sp, #0x28]
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
ldr	x0, [x21, #0xdf8]
0x19c55b5f0:  ; loc_19c55b5f0
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
add	sp, sp, #0x70
b	0x1974848f4
___38+[CCUIControlCenterSlider _trackImage]_block_invoke:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7a8] ; _OBJC_CLASS_$_UIImage
ldr	x20, [x0, #0x20]
bl	_ControlCenterUIKitBundle
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x470] ; sel_imageNamed:inBundle:
mov	x0, x19
mov	x2, x20
mov	x3, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
mov	x0, x21
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x340] ; sel_ccuiAlphaOnlyImageForMaskImage
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848b8
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x1974848e8
+[CCUIControlCenterSlider _resizableTrackImage]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x480] ; sel__trackImage
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x488] ; sel_capInsets
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x478] ; sel_resizableImageWithCapInsets:
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848b8
+[CCUIControlCenterSlider _edgeInsetsForSliderKnob]:
fmov	d0, #3.00000000
fmov	d2, #6.00000000
fmov	d1, #4.00000000
mov	v3.16b, v1.16b
ret
+[CCUIControlCenterSlider _knobImage]:
adrp	x8, 0x1a79f7000
ldr	x8, [x8, #0xe08] ; __knobImage.onceToken
cmn	x8, #0x1
b.ne	loc_19c55b73c ; ⤵ 0x10
0x19c55b730:  ; loc_19c55b730
adrp	x8, 0x1a79f7000
ldr	x0, [x8, #0xe00] ; __knobImage.__knobImage
b	0x1974848f4
0x19c55b73c:  ; loc_19c55b73c
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x0, 0x1a79f7000
add	x0, x0, #0xe08 ; __knobImage.onceToken
adrp	x1, 0x1a5909000
add	x1, x1, #0x450 ; ___block_literal_global
bl	j__dispatch_once
ldp	fp, lr, [sp], #0x10
b	loc_19c55b730 ; ⤴ -0x2c
___37+[CCUIControlCenterSlider _knobImage]_block_invoke:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x19, 0x1a5909000
add	x19, x19, #0x6f0 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x1974848ec
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x770] ; _OBJC_CLASS_$_SBFMappedImageCache
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x338] ; sel_systemAppPersistenteCache
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x28] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x19c55b000
add	x8, x8, #0x81c ; ___37+[CCUIControlCenterSlider _knobImage]_block_invoke_2
str	x8, [sp, #0x18]
adrp	x8, 0x1a5909000
add	x8, x8, #0x400 ; ___block_descriptor_tmp.24
stp	x8, x19, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x348] ; sel_imageForKey:generatingIfNecessaryWithBlock:
add	x3, sp, #0x8
mov	x2, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
adrp	x9, 0x1a79f7000
ldr	x8, [x9, #0xe00] ; __knobImage.__knobImage
str	x0, [x9, #0xe00]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [sp, #0x28]
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___37+[CCUIControlCenterSlider _knobImage]_block_invoke_2:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7a8] ; _OBJC_CLASS_$_UIImage
ldr	x20, [x0, #0x20]
bl	_ControlCenterUIKitBundle
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x470] ; sel_imageNamed:inBundle:
mov	x0, x19
mov	x2, x20
mov	x3, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
mov	x0, x21
bl	0x1974848e8
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848b8
___copy_helper_block_.22:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.23:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterSlider initWithFrame:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
str	x0, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x28] ; sel_initWithFrame:
mov	x0, sp
bl	0x1974848e4
mov	x19, x0
cbz	x19, loc_19c55ba20 ; ⤵ 0x14c
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x748] ; _OBJC_CLASS_$_UIImageView
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x8] ; sel_alloc
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x78] ; sel_init
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x23, [x8, #0x884] ; _OBJC_IVAR_$_CCUIControlCenterSlider._minValueHighlightedImageView
ldr	x8, [x19, x23]
str	x0, [x19, x23]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x22, #0x748]
mov	x1, x20
bl	0x1974848e0
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x21, [x8, #0x888] ; _OBJC_IVAR_$_CCUIControlCenterSlider._maxValueHighlightedImageView
ldr	x8, [x19, x21]
str	x0, [x19, x21]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0xa0] ; sel_setAlpha:
movi	v0.16b, #0
mov	x1, x20
bl	0x1974848e0
ldr	x0, [x19, x21]
movi	v0.16b, #0
mov	x1, x20
bl	0x1974848e0
ldr	x2, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x98] ; sel_addSubview:
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
ldr	x2, [x19, x21]
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x3f8] ; sel_class
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x480] ; sel__trackImage
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x490] ; sel__setTrackImage:
mov	x0, x19
mov	x2, x21
bl	0x1974848e0
mov	x0, x21
bl	0x1974848e8
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x498] ; sel__knobImage
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4a0] ; sel_setThumbImage:forState:
mov	x0, x19
mov	x2, x20
mov	x3, #0
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
0x19c55ba20:  ; loc_19c55ba20
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
ret
-[CCUIControlCenterSlider ccuiSupportsDelayedTouchesByContainingScrollViewForGesture:]:
sub	sp, sp, #0x80
stp	d15, d14, [sp, #0x20]
stp	d13, d12, [sp, #0x30]
stp	d11, d10, [sp, #0x40]
stp	d9, d8, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4a8] ; sel_locationInView:
mov	x0, x2
mov	x2, x19
bl	0x1974848e0
stp	d1, d0, [sp, #0x10]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x50] ; sel_bounds
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
mov	v10.16b, v0.16b
mov	v11.16b, v1.16b
mov	v12.16b, v2.16b
mov	v13.16b, v3.16b
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4b0] ; sel_trackRectForBounds:
mov	x0, x19
bl	0x1974848e0
mov	v14.16b, v0.16b
mov	v15.16b, v1.16b
mov	v8.16b, v2.16b
mov	v9.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4b8] ; sel_value
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4c0] ; sel_thumbRectForBounds:trackRect:value:
str	s0, [sp]
mov	v0.16b, v10.16b
mov	v1.16b, v11.16b
mov	v2.16b, v12.16b
mov	v3.16b, v13.16b
mov	v4.16b, v14.16b
mov	v5.16b, v15.16b
mov	v6.16b, v8.16b
mov	v7.16b, v9.16b
mov	x0, x19
bl	0x1974848e0
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
mov	v10.16b, v2.16b
mov	v11.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4c8] ; sel__thumbHitEdgeInsets
mov	x0, x19
bl	0x1974848e0
fadd	d12, d8, d1
fadd	d13, d9, d0
fadd	d1, d1, d3
fsub	d14, d10, d1
fadd	d0, d0, d2
fsub	d15, d11, d0
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
bl	0x1974847d4
mov	v4.16b, v0.16b
mov	v5.16b, v1.16b
mov	v0.16b, v12.16b
mov	v1.16b, v13.16b
mov	v2.16b, v14.16b
mov	v3.16b, v15.16b
bl	0x19748797c
ldp	d5, d4, [sp, #0x10]
bl	0x1974845e8
eor	w0, w0, #0x1
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	d9, d8, [sp, #0x50]
ldp	d11, d10, [sp, #0x40]
ldp	d13, d12, [sp, #0x30]
ldp	d15, d14, [sp, #0x20]
add	sp, sp, #0x80
ret
-[CCUIControlCenterSlider _thumbHitEdgeInsets]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3f8] ; sel_class
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x498] ; sel__knobImage
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
bl	0x1974848e0
bl	0x1974881b4
mov	v8.16b, v2.16b
mov	v9.16b, v3.16b
mov	x0, x19
bl	0x1974848e8
adrp	x8, 0x19c55e000
ldr	d0, [x8, #0xb90]  ;= 88
fsub	d1, d0, d8
fmov	d2, #0.50000000
fmul	d1, d1, d2
movi	v3.16b, #0
fmaxnm	d1, d1, d3
fneg	d1, d1
fsub	d0, d0, d9
fmul	d0, d0, d2
fmaxnm	d0, d0, d3
fneg	d0, d0
mov	v2.16b, v0.16b
mov	v3.16b, v1.16b
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
ret
-[CCUIControlCenterSlider pointInside:withEvent:]:
sub	sp, sp, #0xa0
stp	d15, d14, [sp, #0x30]
stp	d13, d12, [sp, #0x40]
stp	d11, d10, [sp, #0x50]
stp	d9, d8, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x19, x0
str	x19, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x28]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4d0] ; sel_pointInside:withEvent:
add	x0, sp, #0x20
stp	d0, d1, [sp, #0x10]
bl	0x1974848e4
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x50] ; sel_bounds
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
mov	v10.16b, v0.16b
mov	v11.16b, v1.16b
mov	v12.16b, v2.16b
mov	v13.16b, v3.16b
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4b0] ; sel_trackRectForBounds:
mov	x0, x19
bl	0x1974848e0
mov	v14.16b, v0.16b
mov	v15.16b, v1.16b
mov	v8.16b, v2.16b
mov	v9.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4b8] ; sel_value
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4c0] ; sel_thumbRectForBounds:trackRect:value:
str	s0, [sp]
mov	v0.16b, v10.16b
mov	v1.16b, v11.16b
mov	v2.16b, v12.16b
mov	v3.16b, v13.16b
mov	v4.16b, v14.16b
mov	v5.16b, v15.16b
mov	v6.16b, v8.16b
mov	v7.16b, v9.16b
mov	x0, x19
bl	0x1974848e0
mov	v10.16b, v0.16b
mov	v11.16b, v1.16b
mov	v13.16b, v2.16b
mov	v12.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4c8] ; sel__thumbHitEdgeInsets
mov	x0, x19
bl	0x1974848e0
tbz	w20, #0, loc_19c55bd4c ; ⤵ 0xc
orr	w0, wzr, #0x1
b	loc_19c55bd74 ; ⤵ 0x2c
0x19c55bd4c:  ; loc_19c55bd4c
fadd	d3, d1, d3
fsub	d4, d13, d3
fadd	d2, d0, d2
fsub	d3, d12, d2
fadd	d2, d10, d1
fadd	d1, d11, d0
mov	v0.16b, v2.16b
mov	v2.16b, v4.16b
ldp	d4, d5, [sp, #0x10]
bl	0x1974845e8
0x19c55bd74:  ; loc_19c55bd74
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	d9, d8, [sp, #0x60]
ldp	d11, d10, [sp, #0x50]
ldp	d13, d12, [sp, #0x40]
ldp	d15, d14, [sp, #0x30]
add	sp, sp, #0xa0
ret
-[CCUIControlCenterSlider beginTrackingWithTouch:withEvent:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x3
mov	x19, x0
mov	x0, x2
bl	0x1974848ec
mov	x21, x0
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4d8] ; sel_beginTrackingWithTouch:withEvent:
mov	x0, sp
mov	x2, x21
mov	x3, x20
bl	0x1974848e4
mov	x20, x0
mov	x0, x21
bl	0x1974848e8
cbz	w20, loc_19c55be0c ; ⤵ 0x18
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4e0] ; sel_setAdjusting:
orr	w2, wzr, #0x1
mov	x0, x19
bl	0x1974848e0
0x19c55be0c:  ; loc_19c55be0c
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[CCUIControlCenterSlider endTrackingWithTouch:withEvent:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x3
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x21, x0
str	x20, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4e8] ; sel_endTrackingWithTouch:withEvent:
mov	x0, sp
mov	x2, x21
mov	x3, x19
bl	0x1974848e4
mov	x0, x21
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4e0] ; sel_setAdjusting:
mov	w2, #0
mov	x0, x20
bl	0x1974848e0
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
ret
-[CCUIControlCenterSlider cancelTrackingWithEvent:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4f0] ; sel_cancelTrackingWithEvent:
mov	x0, sp
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4e0] ; sel_setAdjusting:
mov	w2, #0
mov	x0, x19
bl	0x1974848e0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterSlider setAdjusting:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x88c] ; _OBJC_IVAR_$_CCUIControlCenterSlider._adjusting
strb	w2, [x0, x8]
adrp	x8, 0x1a745b000
adrp	x9, 0x1a5909000
ldr	x9, [x9, #0x28] ; __got.__NSConcreteStackBlock
ldr	x19, [x8, #0x730]
str	x9, [sp]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x8]
adrp	x8, 0x19c55b000
add	x8, x8, #0xf88 ; ___40-[CCUIControlCenterSlider setAdjusting:]_block_invoke
str	x8, [sp, #0x10]
adrp	x8, 0x1a5909000
add	x8, x8, #0x470 ; ___block_descriptor_tmp.73
str	x8, [sp, #0x18]
strb	w2, [sp, #0x28]
bl	0x1974848ec
str	x0, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x328] ; sel_animateWithDuration:animations:
fmov	d0, #0.25000000
mov	x2, sp
mov	x0, x19
bl	0x1974848e0
ldr	x0, [sp, #0x20]
bl	0x1974848e8
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
ret
___40-[CCUIControlCenterSlider setAdjusting:]_block_invoke:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldrb	w8, [x19, #0x28]
ldr	x9, [x19, #0x20]
adrp	x10, 0x1a745b000
ldrsw	x10, [x10, #0x884] ; _OBJC_IVAR_$_CCUIControlCenterSlider._minValueHighlightedImageView
ldr	x0, [x9, x10]
cmp	w8, #0
movi	v0.16b, #0
fmov	d1, #1.00000000
fcsel	d8, d1, d0, ne
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0xa0] ; sel_setAlpha:
mov	v0.16b, v8.16b
mov	x1, x20
bl	0x1974848e0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1a745b000
ldrsw	x9, [x9, #0x888] ; _OBJC_IVAR_$_CCUIControlCenterSlider._maxValueHighlightedImageView
ldr	x0, [x8, x9]
mov	v0.16b, v8.16b
mov	x1, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
b	0x1974848e0
___copy_helper_block_.71:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.72:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterSlider _setTrackImage:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x4f8] ; sel_setMinimumTrackImage:forState:
mov	x0, x2
bl	0x1974848ec
mov	x21, x0
mov	x0, x19
mov	x1, x20
mov	x2, x21
mov	x3, #0
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x500] ; sel_setMaximumTrackImage:forState:
mov	x0, x19
mov	x2, x21
mov	x3, #0
bl	0x1974848e0
mov	x0, x21
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x1e0] ; sel_setNeedsLayout
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848e0
-[CCUIControlCenterSlider setMinimumValueImage:]:
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x508] ; sel_setMinimumValueImage:cacheKey:
mov	x3, #0
b	0x1974848e0
-[CCUIControlCenterSlider setMinimumValueImage:cacheKey:]:
sub	sp, sp, #0x80
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x3
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x22, x0
mov	x0, x19
bl	0x1974848ec
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x510] ; sel_length
bl	0x1974848e0
cbnz	x0, loc_19c55c104 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x518] ; sel_ccuiSuitableCacheKeyForBitmapData
mov	x0, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
mov	x0, x19
bl	0x1974848e8
mov	x19, x21
0x19c55c104:  ; loc_19c55c104
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x770] ; _OBJC_CLASS_$_SBFMappedImageCache
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x338] ; sel_systemAppPersistenteCache
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x28] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x18]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x20]
adrp	x8, 0x19c55c000
add	x8, x8, #0x240 ; ___57-[CCUIControlCenterSlider setMinimumValueImage:cacheKey:]_block_invoke
str	x8, [sp, #0x28]
adrp	x8, 0x1a5909000
add	x8, x8, #0x4a0 ; ___block_descriptor_tmp.90
str	x8, [sp, #0x30]
mov	x0, x22
bl	0x1974848ec
mov	x22, x0
str	x22, [sp, #0x38]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x348] ; sel_imageForKey:generatingIfNecessaryWithBlock:
add	x3, sp, #0x18
mov	x0, x21
mov	x2, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x350] ; sel_flipsForRightToLeftLayoutDirection
mov	x0, x22
bl	0x1974848e0
cbz	w0, loc_19c55c1c0 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x358] ; sel_imageFlippedForRightToLeftLayoutDirection
mov	x0, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
mov	x0, x23
bl	0x1974848e8
mov	x23, x24
0x19c55c1c0:  ; loc_19c55c1c0
str	x20, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x10]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x520] ; sel_setMinimumValueImage:
add	x0, sp, #0x8
mov	x2, x23
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x884] ; _OBJC_IVAR_$_CCUIControlCenterSlider._minValueHighlightedImageView
ldr	x0, [x20, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x268] ; sel_setImage:
mov	x2, x23
bl	0x1974848e0
mov	x0, x23
bl	0x1974848e8
ldr	x0, [sp, #0x38]
bl	0x1974848e8
mov	x0, x21
bl	0x1974848e8
mov	x0, x19
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
add	sp, sp, #0x80
ret
___57-[CCUIControlCenterSlider setMinimumValueImage:cacheKey:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x340] ; sel_ccuiAlphaOnlyImageForMaskImage
b	0x1974848e0
___copy_helper_block_.88:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.89:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterSlider setMaximumValueImage:]:
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x528] ; sel_setMaximumValueImage:cacheKey:
mov	x3, #0
b	0x1974848e0
-[CCUIControlCenterSlider setMaximumValueImage:cacheKey:]:
sub	sp, sp, #0x80
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x3
mov	x20, x0
mov	x0, x2
bl	0x1974848ec
mov	x22, x0
mov	x0, x19
bl	0x1974848ec
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x510] ; sel_length
bl	0x1974848e0
cbnz	x0, loc_19c55c2e0 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x518] ; sel_ccuiSuitableCacheKeyForBitmapData
mov	x0, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
mov	x0, x19
bl	0x1974848e8
mov	x19, x21
0x19c55c2e0:  ; loc_19c55c2e0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x770] ; _OBJC_CLASS_$_SBFMappedImageCache
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x338] ; sel_systemAppPersistenteCache
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x28] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x18]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x20]
adrp	x8, 0x19c55c000
add	x8, x8, #0x41c ; ___57-[CCUIControlCenterSlider setMaximumValueImage:cacheKey:]_block_invoke
str	x8, [sp, #0x28]
adrp	x8, 0x1a5909000
add	x8, x8, #0x4d0 ; ___block_descriptor_tmp.103
str	x8, [sp, #0x30]
mov	x0, x22
bl	0x1974848ec
mov	x22, x0
str	x22, [sp, #0x38]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x348] ; sel_imageForKey:generatingIfNecessaryWithBlock:
add	x3, sp, #0x18
mov	x0, x21
mov	x2, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x350] ; sel_flipsForRightToLeftLayoutDirection
mov	x0, x22
bl	0x1974848e0
cbz	w0, loc_19c55c39c ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x358] ; sel_imageFlippedForRightToLeftLayoutDirection
mov	x0, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
mov	x0, x23
bl	0x1974848e8
mov	x23, x24
0x19c55c39c:  ; loc_19c55c39c
str	x20, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x10]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x530] ; sel_setMaximumValueImage:
add	x0, sp, #0x8
mov	x2, x23
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x888] ; _OBJC_IVAR_$_CCUIControlCenterSlider._maxValueHighlightedImageView
ldr	x0, [x20, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x268] ; sel_setImage:
mov	x2, x23
bl	0x1974848e0
mov	x0, x23
bl	0x1974848e8
ldr	x0, [sp, #0x38]
bl	0x1974848e8
mov	x0, x21
bl	0x1974848e8
mov	x0, x19
bl	0x1974848e8
mov	x0, x22
bl	0x1974848e8
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
add	sp, sp, #0x80
ret
___57-[CCUIControlCenterSlider setMaximumValueImage:cacheKey:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x340] ; sel_ccuiAlphaOnlyImageForMaskImage
b	0x1974848e0
___copy_helper_block_.101:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_.102:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterSlider minimumValueImageRectForBounds:]:
sub	sp, sp, #0x80
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	v9.16b, v3.16b
mov	v10.16b, v2.16b
mov	v11.16b, v1.16b
mov	v12.16b, v0.16b
mov	x20, x0
adrp	x8, 0x1a745b000
adrp	x21, 0x1a5909000
ldr	x21, [x21] ; __got._CGRectZero
ldr	d8, [x21, #0x8]
ldr	x1, [x8, #0x538]
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
cbz	x19, loc_19c55c4e0 ; ⤵ 0x48
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
mov	x0, x19
bl	0x1974848e0
mov	v13.16b, v0.16b
mov	v14.16b, v1.16b
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x18] ; __got._UIApp
ldr	x0, [x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x198] ; sel_userInterfaceLayoutDirection
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c55c4ec ; ⤵ 0x1c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x548] ; sel_rightValueImageOriginForBounds:andSize:
b	loc_19c55c4f4 ; ⤵ 0x18
0x19c55c4e0:  ; loc_19c55c4e0
ldr	d9, [x21]
ldp	d10, d11, [x21, #0x10]
b	loc_19c55c548 ; ⤵ 0x60
0x19c55c4ec:  ; loc_19c55c4ec
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x540] ; sel_leftValueImageOriginForBounds:andSize:
0x19c55c4f4:  ; loc_19c55c4f4
mov	v0.16b, v12.16b
mov	v1.16b, v11.16b
mov	v2.16b, v10.16b
mov	v3.16b, v9.16b
mov	v4.16b, v13.16b
mov	v5.16b, v14.16b
mov	x0, x20
bl	0x1974848e0
str	xzr, [sp]
mov	v1.16b, v8.16b
mov	v2.16b, v13.16b
mov	v3.16b, v14.16b
mov	v4.16b, v12.16b
mov	v5.16b, v11.16b
mov	v6.16b, v10.16b
mov	v7.16b, v9.16b
bl	0x197487984
mov	v9.16b, v0.16b
mov	v8.16b, v1.16b
mov	v10.16b, v2.16b
mov	v11.16b, v3.16b
0x19c55c548:  ; loc_19c55c548
mov	x0, x19
bl	0x1974848e8
mov	v0.16b, v9.16b
mov	v1.16b, v8.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
ret
-[CCUIControlCenterSlider maximumValueImageRectForBounds:]:
sub	sp, sp, #0x80
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	v9.16b, v3.16b
mov	v10.16b, v2.16b
mov	v11.16b, v1.16b
mov	v12.16b, v0.16b
mov	x20, x0
adrp	x8, 0x1a745b000
adrp	x21, 0x1a5909000
ldr	x21, [x21] ; __got._CGRectZero
ldr	d8, [x21, #0x8]
ldr	x1, [x8, #0x550]
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
cbz	x19, loc_19c55c628 ; ⤵ 0x48
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
mov	x0, x19
bl	0x1974848e0
mov	v13.16b, v0.16b
mov	v14.16b, v1.16b
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x18] ; __got._UIApp
ldr	x0, [x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x198] ; sel_userInterfaceLayoutDirection
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c55c634 ; ⤵ 0x1c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x540] ; sel_leftValueImageOriginForBounds:andSize:
b	loc_19c55c63c ; ⤵ 0x18
0x19c55c628:  ; loc_19c55c628
ldr	d9, [x21]
ldp	d10, d11, [x21, #0x10]
b	loc_19c55c690 ; ⤵ 0x60
0x19c55c634:  ; loc_19c55c634
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x548] ; sel_rightValueImageOriginForBounds:andSize:
0x19c55c63c:  ; loc_19c55c63c
mov	v0.16b, v12.16b
mov	v1.16b, v11.16b
mov	v2.16b, v10.16b
mov	v3.16b, v9.16b
mov	v4.16b, v13.16b
mov	v5.16b, v14.16b
mov	x0, x20
bl	0x1974848e0
str	xzr, [sp]
mov	v1.16b, v8.16b
mov	v2.16b, v13.16b
mov	v3.16b, v14.16b
mov	v4.16b, v12.16b
mov	v5.16b, v11.16b
mov	v6.16b, v10.16b
mov	v7.16b, v9.16b
bl	0x197487984
mov	v9.16b, v0.16b
mov	v8.16b, v1.16b
mov	v10.16b, v2.16b
mov	v11.16b, v3.16b
0x19c55c690:  ; loc_19c55c690
mov	x0, x19
bl	0x1974848e8
mov	v0.16b, v9.16b
mov	v1.16b, v8.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
ret
-[CCUIControlCenterSlider leftValueImageOriginForBounds:andSize:]:
movi	v0.16b, #0
ret
-[CCUIControlCenterSlider rightValueImageOriginForBounds:andSize:]:
stp	d9, d8, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	v8.16b, v4.16b
bl	0x197484610
fsub	d0, d0, d8
ldp	fp, lr, [sp, #0x10]
ldp	d9, d8, [sp], #0x20
ret
-[CCUIControlCenterSlider trackRectForBounds:]:
sub	sp, sp, #0xa0
stp	d15, d14, [sp, #0x20]
stp	d13, d12, [sp, #0x30]
stp	d11, d10, [sp, #0x40]
stp	d9, d8, [sp, #0x50]
stp	x24, x23, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	v9.16b, v3.16b
mov	v10.16b, v2.16b
mov	v12.16b, v1.16b
mov	v13.16b, v0.16b
mov	x20, x0
str	x20, [sp, #0x10]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x18]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x4b0] ; sel_trackRectForBounds:
add	x0, sp, #0x10
bl	0x1974848e4
mov	v8.16b, v1.16b
mov	v14.16b, v2.16b
mov	v11.16b, v3.16b
adrp	x23, 0x1a5909000
ldr	x23, [x23, #0x18] ; __got._UIApp
ldr	x0, [x23]
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x198] ; sel_userInterfaceLayoutDirection
mov	x1, x19
bl	0x1974848e0
cmp	x0, #0x1
b.ne	loc_19c55c7c0 ; ⤵ 0x40
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x550] ; sel_maximumValueImage
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
movi	v15.16b, #0
cbz	x21, loc_19c55c820 ; ⤵ 0x78
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
b	loc_19c55c7f8 ; ⤵ 0x3c
0x19c55c7c0:  ; loc_19c55c7c0
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x538] ; sel_minimumValueImage
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
movi	v15.16b, #0
cbz	x21, loc_19c55c818 ; ⤵ 0x34
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
0x19c55c7f8:  ; loc_19c55c7f8
bl	0x1974848f8
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
bl	0x1974848e0
mov	v15.16b, v0.16b
mov	x0, x22
bl	0x1974848e8
0x19c55c818:  ; loc_19c55c818
mov	x0, x21
bl	0x1974848e8
0x19c55c820:  ; loc_19c55c820
ldr	x0, [x23]
mov	x1, x19
bl	0x1974848e0
cmp	x0, #0x1
str	d11, [sp, #0x8]
mov	v0.16b, v8.16b
mov	v8.16b, v13.16b
mov	v13.16b, v12.16b
mov	v12.16b, v10.16b
mov	v10.16b, v9.16b
mov	v11.16b, v0.16b
mov	v9.16b, v14.16b
b.ne	loc_19c55c890 ; ⤵ 0x40
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x538] ; sel_minimumValueImage
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
movi	v14.16b, #0
cbz	x21, loc_19c55c8f0 ; ⤵ 0x78
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
b	loc_19c55c8c8 ; ⤵ 0x3c
0x19c55c890:  ; loc_19c55c890
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x550] ; sel_maximumValueImage
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
movi	v14.16b, #0
cbz	x21, loc_19c55c8e8 ; ⤵ 0x34
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
0x19c55c8c8:  ; loc_19c55c8c8
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
bl	0x1974848e0
mov	v14.16b, v0.16b
mov	x0, x20
bl	0x1974848e8
0x19c55c8e8:  ; loc_19c55c8e8
mov	x0, x21
bl	0x1974848e8
0x19c55c8f0:  ; loc_19c55c8f0
ldr	x0, [x23]
mov	x1, x19
bl	0x1974848e0
ldr	x0, [x23]
mov	x1, x19
bl	0x1974848e0
fmov	d0, #7.00000000
fadd	d15, d15, d0
mov	v0.16b, v8.16b
mov	v1.16b, v13.16b
mov	v2.16b, v12.16b
mov	v3.16b, v10.16b
bl	0x197484610
fsub	d0, d0, d14
fmov	d1, #-7.00000000
fadd	d10, d0, d1
mov	v0.16b, v15.16b
mov	v1.16b, v11.16b
mov	v2.16b, v9.16b
ldr	d8, [sp, #0x8]
mov	v3.16b, v8.16b
bl	0x197484608
fsub	d0, d10, d0
movi	v1.16b, #0
fmaxnm	d10, d0, d1
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c0] ; sel_mainScreen
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x468] ; sel_scale
bl	0x1974848e0
mov	v4.16b, v0.16b
mov	v0.16b, v15.16b
mov	v1.16b, v11.16b
mov	v2.16b, v10.16b
mov	v3.16b, v8.16b
bl	0x1974847d8
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
mov	v10.16b, v2.16b
mov	v11.16b, v3.16b
mov	x0, x19
bl	0x1974848e8
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
mov	v2.16b, v10.16b
mov	v3.16b, v11.16b
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	x24, x23, [sp, #0x60]
ldp	d9, d8, [sp, #0x50]
ldp	d11, d10, [sp, #0x40]
ldp	d13, d12, [sp, #0x30]
ldp	d15, d14, [sp, #0x20]
add	sp, sp, #0xa0
ret
-[CCUIControlCenterSlider thumbRectForBounds:trackRect:value:]:
sub	sp, sp, #0x100
stp	d15, d14, [sp, #0x80]
stp	d13, d12, [sp, #0x90]
stp	d11, d10, [sp, #0xa0]
stp	d9, d8, [sp, #0xb0]
stp	x24, x23, [sp, #0xc0]
stp	x22, x21, [sp, #0xd0]
stp	x20, x19, [sp, #0xe0]
stp	fp, lr, [sp, #0xf0]
add	fp, sp, #0xf0
stp	d6, d7, [sp, #0x68]
mov	v8.16b, v5.16b
mov	v9.16b, v4.16b
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x558] ; sel_window
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x23, [x8, #0x560] ; sel_screen
mov	x1, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
str	d8, [sp, #0x78]
str	d9, [sp, #0x60]
cbz	x21, loc_19c55caac ; ⤵ 0x4c
mov	x0, x19
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
mov	x1, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x468] ; sel_scale
bl	0x1974848e0
mov	v13.16b, v0.16b
mov	x0, x23
bl	0x1974848e8
b	loc_19c55cadc ; ⤵ 0x34
0x19c55caac:  ; loc_19c55caac
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x788] ; _OBJC_CLASS_$_UIScreen
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3c0] ; sel_mainScreen
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x22, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x468] ; sel_scale
bl	0x1974848e0
mov	v13.16b, v0.16b
0x19c55cadc:  ; loc_19c55cadc
mov	x0, x22
bl	0x1974848e8
ldr	s0, [fp, #0x10]
str	s0, [sp, #0x4c]
mov	x0, x21
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x3f8] ; sel_class
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x498] ; sel__knobImage
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
bl	0x1974848e0
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
mov	x0, x21
bl	0x1974848e8
mov	v0.16b, v8.16b
mov	v1.16b, v9.16b
bl	0x1974881b4
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
mov	v11.16b, v2.16b
mov	v12.16b, v3.16b
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x568] ; sel__edgeInsetsForSliderKnob
mov	x1, x21
bl	0x1974848e0
fadd	d14, d8, d1
fadd	d10, d9, d0
fadd	d1, d1, d3
fsub	d9, d11, d1
fadd	d0, d0, d2
fsub	d3, d12, d0
str	d3, [sp, #0x58]
str	d13, [sp]
mov	v0.16b, v14.16b
mov	v1.16b, v10.16b
mov	v2.16b, v9.16b
ldr	d11, [sp, #0x60]
mov	v4.16b, v11.16b
ldp	d12, d15, [sp, #0x70]
mov	v5.16b, v15.16b
mov	v8.16b, v13.16b
ldr	d13, [sp, #0x68]
mov	v6.16b, v13.16b
mov	v7.16b, v12.16b
bl	0x197487984
stp	d2, d1, [sp, #0x38]
str	d3, [sp, #0x30]
str	d8, [sp, #0x50]
stp	d8, d10, [sp]
mov	v8.16b, v14.16b
mov	v0.16b, v14.16b
mov	v1.16b, v10.16b
mov	v10.16b, v11.16b
str	d9, [sp, #0x10]
mov	v2.16b, v9.16b
ldr	d9, [sp, #0x58]
mov	v3.16b, v9.16b
mov	v4.16b, v10.16b
mov	v5.16b, v15.16b
mov	v6.16b, v13.16b
mov	v7.16b, v12.16b
bl	0x197487984
stp	d2, d1, [sp, #0x20]
str	d3, [sp, #0x18]
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x18] ; __got._UIApp
ldr	x0, [x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x198] ; sel_userInterfaceLayoutDirection
bl	0x1974848e0
mov	v0.16b, v10.16b
mov	v1.16b, v15.16b
mov	v2.16b, v13.16b
mov	v3.16b, v12.16b
cmp	x0, #0x1
b.ne	loc_19c55cc80 ; ⤵ 0x3c
bl	0x1974845f8
mov	v11.16b, v0.16b
mov	v0.16b, v8.16b
ldp	d1, d2, [sp, #0x8]
mov	v3.16b, v9.16b
bl	0x197484610
fsub	d11, d11, d0
mov	v0.16b, v10.16b
mov	v1.16b, v15.16b
mov	v2.16b, v13.16b
mov	v3.16b, v12.16b
bl	0x197484608
mov	v4.16b, v0.16b
b	loc_19c55ccb4 ; ⤵ 0x38
0x19c55cc80:  ; loc_19c55cc80
bl	0x197484608
mov	v11.16b, v0.16b
mov	v0.16b, v10.16b
mov	v1.16b, v15.16b
mov	v2.16b, v13.16b
mov	v3.16b, v12.16b
bl	0x1974845f8
mov	v12.16b, v0.16b
mov	v0.16b, v8.16b
ldp	d1, d2, [sp, #0x8]
mov	v3.16b, v9.16b
bl	0x197484610
fsub	d4, d12, d0
0x19c55ccb4:  ; loc_19c55ccb4
ldr	d12, [sp, #0x50]
ldr	s0, [sp, #0x4c]
ldp	d2, d1, [sp, #0x38]
ldp	d5, d3, [sp, #0x28]
ldp	d7, d6, [sp, #0x18]
fcvt	d0, s0
str	d0, [sp]
mov	v0.16b, v11.16b
bl	0x19748a51c
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
mov	v10.16b, v2.16b
mov	v11.16b, v3.16b
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
mov	x1, x21
bl	0x1974848e0
fneg	d4, d3
fneg	d5, d2
fsub	d2, d8, d1
fsub	d3, d9, d0
fsub	d1, d4, d1
fsub	d8, d10, d1
fsub	d0, d5, d0
fsub	d9, d11, d0
mov	v0.16b, v2.16b
mov	v1.16b, v3.16b
mov	v2.16b, v12.16b
bl	0x19748a518
mov	v2.16b, v8.16b
mov	v3.16b, v9.16b
ldp	fp, lr, [sp, #0xf0]
ldp	x20, x19, [sp, #0xe0]
ldp	x22, x21, [sp, #0xd0]
ldp	x24, x23, [sp, #0xc0]
ldp	d9, d8, [sp, #0xb0]
ldp	d11, d10, [sp, #0xa0]
ldp	d13, d12, [sp, #0x90]
ldp	d15, d14, [sp, #0x80]
add	sp, sp, #0x100
ret
-[CCUIControlCenterSlider _configureHighlightedValueImagesLikeRegularValueImages]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x23, [x8, #0x884] ; _OBJC_IVAR_$_CCUIControlCenterSlider._minValueHighlightedImageView
ldr	x20, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x50] ; sel_bounds
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x570] ; sel_minimumValueImageRectForBounds:
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x1c0] ; sel_setFrame:
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x24, [x8, #0x888] ; _OBJC_IVAR_$_CCUIControlCenterSlider._maxValueHighlightedImageView
ldr	x20, [x19, x24]
mov	x0, x19
mov	x1, x21
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x578] ; sel_maximumValueImageRectForBounds:
mov	x0, x19
bl	0x1974848e0
mov	x0, x20
mov	x1, x22
bl	0x1974848e0
ldr	x2, [x19, x23]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x580] ; sel_bringSubviewToFront:
mov	x0, x19
mov	x1, x20
bl	0x1974848e0
ldr	x2, [x19, x24]
mov	x0, x19
mov	x1, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
b	0x1974848e0
-[CCUIControlCenterSlider layoutSubviews]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x19, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x828] ; CCUIControlCenterSlider
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x588] ; sel_layoutSubviews
mov	x0, sp
bl	0x1974848e4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x590] ; sel__configureHighlightedValueImagesLikeRegularValueImages
mov	x0, x19
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0xa8] ; sel__updateEffects
mov	x0, x19
bl	0x1974848e0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterSlider _updateEffects]:
sub	sp, sp, #0xd0
stp	x28, x27, [sp, #0x70]
stp	x26, x25, [sp, #0x80]
stp	x24, x23, [sp, #0x90]
stp	x22, x21, [sp, #0xa0]
stp	x20, x19, [sp, #0xb0]
stp	fp, lr, [sp, #0xc0]
add	fp, sp, #0xc0
mov	x22, x0
adrp	x24, 0x1a745b000
ldr	x0, [x24, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x260] ; sel_effectWithControlState:inContext:
orr	w2, wzr, #0x1
orr	w3, wzr, #0x4
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
stur	x0, [fp, #-0x58]
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x280] ; sel_effectConfig
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x288] ; sel_contentConfig
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
str	x25, [sp, #0x40]
mov	x0, x23
bl	0x1974848e8
ldr	x0, [x24, #0x758]
orr	w3, wzr, #0x4
mov	x1, x19
mov	x2, #0
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
str	x0, [sp, #0x60]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x26, x0
str	x26, [sp, #0x30]
mov	x0, x23
bl	0x1974848e8
ldr	x0, [x24, #0x758]
orr	w3, wzr, #0x4
mov	x1, x19
mov	x2, #0
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
str	x0, [sp, #0x58]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
str	x0, [sp, #0x50]
mov	x0, x23
bl	0x1974848e8
ldr	x0, [x24, #0x758]
orr	w2, wzr, #0x1
orr	w3, wzr, #0x4
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
str	x0, [sp, #0x38]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
str	x0, [sp, #0x28]
mov	x0, x19
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x598] ; sel__minTrackView
mov	x0, x22
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x28, [x8, #0x290] ; sel_configureLayerView:
mov	x0, x25
mov	x1, x28
mov	x2, x20
bl	0x1974848e0
mov	x0, x20
bl	0x1974848e8
mov	x0, x22
mov	x23, x22
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x270] ; sel_layer
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x27, x0
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x2b0] ; sel_contentsMultiplyColor
ldur	x0, [fp, #-0x58]
mov	x1, x22
str	x22, [sp, #0x20]
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
bl	0x1974848f0
mov	x24, x0
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x2a0] ; sel_CGColor
mov	x1, x19
bl	0x1974848e0
mov	x2, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x2a8] ; sel_setContentsMultiplyColor:
mov	x0, x27
mov	x1, x21
bl	0x1974848e0
mov	x0, x24
bl	0x1974848e8
mov	x0, x27
bl	0x1974848e8
mov	x0, x25
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x5a0] ; sel__maxTrackView
mov	x0, x23
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
mov	x0, x26
mov	x1, x28
mov	x26, x28
mov	x2, x25
bl	0x1974848e0
mov	x0, x25
bl	0x1974848e8
mov	x0, x23
mov	x28, x23
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
mov	x1, x20
mov	x23, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
ldr	x0, [sp, #0x60]
mov	x1, x22
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
bl	0x1974848f0
mov	x27, x0
mov	x1, x19
str	x19, [sp, #0x48]
bl	0x1974848e0
mov	x2, x0
mov	x0, x25
mov	x1, x21
mov	x22, x21
str	x22, [sp, #0x18]
bl	0x1974848e0
mov	x0, x27
bl	0x1974848e8
mov	x0, x25
bl	0x1974848e8
mov	x0, x24
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x5a8] ; sel__minValueView
mov	x21, x28
str	x21, [sp, #0x8]
mov	x0, x21
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
ldr	x28, [sp, #0x50]
mov	x0, x28
mov	x1, x26
mov	x20, x26
str	x20, [sp, #0x10]
mov	x2, x25
bl	0x1974848e0
mov	x0, x25
bl	0x1974848e8
mov	x0, x21
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
mov	x1, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
ldr	x26, [sp, #0x58]
mov	x0, x26
ldr	x21, [sp, #0x20]
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
bl	0x1974848f0
mov	x27, x0
mov	x1, x19
bl	0x1974848e0
mov	x2, x0
mov	x0, x25
mov	x1, x22
bl	0x1974848e0
mov	x0, x27
bl	0x1974848e8
mov	x0, x25
bl	0x1974848e8
mov	x0, x24
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x24, [x8, #0x5b0] ; sel__maxValueView
ldr	x19, [sp, #0x8]
mov	x0, x19
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
mov	x0, x28
mov	x1, x20
mov	x2, x25
bl	0x1974848e0
mov	x0, x25
bl	0x1974848e8
mov	x0, x19
mov	x28, x19
mov	x1, x24
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
mov	x1, x23
mov	x20, x23
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x25, x0
mov	x0, x26
mov	x19, x21
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
bl	0x1974848f0
mov	x27, x0
ldr	x22, [sp, #0x48]
mov	x1, x22
bl	0x1974848e0
mov	x2, x0
mov	x0, x25
ldr	x21, [sp, #0x18]
mov	x1, x21
bl	0x1974848e0
mov	x0, x27
bl	0x1974848e8
mov	x0, x25
bl	0x1974848e8
mov	x0, x24
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldrsw	x24, [x8, #0x884] ; _OBJC_IVAR_$_CCUIControlCenterSlider._minValueHighlightedImageView
mov	x23, x28
ldr	x2, [x23, x24]
ldr	x28, [sp, #0x28]
mov	x0, x28
ldr	x26, [sp, #0x10]
mov	x1, x26
bl	0x1974848e0
ldr	x0, [x23, x24]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
ldr	x27, [sp, #0x38]
mov	x0, x27
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
bl	0x1974848f0
mov	x25, x0
mov	x1, x22
bl	0x1974848e0
mov	x2, x0
mov	x0, x24
mov	x1, x21
bl	0x1974848e0
mov	x0, x25
bl	0x1974848e8
mov	x0, x24
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldrsw	x24, [x8, #0x888] ; _OBJC_IVAR_$_CCUIControlCenterSlider._maxValueHighlightedImageView
ldr	x2, [x23, x24]
mov	x0, x28
mov	x1, x26
bl	0x1974848e0
ldr	x0, [x23, x24]
mov	x1, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x27
mov	x1, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
bl	0x1974848f0
mov	x22, x0
ldr	x1, [sp, #0x48]
bl	0x1974848e0
mov	x2, x0
mov	x0, x20
mov	x1, x21
bl	0x1974848e0
mov	x0, x22
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
mov	x0, x28
bl	0x1974848e8
mov	x0, x27
bl	0x1974848e8
ldr	x0, [sp, #0x50]
bl	0x1974848e8
ldr	x0, [sp, #0x58]
bl	0x1974848e8
ldr	x0, [sp, #0x30]
bl	0x1974848e8
ldr	x0, [sp, #0x60]
bl	0x1974848e8
ldr	x0, [sp, #0x40]
bl	0x1974848e8
ldur	x0, [fp, #-0x58]
ldp	fp, lr, [sp, #0xc0]
ldp	x20, x19, [sp, #0xb0]
ldp	x22, x21, [sp, #0xa0]
ldp	x24, x23, [sp, #0x90]
ldp	x26, x25, [sp, #0x80]
ldp	x28, x27, [sp, #0x70]
add	sp, sp, #0xd0
b	0x1974848e8
-[CCUIControlCenterSlider isAdjusting]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x88c] ; _OBJC_IVAR_$_CCUIControlCenterSlider._adjusting
ldrb	w0, [x0, x8]
ret
-[CCUIControlCenterSlider .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x888] ; _OBJC_IVAR_$_CCUIControlCenterSlider._maxValueHighlightedImageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x884] ; _OBJC_IVAR_$_CCUIControlCenterSlider._minValueHighlightedImageView
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	j__objc_storeStrong
-[UIView(ControlCenterTouchCanceling) ccuiSupportsDelayedTouchesByContainingScrollViewForGesture:]:
orr	w0, wzr, #0x1
ret
+[CCUIControlCenterVisualEffect effectWithStyle:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
cmp	x2, #0x1
b.eq	loc_19c55d528 ; ⤵ 0x24
cbnz	x2, loc_19c55d56c ; ⤵ 0x64
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5b8] ; sel__glyphOrTextOnPlatterOrBackgroundEffect
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
b	loc_19c55d56c ; ⤵ 0x48
0x19c55d528:  ; loc_19c55d528
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7b0] ; _OBJC_CLASS_$_MTVibrantStyling
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5c0] ; sel_vibrantStylingWithStyle:
orr	w2, wzr, #0x4
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5c8] ; sel_visualEffect
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
mov	x0, x20
bl	0x1974848e8
0x19c55d56c:  ; loc_19c55d56c
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848b8
+[CCUIControlCenterVisualEffect effectWithControlState:inContext:]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
cmp	x3, #0x6
b.hi	loc_19c55d5c0 ; ⤵ 0x38
adrp	x8, 0x19c55d000
add	x8, x8, #0x7a8
ldrsw	x9, [x8, x3, lsl #0x2]
add	x8, x9, x8
br	x8
tbnz	w2, #0, loc_19c55d640 ; ⤵ 0xa0
tbnz	w2, #0x1, loc_19c55d674 ; ⤵ 0xd0
tbnz	w2, #0x2, loc_19c55d6ec ; ⤵ 0x144
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5e0] ; sel__primaryRegularTextOnPlatterEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x1e0
0x19c55d5c0:  ; loc_19c55d5c0
mov	x0, #0
b	loc_19c55d7a0 ; ⤵ 0x1dc
tbnz	w2, #0, loc_19c55d688 ; ⤵ 0xc0
tbnz	w2, #0x1, loc_19c55d700 ; ⤵ 0x134
tbnz	w2, #0x2, loc_19c55d750 ; ⤵ 0x180
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5b8] ; sel__glyphOrTextOnPlatterOrBackgroundEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x1b8
tbnz	w2, #0, loc_19c55d69c ; ⤵ 0xb4
tbnz	w2, #0x1, loc_19c55d714 ; ⤵ 0x128
tbnz	w2, #0x2, loc_19c55d764 ; ⤵ 0x174
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5b8] ; sel__glyphOrTextOnPlatterOrBackgroundEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x198
tbnz	w2, #0, loc_19c55d6b0 ; ⤵ 0xa8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5b8] ; sel__glyphOrTextOnPlatterOrBackgroundEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x180
tbnz	w2, #0, loc_19c55d6c4 ; ⤵ 0xa4
tbnz	w2, #0x1, loc_19c55d728 ; ⤵ 0x104
tbnz	w2, #0x2, loc_19c55d778 ; ⤵ 0x150
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5f0] ; sel__secondaryRegularTextOnPlatterEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x160
0x19c55d640:  ; loc_19c55d640
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5d0] ; sel__primaryHighlightedTextOnPlatterEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x14c
tbnz	w2, #0, loc_19c55d6d8 ; ⤵ 0x84
tbnz	w2, #0x1, loc_19c55d73c ; ⤵ 0xe4
tbnz	w2, #0x2, loc_19c55d78c ; ⤵ 0x130
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5b8] ; sel__glyphOrTextOnPlatterOrBackgroundEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x12c
0x19c55d674:  ; loc_19c55d674
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5d8] ; sel__grayEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x118
0x19c55d688:  ; loc_19c55d688
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x600] ; sel__whiteEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x104
0x19c55d69c:  ; loc_19c55d69c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5f8] ; sel__blackEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0xf0
0x19c55d6b0:  ; loc_19c55d6b0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x600] ; sel__whiteEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0xdc
0x19c55d6c4:  ; loc_19c55d6c4
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5e8] ; sel__secondaryHighlightedTextOnPlatterEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0xc8
0x19c55d6d8:  ; loc_19c55d6d8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x600] ; sel__whiteEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0xb4
0x19c55d6ec:  ; loc_19c55d6ec
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5d0] ; sel__primaryHighlightedTextOnPlatterEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0xa0
0x19c55d700:  ; loc_19c55d700
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5d8] ; sel__grayEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x8c
0x19c55d714:  ; loc_19c55d714
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5d8] ; sel__grayEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x78
0x19c55d728:  ; loc_19c55d728
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5d8] ; sel__grayEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x64
0x19c55d73c:  ; loc_19c55d73c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5d8] ; sel__grayEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x50
0x19c55d750:  ; loc_19c55d750
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x600] ; sel__whiteEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x3c
0x19c55d764:  ; loc_19c55d764
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5f8] ; sel__blackEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x28
0x19c55d778:  ; loc_19c55d778
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x5e8] ; sel__secondaryHighlightedTextOnPlatterEffect
bl	0x1974848e0
mov	fp, fp
b	loc_19c55d79c ; ⤵ 0x14
0x19c55d78c:  ; loc_19c55d78c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x600] ; sel__whiteEffect
bl	0x1974848e0
mov	fp, fp
0x19c55d79c:  ; loc_19c55d79c
bl	0x1974848f8
0x19c55d7a0:  ; loc_19c55d7a0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
.long	0xfffffdf8 ; (probably a jump-table)
.long	0xfffffe20 ; (probably a jump-table)
.long	0xfffffe40 ; (probably a jump-table)
.long	0xfffffeac ; (probably a jump-table)
.long	0xfffffe60 ; (probably a jump-table)
.long	0xfffffdf8 ; (probably a jump-table)
.long	0xfffffe78 ; (probably a jump-table)
+[CCUIControlCenterVisualEffect _blackEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
mov	x2, #0
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
+[CCUIControlCenterVisualEffect _whiteEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
orr	w2, wzr, #0x1
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
+[CCUIControlCenterVisualEffect _grayEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
orr	w2, wzr, #0x2
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
+[CCUIControlCenterVisualEffect _glyphOrTextOnPlatterOrBackgroundEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
orr	w2, wzr, #0x3
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
+[CCUIControlCenterVisualEffect _primaryRegularTextOnPlatterEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
orr	w2, wzr, #0x4
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
+[CCUIControlCenterVisualEffect _primaryHighlightedTextOnPlatterEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
mov	w2, #0x5
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
+[CCUIControlCenterVisualEffect _secondaryRegularTextOnPlatterEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
orr	w2, wzr, #0x6
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
+[CCUIControlCenterVisualEffect _secondaryHighlightedTextOnPlatterEffect]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
orr	w2, wzr, #0x7
bl	0x1974848e0
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
-[CCUIControlCenterVisualEffect initWithPrivateStyle:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
str	x0, [sp]
adrp	x8, 0x1a745b000
ldr	x8, [x8, #0x830] ; CCUIControlCenterVisualEffect
str	x8, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x78] ; sel_init
mov	x0, sp
bl	0x1974848e4
cbz	x0, loc_19c55d9a8 ; ⤵ 0x10
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x890] ; _OBJC_IVAR_$_CCUIControlCenterVisualEffect._style
str	x19, [x0, x8]
0x19c55d9a8:  ; loc_19c55d9a8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
ret
-[CCUIControlCenterVisualEffect contentsMultiplyColor]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x890] ; _OBJC_IVAR_$_CCUIControlCenterVisualEffect._style
ldr	x8, [x0, x8]
cmp	x8, #0x2
b.eq	loc_19c55d9fc ; ⤵ 0x2c
cmp	x8, #0x1
b.eq	loc_19c55da18 ; ⤵ 0x40
cbnz	x8, loc_19c55da38 ; ⤵ 0x5c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x610] ; sel_blackColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c55da30 ; ⤵ 0x38
0x19c55d9fc:  ; loc_19c55d9fc
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x618] ; sel_grayColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c55da30 ; ⤵ 0x1c
0x19c55da18:  ; loc_19c55da18
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x88] ; sel_whiteColor
bl	0x1974848e0
mov	fp, fp
0x19c55da30:  ; loc_19c55da30
bl	0x1974848f8
b	loc_19c55da3c ; ⤵ 0x8
0x19c55da38:  ; loc_19c55da38
mov	x0, #0
0x19c55da3c:  ; loc_19c55da3c
ldp	fp, lr, [sp], #0x10
b	0x1974848b8
-[CCUIControlCenterVisualEffect effectConfig]:
sub	sp, sp, #0x90
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
adrp	x8, 0x1a5909000
ldr	x8, [x8]
stur	x8, [fp, #-0x38]
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x890] ; _OBJC_IVAR_$_CCUIControlCenterVisualEffect._style
ldr	x8, [x0, x8]
cmp	x8, #0x7
b.hi	loc_19c55dbdc ; ⤵ 0x160
adrp	x9, 0x19c55d000
add	x9, x9, #0xf68
ldrsw	x8, [x9, x8, lsl #0x2]
add	x8, x8, x9
br	x8
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7b8] ; _OBJC_CLASS_$__UIVisualEffectTintLayerConfig
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x2b0] ; sel_contentsMultiplyColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x620] ; sel_layerWithTintColor:filterType:
mov	x0, x19
mov	x2, x20
mov	x3, #0
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
b	loc_19c55defc ; ⤵ 0x424
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7c0] ; _OBJC_CLASS_$__UIVisualEffectVibrantLayerConfig
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x628] ; sel_colorWithRed:green:blue:alpha:
adrp	x8, 0x19c55e000
ldr	d0, [x8, #0xbb0] ; "\x9a\x99\x99\x99\x99\x99\xd9?\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:ControlCenter-1\n"  ;= 0.4
fmov	d3, #1.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
ldr	x0, [x22, #0x740]
adrp	x8, 0x19c55e000
ldr	d3, [x8, #0xba0] ; "333333\xd3?\x9a\x99\x99\x99\x99\x99\xe1?\x9a\x99\x99\x99\x99\x99\xd9?\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:ControlCenter-1\n"
movi	v0.16b, #0
movi	v1.16b, #0
movi	v2.16b, #0
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x40] ; __got._kCAFilterVibrantLight
adrp	x9, 0x1a5909000
add	x9, x9, #0x730 ; ___CFConstantStringClassReference
ldr	x22, [x8]
str	x9, [sp, #0x38]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7c8] ; _OBJC_CLASS_$_NSNumber
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x630] ; sel_numberWithBool:
orr	w2, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
str	x23, [sp, #0x40]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7d0] ; _OBJC_CLASS_$_NSDictionary
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x638] ; sel_dictionaryWithObjects:forKeys:count:
add	x2, sp, #0x40
add	x3, sp, #0x38
orr	w4, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x640] ; sel_layerWithVibrantColor:tintColor:filterType:filterAttributes:
mov	x0, x19
mov	x2, x20
mov	x3, x21
mov	x4, x22
mov	x5, x24
bl	0x1974848e0
mov	fp, fp
b	loc_19c55dedc ; ⤵ 0x304
0x19c55dbdc:  ; loc_19c55dbdc
mov	x19, #0
b	loc_19c55df04 ; ⤵ 0x324
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7c0] ; _OBJC_CLASS_$__UIVisualEffectVibrantLayerConfig
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x628] ; sel_colorWithRed:green:blue:alpha:
adrp	x8, 0x19c55e000
ldr	d0, [x8, #0xba8] ; "\x9a\x99\x99\x99\x99\x99\xe1?\x9a\x99\x99\x99\x99\x99\xd9?\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:ControlCenter-1\n"  ;= 0.55
fmov	d3, #1.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
ldr	x0, [x22, #0x740]
adrp	x8, 0x19c55e000
ldr	d3, [x8, #0xba0] ; "333333\xd3?\x9a\x99\x99\x99\x99\x99\xe1?\x9a\x99\x99\x99\x99\x99\xd9?\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:ControlCenter-1\n"
movi	v0.16b, #0
movi	v1.16b, #0
movi	v2.16b, #0
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x40] ; __got._kCAFilterVibrantLight
adrp	x9, 0x1a5909000
add	x9, x9, #0x730 ; ___CFConstantStringClassReference
ldr	x22, [x8]
str	x9, [sp, #0x28]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7c8] ; _OBJC_CLASS_$_NSNumber
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x630] ; sel_numberWithBool:
orr	w2, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
str	x23, [sp, #0x30]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7d0] ; _OBJC_CLASS_$_NSDictionary
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x638] ; sel_dictionaryWithObjects:forKeys:count:
add	x2, sp, #0x30
add	x3, sp, #0x28
orr	w4, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x640] ; sel_layerWithVibrantColor:tintColor:filterType:filterAttributes:
mov	x0, x19
mov	x2, x20
mov	x3, x21
mov	x4, x22
mov	x5, x24
bl	0x1974848e0
mov	fp, fp
b	loc_19c55dedc ; ⤵ 0x1fc
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7c0] ; _OBJC_CLASS_$__UIVisualEffectVibrantLayerConfig
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x628] ; sel_colorWithRed:green:blue:alpha:
fmov	d0, #0.50000000
fmov	d3, #1.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
ldr	x0, [x22, #0x740]
adrp	x8, 0x19c55e000
ldr	d3, [x8, #0xba0] ; "333333\xd3?\x9a\x99\x99\x99\x99\x99\xe1?\x9a\x99\x99\x99\x99\x99\xd9?\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:ControlCenter-1\n"
movi	v0.16b, #0
movi	v1.16b, #0
movi	v2.16b, #0
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x40] ; __got._kCAFilterVibrantLight
adrp	x9, 0x1a5909000
add	x9, x9, #0x730 ; ___CFConstantStringClassReference
ldr	x22, [x8]
str	x9, [sp, #0x18]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7c8] ; _OBJC_CLASS_$_NSNumber
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x630] ; sel_numberWithBool:
orr	w2, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
str	x23, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7d0] ; _OBJC_CLASS_$_NSDictionary
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x638] ; sel_dictionaryWithObjects:forKeys:count:
add	x2, sp, #0x20
add	x3, sp, #0x18
orr	w4, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x640] ; sel_layerWithVibrantColor:tintColor:filterType:filterAttributes:
mov	x0, x19
mov	x2, x20
mov	x3, x21
mov	x4, x22
mov	x5, x24
bl	0x1974848e0
mov	fp, fp
b	loc_19c55dedc ; ⤵ 0x100
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7c0] ; _OBJC_CLASS_$__UIVisualEffectVibrantLayerConfig
adrp	x22, 0x1a745b000
ldr	x0, [x22, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x628] ; sel_colorWithRed:green:blue:alpha:
adrp	x8, 0x19c55e000
ldr	d0, [x8, #0xb98] ; "ffffff\xe6?333333\xd3?\x9a\x99\x99\x99\x99\x99\xe1?\x9a\x99\x99\x99\x99\x99\xd9?\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:Control
fmov	d3, #1.00000000
mov	v1.16b, v0.16b
mov	v2.16b, v0.16b
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
ldr	x0, [x22, #0x740]
adrp	x8, 0x19c55e000
ldr	d3, [x8, #0xba0] ; "333333\xd3?\x9a\x99\x99\x99\x99\x99\xe1?\x9a\x99\x99\x99\x99\x99\xd9?\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:ControlCenter-1\n"
movi	v0.16b, #0
movi	v1.16b, #0
movi	v2.16b, #0
mov	x1, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x40] ; __got._kCAFilterVibrantLight
adrp	x9, 0x1a5909000
add	x9, x9, #0x730 ; ___CFConstantStringClassReference
ldr	x22, [x8]
str	x9, [sp, #0x8]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7c8] ; _OBJC_CLASS_$_NSNumber
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x630] ; sel_numberWithBool:
orr	w2, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x23, x0
str	x23, [sp, #0x10]
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7d0] ; _OBJC_CLASS_$_NSDictionary
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x638] ; sel_dictionaryWithObjects:forKeys:count:
add	x2, sp, #0x10
add	x3, sp, #0x8
orr	w4, wzr, #0x1
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x24, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x640] ; sel_layerWithVibrantColor:tintColor:filterType:filterAttributes:
mov	x0, x19
mov	x2, x20
mov	x3, x21
mov	x4, x22
mov	x5, x24
bl	0x1974848e0
mov	fp, fp
0x19c55dedc:  ; loc_19c55dedc
bl	0x1974848f8
mov	x19, x0
mov	x0, x24
bl	0x1974848e8
mov	x0, x23
bl	0x1974848e8
mov	x0, x21
bl	0x1974848e8
0x19c55defc:  ; loc_19c55defc
mov	x0, x20
bl	0x1974848e8
0x19c55df04:  ; loc_19c55df04
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7d8] ; _OBJC_CLASS_$__UIVisualEffectConfig
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x648] ; sel_configWithContentConfig:
mov	x2, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
ldur	x8, [fp, #-0x38]
adrp	x9, 0x1a5909000
ldr	x9, [x9]
sub	x8, x9, x8
cbnz	x8, loc_19c55df64 ; ⤵ 0x20
mov	x0, x20
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
add	sp, sp, #0x90
b	0x1974848b8
0x19c55df64:  ; loc_19c55df64
bl	0x197484814
.long	0xfffffb2c ; (probably a jump-table)
.long	0xfffffb2c ; (probably a jump-table)
.long	0xfffffb2c ; (probably a jump-table)
.long	0xfffffb74 ; (probably a jump-table)
.long	0xfffffb74 ; (probably a jump-table)
.long	0xfffffc7c ; (probably a jump-table)
.long	0xfffffd7c ; (probably a jump-table)
.long	0xfffffe78 ; (probably a jump-table)
-[CCUIControlCenterVisualEffect copyWithZone:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x890] ; _OBJC_IVAR_$_CCUIControlCenterVisualEffect._style
ldr	x2, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x608] ; sel_initWithPrivateStyle:
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848e0
-[CCUIControlCenterVisualEffect isEqual:]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
mov	x0, x2
bl	0x1974848ec
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x21, [x8, #0x798] ; _OBJC_CLASS_$_BSEqualsBuilder
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x758] ; CCUIControlCenterVisualEffect
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3f8] ; sel_class
bl	0x1974848e0
mov	x3, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x400] ; sel_builderWithObject:ofExpectedClass:
mov	x0, x21
mov	x2, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x21, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x650] ; sel__style
mov	x0, x19
bl	0x1974848e0
mov	x19, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x28] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x19c55e000
add	x8, x8, #0xe4 ; ___41-[CCUIControlCenterVisualEffect isEqual:]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a5909000
add	x8, x8, #0x510 ; ___block_descriptor_tmp
stp	x8, x20, [sp, #0x20]
adrp	x8, 0x1a745b000
ldr	x22, [x8, #0x418] ; sel_appendInteger:counterpart:
mov	x0, x20
bl	0x1974848ec
mov	x20, x0
add	x3, sp, #0x8
mov	x0, x21
mov	x1, x22
mov	x2, x19
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x430] ; sel_isEqual
mov	x0, x21
bl	0x1974848e0
mov	x19, x0
ldr	x0, [sp, #0x28]
bl	0x1974848e8
mov	x0, x20
bl	0x1974848e8
mov	x0, x21
bl	0x1974848e8
mov	x0, x19
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
ret
___41-[CCUIControlCenterVisualEffect isEqual:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x650] ; sel__style
b	0x1974848e0
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[CCUIControlCenterVisualEffect hash]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x790] ; _OBJC_CLASS_$_BSHashBuilder
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3d0] ; sel_builder
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x890] ; _OBJC_IVAR_$_CCUIControlCenterVisualEffect._style
ldr	x2, [x19, x8]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3e0] ; sel_appendInteger:
bl	0x1974848e0
mov	fp, fp
bl	0x197484908
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3f0] ; sel_hash
mov	x0, x20
bl	0x1974848e0
mov	x19, x0
mov	x0, x20
bl	0x1974848e8
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
ret
-[CCUIControlCenterVisualEffect _style]:
adrp	x8, 0x1a745b000
ldrsw	x8, [x8, #0x890] ; _OBJC_IVAR_$_CCUIControlCenterVisualEffect._style
ldr	x0, [x0, x8]
ret
+[CCUIControlCenterMaterialView registerSystemAgent:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x0, x2
bl	0x1974848ec
mov	x19, x0
adrp	x21, 0x1a79f7000
ldr	x20, [x21, #0xe10] ; ___systemAgent
cmp	x20, x19
b.eq	loc_19c55e1d0 ; ⤵ 0x18
mov	x0, x19
bl	0x1974848ec
str	x0, [x21, #0xe10]
mov	x0, x20
bl	0x1974848e8
0x19c55e1d0:  ; loc_19c55e1d0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
b	0x1974848e8
+[CCUIControlCenterMaterialView baseMaterialBlurView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7e0] ; _OBJC_CLASS_$_MTMaterialView
adrp	x8, 0x1a79f7000
ldr	x0, [x8, #0xe10] ; ___systemAgent
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x118] ; sel_materialSettings
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x658] ; sel_materialViewWithStyleOptions:materialSettings:
mov	w2, #0x24
mov	x0, x19
mov	x3, x20
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
mov	x0, x20
bl	0x1974848e8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x660] ; sel_setGroupName:
adrp	x2, 0x1a5909000
add	x2, x2, #0x710 ; ___CFConstantStringClassReference
mov	x0, x19
bl	0x1974848e0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848b8
_ControlCenterUIKitBundle:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x20, 0x1a745b000
ldr	x0, [x20, #0x958] ; _ControlCenterUIKitBundle.__ControlCenterUIBundle
cbnz	x0, loc_19c55e2d0 ; ⤵ 0x50
adrp	x8, 0x1a745b000
ldr	x19, [x8, #0x7e8] ; _OBJC_CLASS_$_NSBundle
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7f0] ; CCUIControlCenterButton
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x3f8] ; sel_class
bl	0x1974848e0
mov	x2, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x668] ; sel_bundleForClass:
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
ldr	x8, [x20, #0x958]
str	x0, [x20, #0x958]
mov	x0, x8
bl	0x1974848e8
ldr	x0, [x20, #0x958]
0x19c55e2d0:  ; loc_19c55e2d0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848f4
-[UIImage(ControlCenterAdditions) ccuiAlphaOnlyImageForMaskImage]:
sub	sp, sp, #0xa0
stp	d11, d10, [sp, #0x50]
stp	d9, d8, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x178] ; sel_size
bl	0x1974848e0
bl	0x1974881b4
mov	v8.16b, v0.16b
mov	v9.16b, v1.16b
mov	v10.16b, v2.16b
mov	v11.16b, v3.16b
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x7f8] ; _OBJC_CLASS_$_UIGraphicsImageRendererFormat
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x670] ; sel_defaultFormat
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x678] ; sel__setWantsAlphaMask:
orr	w2, wzr, #0x1
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x800] ; _OBJC_CLASS_$_UIGraphicsImageRenderer
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x680] ; sel_initWithSize:format:
mov	v0.16b, v10.16b
mov	v1.16b, v11.16b
mov	x2, x19
bl	0x1974848e0
mov	x21, x0
adrp	x8, 0x1a5909000
ldr	x8, [x8, #0x28] ; __got.__NSConcreteStackBlock
str	x8, [sp, #0x8]
mov	w8, #0xc2000000
stp	w8, wzr, [sp, #0x10]
adrp	x8, 0x19c55e000
add	x8, x8, #0x414 ; ___65-[UIImage(ControlCenterAdditions) ccuiAlphaOnlyImageForMaskImage]_block_invoke
str	x8, [sp, #0x18]
adrp	x8, 0x1a5909000
add	x8, x8, #0x540 ; ___block_descriptor_tmp
str	x8, [sp, #0x20]
mov	x0, x20
bl	0x1974848ec
str	x0, [sp, #0x28]
stp	d8, d9, [sp, #0x30]
stp	d10, d11, [sp, #0x40]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x690] ; sel_imageWithActions:
add	x2, sp, #0x8
mov	x0, x21
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
ldr	x0, [sp, #0x28]
bl	0x1974848e8
mov	x0, x21
bl	0x1974848e8
mov	x0, x19
bl	0x1974848e8
mov	x0, x20
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	d9, d8, [sp, #0x60]
ldp	d11, d10, [sp, #0x50]
add	sp, sp, #0xa0
b	0x1974848b8
___65-[UIImage(ControlCenterAdditions) ccuiAlphaOnlyImageForMaskImage]_block_invoke:
ldr	x8, [x0, #0x20]
adrp	x9, 0x1a745b000
ldr	x1, [x9, #0x688] ; sel_drawInRect:
ldp	d0, d1, [x0, #0x28]
ldp	d2, d3, [x0, #0x38]
mov	x0, x8
b	0x1974848e0
___copy_helper_block_:
ldr	x0, [x1, #0x20]
b	0x1974848ec
___destroy_helper_block_:
ldr	x0, [x0, #0x20]
b	0x1974848e8
-[UIImage(ControlCenterAdditions) ccuiSuitableCacheKeyForBitmapData]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	0x1974848f0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x698] ; sel_CGImage
bl	0x1974848e0
bl	0x19748458c
bl	0x1974866c4
mov	x19, x0
cbz	x19, loc_19c55e494 ; ⤵ 0x2c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6a0] ; sel_ccuiSHA1Hash
mov	x0, x19
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
mov	x0, x19
bl	0x1974848e8
b	loc_19c55e498 ; ⤵ 0x8
0x19c55e494:  ; loc_19c55e494
mov	x20, #0
0x19c55e498:  ; loc_19c55e498
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
b	0x1974848b8
-[NSData(ControlCenterAdditions) ccuiSHA1Hash]:
sub	sp, sp, #0x70
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
adrp	x8, 0x1a5909000
ldr	x8, [x8]
str	x8, [sp, #0x28]
bl	0x1974848f0
mov	x19, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6a8] ; sel_bytes
bl	0x1974848e0
mov	x20, x0
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x510] ; sel_length
mov	x0, x19
bl	0x1974848e0
add	x22, sp, #0x14
add	x2, sp, #0x14
mov	x1, x0
mov	x0, x20
bl	0x19748498c
adrp	x8, 0x1a745b000
ldr	x0, [x8, #0x808] ; _OBJC_CLASS_$_NSMutableString
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6b0] ; sel_string
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x19, x0
mov	x23, #0
adrp	x8, 0x1a745b000
ldr	x20, [x8, #0x6b8] ; sel_appendFormat:
adrp	x21, 0x1a5909000
add	x21, x21, #0x750 ; ___CFConstantStringClassReference
0x19c55e540:  ; loc_19c55e540
ldrb	w8, [x22, x23]
str	x8, [sp]
mov	x0, x19
mov	x1, x20
mov	x2, x21
bl	0x1974848e0
add	x23, x23, #0x1
cmp	x23, #0x14
b.ne	loc_19c55e540 ; ⤴ -0x20
ldr	x8, [sp, #0x28]
adrp	x9, 0x1a5909000
ldr	x9, [x9]
sub	x8, x9, x8
cbnz	x8, loc_19c55e598 ; ⤵ 0x20
mov	x0, x19
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
add	sp, sp, #0x70
b	0x1974848b8
0x19c55e598:  ; loc_19c55e598
bl	0x197484814
-[UIColor(ControlCenterAdditions) ccuiAccessibilityDarkColorVariant]:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x21, 0x1a745b000
ldr	x0, [x21, #0x740] ; _OBJC_CLASS_$_UIColor
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6c0] ; sel_systemRedColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
ldr	x0, [x21, #0x740]
cmp	x20, x19
b.eq	loc_19c55e708 ; ⤵ 0x128
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6d0] ; sel_systemGreenColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
ldr	x0, [x21, #0x740]
cmp	x20, x19
b.eq	loc_19c55e71c ; ⤵ 0x114
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6e0] ; sel_systemBlueColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
ldr	x0, [x21, #0x740]
cmp	x20, x19
b.eq	loc_19c55e730 ; ⤵ 0x100
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6f0] ; sel_systemOrangeColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
ldr	x0, [x21, #0x740]
cmp	x20, x19
b.eq	loc_19c55e744 ; ⤵ 0xec
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x700] ; sel_systemTealColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
ldr	x0, [x21, #0x740]
cmp	x20, x19
b.eq	loc_19c55e758 ; ⤵ 0xd8
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x710] ; sel_systemPinkColor
bl	0x1974848e0
mov	fp, fp
bl	0x1974848f8
mov	x20, x0
bl	0x1974848e8
cmp	x20, x19
b.eq	loc_19c55e76c ; ⤵ 0xc8
stp	xzr, xzr, [sp, #0x10]
stp	xzr, xzr, [sp]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x720] ; sel_getHue:saturation:brightness:alpha:
add	x2, sp, #0x18
add	x3, sp, #0x10
add	x4, sp, #0x8
mov	x5, sp
mov	x0, x19
bl	0x1974848e0
ldr	x0, [x21, #0x740]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x8] ; sel_alloc
bl	0x1974848e0
ldp	d1, d0, [sp, #0x10]
ldr	d2, [sp, #0x8]
adrp	x8, 0x19c55e000
ldr	d3, [x8, #0xbb8] ; "\x9a\x99\x99\x99\x99\x99\xe9?@(#)PROGRAM:ControlCenterUIKit  PROJECT:ControlCenter-1\n"  ;= 0.8
fmul	d2, d2, d3
ldr	d3, [sp]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x728] ; sel_initWithHue:saturation:brightness:alpha:
bl	0x1974848e0
b	loc_19c55e784 ; ⤵ 0x80
0x19c55e708:  ; loc_19c55e708
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6c8] ; sel_systemDarkRedColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c55e780 ; ⤵ 0x68
0x19c55e71c:  ; loc_19c55e71c
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6d8] ; sel_systemDarkGreenColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c55e780 ; ⤵ 0x54
0x19c55e730:  ; loc_19c55e730
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6e8] ; sel_systemDarkBlueColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c55e780 ; ⤵ 0x40
0x19c55e744:  ; loc_19c55e744
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x6f8] ; sel_systemDarkOrangeColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c55e780 ; ⤵ 0x2c
0x19c55e758:  ; loc_19c55e758
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x708] ; sel_systemDarkTealColor
bl	0x1974848e0
mov	fp, fp
b	loc_19c55e780 ; ⤵ 0x18
0x19c55e76c:  ; loc_19c55e76c
ldr	x0, [x21, #0x740]
adrp	x8, 0x1a745b000
ldr	x1, [x8, #0x718] ; sel_systemDarkPinkColor
bl	0x1974848e0
mov	fp, fp
0x19c55e780:  ; loc_19c55e780
bl	0x1974848f8
0x19c55e784:  ; loc_19c55e784
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
b	0x1974848b8
