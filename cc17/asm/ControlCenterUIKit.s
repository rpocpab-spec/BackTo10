-[CCUISensorActivityData hash]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf28] ; BSHashBuilder
bl	_objc_msgSend$builder
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x20
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$displayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$attributionGroup
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$website
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$usedRecently
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$appendBool:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isSystemService
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$appendBool:
mov	fp, fp
mov	x0, x19
bl	_objc_msgSend$hash
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUISensorActivityData executableDisplayName]:
ldr	x0, [x0, #0x20]
ret
-[CCUISensorActivityData bundleIdentifier]:
ldr	x0, [x0, #0x28]
ret
-[CCUISensorActivityData isSystemService]:
ldrb	w0, [x0, #0x8]
ret
-[CCUISensorActivityData website]:
ldr	x0, [x0, #0x38]
ret
-[CCUISensorActivityData usedRecently]:
ldrb	w0, [x0, #0x9]
ret
-[CCUISensorActivityData displayName]:
ldr	x0, [x0, #0x18]
ret
-[CCUISensorActivityData attributionGroup]:
ldr	x0, [x0, #0x30]
ret
+[CCUISensorAttributionEntity attributionEntityFromSensorActivityData:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
mov	x19, x0
bl	_objc_msgSend$sensorType
cmp	x0, #0x2
b.ne	loc_1d4d6e7ec ; ⤵ 0x28
mov	x0, x19
bl	_objc_msgSend$isSystemService
cbz	w0, loc_1d4d6e7ec ; ⤵ 0x1c
mov	x0, x20
bl	_objc_opt_class_stub
bl	_objc_msgSend$genericLocationSystemServiceEntity
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
b	loc_1d4d6e850 ; ⤵ 0x68
0x1d4d6e7ec:  ; loc_1d4d6e7ec
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf40] ; CCUISensorAttributionEntity
bl	_objc_alloc_init_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setExecutableDisplayName:
mov	x0, x19
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setBundleIdentifier:
mov	x0, x19
bl	_objc_msgSend$isSystemService
mov	x2, x0
mov	x0, x20
bl	_objc_msgSend$setIsSystemService:
0x1d4d6e850:  ; loc_1d4d6e850
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6e874 ; ⤵ 0x8
brk	#0xc471
0x1d4d6e874:  ; loc_1d4d6e874
-[CCUISensorActivityData sensorType]:
ldr	x0, [x0, #0x10]
ret
-[CCUISensorAttributionEntity setIsSystemService:]:
strb	w2, [x0, #0x8]
ret
-[CCUISensorAttributionEntity setExecutableDisplayName:]:
mov	w3, #0x10
b	j__objc_setProperty_nonatomic_copy
-[CCUISensorAttributionEntity setBundleIdentifier:]:
mov	w3, #0x18
b	j__objc_setProperty_nonatomic_copy
-[CCUISensorAttributionEntity hash]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf28] ; BSHashBuilder
bl	_objc_msgSend$builder
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x19
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x19
bl	_objc_msgSend$isSystemService
mov	x2, x0
mov	x0, x20
bl	_objc_msgSend$appendBool:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$hash
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUISensorAttributionEntity bundleIdentifier]:
ldr	x0, [x0, #0x18]
ret
-[CCUISensorAttributionEntity isSystemService]:
ldrb	w0, [x0, #0x8]
ret
-[CCUISensorAttributionEntity executableDisplayName]:
ldr	x0, [x0, #0x10]
ret
-[CCUISensorActivityData debugDescription]:
sub	sp, sp, #0x80
stp	x26, x25, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x22, [x8, #0xef8] ; NSString
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x21
bl	_objc_msgSend$displayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x21
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x21
bl	_objc_msgSend$attributionGroup
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x21
bl	_objc_msgSend$website
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
mov	x0, x21
bl	_objc_msgSend$usedRecently
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x410 ; "NO"
adrp	x9, 0x1f3b0b000
add	x9, x9, #0x3f0 ; "YES"
cmp	w0, #0
csel	x8, x9, x8, ne
stp	x25, x8, [sp, #0x20]
stp	x23, x24, [sp, #0x10]
stp	x19, x20, [sp]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x3d0 ; "bundle:%@ display:%@ executableDisplayName:%@ attributionGroup:%@ domain:%@ recently:%@"
mov	x0, x22
bl	_objc_msgSend$stringWithFormat:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	x26, x25, [sp, #0x30]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6ea68 ; ⤵ 0x8
brk	#0xc471
0x1d4d6ea68:  ; loc_1d4d6ea68
-[CCUIButtonModuleView setEnabled:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb8] ; CCUIButtonModuleView
stp	x0, x8, [sp]
adrp	x8, 0x1821a9000
add	x1, x8, #0x6a3 ; setEnabled:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateForStateChange
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIButtonModuleView _updateForStateChange]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xe78] ; CCUIContentModuleContext
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d6e000
add	x16, x16, #0xc4c ; ___45-[CCUIButtonModuleView _updateForStateChange]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x3, sp, #0x8
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$performWithoutAnimationWhileHiddenInWindow:actions:
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
+[CCUIContentModuleContext performWithoutAnimationWhileHiddenInWindow:actions:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x3
mov	x20, x0
str	x0, [sp, #0x8]
mov	x19, x0
cbz	x0, loc_1d4d6ebc8 ; ⤵ 0x44
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
bl	j__dispatch_assert_queue$V2
mov	x0, x20
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$areAnimationsPermittedInWindow:
cbz	w0, loc_1d4d6ebb8 ; ⤵ 0x18
mov	x8, x19
ldr	x9, [x8, #0x10]!
mov	x0, x19
blraa	x9, x8
b	loc_1d4d6ebc8 ; ⤵ 0x14
0x1d4d6ebb8:  ; loc_1d4d6ebb8
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
mov	x2, x19
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d6ebc8:  ; loc_1d4d6ebc8
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6ebec ; ⤵ 0x8
brk	#0xc471
0x1d4d6ebec:  ; loc_1d4d6ebec
+[CCUIContentModuleContext areAnimationsPermittedInWindow:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
bl	j__dispatch_assert_queue$V2
cbz	x19, loc_1d4d6ec34 ; ⤵ 0x20
mov	x0, x19
bl	_objc_msgSend$_contextId
adrp	x8, 0x1e9b89000
ldr	w8, [x8, #0x880] ; ___animationsDisabledContextID
cmp	w0, w8
cset	w20, ne
b	loc_1d4d6ec38 ; ⤵ 0x8
0x1d4d6ec34:  ; loc_1d4d6ec34
mov	w20, #0
0x1d4d6ec38:  ; loc_1d4d6ec38
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
___45-[CCUIButtonModuleView _updateForStateChange]_block_invoke:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x10, 0x1f3aff000
add	x10, x10, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d6e000
add	x16, x16, #0xcd8 ; ___45-[CCUIButtonModuleView _updateForStateChange]_block_invoke_2
pacia	x16, x9
stp	x16, x10, [sp, #0x18]
ldr	x9, [x0, #0x20]
str	x9, [sp, #0x28]
fmov	d0, #0.25000000
movi	d1, #0
add	x3, sp, #0x8
mov	x0, x8
mov	w2, #0x4
mov	x4, #0
bl	_objc_msgSend$animateWithDuration:delay:options:animations:completion:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___45-[CCUIButtonModuleView _updateForStateChange]_block_invoke_2:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$isSelected
ldr	x8, [x19, #0x20]
cbz	w0, loc_1d4d6ed10 ; ⤵ 0x14
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xb14] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphImage
ldr	x9, [x8, x9]
cbnz	x9, loc_1d4d6ed1c ; ⤵ 0x10
0x1d4d6ed10:  ; loc_1d4d6ed10
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xaf4] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImage
ldr	x9, [x8, x9]
0x1d4d6ed1c:  ; loc_1d4d6ed1c
mov	x2, x0
ldr	x0, [x19, #0x20]
str	x2, [sp, #0x8]
bl	_objc_msgSend$_setGlyphImage:
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$isSelected
mov	x8, x0
ldr	x0, [x19, #0x20]
cbz	w8, loc_1d4d6ed58 ; ⤵ 0x18
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf0] ; _OBJC_IVAR_$_CCUIButtonModuleView._highlightedBackgroundView
ldr	x0, [x0, x8]
fmov	d0, #1.00000000
b	loc_1d4d6ed80 ; ⤵ 0x2c
0x1d4d6ed58:  ; loc_1d4d6ed58
bl	_objc_msgSend$isHighlighted
mov	x8, x0
ldr	x9, [x19, #0x20]
adrp	x10, 0x1e90d0000
ldrsw	x10, [x10, #0xaf0] ; _OBJC_IVAR_$_CCUIButtonModuleView._highlightedBackgroundView
ldr	x0, [x9, x10]
cbz	w8, loc_1d4d6ed7c ; ⤵ 0xc
fmov	d0, #0.25000000
b	loc_1d4d6ed80 ; ⤵ 0x8
0x1d4d6ed7c:  ; loc_1d4d6ed7c
movi	d0, #0
0x1d4d6ed80:  ; loc_1d4d6ed80
bl	_objc_msgSend$setAlpha:
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$_updateGlyphImageViewVisualStyling
ldr	x0, [x19, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
ldr	x19, [x0, x8]
bl	_objc_msgSend$isEnabled
cmp	w0, #0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x890] ; "\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmov	d1, #1.00000000
fcsel	d0, d1, d0, ne
mov	x0, x19
bl	_objc_msgSend$setAlpha:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6eddc ; ⤵ 0x8
brk	#0xc471
0x1d4d6eddc:  ; loc_1d4d6eddc
-[CCUIButtonModuleView _setGlyphImage:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
ldr	x0, [x19, x23]
cbnz	x0, loc_1d4d6ee70 ; ⤵ 0x5c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe40] ; UIImageView
bl	_objc_alloc_init_stub
ldr	x8, [x19, x23]
str	x0, [x19, x23]
ldr	x2, [x19, x23]
mov	x0, x19
bl	_objc_msgSend$addSubview:
ldr	x20, [x19, x23]
mov	x0, x19
bl	_objc_msgSend$glyphAlpha
mov	x0, x20
bl	_objc_msgSend$setAlpha:
mov	x0, x19
bl	_objc_msgSend$_updateGlyphImageViewVisualStyling
ldr	x0, [x19, x23]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
mov	x0, x19
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [x19, x23]
0x1d4d6ee70:  ; loc_1d4d6ee70
bl	_objc_msgSend$image
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x21, [x19, x23]
ldr	x0, [sp, #0x8]
mov	w2, #0x2
bl	_objc_msgSend$imageWithRenderingMode:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$setImage:
ldr	x0, [x19, x23]
bl	_objc_msgSend$image
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x1, x21
bl	_BSEqualObjects_stub
mov	x22, x0
tbnz	w22, #0, loc_1d4d6eed4 ; ⤵ 0xc
mov	x0, x19
bl	_objc_msgSend$setNeedsLayout
0x1d4d6eed4:  ; loc_1d4d6eed4
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6ef00 ; ⤵ 0x8
brk	#0xc471
0x1d4d6ef00:  ; loc_1d4d6ef00
-[CCUIButtonModuleView _updateGlyphImageViewVisualStyling]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
ldr	x0, [x0, x20]
bl	_objc_msgSend$mt_removeAllVisualStyling
mov	x0, x19
bl	_objc_msgSend$isSelected
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$_tintColorForSelectedState:
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
cbz	x0, loc_1d4d6ef60 ; ⤵ 0x18
mov	x1, x0
ldr	x0, [x19, x20]
mov	x2, x1
bl	_objc_msgSend$setTintColor:
b	loc_1d4d6ef78 ; ⤵ 0x1c
0x1d4d6ef60:  ; loc_1d4d6ef60
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb10] ; _OBJC_IVAR_$_CCUIButtonModuleView._visualStylingProvider
ldr	x0, [x19, x8]
ldr	x2, [x19, x20]
mov	x3, #0
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
0x1d4d6ef78:  ; loc_1d4d6ef78
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6ef98 ; ⤵ 0x8
brk	#0xc471
0x1d4d6ef98:  ; loc_1d4d6ef98
-[CCUIButtonModuleView _tintColorForSelectedState:]:
cbz	w2, loc_1d4d6efb0 ; ⤵ 0x14
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb18] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphColor
ldr	x8, [x0, x8]
cbnz	x8, loc_1d4d6efbc ; ⤵ 0x10
0x1d4d6efb0:  ; loc_1d4d6efb0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb1c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphColor
ldr	x8, [x0, x8]
0x1d4d6efbc:  ; loc_1d4d6efbc
mov	x0, x8
-[CCUIButtonModuleViewController viewDidLoad]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x80] ; CCUIButtonModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181ba5000
add	x1, x8, #0xa23 ; viewDidLoad
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe48] ; CCUIButtonModuleView
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x2, [x19, x21]
mov	x0, x20
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x21]
adrp	x8, 0x1844d2000
add	x3, x8, #0xa87 ; _buttonTouchDown:forEvent:
mov	x2, x19
mov	w4, #0x1
bl	_objc_msgSend$addTarget:action:forControlEvents:
ldr	x0, [x19, x21]
adrp	x8, 0x1844d2000
add	x3, x8, #0xa6f ; _buttonTapped:forEvent:
mov	x2, x19
mov	w4, #0x40
bl	_objc_msgSend$addTarget:action:forControlEvents:
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIButtonModuleView initWithFrame:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb8] ; CCUIButtonModuleView
stp	x0, x8, [sp]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x19, x0
cbz	x0, loc_1d4d6f19c ; ⤵ 0xe4
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaec] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphAlpha
mov	x9, #0x3ff0000000000000  ;= 1
str	x9, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_lightFillView
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xaf0] ; _OBJC_IVAR_$_CCUIButtonModuleView._highlightedBackgroundView
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x20, [x19, x21]
mov	x0, x19
bl	_objc_msgSend$bounds
mov	x0, x20
bl	_objc_msgSend$setFrame:
ldr	x0, [x19, x21]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x19, x21]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x2, [x19, x21]
mov	x0, x19
bl	_objc_msgSend$addSubview:
bl	_CCUICompactModuleContinuousCornerRadius
mov	x0, x19
bl	_objc_msgSend$_setContinuousCornerRadius:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea8] ; UILongPressGestureRecognizer
bl	_objc_alloc_stub
adrp	x8, 0x181bb5000
add	x3, x8, #0x9c7 ; _handlePressGesture:
mov	x2, x19
bl	_objc_msgSend$initWithTarget:action:
mov	x20, x0
mov	x2, x19
bl	_objc_msgSend$setDelegate:
movi	d0, #0
mov	x0, x20
bl	_objc_msgSend$setMinimumPressDuration:
mov	x0, x20
mov	w2, #0
bl	_objc_msgSend$setCancelsTouchesInView:
mov	x0, x20
mov	w2, #0
bl	_objc_msgSend$setDelaysTouchesBegan:
mov	x0, x20
mov	w2, #0
bl	_objc_msgSend$setDelaysTouchesEnded:
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$addGestureRecognizer:
0x1d4d6f19c:  ; loc_1d4d6f19c
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
+[CCUIControlCenterMaterialView(Private) _lightFillView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe20] ; MTVisualStylingProvider
mov	w2, #0x4
mov	w3, #0x2
bl	_objc_msgSend$_visualStylingProviderForRecipe:andCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	w2, #0x4
bl	_objc_msgSend$newAutomaticallyUpdatingViewWithStyle:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6f20c ; ⤵ 0x8
brk	#0xc471
0x1d4d6f20c:  ; loc_1d4d6f20c
_CCUICompactModuleContinuousCornerRadius:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x848] ; _CCUICompactModuleContinuousCornerRadius.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d6f23c ; ⤵ 0x14
0x1d4d6f22c:  ; loc_1d4d6f22c
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x850] ; _CCUICompactModuleContinuousCornerRadius.radius
ldp	fp, lr, [sp], #0x10
retab
0x1d4d6f23c:  ; loc_1d4d6f23c
adrp	x0, 0x1e9b89000
add	x0, x0, #0x848 ; _CCUICompactModuleContinuousCornerRadius.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xfd0 ; ___block_literal_global.10
bl	j__dispatch_once
b	loc_1d4d6f22c ; ⤴ -0x24
-[CCUIButtonModuleView _setContinuousCornerRadius:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf0] ; _OBJC_IVAR_$_CCUIButtonModuleView._highlightedBackgroundView
ldr	x0, [x0, x8]
b	_objc_msgSend$_setContinuousCornerRadius:
-[CCUIContentModuleContext sensorActivityDataForActiveSensorType:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x2, x20
mov	x3, x19
bl	_objc_msgSend$contentModuleContext:requestsSensorActivityDataForActiveSensorType:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6f2c4 ; ⤵ 0x8
brk	#0xc471
0x1d4d6f2c4:  ; loc_1d4d6f2c4
-[CCUIContentModuleContext delegate]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
add	x0, x0, #0x10
bl	_objc_loadWeakRetained_stub
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6f2f0 ; ⤵ 0x8
brk	#0xc471
0x1d4d6f2f0:  ; loc_1d4d6f2f0
_CCUIExpandedModuleEdgeInsets:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
mov	x0, #0
bl	_CCUILayoutShouldBePortrait
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6f31c ; ⤵ 0x8
brk	#0xc471
0x1d4d6f31c:  ; loc_1d4d6f31c
b	_CCUILayoutEdgeInsetsForcePortrait
_CCUILayoutShouldBePortrait:
stp	d13, d12, [sp, #-0x50]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectIsEmpty_stub
cbz	w0, loc_1d4d6f38c ; ⤵ 0x18
bl	_CCUIScreenBounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
0x1d4d6f38c:  ; loc_1d4d6f38c
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetHeight_stub
fmov	d12, d0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetWidth_stub
fcmp	d12, d0
cset	w0, gt
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x50
retab
_CCUIScreenBounds:
sub	sp, sp, #0x70
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
cmp	x0, #0x1
b.eq	loc_1d4d6f41c ; ⤵ 0x20
cmp	x0, #0x3
b.eq	loc_1d4d6f424 ; ⤵ 0x20
cmp	x0, #0x4
b.ne	loc_1d4d6f430 ; ⤵ 0x24
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x770]
b	loc_1d4d6f444 ; ⤵ 0x2c
0x1d4d6f41c:  ; loc_1d4d6f41c
movi	d0, #0
b	loc_1d4d6f444 ; ⤵ 0x24
0x1d4d6f424:  ; loc_1d4d6f424
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x768]
b	loc_1d4d6f444 ; ⤵ 0x18
0x1d4d6f430:  ; loc_1d4d6f430
cmp	x0, #0x2
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x778]
movi	d1, #0
fcsel	d0, d0, d1, eq
0x1d4d6f444:  ; loc_1d4d6f444
movi	v1.2d, #0
stp	q1, q1, [sp, #0x40]
str	q1, [sp, #0x30]
add	x8, sp, #0x30
bl	_CGAffineTransformMakeRotation_stub
bl	_CCUIReferenceScreenBounds
ldp	q4, q5, [sp, #0x30]
stp	q4, q5, [sp]
ldr	q4, [sp, #0x50]
str	q4, [sp, #0x20]
mov	x0, sp
bl	_CGRectApplyAffineTransform_stub
movi	d4, #0
bl	_UIRectIntegralWithScale_stub
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f0] ; __got._CGPointZero
ldp	d0, d1, [x8]
ldp	fp, lr, [sp, #0x60]
add	sp, sp, #0x70
retab
-[CCUISensorActivityData isEqual:]:
sub	sp, sp, #0x1a0
stp	d9, d8, [sp, #0x140]
stp	x26, x25, [sp, #0x150]
stp	x24, x23, [sp, #0x160]
stp	x22, x21, [sp, #0x170]
stp	x20, x19, [sp, #0x180]
stp	fp, lr, [sp, #0x190]
add	fp, sp, #0x190
mov	x21, x0
mov	x19, x0
cmp	x21, x0
b.eq	loc_1d4d6f8ac ; ⤵ 0x3e4
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xf48] ; BSEqualsBuilder
mov	x0, x21
bl	_objc_opt_class_stub
mov	x3, x0
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$builderWithObject:ofExpectedClass:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x21
bl	_objc_msgSend$sensorType
mov	x22, x0
sub	x8, fp, #0x78
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
stur	x16, [fp, #-0x78]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
stur	d8, [fp, #-0x70]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x20c ; ___34-[CCUISensorActivityData isEqual:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x920 ; data_1f3aff920 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [fp, #-0x68]
mov	x23, x0
stur	x0, [fp, #-0x58]
sub	x3, fp, #0x78
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendUnsignedInteger:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$usedRecently
mov	x22, x0
sub	x8, fp, #0xa0
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
stur	x16, [fp, #-0xa0]
stur	d8, [fp, #-0x98]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x214 ; ___34-[CCUISensorActivityData isEqual:]_block_invoke_2
pacia	x16, x8
adrp	x24, 0x1f3aff000
add	x24, x24, #0x948 ; data_1f3aff948 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x24, [fp, #-0x90]
mov	x23, x0
stur	x0, [fp, #-0x80]
sub	x3, fp, #0xa0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendBool:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0xc8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0xc8]
str	d8, [sp, #0xd0]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x21c ; ___34-[CCUISensorActivityData isEqual:]_block_invoke_3
pacia	x16, x8
adrp	x25, 0x1f3aff000
add	x25, x25, #0x970 ; data_1f3aff970 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x25, [sp, #0xd8]
mov	x23, x0
str	x0, [sp, #0xe8]
add	x3, sp, #0xc8
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendString:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$website
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0xa0
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0xa0]
str	d8, [sp, #0xa8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x224 ; ___34-[CCUISensorActivityData isEqual:]_block_invoke_4
pacia	x16, x8
stp	x16, x25, [sp, #0xb0]
mov	x23, x0
str	x0, [sp, #0xc0]
add	x3, sp, #0xa0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendString:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$attributionGroup
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0x78
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x78]
str	d8, [sp, #0x80]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x22c ; ___34-[CCUISensorActivityData isEqual:]_block_invoke_5
pacia	x16, x8
stp	x16, x25, [sp, #0x88]
mov	x23, x0
str	x0, [sp, #0x98]
add	x3, sp, #0x78
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendString:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$displayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0x50
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x50]
str	d8, [sp, #0x58]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x234 ; ___34-[CCUISensorActivityData isEqual:]_block_invoke_6
pacia	x16, x8
stp	x16, x25, [sp, #0x60]
mov	x23, x0
str	x0, [sp, #0x70]
add	x3, sp, #0x50
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendString:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0x28
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x28]
str	d8, [sp, #0x30]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x23c ; ___34-[CCUISensorActivityData isEqual:]_block_invoke_7
pacia	x16, x8
stp	x16, x25, [sp, #0x38]
mov	x23, x0
str	x0, [sp, #0x48]
add	x3, sp, #0x28
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendString:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$isSystemService
mov	x21, x0
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
str	d8, [sp, #0x8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x244 ; ___34-[CCUISensorActivityData isEqual:]_block_invoke_8
pacia	x16, x8
stp	x16, x24, [sp, #0x10]
str	x0, [sp, #0x20]
mov	x3, sp
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$appendBool:counterpart:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isEqual
mov	x21, x0
ldr	x8, [sp, #0x20]
ldr	x8, [sp, #0x48]
ldr	x8, [sp, #0x70]
ldr	x8, [sp, #0x98]
ldr	x8, [sp, #0xc0]
ldr	x8, [sp, #0xe8]
ldur	x8, [fp, #-0x80]
ldur	x8, [fp, #-0x58]
b	loc_1d4d6f8b0 ; ⤵ 0x8
0x1d4d6f8ac:  ; loc_1d4d6f8ac
mov	w21, #0x1
0x1d4d6f8b0:  ; loc_1d4d6f8b0
mov	x0, x21
ldp	fp, lr, [sp, #0x190]
ldp	x20, x19, [sp, #0x180]
ldp	x22, x21, [sp, #0x170]
ldp	x24, x23, [sp, #0x160]
ldp	x26, x25, [sp, #0x150]
ldp	d9, d8, [sp, #0x140]
add	sp, sp, #0x1a0
retab
+[CCUIControlCenterMaterialView(Private) _moduleBackgroundMaterialView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$_darkMaterialView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x5b0 ; "ControlCenterModuleBackground"
bl	_objc_msgSend$setGroupNameBase:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6f91c ; ⤵ 0x8
brk	#0xc471
0x1d4d6f91c:  ; loc_1d4d6f91c
+[CCUIControlCenterMaterialView(Private) _darkMaterialView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xff0] ; MTMaterialView
bl	_objc_msgSend$_controlCenterModulesRecipe
mov	x2, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d6f95c ; ⤵ 0x8
brk	#0xc471
0x1d4d6f95c:  ; loc_1d4d6f95c
b	_objc_msgSend$materialViewWithRecipe:
+[CCUIControlCenterMaterialView(Private) _controlCenterModulesRecipe]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x20, x0
and	x8, x20, #0xfffffffffffffffb
cmp	x8, #0x1
mov	w8, #0x4
mov	w9, #0x8
csel	x0, x9, x8, eq
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISensorAttributionEntity isEqual:]:
sub	sp, sp, #0xd0
stp	d9, d8, [sp, #0x80]
stp	x24, x23, [sp, #0x90]
stp	x22, x21, [sp, #0xa0]
stp	x20, x19, [sp, #0xb0]
stp	fp, lr, [sp, #0xc0]
add	fp, sp, #0xc0
mov	x21, x0
mov	x19, x0
cmp	x21, x0
b.eq	loc_1d4d6fb88 ; ⤵ 0x1a8
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xf48] ; BSEqualsBuilder
mov	x0, x21
bl	_objc_opt_class_stub
mov	x3, x0
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$builderWithObject:ofExpectedClass:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x21
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0x58
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x58]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
str	d8, [sp, #0x60]
add	x8, x8, #0x10
adrp	x16, 0x1d4d88000
add	x16, x16, #0x1bc ; ___39-[CCUISensorAttributionEntity isEqual:]_block_invoke
pacia	x16, x8
adrp	x24, 0x1f3aff000
add	x24, x24, #0x970 ; data_1f3aff970 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x24, [sp, #0x68]
mov	x23, x0
str	x0, [sp, #0x78]
add	x3, sp, #0x58
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendString:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0x30
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x30]
str	d8, [sp, #0x38]
add	x8, x8, #0x10
adrp	x16, 0x1d4d88000
add	x16, x16, #0x1c4 ; ___39-[CCUISensorAttributionEntity isEqual:]_block_invoke_2
pacia	x16, x8
stp	x16, x24, [sp, #0x40]
mov	x23, x0
str	x0, [sp, #0x50]
add	x3, sp, #0x30
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$appendString:counterpart:
mov	fp, fp
mov	x0, x21
bl	_objc_msgSend$isSystemService
mov	x21, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
str	d8, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d88000
add	x16, x16, #0x1cc ; ___39-[CCUISensorAttributionEntity isEqual:]_block_invoke_3
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x948 ; data_1f3aff948 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
add	x3, sp, #0x8
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$appendBool:counterpart:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isEqual
mov	x21, x0
ldr	x8, [sp, #0x28]
ldr	x8, [sp, #0x50]
ldr	x8, [sp, #0x78]
b	loc_1d4d6fb8c ; ⤵ 0x8
0x1d4d6fb88:  ; loc_1d4d6fb88
mov	w21, #0x1
0x1d4d6fb8c:  ; loc_1d4d6fb8c
mov	x0, x21
ldp	fp, lr, [sp, #0xc0]
ldp	x20, x19, [sp, #0xb0]
ldp	x22, x21, [sp, #0xa0]
ldp	x24, x23, [sp, #0x90]
ldp	d9, d8, [sp, #0x80]
add	sp, sp, #0xd0
retab
-[CCUIMenuModuleViewController viewDidLoad]:
sub	sp, sp, #0xd0
stp	d11, d10, [sp, #0x50]
stp	d9, d8, [sp, #0x60]
stp	x28, x27, [sp, #0x70]
stp	x26, x25, [sp, #0x80]
stp	x24, x23, [sp, #0x90]
stp	x22, x21, [sp, #0xa0]
stp	x20, x19, [sp, #0xb0]
stp	fp, lr, [sp, #0xc0]
add	fp, sp, #0xc0
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x48]
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp, #0x30]
adrp	x8, 0x181ba5000
add	x1, x8, #0xa23 ; viewDidLoad
add	x0, sp, #0x30
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa4c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldProvideOwnPlatter
ldrb	w8, [x19, x8]
cbz	w8, loc_1d4d6fce8 ; ⤵ 0xc0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_darkMaterialView
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa50] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._platterMaterialView
ldr	x8, [x19, x22]
str	x0, [x19, x22]
ldr	x21, [x19, x22]
bl	_CCUIExpandedModuleContinuousCornerRadius
mov	x0, x21
bl	_objc_msgSend$_setContinuousCornerRadius:
ldr	x2, [x19, x22]
mov	x0, x20
mov	x3, #0
bl	_objc_msgSend$insertSubview:atIndex:
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7b000
add	x16, x16, #0xb40 ; ___43-[CCUIMenuModuleViewController viewDidLoad]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x860 ; data_1f3aff860 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x0, sp, #0x8
mov	x21, x0
mov	x22, x0
ldr	x8, [x22, #0x10]!
mov	w1, #0x1
blraa	x8, x22
ldr	x8, [x22]
mov	x0, x21
mov	w1, #0x2
blraa	x8, x22
0x1d4d6fce8:  ; loc_1d4d6fce8
adrp	x24, 0x1f3b09000
ldr	x0, [x24, #0xdf8] ; UIView
bl	_objc_alloc_stub
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$bounds
mov	x0, x21
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x26, [x8, #0xa0c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._transformView
ldr	x8, [x19, x26]
str	x0, [x19, x26]
ldr	x21, [x19, x26]
mov	x0, x19
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x20
mov	x2, x21
mov	x3, x22
bl	_objc_msgSend$insertSubview:belowSubview:
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xa54] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._categoriesToVisualStylingProviders
ldr	x0, [x19, x25]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xb08 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x27, 0x1f3b09000
ldr	x0, [x27, #0xf00] ; UILabel
bl	_objc_alloc_stub
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f8] ; __got._CGRectZero
ldp	d8, d9, [x8]
ldp	d10, d11, [x8, #0x10]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x28, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x8, [x19, x28]
str	x0, [x19, x28]
ldr	x0, [x19, x26]
ldr	x2, [x19, x28]
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x28]
mov	w2, #0x1
bl	_objc_msgSend$setTextAlignment:
ldr	x22, [x19, x28]
mov	x0, x19
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$setText:
ldr	x0, [x19, x28]
mov	x2, #0
bl	_objc_msgSend$setNumberOfLines:
ldr	x2, [x19, x28]
mov	x0, x21
mov	x3, #0
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x0, [x27, #0xf00]
bl	_objc_alloc_stub
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x27, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x8, [x19, x27]
str	x0, [x19, x27]
ldr	x0, [x19, x26]
ldr	x2, [x19, x27]
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x27]
mov	w2, #0x1
bl	_objc_msgSend$setTextAlignment:
ldr	x22, [x19, x27]
mov	x0, x19
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$setText:
ldr	x0, [x19, x27]
mov	x2, #0
bl	_objc_msgSend$setNumberOfLines:
ldr	x2, [x19, x27]
mov	x0, x21
mov	w3, #0x1
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x0, [x24, #0xdf8]
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa58] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._headerSeparatorView
ldr	x8, [x19, x22]
str	x0, [x19, x22]
ldr	x0, [x19, x26]
ldr	x2, [x19, x22]
bl	_objc_msgSend$addSubview:
ldr	x2, [x19, x22]
mov	x0, x21
mov	w3, #0x5
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x0, [x24, #0xdf8]
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa5c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerSeparatorView
ldr	x8, [x19, x22]
str	x0, [x19, x22]
ldr	x0, [x19, x26]
ldr	x2, [x19, x22]
bl	_objc_msgSend$addSubview:
ldr	x2, [x19, x22]
mov	x0, x21
mov	w3, #0x5
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x0, [x24, #0xdf8]
bl	_objc_alloc_stub
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x8, [x19, x23]
str	x0, [x19, x23]
ldr	x0, [x19, x26]
ldr	x2, [x19, x23]
ldr	x3, [x19, x22]
bl	_objc_msgSend$insertSubview:belowSubview:
ldr	x0, [x24, #0xdf8]
bl	_objc_alloc_stub
mov	x22, x0
ldr	x0, [x19, x23]
bl	_objc_msgSend$bounds
mov	x0, x22
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
ldr	x8, [x19, x24]
str	x0, [x19, x24]
ldr	x0, [x19, x23]
ldr	x2, [x19, x24]
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x24]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x19, x25]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xb20 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	x2, [x19, x24]
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x310 ; "moduleListTint"
mov	x4, #0
bl	_objc_msgSend$_automaticallyUpdateView:withStyleNamed:andObserverBlock:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf08] ; UIScrollView
bl	_objc_alloc_stub
mov	x22, x0
ldr	x0, [x19, x23]
bl	_objc_msgSend$bounds
mov	x0, x22
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
ldr	x8, [x19, x24]
str	x0, [x19, x24]
ldr	x0, [x19, x24]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x19, x24]
mov	w2, #0
bl	_objc_msgSend$setShowsVerticalScrollIndicator:
ldr	x0, [x19, x23]
ldr	x2, [x19, x24]
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf10] ; UIStackView
bl	_objc_alloc_stub
mov	x22, x0
ldr	x0, [x19, x23]
bl	_objc_msgSend$bounds
mov	x0, x22
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x8, [x19, x22]
str	x0, [x19, x22]
ldr	x0, [x19, x22]
mov	w2, #0x1
bl	_objc_msgSend$setAxis:
ldr	x0, [x19, x24]
ldr	x2, [x19, x22]
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea8] ; UILongPressGestureRecognizer
bl	_objc_alloc_stub
adrp	x8, 0x181bb5000
add	x3, x8, #0x9c7 ; _handlePressGesture:
mov	x2, x19
bl	_objc_msgSend$initWithTarget:action:
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xa60] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._pressGestureRecognizer
ldr	x8, [x19, x25]
str	x0, [x19, x25]
ldr	x0, [x19, x25]
mov	x2, x19
bl	_objc_msgSend$setDelegate:
ldr	x0, [x19, x25]
mov	w2, #0
bl	_objc_msgSend$setCancelsTouchesInView:
ldr	x0, [x19, x25]
mov	w2, #0
bl	_objc_msgSend$setDelaysTouchesEnded:
ldr	x0, [x19, x25]
movi	d0, #0
bl	_objc_msgSend$setMinimumPressDuration:
ldr	x0, [x19, x25]
mov	w2, #0x1
bl	_objc_msgSend$_setKeepTouchesOnContinuation:
ldr	x22, [x19, x25]
ldr	x0, [x19, x24]
bl	_objc_msgSend$panGestureRecognizer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$requireGestureRecognizerToFail:
ldr	x2, [x19, x25]
mov	x0, x20
bl	_objc_msgSend$addGestureRecognizer:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe98] ; UISelectionFeedbackGenerator
bl	_objc_alloc_stub
mov	x22, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe88] ; _UISelectionFeedbackGeneratorConfiguration
bl	_objc_msgSend$lightConfiguration
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
mov	x3, x20
bl	_objc_msgSend$initWithConfiguration:view:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa64] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._feedbackGenerator
ldr	x9, [x19, x8]
str	x0, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf18] ; UITraitPreferredContentSizeCategory
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
str	x0, [sp, #0x40]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
add	x2, sp, #0x40
mov	w3, #0x1
bl	_objc_msgSend$arrayWithObjects:count:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
adrp	x8, 0x181a44000
add	x3, x8, #0x723 ; _contentSizeCategoryDidChange
mov	x0, x19
mov	x2, x23
bl	_objc_msgSend$registerForTraitChanges:withAction:
mov	fp, fp
mov	x0, x19
bl	_objc_msgSend$_contentSizeCategoryDidChange
mov	x0, x19
bl	_objc_msgSend$isExpanded
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$_fadeViewsForExpandedState:
ldr	x8, [sp, #0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d701f8 ; ⤵ 0x2c
ldp	fp, lr, [sp, #0xc0]
ldp	x20, x19, [sp, #0xb0]
ldp	x22, x21, [sp, #0xa0]
ldp	x24, x23, [sp, #0x90]
ldp	x26, x25, [sp, #0x80]
ldp	x28, x27, [sp, #0x70]
ldp	d9, d8, [sp, #0x60]
ldp	d11, d10, [sp, #0x50]
add	sp, sp, #0xd0
retab
0x1d4d701f8:  ; loc_1d4d701f8
-[CCUIMenuModuleViewController _contentSizeCategoryDidChange]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
mov	w2, #0
bl	_objc_msgSend$_setForceLimitContentSizeCategory:
mov	x0, x19
bl	_objc_msgSend$_updateTitleFont
mov	x0, x19
bl	_objc_msgSend$_updateSubtitleFont
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d70244 ; ⤵ 0x8
brk	#0xc471
0x1d4d70244:  ; loc_1d4d70244
b	_objc_msgSend$_updateLeadingAndTrailingViews
-[CCUIMenuModuleViewController _updateTitleFont]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x20, [x0, x8]
bl	_objc_msgSend$_titleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
mov	x0, x19
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d702c4 ; ⤵ 0x8
brk	#0xc471
0x1d4d702c4:  ; loc_1d4d702c4
-[CCUIMenuModuleViewController _titleFont]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
bl	_objc_msgSend$_shouldLimitContentSizeCategory
cbz	w0, loc_1d4d70300 ; ⤵ 0x1c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x8, [x8]
mov	x19, x0
b	loc_1d4d70320 ; ⤵ 0x24
0x1d4d70300:  ; loc_1d4d70300
mov	x0, x20
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
0x1d4d70320:  ; loc_1d4d70320
mov	x0, x20
bl	_objc_msgSend$hasGlyph
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x570] ; __got._UIFontTextStyleHeadline
adrp	x9, 0x1f3aff000
ldr	x9, [x9, #0x588] ; __got._UIFontTextStyleTitle3
cmp	w0, #0
csel	x8, x8, x9, ne
ldr	x2, [x8]
mov	w8, #0x4
mov	w9, #0x8
csel	x3, x9, x8, ne
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb8] ; UIFont
mov	x4, x19
bl	_objc_msgSend$bsui_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7038c ; ⤵ 0x8
brk	#0xc471
0x1d4d7038c:  ; loc_1d4d7038c
-[CCUIMenuModuleViewController hasGlyph]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x1844d3000
add	x1, x8, #0xb54 ; hasGlyph
mov	x0, sp
bl	_objc_msgSendSuper2_stub
cbz	w0, loc_1d4d703d4 ; ⤵ 0x10
mov	x0, x19
bl	_objc_msgSend$hideGlyphInHeader
eor	w0, w0, #0x1
0x1d4d703d4:  ; loc_1d4d703d4
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIButtonModuleViewController hasGlyph]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x20, x0
bl	_objc_msgSend$glyphImage
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
cbz	x0, loc_1d4d70410 ; ⤵ 0xc
mov	w20, #0x1
b	loc_1d4d70428 ; ⤵ 0x1c
0x1d4d70410:  ; loc_1d4d70410
mov	x0, x20
bl	_objc_msgSend$glyphPackageDescription
bl	_objc_claimAutoreleasedReturnValue_stub
cmp	x0, #0
cset	w20, ne
0x1d4d70428:  ; loc_1d4d70428
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleViewController _shouldLimitContentSizeCategory]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa68] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._forceLimitContentSizeCategory
ldrb	w8, [x20, x8]
cbnz	w8, loc_1d4d7049c ; ⤵ 0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
sub	x8, x0, #0x3
cmp	x8, #0x1
b.hi	loc_1d4d704bc ; ⤵ 0x24
0x1d4d7049c:  ; loc_1d4d7049c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x1, [x8]
mov	x0, x19
bl	_UIContentSizeCategoryCompareToCategory_stub
cmp	x0, #0x1
cset	w20, eq
b	loc_1d4d704c0 ; ⤵ 0x8
0x1d4d704bc:  ; loc_1d4d704bc
mov	w20, #0
0x1d4d704c0:  ; loc_1d4d704c0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUIMenuModuleViewController _setForceLimitContentSizeCategory:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa68] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._forceLimitContentSizeCategory
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d704f0 ; ⤵ 0x8
ret
0x1d4d704f0:  ; loc_1d4d704f0
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x0, [x0, x8]
b	_objc_msgSend$setShouldLimitContentSizeCategory:
-[CCUIButtonModuleViewController glyphPackageDescription]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$glyphPackageDescription
-[CCUIButtonModuleViewController glyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$glyphImage
-[CCUIButtonModuleView glyphPackageDescription]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf8] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageDescription
ldr	x0, [x0, x8]
ret
-[CCUIButtonModuleView glyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf4] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImage
ldr	x0, [x0, x8]
ret
-[CCUISensorAttributionEntity isWalletSpecialEntity]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x9f0 ; "com.apple.PassKitCore"
bl	_objc_msgSend$isEqualToString:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISensorAttributionEntity isSiriAndDictationEntity]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x810 ; "com.apple.AssistantServices"
bl	_objc_msgSend$isEqualToString:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISensorAttributionEntity isSetupApp]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xa10 ; "com.apple.purplebuddy"
bl	_objc_msgSend$isEqualToString:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISensorAttributionEntity isKeyboardCameraEntity]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x9d0 ; "com.apple.VisionKit.KeyboardCamera"
bl	_objc_msgSend$isEqualToString:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISensorAttributionEntity isGenericLocationSystemServiceEntity]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x9b0 ; "com.apple.locationSystemServices"
bl	_objc_msgSend$isEqualToString:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISensorAttributionEntity isContinuityCaptureExtension]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xa30 ; "com.apple.sidecar.extension.capture"
bl	_objc_msgSend$isEqualToString:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
_CCUILayoutEdgeInsetsForcePortrait:
stp	d15, d14, [sp, #-0x80]!
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
tbnz	w0, #0, loc_1d4d706fc ; ⤵ 0x10
mov	x0, #0
bl	_CCUILayoutShouldBePortrait
cbz	w0, loc_1d4d70920 ; ⤵ 0x228
0x1d4d706fc:  ; loc_1d4d706fc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
b.lt	loc_1d4d7074c ; ⤵ 0x38
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7074c ; ⤵ 0x18
bl	_SBFEffectiveHomeButtonType_stub
fmov	d10, #27.00000000
fmov	d12, #27.00000000
cmp	x0, #0x2
b.ne	loc_1d4d70be0 ; ⤵ 0x498
0x1d4d7074c:  ; loc_1d4d7074c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d70794 ; ⤵ 0x30
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d70794 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d709b4 ; ⤵ 0x224
0x1d4d70794:  ; loc_1d4d70794
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x780]
fcmp	d0, d14
b.lt	loc_1d4d707e4 ; ⤵ 0x38
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d707e4 ; ⤵ 0x18
bl	_SBFEffectiveHomeButtonType_stub
fmov	d12, #20.00000000
fmov	d10, #20.00000000
cmp	x0, #0x2
b.eq	loc_1d4d70bb8 ; ⤵ 0x3d8
0x1d4d707e4:  ; loc_1d4d707e4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d7082c ; ⤵ 0x38
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7082c ; ⤵ 0x18
bl	_SBFEffectiveHomeButtonType_stub
fmov	d10, #20.00000000
fmov	d12, #20.00000000
cmp	x0, #0x2
b.ne	loc_1d4d70bac ; ⤵ 0x384
0x1d4d7082c:  ; loc_1d4d7082c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
fmov	d10, #20.00000000
fmov	d12, #20.00000000
cmp	x0, #0x1
b.eq	loc_1d4d70ba0 ; ⤵ 0x350
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d70b50 ; ⤵ 0x2e8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d70b64 ; ⤵ 0x2e4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d10, [x8, #0x7a8]
fcmp	d0, d10
b.lt	loc_1d4d708a8 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d70b80 ; ⤵ 0x2dc
0x1d4d708a8:  ; loc_1d4d708a8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d10
b.ge	loc_1d4d70b80 ; ⤵ 0x2cc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, #30.00000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d70914 ; ⤵ 0x44
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d70914 ; ⤵ 0x2c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d10, [x8, #0x7c0]
fcmp	d0, d10
b.lt	loc_1d4d70c28 ; ⤵ 0x328
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d70c28 ; ⤵ 0x31c
fmov	d10, #27.00000000
0x1d4d70914:  ; loc_1d4d70914
mov	x8, #0x4050000000000000  ;= 64
fmov	d12, x8
b	loc_1d4d70ba0 ; ⤵ 0x284
0x1d4d70920:  ; loc_1d4d70920
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x23, 0x1f3b09000
b.lt	loc_1d4d70970 ; ⤵ 0x34
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d70970 ; ⤵ 0x18
bl	_SBFEffectiveHomeButtonType_stub
fmov	d10, #27.00000000
fmov	d12, #27.00000000
cmp	x0, #0x2
b.ne	loc_1d4d70be0 ; ⤵ 0x274
0x1d4d70970:  ; loc_1d4d70970
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d709d4 ; ⤵ 0x4c
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d709d4 ; ⤵ 0x30
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d709d4 ; ⤵ 0x24
0x1d4d709b4:  ; loc_1d4d709b4
fmov	d10, #27.00000000
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
fmov	d12, #27.00000000
b.ge	loc_1d4d70be0 ; ⤵ 0x214
b	loc_1d4d70be4 ; ⤵ 0x214
0x1d4d709d4:  ; loc_1d4d709d4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x780]
fcmp	d0, d14
b.lt	loc_1d4d70a20 ; ⤵ 0x34
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d70a20 ; ⤵ 0x18
bl	_SBFEffectiveHomeButtonType_stub
fmov	d12, #20.00000000
fmov	d10, #20.00000000
cmp	x0, #0x2
b.eq	loc_1d4d70bb8 ; ⤵ 0x19c
0x1d4d70a20:  ; loc_1d4d70a20
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d70a64 ; ⤵ 0x34
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d70a64 ; ⤵ 0x18
bl	_SBFEffectiveHomeButtonType_stub
fmov	d10, #20.00000000
fmov	d12, #20.00000000
cmp	x0, #0x2
b.ne	loc_1d4d70bac ; ⤵ 0x14c
0x1d4d70a64:  ; loc_1d4d70a64
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
fmov	d10, #20.00000000
fmov	d12, #20.00000000
cmp	x0, #0x1
b.eq	loc_1d4d70ba0 ; ⤵ 0x11c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d70b74 ; ⤵ 0xd8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d70b90 ; ⤵ 0xdc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d10, [x8, #0x7a8]
fcmp	d0, d10
b.lt	loc_1d4d70adc ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d70c18 ; ⤵ 0x140
0x1d4d70adc:  ; loc_1d4d70adc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d10
b.ge	loc_1d4d70c18 ; ⤵ 0x130
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d12, #30.00000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d70b98 ; ⤵ 0x94
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d70b98 ; ⤵ 0x7c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d10, [x8, #0x7c0]
fcmp	d0, d10
b.lt	loc_1d4d70c54 ; ⤵ 0x120
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d70c54 ; ⤵ 0x114
fmov	d12, #27.00000000
mov	x8, #0x4060000000000000  ;= 128
b	loc_1d4d70b9c ; ⤵ 0x50
0x1d4d70b50:  ; loc_1d4d70b50
mov	x8, #0x4050000000000000  ;= 64
fmov	d12, x8
adrp	x8, 0x1d4d91000
ldr	d10, [x8, #0x7d0]
b	loc_1d4d70ba0 ; ⤵ 0x40
0x1d4d70b64:  ; loc_1d4d70b64
mov	x8, #0x4050000000000000  ;= 64
fmov	d12, x8
mov	x8, #0x4042000000000000  ;= 36
b	loc_1d4d70b9c ; ⤵ 0x2c
0x1d4d70b74:  ; loc_1d4d70b74
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x7d0]
b	loc_1d4d70b98 ; ⤵ 0x1c
0x1d4d70b80:  ; loc_1d4d70b80
mov	x8, #0x4050000000000000  ;= 64
fmov	d12, x8
mov	x8, #0x4041000000000000  ;= 34
b	loc_1d4d70b9c ; ⤵ 0x10
0x1d4d70b90:  ; loc_1d4d70b90
mov	x8, #0x4042000000000000  ;= 36
fmov	d12, x8
0x1d4d70b98:  ; loc_1d4d70b98
mov	x8, #0x404c000000000000  ;= 56
0x1d4d70b9c:  ; loc_1d4d70b9c
fmov	d10, x8
0x1d4d70ba0:  ; loc_1d4d70ba0
fcmp	d13, d14
b.lt	loc_1d4d70bb0 ; ⤵ 0x8
0x1d4d70bac:  ; loc_1d4d70bac
0x1d4d70bb0:  ; loc_1d4d70bb0
fcmp	d11, d14
b.lt	loc_1d4d70bbc ; ⤵ 0x8
0x1d4d70bb8:  ; loc_1d4d70bb8
0x1d4d70bbc:  ; loc_1d4d70bbc
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d70bd0 ; ⤵ 0x8
0x1d4d70bd0:  ; loc_1d4d70bd0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
b.lt	loc_1d4d70be4 ; ⤵ 0x8
0x1d4d70be0:  ; loc_1d4d70be0
0x1d4d70be4:  ; loc_1d4d70be4
fmov	d0, d12
fmov	d1, d10
fmov	d2, d12
fmov	d3, d10
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
ldp	d15, d14, [sp], #0x80
retab
0x1d4d70c18:  ; loc_1d4d70c18
mov	x8, #0x4041000000000000  ;= 34
fmov	d12, x8
mov	x8, #0x404e000000000000  ;= 60
b	loc_1d4d70b9c ; ⤴ -0x88
0x1d4d70c28:  ; loc_1d4d70c28
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d10
fmov	d0, #27.00000000
fmov	d1, #16.00000000
fcsel	d10, d1, d0, lt
mov	x8, #0x4050000000000000  ;= 64
fmov	d0, x8
mov	x8, #0x404c000000000000  ;= 56
fmov	d1, x8
b	loc_1d4d70c78 ; ⤵ 0x28
0x1d4d70c54:  ; loc_1d4d70c54
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d10
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x7d8]
fmov	d1, #29.00000000
fcsel	d10, d1, d0, lt
fmov	d0, #27.00000000
fmov	d1, #16.00000000
0x1d4d70c78:  ; loc_1d4d70c78
fcsel	d12, d1, d0, lt
b	loc_1d4d70ba0 ; ⤴ -0xdc
_CCUIReferenceScreenBounds:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x878] ; _CCUIReferenceScreenBounds.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d70cc4 ; ⤵ 0x2c
0x1d4d70c9c:  ; loc_1d4d70c9c
adrp	x8, 0x1e90d1000
ldr	d0, [x8, #0x440] ; _CCUIReferenceScreenBounds.__referenceScreenBounds.0
adrp	x8, 0x1e90d1000
ldr	d1, [x8, #0x448] ; _CCUIReferenceScreenBounds.__referenceScreenBounds.1
adrp	x8, 0x1e9b89000
ldr	d2, [x8, #0x888] ; _CCUIReferenceScreenBounds.__referenceScreenBounds.2
adrp	x8, 0x1e9b89000
ldr	d3, [x8, #0x890] ; _CCUIReferenceScreenBounds.__referenceScreenBounds.3
ldp	fp, lr, [sp], #0x10
retab
0x1d4d70cc4:  ; loc_1d4d70cc4
adrp	x0, 0x1e9b89000
add	x0, x0, #0x878 ; _CCUIReferenceScreenBounds.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xf50 ; ___block_literal_global
bl	j__dispatch_once
b	loc_1d4d70c9c ; ⤴ -0x3c
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:]:
mov	w4, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:useLightStyle:
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:useLightStyle:]:
mov	x5, x4
mov	x4, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:highlightTintColor:]:
mov	w5, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x5
mov	x22, x4
mov	x21, x3
mov	x24, x2
mov	x23, x0
mov	x19, x0
mov	x21, x0
mov	x22, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x68] ; CCUILabeledRoundButtonViewController
stp	x23, x8, [sp]
adrp	x8, 0x1820bf000
add	x1, x8, #0xba3 ; initWithNibName:bundle:
mov	x0, sp
mov	x2, #0
mov	x3, #0
bl	_objc_msgSendSuper2_stub
mov	x23, x0
cbz	x0, loc_1d4d70dec ; ⤵ 0x84
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x928] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphImage
add	x0, x23, x8
mov	x1, x24
bl	j__objc_storeStrong
mov	x0, x21
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x92c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightColor
ldr	x9, [x23, x8]
str	x0, [x23, x8]
mov	x0, x22
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x930] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightTintColor
ldr	x9, [x23, x8]
str	x0, [x23, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x934] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._toggleStateOnTap
mov	w9, #0x1
strb	w9, [x23, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x938] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useLightStyle
strb	w20, [x23, x8]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x558] ; __got._UIContentSizeCategoryExtraLarge
ldr	x8, [x8]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x93c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._contentSizeCategoryThreshold
str	x8, [x23, x9]
0x1d4d70dec:  ; loc_1d4d70dec
mov	x0, x23
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUILabeledRoundButtonViewController initWithGlyphPackageDescription:highlightColor:]:
mov	w4, #0
b	_objc_msgSend$initWithGlyphPackageDescription:highlightColor:useLightStyle:
-[CCUILabeledRoundButtonViewController initWithGlyphPackageDescription:highlightColor:useLightStyle:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x4
mov	x22, x3
mov	x24, x2
mov	x23, x0
mov	x19, x0
mov	x21, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x68] ; CCUILabeledRoundButtonViewController
stp	x23, x8, [sp]
adrp	x8, 0x1820bf000
add	x1, x8, #0xba3 ; initWithNibName:bundle:
mov	x0, sp
mov	x2, #0
mov	x3, #0
bl	_objc_msgSendSuper2_stub
mov	x23, x0
cbz	x0, loc_1d4d70ee0 ; ⤵ 0x60
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x940] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphPackageDescription
add	x0, x23, x8
mov	x1, x24
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x92c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightColor
add	x0, x23, x8
mov	x1, x22
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x934] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._toggleStateOnTap
mov	w9, #0x1
strb	w9, [x23, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x938] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useLightStyle
strb	w20, [x23, x8]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x558] ; __got._UIContentSizeCategoryExtraLarge
ldr	x8, [x8]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x93c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._contentSizeCategoryThreshold
str	x8, [x23, x9]
0x1d4d70ee0:  ; loc_1d4d70ee0
mov	x0, x23
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUILabeledRoundButtonViewController buttonTapped:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x934] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._toggleStateOnTap
ldrb	w8, [x0, x8]
cbz	w8, loc_1d4d70f5c ; ⤵ 0x3c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x944] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._button
ldr	x19, [x0, x8]
mov	x0, x19
bl	_objc_msgSend$isSelected
eor	w2, w0, #0x1
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d70f58 ; ⤵ 0x8
brk	#0xc471
0x1d4d70f58:  ; loc_1d4d70f58
b	_objc_msgSend$setSelected:
0x1d4d70f5c:  ; loc_1d4d70f5c
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUILabeledRoundButtonViewController setGlyphImage:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x928] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphImage
add	x0, x0, x8
mov	x1, x2
bl	j__objc_storeStrong
mov	x2, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x20, x8]
bl	_objc_msgSend$setGlyphImage:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d70fd4 ; ⤵ 0x8
brk	#0xc471
0x1d4d70fd4:  ; loc_1d4d70fd4
-[CCUILabeledRoundButtonViewController setGlyphPackageDescription:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x940] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphPackageDescription
add	x0, x0, x8
mov	x1, x2
bl	j__objc_storeStrong
mov	x2, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x20, x8]
bl	_objc_msgSend$setGlyphPackageDescription:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71044 ; ⤵ 0x8
brk	#0xc471
0x1d4d71044:  ; loc_1d4d71044
-[CCUILabeledRoundButtonViewController setGlyphState:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x94c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphState
add	x0, x0, x8
mov	x1, x2
bl	j__objc_storeStrong
mov	x2, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x20, x8]
bl	_objc_msgSend$setGlyphState:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d710b4 ; ⤵ 0x8
brk	#0xc471
0x1d4d710b4:  ; loc_1d4d710b4
-[CCUILabeledRoundButtonViewController setEnabled:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x950] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._enabled
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x944] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._button
ldr	x0, [x0, x8]
b	_objc_msgSend$setSelected:
-[CCUILabeledRoundButtonViewController setInoperative:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x954] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._inoperative
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x944] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._button
ldr	x0, [x0, x8]
eor	w2, w2, #0x1
b	_objc_msgSend$setEnabled:
-[CCUILabeledRoundButtonViewController setTitle:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x68] ; CCUILabeledRoundButtonViewController
stp	x0, x8, [sp]
adrp	x8, 0x181a7f000
add	x20, x8, #0x7a3 ; setTitle:
mov	x21, x0
mov	x0, sp
mov	x1, x20
mov	x2, x21
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x19, x8]
mov	x2, x21
bl	_objc_msgSend$setTitle:
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUILabeledRoundButtonViewController setSubtitle:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x958] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._subtitle
ldr	x9, [x19, x8]
str	x0, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setSubtitle:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d711d4 ; ⤵ 0x8
brk	#0xc471
0x1d4d711d4:  ; loc_1d4d711d4
-[CCUILabeledRoundButtonViewController setLabelsVisible:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x95c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._labelsVisible
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x0, x8]
b	_objc_msgSend$setLabelsVisible:
-[CCUILabeledRoundButtonViewController setUseAlternateBackground:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x960] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useAlternateBackground
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x0, x8]
b	_objc_msgSend$setUseAlternateBackground:
-[CCUILabeledRoundButtonViewController button]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x944] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._button
ldr	x0, [x19, x8]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7124c ; ⤵ 0x8
brk	#0xc471
0x1d4d7124c:  ; loc_1d4d7124c
-[CCUILabeledRoundButtonViewController setContentSizeCategoryThreshold:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x93c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._contentSizeCategoryThreshold
ldr	x9, [x0, x8]
cmp	x9, x2
b.eq	loc_1d4d71278 ; ⤵ 0x18
str	x2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x0, x8]
b	_objc_msgSend$setContentSizeCategoryThreshold:
0x1d4d71278:  ; loc_1d4d71278
ret
-[CCUILabeledRoundButtonViewController setDynamicLayoutEnabled:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x964] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._dynamicLayoutEnabled
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d712b4 ; ⤵ 0x14
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
0x1d4d712b4:  ; loc_1d4d712b4
mov	x19, x0
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x0, x8]
bl	_objc_msgSend$setDynamicLayoutEnabled:
mov	x0, x19
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71300 ; ⤵ 0x8
brk	#0xc471
0x1d4d71300:  ; loc_1d4d71300
-[CCUILabeledRoundButtonViewController loadView]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0x928] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphImage
ldr	x8, [x0, x20]
cbz	x8, loc_1d4d71368 ; ⤵ 0x40
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdd8] ; CCUILabeledRoundButton
bl	_objc_alloc_stub
ldr	x2, [x19, x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x92c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightColor
ldr	x3, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x930] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightTintColor
ldr	x4, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x938] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useLightStyle
ldrb	w5, [x19, x8]
bl	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
b	loc_1d4d713a4 ; ⤵ 0x40
0x1d4d71368:  ; loc_1d4d71368
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0x940] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphPackageDescription
ldr	x8, [x19, x20]
cbz	x8, loc_1d4d7149c ; ⤵ 0x128
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdd8] ; CCUILabeledRoundButton
bl	_objc_alloc_stub
ldr	x2, [x19, x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x92c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightColor
ldr	x3, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x938] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useLightStyle
ldrb	w4, [x19, x8]
bl	_objc_msgSend$initWithGlyphPackageDescription:highlightColor:useLightStyle:
0x1d4d713a4:  ; loc_1d4d713a4
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x8, [x19, x22]
str	x0, [x19, x22]
0x1d4d713b8:  ; loc_1d4d713b8
ldr	x0, [x19, x22]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x964] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._dynamicLayoutEnabled
ldrb	w2, [x19, x8]
bl	_objc_msgSend$setDynamicLayoutEnabled:
ldr	x0, [x19, x22]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x95c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._labelsVisible
ldrb	w2, [x19, x8]
bl	_objc_msgSend$setLabelsVisible:
ldr	x20, [x19, x22]
mov	x0, x19
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setTitle:
ldr	x20, [x19, x22]
mov	x0, x19
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setSubtitle:
ldr	x0, [x19, x22]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x93c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._contentSizeCategoryThreshold
ldr	x2, [x19, x8]
bl	_objc_msgSend$setContentSizeCategoryThreshold:
ldr	x0, [x19, x22]
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0x944] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._button
ldr	x8, [x19, x20]
str	x0, [x19, x20]
ldr	x0, [x19, x20]
adrp	x8, 0x181d59000
add	x3, x8, #0x9a3 ; buttonTapped:
mov	x2, x19
mov	w4, #0x40
bl	_objc_msgSend$addTarget:action:forControlEvents:
ldr	x2, [x19, x22]
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71498 ; ⤵ 0x8
brk	#0xc471
0x1d4d71498:  ; loc_1d4d71498
b	_objc_msgSend$setView:
0x1d4d7149c:  ; loc_1d4d7149c
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
b	loc_1d4d713b8 ; ⤴ -0xec
-[CCUILabeledRoundButtonViewController _canShowWhileLocked]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_opt_class_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde0] ; CCUILabeledRoundButtonViewController
bl	_objc_opt_class_stub
cmp	x19, x0
cset	w0, eq
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUILabeledRoundButtonViewController requiredVisualStyleCategories]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x0, x8]
b	_objc_msgSend$requiredVisualStyleCategories
-[CCUILabeledRoundButtonViewController setVisualStylingProvider:forCategory:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x3
mov	x20, x0
str	x0, [sp, #0x8]
mov	x0, x20
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde8] ; NSNumber
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$containsObject:
mov	x23, x0
cbz	w23, loc_1d4d71580 ; ⤵ 0x24
mov	x0, x20
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x20, x8]
ldr	x2, [sp, #0x8]
mov	x3, x19
bl	_objc_msgSend$setVisualStylingProvider:forCategory:
0x1d4d71580:  ; loc_1d4d71580
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d715a8 ; ⤵ 0x8
brk	#0xc471
0x1d4d715a8:  ; loc_1d4d715a8
-[CCUILabeledRoundButtonViewController subtitle]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x958] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._subtitle
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController glyphPackageDescription]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x940] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphPackageDescription
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController glyphState]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x94c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphState
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController glyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x928] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphImage
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController labelsVisible]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x95c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._labelsVisible
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController toggleStateOnTap]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x934] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._toggleStateOnTap
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController setToggleStateOnTap:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x934] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._toggleStateOnTap
strb	w2, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController useAlternateBackground]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x960] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useAlternateBackground
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController contentSizeCategoryThreshold]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x93c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._contentSizeCategoryThreshold
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController isDynamicLayoutEnabled]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x964] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._dynamicLayoutEnabled
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController isEnabled]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x950] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._enabled
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController isInoperative]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x954] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._inoperative
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController setButton:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x944] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._button
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButtonViewController highlightColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x92c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightColor
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController setHighlightColor:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x92c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightColor
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButtonViewController highlightTintColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x930] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightTintColor
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController setHighlightTintColor:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x930] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightTintColor
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButtonViewController useLightStyle]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x938] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useLightStyle
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController setUseLightStyle:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x938] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._useLightStyle
strb	w2, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController buttonContainer]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButtonViewController setButtonContainer:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButtonViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x948] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._buttonContainer
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x930] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightTintColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x92c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._highlightColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x944] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._button
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x928] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x94c] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphState
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x940] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._glyphPackageDescription
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x958] ; _OBJC_IVAR_$_CCUILabeledRoundButtonViewController._subtitle
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d717d4 ; ⤵ 0x8
brk	#0xc471
0x1d4d717d4:  ; loc_1d4d717d4
b	j__objc_storeStrong
-[CCUIContinuousSliderView initWithFrame:]:
sub	sp, sp, #0x60
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x70] ; CCUIContinuousSliderView
stp	x0, x8, [sp]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x19, x0
cbz	x0, loc_1d4d71900 ; ⤵ 0xe8
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_lightFillMaterialView
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0x968] ; _OBJC_IVAR_$_CCUIContinuousSliderView._backgroundFillView
ldr	x8, [x19, x20]
str	x0, [x19, x20]
ldr	x0, [x19, x20]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x0, [x19, x20]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_alloc_stub
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x96c] ; _OBJC_IVAR_$_CCUIContinuousSliderView._valueIndicatorClippingView
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x0, [x19, x21]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x0, [x19, x21]
mov	w2, #0x1
bl	_objc_msgSend$setClipsToBounds:
ldr	x0, [x19, x21]
ldr	x2, [x19, x20]
bl	_objc_msgSend$addSubview:
mov	x0, x19
bl	_objc_msgSend$glyphContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x2, [x19, x21]
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x970] ; _OBJC_IVAR_$_CCUIContinuousSliderView._axis
mov	w9, #0x2
str	x9, [x19, x8]
0x1d4d71900:  ; loc_1d4d71900
mov	x0, x19
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
add	sp, sp, #0x60
retab
-[CCUIContinuousSliderView setAxis:]:
sub	x8, x2, #0x3
cmn	x8, #0x2
mov	w8, #0x2
csel	x8, x8, x2, cc
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x970] ; _OBJC_IVAR_$_CCUIContinuousSliderView._axis
ldr	x10, [x0, x9]
cmp	x8, x10
b.ne	loc_1d4d71948 ; ⤵ 0x8
ret
0x1d4d71948:  ; loc_1d4d71948
str	x8, [x0, x9]
b	_objc_msgSend$setNeedsLayout
-[CCUIContinuousSliderView setContinuousSliderCornerRadius:]:
sub	sp, sp, #0x40
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x70] ; CCUIContinuousSliderView
stp	x0, x8, [sp]
adrp	x8, 0x181d78000
add	x1, x8, #0xff9 ; setContinuousSliderCornerRadius:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x968] ; _OBJC_IVAR_$_CCUIContinuousSliderView._backgroundFillView
ldr	x0, [x19, x8]
fmov	d0, d8
bl	_objc_msgSend$_setContinuousCornerRadius:
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIContinuousSliderView setValueVisible:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x70] ; CCUIContinuousSliderView
stp	x0, x8, [sp]
adrp	x8, 0x1822b1000
add	x1, x8, #0xbda ; setValueVisible:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x96c] ; _OBJC_IVAR_$_CCUIContinuousSliderView._valueIndicatorClippingView
ldr	x0, [x20, x8]
cmp	w19, #0
movi	d0, #0
fmov	d1, #1.00000000
fcsel	d0, d1, d0, ne
bl	_objc_msgSend$setAlpha:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIContinuousSliderView applyInoperativeAppearance:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x70] ; CCUIContinuousSliderView
stp	x0, x8, [sp]
adrp	x8, 0x1829d1000
add	x1, x8, #0x3e6 ; applyInoperativeAppearance:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x968] ; _OBJC_IVAR_$_CCUIContinuousSliderView._backgroundFillView
ldr	x0, [x20, x8]
mov	x2, x19
bl	_objc_msgSend$setHasInoperativeAppearance:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIContinuousSliderView layoutElasticContentViews]:
sub	sp, sp, #0x70
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x70] ; CCUIContinuousSliderView
stp	x0, x8, [sp]
adrp	x8, 0x18213c000
add	x1, x8, #0xca3 ; layoutElasticContentViews
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$presentationLayoutValue
fmov	d10, d0
mov	x0, x19
bl	_objc_msgSend$elasticContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
fmov	d9, d2
fmov	d8, d3
mov	x0, x19
bl	_objc_msgSend$axis
mov	x20, x0
cmp	x0, #0x2
fcsel	d12, d8, d9, eq
mov	x0, x19
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$displayScale
fmov	d11, d0
fmul	d10, d10, d12
mov	x0, x19
bl	_objc_msgSend$shouldIntegralizeValueLayout
cbz	w0, loc_1d4d71b38 ; ⤵ 0x14
fmov	d0, d10
fmov	d1, d11
bl	_UIRoundToScale_stub
fmov	d10, d0
0x1d4d71b38:  ; loc_1d4d71b38
cmp	x20, #0x2
b.ne	loc_1d4d71b58 ; ⤵ 0x1c
fsub	d1, d8, d10
movi	d11, #0
fneg	d12, d1
fmov	d2, d9
movi	d0, #0
b	loc_1d4d71b88 ; ⤵ 0x34
0x1d4d71b58:  ; loc_1d4d71b58
mov	x0, x19
bl	_objc_msgSend$effectiveUserInterfaceLayoutDirection
movi	d1, #0
cmp	x0, #0x1
fsub	d0, d9, d10
fneg	d2, d0
fcsel	d11, d1, d2, ne
fcsel	d12, d1, d1, ne
fcsel	d0, d1, d0, ne
fcsel	d1, d1, d1, ne
fmov	d2, d10
fmov	d10, d8
0x1d4d71b88:  ; loc_1d4d71b88
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x96c] ; _OBJC_IVAR_$_CCUIContinuousSliderView._valueIndicatorClippingView
ldr	x0, [x19, x8]
fmov	d3, d10
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x968] ; _OBJC_IVAR_$_CCUIContinuousSliderView._backgroundFillView
ldr	x0, [x19, x8]
fmov	d0, d11
fmov	d1, d12
fmov	d2, d9
fmov	d3, d8
bl	_objc_msgSend$setFrame:
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
retab
-[CCUIContinuousSliderView glyphCenter]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$glyphContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
fmov	d8, d2
fmov	d9, d3
mov	x0, x19
bl	_objc_msgSend$axis
cmp	x0, #0x2
b.ne	loc_1d4d71c30 ; ⤵ 0x14
fmov	d0, #0.50000000
fmul	d8, d8, d0
fsub	d9, d9, d8
b	loc_1d4d71c64 ; ⤵ 0x38
0x1d4d71c30:  ; loc_1d4d71c30
mov	x0, x19
bl	_objc_msgSend$effectiveUserInterfaceLayoutDirection
cmp	x0, #0x1
b.ne	loc_1d4d71c50 ; ⤵ 0x14
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x760]
fmadd	d8, d9, d0, d8
b	loc_1d4d71c5c ; ⤵ 0x10
0x1d4d71c50:  ; loc_1d4d71c50
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x758]
fmul	d8, d9, d0
0x1d4d71c5c:  ; loc_1d4d71c5c
fmov	d0, #0.50000000
fmul	d9, d9, d0
0x1d4d71c64:  ; loc_1d4d71c64
mov	x0, x19
bl	_objc_msgSend$shouldIntegralizeContentLayout
cbz	w0, loc_1d4d71ca0 ; ⤵ 0x34
mov	x0, x19
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$displayScale
fmov	d2, d0
fmov	d0, d8
fmov	d1, d9
bl	_UIPointRoundToScale_stub
fmov	d8, d0
fmov	d9, d1
0x1d4d71ca0:  ; loc_1d4d71ca0
fmov	d0, d8
fmov	d1, d9
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIContinuousSliderView _length]:
stp	d11, d10, [sp, #-0x40]!
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d11, d0
fmov	d10, d1
fmov	d9, d2
fmov	d8, d3
mov	x0, x19
bl	_objc_msgSend$axis
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
cmp	x0, #0x2
b.ne	loc_1d4d71d2c ; ⤵ 0x28
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71d28 ; ⤵ 0x8
brk	#0xc471
0x1d4d71d28:  ; loc_1d4d71d28
b	_CGRectGetHeight_stub
0x1d4d71d2c:  ; loc_1d4d71d2c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71d4c ; ⤵ 0x8
brk	#0xc471
0x1d4d71d4c:  ; loc_1d4d71d4c
b	_CGRectGetWidth_stub
-[CCUIContinuousSliderView axis]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x970] ; _OBJC_IVAR_$_CCUIContinuousSliderView._axis
ldr	x0, [x0, x8]
ret
-[CCUIContinuousSliderView valueIndicatorClippingView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x96c] ; _OBJC_IVAR_$_CCUIContinuousSliderView._valueIndicatorClippingView
ldr	x0, [x0, x8]
ret
-[CCUIContinuousSliderView .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x96c] ; _OBJC_IVAR_$_CCUIContinuousSliderView._valueIndicatorClippingView
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x968] ; _OBJC_IVAR_$_CCUIContinuousSliderView._backgroundFillView
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71dc0 ; ⤵ 0x8
brk	#0xc471
0x1d4d71dc0:  ; loc_1d4d71dc0
b	j__objc_storeStrong
_CCUIAffineTransformBetweenInterfaceOrientations:
movi	d0, #0
movi	d1, #0
cmp	x1, #0x1
b.eq	loc_1d4d71e10 ; ⤵ 0x40
cmp	x1, #0x3
b.eq	loc_1d4d71df0 ; ⤵ 0x18
cmp	x1, #0x4
b.ne	loc_1d4d71dfc ; ⤵ 0x1c
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x770]
b	loc_1d4d71e10 ; ⤵ 0x24
0x1d4d71df0:  ; loc_1d4d71df0
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x768]
b	loc_1d4d71e10 ; ⤵ 0x18
0x1d4d71dfc:  ; loc_1d4d71dfc
cmp	x1, #0x2
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x778]
movi	d2, #0
fcsel	d1, d1, d2, eq
0x1d4d71e10:  ; loc_1d4d71e10
cmp	x0, #0x1
b.eq	loc_1d4d71e54 ; ⤵ 0x40
cmp	x0, #0x3
b.eq	loc_1d4d71e34 ; ⤵ 0x18
cmp	x0, #0x4
b.ne	loc_1d4d71e40 ; ⤵ 0x1c
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x770]
b	loc_1d4d71e54 ; ⤵ 0x24
0x1d4d71e34:  ; loc_1d4d71e34
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x768]
b	loc_1d4d71e54 ; ⤵ 0x18
0x1d4d71e40:  ; loc_1d4d71e40
cmp	x0, #0x2
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x778]
movi	d2, #0
fcsel	d0, d0, d2, eq
0x1d4d71e54:  ; loc_1d4d71e54
fsub	d0, d1, d0
movi	v1.2d, #0
stp	q1, q1, [x8, #0x10]
str	q1, [x8]
b	_CGAffineTransformMakeRotation_stub
___CCUIReferenceScreenBounds_block_invoke:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe00] ; UIScreen
bl	_objc_msgSend$mainScreen
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$_referenceBounds
adrp	x8, 0x1e90d1000
str	d0, [x8, #0x440]
adrp	x8, 0x1e90d1000
str	d1, [x8, #0x448]
adrp	x8, 0x1e9b89000
str	d2, [x8, #0x888]
adrp	x8, 0x1e9b89000
str	d3, [x8, #0x890]
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71ecc ; ⤵ 0x8
brk	#0xc471
0x1d4d71ecc:  ; loc_1d4d71ecc
_CCUIScreenSafeAreaInsets:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d0000
ldr	x8, [x8, #0xcf8] ; _CCUIScreenSafeAreaInsets.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d71f14 ; ⤵ 0x2c
0x1d4d71eec:  ; loc_1d4d71eec
adrp	x8, 0x1e90d0000
ldr	d0, [x8, #0xce8] ; _CCUIScreenSafeAreaInsets.__screenSafeAreaInsets.0
adrp	x8, 0x1e90d1000
ldr	d1, [x8, #0x450] ; _CCUIScreenSafeAreaInsets.__screenSafeAreaInsets.1
adrp	x8, 0x1e90d0000
ldr	d2, [x8, #0xcf0] ; _CCUIScreenSafeAreaInsets.__screenSafeAreaInsets.2
adrp	x8, 0x1e90d1000
ldr	d3, [x8, #0x458] ; _CCUIScreenSafeAreaInsets.__screenSafeAreaInsets.3
ldp	fp, lr, [sp], #0x10
retab
0x1d4d71f14:  ; loc_1d4d71f14
adrp	x0, 0x1e90d0000
add	x0, x0, #0xcf8 ; _CCUIScreenSafeAreaInsets.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xf70 ; ___block_literal_global.2
bl	j__dispatch_once
b	loc_1d4d71eec ; ⤴ -0x3c
___CCUIScreenSafeAreaInsets_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe08] ; UIApplication
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe00] ; UIScreen
bl	_objc_msgSend$mainScreen
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$_keyWindowForScreen:
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$safeAreaInsets
adrp	x8, 0x1e90d0000
str	d0, [x8, #0xce8]
adrp	x8, 0x1e90d1000
str	d1, [x8, #0x450]
adrp	x8, 0x1e90d0000
str	d2, [x8, #0xcf0]
adrp	x8, 0x1e90d1000
str	d3, [x8, #0x458]
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d71fcc ; ⤵ 0x8
brk	#0xc471
0x1d4d71fcc:  ; loc_1d4d71fcc
_CCUIIsPortrait:
mov	x0, #0
b	_CCUILayoutShouldBePortrait
_CCUIItemEdgeSize:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x860] ; _CCUIItemEdgeSize.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d72004 ; ⤵ 0x14
0x1d4d71ff4:  ; loc_1d4d71ff4
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x858] ; _CCUIItemEdgeSize.itemEdgeSize
ldp	fp, lr, [sp], #0x10
retab
0x1d4d72004:  ; loc_1d4d72004
adrp	x0, 0x1e9b89000
add	x0, x0, #0x860 ; _CCUIItemEdgeSize.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xf90 ; ___block_literal_global.5
bl	j__dispatch_once
b	loc_1d4d71ff4 ; ⤴ -0x24
___CCUIItemEdgeSize_block_invoke:
sub	sp, sp, #0x70
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x22, 0x1f3b09000
b.lt	loc_1d4d72088 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72088 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72268 ; ⤵ 0x1e4
0x1d4d72088:  ; loc_1d4d72088
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d720e0 ; ⤵ 0x40
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d720e0 ; ⤵ 0x24
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d720e0 ; ⤵ 0x18
adrp	x8, 0x1e9b89000
mov	x9, #0x400000000000
movk	x9, #0x4051, lsl #0x30
str	x9, [x8, #0x858]
b	loc_1d4d722d8 ; ⤵ 0x1fc
0x1d4d720e0:  ; loc_1d4d720e0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d72138 ; ⤵ 0x40
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72138 ; ⤵ 0x24
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72138 ; ⤵ 0x18
adrp	x8, 0x1e9b89000
mov	x9, #0x800000000000
movk	x9, #0x4050, lsl #0x30
str	x9, [x8, #0x858]
b	loc_1d4d722c4 ; ⤵ 0x190
0x1d4d72138:  ; loc_1d4d72138
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d72174 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72174 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72280 ; ⤵ 0x110
0x1d4d72174:  ; loc_1d4d72174
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7219c ; ⤵ 0x10
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x788]
b	loc_1d4d722a4 ; ⤵ 0x10c
0x1d4d7219c:  ; loc_1d4d7219c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x790]
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d722a4 ; ⤵ 0xec
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d722a4 ; ⤵ 0xd4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7a8]
fcmp	d0, d13
b.lt	loc_1d4d721f8 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d72294 ; ⤵ 0xa0
0x1d4d721f8:  ; loc_1d4d721f8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
b.ge	loc_1d4d72294 ; ⤵ 0x90
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d7229c ; ⤵ 0x80
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d7229c ; ⤵ 0x68
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7c0]
fcmp	d0, d13
b.lt	loc_1d4d72340 ; ⤵ 0xf4
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72340 ; ⤵ 0xe8
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7c8]
b	loc_1d4d722a4 ; ⤵ 0x40
0x1d4d72268:  ; loc_1d4d72268
adrp	x8, 0x1e9b89000
mov	x9, #0x400000000000
movk	x9, #0x4051, lsl #0x30
str	x9, [x8, #0x858]
ldr	x0, [sp, #0x8]
b	loc_1d4d72310 ; ⤵ 0x94
0x1d4d72280:  ; loc_1d4d72280
adrp	x8, 0x1e9b89000
mov	x9, #0x800000000000
movk	x9, #0x4050, lsl #0x30
str	x9, [x8, #0x858]
b	loc_1d4d722b8 ; ⤵ 0x28
0x1d4d72294:  ; loc_1d4d72294
mov	x8, #0x4053000000000000  ;= 76
b	loc_1d4d722a0 ; ⤵ 0x8
0x1d4d7229c:  ; loc_1d4d7229c
mov	x8, #0x4052000000000000  ;= 72
0x1d4d722a0:  ; loc_1d4d722a0
fmov	d13, x8
0x1d4d722a4:  ; loc_1d4d722a4
adrp	x8, 0x1e9b89000
str	d13, [x8, #0x858]
fcmp	d11, d12
b.lt	loc_1d4d722bc ; ⤵ 0x8
0x1d4d722b8:  ; loc_1d4d722b8
0x1d4d722bc:  ; loc_1d4d722bc
fcmp	d10, d12
b.lt	loc_1d4d722c8 ; ⤵ 0x8
0x1d4d722c4:  ; loc_1d4d722c4
0x1d4d722c8:  ; loc_1d4d722c8
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d722dc ; ⤵ 0x8
0x1d4d722d8:  ; loc_1d4d722d8
0x1d4d722dc:  ; loc_1d4d722dc
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
ldr	x0, [sp, #0x8]
b.ge	loc_1d4d72310 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
retab
0x1d4d72310:  ; loc_1d4d72310
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7233c ; ⤵ 0x8
brk	#0xc471
0x1d4d7233c:  ; loc_1d4d7233c
0x1d4d72340:  ; loc_1d4d72340
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
cset	w8, ge
adrp	x9, 0x1d4d91000
add	x9, x9, #0x840
ldr	d13, [x9, w8, uxtw #0x3]
b	loc_1d4d722a4 ; ⤴ -0xb8
_CCUILayoutEdgeInsets:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
mov	x0, #0
bl	_CCUILayoutShouldBePortrait
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d72388 ; ⤵ 0x8
brk	#0xc471
0x1d4d72388:  ; loc_1d4d72388
b	_CCUILayoutEdgeInsetsForcePortrait
_CCUILayoutGutter:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x870] ; _CCUILayoutGutter.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d723b8 ; ⤵ 0x14
0x1d4d723a8:  ; loc_1d4d723a8
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x868] ; _CCUILayoutGutter.gutter
ldp	fp, lr, [sp], #0x10
retab
0x1d4d723b8:  ; loc_1d4d723b8
adrp	x0, 0x1e9b89000
add	x0, x0, #0x870 ; _CCUILayoutGutter.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xfb0 ; ___block_literal_global.8
bl	j__dispatch_once
b	loc_1d4d723a8 ; ⤴ -0x24
___CCUILayoutGutter_block_invoke:
sub	sp, sp, #0x80
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x22, 0x1f3b09000
b.lt	loc_1d4d72440 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72440 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72628 ; ⤵ 0x1ec
0x1d4d72440:  ; loc_1d4d72440
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d72494 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72494 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72494 ; ⤵ 0x14
adrp	x8, 0x1e9b89000
mov	x9, #0x402e000000000000  ;= 15
str	x9, [x8, #0x868]
b	loc_1d4d72684 ; ⤵ 0x1f4
0x1d4d72494:  ; loc_1d4d72494
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d724e8 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d724e8 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d724e8 ; ⤵ 0x14
adrp	x8, 0x1e9b89000
mov	x9, #0x4024000000000000  ;= 10
str	x9, [x8, #0x868]
b	loc_1d4d72670 ; ⤵ 0x18c
0x1d4d724e8:  ; loc_1d4d724e8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d72524 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72524 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7263c ; ⤵ 0x11c
0x1d4d72524:  ; loc_1d4d72524
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
fmov	d13, #10.00000000
cmp	x0, #0x1
b.eq	loc_1d4d72650 ; ⤵ 0x110
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, #16.00000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d72650 ; ⤵ 0xf4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d72650 ; ⤵ 0xdc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d725a0 ; ⤵ 0x14
bl	_SBFEffectiveHomeButtonType_stub
fmov	d13, #14.00000000
cmp	x0, #0x2
b.eq	loc_1d4d72650 ; ⤵ 0xb4
0x1d4d725a0:  ; loc_1d4d725a0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, #14.00000000
fcmp	d0, d14
b.ge	loc_1d4d72650 ; ⤵ 0xa0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d7264c ; ⤵ 0x84
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d72650 ; ⤵ 0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7c0]
fcmp	d0, d14
b.lt	loc_1d4d7260c ; ⤵ 0x14
bl	_SBFEffectiveHomeButtonType_stub
fmov	d13, #15.00000000
cmp	x0, #0x2
b.eq	loc_1d4d72650 ; ⤵ 0x48
0x1d4d7260c:  ; loc_1d4d7260c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
fmov	d0, #8.00000000
fmov	d1, #15.00000000
fcsel	d13, d1, d0, ge
b	loc_1d4d72650 ; ⤵ 0x2c
0x1d4d72628:  ; loc_1d4d72628
adrp	x8, 0x1e9b89000
mov	x9, #0x402e000000000000  ;= 15
str	x9, [x8, #0x868]
ldr	x0, [sp, #0x8]
b	loc_1d4d726c0 ; ⤵ 0x88
0x1d4d7263c:  ; loc_1d4d7263c
adrp	x8, 0x1e9b89000
mov	x9, #0x4024000000000000  ;= 10
str	x9, [x8, #0x868]
b	loc_1d4d72664 ; ⤵ 0x1c
0x1d4d7264c:  ; loc_1d4d7264c
fmov	d13, #15.00000000
0x1d4d72650:  ; loc_1d4d72650
adrp	x8, 0x1e9b89000
str	d13, [x8, #0x868]
fcmp	d11, d12
b.lt	loc_1d4d72668 ; ⤵ 0x8
0x1d4d72664:  ; loc_1d4d72664
0x1d4d72668:  ; loc_1d4d72668
fcmp	d10, d12
b.lt	loc_1d4d72674 ; ⤵ 0x8
0x1d4d72670:  ; loc_1d4d72670
0x1d4d72674:  ; loc_1d4d72674
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d72688 ; ⤵ 0x8
0x1d4d72684:  ; loc_1d4d72684
0x1d4d72688:  ; loc_1d4d72688
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
ldr	x0, [sp, #0x8]
b.ge	loc_1d4d726c0 ; ⤵ 0x28
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
retab
0x1d4d726c0:  ; loc_1d4d726c0
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d726f0 ; ⤵ 0x8
brk	#0xc471
0x1d4d726f0:  ; loc_1d4d726f0
___CCUICompactModuleContinuousCornerRadius_block_invoke:
sub	sp, sp, #0x80
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x22, 0x1f3b09000
b.lt	loc_1d4d72764 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72764 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7295c ; ⤵ 0x1fc
0x1d4d72764:  ; loc_1d4d72764
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d727b8 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d727b8 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d727b8 ; ⤵ 0x14
adrp	x8, 0x1e9b89000
mov	x9, #0x4033000000000000  ;= 19
str	x9, [x8, #0x850]
b	loc_1d4d7299c ; ⤵ 0x1e8
0x1d4d727b8:  ; loc_1d4d727b8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d7280c ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7280c ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7280c ; ⤵ 0x14
adrp	x8, 0x1e9b89000
mov	x9, #0x4031000000000000  ;= 17
str	x9, [x8, #0x850]
b	loc_1d4d72988 ; ⤵ 0x180
0x1d4d7280c:  ; loc_1d4d7280c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d72848 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72848 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72970 ; ⤵ 0x12c
0x1d4d72848:  ; loc_1d4d72848
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
fmov	d13, #17.00000000
cmp	x0, #0x1
b.eq	loc_1d4d72944 ; ⤵ 0xe0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, #21.00000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d72944 ; ⤵ 0xc4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d72944 ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d728c0 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d72944 ; ⤵ 0x88
0x1d4d728c0:  ; loc_1d4d728c0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d72944 ; ⤵ 0x78
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, #20.00000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d72944 ; ⤵ 0x5c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d72944 ; ⤵ 0x44
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7c0]
fcmp	d0, d14
b.lt	loc_1d4d7292c ; ⤵ 0x14
bl	_SBFEffectiveHomeButtonType_stub
fmov	d13, #19.00000000
cmp	x0, #0x2
b.eq	loc_1d4d72944 ; ⤵ 0x1c
0x1d4d7292c:  ; loc_1d4d7292c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
fmov	d0, #17.00000000
fmov	d1, #19.00000000
fcsel	d13, d1, d0, ge
0x1d4d72944:  ; loc_1d4d72944
adrp	x8, 0x1e9b89000
str	d13, [x8, #0x850]
fcmp	d11, d12
b.ge	loc_1d4d7297c ; ⤵ 0x28
b	loc_1d4d72980 ; ⤵ 0x28
0x1d4d7295c:  ; loc_1d4d7295c
adrp	x8, 0x1e9b89000
mov	x9, #0x4033000000000000  ;= 19
str	x9, [x8, #0x850]
ldr	x0, [sp, #0x8]
b	loc_1d4d729d8 ; ⤵ 0x6c
0x1d4d72970:  ; loc_1d4d72970
adrp	x8, 0x1e9b89000
mov	x9, #0x4031000000000000  ;= 17
str	x9, [x8, #0x850]
0x1d4d7297c:  ; loc_1d4d7297c
0x1d4d72980:  ; loc_1d4d72980
fcmp	d10, d12
b.lt	loc_1d4d7298c ; ⤵ 0x8
0x1d4d72988:  ; loc_1d4d72988
0x1d4d7298c:  ; loc_1d4d7298c
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d729a0 ; ⤵ 0x8
0x1d4d7299c:  ; loc_1d4d7299c
0x1d4d729a0:  ; loc_1d4d729a0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
ldr	x0, [sp, #0x8]
b.ge	loc_1d4d729d8 ; ⤵ 0x28
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
retab
0x1d4d729d8:  ; loc_1d4d729d8
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d72a08 ; ⤵ 0x8
brk	#0xc471
0x1d4d72a08:  ; loc_1d4d72a08
_CCUIExpandedModuleContinuousCornerRadius:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x848] ; _CCUICompactModuleContinuousCornerRadius.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d72a3c ; ⤵ 0x18
0x1d4d72a28:  ; loc_1d4d72a28
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x850] ; _CCUICompactModuleContinuousCornerRadius.radius
fadd	d0, d0, d0
ldp	fp, lr, [sp], #0x10
retab
0x1d4d72a3c:  ; loc_1d4d72a3c
adrp	x0, 0x1e9b89000
add	x0, x0, #0x848 ; _CCUICompactModuleContinuousCornerRadius.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xfd0 ; ___block_literal_global.10
bl	j__dispatch_once
b	loc_1d4d72a28 ; ⤴ -0x28
_CCUISliderExpandedModuleContinuousCornerRadius:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x7f0] ; _CCUISliderExpandedModuleContinuousCornerRadius.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d72a80 ; ⤵ 0x14
0x1d4d72a70:  ; loc_1d4d72a70
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x7f8] ; _CCUISliderExpandedModuleContinuousCornerRadius.radius
ldp	fp, lr, [sp], #0x10
retab
0x1d4d72a80:  ; loc_1d4d72a80
adrp	x0, 0x1e9b89000
add	x0, x0, #0x7f0 ; _CCUISliderExpandedModuleContinuousCornerRadius.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xff0 ; ___block_literal_global.12
bl	j__dispatch_once
b	loc_1d4d72a70 ; ⤴ -0x24
___CCUISliderExpandedModuleContinuousCornerRadius_block_invoke:
sub	sp, sp, #0x70
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x22, 0x1f3b09000
b.lt	loc_1d4d72b04 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72b04 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72c6c ; ⤵ 0x16c
0x1d4d72b04:  ; loc_1d4d72b04
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d72b58 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72b58 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72b58 ; ⤵ 0x14
adrp	x8, 0x1e9b89000
mov	x9, #0x4043000000000000  ;= 38
str	x9, [x8, #0x7f8]
b	loc_1d4d72d44 ; ⤵ 0x1f0
0x1d4d72b58:  ; loc_1d4d72b58
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d72bac ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72bac ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72bac ; ⤵ 0x14
adrp	x8, 0x1e9b89000
mov	x9, #0x4041000000000000  ;= 34
str	x9, [x8, #0x7f8]
b	loc_1d4d72d30 ; ⤵ 0x188
0x1d4d72bac:  ; loc_1d4d72bac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d72be8 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72be8 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72c80 ; ⤵ 0x9c
0x1d4d72be8:  ; loc_1d4d72be8
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d72c0c ; ⤵ 0xc
mov	x8, #0x4041000000000000  ;= 34
b	loc_1d4d72d0c ; ⤵ 0x104
0x1d4d72c0c:  ; loc_1d4d72c0c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d72d08 ; ⤵ 0xe8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d72c90 ; ⤵ 0x58
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7a8]
fcmp	d0, d13
b.lt	loc_1d4d72c98 ; ⤵ 0x48
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72c98 ; ⤵ 0x3c
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x7e0]
b	loc_1d4d72d10 ; ⤵ 0xa8
0x1d4d72c6c:  ; loc_1d4d72c6c
adrp	x8, 0x1e9b89000
mov	x9, #0x4043000000000000  ;= 38
str	x9, [x8, #0x7f8]
ldr	x0, [sp, #0x8]
b	loc_1d4d72d7c ; ⤵ 0x100
0x1d4d72c80:  ; loc_1d4d72c80
adrp	x8, 0x1e9b89000
mov	x9, #0x4041000000000000  ;= 34
str	x9, [x8, #0x7f8]
b	loc_1d4d72d24 ; ⤵ 0x98
0x1d4d72c90:  ; loc_1d4d72c90
mov	x8, #0x4047000000000000  ;= 46
b	loc_1d4d72d0c ; ⤵ 0x78
0x1d4d72c98:  ; loc_1d4d72c98
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
b.ge	loc_1d4d72d08 ; ⤵ 0x64
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d72dac ; ⤵ 0xf0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d72d08 ; ⤵ 0x34
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7c0]
fcmp	d0, d13
b.lt	loc_1d4d72db4 ; ⤵ 0xc8
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d72db4 ; ⤵ 0xbc
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x7e8]
b	loc_1d4d72d10 ; ⤵ 0xc
0x1d4d72d08:  ; loc_1d4d72d08
mov	x8, #0x4045000000000000  ;= 42
0x1d4d72d0c:  ; loc_1d4d72d0c
fmov	d0, x8
0x1d4d72d10:  ; loc_1d4d72d10
adrp	x8, 0x1e9b89000
str	d0, [x8, #0x7f8]
fcmp	d11, d12
b.lt	loc_1d4d72d28 ; ⤵ 0x8
0x1d4d72d24:  ; loc_1d4d72d24
0x1d4d72d28:  ; loc_1d4d72d28
fcmp	d10, d12
b.lt	loc_1d4d72d34 ; ⤵ 0x8
0x1d4d72d30:  ; loc_1d4d72d30
0x1d4d72d34:  ; loc_1d4d72d34
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d72d48 ; ⤵ 0x8
0x1d4d72d44:  ; loc_1d4d72d44
0x1d4d72d48:  ; loc_1d4d72d48
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
ldr	x0, [sp, #0x8]
b.ge	loc_1d4d72d7c ; ⤵ 0x24
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
retab
0x1d4d72d7c:  ; loc_1d4d72d7c
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d72da8 ; ⤵ 0x8
brk	#0xc471
0x1d4d72da8:  ; loc_1d4d72da8
0x1d4d72dac:  ; loc_1d4d72dac
mov	x8, #0x4044000000000000  ;= 40
b	loc_1d4d72d0c ; ⤴ -0xa4
0x1d4d72db4:  ; loc_1d4d72db4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
mov	x8, #0x4041000000000000  ;= 34
fmov	d0, x8
mov	x8, #0x4043000000000000  ;= 38
fmov	d1, x8
fcsel	d0, d1, d0, ge
b	loc_1d4d72d10 ; ⤴ -0xc4
_CCUIDefaultExpandedContentModuleFullWidth:
stp	d11, d10, [sp, #-0x40]!
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x20, x0
cmp	x20, #0x1
b.ne	loc_1d4d72e84 ; ⤵ 0x70
mov	w0, #0x1
bl	_CCUILayoutEdgeInsetsForcePortrait
fmov	d8, d1
fmov	d9, d3
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x860] ; _CCUIItemEdgeSize.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d72ee0 ; ⤵ 0xac
0x1d4d72e38:  ; loc_1d4d72e38
adrp	x8, 0x1e9b89000
ldr	d10, [x8, #0x858] ; _CCUIItemEdgeSize.itemEdgeSize
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x870] ; _CCUILayoutGutter.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d72ef8 ; ⤵ 0xac
0x1d4d72e50:  ; loc_1d4d72e50
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x868] ; _CCUILayoutGutter.gutter
fmov	d1, #3.00000000
fmul	d0, d0, d1
fmov	d1, #4.00000000
fmadd	d0, d10, d1, d0
fadd	d0, d8, d0
fadd	d0, d9, d0
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
retab
0x1d4d72e84:  ; loc_1d4d72e84
mov	x0, #0
bl	_CCUILayoutShouldBePortrait
mov	x19, x0
bl	_CCUIScreenBounds
cbz	w19, loc_1d4d72ebc ; ⤵ 0x28
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d72eb8 ; ⤵ 0x8
brk	#0xc471
0x1d4d72eb8:  ; loc_1d4d72eb8
b	_CGRectGetWidth_stub
0x1d4d72ebc:  ; loc_1d4d72ebc
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d72edc ; ⤵ 0x8
brk	#0xc471
0x1d4d72edc:  ; loc_1d4d72edc
b	_CGRectGetHeight_stub
0x1d4d72ee0:  ; loc_1d4d72ee0
adrp	x0, 0x1e9b89000
add	x0, x0, #0x860 ; _CCUIItemEdgeSize.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xf90 ; ___block_literal_global.5
bl	j__dispatch_once
b	loc_1d4d72e38 ; ⤴ -0xbc
0x1d4d72ef8:  ; loc_1d4d72ef8
adrp	x0, 0x1e9b89000
add	x0, x0, #0x870 ; _CCUILayoutGutter.onceToken
adrp	x1, 0x1f3b0a000
add	x1, x1, #0xfb0 ; ___block_literal_global.8
bl	j__dispatch_once
b	loc_1d4d72e50 ; ⤴ -0xbc
_CCUICompactModuleColumns:
mov	w0, #0x4
ret
_CCUIDefaultExpandedContentModuleWidth:
stp	d9, d8, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	w0, #0x1
bl	_CCUILayoutEdgeInsetsForcePortrait
fmov	d8, d1
fmov	d9, d3
bl	_CCUIDefaultExpandedContentModuleFullWidth
fsub	d0, d0, d8
fsub	d0, d0, d9
ldp	fp, lr, [sp, #0x10]
ldp	d9, d8, [sp], #0x20
retab
_CCUISliderExpandedContentModuleWidth:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x7e0] ; _CCUISliderExpandedContentModuleWidth.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d72f7c ; ⤵ 0x14
0x1d4d72f6c:  ; loc_1d4d72f6c
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x7e8] ; _CCUISliderExpandedContentModuleWidth.width
ldp	fp, lr, [sp], #0x10
retab
0x1d4d72f7c:  ; loc_1d4d72f7c
adrp	x0, 0x1e9b89000
add	x0, x0, #0x7e0 ; _CCUISliderExpandedContentModuleWidth.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x10 ; ___block_literal_global.14
bl	j__dispatch_once
b	loc_1d4d72f6c ; ⤴ -0x24
___CCUISliderExpandedContentModuleWidth_block_invoke:
sub	sp, sp, #0x80
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x24, 0x1f3b09000
b.lt	loc_1d4d73004 ; ⤵ 0x2c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73004 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73180 ; ⤵ 0x180
0x1d4d73004:  ; loc_1d4d73004
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d7305c ; ⤵ 0x40
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7305c ; ⤵ 0x24
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7305c ; ⤵ 0x18
adrp	x8, 0x1e9b89000
mov	x9, #0xc00000000000
movk	x9, #0x405e, lsl #0x30
str	x9, [x8, #0x7e8]
b	loc_1d4d7325c ; ⤵ 0x204
0x1d4d7305c:  ; loc_1d4d7305c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d730b4 ; ⤵ 0x40
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d730b4 ; ⤵ 0x24
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d730b4 ; ⤵ 0x18
adrp	x8, 0x1e9b89000
mov	x9, #0xc00000000000
movk	x9, #0x405e, lsl #0x30
str	x9, [x8, #0x7e8]
b	loc_1d4d73248 ; ⤵ 0x198
0x1d4d730b4:  ; loc_1d4d730b4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d730f0 ; ⤵ 0x2c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d730f0 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73194 ; ⤵ 0xa8
0x1d4d730f0:  ; loc_1d4d730f0
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73118 ; ⤵ 0x10
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7f0]
b	loc_1d4d73228 ; ⤵ 0x114
0x1d4d73118:  ; loc_1d4d73118
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7f8]
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d73228 ; ⤵ 0xf4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d73228 ; ⤵ 0xdc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7a8]
fcmp	d0, d13
b.lt	loc_1d4d731a8 ; ⤵ 0x44
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d731a8 ; ⤵ 0x38
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x800]
b	loc_1d4d73228 ; ⤵ 0xac
0x1d4d73180:  ; loc_1d4d73180
adrp	x8, 0x1e9b89000
mov	x9, #0xc00000000000
movk	x9, #0x405e, lsl #0x30
str	x9, [x8, #0x7e8]
b	loc_1d4d73270 ; ⤵ 0xe0
0x1d4d73194:  ; loc_1d4d73194
adrp	x8, 0x1e9b89000
mov	x9, #0xc00000000000
movk	x9, #0x405e, lsl #0x30
str	x9, [x8, #0x7e8]
b	loc_1d4d7323c ; ⤵ 0x98
0x1d4d731a8:  ; loc_1d4d731a8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
b.ge	loc_1d4d73220 ; ⤵ 0x6c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x810]
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d73228 ; ⤵ 0x54
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d73228 ; ⤵ 0x3c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7c0]
fcmp	d0, d13
b.lt	loc_1d4d73330 ; ⤵ 0x12c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73330 ; ⤵ 0x120
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x818]
b	loc_1d4d73228 ; ⤵ 0xc
0x1d4d73220:  ; loc_1d4d73220
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x808]
0x1d4d73228:  ; loc_1d4d73228
adrp	x8, 0x1e9b89000
str	d13, [x8, #0x7e8]
fcmp	d11, d12
b.lt	loc_1d4d73240 ; ⤵ 0x8
0x1d4d7323c:  ; loc_1d4d7323c
0x1d4d73240:  ; loc_1d4d73240
fcmp	d10, d12
b.lt	loc_1d4d7324c ; ⤵ 0x8
0x1d4d73248:  ; loc_1d4d73248
0x1d4d7324c:  ; loc_1d4d7324c
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d73260 ; ⤵ 0x8
0x1d4d7325c:  ; loc_1d4d7325c
0x1d4d73260:  ; loc_1d4d73260
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
b.lt	loc_1d4d73274 ; ⤵ 0x8
0x1d4d73270:  ; loc_1d4d73270
0x1d4d73274:  ; loc_1d4d73274
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cbnz	x0, loc_1d4d732f8 ; ⤵ 0x70
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d732f8 ; ⤵ 0x64
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
ldr	x0, [sp, #0x8]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x7c0]
fcmp	d8, d0
b.ge	loc_1d4d732d4 ; ⤵ 0x1c
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x7e8] ; _CCUISliderExpandedContentModuleWidth.width
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x818]
fmax	d0, d0, d1
str	d0, [x8, #0x7e8]
0x1d4d732d4:  ; loc_1d4d732d4
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x80
retab
0x1d4d732f8:  ; loc_1d4d732f8
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7332c ; ⤵ 0x8
brk	#0xc471
0x1d4d7332c:  ; loc_1d4d7332c
0x1d4d73330:  ; loc_1d4d73330
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
cset	w8, ge
adrp	x9, 0x1d4d91000
add	x9, x9, #0x850
ldr	d13, [x9, w8, uxtw #0x3]
b	loc_1d4d73228 ; ⤴ -0x124
_CCUIMaximumExpandedContentModuleHeight:
stp	d9, d8, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x0, #0
bl	_CCUILayoutShouldBePortrait
bl	_CCUILayoutEdgeInsetsForcePortrait
fmov	d8, d0
fmov	d9, d2
bl	_CCUIScreenBounds
bl	_CGRectGetHeight_stub
fsub	d0, d0, d8
fsub	d0, d0, d9
ldp	fp, lr, [sp, #0x10]
ldp	d9, d8, [sp], #0x20
retab
_CCUISliderExpandedContentModuleHeight:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x7d8] ; _CCUISliderExpandedContentModuleHeight.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d733c8 ; ⤵ 0x20
0x1d4d733ac:  ; loc_1d4d733ac
bl	_CCUIMaximumExpandedContentModuleHeight
adrp	x8, 0x1e9b89000
ldr	d1, [x8, #0x7d0] ; _CCUISliderExpandedContentModuleHeight.height
fcmp	d0, d1
fcsel	d0, d0, d1, mi
ldp	fp, lr, [sp], #0x10
retab
0x1d4d733c8:  ; loc_1d4d733c8
adrp	x0, 0x1e9b89000
add	x0, x0, #0x7d8 ; _CCUISliderExpandedContentModuleHeight.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x30 ; ___block_literal_global.16
bl	j__dispatch_once
b	loc_1d4d733ac ; ⤴ -0x30
___CCUISliderExpandedContentModuleHeight_block_invoke:
sub	sp, sp, #0x90
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x24, 0x1f3b09000
b.lt	loc_1d4d73454 ; ⤵ 0x2c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73454 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d735e4 ; ⤵ 0x194
0x1d4d73454:  ; loc_1d4d73454
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d734ac ; ⤵ 0x40
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d734ac ; ⤵ 0x24
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d734ac ; ⤵ 0x18
adrp	x8, 0x1e9b89000
mov	x9, #0x400000000000
movk	x9, #0x4075, lsl #0x30
str	x9, [x8, #0x7d0]
b	loc_1d4d73628 ; ⤵ 0x180
0x1d4d734ac:  ; loc_1d4d734ac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d73504 ; ⤵ 0x40
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73504 ; ⤵ 0x24
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73504 ; ⤵ 0x18
adrp	x8, 0x1e9b89000
mov	x9, #0x400000000000
movk	x9, #0x4075, lsl #0x30
str	x9, [x8, #0x7d0]
b	loc_1d4d73614 ; ⤵ 0x114
0x1d4d73504:  ; loc_1d4d73504
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d73540 ; ⤵ 0x2c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73540 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d735f8 ; ⤵ 0xbc
0x1d4d73540:  ; loc_1d4d73540
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x820]
cmp	x0, #0x1
b.eq	loc_1d4d735cc ; ⤵ 0x6c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d735c4 ; ⤵ 0x4c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d735c4 ; ⤵ 0x34
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d73704 ; ⤵ 0x15c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73704 ; ⤵ 0x150
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7b8]
b	loc_1d4d735cc ; ⤵ 0xc
0x1d4d735c4:  ; loc_1d4d735c4
mov	x8, #0x4079000000000000  ;= 400
fmov	d13, x8
0x1d4d735cc:  ; loc_1d4d735cc
adrp	x8, 0x1e9b89000
str	d13, [x8, #0x7d0]
fcmp	d11, d12
b.ge	loc_1d4d73608 ; ⤵ 0x2c
b	loc_1d4d7360c ; ⤵ 0x2c
0x1d4d735e4:  ; loc_1d4d735e4
adrp	x8, 0x1e9b89000
mov	x9, #0x400000000000
movk	x9, #0x4075, lsl #0x30
str	x9, [x8, #0x7d0]
b	loc_1d4d7363c ; ⤵ 0x48
0x1d4d735f8:  ; loc_1d4d735f8
adrp	x8, 0x1e9b89000
mov	x9, #0x400000000000
movk	x9, #0x4075, lsl #0x30
str	x9, [x8, #0x7d0]
0x1d4d73608:  ; loc_1d4d73608
0x1d4d7360c:  ; loc_1d4d7360c
fcmp	d10, d12
b.lt	loc_1d4d73618 ; ⤵ 0x8
0x1d4d73614:  ; loc_1d4d73614
0x1d4d73618:  ; loc_1d4d73618
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d7362c ; ⤵ 0x8
0x1d4d73628:  ; loc_1d4d73628
0x1d4d7362c:  ; loc_1d4d7362c
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
b.lt	loc_1d4d73640 ; ⤵ 0x8
0x1d4d7363c:  ; loc_1d4d7363c
0x1d4d73640:  ; loc_1d4d73640
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cbnz	x0, loc_1d4d736c8 ; ⤵ 0x74
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d736c8 ; ⤵ 0x68
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
ldr	x0, [sp, #0x8]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x7c0]
fcmp	d8, d0
b.ge	loc_1d4d736a0 ; ⤵ 0x1c
adrp	x8, 0x1e9b89000
ldr	d0, [x8, #0x7d0] ; _CCUISliderExpandedContentModuleHeight.height
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x830]
fmax	d0, d0, d1
str	d0, [x8, #0x7d0]
0x1d4d736a0:  ; loc_1d4d736a0
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x90
retab
0x1d4d736c8:  ; loc_1d4d736c8
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x90
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d73700 ; ⤵ 0x8
brk	#0xc471
0x1d4d73700:  ; loc_1d4d73700
0x1d4d73704:  ; loc_1d4d73704
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d735cc ; ⤴ -0x144
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x828]
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d735cc ; ⤴ -0x164
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d735cc ; ⤴ -0x17c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7c0]
fcmp	d0, d13
b.lt	loc_1d4d7377c ; ⤵ 0x1c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7377c ; ⤵ 0x10
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x830]
b	loc_1d4d735cc ; ⤴ -0x1ac
0x1d4d7377c:  ; loc_1d4d7377c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
cset	w8, ge
adrp	x9, 0x1d4d91000
add	x9, x9, #0x860
ldr	d13, [x9, w8, uxtw #0x3]
b	loc_1d4d735cc ; ⤴ -0x1cc
_CCUIAlertCompactPresentationTopMarginForOrientation:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
sub	x8, x0, #0x1
cmp	x8, #0x2
b.hs	loc_1d4d737d0 ; ⤵ 0x20
adrp	x8, 0x1e90d1000
ldr	x8, [x8, #0x478] ; _CCUIAlertCompactPresentationTopMarginForOrientation.onceToken.19
cmn	x8, #0x1
b.ne	loc_1d4d737f4 ; ⤵ 0x34
0x1d4d737c4:  ; loc_1d4d737c4
adrp	x8, 0x1e90d1000
add	x8, x8, #0x470 ; _CCUIAlertCompactPresentationTopMarginForOrientation.topMarginForLandscape
b	loc_1d4d737e8 ; ⤵ 0x1c
0x1d4d737d0:  ; loc_1d4d737d0
adrp	x8, 0x1e90d1000
ldr	x8, [x8, #0x468] ; _CCUIAlertCompactPresentationTopMarginForOrientation.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d7380c ; ⤵ 0x30
0x1d4d737e0:  ; loc_1d4d737e0
adrp	x8, 0x1e90d1000
add	x8, x8, #0x460 ; _CCUIAlertCompactPresentationTopMarginForOrientation.topMarginForPortrait
0x1d4d737e8:  ; loc_1d4d737e8
ldr	d0, [x8]
ldp	fp, lr, [sp], #0x10
retab
0x1d4d737f4:  ; loc_1d4d737f4
adrp	x0, 0x1e90d1000
add	x0, x0, #0x478 ; _CCUIAlertCompactPresentationTopMarginForOrientation.onceToken.19
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x70 ; ___block_literal_global.21
bl	j__dispatch_once
b	loc_1d4d737c4 ; ⤴ -0x44
0x1d4d7380c:  ; loc_1d4d7380c
adrp	x0, 0x1e90d1000
add	x0, x0, #0x468 ; _CCUIAlertCompactPresentationTopMarginForOrientation.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x50 ; ___block_literal_global.18
bl	j__dispatch_once
b	loc_1d4d737e0 ; ⤴ -0x40
___CCUIAlertCompactPresentationTopMarginForOrientation_block_invoke:
sub	sp, sp, #0x80
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x22, 0x1f3b09000
b.lt	loc_1d4d73894 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73894 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73a70 ; ⤵ 0x1e0
0x1d4d73894:  ; loc_1d4d73894
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d738e8 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d738e8 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d738e8 ; ⤵ 0x14
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x460]
b	loc_1d4d73ab0 ; ⤵ 0x1cc
0x1d4d738e8:  ; loc_1d4d738e8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d7393c ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7393c ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7393c ; ⤵ 0x14
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x460]
b	loc_1d4d73a9c ; ⤵ 0x164
0x1d4d7393c:  ; loc_1d4d7393c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d73978 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73978 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73a84 ; ⤵ 0x110
0x1d4d73978:  ; loc_1d4d73978
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
fmov	d13, #24.00000000
cmp	x0, #0x1
b.eq	loc_1d4d73a58 ; ⤵ 0xc4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d73a50 ; ⤵ 0xa4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d73a50 ; ⤵ 0x8c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d739ec ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d73a50 ; ⤵ 0x68
0x1d4d739ec:  ; loc_1d4d739ec
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d73a58 ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d73a50 ; ⤵ 0x40
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d73a50 ; ⤵ 0x28
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7c0]
fcmp	d0, d1
b.lt	loc_1d4d73b20 ; ⤵ 0xe0
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73b20 ; ⤵ 0xd4
0x1d4d73a50:  ; loc_1d4d73a50
mov	x8, #0x4048000000000000  ;= 48
fmov	d13, x8
0x1d4d73a58:  ; loc_1d4d73a58
adrp	x8, 0x1e90d1000
str	d13, [x8, #0x460]
fcmp	d11, d12
b.ge	loc_1d4d73a90 ; ⤵ 0x28
b	loc_1d4d73a94 ; ⤵ 0x28
0x1d4d73a70:  ; loc_1d4d73a70
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x460]
ldr	x0, [sp, #0x8]
b	loc_1d4d73aec ; ⤵ 0x6c
0x1d4d73a84:  ; loc_1d4d73a84
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x460]
0x1d4d73a90:  ; loc_1d4d73a90
0x1d4d73a94:  ; loc_1d4d73a94
fcmp	d10, d12
b.lt	loc_1d4d73aa0 ; ⤵ 0x8
0x1d4d73a9c:  ; loc_1d4d73a9c
0x1d4d73aa0:  ; loc_1d4d73aa0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d73ab4 ; ⤵ 0x8
0x1d4d73ab0:  ; loc_1d4d73ab0
0x1d4d73ab4:  ; loc_1d4d73ab4
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
ldr	x0, [sp, #0x8]
b.ge	loc_1d4d73aec ; ⤵ 0x28
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
retab
0x1d4d73aec:  ; loc_1d4d73aec
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d73b1c ; ⤵ 0x8
brk	#0xc471
0x1d4d73b1c:  ; loc_1d4d73b1c
0x1d4d73b20:  ; loc_1d4d73b20
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
b	loc_1d4d73a58 ; ⤴ -0xd0
___CCUIAlertCompactPresentationTopMarginForOrientation_block_invoke_2:
sub	sp, sp, #0x70
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x22, 0x1f3b09000
b.lt	loc_1d4d73b98 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73b98 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73d74 ; ⤵ 0x1e0
0x1d4d73b98:  ; loc_1d4d73b98
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d73bec ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73bec ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73bec ; ⤵ 0x14
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x470]
b	loc_1d4d73db4 ; ⤵ 0x1cc
0x1d4d73bec:  ; loc_1d4d73bec
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d73c40 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73c40 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73c40 ; ⤵ 0x14
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x470]
b	loc_1d4d73da0 ; ⤵ 0x164
0x1d4d73c40:  ; loc_1d4d73c40
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d73c7c ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73c7c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73d88 ; ⤵ 0x110
0x1d4d73c7c:  ; loc_1d4d73c7c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.eq	loc_1d4d73d58 ; ⤵ 0xc4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d73d58 ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d73d58 ; ⤵ 0x94
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7a8]
fcmp	d0, d13
b.lt	loc_1d4d73cec ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d73d58 ; ⤵ 0x70
0x1d4d73cec:  ; loc_1d4d73cec
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
b.ge	loc_1d4d73d58 ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d73d58 ; ⤵ 0x48
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d73d58 ; ⤵ 0x30
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7c0]
fcmp	d0, d1
b.lt	loc_1d4d73d50 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d73d58 ; ⤵ 0xc
0x1d4d73d50:  ; loc_1d4d73d50
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
0x1d4d73d58:  ; loc_1d4d73d58
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x470]
fcmp	d11, d12
b.ge	loc_1d4d73d94 ; ⤵ 0x28
b	loc_1d4d73d98 ; ⤵ 0x28
0x1d4d73d74:  ; loc_1d4d73d74
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x470]
ldr	x0, [sp, #0x8]
b	loc_1d4d73dec ; ⤵ 0x68
0x1d4d73d88:  ; loc_1d4d73d88
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x470]
0x1d4d73d94:  ; loc_1d4d73d94
0x1d4d73d98:  ; loc_1d4d73d98
fcmp	d10, d12
b.lt	loc_1d4d73da4 ; ⤵ 0x8
0x1d4d73da0:  ; loc_1d4d73da0
0x1d4d73da4:  ; loc_1d4d73da4
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d73db8 ; ⤵ 0x8
0x1d4d73db4:  ; loc_1d4d73db4
0x1d4d73db8:  ; loc_1d4d73db8
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
ldr	x0, [sp, #0x8]
b.ge	loc_1d4d73dec ; ⤵ 0x24
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
retab
0x1d4d73dec:  ; loc_1d4d73dec
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d73e18 ; ⤵ 0x8
brk	#0xc471
0x1d4d73e18:  ; loc_1d4d73e18
_CCUIAlertCompactPresentationMargin:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d1000
ldr	x8, [x8, #0x488] ; _CCUIAlertCompactPresentationMargin.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d73e48 ; ⤵ 0x14
0x1d4d73e38:  ; loc_1d4d73e38
adrp	x8, 0x1e90d1000
ldr	d0, [x8, #0x480] ; _CCUIAlertCompactPresentationMargin.defaultMargin
ldp	fp, lr, [sp], #0x10
retab
0x1d4d73e48:  ; loc_1d4d73e48
adrp	x0, 0x1e90d1000
add	x0, x0, #0x488 ; _CCUIAlertCompactPresentationMargin.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x90 ; ___block_literal_global.23
bl	j__dispatch_once
b	loc_1d4d73e38 ; ⤴ -0x24
___CCUIAlertCompactPresentationMargin_block_invoke:
sub	sp, sp, #0x70
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x22, 0x1f3b09000
b.lt	loc_1d4d73ecc ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73ecc ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d740a8 ; ⤵ 0x1e0
0x1d4d73ecc:  ; loc_1d4d73ecc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d73f20 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73f20 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73f20 ; ⤵ 0x14
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x480]
b	loc_1d4d740e8 ; ⤵ 0x1cc
0x1d4d73f20:  ; loc_1d4d73f20
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d12, [x8, #0x780]
fcmp	d0, d12
b.lt	loc_1d4d73f74 ; ⤵ 0x3c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73f74 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d73f74 ; ⤵ 0x14
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x480]
b	loc_1d4d740d4 ; ⤵ 0x164
0x1d4d73f74:  ; loc_1d4d73f74
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d12
b.lt	loc_1d4d73fb0 ; ⤵ 0x2c
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d73fb0 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d740bc ; ⤵ 0x110
0x1d4d73fb0:  ; loc_1d4d73fb0
ldr	x0, [x22, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.eq	loc_1d4d7408c ; ⤵ 0xc4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d7408c ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d7408c ; ⤵ 0x94
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x7a8]
fcmp	d0, d13
b.lt	loc_1d4d74020 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d7408c ; ⤵ 0x70
0x1d4d74020:  ; loc_1d4d74020
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d13
b.ge	loc_1d4d7408c ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d7408c ; ⤵ 0x48
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d7408c ; ⤵ 0x30
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7c0]
fcmp	d0, d1
b.lt	loc_1d4d74084 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d7408c ; ⤵ 0xc
0x1d4d74084:  ; loc_1d4d74084
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
0x1d4d7408c:  ; loc_1d4d7408c
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x480]
fcmp	d11, d12
b.ge	loc_1d4d740c8 ; ⤵ 0x28
b	loc_1d4d740cc ; ⤵ 0x28
0x1d4d740a8:  ; loc_1d4d740a8
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x480]
ldr	x0, [sp, #0x8]
b	loc_1d4d74120 ; ⤵ 0x68
0x1d4d740bc:  ; loc_1d4d740bc
adrp	x8, 0x1e90d1000
mov	x9, #0x4038000000000000  ;= 24
str	x9, [x8, #0x480]
0x1d4d740c8:  ; loc_1d4d740c8
0x1d4d740cc:  ; loc_1d4d740cc
fcmp	d10, d12
b.lt	loc_1d4d740d8 ; ⤵ 0x8
0x1d4d740d4:  ; loc_1d4d740d4
0x1d4d740d8:  ; loc_1d4d740d8
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d740ec ; ⤵ 0x8
0x1d4d740e8:  ; loc_1d4d740e8
0x1d4d740ec:  ; loc_1d4d740ec
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
ldr	x0, [sp, #0x8]
b.ge	loc_1d4d74120 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
retab
0x1d4d74120:  ; loc_1d4d74120
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
add	sp, sp, #0x70
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7414c ; ⤵ 0x8
brk	#0xc471
0x1d4d7414c:  ; loc_1d4d7414c
_CCUIEdgeInsetsRTLSwap:
stp	d13, d12, [sp, #-0x50]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
fmov	d8, d3
fmov	d9, d2
fmov	d10, d1
fmov	d11, d0
adrp	x20, 0x1f3b09000
ldr	x0, [x20, #0xe08] ; UIApplication
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceLayoutDirection
cmp	x0, #0x1
fcsel	d12, d8, d10, eq
ldr	x0, [x20, #0xe08]
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceLayoutDirection
cmp	x0, #0x1
fcsel	d8, d10, d8, eq
fmov	d0, d11
fmov	d1, d12
fmov	d2, d9
fmov	d3, d8
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x50
retab
-[CCUICAPackageDescription initWithPackageName:inBundle:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x3
mov	x21, x0
mov	x19, x0
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x78] ; CCUICAPackageDescription
stp	x21, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x21, x0
cbz	x0, loc_1d4d74260 ; ⤵ 0x28
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x190 ; "ca"
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$URLForResource:withExtension:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x21, #0x18]
str	x0, [x21, #0x18]
0x1d4d74260:  ; loc_1d4d74260
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
+[CCUICAPackageDescription descriptionForPackageNamed:inBundle:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
mov	x21, x0
mov	x19, x0
mov	x0, x20
bl	_objc_alloc_stub
mov	x2, x19
mov	x3, x21
bl	_objc_msgSend$initWithPackageName:inBundle:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d742ec ; ⤵ 0x8
brk	#0xc471
0x1d4d742ec:  ; loc_1d4d742ec
-[CCUICAPackageDescription flipsForRightToLeftLayoutDirection]:
ldrb	w0, [x0, #0x8]
ret
-[CCUICAPackageDescription setFlipsForRightToLeftLayoutDirection:]:
strb	w2, [x0, #0x8]
ret
-[CCUICAPackageDescription honorsUIViewAnimationState]:
ldrb	w0, [x0, #0x9]
ret
-[CCUICAPackageDescription setHonorsUIViewAnimationState:]:
strb	w2, [x0, #0x9]
ret
-[CCUICAPackageDescription stateUpdateHandlers]:
ldr	x0, [x0, #0x10]
ret
-[CCUICAPackageDescription setStateUpdateHandlers:]:
mov	w3, #0x10
b	j__objc_setProperty_nonatomic_copy
-[CCUICAPackageDescription packageURL]:
ldr	x0, [x0, #0x18]
ret
-[CCUICAPackageDescription .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x18
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x10
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74368 ; ⤵ 0x8
brk	#0xc471
0x1d4d74368:  ; loc_1d4d74368
b	j__objc_storeStrong
-[NSObject(CCUIGroupRenderingSupport) _ccui_punchOutRenderingViews]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x181ada000
add	x1, x8, #0x923 ; punchOutRenderingViews
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d743a4 ; ⤵ 0x18
mov	x0, x19
bl	_objc_msgSend$punchOutRenderingViews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
b	loc_1d4d743e8 ; ⤵ 0x48
0x1d4d743a4:  ; loc_1d4d743a4
adrp	x8, 0x181da6000
add	x1, x8, #0x439 ; punchOutRootLayers
mov	x0, x19
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d743e4 ; ⤵ 0x30
mov	x0, x19
bl	_objc_msgSend$punchOutRootLayers
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x1b0 ; "delegate"
bl	_objc_msgSend$valueForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
b	loc_1d4d743e8 ; ⤵ 0x8
0x1d4d743e4:  ; loc_1d4d743e4
mov	x19, #0
0x1d4d743e8:  ; loc_1d4d743e8
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74404 ; ⤵ 0x8
brk	#0xc471
0x1d4d74404:  ; loc_1d4d74404
-[NSObject(CCUIGroupRenderingSupport) ccui_configureForGroupRenderingMode:]:
sub	sp, sp, #0x120
stp	x28, x27, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
sub	x8, x2, #0x1
cmp	x8, #0x1
b.hi	loc_1d4d74510 ; ⤵ 0xd0
mov	x19, x2
mov	x20, x0
adrp	x8, 0x181ada000
add	x1, x8, #0x923 ; punchOutRenderingViews
bl	_objc_opt_respondsToSelector_stub
tbnz	w0, #0, loc_1d4d74470 ; ⤵ 0x18
adrp	x8, 0x181da6000
add	x1, x8, #0x439 ; punchOutRootLayers
mov	x0, x20
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d74510 ; ⤵ 0xa4
0x1d4d74470:  ; loc_1d4d74470
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
mov	x0, x20
bl	_objc_msgSend$_ccui_punchOutRenderingViews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d74518 ; ⤵ 0x7c
mov	x21, x0
mov	w22, #0
ldr	x8, [sp, #0x10]
ldr	x23, [x8]
0x1d4d744b0:  ; loc_1d4d744b0
mov	x24, #0
0x1d4d744b4:  ; loc_1d4d744b4
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d744cc ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d744cc:  ; loc_1d4d744cc
cmp	x19, #0x1
cset	w2, eq
ldr	x8, [sp, #0x8]
ldr	x0, [x8, x24, lsl #0x3]
bl	_objc_msgSend$ccui_configureForPunchOutRendering:
orr	w22, w0, w22
add	x24, x24, #0x1
cmp	x21, x24
b.ne	loc_1d4d744b4 ; ⤴ -0x38
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d744b0 ; ⤴ -0x58
b	loc_1d4d7451c ; ⤵ 0x10
0x1d4d74510:  ; loc_1d4d74510
mov	w22, #0
b	loc_1d4d74520 ; ⤵ 0xc
0x1d4d74518:  ; loc_1d4d74518
mov	w22, #0
0x1d4d7451c:  ; loc_1d4d7451c
0x1d4d74520:  ; loc_1d4d74520
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d74558 ; ⤵ 0x24
and	w0, w22, #0x1
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
add	sp, sp, #0x120
retab
0x1d4d74558:  ; loc_1d4d74558
-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]:
sub	sp, sp, #0x90
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
mov	x20, x2
mov	x19, x0
add	x22, sp, #0x40
stp	xzr, x22, [sp, #0x40]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x870]
str	d0, [sp, #0x50]
strb	wzr, [sp, #0x58]
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d74000
add	x16, x16, #0x63c ; ___83-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x660 ; data_1f3aff660 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
strb	w20, [sp, #0x38]
stp	x19, x22, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$ccuiEnumerateSubtreeUsingBlock:
ldr	x8, [sp, #0x48]
ldrb	w19, [x8, #0x18]
add	x0, sp, #0x40
mov	w1, #0x8
bl	__Block_object_dispose_stub
mov	x0, x19
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
add	sp, sp, #0x90
retab
mov	x19, x0
add	x0, sp, #0x40
mov	w1, #0x8
bl	__Block_object_dispose_stub
mov	x0, x19
bl	__Unwind_Resume_stub
___83-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
str	x0, [sp, #0x8]
bl	_objc_msgSend$sublayers
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$count
mov	x20, x0
cbz	x20, loc_1d4d7469c ; ⤵ 0x24
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe18] ; CAShapeLayer
bl	_objc_opt_class_stub
mov	x1, x0
ldr	x0, [sp, #0x8]
bl	_objc_opt_isKindOfClass_stub
ldr	x1, [sp, #0x8]
tbz	w0, #0, loc_1d4d7479c ; ⤵ 0x104
0x1d4d7469c:  ; loc_1d4d7469c
ldrb	w8, [x19, #0x30]
cbz	w8, loc_1d4d746bc ; ⤵ 0x1c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x5d8] ; __got._kCAFilterDestOut
ldr	x2, [x8]
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$setCompositingFilter:
b	loc_1d4d74724 ; ⤵ 0x6c
0x1d4d746bc:  ; loc_1d4d746bc
adrp	x8, 0x1f3b09000
ldr	x21, [x8, #0xe20] ; MTVisualStylingProvider
adrp	x8, 0x1f3b09000
ldr	x22, [x8, #0xe28] ; NSBundle
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_opt_class_stub
mov	x2, x0
mov	x0, x22
bl	_objc_msgSend$bundleForClass:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x1d0 ; "pseudoDestOut"
mov	x0, x21
mov	x3, x22
bl	_objc_msgSend$_visualStylingProviderForStyleSetNamed:inBundle:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x4, 0x1f3b0b000
add	x4, x4, #0xb0 ; ___block_literal_global
ldr	x2, [sp, #0x8]
mov	w3, #0x1
bl	_objc_msgSend$automaticallyUpdateLayer:withStyle:andObserverBlock:
0x1d4d74724:  ; loc_1d4d74724
ldr	x8, [x19, #0x28]
ldr	x8, [x8, #0x8]
mov	w9, #0x1
strb	w9, [x8, #0x18]
ldr	x1, [sp, #0x8]
cbnz	x20, loc_1d4d7479c ; ⤵ 0x64
mov	x20, x0
0x1d4d74744:  ; loc_1d4d74744
mov	x21, x20
mov	x0, x20
bl	_objc_msgSend$superlayer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
mov	w2, #0
bl	_objc_msgSend$setAllowsGroupOpacity:
mov	x0, x20
mov	w2, #0
bl	_objc_msgSend$setAllowsGroupBlending:
cbz	x20, loc_1d4d74794 ; ⤵ 0x20
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cmp	x20, x21
b.ne	loc_1d4d74744 ; ⤴ -0x4c
0x1d4d74794:  ; loc_1d4d74794
ldr	x1, [sp, #0x8]
0x1d4d7479c:  ; loc_1d4d7479c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d747bc ; ⤵ 0x8
brk	#0xc471
0x1d4d747bc:  ; loc_1d4d747bc
___83-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke_2:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x0, x2
bl	_objc_msgSend$opacity
fcvt	d0, s0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x878]
str	d1, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d74000
add	x16, x16, #0x848 ; ___83-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke_3
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x638 ; ___block_descriptor_40_e36_v24?0"MTVisualStylingProvider"816l
stp	x16, x8, [sp, #0x18]
str	d0, [sp, #0x28]
add	x0, sp, #0x8
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74844 ; ⤵ 0x8
brk	#0xc471
0x1d4d74844:  ; loc_1d4d74844
___83-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke_3:
ldr	d0, [x0, #0x20]
fcvt	s0, d0
mov	x0, x2
b	_objc_msgSend$setOpacity:
-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_punchOutCompensatingCopy]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$copy
mov	x19, x0
bl	_objc_msgSend$ccui_updatePunchOutCompensationIfNecessary
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74890 ; ⤵ 0x8
brk	#0xc471
0x1d4d74890:  ; loc_1d4d74890
-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_compensationAlpha]:
b	_objc_msgSend$alpha
-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_setCompensationAlpha:]:
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x880] ; "333333\xc3?\xd8\xd7\xd7\xd7\xd7\xd7\xd7?\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmin	d0, d0, d1
b	_objc_msgSend$setAlpha:
-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_updatePunchOutCompensationIfNecessary]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe38] ; UIColor
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x888] ; "\xd8\xd7\xd7\xd7\xd7\xd7\xd7?\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmov	d3, #1.00000000
fmov	d1, d0
fmov	d2, d0
bl	_objc_msgSend$colorWithRed:green:blue:alpha:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$CGColor
mov	x21, x0
mov	x0, x19
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d74000
add	x16, x16, #0x984 ; ___90-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_updatePunchOutCompensationIfNecessary]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x680 ; ___block_descriptor_40_e21_v24?0"CALayer"8^B16l
stp	x16, x8, [sp, #0x18]
str	x21, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$ccuiEnumerateSubtreeUsingBlock:
mov	x0, x19
bl	_objc_msgSend$alpha
mov	x0, x19
bl	_objc_msgSend$ccui_setCompensationAlpha:
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
___90-[CCUICAPackageView(CCUIGroupRenderingSupport) ccui_updatePunchOutCompensationIfNecessary]_block_invoke:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
str	x0, [sp, #0x8]
bl	_objc_msgSend$sublayers
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$count
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe18] ; CAShapeLayer
bl	_objc_opt_class_stub
mov	x1, x0
ldr	x0, [sp, #0x8]
bl	_objc_opt_isKindOfClass_stub
tst	w0, #0x1
ldr	x0, [sp, #0x8]
csel	x8, x0, xzr, ne
mov	x19, x0
cbz	x0, loc_1d4d74a0c ; ⤵ 0x20
ldr	x2, [x20, #0x20]
mov	x0, x19
bl	_objc_msgSend$setFillColor:
ldr	x2, [x20, #0x20]
mov	x0, x19
bl	_objc_msgSend$setStrokeColor:
b	loc_1d4d74a50 ; ⤵ 0x48
0x1d4d74a0c:  ; loc_1d4d74a0c
cbnz	x21, loc_1d4d74a50 ; ⤵ 0x44
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe38] ; UIColor
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x888] ; "\xd8\xd7\xd7\xd7\xd7\xd7\xd7?\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmov	d3, #1.00000000
fmov	d1, d0
fmov	d2, d0
bl	_objc_msgSend$colorWithRed:green:blue:alpha:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$CGColor
mov	x2, x0
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$setBackgroundColor:
0x1d4d74a50:  ; loc_1d4d74a50
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74a78 ; ⤵ 0x8
brk	#0xc471
0x1d4d74a78:  ; loc_1d4d74a78
-[UIImageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
mov	x21, x0
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
cbz	w20, loc_1d4d74ae4 ; ⤵ 0x40
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x5d8] ; __got._kCAFilterDestOut
ldr	x2, [x8]
mov	x0, x19
bl	_objc_msgSend$setCompositingFilter:
mov	x0, x19
bl	_objc_msgSend$superlayer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	w2, #0
bl	_objc_msgSend$setAllowsGroupOpacity:
mov	x0, x20
mov	w2, #0
bl	_objc_msgSend$setAllowsGroupBlending:
b	loc_1d4d74b48 ; ⤵ 0x68
0x1d4d74ae4:  ; loc_1d4d74ae4
adrp	x8, 0x1f3b09000
ldr	x22, [x8, #0xe20] ; MTVisualStylingProvider
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xe28] ; NSBundle
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_opt_class_stub
mov	x2, x0
mov	x0, x20
bl	_objc_msgSend$bundleForClass:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x1d0 ; "pseudoDestOut"
mov	x0, x22
mov	x3, x20
bl	_objc_msgSend$_visualStylingProviderForStyleSetNamed:inBundle:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x4, 0x1f3b0b000
add	x4, x4, #0xd0 ; ___block_literal_global.73
mov	x2, x21
mov	w3, #0x1
bl	_objc_msgSend$automaticallyUpdateView:withStyle:andObserverBlock:
0x1d4d74b48:  ; loc_1d4d74b48
mov	w0, #0x1
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
___77-[UIImageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x0, x2
bl	_objc_msgSend$alpha
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x878]
str	d1, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d74000
add	x16, x16, #0xbe8 ; ___77-[UIImageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x638 ; ___block_descriptor_40_e36_v24?0"MTVisualStylingProvider"816l
stp	x16, x8, [sp, #0x18]
str	d0, [sp, #0x28]
add	x0, sp, #0x8
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74be4 ; ⤵ 0x8
brk	#0xc471
0x1d4d74be4:  ; loc_1d4d74be4
___77-[UIImageView(CCUIGroupRenderingSupport) ccui_configureForPunchOutRendering:]_block_invoke_2:
ldr	d0, [x0, #0x20]
mov	x0, x2
b	_objc_msgSend$setAlpha:
-[UIImageView(CCUIGroupRenderingSupport) ccui_punchOutCompensatingCopy]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe40] ; UIImageView
bl	_objc_alloc_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$image
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$initWithImage:
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$frame
mov	x0, x20
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe38] ; UIColor
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x888] ; "\xd8\xd7\xd7\xd7\xd7\xd7\xd7?\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmov	d3, #1.00000000
fmov	d1, d0
fmov	d2, d0
bl	_objc_msgSend$colorWithRed:green:blue:alpha:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setTintColor:
mov	x0, x19
bl	_objc_msgSend$alpha
mov	x0, x20
bl	_objc_msgSend$ccui_setCompensationAlpha:
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74cb8 ; ⤵ 0x8
brk	#0xc471
0x1d4d74cb8:  ; loc_1d4d74cb8
-[UIImageView(CCUIGroupRenderingSupport) ccui_compensationAlpha]:
b	_objc_msgSend$alpha
-[UIImageView(CCUIGroupRenderingSupport) ccui_setCompensationAlpha:]:
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x880] ; "333333\xc3?\xd8\xd7\xd7\xd7\xd7\xd7\xd7?\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmin	d0, d0, d1
b	_objc_msgSend$setAlpha:
-[UIImageView(CCUIGroupRenderingSupport) ccui_updatePunchOutCompensationIfNecessary]:
ret
+[NSBundle(ControlCenterUIKit) ccui_bundleForModuleInstance:]:
mov	x0, x2
adrp	x1, 0x1d4d91000
add	x1, x1, #0x981 ; "CCUIAssociatedBundle"
b	_objc_getAssociatedObject_stub
-[NSBundle(ControlCenterUIKit) ccui_associateWithModuleInstance:]:
mov	x8, x0
adrp	x1, 0x1d4d91000
add	x1, x1, #0x981 ; "CCUIAssociatedBundle"
mov	x0, x2
mov	x2, x8
mov	w3, #0x301
b	_objc_setAssociatedObject_stub
-[NSBundle(ControlCenterUIKit) ccui_displayName]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x5d0] ; __got.__kCFBundleDisplayNameKey
ldr	x2, [x8]
bl	_objc_msgSend$objectForInfoDictionaryKey:
bl	_objc_claimAutoreleasedReturnValue_stub
cbnz	x0, loc_1d4d74d70 ; ⤵ 0x48
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x5f0] ; __got._kCFBundleNameKey
ldr	x2, [x8]
mov	x0, x19
bl	_objc_msgSend$objectForInfoDictionaryKey:
bl	_objc_claimAutoreleasedReturnValue_stub
cbnz	x0, loc_1d4d74d70 ; ⤵ 0x2c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x5e8] ; __got._kCFBundleExecutableKey
ldr	x2, [x8]
mov	x0, x19
bl	_objc_msgSend$objectForInfoDictionaryKey:
bl	_objc_claimAutoreleasedReturnValue_stub
cbnz	x0, loc_1d4d74d70 ; ⤵ 0x10
mov	x0, x19
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d74d70:  ; loc_1d4d74d70
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74d88 ; ⤵ 0x8
brk	#0xc471
0x1d4d74d88:  ; loc_1d4d74d88
-[CCUIButtonModuleViewController setGlyphImage:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setGlyphImage:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74de8 ; ⤵ 0x8
brk	#0xc471
0x1d4d74de8:  ; loc_1d4d74de8
-[CCUIButtonModuleViewController setGlyphColor:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setGlyphColor:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74e48 ; ⤵ 0x8
brk	#0xc471
0x1d4d74e48:  ; loc_1d4d74e48
-[CCUIButtonModuleViewController glyphColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$glyphColor
-[CCUIButtonModuleViewController setSelectedGlyphImage:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setSelectedGlyphImage:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74eb8 ; ⤵ 0x8
brk	#0xc471
0x1d4d74eb8:  ; loc_1d4d74eb8
-[CCUIButtonModuleViewController selectedGlyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$selectedGlyphImage
-[CCUIButtonModuleViewController setSelectedGlyphColor:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setSelectedGlyphColor:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74f28 ; ⤵ 0x8
brk	#0xc471
0x1d4d74f28:  ; loc_1d4d74f28
-[CCUIButtonModuleViewController selectedGlyphColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$selectedGlyphColor
-[CCUIButtonModuleViewController setGlyphPackageDescription:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setGlyphPackageDescription:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74f98 ; ⤵ 0x8
brk	#0xc471
0x1d4d74f98:  ; loc_1d4d74f98
-[CCUIButtonModuleViewController setGlyphState:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setGlyphState:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d74ff8 ; ⤵ 0x8
brk	#0xc471
0x1d4d74ff8:  ; loc_1d4d74ff8
-[CCUIButtonModuleViewController glyphState]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$glyphState
-[CCUIButtonModuleViewController setGlyphScale:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d8, d0
mov	x19, x0
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x8]
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d75058 ; ⤵ 0x8
brk	#0xc471
0x1d4d75058:  ; loc_1d4d75058
b	_objc_msgSend$setGlyphScale:
-[CCUIButtonModuleViewController glyphScale]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
cbz	x0, loc_1d4d75070 ; ⤵ 0x8
b	_objc_msgSend$glyphScale
0x1d4d75070:  ; loc_1d4d75070
fmov	d0, #1.00000000
ret
-[CCUIButtonModuleViewController setSelected:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$setSelected:
-[CCUIButtonModuleViewController isSelected]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
b	_objc_msgSend$isSelected
-[CCUIButtonModuleViewController buttonView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
-[CCUIButtonModuleViewController buttonTouchDown:forEvent:]:
ret
-[CCUIButtonModuleViewController _buttonTouchDown:forEvent:]:
b	_objc_msgSend$buttonTouchDown:forEvent:
-[CCUIButtonModuleViewController buttonTapped:forEvent:]:
ret
-[CCUIButtonModuleViewController _buttonTapped:forEvent:]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$buttonTapped:forEvent:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe08] ; UIApplication
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$_deactivateReachability
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d750fc ; ⤵ 0x8
brk	#0xc471
0x1d4d750fc:  ; loc_1d4d750fc
-[CCUIButtonModuleViewController viewWillLayoutSubviews]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x80] ; CCUIButtonModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181aec000
add	x1, x8, #0x923 ; viewWillLayoutSubviews
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$isExpanded
cbz	w0, loc_1d4d75164 ; ⤵ 0x24
adrp	x8, 0x181a37000
add	x1, x8, #0x8c5 ; preferredExpandedContinuousCornerRadius
mov	x0, x19
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d7517c ; ⤵ 0x28
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContinuousCornerRadius
b	loc_1d4d75180 ; ⤵ 0x20
0x1d4d75164:  ; loc_1d4d75164
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x20, [x19, x21]
bl	_CCUICompactModuleContinuousCornerRadius
mov	x0, x20
b	loc_1d4d7518c ; ⤵ 0x14
0x1d4d7517c:  ; loc_1d4d7517c
bl	_CCUIExpandedModuleContinuousCornerRadius
0x1d4d75180:  ; loc_1d4d75180
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x19, x21]
0x1d4d7518c:  ; loc_1d4d7518c
bl	_objc_msgSend$_setContinuousCornerRadius:
ldr	x20, [x19, x21]
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$bounds
mov	x0, x20
bl	_objc_msgSend$setFrame:
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIButtonModuleViewController preferredExpandedContentHeight]:
movi	d0, #0
ret
-[CCUIButtonModuleViewController willTransitionToExpandedContentMode:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x988] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._expanded
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x0, x8]
bl	_objc_msgSend$isHighlighted
cbz	w0, loc_1d4d75260 ; ⤵ 0x5c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d75000
add	x16, x16, #0x270 ; ___70-[CCUIButtonModuleViewController willTransitionToExpandedContentMode:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d75260:  ; loc_1d4d75260
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___70-[CCUIButtonModuleViewController willTransitionToExpandedContentMode:]_block_invoke:
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
ldr	x0, [x8, x9]
mov	w2, #0
b	_objc_msgSend$setHighlighted:
-[CCUIButtonModuleViewController didTransitionToExpandedContentMode:]:
ret
-[CCUIButtonModuleViewController isExpanded]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x988] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._expanded
ldrb	w0, [x0, x8]
ret
-[CCUIButtonModuleViewController setExpanded:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x988] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._expanded
strb	w2, [x0, x8]
ret
-[CCUIButtonModuleViewController .cxx_destruct]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x984] ; _OBJC_IVAR_$_CCUIButtonModuleViewController._buttonModuleView
add	x0, x0, x8
mov	x1, #0
b	j__objc_storeStrong
-[CCUIRoundButton _initWithHighlightColor:useLightStyle:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x21, x3
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x88] ; CCUIRoundButton
stp	x20, x8, [sp]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f8] ; __got._CGRectZero
ldp	d0, d1, [x8]
ldp	d2, d3, [x8, #0x10]
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x20, x0
cbz	x0, loc_1d4d75588 ; ⤵ 0x26c
mov	x0, x19
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0x98c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightColor
ldr	x8, [x20, x24]
str	x0, [x20, x24]
adrp	x23, 0x1f3b09000
ldr	x0, [x23, #0xdf0] ; CCUIControlCenterMaterialView
cbz	w21, loc_1d4d75354 ; ⤵ 0x10
bl	_objc_msgSend$_tertiaryView
bl	_objc_claimAutoreleasedReturnValue_stub
b	loc_1d4d7535c ; ⤵ 0xc
0x1d4d75354:  ; loc_1d4d75354
bl	_objc_msgSend$controlCenterDarkMaterial
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d7535c:  ; loc_1d4d7535c
mov	x21, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x990] ; _OBJC_IVAR_$_CCUIRoundButton._normalStateBackgroundView
add	x22, x20, x8
mov	x0, x22
mov	x1, x21
bl	j__objc_storeStrong
ldr	x21, [x22]
mov	x0, x20
bl	_objc_msgSend$bounds
mov	x0, x21
bl	_objc_msgSend$setFrame:
ldr	x0, [x22]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x22]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x2, [x22]
mov	x0, x20
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_alloc_stub
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$bounds
mov	x0, x21
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
ldr	x8, [x20, x21]
str	x0, [x20, x21]
ldr	x0, [x20, x21]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x20, x21]
ldr	x2, [x20, x24]
bl	_objc_msgSend$setBackgroundColor:
ldr	x0, [x20, x21]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x2, [x20, x21]
mov	x0, x20
bl	_objc_msgSend$addSubview:
ldr	x0, [x23, #0xdf0]
bl	_objc_msgSend$_lightFillView
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x998] ; _OBJC_IVAR_$_CCUIRoundButton._alternateSelectedStateBackgroundView
ldr	x8, [x20, x22]
str	x0, [x20, x22]
ldr	x21, [x20, x22]
mov	x0, x20
bl	_objc_msgSend$bounds
mov	x0, x21
bl	_objc_msgSend$setFrame:
ldr	x0, [x20, x22]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x20, x22]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x0, [x20, x22]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x2, [x20, x22]
mov	x0, x20
bl	_objc_msgSend$addSubview:
adrp	x8, 0x181ed6000
add	x3, x8, #0x46a ; _primaryActionPerformed:
mov	x0, x20
mov	x2, x20
mov	w4, #0x2000
bl	_objc_msgSend$addTarget:action:forControlEvents:
adrp	x8, 0x181caa000
add	x3, x8, #0x4a3 ; _deactivateReachability:
mov	x0, x20
mov	x2, x20
mov	w4, #0x40
bl	_objc_msgSend$addTarget:action:forControlEvents:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x1f0 ; "enabled"
mov	x0, x20
mov	x2, x20
mov	x4, #0
mov	x5, #0
bl	_objc_msgSend$addObserver:forKeyPath:options:context:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x210 ; "highlighted"
mov	x0, x20
mov	x2, x20
mov	x4, #0
mov	x5, #0
bl	_objc_msgSend$addObserver:forKeyPath:options:context:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x230 ; "selected"
mov	x0, x20
mov	x2, x20
mov	x4, #0
mov	x5, #0
bl	_objc_msgSend$addObserver:forKeyPath:options:context:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x250 ; "glyphState"
mov	x0, x20
mov	x2, x20
mov	x4, #0
mov	x5, #0
bl	_objc_msgSend$addObserver:forKeyPath:options:context:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x270 ; "useAlternateBackground"
mov	x0, x20
mov	x2, x20
mov	x4, #0
mov	x5, #0
bl	_objc_msgSend$addObserver:forKeyPath:options:context:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x22, x0
cmp	x22, #0x1
b.ne	loc_1d4d75588 ; ⤵ 0x2c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe50] ; UIPointerInteraction
bl	_objc_alloc_stub
mov	x2, x20
bl	_objc_msgSend$initWithDelegate:
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$addInteraction:
0x1d4d75588:  ; loc_1d4d75588
mov	x0, x20
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUIRoundButton initWithGlyphImage:highlightColor:]:
mov	w4, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:useLightStyle:
-[CCUIRoundButton initWithGlyphImage:highlightColor:useLightStyle:]:
mov	x5, x4
mov	x4, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
-[CCUIRoundButton initWithGlyphImage:highlightColor:highlightTintColor:]:
mov	w5, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
-[CCUIRoundButton initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:]:
sub	sp, sp, #0x70
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x21, x5
mov	x20, x4
mov	x22, x3
mov	x23, x0
mov	x19, x0
mov	x20, x0
mov	x0, x23
mov	x2, x22
mov	x3, x21
bl	_objc_msgSend$_initWithHighlightColor:useLightStyle:
mov	x21, x0
cbz	x0, loc_1d4d75724 ; ⤵ 0x110
mov	x0, x20
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x99c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightTintColor
ldr	x9, [x21, x8]
str	x0, [x21, x8]
mov	x0, x19
mov	w2, #0x2
bl	_objc_msgSend$imageWithRenderingMode:
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x9a0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImage
ldr	x8, [x21, x22]
str	x0, [x21, x22]
adrp	x23, 0x1f3b09000
ldr	x0, [x23, #0xe40] ; UIImageView
bl	_objc_alloc_stub
ldr	x2, [x21, x22]
bl	_objc_msgSend$initWithImage:
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x8, [x21, x24]
str	x0, [x21, x24]
ldr	x2, [x21, x24]
mov	x0, x21
bl	_objc_msgSend$addSubview:
ldr	x0, [x23, #0xe40]
bl	_objc_alloc_stub
ldr	x2, [x21, x22]
bl	_objc_msgSend$initWithImage:
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x8, [x21, x22]
str	x0, [x21, x22]
ldr	x2, [x21, x22]
mov	x0, x21
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1f3b09000
ldr	x22, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d75000
add	x16, x16, #0x748 ; ___86-[CCUIRoundButton initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x22
bl	_objc_msgSend$performWithoutAnimation:
ldr	x8, [sp, #0x28]
0x1d4d75724:  ; loc_1d4d75724
mov	x0, x21
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
add	sp, sp, #0x70
retab
___86-[CCUIRoundButton initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_updateForStateChange
-[CCUIRoundButton initWithGlyphPackageDescription:highlightColor:]:
mov	w4, #0
b	_objc_msgSend$initWithGlyphPackageDescription:highlightColor:useLightStyle:
-[CCUIRoundButton initWithGlyphPackageDescription:highlightColor:useLightStyle:]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x20, x4
mov	x21, x3
mov	x22, x0
mov	x19, x0
mov	x0, x22
mov	x2, x21
mov	x3, x20
bl	_objc_msgSend$_initWithHighlightColor:useLightStyle:
mov	x20, x0
cbz	x0, loc_1d4d75810 ; ⤵ 0x78
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$setGlyphPackageDescription:
adrp	x8, 0x1f3b09000
ldr	x21, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d75000
add	x16, x16, #0x82c ; ___80-[CCUIRoundButton initWithGlyphPackageDescription:highlightColor:useLightStyle:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x21
bl	_objc_msgSend$performWithoutAnimation:
ldr	x8, [sp, #0x28]
0x1d4d75810:  ; loc_1d4d75810
mov	x0, x20
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
___80-[CCUIRoundButton initWithGlyphPackageDescription:highlightColor:useLightStyle:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_updateForStateChange
-[CCUIRoundButton dealloc]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x1f0 ; "enabled"
mov	x2, x0
bl	_objc_msgSend$removeObserver:forKeyPath:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x210 ; "highlighted"
mov	x0, x19
mov	x2, x19
bl	_objc_msgSend$removeObserver:forKeyPath:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x230 ; "selected"
mov	x0, x19
mov	x2, x19
bl	_objc_msgSend$removeObserver:forKeyPath:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x250 ; "glyphState"
mov	x0, x19
mov	x2, x19
bl	_objc_msgSend$removeObserver:forKeyPath:
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x270 ; "useAlternateBackground"
mov	x0, x19
mov	x2, x19
bl	_objc_msgSend$removeObserver:forKeyPath:
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x88] ; CCUIRoundButton
stp	x19, x8, [sp]
adrp	x8, 0x182873000
add	x1, x8, #0x423 ; dealloc
mov	x0, sp
bl	_objc_msgSendSuper2_stub
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIRoundButton layoutSubviews]:
sub	sp, sp, #0x60
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x88] ; CCUIRoundButton
stp	x0, x8, [sp, #0x10]
adrp	x8, 0x182748000
add	x1, x8, #0xa3 ; layoutSubviews
add	x0, sp, #0x10
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImage
ldr	x0, [x19, x8]
bl	_objc_msgSend$size
bl	_BSRectWithSize_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d4, d0
fmov	d5, d1
fmov	d6, d2
fmov	d7, d3
str	xzr, [sp]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_UIRectCenteredIntegralRectScale_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x0, [x19, x8]
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
mov	x0, x19
bl	_objc_msgSend$_cornerRadius
mov	x0, x19
bl	_objc_msgSend$_setCornerRadius:
mov	x0, x19
bl	_objc_msgSend$_updateForStateChangeIfNecessary
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
add	sp, sp, #0x60
retab
-[CCUIRoundButton sizeThatFits:]:
stp	d15, d14, [sp, #-0x90]!
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x26, x25, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
fmov	d8, d1
fmov	d9, d0
mov	x19, x0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
adrp	x26, 0x1d4d91000
adrp	x25, 0x1f3b09000
b.lt	loc_1d4d75a5c ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75a5c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75c34 ; ⤵ 0x1dc
0x1d4d75a5c:  ; loc_1d4d75a5c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d75ab0 ; ⤵ 0x3c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75ab0 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75ab0 ; ⤵ 0x14
mov	x8, #0x404b000000000000  ;= 54
fmov	d14, x8
b	loc_1d4d75c6c ; ⤵ 0x1c0
0x1d4d75ab0:  ; loc_1d4d75ab0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d12, d0
ldr	d15, [x26, #0x780]
fcmp	d0, d15
b.lt	loc_1d4d75afc ; ⤵ 0x38
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75afc ; ⤵ 0x1c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75afc ; ⤵ 0x10
mov	x8, #0x404a000000000000  ;= 52
fmov	d14, x8
b	loc_1d4d75c54 ; ⤵ 0x15c
0x1d4d75afc:  ; loc_1d4d75afc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d15
b.lt	loc_1d4d75b38 ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75b38 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75c40 ; ⤵ 0x10c
0x1d4d75b38:  ; loc_1d4d75b38
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75b5c ; ⤵ 0xc
mov	x8, #0x404a000000000000  ;= 52
b	loc_1d4d75c20 ; ⤵ 0xc8
0x1d4d75b5c:  ; loc_1d4d75b5c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d75c1c ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d75c1c ; ⤵ 0x94
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d75bb0 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d75c1c ; ⤵ 0x70
0x1d4d75bb0:  ; loc_1d4d75bb0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d75c1c ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d76424 ; ⤵ 0x850
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d76424 ; ⤵ 0x838
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7c0]
fcmp	d0, d14
b.lt	loc_1d4d76444 ; ⤵ 0x840
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d76444 ; ⤵ 0x834
mov	x8, #0x404b000000000000  ;= 54
b	loc_1d4d75c20 ; ⤵ 0x8
0x1d4d75c1c:  ; loc_1d4d75c1c
mov	x8, #0x404e000000000000  ;= 60
0x1d4d75c20:  ; loc_1d4d75c20
fmov	d14, x8
0x1d4d75c24:  ; loc_1d4d75c24
fcmp	d13, d15
b.ge	loc_1d4d75c48 ; ⤵ 0x1c
b	loc_1d4d75c4c ; ⤵ 0x1c
0x1d4d75c34:  ; loc_1d4d75c34
mov	x8, #0x404b000000000000  ;= 54
fmov	d14, x8
b	loc_1d4d75c7c ; ⤵ 0x40
0x1d4d75c40:  ; loc_1d4d75c40
mov	x8, #0x404a000000000000  ;= 52
fmov	d14, x8
0x1d4d75c48:  ; loc_1d4d75c48
0x1d4d75c4c:  ; loc_1d4d75c4c
fcmp	d12, d15
b.lt	loc_1d4d75c58 ; ⤵ 0x8
0x1d4d75c54:  ; loc_1d4d75c54
0x1d4d75c58:  ; loc_1d4d75c58
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d75c6c ; ⤵ 0x8
0x1d4d75c6c:  ; loc_1d4d75c6c
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
b.lt	loc_1d4d75c80 ; ⤵ 0x8
0x1d4d75c7c:  ; loc_1d4d75c7c
0x1d4d75c80:  ; loc_1d4d75c80
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9ac] ; _OBJC_IVAR_$_CCUIRoundButton._dynamicLayoutEnabled
ldrb	w8, [x19, x8]
cbz	w8, loc_1d4d763f4 ; ⤵ 0x768
fcmp	d9, #0.00000000
b.gt	loc_1d4d75efc ; ⤵ 0x268
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
b.lt	loc_1d4d75cdc ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75cdc ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75eb0 ; ⤵ 0x1d8
0x1d4d75cdc:  ; loc_1d4d75cdc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d75d2c ; ⤵ 0x38
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75d2c ; ⤵ 0x1c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75d2c ; ⤵ 0x10
mov	x8, #0x404b000000000000  ;= 54
fmov	d9, x8
b	loc_1d4d75ee4 ; ⤵ 0x1bc
0x1d4d75d2c:  ; loc_1d4d75d2c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d12, d0
ldr	d14, [x26, #0x780]
fcmp	d0, d14
b.lt	loc_1d4d75d78 ; ⤵ 0x38
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75d78 ; ⤵ 0x1c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75d78 ; ⤵ 0x10
mov	x8, #0x404a000000000000  ;= 52
fmov	d9, x8
b	loc_1d4d75ed0 ; ⤵ 0x15c
0x1d4d75d78:  ; loc_1d4d75d78
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d75db4 ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75db4 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75ebc ; ⤵ 0x10c
0x1d4d75db4:  ; loc_1d4d75db4
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75dd8 ; ⤵ 0xc
mov	x8, #0x404a000000000000  ;= 52
b	loc_1d4d75e9c ; ⤵ 0xc8
0x1d4d75dd8:  ; loc_1d4d75dd8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d75e98 ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d75e98 ; ⤵ 0x94
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d9, [x8, #0x7a8]
fcmp	d0, d9
b.lt	loc_1d4d75e2c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d75e98 ; ⤵ 0x70
0x1d4d75e2c:  ; loc_1d4d75e2c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d9
b.ge	loc_1d4d75e98 ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d76434 ; ⤵ 0x5e4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d76434 ; ⤵ 0x5cc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d9, [x8, #0x7c0]
fcmp	d0, d9
b.lt	loc_1d4d7648c ; ⤵ 0x60c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7648c ; ⤵ 0x600
mov	x8, #0x404b000000000000  ;= 54
b	loc_1d4d75e9c ; ⤵ 0x8
0x1d4d75e98:  ; loc_1d4d75e98
mov	x8, #0x404e000000000000  ;= 60
0x1d4d75e9c:  ; loc_1d4d75e9c
fmov	d9, x8
0x1d4d75ea0:  ; loc_1d4d75ea0
fcmp	d13, d14
b.ge	loc_1d4d75ec4 ; ⤵ 0x1c
b	loc_1d4d75ec8 ; ⤵ 0x1c
0x1d4d75eb0:  ; loc_1d4d75eb0
mov	x8, #0x404b000000000000  ;= 54
fmov	d9, x8
b	loc_1d4d75ef8 ; ⤵ 0x40
0x1d4d75ebc:  ; loc_1d4d75ebc
mov	x8, #0x404a000000000000  ;= 52
fmov	d9, x8
0x1d4d75ec4:  ; loc_1d4d75ec4
0x1d4d75ec8:  ; loc_1d4d75ec8
fcmp	d12, d14
b.lt	loc_1d4d75ed4 ; ⤵ 0x8
0x1d4d75ed0:  ; loc_1d4d75ed0
0x1d4d75ed4:  ; loc_1d4d75ed4
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d75ee8 ; ⤵ 0x8
0x1d4d75ee4:  ; loc_1d4d75ee4
0x1d4d75ee8:  ; loc_1d4d75ee8
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
b.lt	loc_1d4d75efc ; ⤵ 0x8
0x1d4d75ef8:  ; loc_1d4d75ef8
0x1d4d75efc:  ; loc_1d4d75efc
fcmp	d8, #0.00000000
b.gt	loc_1d4d76168 ; ⤵ 0x268
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
b.lt	loc_1d4d75f48 ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75f48 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7611c ; ⤵ 0x1d8
0x1d4d75f48:  ; loc_1d4d75f48
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d75f98 ; ⤵ 0x38
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75f98 ; ⤵ 0x1c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75f98 ; ⤵ 0x10
mov	x8, #0x404b000000000000  ;= 54
fmov	d8, x8
b	loc_1d4d76150 ; ⤵ 0x1bc
0x1d4d75f98:  ; loc_1d4d75f98
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d12, d0
ldr	d14, [x26, #0x780]
fcmp	d0, d14
b.lt	loc_1d4d75fe4 ; ⤵ 0x38
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d75fe4 ; ⤵ 0x1c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d75fe4 ; ⤵ 0x10
mov	x8, #0x404a000000000000  ;= 52
fmov	d8, x8
b	loc_1d4d7613c ; ⤵ 0x15c
0x1d4d75fe4:  ; loc_1d4d75fe4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d76020 ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d76020 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d76128 ; ⤵ 0x10c
0x1d4d76020:  ; loc_1d4d76020
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d76044 ; ⤵ 0xc
mov	x8, #0x404a000000000000  ;= 52
b	loc_1d4d76108 ; ⤵ 0xc8
0x1d4d76044:  ; loc_1d4d76044
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d76104 ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d76104 ; ⤵ 0x94
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d8, [x8, #0x7a8]
fcmp	d0, d8
b.lt	loc_1d4d76098 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d76104 ; ⤵ 0x70
0x1d4d76098:  ; loc_1d4d76098
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d8
b.ge	loc_1d4d76104 ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d7643c ; ⤵ 0x380
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d7643c ; ⤵ 0x368
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d8, [x8, #0x7c0]
fcmp	d0, d8
b.lt	loc_1d4d764b0 ; ⤵ 0x3c4
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d764b0 ; ⤵ 0x3b8
mov	x8, #0x404b000000000000  ;= 54
b	loc_1d4d76108 ; ⤵ 0x8
0x1d4d76104:  ; loc_1d4d76104
mov	x8, #0x404e000000000000  ;= 60
0x1d4d76108:  ; loc_1d4d76108
fmov	d8, x8
0x1d4d7610c:  ; loc_1d4d7610c
fcmp	d13, d14
b.ge	loc_1d4d76130 ; ⤵ 0x1c
b	loc_1d4d76134 ; ⤵ 0x1c
0x1d4d7611c:  ; loc_1d4d7611c
mov	x8, #0x404b000000000000  ;= 54
fmov	d8, x8
b	loc_1d4d76164 ; ⤵ 0x40
0x1d4d76128:  ; loc_1d4d76128
mov	x8, #0x404a000000000000  ;= 52
fmov	d8, x8
0x1d4d76130:  ; loc_1d4d76130
0x1d4d76134:  ; loc_1d4d76134
fcmp	d12, d14
b.lt	loc_1d4d76140 ; ⤵ 0x8
0x1d4d7613c:  ; loc_1d4d7613c
0x1d4d76140:  ; loc_1d4d76140
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d76154 ; ⤵ 0x8
0x1d4d76150:  ; loc_1d4d76150
0x1d4d76154:  ; loc_1d4d76154
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
b.lt	loc_1d4d76168 ; ⤵ 0x8
0x1d4d76164:  ; loc_1d4d76164
0x1d4d76168:  ; loc_1d4d76168
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
b.lt	loc_1d4d761ac ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d761ac ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7638c ; ⤵ 0x1e4
0x1d4d761ac:  ; loc_1d4d761ac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d76200 ; ⤵ 0x3c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d76200 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d76200 ; ⤵ 0x14
mov	x8, #0x404b000000000000  ;= 54
fmov	d15, x8
b	loc_1d4d763c4 ; ⤵ 0x1c8
0x1d4d76200:  ; loc_1d4d76200
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d12, d0
ldr	d14, [x26, #0x780]
fcmp	d0, d14
b.lt	loc_1d4d76250 ; ⤵ 0x3c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d76250 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d76250 ; ⤵ 0x14
mov	x8, #0x404a000000000000  ;= 52
fmov	d15, x8
b	loc_1d4d763b0 ; ⤵ 0x164
0x1d4d76250:  ; loc_1d4d76250
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d7628c ; ⤵ 0x2c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7628c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d76398 ; ⤵ 0x110
0x1d4d7628c:  ; loc_1d4d7628c
ldr	x0, [x25, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d762b0 ; ⤵ 0xc
mov	x8, #0x404a000000000000  ;= 52
b	loc_1d4d76374 ; ⤵ 0xc8
0x1d4d762b0:  ; loc_1d4d762b0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d76370 ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d76370 ; ⤵ 0x94
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d15, [x8, #0x7a8]
fcmp	d0, d15
b.lt	loc_1d4d76304 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d76370 ; ⤵ 0x70
0x1d4d76304:  ; loc_1d4d76304
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d15
b.ge	loc_1d4d76370 ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d7642c ; ⤵ 0x104
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d7642c ; ⤵ 0xec
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d15, [x8, #0x7c0]
fcmp	d0, d15
b.lt	loc_1d4d76468 ; ⤵ 0x110
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d76468 ; ⤵ 0x104
mov	x8, #0x404b000000000000  ;= 54
b	loc_1d4d76374 ; ⤵ 0x8
0x1d4d76370:  ; loc_1d4d76370
mov	x8, #0x404e000000000000  ;= 60
0x1d4d76374:  ; loc_1d4d76374
fmov	d15, x8
0x1d4d76378:  ; loc_1d4d76378
fcmp	d13, d14
b.lt	loc_1d4d763a4 ; ⤵ 0x24
b	loc_1d4d763a4 ; ⤵ 0x1c
0x1d4d7638c:  ; loc_1d4d7638c
mov	x8, #0x404b000000000000  ;= 54
fmov	d15, x8
b	loc_1d4d763d4 ; ⤵ 0x40
0x1d4d76398:  ; loc_1d4d76398
mov	x8, #0x404a000000000000  ;= 52
fmov	d15, x8
0x1d4d763a4:  ; loc_1d4d763a4
fcmp	d12, d14
b.lt	loc_1d4d763b0 ; ⤵ 0x8
0x1d4d763b0:  ; loc_1d4d763b0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d11, d0
b.lt	loc_1d4d763c4 ; ⤵ 0x8
0x1d4d763c4:  ; loc_1d4d763c4
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d10, d0
b.lt	loc_1d4d763d8 ; ⤵ 0x8
0x1d4d763d4:  ; loc_1d4d763d4
0x1d4d763d8:  ; loc_1d4d763d8
fcmp	d15, d9
fcsel	d0, d9, d15, gt
fcmp	d0, d8
fcsel	d0, d8, d0, gt
movi	d1, #0
bl	_UIRoundToScale_stub
fmov	d14, d0
0x1d4d763f4:  ; loc_1d4d763f4
fmov	d0, d14
fmov	d1, d14
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	x26, x25, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
ldp	d15, d14, [sp], #0x90
retab
0x1d4d76424:  ; loc_1d4d76424
mov	x8, #0x404c000000000000  ;= 56
b	loc_1d4d75c20 ; ⤴ -0x808
0x1d4d7642c:  ; loc_1d4d7642c
mov	x8, #0x404c000000000000  ;= 56
b	loc_1d4d76374 ; ⤴ -0xbc
0x1d4d76434:  ; loc_1d4d76434
mov	x8, #0x404c000000000000  ;= 56
b	loc_1d4d75e9c ; ⤴ -0x59c
0x1d4d7643c:  ; loc_1d4d7643c
mov	x8, #0x404c000000000000  ;= 56
b	loc_1d4d76108 ; ⤴ -0x338
0x1d4d76444:  ; loc_1d4d76444
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
mov	x8, #0x404a000000000000  ;= 52
fmov	d0, x8
mov	x8, #0x404b000000000000  ;= 54
fmov	d1, x8
fcsel	d14, d1, d0, ge
b	loc_1d4d75c24 ; ⤴ -0x840
0x1d4d76468:  ; loc_1d4d76468
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d15
mov	x8, #0x404a000000000000  ;= 52
fmov	d0, x8
mov	x8, #0x404b000000000000  ;= 54
fmov	d1, x8
fcsel	d15, d1, d0, ge
b	loc_1d4d76378 ; ⤴ -0x110
0x1d4d7648c:  ; loc_1d4d7648c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d9
mov	x8, #0x404a000000000000  ;= 52
fmov	d0, x8
mov	x8, #0x404b000000000000  ;= 54
fmov	d1, x8
fcsel	d9, d1, d0, ge
b	loc_1d4d75ea0 ; ⤴ -0x60c
0x1d4d764b0:  ; loc_1d4d764b0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d8
mov	x8, #0x404a000000000000  ;= 52
fmov	d0, x8
mov	x8, #0x404b000000000000  ;= 54
fmov	d1, x8
fcsel	d8, d1, d0, ge
b	loc_1d4d7610c ; ⤴ -0x3c4
-[CCUIRoundButton intrinsicContentSize]:
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x500] ; __got._CGSizeZero
ldp	d0, d1, [x8]
b	_objc_msgSend$sizeThatFits:
-[CCUIRoundButton setGlyphImage:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
mov	x0, x2
mov	w2, #0x2
bl	_objc_msgSend$imageWithRenderingMode:
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0x9a0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImage
ldr	x8, [x19, x20]
str	x0, [x19, x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x0, [x19, x8]
ldr	x2, [x19, x20]
bl	_objc_msgSend$setImage:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x0, [x19, x8]
ldr	x2, [x19, x20]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d76558 ; ⤵ 0x8
brk	#0xc471
0x1d4d76558:  ; loc_1d4d76558
b	_objc_msgSend$setImage:
-[CCUIRoundButton setGlyphPackageDescription:]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x21, x2
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageDescription
add	x22, x20, x8
ldr	x8, [x22]
cmp	x8, x0
b.eq	loc_1d4d766d4 ; ⤵ 0x13c
mov	x0, x22
mov	x1, x21
bl	j__objc_storeStrong
ldr	x8, [x22]
adrp	x9, 0x1e90d0000
ldrsw	x22, [x9, #0x9b4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageView
ldr	x0, [x20, x22]
cbz	x8, loc_1d4d766a4 ; ⤵ 0xec
cbnz	x0, loc_1d4d76660 ; ⤵ 0xa4
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x9b8] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageContainerView
ldr	x8, [x20, x21]
cbnz	x8, loc_1d4d76618 ; ⤵ 0x4c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_alloc_init_stub
ldr	x8, [x20, x21]
str	x0, [x20, x21]
ldr	x0, [x20, x21]
mov	w2, #0x1
bl	_objc_msgSend$setClipsToBounds:
ldr	x0, [x20, x21]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x0, [x20, x21]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x2, [x20, x21]
mov	x0, x20
bl	_objc_msgSend$addSubview:
0x1d4d76618:  ; loc_1d4d76618
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_alloc_init_stub
ldr	x8, [x20, x22]
str	x0, [x20, x22]
ldr	x0, [x20, x22]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x20, x21]
ldr	x2, [x20, x22]
bl	_objc_msgSend$addSubview:
ldr	x21, [x20, x21]
mov	x0, x21
bl	_objc_msgSend$frame
mov	x0, x21
bl	_objc_msgSend$setBounds:
ldr	x0, [x20, x22]
0x1d4d76660:  ; loc_1d4d76660
mov	x2, x19
bl	_objc_msgSend$setPackageDescription:
mov	x0, x20
bl	_objc_msgSend$_shouldReverseLayoutDirection
cbz	w0, loc_1d4d766d4 ; ⤵ 0x64
mov	x0, x19
bl	_objc_msgSend$flipsForRightToLeftLayoutDirection
cbz	w0, loc_1d4d766d4 ; ⤵ 0x58
ldr	x20, [x20, x22]
mov	x8, sp
fmov	d0, #-1.00000000
fmov	d1, #1.00000000
bl	_CGAffineTransformMakeScale_stub
mov	x2, sp
mov	x0, x20
bl	_objc_msgSend$setTransform:
b	loc_1d4d766d4 ; ⤵ 0x34
0x1d4d766a4:  ; loc_1d4d766a4
cbz	x0, loc_1d4d766d4 ; ⤵ 0x30
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x20, x22]
str	xzr, [x20, x22]
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x9b8] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageContainerView
ldr	x0, [x20, x21]
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x20, x21]
str	xzr, [x20, x21]
0x1d4d766d4:  ; loc_1d4d766d4
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
-[CCUIRoundButton didMoveToWindow]:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x21, 0x1f3b0a000
ldr	x8, [x21, #0x88] ; CCUIRoundButton
stp	x0, x8, [sp, #0x10]
adrp	x8, 0x181d70000
add	x1, x8, #0x6a3 ; didMoveToWindow
add	x0, sp, #0x10
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x20, loc_1d4d76774 ; ⤵ 0x3c
ldr	x8, [x21, #0x88]
stp	x19, x8, [sp]
adrp	x8, 0x181f94000
add	x1, x8, #0xa23 ; visualStylingProviderForCategory:
mov	x0, sp
mov	w2, #0x1
bl	_objc_msgSendSuper2_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
mov	x2, x20
mov	w3, #0x1
bl	_objc_msgSend$setVisualStylingProvider:forCategory:
0x1d4d76774:  ; loc_1d4d76774
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
retab
-[CCUIRoundButton gestureRecognizerShouldBegin:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x21, x0
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cmp	x0, x21
b.eq	loc_1d4d767fc ; ⤵ 0x44
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe58] ; UITapGestureRecognizer
bl	_objc_opt_class_stub
mov	x1, x0
mov	x0, x19
bl	_objc_opt_isKindOfClass_stub
tbz	w0, #0, loc_1d4d767fc ; ⤵ 0x28
mov	x0, x19
bl	_objc_msgSend$numberOfTouchesRequired
cmp	x0, #0x1
b.ne	loc_1d4d767fc ; ⤵ 0x18
mov	x0, x19
bl	_objc_msgSend$numberOfTapsRequired
cmp	x0, #0x1
cset	w21, ne
b	loc_1d4d76800 ; ⤵ 0x8
0x1d4d767fc:  ; loc_1d4d767fc
mov	w21, #0x1
0x1d4d76800:  ; loc_1d4d76800
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUIRoundButton observeValueForKeyPath:ofObject:change:context:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x3
mov	x20, x0
str	x0, [sp, #0x8]
mov	x19, x0
cmp	x0, x20
b.ne	loc_1d4d768bc ; ⤵ 0x70
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x230 ; "selected"
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$isEqualToString:
tbnz	w0, #0, loc_1d4d768b4 ; ⤵ 0x54
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x1f0 ; "enabled"
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$isEqualToString:
tbnz	w0, #0, loc_1d4d768b4 ; ⤵ 0x40
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x210 ; "highlighted"
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$isEqualToString:
tbnz	w0, #0, loc_1d4d768b4 ; ⤵ 0x2c
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x250 ; "glyphState"
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$isEqualToString:
tbnz	w0, #0, loc_1d4d768b4 ; ⤵ 0x18
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x270 ; "useAlternateBackground"
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$isEqualToString:
cbz	w0, loc_1d4d768bc ; ⤵ 0xc
0x1d4d768b4:  ; loc_1d4d768b4
mov	x0, x19
bl	_objc_msgSend$_setNeedsStateChangeUpdate
0x1d4d768bc:  ; loc_1d4d768bc
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d768e0 ; ⤵ 0x8
brk	#0xc471
0x1d4d768e0:  ; loc_1d4d768e0
-[CCUIRoundButton pointerInteraction:regionForRequest:defaultRegion:]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d76908 ; ⤵ 0x8
brk	#0xc471
0x1d4d76908:  ; loc_1d4d76908
-[CCUIRoundButton pointerInteraction:styleForRegion:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe60] ; UITargetedPreview
bl	_objc_alloc_stub
mov	x2, x19
bl	_objc_msgSend$initWithView:
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe68] ; UIPointerLiftEffect
mov	x2, x19
bl	_objc_msgSend$effectWithPreview:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe70] ; UIPointerStyle
mov	x2, x20
mov	x3, #0
bl	_objc_msgSend$styleWithEffect:shape:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d76998 ; ⤵ 0x8
brk	#0xc471
0x1d4d76998:  ; loc_1d4d76998
-[CCUIRoundButton visualStylingProviderForCategory:]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9bc] ; _OBJC_IVAR_$_CCUIRoundButton._visualStylingProvider
ldr	x8, [x0, x8]
cbz	x8, loc_1d4d769c4 ; ⤵ 0xc
b	loc_1d4d769e4 ; ⤵ 0x24
0x1d4d769c4:  ; loc_1d4d769c4
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x88] ; CCUIRoundButton
stp	x0, x8, [sp]
adrp	x8, 0x181f94000
add	x1, x8, #0xa23 ; visualStylingProviderForCategory:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d769e4:  ; loc_1d4d769e4
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d769fc ; ⤵ 0x8
brk	#0xc471
0x1d4d769fc:  ; loc_1d4d769fc
-[CCUIRoundButton requiredVisualStyleCategories]:
adrp	x0, 0x1f3b0b000
add	x0, x0, #0xb68 ; _ptr._OBJC_CLASS_$_NSConstantArray
ret
-[CCUIRoundButton setVisualStylingProvider:forCategory:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x3
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde8] ; NSNumber
mov	x2, x20
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x21
mov	x2, x20
bl	_objc_msgSend$containsObject:
mov	x22, x0
ldr	x0, [sp, #0x8]
cbz	w22, loc_1d4d76acc ; ⤵ 0x50
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x9bc] ; _OBJC_IVAR_$_CCUIRoundButton._visualStylingProvider
ldr	x21, [x19, x22]
cmp	x21, x0
b.eq	loc_1d4d76acc ; ⤵ 0x3c
ldr	x0, [sp, #0x8]
mov	x20, x0
ldr	x23, [x19, x22]
str	x0, [x19, x22]
mov	x21, x0
mov	x0, x19
mov	x2, x20
mov	x3, x21
bl	_objc_msgSend$_visualStylingProvider:didChangeWithOutgoingVisualStylingProvider:
ldr	x0, [sp, #0x8]
0x1d4d76acc:  ; loc_1d4d76acc
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d76af0 ; ⤵ 0x8
brk	#0xc471
0x1d4d76af0:  ; loc_1d4d76af0
-[CCUIRoundButton _cornerRadius]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$bounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$bounds
bl	_CGRectGetHeight_stub
fcmp	d8, d0
fcsel	d0, d8, d0, mi
fmov	d1, #0.50000000
fmul	d0, d0, d1
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIRoundButton _setCornerRadius:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x990] ; _OBJC_IVAR_$_CCUIRoundButton._normalStateBackgroundView
ldr	x0, [x0, x8]
bl	_objc_msgSend$_setCornerRadius:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
ldr	x0, [x19, x8]
fmov	d0, d8
bl	_objc_msgSend$_setCornerRadius:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x998] ; _OBJC_IVAR_$_CCUIRoundButton._alternateSelectedStateBackgroundView
ldr	x0, [x19, x8]
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d76bb0 ; ⤵ 0x8
brk	#0xc471
0x1d4d76bb0:  ; loc_1d4d76bb0
b	_objc_msgSend$_setCornerRadius:
-[CCUIRoundButton _primaryActionPerformed:]:
mov	w2, #0
b	_objc_msgSend$setHighlighted:
-[CCUIRoundButton _deactivateReachability:]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe08] ; UIApplication
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$_deactivateReachability
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d76c00 ; ⤵ 0x8
brk	#0xc471
0x1d4d76c00:  ; loc_1d4d76c00
-[CCUIRoundButton _setNeedsStateChangeUpdate]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9c0] ; _OBJC_IVAR_$_CCUIRoundButton._isStateValid
strb	wzr, [x0, x8]
b	_objc_msgSend$setNeedsLayout
-[CCUIRoundButton _updateForStateChange]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9c0] ; _OBJC_IVAR_$_CCUIRoundButton._isStateValid
mov	w9, #0x1
strb	w9, [x0, x8]
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xe78] ; CCUIContentModuleContext
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d76000
add	x16, x16, #0xcc4 ; ___40-[CCUIRoundButton _updateForStateChange]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x3, sp, #0x8
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$performWithoutAnimationWhileHiddenInWindow:actions:
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
___40-[CCUIRoundButton _updateForStateChange]_block_invoke:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x10, 0x1f3aff000
add	x10, x10, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d76000
add	x16, x16, #0xd44 ; ___40-[CCUIRoundButton _updateForStateChange]_block_invoke_2
pacia	x16, x9
stp	x16, x10, [sp, #0x18]
ldr	x9, [x0, #0x20]
str	x9, [sp, #0x28]
fmov	d0, #0.25000000
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$animateWithDuration:animations:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___40-[CCUIRoundButton _updateForStateChange]_block_invoke_2:
sub	sp, sp, #0x60
stp	d9, d8, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
ldr	x0, [x19, #0x20]!
bl	_objc_msgSend$isEnabled
cmp	w0, #0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x890] ; "\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmov	d1, #1.00000000
fcsel	d8, d1, d0, ne
ldr	x0, [x19]
bl	_objc_msgSend$isHighlighted
mov	x20, x0
ldr	x0, [x19]
bl	_objc_msgSend$isSelected
mov	x8, x0
ldr	x0, [x19]
cbz	w8, loc_1d4d76e18 ; ⤵ 0x78
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x990] ; _OBJC_IVAR_$_CCUIRoundButton._normalStateBackgroundView
ldr	x0, [x0, x8]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x998] ; _OBJC_IVAR_$_CCUIRoundButton._alternateSelectedStateBackgroundView
ldr	x0, [x8, x9]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
ldr	x0, [x8, x9]
fmov	d0, #1.00000000
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x21, [x9, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x0, [x8, x21]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x0, [x8, x9]
movi	d0, #0
b	loc_1d4d76e98 ; ⤵ 0x84
0x1d4d76e18:  ; loc_1d4d76e18
bl	_objc_msgSend$useAlternateBackground
mov	x21, x0
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x990] ; _OBJC_IVAR_$_CCUIRoundButton._normalStateBackgroundView
ldr	x0, [x8, x9]
fmov	d0, #1.00000000
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x998] ; _OBJC_IVAR_$_CCUIRoundButton._alternateSelectedStateBackgroundView
ldr	x0, [x8, x9]
cbz	w21, loc_1d4d76ef4 ; ⤵ 0xac
fmov	d0, #1.00000000
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
ldr	x0, [x8, x9]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x21, [x9, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x0, [x8, x21]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x0, [x8, x9]
fmov	d0, d8
0x1d4d76e98:  ; loc_1d4d76e98
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x22, [x9, #0x99c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightTintColor
ldr	x9, [x8, x22]
cbz	x9, loc_1d4d76f44 ; ⤵ 0x98
adrp	x9, 0x1e90d0000
ldrsw	x23, [x9, #0x9bc] ; _OBJC_IVAR_$_CCUIRoundButton._visualStylingProvider
ldr	x0, [x8, x23]
ldr	x2, [x8, x21]
bl	_objc_msgSend$isAutomaticallyUpdatingView:
cbz	w0, loc_1d4d76ee0 ; ⤵ 0x1c
ldr	x0, [x19]
ldr	x2, [x0, x21]
ldr	x5, [x0, x23]
mov	x3, #0
mov	x4, #0
bl	_objc_msgSend$_updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:
0x1d4d76ee0:  ; loc_1d4d76ee0
ldr	x8, [x19]
ldr	x0, [x8, x21]
ldr	x2, [x8, x22]
bl	_objc_msgSend$setTintColor:
b	loc_1d4d76f44 ; ⤵ 0x54
0x1d4d76ef4:  ; loc_1d4d76ef4
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
ldr	x0, [x8, x9]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x0, [x8, x9]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x0, [x8, x9]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
0x1d4d76f44:  ; loc_1d4d76f44
cmp	w20, #0
fmov	d0, #1.00000000
fmov	d1, #0.75000000
fcsel	d0, d1, d0, ne
ldr	x0, [x19]
bl	_objc_msgSend$setAlpha:
ldr	x8, [x19]
adrp	x9, 0x1e90d0000
ldrsw	x20, [x9, #0x9b4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageView
ldr	x0, [x8, x20]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
ldr	x0, [x19]
ldr	x19, [x0, x20]
bl	_objc_msgSend$glyphState
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x2, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$setStateName:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x60
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d76fc0 ; ⤵ 0x8
brk	#0xc471
0x1d4d76fc0:  ; loc_1d4d76fc0
-[CCUIRoundButton _updateForStateChangeIfNecessary]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9c0] ; _OBJC_IVAR_$_CCUIRoundButton._isStateValid
ldrb	w8, [x0, x8]
cbz	w8, loc_1d4d76fd8 ; ⤵ 0x8
ret
0x1d4d76fd8:  ; loc_1d4d76fd8
b	_objc_msgSend$_updateForStateChange
-[CCUIRoundButton _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:]:
cbz	x2, loc_1d4d77064 ; ⤵ 0x88
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x5
mov	x19, x3
mov	x21, x2
mov	x22, x0
mov	x2, x0
str	x0, [sp, #0x8]
mov	x0, x20
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
adrp	x4, 0x1f3b0b000
add	x4, x4, #0xf0 ; ___block_literal_global
mov	x0, x22
ldr	x2, [sp, #0x8]
mov	x3, x19
bl	_objc_msgSend$automaticallyUpdateView:withStyle:andObserverBlock:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d77060 ; ⤵ 0x8
brk	#0xc471
0x1d4d77060:  ; loc_1d4d77060
0x1d4d77064:  ; loc_1d4d77064
ret
___91-[CCUIRoundButton _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:]_block_invoke:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x0, x2
bl	_objc_msgSend$alpha
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d1, [x9, #0x878]
str	d1, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d77000
add	x16, x16, #0xec ; ___91-[CCUIRoundButton _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x638 ; ___block_descriptor_40_e36_v24?0"MTVisualStylingProvider"816l
stp	x16, x8, [sp, #0x18]
str	d0, [sp, #0x28]
add	x0, sp, #0x8
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d770e8 ; ⤵ 0x8
brk	#0xc471
0x1d4d770e8:  ; loc_1d4d770e8
___91-[CCUIRoundButton _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:]_block_invoke_2:
ldr	d0, [x0, #0x20]
mov	x0, x2
b	_objc_msgSend$setAlpha:
-[CCUIRoundButton _visualStylingProvider:didChangeWithOutgoingVisualStylingProvider:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x21, [x0, x8]
mov	x22, x0
mov	x4, x0
str	x0, [sp, #0x8]
mov	x0, x20
mov	x2, x21
mov	x3, #0
mov	x5, x22
bl	_objc_msgSend$_updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x2, [x20, x8]
mov	x0, x20
mov	x3, #0
ldr	x4, [sp, #0x8]
mov	x5, x22
bl	_objc_msgSend$_updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d77194 ; ⤵ 0x8
brk	#0xc471
0x1d4d77194:  ; loc_1d4d77194
-[CCUIRoundButton glyphPackageDescription]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageDescription
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton glyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImage
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton glyphState]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9c4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphState
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setGlyphState:]:
adrp	x8, 0x1e90d0000
ldrsw	x3, [x8, #0x9c4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphState
b	j__objc_setProperty_nonatomic_copy
-[CCUIRoundButton useAlternateBackground]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9c8] ; _OBJC_IVAR_$_CCUIRoundButton._useAlternateBackground
ldrb	w0, [x0, x8]
ret
-[CCUIRoundButton setUseAlternateBackground:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9c8] ; _OBJC_IVAR_$_CCUIRoundButton._useAlternateBackground
strb	w2, [x0, x8]
ret
-[CCUIRoundButton isDynamicLayoutEnabled]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9ac] ; _OBJC_IVAR_$_CCUIRoundButton._dynamicLayoutEnabled
ldrb	w0, [x0, x8]
ret
-[CCUIRoundButton setDynamicLayoutEnabled:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9ac] ; _OBJC_IVAR_$_CCUIRoundButton._dynamicLayoutEnabled
strb	w2, [x0, x8]
ret
-[CCUIRoundButton highlightColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x98c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightColor
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setHighlightColor:]:
adrp	x8, 0x1e90d0000
ldrsw	x3, [x8, #0x98c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightColor
b	j__objc_setProperty_nonatomic_copy
-[CCUIRoundButton highlightTintColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x99c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightTintColor
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setHighlightTintColor:]:
adrp	x8, 0x1e90d0000
ldrsw	x3, [x8, #0x99c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightTintColor
b	j__objc_setProperty_nonatomic_copy
-[CCUIRoundButton normalStateBackgroundView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x990] ; _OBJC_IVAR_$_CCUIRoundButton._normalStateBackgroundView
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setNormalStateBackgroundView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x990] ; _OBJC_IVAR_$_CCUIRoundButton._normalStateBackgroundView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIRoundButton selectedStateBackgroundView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setSelectedStateBackgroundView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIRoundButton alternateSelectedStateBackgroundView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x998] ; _OBJC_IVAR_$_CCUIRoundButton._alternateSelectedStateBackgroundView
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setAlternateSelectedStateBackgroundView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x998] ; _OBJC_IVAR_$_CCUIRoundButton._alternateSelectedStateBackgroundView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIRoundButton glyphImageView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setGlyphImageView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIRoundButton selectedGlyphView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setSelectedGlyphView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIRoundButton glyphPackageContainerView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b8] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageContainerView
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setGlyphPackageContainerView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b8] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageContainerView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIRoundButton glyphPackageView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageView
ldr	x0, [x0, x8]
ret
-[CCUIRoundButton setGlyphPackageView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIRoundButton .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageView
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b8] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageContainerView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a8] ; _OBJC_IVAR_$_CCUIRoundButton._selectedGlyphView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x998] ; _OBJC_IVAR_$_CCUIRoundButton._alternateSelectedStateBackgroundView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x994] ; _OBJC_IVAR_$_CCUIRoundButton._selectedStateBackgroundView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x990] ; _OBJC_IVAR_$_CCUIRoundButton._normalStateBackgroundView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x99c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightTintColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x98c] ; _OBJC_IVAR_$_CCUIRoundButton._highlightColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9c4] ; _OBJC_IVAR_$_CCUIRoundButton._glyphState
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9a0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9b0] ; _OBJC_IVAR_$_CCUIRoundButton._glyphPackageDescription
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9bc] ; _OBJC_IVAR_$_CCUIRoundButton._visualStylingProvider
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d77474 ; ⤵ 0x8
brk	#0xc471
0x1d4d77474:  ; loc_1d4d77474
b	j__objc_storeStrong
-[CCUISteppedSliderView initWithFrame:]:
sub	sp, sp, #0x60
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x19, x0
cbz	x0, loc_1d4d77650 ; ⤵ 0x198
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
mov	w9, #0x2
str	x9, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d0] ; _OBJC_IVAR_$_CCUISteppedSliderView._firstStepIsDisabled
strb	wzr, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d4] ; _OBJC_IVAR_$_CCUISteppedSliderView._firstStepIsOff
strb	wzr, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d8] ; _OBJC_IVAR_$_CCUISteppedSliderView._valueAdjustedForSteppedSlider
mov	w9, #0xbf800000
str	w9, [x19, x8]
mov	x0, x19
mov	w2, #0x2
bl	_objc_msgSend$_createStepViewsForNumberOfSteps:
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_alloc_stub
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x0, [x19, x21]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x0, [x19, x21]
mov	w2, #0x1
bl	_objc_msgSend$setClipsToBounds:
mov	x0, x19
bl	_objc_msgSend$glyphContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x2, [x19, x21]
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe58] ; UITapGestureRecognizer
bl	_objc_alloc_stub
adrp	x8, 0x181f23000
add	x3, x8, #0xbf1 ; _handleValueTapGestureRecognizer:
mov	x2, x19
bl	_objc_msgSend$initWithTarget:action:
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0x9e0] ; _OBJC_IVAR_$_CCUISteppedSliderView._tapGestureRecognizer
ldr	x8, [x19, x20]
str	x0, [x19, x20]
ldr	x0, [x19, x20]
mov	x2, x19
bl	_objc_msgSend$setDelegate:
ldr	x0, [x19, x20]
mov	w2, #0
bl	_objc_msgSend$setCancelsTouchesInView:
ldr	x0, [x19, x20]
mov	w2, #0
bl	_objc_msgSend$setDelaysTouchesEnded:
ldr	x2, [x19, x20]
mov	x0, x19
bl	_objc_msgSend$addGestureRecognizer:
mov	x0, x19
mov	w2, #0
bl	_objc_msgSend$setShouldProvideBuiltInFeedback:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x21, x0
cmp	x21, #0x1
b.ne	loc_1d4d77650 ; ⤵ 0x40
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe80] ; UIHoverGestureRecognizer
bl	_objc_alloc_stub
adrp	x8, 0x181cbb000
add	x3, x8, #0x6bf ; _handleHoverGestureRecognizer:
mov	x2, x19
bl	_objc_msgSend$initWithTarget:action:
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0x9e4] ; _OBJC_IVAR_$_CCUISteppedSliderView._hoverGestureRecognizer
ldr	x8, [x19, x20]
str	x0, [x19, x20]
ldr	x2, [x19, x20]
mov	x0, x19
bl	_objc_msgSend$addGestureRecognizer:
0x1d4d77650:  ; loc_1d4d77650
mov	x0, x19
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
add	sp, sp, #0x60
retab
-[CCUISteppedSliderView setValue:animated:]:
mov	x4, x2
mov	w2, #0x1
mov	w3, #0x1
b	_objc_msgSend$setValue:isAdjusted:andUpdateStep:animated:
-[CCUISteppedSliderView setValue:isAdjusted:andUpdateStep:animated:]:
sub	sp, sp, #0x50
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x4
mov	x21, x3
mov	x22, x2
fmov	s8, s0
mov	x20, x0
bl	_objc_msgSend$value
fcmp	s0, s8
b.eq	loc_1d4d77714 ; ⤵ 0x5c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d8] ; _OBJC_IVAR_$_CCUISteppedSliderView._valueAdjustedForSteppedSlider
cmp	w22, #0
fmov	s0, #-1.00000000
fcsel	s0, s8, s0, ne
str	s0, [x20, x8]
cbz	w21, loc_1d4d776f0 ; ⤵ 0x1c
mov	x0, x20
fmov	s0, s8
bl	_objc_msgSend$_stepFromValue:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9e8] ; _OBJC_IVAR_$_CCUISteppedSliderView._step
str	x0, [x20, x8]
0x1d4d776f0:  ; loc_1d4d776f0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x20, x8, [sp]
adrp	x8, 0x181c20000
add	x1, x8, #0x7a3 ; setValue:animated:
mov	x0, sp
fmov	s0, s8
mov	x2, x19
bl	_objc_msgSendSuper2_stub
0x1d4d77714:  ; loc_1d4d77714
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUISteppedSliderView setStep:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9e8] ; _OBJC_IVAR_$_CCUISteppedSliderView._step
ldr	x9, [x0, x8]
cmp	x9, x2
b.eq	loc_1d4d77768 ; ⤵ 0x18
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x9, [x19, x9]
cmp	x9, x2
b.hs	loc_1d4d77780 ; ⤵ 0x1c
0x1d4d77768:  ; loc_1d4d77768
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9d8] ; _OBJC_IVAR_$_CCUISteppedSliderView._valueAdjustedForSteppedSlider
ldr	s0, [x19, x9]
fmov	s1, #-1.00000000
fcmp	s0, s1
b.eq	loc_1d4d777c0 ; ⤵ 0x44
0x1d4d77780:  ; loc_1d4d77780
str	x2, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$_valueFromStep:
mov	x0, x19
mov	w2, #0
mov	w3, #0
mov	w4, #0
bl	_objc_msgSend$setValue:isAdjusted:andUpdateStep:animated:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d777bc ; ⤵ 0x8
brk	#0xc471
0x1d4d777bc:  ; loc_1d4d777bc
b	_objc_msgSend$setNeedsLayout
0x1d4d777c0:  ; loc_1d4d777c0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISteppedSliderView setNumberOfSteps:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
cmp	x2, #0x1
csinc	x20, x2, xzr, hi
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x9, [x0, x8]
cmp	x9, x20
b.eq	loc_1d4d7782c ; ⤵ 0x30
mov	x19, x0
str	x20, [x0, x8]
mov	x2, x20
bl	_objc_msgSend$_createStepViewsForNumberOfSteps:
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$_createSeparatorViewsForNumberOfSteps:
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0x9ec] ; _OBJC_IVAR_$_CCUISteppedSliderView._selectionFeedbackGenerator
ldr	x8, [x19, x21]
cbz	x8, loc_1d4d77840 ; ⤵ 0x18
0x1d4d7782c:  ; loc_1d4d7782c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
0x1d4d77840:  ; loc_1d4d77840
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe88] ; _UISelectionFeedbackGeneratorConfiguration
bl	_objc_msgSend$lightConfiguration
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe90] ; CCUISteppedSliderView
bl	_objc_opt_class_stub
mov	x2, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x290 ; "sliderDetent"
mov	x0, x20
bl	_objc_msgSend$tweakedConfigurationForClass:usage:
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe98] ; UISelectionFeedbackGenerator
bl	_objc_alloc_stub
ldr	x2, [sp, #0x8]
mov	x3, x19
bl	_objc_msgSend$initWithConfiguration:view:
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d778c8 ; ⤵ 0x8
brk	#0xc471
0x1d4d778c8:  ; loc_1d4d778c8
-[CCUISteppedSliderView setFirstStepIsDisabled:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d0] ; _OBJC_IVAR_$_CCUISteppedSliderView._firstStepIsDisabled
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d778e4 ; ⤵ 0x8
ret
0x1d4d778e4:  ; loc_1d4d778e4
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x2, [x0, x8]
b	_objc_msgSend$_createStepViewsForNumberOfSteps:
-[CCUISteppedSliderView setFirstStepIsOff:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d4] ; _OBJC_IVAR_$_CCUISteppedSliderView._firstStepIsOff
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d77910 ; ⤵ 0x8
ret
0x1d4d77910:  ; loc_1d4d77910
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x2, [x0, x8]
b	_objc_msgSend$_createStepViewsForNumberOfSteps:
-[CCUISteppedSliderView setContinuousSliderCornerRadius:]:
sub	sp, sp, #0x40
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x181d78000
add	x1, x8, #0xff9 ; setContinuousSliderCornerRadius:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
ldr	x0, [x19, x8]
fmov	d0, d8
bl	_objc_msgSend$_setContinuousCornerRadius:
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUISteppedSliderView setInoperative:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x181b46000
add	x1, x8, #0x4a3 ; setInoperative:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9e0] ; _OBJC_IVAR_$_CCUISteppedSliderView._tapGestureRecognizer
ldr	x0, [x20, x8]
eor	w2, w19, #0x1
bl	_objc_msgSend$setEnabled:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUISteppedSliderView setValueVisible:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x1822b1000
add	x1, x8, #0xbda ; setValueVisible:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
ldr	x0, [x20, x8]
cmp	w19, #0
movi	d0, #0
fmov	d1, #1.00000000
fcsel	d0, d1, d0, ne
bl	_objc_msgSend$setAlpha:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUISteppedSliderView applyInoperativeAppearance:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x1829d1000
add	x1, x8, #0x3e6 ; applyInoperativeAppearance:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateStepViewVisibility
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUISteppedSliderView layoutElasticContentViews]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x18213c000
add	x1, x8, #0xca3 ; layoutElasticContentViews
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
ldr	x20, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$elasticContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$bounds
mov	x0, x20
bl	_objc_msgSend$setFrame:
mov	x0, x19
bl	_objc_msgSend$value
mov	x0, x19
mov	w2, #0
mov	w3, #0
bl	_objc_msgSend$_updateStepFromValue:toggleCurrentStep:andUpdateValue:
mov	x0, x19
bl	_objc_msgSend$_layoutStepViews
mov	x0, x19
bl	_objc_msgSend$_updateStepViewVisibility
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUISteppedSliderView _layoutStepViews]:
sub	sp, sp, #0xd0
stp	d15, d14, [sp, #0x30]
stp	d13, d12, [sp, #0x40]
stp	d11, d10, [sp, #0x50]
stp	d9, d8, [sp, #0x60]
stp	x28, x27, [sp, #0x70]
stp	x26, x25, [sp, #0x80]
stp	x24, x23, [sp, #0x90]
stp	x22, x21, [sp, #0xa0]
stp	x20, x19, [sp, #0xb0]
stp	fp, lr, [sp, #0xc0]
add	fp, sp, #0xc0
mov	x19, x0
bl	_objc_msgSend$shouldIntegralizeContentLayout
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$shouldIntegralizeValueLayout
mov	x21, x0
mov	x0, x19
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$displayScale
str	d0, [sp, #0x18]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
ldr	x0, [x19, x8]
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d10, d1
fmov	d11, d2
fmov	d12, d3
bl	_CGRectGetWidth_stub
str	d0, [sp, #0x28]
fmov	d0, d8
fmov	d1, d10
fmov	d2, d11
fmov	d3, d12
bl	_CGRectGetHeight_stub
str	d0, [sp, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x8, [x19, x24]
subs	x22, x8, #0x1
b.mi	loc_1d4d77e30 ; ⤵ 0x240
fmov	d0, #1.00000000
ucvtf	d1, x8
ldr	d2, [sp, #0x18]
fdiv	d2, d0, d2
ldr	d0, [sp, #0x20]
fdiv	d0, d0, d1
fsub	d0, d0, d2
stp	d2, d0, [sp, #0x8]
movi	d12, #0
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0x9e8] ; _OBJC_IVAR_$_CCUISteppedSliderView._step
adrp	x8, 0x1e90d0000
ldrsw	x26, [x8, #0x9d8] ; _OBJC_IVAR_$_CCUISteppedSliderView._valueAdjustedForSteppedSlider
adrp	x8, 0x1e90d0000
ldrsw	x27, [x8, #0x9f4] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepBackgroundViews
movi	d9, #0
0x1d4d77c34:  ; loc_1d4d77c34
add	x28, x22, #0x1
ldr	x8, [x19, x24]
cmp	x28, x8
b.eq	loc_1d4d77ce8 ; ⤵ 0xa8
cbz	w20, loc_1d4d77c78 ; ⤵ 0x34
movi	d0, #0
fmov	d1, d12
ldr	d2, [sp, #0x28]
ldr	d3, [sp, #0x8]
ldr	d4, [sp, #0x18]
bl	_UIRectIntegralWithScale_stub
fmov	d8, d0
fmov	d12, d1
fmov	d10, d2
fmov	d11, d3
ldr	x8, [x19, x24]
b	loc_1d4d77c84 ; ⤵ 0x10
0x1d4d77c78:  ; loc_1d4d77c78
movi	d8, #0
ldr	d10, [sp, #0x28]
ldr	d11, [sp, #0x8]
0x1d4d77c84:  ; loc_1d4d77c84
sub	x8, x8, #0x1
cmp	x22, x8
b.hs	loc_1d4d77cb0 ; ⤵ 0x24
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9f0] ; _OBJC_IVAR_$_CCUISteppedSliderView._separatorViews
ldr	x0, [x19, x8]
mov	x2, x22
bl	_objc_msgSend$objectAtIndex:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
b	loc_1d4d77cb4 ; ⤵ 0x8
0x1d4d77cb0:  ; loc_1d4d77cb0
mov	x23, #0
0x1d4d77cb4:  ; loc_1d4d77cb4
mov	x0, x23
fmov	d0, d8
fmov	d1, d12
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
fmov	d0, d8
fmov	d1, d12
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetMaxY_stub
fmov	d12, d0
0x1d4d77ce8:  ; loc_1d4d77ce8
ldr	d0, [sp, #0x20]
fsub	d0, d0, d12
ldr	d1, [sp, #0x10]
fsub	d1, d1, d9
cmp	x22, #0
fcsel	d10, d0, d1, eq
movi	d13, #0
cbz	w20, loc_1d4d77d38 ; ⤵ 0x34
movi	d0, #0
fmov	d1, d12
ldr	d9, [sp, #0x28]
fmov	d2, d9
fmov	d3, d10
ldr	d4, [sp, #0x18]
bl	_UIRectIntegralWithScale_stub
fmov	d13, d0
fmov	d14, d1
fmov	d15, d2
fmov	d11, d3
b	loc_1d4d77d48 ; ⤵ 0x14
0x1d4d77d38:  ; loc_1d4d77d38
fmov	d14, d12
ldr	d9, [sp, #0x28]
fmov	d15, d9
fmov	d11, d10
0x1d4d77d48:  ; loc_1d4d77d48
fmov	d0, d13
fmov	d1, d14
fmov	d2, d15
fmov	d3, d11
bl	_CGRectGetHeight_stub
fmov	d8, d0
movi	d0, #0
fmov	d1, d12
fmov	d2, d9
fmov	d3, d10
bl	_CGRectGetHeight_stub
fmov	d12, d0
ldr	x23, [x19, x25]
mov	x0, x19
bl	_objc_msgSend$presentationValue
fmov	s10, s0
ldr	s0, [x19, x26]
fcmp	s0, s10
ccmp	x28, x23, #0, eq
b.ne	loc_1d4d77de0 ; ⤵ 0x4c
mov	x0, x19
bl	_objc_msgSend$numberOfSteps
ucvtf	s0, x0
fmul	s0, s10, s0
fcvt	d0, s0
frintp	d1, d0
fsub	d9, d1, d0
fmov	d0, d13
fmov	d1, d14
fmov	d2, d15
fmov	d3, d11
bl	_CGRectGetHeight_stub
fmul	d0, d0, d9
cbz	w21, loc_1d4d77dd8 ; ⤵ 0xc
ldr	d1, [sp, #0x18]
bl	_UIRoundToScale_stub
0x1d4d77dd8:  ; loc_1d4d77dd8
fadd	d14, d14, d0
fsub	d11, d11, d0
0x1d4d77de0:  ; loc_1d4d77de0
fsub	d9, d8, d12
ldr	x0, [x19, x27]
mov	x2, x22
bl	_objc_msgSend$objectAtIndex:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
fmov	d0, d13
fmov	d1, d14
fmov	d2, d15
fmov	d3, d11
bl	_objc_msgSend$setFrame:
fmov	d0, d13
fmov	d1, d14
fmov	d2, d15
fmov	d3, d11
bl	_CGRectGetMaxY_stub
fmov	d12, d0
subs	x22, x22, #0x1
b.pl	loc_1d4d77c34 ; ⤴ -0x1f8
0x1d4d77e30:  ; loc_1d4d77e30
ldp	fp, lr, [sp, #0xc0]
ldp	x20, x19, [sp, #0xb0]
ldp	x22, x21, [sp, #0xa0]
ldp	x24, x23, [sp, #0x90]
ldp	x26, x25, [sp, #0x80]
ldp	x28, x27, [sp, #0x70]
ldp	d9, d8, [sp, #0x60]
ldp	d11, d10, [sp, #0x50]
ldp	d13, d12, [sp, #0x40]
ldp	d15, d14, [sp, #0x30]
add	sp, sp, #0xd0
retab
-[CCUISteppedSliderView _additionalTopLevelBlockingGestureRecognizers]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9e0] ; _OBJC_IVAR_$_CCUISteppedSliderView._tapGestureRecognizer
ldr	x8, [x0, x8]
str	x8, [sp]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
mov	x2, sp
mov	w3, #0x1
bl	_objc_msgSend$arrayWithObjects:count:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [sp, #0x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d77edc ; ⤵ 0x20
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d77ed8 ; ⤵ 0x8
brk	#0xc471
0x1d4d77ed8:  ; loc_1d4d77ed8
0x1d4d77edc:  ; loc_1d4d77edc
-[CCUISteppedSliderView _updateStepViewVisibility]:
sub	sp, sp, #0x80
stp	d9, d8, [sp, #0x10]
stp	x28, x27, [sp, #0x20]
stp	x26, x25, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
bl	_objc_msgSend$hasInoperativeAppearance
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x8, [x19, x25]
cbz	x8, loc_1d4d780d8 ; ⤵ 0x1bc
mov	x20, #0
adrp	x9, 0x1e90d0000
ldrsw	x26, [x9, #0x9e8] ; _OBJC_IVAR_$_CCUISteppedSliderView._step
adrp	x9, 0x1e90d0000
ldrsw	x27, [x9, #0x9f4] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepBackgroundViews
cmp	w0, #0
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x898] ; "333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmov	d1, #1.00000000
fcsel	d8, d0, d1, ne
adrp	x9, 0x1e90d0000
ldrsw	x28, [x9, #0x9f8] ; _OBJC_IVAR_$_CCUISteppedSliderView._isHoverHighlighting
adrp	x9, 0x1d4d91000
ldr	d9, [x9, #0x890] ; "\x9a\x99\x99\x99\x99\x99\xc9?333333\xe3?\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
str	x28, [sp, #0x8]
0x1d4d77f5c:  ; loc_1d4d77f5c
sub	x22, x8, #0x1
ldr	x24, [x19, x26]
ldr	x0, [x19, x27]
mov	x2, x20
bl	_objc_msgSend$objectAtIndexedSubscript:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cmp	x20, x22
b.ne	loc_1d4d77f88 ; ⤵ 0xc
mov	x22, #0
b	loc_1d4d77fa4 ; ⤵ 0x20
0x1d4d77f88:  ; loc_1d4d77f88
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9f0] ; _OBJC_IVAR_$_CCUISteppedSliderView._separatorViews
ldr	x0, [x19, x8]
mov	x2, x20
bl	_objc_msgSend$objectAtIndexedSubscript:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
0x1d4d77fa4:  ; loc_1d4d77fa4
ldrb	w8, [x19, x28]
cbz	w8, loc_1d4d77fdc ; ⤵ 0x34
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9fc] ; _OBJC_IVAR_$_CCUISteppedSliderView._hoverStep
ldr	x9, [x19, x8]
ldr	x8, [x19, x26]
sub	x10, x8, #0x1
cmp	x9, x10
ccmp	x9, x20, #0, hi
ccmp	x20, x10, #0, cs
b.ls	loc_1d4d77fe0 ; ⤵ 0x14
mov	x0, x21
fmov	d0, d9
b	loc_1d4d78078 ; ⤵ 0xa0
0x1d4d77fdc:  ; loc_1d4d77fdc
ldr	x8, [x19, x26]
0x1d4d77fe0:  ; loc_1d4d77fe0
cmp	x20, x8
b.hs	loc_1d4d78038 ; ⤵ 0x54
mov	x28, x25
mov	x25, x27
cmp	x20, #0
cset	w27, eq
mov	x0, x19
mov	w2, #0x2
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x19
bl	_objc_msgSend$firstStepIsOff
and	w8, w0, w27
tbnz	w8, #0, loc_1d4d78080 ; ⤵ 0x68
sub	x8, x24, #0x1
cmp	x20, x8
b.eq	loc_1d4d78080 ; ⤵ 0x5c
mov	x0, x23
bl	_objc_msgSend$_controlCenterKeyLineOnLightVisualStyling
bl	_objc_claimAutoreleasedReturnValue_stub
b	loc_1d4d78090 ; ⤵ 0x5c
0x1d4d78038:  ; loc_1d4d78038
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	w2, #0x1
bl	_objc_msgSend$_visualStylingForStyle:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x22
mov	x2, x24
bl	_objc_msgSend$mt_replaceVisualStyling:
movi	d0, #0
mov	x0, x21
0x1d4d78078:  ; loc_1d4d78078
bl	_objc_msgSend$setAlpha:
b	loc_1d4d780c0 ; ⤵ 0x44
0x1d4d78080:  ; loc_1d4d78080
mov	x0, x23
mov	w2, #0x5
bl	_objc_msgSend$_visualStylingForStyle:
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d78090:  ; loc_1d4d78090
mov	x24, x0
mov	x27, x25
mov	x0, x22
mov	x2, x24
bl	_objc_msgSend$mt_replaceVisualStyling:
mov	x0, x21
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
mov	x25, x28
ldr	x28, [sp, #0x8]
0x1d4d780c0:  ; loc_1d4d780c0
add	x20, x20, #0x1
ldr	x8, [x19, x25]
cmp	x20, x8
b.lo	loc_1d4d77f5c ; ⤴ -0x178
0x1d4d780d8:  ; loc_1d4d780d8
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	x26, x25, [sp, #0x30]
ldp	x28, x27, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x80
retab
-[CCUISteppedSliderView didMoveToWindow]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x181d70000
add	x1, x8, #0x6a3 ; didMoveToWindow
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$setNeedsLayout
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUISteppedSliderView contentModuleWillTransitionToExpandedContentMode:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x90] ; CCUISteppedSliderView
stp	x0, x8, [sp]
adrp	x8, 0x181a40000
add	x1, x8, #0x95c ; contentModuleWillTransitionToExpandedContentMode:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9ec] ; _OBJC_IVAR_$_CCUISteppedSliderView._selectionFeedbackGenerator
ldr	x0, [x20, x8]
cbz	w19, loc_1d4d78198 ; ⤵ 0xc
bl	_objc_msgSend$userInteractionStarted
b	loc_1d4d7819c ; ⤵ 0x8
0x1d4d78198:  ; loc_1d4d78198
bl	_objc_msgSend$userInteractionEnded
0x1d4d7819c:  ; loc_1d4d7819c
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUISteppedSliderView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xea8] ; UILongPressGestureRecognizer
mov	x20, x0
mov	x0, x19
bl	_objc_opt_class_stub
mov	x1, x0
mov	x0, x20
bl	_objc_opt_isKindOfClass_stub
mov	x19, x0
mov	w8, #0x1
bic	w0, w8, w19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUISteppedSliderView gestureRecognizer:shouldRequireFailureOfGestureRecognizer:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$_panGestureRecognizer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
cmp	x0, x20
cset	w21, eq
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUISteppedSliderView _createStepViewsForNumberOfSteps:]:
sub	sp, sp, #0x130
stp	x28, x27, [sp, #0xd0]
stp	x26, x25, [sp, #0xe0]
stp	x24, x23, [sp, #0xf0]
stp	x22, x21, [sp, #0x100]
stp	x20, x19, [sp, #0x110]
stp	fp, lr, [sp, #0x120]
add	fp, sp, #0x120
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb0] ; NSMutableArray
bl	_objc_msgSend$arrayWithCapacity:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
movi	v0.2d, #0
stp	q0, q0, [sp]
stp	q0, q0, [sp, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0x9f4] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepBackgroundViews
ldr	x8, [x19, x24]
mov	x22, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d78330 ; ⤵ 0x60
mov	x23, x0
ldr	x8, [sp, #0x10]
ldr	x25, [x8]
0x1d4d782e0:  ; loc_1d4d782e0
mov	x26, #0
0x1d4d782e4:  ; loc_1d4d782e4
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x25
b.eq	loc_1d4d782fc ; ⤵ 0xc
mov	x0, x22
bl	_objc_enumerationMutation_stub
0x1d4d782fc:  ; loc_1d4d782fc
ldr	x8, [sp, #0x8]
ldr	x0, [x8, x26, lsl #0x3]
bl	_objc_msgSend$removeFromSuperview
add	x26, x26, #0x1
cmp	x23, x26
b.ne	loc_1d4d782e4 ; ⤴ -0x2c
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x22
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x23, x0
cbnz	x0, loc_1d4d782e0 ; ⤴ -0x4c
0x1d4d78330:  ; loc_1d4d78330
cbz	x20, loc_1d4d78380 ; ⤵ 0x4c
mov	x22, #0
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
0x1d4d78344:  ; loc_1d4d78344
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$_createBackgroundViewForStep:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
ldr	x0, [x19, x25]
mov	x2, x23
bl	_objc_msgSend$addSubview:
mov	x0, x21
mov	x2, x23
bl	_objc_msgSend$addObject:
add	x22, x22, #0x1
cmp	x20, x22
b.ne	loc_1d4d78344 ; ⤴ -0x38
0x1d4d78380:  ; loc_1d4d78380
ldr	x8, [x19, x24]
str	x21, [x19, x24]
mov	x0, x19
bl	_objc_msgSend$setNeedsLayout
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d783cc ; ⤵ 0x24
ldp	fp, lr, [sp, #0x120]
ldp	x20, x19, [sp, #0x110]
ldp	x22, x21, [sp, #0x100]
ldp	x24, x23, [sp, #0xf0]
ldp	x26, x25, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
add	sp, sp, #0x130
retab
0x1d4d783cc:  ; loc_1d4d783cc
-[CCUISteppedSliderView _createSeparatorViewsForNumberOfSteps:]:
sub	sp, sp, #0x120
stp	x26, x25, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
sub	x21, x2, #0x1
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb0] ; NSMutableArray
mov	x2, x21
bl	_objc_msgSend$arrayWithCapacity:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x21, loc_1d4d78460 ; ⤵ 0x40
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
0x1d4d7842c:  ; loc_1d4d7842c
mov	x0, x19
bl	_objc_msgSend$_createSeparatorView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	x0, [x19, x23]
mov	x2, x22
bl	_objc_msgSend$addSubview:
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$addObject:
subs	x21, x21, #0x1
b.ne	loc_1d4d7842c ; ⤴ -0x30
0x1d4d78460:  ; loc_1d4d78460
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0x9f0] ; _OBJC_IVAR_$_CCUISteppedSliderView._separatorViews
ldr	x8, [x19, x23]
mov	x21, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d784f0 ; ⤵ 0x60
mov	x22, x0
ldr	x8, [sp, #0x10]
ldr	x24, [x8]
0x1d4d784a0:  ; loc_1d4d784a0
mov	x25, #0
0x1d4d784a4:  ; loc_1d4d784a4
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x24
b.eq	loc_1d4d784bc ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d784bc:  ; loc_1d4d784bc
ldr	x8, [sp, #0x8]
ldr	x0, [x8, x25, lsl #0x3]
bl	_objc_msgSend$removeFromSuperview
add	x25, x25, #0x1
cmp	x22, x25
b.ne	loc_1d4d784a4 ; ⤴ -0x2c
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d784a0 ; ⤴ -0x4c
0x1d4d784f0:  ; loc_1d4d784f0
ldr	x8, [x19, x23]
str	x20, [x19, x23]
mov	x0, x19
bl	_objc_msgSend$setNeedsLayout
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d7853c ; ⤵ 0x20
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	x26, x25, [sp, #0xd0]
add	sp, sp, #0x120
retab
0x1d4d7853c:  ; loc_1d4d7853c
-[CCUISteppedSliderView _createBackgroundViewForStep:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
cbnz	x2, loc_1d4d78570 ; ⤵ 0x20
bl	_objc_msgSend$firstStepIsOff
cbz	w0, loc_1d4d78570 ; ⤵ 0x18
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_tertiaryView
bl	_objc_claimAutoreleasedReturnValue_stub
b	loc_1d4d78580 ; ⤵ 0x14
0x1d4d78570:  ; loc_1d4d78570
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_lightFillView
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d78580:  ; loc_1d4d78580
mov	x19, x0
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d785a8 ; ⤵ 0x8
brk	#0xc471
0x1d4d785a8:  ; loc_1d4d785a8
-[CCUISteppedSliderView _createSeparatorView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_alloc_init_stub
mov	x19, x0
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d785f0 ; ⤵ 0x8
brk	#0xc471
0x1d4d785f0:  ; loc_1d4d785f0
-[CCUISteppedSliderView _stepFromValue:]:
mov	w2, #0
b	_objc_msgSend$_stepFromValue:avoidCurrentStep:
-[CCUISteppedSliderView _stepFromValue:avoidCurrentStep:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
fmov	s8, s0
mov	x19, x0
bl	_objc_msgSend$firstStepIsDisabled
tbz	w0, #0, loc_1d4d7862c ; ⤵ 0xc
mov	w8, #0x1
b	loc_1d4d78638 ; ⤵ 0x10
0x1d4d7862c:  ; loc_1d4d7862c
mov	x0, x19
bl	_objc_msgSend$firstStepIsOff
mov	w8, w0
0x1d4d78638:  ; loc_1d4d78638
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x9, [x19, x9]
ucvtf	s0, x9
fmul	s0, s0, s8
fcvtpu	x10, s0
cmp	x8, x10
csel	x10, x8, x10, hi
cmp	x9, x10
csel	x0, x9, x10, cc
cbz	w20, loc_1d4d78684 ; ⤵ 0x24
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9e8] ; _OBJC_IVAR_$_CCUISteppedSliderView._step
ldr	x9, [x19, x9]
cmp	x0, x9
b.ne	loc_1d4d78684 ; ⤵ 0x10
sub	x9, x0, #0x1
cmp	x9, x8
csel	x0, x9, x8, hi
0x1d4d78684:  ; loc_1d4d78684
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUISteppedSliderView _valueFromStep:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x8, [x0, x8]
cbz	x8, loc_1d4d786b4 ; ⤵ 0x14
ucvtf	s0, x2
ucvtf	s1, x8
fdiv	s0, s0, s1
ret
0x1d4d786b4:  ; loc_1d4d786b4
movi	d0, #0
ret
-[CCUISteppedSliderView _valueForTouchLocation:]:
stp	d9, d8, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
fmov	d8, d1
bl	_objc_msgSend$bounds
bl	_CGRectGetHeight_stub
fsub	d1, d0, d8
fdiv	d0, d1, d0
fcvt	s0, d0
ldp	fp, lr, [sp, #0x10]
ldp	d9, d8, [sp], #0x20
retab
-[CCUISteppedSliderView _handleValueTapGestureRecognizer:]:
sub	sp, sp, #0xa0
stp	d9, d8, [sp, #0x50]
stp	x24, x23, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x20, x0
mov	x19, x0
bl	_objc_msgSend$state
cmp	x0, #0x3
b.ne	loc_1d4d78828 ; ⤵ 0x104
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$locationInView:
mov	x0, x20
bl	_objc_msgSend$_valueForTouchLocation:
mov	x0, x20
mov	w2, #0x1
mov	w3, #0x1
bl	_objc_msgSend$_updateStepFromValue:toggleCurrentStep:andUpdateValue:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x28
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x28]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
str	d8, [sp, #0x30]
add	x8, x8, #0x10
adrp	x16, 0x1d4d78000
add	x16, x16, #0x848 ; ___58-[CCUISteppedSliderView _handleValueTapGestureRecognizer:]_block_invoke
pacia	x16, x8
adrp	x23, 0x1f3aff000
add	x23, x23, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x23, [sp, #0x38]
str	x20, [sp, #0x48]
add	x2, sp, #0x28
bl	_objc_msgSend$performWithoutAnimation:
adrp	x8, 0x1f3b09000
ldr	x21, [x8, #0xe78] ; CCUIContentModuleContext
mov	x0, x20
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
str	d8, [sp, #0x8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d78000
add	x16, x16, #0x850 ; ___58-[CCUISteppedSliderView _handleValueTapGestureRecognizer:]_block_invoke_2
pacia	x16, x8
stp	x16, x23, [sp, #0x10]
str	x20, [sp, #0x20]
mov	x3, sp
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$performWithoutAnimationWhileHiddenInWindow:actions:
mov	x0, x20
mov	w2, #0x1000
bl	_objc_msgSend$sendActionsForControlEvents:
adrp	x8, 0x1e90d1000
add	x8, x8, #0x248 ; _CCUIBaseSliderViewControlEventPresentationValueChanged
ldr	x2, [x8]
mov	x0, x20
bl	_objc_msgSend$sendActionsForControlEvents:
0x1d4d78828:  ; loc_1d4d78828
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	x24, x23, [sp, #0x60]
ldp	d9, d8, [sp, #0x50]
add	sp, sp, #0xa0
retab
___58-[CCUISteppedSliderView _handleValueTapGestureRecognizer:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_layoutStepViews
___58-[CCUISteppedSliderView _handleValueTapGestureRecognizer:]_block_invoke_2:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x10, 0x1f3aff000
add	x10, x10, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d78000
add	x16, x16, #0x8d4 ; ___58-[CCUISteppedSliderView _handleValueTapGestureRecognizer:]_block_invoke_3
pacia	x16, x9
stp	x16, x10, [sp, #0x18]
ldr	x9, [x0, #0x20]
str	x9, [sp, #0x28]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x8a0] ; "\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$animateWithDuration:animations:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___58-[CCUISteppedSliderView _handleValueTapGestureRecognizer:]_block_invoke_3:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_updateStepViewVisibility
-[CCUISteppedSliderView _updateStepFromValue:toggleCurrentStep:andUpdateValue:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x3
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x9e8] ; _OBJC_IVAR_$_CCUISteppedSliderView._step
ldr	x21, [x0, x22]
bl	_objc_msgSend$_stepFromValue:avoidCurrentStep:
mov	x2, x0
str	x0, [x19, x22]
cbz	w20, loc_1d4d78934 ; ⤵ 0x24
mov	x0, x19
bl	_objc_msgSend$_valueFromStep:
mov	x0, x19
mov	w2, #0
mov	w3, #0
mov	w4, #0
bl	_objc_msgSend$setValue:isAdjusted:andUpdateStep:animated:
ldr	x2, [x19, x22]
0x1d4d78934:  ; loc_1d4d78934
cmp	x21, x2
b.ne	loc_1d4d7894c ; ⤵ 0x14
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
0x1d4d7894c:  ; loc_1d4d7894c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9ec] ; _OBJC_IVAR_$_CCUISteppedSliderView._selectionFeedbackGenerator
ldr	x0, [x19, x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d78974 ; ⤵ 0x8
brk	#0xc471
0x1d4d78974:  ; loc_1d4d78974
b	_objc_msgSend$selectionChanged
-[CCUISteppedSliderView _handleHoverGestureRecognizer:]:
sub	sp, sp, #0xa0
stp	d9, d8, [sp, #0x40]
stp	x26, x25, [sp, #0x50]
stp	x24, x23, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0x9f8] ; _OBJC_IVAR_$_CCUISteppedSliderView._isHoverHighlighting
ldrb	w25, [x0, x24]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0x9fc] ; _OBJC_IVAR_$_CCUISteppedSliderView._hoverStep
ldr	x23, [x0, x22]
mov	x20, x0
bl	_objc_msgSend$state
mov	x21, x0
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$locationInView:
fmov	d8, d0
fmov	d9, d1
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9f4] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepBackgroundViews
ldr	x0, [x19, x8]
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d78000
add	x16, x16, #0xa88 ; ___55-[CCUISteppedSliderView _handleHoverGestureRecognizer:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6d0 ; data_1f3aff6d0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
stp	d8, d9, [sp, #0x30]
str	x19, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$enumerateObjectsUsingBlock:
cmp	x21, #0x3
cset	w8, ne
strb	w8, [x19, x24]
cmp	w25, w8
b.ne	loc_1d4d78a60 ; ⤵ 0x10
ldr	x8, [x19, x22]
cmp	x23, x8
b.eq	loc_1d4d78a68 ; ⤵ 0xc
0x1d4d78a60:  ; loc_1d4d78a60
mov	x0, x19
bl	_objc_msgSend$setNeedsLayout
0x1d4d78a68:  ; loc_1d4d78a68
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	x24, x23, [sp, #0x60]
ldp	x26, x25, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
add	sp, sp, #0xa0
retab
___55-[CCUISteppedSliderView _handleHoverGestureRecognizer:]_block_invoke:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x3
mov	x20, x2
mov	x21, x0
mov	x0, x1
bl	_objc_msgSend$frame
ldp	d4, d5, [x21, #0x28]
bl	_UIRectContainsPointInYAxis_stub
cbz	w0, loc_1d4d78ad4 ; ⤵ 0x1c
ldr	x8, [x21, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0x9fc] ; _OBJC_IVAR_$_CCUISteppedSliderView._hoverStep
str	x20, [x8, x9]
mov	w8, #0x1
strb	w8, [x19]
0x1d4d78ad4:  ; loc_1d4d78ad4
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUISteppedSliderView numberOfSteps]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9cc] ; _OBJC_IVAR_$_CCUISteppedSliderView._numberOfSteps
ldr	x0, [x0, x8]
ret
-[CCUISteppedSliderView firstStepIsDisabled]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d0] ; _OBJC_IVAR_$_CCUISteppedSliderView._firstStepIsDisabled
ldrb	w0, [x0, x8]
ret
-[CCUISteppedSliderView firstStepIsOff]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9d4] ; _OBJC_IVAR_$_CCUISteppedSliderView._firstStepIsOff
ldrb	w0, [x0, x8]
ret
-[CCUISteppedSliderView step]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9e8] ; _OBJC_IVAR_$_CCUISteppedSliderView._step
ldr	x0, [x0, x8]
ret
-[CCUISteppedSliderView .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9ec] ; _OBJC_IVAR_$_CCUISteppedSliderView._selectionFeedbackGenerator
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9e4] ; _OBJC_IVAR_$_CCUISteppedSliderView._hoverGestureRecognizer
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9e0] ; _OBJC_IVAR_$_CCUISteppedSliderView._tapGestureRecognizer
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9dc] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepViewsContainer
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9f0] ; _OBJC_IVAR_$_CCUISteppedSliderView._separatorViews
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0x9f4] ; _OBJC_IVAR_$_CCUISteppedSliderView._stepBackgroundViews
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d78bc4 ; ⤵ 0x8
brk	#0xc471
0x1d4d78bc4:  ; loc_1d4d78bc4
b	j__objc_storeStrong
+[CCUIMenuModuleViewController checkmarkImageForPreferredContentSizeCategory:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x2
mov	x19, x0
adrp	x24, 0x1e90d1000
ldr	x0, [x24, #0x490] ; _checkmarkImageForPreferredContentSizeCategory:.checkmarkImage
adrp	x8, 0x1e90d1000
ldr	x8, [x8, #0x498] ; _checkmarkImageForPreferredContentSizeCategory:.checkmarkImageContentSizeCategory
cmp	x0, #0
ccmp	x8, x19, #0, ne
b.eq	loc_1d4d78d00 ; ⤵ 0xfc
adrp	x0, 0x1e90d1000
add	x0, x0, #0x498 ; _checkmarkImageForPreferredContentSizeCategory:.checkmarkImageContentSizeCategory
mov	x1, x20
bl	j__objc_storeStrong
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x540] ; __got._UIContentSizeCategoryAccessibilityExtraLarge
ldr	x20, [x8]
mov	x0, x19
mov	x1, x20
bl	_UIContentSizeCategoryCompareToCategory_stub
cmp	x0, #0x1
b.ne	loc_1d4d78c48 ; ⤵ 0x14
mov	x20, x0
mov	x19, x20
0x1d4d78c48:  ; loc_1d4d78c48
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb8] ; UIFont
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x560] ; __got._UIFontTextStyleBody
ldr	x2, [x8]
mov	w3, #0x4
mov	x4, x19
bl	_objc_msgSend$bsui_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x21, [x8, #0xec0] ; UIImageSymbolConfiguration
bl	_objc_msgSend$pointSize
mov	x0, x21
mov	w2, #0x6
mov	w3, #0x2
bl	_objc_msgSend$configurationWithPointSize:weight:scale:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xec8] ; UIImage
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x2b0 ; "checkmark"
mov	x3, x21
bl	_objc_msgSend$systemImageNamed:withConfiguration:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x24, #0x490]
str	x0, [x24, #0x490]
ldr	x22, [x24, #0x490]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe38] ; UIColor
bl	_objc_msgSend$whiteColor
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$_flatImageWithColor:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x24, #0x490]
str	x0, [x24, #0x490]
ldr	x0, [x24, #0x490]
0x1d4d78d00:  ; loc_1d4d78d00
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
retab
-[CCUIMenuModuleViewController initWithNibName:bundle:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x1820bf000
add	x1, x8, #0xba3 ; initWithNibName:bundle:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x19, x0
cbz	x0, loc_1d4d78d9c ; ⤵ 0x44
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb0] ; NSMutableArray
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
ldr	x9, [x19, x8]
str	x0, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed0] ; NSMutableDictionary
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa04] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._identiferToActivityIndicatorView
ldr	x9, [x19, x8]
str	x0, [x19, x8]
0x1d4d78d9c:  ; loc_1d4d78d9c
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIMenuModuleViewController _busyIndicatorView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xa08] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busyIndicatorView
ldr	x0, [x0, x20]
cbnz	x0, loc_1d4d78e24 ; ⤵ 0x54
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed8] ; UIActivityIndicatorView
bl	_objc_alloc_stub
mov	w2, #0x1
bl	_objc_msgSend$initWithActivityIndicatorStyle:
ldr	x8, [x19, x20]
str	x0, [x19, x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa0c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._transformView
ldr	x0, [x19, x8]
ldr	x2, [x19, x20]
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x20]
mov	w2, #0
bl	_objc_msgSend$setHidesWhenStopped:
ldr	x0, [x19, x20]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x0, [x19, x20]
0x1d4d78e24:  ; loc_1d4d78e24
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d78e3c ; ⤵ 0x8
brk	#0xc471
0x1d4d78e3c:  ; loc_1d4d78e3c
-[CCUIMenuModuleViewController setBusy:]:
sub	sp, sp, #0xd0
stp	d9, d8, [sp, #0x90]
stp	x22, x21, [sp, #0xa0]
stp	x20, x19, [sp, #0xb0]
stp	fp, lr, [sp, #0xc0]
add	fp, sp, #0xc0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa10] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busy
ldrb	w9, [x0, x8]
cmp	w9, w2
b.eq	loc_1d4d78fb4 ; ⤵ 0x148
mov	x20, x2
mov	x19, x0
strb	w2, [x0, x8]
bl	_objc_msgSend$_busyIndicatorView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cbz	w20, loc_1d4d78e94 ; ⤵ 0xc
bl	_objc_msgSend$startAnimating
b	loc_1d4d78e98 ; ⤵ 0x8
0x1d4d78e94:  ; loc_1d4d78e94
bl	_objc_msgSend$stopAnimating
0x1d4d78e98:  ; loc_1d4d78e98
adrp	x22, 0x1f3b09000
ldr	x0, [x22, #0xdf8] ; UIView
sub	x8, fp, #0x58
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
stur	x16, [fp, #-0x58]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
stur	d8, [fp, #-0x50]
add	x8, x8, #0x10
adrp	x16, 0x1d4d78000
add	x16, x16, #0xfcc ; ___40-[CCUIMenuModuleViewController setBusy:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [fp, #-0x48]
stur	x19, [fp, #-0x38]
sub	x2, fp, #0x58
bl	_objc_msgSend$performWithoutAnimation:
ldr	x22, [x22, #0xdf8]
add	x8, sp, #0x38
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x38]
str	d8, [sp, #0x40]
add	x8, x8, #0x10
adrp	x16, 0x1d4d79000
add	x16, x16, #0x34 ; ___40-[CCUIMenuModuleViewController setBusy:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6f8 ; data_1f3aff6f8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x48]
str	x0, [sp, #0x58]
strb	w20, [sp, #0x60]
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
str	d8, [sp, #0x8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d79000
add	x16, x16, #0x54 ; ___40-[CCUIMenuModuleViewController setBusy:]_block_invoke_3
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x720 ; data_1f3aff720 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x10]
strb	w20, [sp, #0x30]
stp	x0, x19, [sp, #0x20]
mov	x19, x0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8a8] ; "333333\xd3?"
add	x2, sp, #0x38
mov	x3, sp
mov	x0, x22
bl	_objc_msgSend$animateWithDuration:animations:completion:
ldr	x8, [sp, #0x20]
ldr	x8, [sp, #0x58]
0x1d4d78fb4:  ; loc_1d4d78fb4
ldp	fp, lr, [sp, #0xc0]
ldp	x20, x19, [sp, #0xb0]
ldp	x22, x21, [sp, #0xa0]
ldp	d9, d8, [sp, #0x90]
add	sp, sp, #0xd0
retab
___40-[CCUIMenuModuleViewController setBusy:]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$layoutIfNeeded
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d79030 ; ⤵ 0x8
brk	#0xc471
0x1d4d79030:  ; loc_1d4d79030
___40-[CCUIMenuModuleViewController setBusy:]_block_invoke_2:
ldr	x8, [x0, #0x20]
ldrb	w9, [x0, #0x28]
cmp	w9, #0
fmov	d0, #1.00000000
movi	d1, #0
fcsel	d0, d1, d0, eq
mov	x0, x8
b	_objc_msgSend$setAlpha:
___40-[CCUIMenuModuleViewController setBusy:]_block_invoke_3:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
cbz	w1, loc_1d4d79094 ; ⤵ 0x30
mov	x19, x0
ldrb	w8, [x0, #0x30]
cbnz	w8, loc_1d4d79094 ; ⤵ 0x24
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$removeFromSuperview
ldp	x0, x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa08] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busyIndicatorView
ldr	x10, [x8, x9]
cmp	x0, x10
b.eq	loc_1d4d790a0 ; ⤵ 0x10
0x1d4d79094:  ; loc_1d4d79094
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
0x1d4d790a0:  ; loc_1d4d790a0
str	xzr, [x8, x9]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d790bc ; ⤵ 0x8
brk	#0xc471
0x1d4d790bc:  ; loc_1d4d790bc
-[CCUIMenuModuleViewController addActionWithTitle:glyph:handler:]:
mov	x5, x4
mov	x4, x3
mov	x3, #0
b	_objc_msgSend$addActionWithTitle:subtitle:glyph:handler:
-[CCUIMenuModuleViewController addActionWithTitle:subtitle:glyph:handler:]:
sub	sp, sp, #0x80
stp	x26, x25, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x21, x5
mov	x23, x4
mov	x20, x3
mov	x22, x0
mov	x19, x0
mov	x20, x0
mov	x21, x0
cbz	x23, loc_1d4d79144 ; ⤵ 0x2c
adrp	x8, 0x1f3b09000
ldr	x24, [x8, #0xe40] ; UIImageView
mov	x25, x0
mov	x0, x24
bl	_objc_alloc_stub
mov	x2, x25
bl	_objc_msgSend$initWithImage:
mov	x23, x0
0x1d4d79144:  ; loc_1d4d79144
mov	x0, x23
mov	w2, #0x4
bl	_objc_msgSend$setContentMode:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xee0] ; CCUIMenuModuleItem
bl	_objc_alloc_stub
mov	x24, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xee8] ; NSUUID
bl	_objc_msgSend$UUID
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
bl	_objc_msgSend$UUIDString
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x26, x0
mov	x0, x24
mov	x2, x19
mov	x3, x26
mov	x4, x21
bl	_objc_msgSend$initWithTitle:identifier:handler:
mov	x24, x0
mov	x0, x24
mov	x2, x20
bl	_objc_msgSend$setSubtitle:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
ldr	x0, [x22, x8]
mov	x2, x24
bl	_objc_msgSend$addObject:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xef0] ; CCUIMenuModuleItemView
bl	_objc_alloc_stub
mov	x2, x24
bl	_objc_msgSend$initWithMenuItem:
mov	x25, x0
mov	x2, x23
bl	_objc_msgSend$setLeadingView:
mov	x0, x22
bl	_objc_msgSend$preferredExpandedContentWidth
mov	x0, x25
bl	_objc_msgSend$setPreferredMaxLayoutWidth:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa14] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._indentation
ldr	x2, [x22, x8]
mov	x0, x25
bl	_objc_msgSend$setIndentation:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa18] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingCheckmarkLayout
ldrb	w2, [x22, x8]
mov	x0, x25
bl	_objc_msgSend$setUseTrailingCheckmarkLayout:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa1c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingInset
ldrb	w2, [x22, x8]
mov	x0, x25
bl	_objc_msgSend$setUseTrailingInset:
adrp	x8, 0x1f3b09000
ldr	x26, [x8, #0xdf8] ; UIView
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0x748 ; data_1f3aff748 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d79000
add	x16, x16, #0x2cc ; ___74-[CCUIMenuModuleViewController addActionWithTitle:subtitle:glyph:handler:]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x10]
stp	x22, x25, [sp, #0x20]
mov	x22, x0
mov	x2, sp
mov	x0, x26
bl	_objc_msgSend$performWithoutAnimation:
ldr	x8, [sp, #0x28]
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	x26, x25, [sp, #0x30]
add	sp, sp, #0x80
retab
___74-[CCUIMenuModuleViewController addActionWithTitle:subtitle:glyph:handler:]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldp	x9, x2, [x0, #0x20]
ldr	x0, [x9, x8]
bl	_objc_msgSend$addArrangedSubview:
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$_updateMenuItemsSeparatorVisiblity
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d79334 ; ⤵ 0x8
brk	#0xc471
0x1d4d79334:  ; loc_1d4d79334
-[CCUIMenuModuleViewController setMenuItems:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
mov	x20, x0
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
bl	j__dispatch_assert_queue$V2
mov	x0, x20
bl	_objc_msgSend$count
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xa24] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._minimumMenuItems
ldr	x8, [x19, x23]
cmp	x0, x8
b.hs	loc_1d4d793f0 ; ⤵ 0x6c
mov	x0, x20
bl	_objc_msgSend$mutableCopy
str	x0, [sp, #0x8]
bl	_objc_msgSend$count
ldr	x8, [x19, x23]
cmp	x0, x8
b.hs	loc_1d4d793e4 ; ⤵ 0x44
mov	x21, #0
0x1d4d793a8:  ; loc_1d4d793a8
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$_menuItemFromPlaceholderIndex:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	x0, [sp, #0x8]
mov	x2, x22
bl	_objc_msgSend$addObject:
add	x21, x21, #0x1
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$count
ldr	x8, [x19, x23]
cmp	x0, x8
b.lo	loc_1d4d793a8 ; ⤴ -0x38
0x1d4d793e4:  ; loc_1d4d793e4
ldr	x1, [sp, #0x8]
b	loc_1d4d793f4 ; ⤵ 0x8
0x1d4d793f0:  ; loc_1d4d793f0
mov	x1, x20
0x1d4d793f4:  ; loc_1d4d793f4
mov	x0, x19
mov	x2, x1
str	x1, [sp, #0x8]
bl	_objc_msgSend$_setMenuItems:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7942c ; ⤵ 0x8
brk	#0xc471
0x1d4d7942c:  ; loc_1d4d7942c
-[CCUIMenuModuleViewController _menuItemFromPlaceholderIndex:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xee0] ; CCUIMenuModuleItem
bl	_objc_alloc_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xef8] ; NSString
add	x8, x19, #0x1
str	x8, [sp]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x2f0 ; "PLACEHOLDER #%ld"
bl	_objc_msgSend$stringWithFormat:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x2d0 ; " "
mov	x0, x20
mov	x3, x19
mov	x4, #0
bl	_objc_msgSend$initWithTitle:identifier:handler:
mov	x20, x0
mov	x0, x20
mov	w2, #0x1
bl	_objc_msgSend$setPlaceholder:
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d794c8 ; ⤵ 0x8
brk	#0xc471
0x1d4d794c8:  ; loc_1d4d794c8
-[CCUIMenuModuleViewController _setMenuItems:]:
stp	d9, d8, [sp, #-0x70]!
stp	x28, x27, [sp, #0x10]
stp	x26, x25, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
sub	sp, sp, #0x210
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x78]
mov	x21, x0
adrp	x8, 0x1e9b89000
add	x8, x8, #0x8a8 ; _CCUILogUserInterface
ldr	x20, [x8]
mov	x0, x20
mov	w1, #0
bl	_os_log_type_enabled_stub
cbz	w0, loc_1d4d795a8 ; ⤵ 0x80
sub	x23, fp, #0xa0
mov	x20, x0
mov	x0, x21
bl	_objc_msgSend$count
mov	x22, x0
mov	x0, x19
bl	_objc_opt_class_stub
mov	w8, #0x302
movk	w8, #0x800, lsl #0x10
stur	w8, [fp, #-0xa0]
stur	x22, [x23, #0x4]
mov	w8, #0x842
sturh	w8, [fp, #-0x94]
stur	x0, [x23, #0xe]
mov	w8, #0x840
sturh	w8, [fp, #-0x8a]
stur	x21, [fp, #-0x88]
mov	x22, x0
adrp	x0, 0x1d4d6d000
add	x0, x0, #0 ; "\xcf\xfa\xed\xfe\f"
adrp	x3, 0x1d4d92000
add	x3, x3, #0x1f8 ; "Setting %ld menu items for %{public}@: %@"
sub	x4, fp, #0xa0
mov	x1, x20
mov	w2, #0
mov	w5, #0x20
bl	__os_log_impl_stub
0x1d4d795a8:  ; loc_1d4d795a8
adrp	x22, 0x1f3b09000
ldr	x0, [x22, #0xeb0] ; NSMutableArray
bl	_objc_alloc_init_stub
mov	x20, x0
ldr	x0, [x22, #0xeb0]
bl	_objc_alloc_init_stub
str	x0, [sp, #0x8]
ldr	x0, [x22, #0xeb0]
bl	_objc_alloc_init_stub
mov	x23, x0
mov	x0, x21
bl	_objc_msgSend$mutableCopy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
ldr	x9, [x19, x8]
str	x0, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed0] ; NSMutableDictionary
bl	_objc_alloc_init_stub
mov	x22, x0
movi	v0.2d, #0
stp	q0, q0, [sp, #0x110]
stp	q0, q0, [sp, #0x130]
mov	x21, x0
add	x2, sp, #0x110
add	x3, sp, #0x150
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d796a0 ; ⤵ 0x80
mov	x25, x0
ldr	x8, [sp, #0x120]
ldr	x28, [x8]
0x1d4d79630:  ; loc_1d4d79630
mov	x24, #0
0x1d4d79634:  ; loc_1d4d79634
ldr	x8, [sp, #0x120]
ldr	x8, [x8]
cmp	x8, x28
b.eq	loc_1d4d7964c ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d7964c:  ; loc_1d4d7964c
ldr	x8, [sp, #0x118]
ldr	x26, [x8, x24, lsl #0x3]
mov	x0, x26
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x27, x0
mov	x0, x22
mov	x2, x26
mov	x3, x27
bl	_objc_msgSend$setObject:forKey:
add	x24, x24, #0x1
cmp	x25, x24
b.ne	loc_1d4d79634 ; ⤴ -0x4c
add	x2, sp, #0x110
add	x3, sp, #0x150
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x25, x0
cbnz	x0, loc_1d4d79630 ; ⤴ -0x6c
0x1d4d796a0:  ; loc_1d4d796a0
adrp	x27, 0x1f3b09000
ldr	x25, [x27, #0xdf8] ; UIView
add	x8, sp, #0xc0
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0xc0]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
str	d8, [sp, #0xc8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d79000
add	x16, x16, #0x958 ; ___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke
pacia	x16, x8
adrp	x28, 0x1f3aff000
add	x28, x28, #0x770 ; data_1f3aff770 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x28, [sp, #0xd0]
str	x19, [sp, #0xe0]
mov	x22, x0
str	x0, [sp, #0xe8]
mov	x20, x0
str	x0, [sp, #0xf0]
mov	x21, x0
str	x0, [sp, #0xf8]
mov	x23, x0
str	x0, [sp, #0x100]
ldr	x8, [sp, #0x8]
mov	x24, x0
str	x0, [sp, #0x108]
add	x2, sp, #0xc0
mov	x0, x25
bl	_objc_msgSend$performWithoutAnimation:
mov	x0, x24
bl	_objc_msgSend$count
cbnz	x0, loc_1d4d79764 ; ⤵ 0x1c
mov	x0, x23
bl	_objc_msgSend$count
cbnz	x0, loc_1d4d79764 ; ⤵ 0x10
mov	x0, x20
bl	_objc_msgSend$count
cbz	x0, loc_1d4d798dc ; ⤵ 0x17c
0x1d4d79764:  ; loc_1d4d79764
mov	x0, x19
bl	_objc_msgSend$isExpanded
cbz	w0, loc_1d4d797bc ; ⤵ 0x50
ldr	x0, [x27, #0xdf8]
add	x8, sp, #0x98
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x98]
str	d8, [sp, #0xa0]
add	x8, x8, #0x10
adrp	x16, 0x1d4d79000
add	x16, x16, #0xea8 ; ___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke.21
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0xa8]
str	x19, [sp, #0xb8]
add	x2, sp, #0x98
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d797bc:  ; loc_1d4d797bc
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb0] ; NSMutableArray
bl	_objc_alloc_init_stub
mov	x26, x0
ldr	x25, [x27, #0xdf8]
add	x8, sp, #0x48
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x48]
str	d8, [sp, #0x50]
add	x8, x8, #0x10
adrp	x16, 0x1d4d79000
add	x16, x16, #0xeb0 ; ___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_2
pacia	x16, x8
stp	x16, x28, [sp, #0x58]
str	x0, [sp, #0x68]
stp	x0, x19, [sp, #0x70]
mov	x26, x0
str	x0, [sp, #0x80]
str	x0, [sp, #0x88]
str	x0, [sp, #0x90]
add	x8, sp, #0x10
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x10]
str	d8, [sp, #0x18]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7a000
add	x16, x16, #0x3d8 ; ___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_4
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x7c0 ; data_1f3aff7c0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x20]
str	x26, [sp, #0x30]
stp	x0, x19, [sp, #0x38]
mov	x26, x0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8a8] ; "333333\xd3?"
add	x2, sp, #0x48
add	x3, sp, #0x10
mov	x0, x25
bl	_objc_msgSend$animateWithDuration:animations:completion:
mov	x0, x19
bl	_objc_msgSend$_updatePreferredContentSize
ldr	x8, [sp, #0x38]
ldr	x8, [sp, #0x30]
ldr	x8, [sp, #0x90]
ldr	x8, [sp, #0x88]
ldr	x8, [sp, #0x80]
ldr	x8, [sp, #0x70]
ldr	x8, [sp, #0x68]
0x1d4d798dc:  ; loc_1d4d798dc
ldr	x8, [sp, #0x108]
ldr	x8, [sp, #0x100]
ldr	x8, [sp, #0xf8]
ldr	x8, [sp, #0xf0]
ldr	x8, [sp, #0xe8]
ldur	x8, [fp, #-0x78]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d79954 ; ⤵ 0x28
add	sp, sp, #0x210
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	x26, x25, [sp, #0x20]
ldp	x28, x27, [sp, #0x10]
ldp	d9, d8, [sp], #0x70
retab
0x1d4d79954:  ; loc_1d4d79954
___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke:
stp	x28, x27, [sp, #-0x60]!
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
sub	sp, sp, #0x1e0
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x68]
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$loadViewIfNeeded
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
str	x9, [sp, #0x8]
ldr	x0, [x8, x9]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed0] ; NSMutableDictionary
bl	_objc_alloc_init_stub
mov	x20, x0
movi	v0.2d, #0
stp	q0, q0, [sp, #0x60]
stp	q0, q0, [sp, #0x80]
add	x2, sp, #0x60
sub	x3, fp, #0xe8
str	x0, [sp, #0x18]
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d79aa4 ; ⤵ 0xb8
mov	x22, x0
ldr	x8, [sp, #0x70]
ldr	x21, [x8]
0x1d4d799fc:  ; loc_1d4d799fc
mov	x27, #0
0x1d4d79a00:  ; loc_1d4d79a00
ldr	x8, [sp, #0x70]
ldr	x8, [x8]
cmp	x8, x21
b.eq	loc_1d4d79a18 ; ⤵ 0xc
ldr	x0, [sp, #0x18]
bl	_objc_enumerationMutation_stub
0x1d4d79a18:  ; loc_1d4d79a18
ldr	x8, [sp, #0x68]
ldr	x24, [x8, x27, lsl #0x3]
mov	x0, x24
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
ldr	x0, [x19, #0x28]
mov	x2, x25
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x26, x0
cbnz	x26, loc_1d4d79a64 ; ⤵ 0x10
ldr	x0, [x19, #0x30]
mov	x2, x24
bl	_objc_msgSend$addObject:
0x1d4d79a64:  ; loc_1d4d79a64
mov	x0, x20
mov	x2, x24
mov	x3, x25
bl	_objc_msgSend$setObject:forKey:
add	x27, x27, #0x1
cmp	x22, x27
b.ne	loc_1d4d79a00 ; ⤴ -0x84
add	x2, sp, #0x60
sub	x3, fp, #0xe8
ldr	x0, [sp, #0x18]
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d799fc ; ⤴ -0xa4
0x1d4d79aa4:  ; loc_1d4d79aa4
ldr	x8, [sp, #0x18]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb0] ; NSMutableArray
bl	_objc_alloc_init_stub
mov	x23, x0
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp, #0x40]
ldr	x8, [x19, #0x38]
add	x2, sp, #0x20
add	x3, sp, #0xc8
str	x0, [sp, #0x10]
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d79c80 ; ⤵ 0x19c
mov	x24, x0
ldr	x8, [sp, #0x30]
ldr	x21, [x8]
0x1d4d79af4:  ; loc_1d4d79af4
mov	x22, #0
0x1d4d79af8:  ; loc_1d4d79af8
ldr	x8, [sp, #0x30]
ldr	x8, [x8]
cmp	x8, x21
b.eq	loc_1d4d79b10 ; ⤵ 0xc
ldr	x0, [sp, #0x10]
bl	_objc_enumerationMutation_stub
0x1d4d79b10:  ; loc_1d4d79b10
ldr	x8, [sp, #0x28]
ldr	x27, [x8, x22, lsl #0x3]
mov	x0, x27
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
mov	x0, x20
mov	x2, x25
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
cbz	x0, loc_1d4d79b6c ; ⤵ 0x34
mov	x26, x0
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x28, x0
mov	x2, x27
bl	_objc_msgSend$isEqual:
tbnz	w0, #0, loc_1d4d79b64 ; ⤵ 0x10
ldr	x0, [x19, #0x40]
mov	x2, x26
bl	_objc_msgSend$addObject:
0x1d4d79b64:  ; loc_1d4d79b64
b	loc_1d4d79c44 ; ⤵ 0xdc
0x1d4d79b6c:  ; loc_1d4d79b6c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xef0] ; CCUIMenuModuleItemView
bl	_objc_alloc_stub
mov	x2, x27
bl	_objc_msgSend$initWithMenuItem:
mov	x26, x0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa14] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._indentation
ldr	x2, [x8, x9]
bl	_objc_msgSend$setIndentation:
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa18] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingCheckmarkLayout
ldrb	w2, [x8, x9]
mov	x0, x26
bl	_objc_msgSend$setUseTrailingCheckmarkLayout:
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa1c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingInset
ldrb	w2, [x8, x9]
mov	x0, x26
bl	_objc_msgSend$setUseTrailingInset:
ldr	x0, [x19, #0x20]
mov	x2, x27
bl	_objc_msgSend$_leadingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x28, x0
mov	x0, x26
mov	x2, x28
bl	_objc_msgSend$setLeadingView:
ldr	x0, [x19, #0x20]
mov	x2, x27
bl	_objc_msgSend$_trailingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x27, x0
mov	x0, x26
mov	x2, x27
bl	_objc_msgSend$setTrailingView:
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$preferredExpandedContentWidth
mov	x0, x26
bl	_objc_msgSend$setPreferredMaxLayoutWidth:
mov	x0, x26
mov	w2, #0x1
bl	_objc_msgSend$setHidden:
ldr	x0, [x19, #0x48]
mov	x2, x26
bl	_objc_msgSend$addObject:
movi	d0, #0
mov	x0, x26
bl	_objc_msgSend$updateSubviewsAlpha:
0x1d4d79c44:  ; loc_1d4d79c44
mov	x0, x23
mov	x2, x26
bl	_objc_msgSend$addObject:
add	x22, x22, #0x1
cmp	x24, x22
b.ne	loc_1d4d79af8 ; ⤴ -0x168
add	x2, sp, #0x20
add	x3, sp, #0xc8
ldr	x0, [sp, #0x10]
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x24, x0
cbnz	x0, loc_1d4d79af4 ; ⤴ -0x188
0x1d4d79c80:  ; loc_1d4d79c80
ldr	x8, [sp, #0x10]
mov	x22, x23
mov	x0, x23
bl	_objc_msgSend$count
ldr	x21, [sp, #0x8]
cbz	x0, loc_1d4d79e44 ; ⤵ 0x1ac
mov	x23, #0
mov	x26, #0
0x1d4d79ca4:  ; loc_1d4d79ca4
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$objectAtIndex:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x27, x0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$count
cmp	x26, x0
b.hs	loc_1d4d79d3c ; ⤵ 0x68
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
mov	x2, x26
bl	_objc_msgSend$objectAtIndex:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x28, x0
cbz	x28, loc_1d4d79d44 ; ⤵ 0x40
mov	x0, x28
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$isPlaceholder
tbnz	w0, #0, loc_1d4d79d40 ; ⤵ 0x24
ldr	x0, [x19, #0x30]
mov	x2, x28
bl	_objc_msgSend$containsObject:
mov	x25, x0
tbz	w25, #0, loc_1d4d79d44 ; ⤵ 0x10
b	loc_1d4d79dc8 ; ⤵ 0x90
0x1d4d79d3c:  ; loc_1d4d79d3c
mov	x28, #0
0x1d4d79d40:  ; loc_1d4d79d40
0x1d4d79d44:  ; loc_1d4d79d44
cmp	x28, x27
b.eq	loc_1d4d79dc4 ; ⤵ 0x7c
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
bl	_objc_msgSend$count
mov	x24, x0
cmp	x26, x24
b.ls	loc_1d4d79db0 ; ⤵ 0x40
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
bl	_objc_msgSend$count
mov	x26, x0
adrp	x8, 0x1e9b89000
add	x8, x8, #0x8a8 ; _CCUILogUserInterface
ldr	x25, [x8]
mov	x0, x25
mov	w1, #0x11
bl	_os_log_type_enabled_stub
cbnz	w0, loc_1d4d79de8 ; ⤵ 0x3c
0x1d4d79db0:  ; loc_1d4d79db0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
mov	x2, x27
mov	x3, x26
bl	_objc_msgSend$insertArrangedSubview:atIndex:
0x1d4d79dc4:  ; loc_1d4d79dc4
add	x23, x23, #0x1
0x1d4d79dc8:  ; loc_1d4d79dc8
add	x26, x26, #0x1
mov	x0, x22
bl	_objc_msgSend$count
cmp	x23, x0
b.lo	loc_1d4d79ca4 ; ⤴ -0x13c
b	loc_1d4d79e44 ; ⤵ 0x60
0x1d4d79de8:  ; loc_1d4d79de8
ldr	x8, [x19, #0x20]
ldr	x8, [x8, x21]
mov	w9, #0x302
movk	w9, #0x800, lsl #0x10
str	w9, [sp, #0xa0]
add	x9, sp, #0xa0
stur	x26, [x9, #0x4]
mov	w10, #0x840
strh	w10, [sp, #0xac]
stur	x8, [x9, #0xe]
mov	w8, #0x800
strh	w8, [sp, #0xb6]
str	x24, [sp, #0xb8]
add	x4, sp, #0xa0
adrp	x0, 0x1d4d6d000
add	x0, x0, #0 ; "\xcf\xfa\xed\xfe\f"
mov	x1, x25
mov	w2, #0x11
adrp	x3, 0x1d4d92000
add	x3, x3, #0x222 ; "Incoming menu item view is inserted at index %lul which is out of bounds for container: %@, count: %lul."
mov	w5, #0x20
bl	__os_log_fault_impl_stub
b	loc_1d4d79db0 ; ⤴ -0x90
0x1d4d79e44:  ; loc_1d4d79e44
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$layoutIfNeeded
ldr	x8, [sp, #0x18]
ldur	x8, [fp, #-0x68]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d79ea4 ; ⤵ 0x24
add	sp, sp, #0x1e0
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
ldp	x28, x27, [sp], #0x60
retab
0x1d4d79ea4:  ; loc_1d4d79ea4
___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke.21:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_updatePreferredContentSize
___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_2:
stp	d9, d8, [sp, #-0x70]!
stp	x28, x27, [sp, #0x10]
stp	x26, x25, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
sub	sp, sp, #0x2c0
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x70]
movi	v0.2d, #0
stp	q0, q0, [sp, #0xf0]
stp	q0, q0, [sp, #0x110]
ldr	x8, [x0, #0x20]
add	x2, sp, #0xf0
sub	x3, fp, #0xf0
str	x0, [sp]
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
str	x0, [sp, #0x18]
cbz	x0, loc_1d4d7a154 ; ⤵ 0x23c
ldr	x8, [sp, #0x100]
ldr	x9, [x8]
add	x8, sp, #0xa0
add	x8, x8, #0x10
stp	x8, x9, [sp, #0x8]
adrp	x8, 0x1d4d91000
ldr	d8, [x8, #0x878]
0x1d4d79f38:  ; loc_1d4d79f38
mov	x21, #0
0x1d4d79f3c:  ; loc_1d4d79f3c
ldr	x8, [sp, #0x100]
ldr	x8, [x8]
ldr	x9, [sp, #0x10]
cmp	x8, x9
b.eq	loc_1d4d79f58 ; ⤵ 0xc
ldr	x0, [sp]
bl	_objc_enumerationMutation_stub
0x1d4d79f58:  ; loc_1d4d79f58
ldr	x8, [sp, #0xf8]
ldr	x24, [x8, x21, lsl #0x3]
mov	x0, x24
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	x23, [x19, #0x28]
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
mov	x0, x23
mov	x2, x25
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x24
mov	x2, x23
bl	_objc_msgSend$setMenuItem:
mov	x0, x24
bl	_objc_msgSend$leadingView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x27, x0
ldr	x0, [x19, #0x30]
mov	x2, x23
bl	_objc_msgSend$_leadingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
mov	x0, x24
bl	_objc_msgSend$trailingView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x26, x0
ldr	x0, [x19, #0x30]
mov	x2, x23
bl	_objc_msgSend$_trailingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x28, x0
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xdf8] ; UIView
add	x8, sp, #0xa0
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0xa0]
str	d8, [sp, #0xa8]
ldr	x8, [sp, #0x8]
adrp	x16, 0x1d4d7a000
add	x16, x16, #0x32c ; ___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_3
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x770 ; data_1f3aff770 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0xb0]
str	x24, [sp, #0xc0]
mov	x24, x0
stp	x0, x27, [sp, #0xc8]
ldr	x8, [x19, #0x38]
str	x0, [sp, #0xd8]
mov	x25, x0
str	x0, [sp, #0xe0]
mov	x26, x0
str	x0, [sp, #0xe8]
mov	x27, x0
add	x2, sp, #0xa0
mov	x0, x20
bl	_objc_msgSend$performWithoutAnimation:
cmp	x24, #0
ccmp	x27, #0, #0, ne
b.eq	loc_1d4d7a09c ; ⤵ 0x1c
cmp	x24, #0
ccmp	x27, #0, #0x4, eq
b.eq	loc_1d4d7a0a8 ; ⤵ 0x1c
movi	d0, #0
mov	x0, x26
b	loc_1d4d7a0a4 ; ⤵ 0xc
0x1d4d7a09c:  ; loc_1d4d7a09c
fmov	d0, #1.00000000
mov	x0, x24
0x1d4d7a0a4:  ; loc_1d4d7a0a4
bl	_objc_msgSend$setAlpha:
0x1d4d7a0a8:  ; loc_1d4d7a0a8
cbz	x25, loc_1d4d7a0bc ; ⤵ 0x14
cbnz	x26, loc_1d4d7a0bc ; ⤵ 0x10
fmov	d0, #1.00000000
mov	x0, x25
b	loc_1d4d7a0cc ; ⤵ 0x14
0x1d4d7a0bc:  ; loc_1d4d7a0bc
cbnz	x25, loc_1d4d7a0d0 ; ⤵ 0x14
cbz	x26, loc_1d4d7a0d0 ; ⤵ 0x10
movi	d0, #0
mov	x0, x26
0x1d4d7a0cc:  ; loc_1d4d7a0cc
bl	_objc_msgSend$setAlpha:
0x1d4d7a0d0:  ; loc_1d4d7a0d0
ldr	x0, [x19, #0x30]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x8, [sp, #0xe8]
ldr	x8, [sp, #0xe0]
ldr	x8, [sp, #0xd8]
ldr	x8, [sp, #0xd0]
ldr	x8, [sp, #0xc8]
add	x21, x21, #0x1
ldr	x8, [sp, #0x18]
cmp	x8, x21
b.ne	loc_1d4d79f3c ; ⤴ -0x1f8
add	x2, sp, #0xf0
sub	x3, fp, #0xf0
ldr	x0, [sp]
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
str	x0, [sp, #0x18]
cbnz	x0, loc_1d4d79f38 ; ⤴ -0x218
0x1d4d7a154:  ; loc_1d4d7a154
ldr	x8, [sp]
movi	v0.2d, #0
stp	q0, q0, [sp, #0x80]
stp	q0, q0, [sp, #0x60]
ldr	x8, [x19, #0x40]
mov	x20, x0
add	x2, sp, #0x60
add	x3, sp, #0x1b0
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7a210 ; ⤵ 0x8c
mov	x21, x0
ldr	x8, [sp, #0x70]
ldr	x23, [x8]
0x1d4d7a194:  ; loc_1d4d7a194
mov	x24, #0
0x1d4d7a198:  ; loc_1d4d7a198
ldr	x8, [sp, #0x70]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d7a1b0 ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d7a1b0:  ; loc_1d4d7a1b0
ldr	x8, [sp, #0x68]
ldr	x22, [x8, x24, lsl #0x3]
fmov	d0, #1.00000000
mov	x0, x22
bl	_objc_msgSend$updateSubviewsAlpha:
mov	x0, x22
mov	w2, #0
bl	_objc_msgSend$setHidden:
ldr	x0, [x19, #0x30]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$setNeedsLayout
add	x24, x24, #0x1
cmp	x21, x24
b.ne	loc_1d4d7a198 ; ⤴ -0x58
add	x2, sp, #0x60
add	x3, sp, #0x1b0
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d7a194 ; ⤴ -0x78
0x1d4d7a210:  ; loc_1d4d7a210
movi	v0.2d, #0
stp	q0, q0, [sp, #0x40]
stp	q0, q0, [sp, #0x20]
ldr	x8, [x19, #0x48]
mov	x20, x0
add	x2, sp, #0x20
add	x3, sp, #0x130
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7a2c8 ; ⤵ 0x8c
mov	x21, x0
ldr	x8, [sp, #0x30]
ldr	x23, [x8]
0x1d4d7a24c:  ; loc_1d4d7a24c
mov	x24, #0
0x1d4d7a250:  ; loc_1d4d7a250
ldr	x8, [sp, #0x30]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d7a268 ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d7a268:  ; loc_1d4d7a268
ldr	x8, [sp, #0x28]
ldr	x22, [x8, x24, lsl #0x3]
movi	d0, #0
mov	x0, x22
bl	_objc_msgSend$updateSubviewsAlpha:
mov	x0, x22
mov	w2, #0x1
bl	_objc_msgSend$setHidden:
ldr	x0, [x19, #0x30]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$setNeedsLayout
add	x24, x24, #0x1
cmp	x21, x24
b.ne	loc_1d4d7a250 ; ⤴ -0x58
add	x2, sp, #0x20
add	x3, sp, #0x130
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d7a24c ; ⤴ -0x78
0x1d4d7a2c8:  ; loc_1d4d7a2c8
ldr	x0, [x19, #0x30]
bl	_objc_msgSend$_updateMenuItemsSeparatorVisiblity
ldr	x0, [x19, #0x30]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$layoutIfNeeded
ldur	x8, [fp, #-0x70]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d7a328 ; ⤵ 0x28
add	sp, sp, #0x2c0
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	x26, x25, [sp, #0x20]
ldp	x28, x27, [sp, #0x10]
ldp	d9, d8, [sp], #0x70
retab
0x1d4d7a328:  ; loc_1d4d7a328
___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_3:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x0, #0x20]
ldr	x2, [x19, #0x28]
bl	_objc_msgSend$setLeadingView:
ldp	x0, x2, [x19, #0x28]
cbz	x0, loc_1d4d7a364 ; ⤵ 0x14
cbnz	x2, loc_1d4d7a370 ; ⤵ 0x1c
movi	d0, #0
bl	_objc_msgSend$setAlpha:
b	loc_1d4d7a370 ; ⤵ 0x10
0x1d4d7a364:  ; loc_1d4d7a364
cbz	x2, loc_1d4d7a370 ; ⤵ 0xc
ldr	x0, [x19, #0x38]
bl	_objc_msgSend$addObject:
0x1d4d7a370:  ; loc_1d4d7a370
ldr	x0, [x19, #0x20]
ldr	x2, [x19, #0x40]
bl	_objc_msgSend$setTrailingView:
ldp	x0, x2, [x19, #0x40]
cbz	x0, loc_1d4d7a3a8 ; ⤵ 0x28
cbnz	x2, loc_1d4d7a3cc ; ⤵ 0x48
movi	d0, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7a3a4 ; ⤵ 0x8
brk	#0xc471
0x1d4d7a3a4:  ; loc_1d4d7a3a4
b	_objc_msgSend$setAlpha:
0x1d4d7a3a8:  ; loc_1d4d7a3a8
cbz	x2, loc_1d4d7a3cc ; ⤵ 0x24
ldr	x0, [x19, #0x38]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7a3c8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7a3c8:  ; loc_1d4d7a3c8
b	_objc_msgSend$addObject:
0x1d4d7a3cc:  ; loc_1d4d7a3cc
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_4:
cbz	w1, loc_1d4d7a488 ; ⤵ 0xb0
sub	sp, sp, #0x60
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7a000
add	x16, x16, #0x48c ; ___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_5
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x798 ; data_1f3aff798 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
ldr	x8, [x0, #0x20]
str	x0, [sp, #0x28]
ldr	x8, [x19, #0x28]
ldr	x8, [x19, #0x30]
stp	x0, x8, [sp, #0x30]
add	x2, sp, #0x8
mov	x0, x20
bl	_objc_msgSend$performWithoutAnimation:
ldr	x8, [sp, #0x30]
ldr	x8, [sp, #0x28]
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
add	sp, sp, #0x60
0x1d4d7a488:  ; loc_1d4d7a488
ret
___46-[CCUIMenuModuleViewController _setMenuItems:]_block_invoke_5:
sub	sp, sp, #0x1f0
stp	x28, x27, [sp, #0x190]
stp	x26, x25, [sp, #0x1a0]
stp	x24, x23, [sp, #0x1b0]
stp	x22, x21, [sp, #0x1c0]
stp	x20, x19, [sp, #0x1d0]
stp	fp, lr, [sp, #0x1e0]
add	fp, sp, #0x1e0
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x60]
movi	v0.2d, #0
stp	q0, q0, [sp, #0x40]
stp	q0, q0, [sp, #0x60]
ldr	x8, [x0, #0x20]
mov	x20, x0
add	x2, sp, #0x40
sub	x3, fp, #0xe0
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7a54c ; ⤵ 0x60
mov	x21, x0
ldr	x8, [sp, #0x50]
ldr	x22, [x8]
0x1d4d7a4fc:  ; loc_1d4d7a4fc
mov	x23, #0
0x1d4d7a500:  ; loc_1d4d7a500
ldr	x8, [sp, #0x50]
ldr	x8, [x8]
cmp	x8, x22
b.eq	loc_1d4d7a518 ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d7a518:  ; loc_1d4d7a518
ldr	x8, [sp, #0x48]
ldr	x0, [x8, x23, lsl #0x3]
bl	_objc_msgSend$removeFromSuperview
add	x23, x23, #0x1
cmp	x21, x23
b.ne	loc_1d4d7a500 ; ⤴ -0x2c
add	x2, sp, #0x40
sub	x3, fp, #0xe0
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d7a4fc ; ⤴ -0x4c
0x1d4d7a54c:  ; loc_1d4d7a54c
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
ldr	x8, [x19, #0x28]
mov	x20, x0
mov	x2, sp
add	x3, sp, #0x80
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7a634 ; ⤵ 0xbc
mov	x21, x0
ldr	x8, [sp, #0x10]
ldr	x25, [x8]
adrp	x8, 0x1e90d0000
ldrsw	x26, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
adrp	x8, 0x1e90d0000
ldrsw	x27, [x8, #0xa04] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._identiferToActivityIndicatorView
0x1d4d7a598:  ; loc_1d4d7a598
mov	x28, #0
0x1d4d7a59c:  ; loc_1d4d7a59c
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x25
b.eq	loc_1d4d7a5b4 ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d7a5b4:  ; loc_1d4d7a5b4
ldr	x8, [sp, #0x8]
ldr	x22, [x8, x28, lsl #0x3]
ldr	x8, [x19, #0x30]
ldr	x0, [x8, x26]
mov	x2, x22
bl	_objc_msgSend$removeArrangedSubview:
mov	x0, x22
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x19, #0x30]
ldr	x23, [x8, x27]
mov	x0, x22
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x23
mov	x2, x24
bl	_objc_msgSend$removeObjectForKey:
add	x28, x28, #0x1
cmp	x21, x28
b.ne	loc_1d4d7a59c ; ⤴ -0x78
mov	x2, sp
add	x3, sp, #0x80
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d7a598 ; ⤴ -0x98
0x1d4d7a634:  ; loc_1d4d7a634
ldr	x0, [x19, #0x30]
bl	_objc_msgSend$_updateMenuItemsSeparatorVisiblity
ldr	x0, [x19, #0x30]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$layoutIfNeeded
ldur	x8, [fp, #-0x60]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d7a690 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x1e0]
ldp	x20, x19, [sp, #0x1d0]
ldp	x22, x21, [sp, #0x1c0]
ldp	x24, x23, [sp, #0x1b0]
ldp	x26, x25, [sp, #0x1a0]
ldp	x28, x27, [sp, #0x190]
add	sp, sp, #0x1f0
retab
0x1d4d7a690:  ; loc_1d4d7a690
-[CCUIMenuModuleViewController menuItemForIdentifier:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
ldr	x19, [x19, x8]
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7a000
add	x16, x16, #0x750 ; ___54-[CCUIMenuModuleViewController menuItemForIdentifier:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x7e8 ; data_1f3aff7e8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
mov	x20, x0
add	x2, sp, #0x8
mov	x0, x19
bl	_objc_msgSend$bs_firstObjectPassingTest:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
ldr	x8, [sp, #0x28]
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7a74c ; ⤵ 0x8
brk	#0xc471
0x1d4d7a74c:  ; loc_1d4d7a74c
___54-[CCUIMenuModuleViewController menuItemForIdentifier:]_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
ldr	x19, [x0, #0x20]
mov	x0, x1
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$isEqualToString:
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleViewController setUseIndentedLayout:]:
cmp	w2, #0
mov	w8, #0x2
csel	x2, x8, xzr, ne
b	_objc_msgSend$setIndentation:
-[CCUIMenuModuleViewController leadingImageForMenuItem:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
mov	x19, x0
mov	x0, x20
bl	_objc_msgSend$useTrailingCheckmarkLayout
tbnz	w0, #0, loc_1d4d7a82c ; ⤵ 0x58
mov	x0, x19
bl	_objc_msgSend$isSelected
cbz	w0, loc_1d4d7a82c ; ⤵ 0x4c
mov	x0, x20
bl	_objc_opt_class_stub
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x21
mov	x2, x23
bl	_objc_msgSend$checkmarkImageForPreferredContentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
b	loc_1d4d7a830 ; ⤵ 0x8
0x1d4d7a82c:  ; loc_1d4d7a82c
mov	x20, #0
0x1d4d7a830:  ; loc_1d4d7a830
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7a858 ; ⤵ 0x8
brk	#0xc471
0x1d4d7a858:  ; loc_1d4d7a858
-[CCUIMenuModuleViewController leadingViewForMenuItem:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$leadingImageForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
cbz	x0, loc_1d4d7a8a0 ; ⤵ 0x28
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe40] ; UIImageView
bl	_objc_alloc_stub
mov	x2, x19
bl	_objc_msgSend$initWithImage:
mov	x20, x0
mov	w2, #0x4
bl	_objc_msgSend$setContentMode:
b	loc_1d4d7a8a4 ; ⤵ 0x8
0x1d4d7a8a0:  ; loc_1d4d7a8a0
mov	x20, #0
0x1d4d7a8a4:  ; loc_1d4d7a8a4
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7a8c4 ; ⤵ 0x8
brk	#0xc471
0x1d4d7a8c4:  ; loc_1d4d7a8c4
-[CCUIMenuModuleViewController _leadingViewForMenuItem:]:
sub	sp, sp, #0xa0
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x20, x0
mov	x19, x0
add	x8, sp, #0x40
stp	xzr, x8, [sp, #0x40]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x8b0]
str	d0, [sp, #0x50]
add	x9, x8, #0x18
adrp	x16, 0x1d4d7a000
add	x16, x16, #0xa0c ; ___Block_byref_object_copy_
pacia	x16, x9
str	x16, [sp, #0x58]
add	x8, x8, #0x20
adrp	x16, 0x1d4d7a000
add	x16, x16, #0xa1c ; ___Block_byref_object_dispose_
pacia	x16, x8
stp	x16, xzr, [sp, #0x60]
bl	_objc_msgSend$isPlaceholder
tbnz	w0, #0, loc_1d4d7a9a4 ; ⤵ 0x78
adrp	x8, 0x1f3b09000
ldr	x21, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7a000
add	x16, x16, #0xa24 ; ___56-[CCUIMenuModuleViewController _leadingViewForMenuItem:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x810 ; data_1f3aff810 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
add	x8, sp, #0x40
str	x8, [sp, #0x38]
str	x20, [sp, #0x28]
str	x0, [sp, #0x30]
add	x2, sp, #0x8
mov	x0, x21
bl	_objc_msgSend$performWithoutAnimation:
ldr	x8, [sp, #0x30]
0x1d4d7a9a4:  ; loc_1d4d7a9a4
ldr	x8, [sp, #0x48]
ldr	x8, [x8, #0x28]
mov	x20, x0
add	x0, sp, #0x40
mov	w1, #0x8
bl	__Block_object_dispose_stub
ldr	x8, [sp, #0x68]
mov	x0, x20
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
add	sp, sp, #0xa0
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7a9f0 ; ⤵ 0x8
brk	#0xc471
0x1d4d7a9f0:  ; loc_1d4d7a9f0
mov	x19, x0
add	x0, sp, #0x40
mov	w1, #0x8
bl	__Block_object_dispose_stub
mov	x0, x19
bl	__Unwind_Resume_stub
___Block_byref_object_copy_:
ldr	x8, [x1, #0x28]
str	x8, [x0, #0x28]
str	xzr, [x1, #0x28]
ret
___Block_byref_object_dispose_:
ldr	x0, [x0, #0x28]
___56-[CCUIMenuModuleViewController _leadingViewForMenuItem:]_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x0, #0x20]
ldr	x2, [x19, #0x28]
bl	_objc_msgSend$leadingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x19, #0x30]
ldr	x8, [x8, #0x8]
ldr	x1, [x8, #0x28]
str	x0, [x8, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7aa70 ; ⤵ 0x8
brk	#0xc471
0x1d4d7aa70:  ; loc_1d4d7aa70
-[CCUIMenuModuleViewController trailingImageForMenuItem:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
mov	x19, x0
mov	x0, x20
bl	_objc_msgSend$useTrailingCheckmarkLayout
cbz	w0, loc_1d4d7aaf8 ; ⤵ 0x58
mov	x0, x19
bl	_objc_msgSend$isSelected
cbz	w0, loc_1d4d7aaf8 ; ⤵ 0x4c
mov	x0, x20
bl	_objc_opt_class_stub
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x21
mov	x2, x23
bl	_objc_msgSend$checkmarkImageForPreferredContentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
b	loc_1d4d7aafc ; ⤵ 0x8
0x1d4d7aaf8:  ; loc_1d4d7aaf8
mov	x20, #0
0x1d4d7aafc:  ; loc_1d4d7aafc
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ab24 ; ⤵ 0x8
brk	#0xc471
0x1d4d7ab24:  ; loc_1d4d7ab24
-[CCUIMenuModuleViewController trailingViewForMenuItem:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x0
mov	x19, x0
bl	_objc_msgSend$isBusy
cbz	w0, loc_1d4d7ac00 ; ⤵ 0xb0
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xa04] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._identiferToActivityIndicatorView
ldr	x20, [x21, x24]
mov	x0, x19
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbnz	x20, loc_1d4d7abd0 ; ⤵ 0x48
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed8] ; UIActivityIndicatorView
bl	_objc_alloc_stub
mov	w2, #0x1
bl	_objc_msgSend$initWithActivityIndicatorStyle:
mov	x20, x0
bl	_objc_msgSend$startAnimating
ldr	x22, [x21, x24]
mov	x0, x19
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x20
mov	x3, x23
bl	_objc_msgSend$setObject:forKey:
0x1d4d7abd0:  ; loc_1d4d7abd0
ldr	x21, [x21, x24]
mov	x0, x19
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
b	loc_1d4d7ac40 ; ⤵ 0x44
0x1d4d7ac00:  ; loc_1d4d7ac00
mov	x0, x21
mov	x2, x19
bl	_objc_msgSend$trailingImageForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x0, loc_1d4d7ac3c ; ⤵ 0x28
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe40] ; UIImageView
bl	_objc_alloc_stub
mov	x2, x20
bl	_objc_msgSend$initWithImage:
mov	x21, x0
mov	w2, #0x4
bl	_objc_msgSend$setContentMode:
b	loc_1d4d7ac40 ; ⤵ 0x8
0x1d4d7ac3c:  ; loc_1d4d7ac3c
mov	x21, #0
0x1d4d7ac40:  ; loc_1d4d7ac40
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ac6c ; ⤵ 0x8
brk	#0xc471
0x1d4d7ac6c:  ; loc_1d4d7ac6c
-[CCUIMenuModuleViewController _trailingViewForMenuItem:]:
sub	sp, sp, #0xa0
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x20, x0
mov	x19, x0
add	x8, sp, #0x40
stp	xzr, x8, [sp, #0x40]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x8b0]
str	d0, [sp, #0x50]
add	x9, x8, #0x18
adrp	x16, 0x1d4d7a000
add	x16, x16, #0xa0c ; ___Block_byref_object_copy_
pacia	x16, x9
str	x16, [sp, #0x58]
add	x8, x8, #0x20
adrp	x16, 0x1d4d7a000
add	x16, x16, #0xa1c ; ___Block_byref_object_dispose_
pacia	x16, x8
stp	x16, xzr, [sp, #0x60]
bl	_objc_msgSend$isPlaceholder
tbnz	w0, #0, loc_1d4d7ad4c ; ⤵ 0x78
adrp	x8, 0x1f3b09000
ldr	x21, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7a000
add	x16, x16, #0xdb4 ; ___57-[CCUIMenuModuleViewController _trailingViewForMenuItem:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x810 ; data_1f3aff810 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
add	x8, sp, #0x40
str	x8, [sp, #0x38]
str	x20, [sp, #0x28]
str	x0, [sp, #0x30]
add	x2, sp, #0x8
mov	x0, x21
bl	_objc_msgSend$performWithoutAnimation:
ldr	x8, [sp, #0x30]
0x1d4d7ad4c:  ; loc_1d4d7ad4c
ldr	x8, [sp, #0x48]
ldr	x8, [x8, #0x28]
mov	x20, x0
add	x0, sp, #0x40
mov	w1, #0x8
bl	__Block_object_dispose_stub
ldr	x8, [sp, #0x68]
mov	x0, x20
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
add	sp, sp, #0xa0
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ad98 ; ⤵ 0x8
brk	#0xc471
0x1d4d7ad98:  ; loc_1d4d7ad98
mov	x19, x0
add	x0, sp, #0x40
mov	w1, #0x8
bl	__Block_object_dispose_stub
mov	x0, x19
bl	__Unwind_Resume_stub
___57-[CCUIMenuModuleViewController _trailingViewForMenuItem:]_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x0, #0x20]
ldr	x2, [x19, #0x28]
bl	_objc_msgSend$trailingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x19, #0x30]
ldr	x8, [x8, #0x8]
ldr	x1, [x8, #0x28]
str	x0, [x8, #0x28]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ae00 ; ⤵ 0x8
brk	#0xc471
0x1d4d7ae00:  ; loc_1d4d7ae00
-[CCUIMenuModuleViewController menuItemCount]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
ldr	x0, [x0, x8]
b	_objc_msgSend$count
-[CCUIMenuModuleViewController actionsCount]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
ldr	x0, [x0, x8]
b	_objc_msgSend$count
-[CCUIMenuModuleViewController removeAllActions]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d7a000
add	x16, x16, #0xe9c ; ___48-[CCUIMenuModuleViewController removeAllActions]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___48-[CCUIMenuModuleViewController removeAllActions]_block_invoke:
sub	sp, sp, #0x120
stp	x28, x27, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
movi	v0.2d, #0
stp	q0, q0, [sp]
stp	q0, q0, [sp, #0x20]
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x8, x9]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7af80 ; ⤵ 0x78
mov	x21, x0
ldr	x8, [sp, #0x10]
ldr	x23, [x8]
0x1d4d7af18:  ; loc_1d4d7af18
mov	x24, #0
0x1d4d7af1c:  ; loc_1d4d7af1c
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d7af34 ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d7af34:  ; loc_1d4d7af34
ldr	x8, [sp, #0x8]
ldr	x0, [x8, x24, lsl #0x3]
bl	_objc_msgSend$removeFromSuperview
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$setNeedsLayout
add	x24, x24, #0x1
cmp	x21, x24
b.ne	loc_1d4d7af1c ; ⤴ -0x44
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d7af18 ; ⤴ -0x64
0x1d4d7af80:  ; loc_1d4d7af80
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
ldr	x0, [x8, x9]
bl	_objc_msgSend$removeAllObjects
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d7afcc ; ⤵ 0x20
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
add	sp, sp, #0x120
retab
0x1d4d7afcc:  ; loc_1d4d7afcc
-[CCUIMenuModuleViewController _updatePreferredContentSize]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$isExpanded
cbz	w0, loc_1d4d7b04c ; ⤵ 0x60
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentWidth
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentHeightWithWidth:
fmov	d9, d0
mov	x0, x19
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b048 ; ⤵ 0x8
brk	#0xc471
0x1d4d7b048:  ; loc_1d4d7b048
b	_objc_msgSend$setPreferredContentSize:
0x1d4d7b04c:  ; loc_1d4d7b04c
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]:
sub	sp, sp, #0x120
stp	d9, d8, [sp, #0xc0]
stp	x28, x27, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
mov	x21, x3
mov	x20, x0
mov	x19, x0
mov	x22, x0
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
bl	j__dispatch_assert_queue$V2
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xee0] ; CCUIMenuModuleItem
bl	_objc_alloc_stub
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xee8] ; NSUUID
bl	_objc_msgSend$UUID
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$UUIDString
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x21
mov	x2, x19
mov	x3, x24
mov	x4, x22
bl	_objc_msgSend$initWithTitle:identifier:handler:
mov	x21, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x0, [x20, x8]
cbz	x0, loc_1d4d7b1a4 ; ⤵ 0xa0
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x1, x19
bl	_BSEqualStrings_stub
mov	x24, x0
adrp	x8, 0x1f3b09000
ldr	x22, [x8, #0xdf8] ; UIView
cbz	w24, loc_1d4d7b260 ; ⤵ 0x124
add	x8, sp, #0x38
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x38]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x40]
add	x9, x8, #0x10
adrp	x10, 0x1f3aff000
add	x10, x10, #0x748 ; data_1f3aff748 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d7b000
add	x16, x16, #0x4c0 ; ___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke_3
pacia	x16, x9
stp	x16, x10, [sp, #0x48]
str	x20, [sp, #0x58]
add	x23, x8, #0x28
str	x0, [sp, #0x60]
add	x2, sp, #0x38
mov	x0, x22
bl	_objc_msgSend$performWithoutAnimation:
b	loc_1d4d7b2c8 ; ⤵ 0x128
0x1d4d7b1a4:  ; loc_1d4d7b1a4
adrp	x24, 0x1f3b09000
ldr	x22, [x24, #0xdf8] ; UIView
sub	x8, fp, #0x80
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
stur	x16, [fp, #-0x80]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
stur	d8, [fp, #-0x78]
add	x9, x8, #0x10
adrp	x10, 0x1f3aff000
add	x10, x10, #0x748 ; data_1f3aff748 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d7b000
add	x16, x16, #0x300 ; ___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke
pacia	x16, x9
stp	x16, x10, [fp, #-0x70]
stur	x20, [fp, #-0x60]
add	x23, x8, #0x28
stur	x0, [fp, #-0x58]
sub	x2, fp, #0x80
mov	x0, x22
bl	_objc_msgSend$performWithoutAnimation:
ldr	x0, [x24, #0xdf8]
add	x8, sp, #0x68
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x68]
str	d8, [sp, #0x70]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7b000
add	x16, x16, #0x444 ; ___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x78]
str	x20, [sp, #0x88]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8a8] ; "333333\xd3?"
add	x2, sp, #0x68
b	loc_1d4d7b2c4 ; ⤵ 0x68
0x1d4d7b260:  ; loc_1d4d7b260
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x9, x8, #0x10
adrp	x10, 0x1f3aff000
add	x10, x10, #0x748 ; data_1f3aff748 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d7b000
add	x16, x16, #0x4d4 ; ___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke_4
pacia	x16, x9
stp	x16, x10, [sp, #0x18]
str	x20, [sp, #0x28]
add	x23, x8, #0x28
str	x0, [sp, #0x30]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8a8] ; "333333\xd3?"
add	x2, sp, #0x8
mov	x0, x22
0x1d4d7b2c4:  ; loc_1d4d7b2c4
bl	_objc_msgSend$animateWithDuration:animations:
0x1d4d7b2c8:  ; loc_1d4d7b2c8
ldr	x8, [x23]
mov	x0, x20
bl	_objc_msgSend$_updatePreferredContentSize
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
ldp	d9, d8, [sp, #0xc0]
add	sp, sp, #0x120
retab
___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xef0] ; CCUIMenuModuleItemView
bl	_objc_alloc_stub
ldr	x2, [x19, #0x28]
bl	_objc_msgSend$initWithMenuItem:
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x21, [x9, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x9, [x8, x21]
str	x0, [x8, x21]
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
mov	w2, #0
bl	_objc_msgSend$setSeparatorVisible:
ldr	x0, [x19, #0x20]
ldr	x20, [x0, x21]
bl	_objc_msgSend$preferredExpandedContentWidth
mov	x0, x20
bl	_objc_msgSend$setPreferredMaxLayoutWidth:
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa0c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._transformView
ldr	x0, [x8, x9]
ldr	x2, [x8, x21]
bl	_objc_msgSend$addSubview:
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa2c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentView
ldr	x9, [x8, x9]
cbz	x9, loc_1d4d7b3ec ; ⤵ 0x54
adrp	x9, 0x1e90d0000
ldrsw	x21, [x9, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
ldr	x0, [x8, x21]
bl	_objc_msgSend$superview
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x22, [x9, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x23, [x8, x22]
cmp	x20, x23
b.eq	loc_1d4d7b3ec ; ⤵ 0x20
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x22]
ldr	x2, [x8, x21]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
ldr	x3, [x8, x9]
bl	_objc_msgSend$insertSubview:belowSubview:
0x1d4d7b3ec:  ; loc_1d4d7b3ec
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$layoutIfNeeded
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b440 ; ⤵ 0x8
brk	#0xc471
0x1d4d7b440:  ; loc_1d4d7b440
___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke_2:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
mov	w10, #0x1
strb	w10, [x8, x9]
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$layoutIfNeeded
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b4bc ; ⤵ 0x8
brk	#0xc471
0x1d4d7b4bc:  ; loc_1d4d7b4bc
___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke_3:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldp	x9, x2, [x0, #0x20]
ldr	x0, [x9, x8]
b	_objc_msgSend$setMenuItem:
___61-[CCUIMenuModuleViewController setFooterButtonTitle:handler:]_block_invoke_4:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldp	x9, x2, [x0, #0x20]
ldr	x0, [x9, x8]
bl	_objc_msgSend$setMenuItem:
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$layoutIfNeeded
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b54c ; ⤵ 0x8
brk	#0xc471
0x1d4d7b54c:  ; loc_1d4d7b54c
-[CCUIMenuModuleViewController removeFooterButton]:
sub	sp, sp, #0x70
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x0
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
bl	j__dispatch_assert_queue$V2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x8, [x19, x8]
cbz	x8, loc_1d4d7b628 ; ⤵ 0xa8
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x28
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x28]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x30]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d7b000
add	x16, x16, #0x668 ; ___50-[CCUIMenuModuleViewController removeFooterButton]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x38]
str	x19, [sp, #0x48]
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7b000
add	x16, x16, #0x6e0 ; ___50-[CCUIMenuModuleViewController removeFooterButton]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x838 ; data_1f3aff838 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x10]
str	x19, [sp, #0x20]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8a8] ; "333333\xd3?"
add	x2, sp, #0x28
mov	x3, sp
bl	_objc_msgSend$animateWithDuration:animations:completion:
0x1d4d7b628:  ; loc_1d4d7b628
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa2c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentView
ldr	x8, [x19, x8]
cbz	x8, loc_1d4d7b658 ; ⤵ 0x24
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa40] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentViewScrolls
ldrb	w8, [x19, x8]
cbnz	w8, loc_1d4d7b658 ; ⤵ 0x14
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
ldr	x0, [x19, x8]
bl	_objc_msgSend$removeFromSuperview
0x1d4d7b658:  ; loc_1d4d7b658
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
add	sp, sp, #0x70
retab
___50-[CCUIMenuModuleViewController removeFooterButton]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
strb	wzr, [x8, x9]
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$layoutIfNeeded
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b6dc ; ⤵ 0x8
brk	#0xc471
0x1d4d7b6dc:  ; loc_1d4d7b6dc
___50-[CCUIMenuModuleViewController removeFooterButton]_block_invoke_2:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x20, [x9, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x0, [x8, x20]
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x19, #0x20]
ldr	x9, [x8, x20]
str	xzr, [x8, x20]
ldr	x0, [x19, #0x20]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b734 ; ⤵ 0x8
brk	#0xc471
0x1d4d7b734:  ; loc_1d4d7b734
b	_objc_msgSend$_updatePreferredContentSize
-[CCUIMenuModuleViewController headerHeight]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentWidth
fcmp	d8, d0
fcsel	d0, d0, d8, mi
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b79c ; ⤵ 0x8
brk	#0xc471
0x1d4d7b79c:  ; loc_1d4d7b79c
b	_objc_msgSend$headerHeightForWidth:
-[CCUIMenuModuleViewController headerHeightForWidth:]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x0, [x0, x21]
bl	_objc_msgSend$frame
bl	_CGRectIsEmpty_stub
cbz	w0, loc_1d4d7b7e0 ; ⤵ 0xc
mov	x0, x19
bl	_objc_msgSend$_setupTitleLabel
0x1d4d7b7e0:  ; loc_1d4d7b7e0
ldr	x20, [x19, x21]
mov	x0, x19
fmov	d0, d8
bl	_objc_msgSend$_titleWidthForContainerWidth:
movi	d1, #0
mov	x0, x20
bl	_objc_msgSend$sizeThatFits:
fmov	d8, d1
ldr	x0, [x19, x21]
bl	_objc_msgSend$_firstLineBaselineOffsetFromBoundsTop
fsub	d8, d8, d0
ldr	x0, [x19, x21]
bl	_objc_msgSend$_baselineOffsetFromBottom
fsub	d8, d8, d0
mov	x0, x19
bl	_objc_msgSend$hasGlyph
cbz	w0, loc_1d4d7b878 ; ⤵ 0x58
mov	x0, x19
bl	_objc_msgSend$_shouldHideGlyphForLimitedContentSizeCategory
cmp	w0, #0
mov	x8, #0x404d000000000000  ;= 58
fmov	d0, x8
fmov	d1, #10.00000000
fcsel	d9, d1, d0, ne
ldr	x0, [x19, x21]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, #18.00000000
bl	_objc_msgSend$_scaledValueForValue:
fadd	d0, d9, d0
fadd	d0, d8, d0
fmov	d1, #21.00000000
fadd	d0, d0, d1
movi	d1, #0
bl	_UIRoundToScale_stub
fmov	d8, d0
b	loc_1d4d7b898 ; ⤵ 0x24
0x1d4d7b878:  ; loc_1d4d7b878
ldr	x0, [x19, x21]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x788]
bl	_objc_msgSend$_scaledValueForValue:
fadd	d8, d8, d0
0x1d4d7b898:  ; loc_1d4d7b898
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x0, [x19, x21]
bl	_objc_msgSend$text
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x20, loc_1d4d7b908 ; ⤵ 0x50
ldr	x0, [x19, x21]
bl	_objc_msgSend$frame
bl	_CGRectIsEmpty_stub
cbz	w0, loc_1d4d7b8d4 ; ⤵ 0xc
mov	x0, x19
bl	_objc_msgSend$_setupSubtitleLabel
0x1d4d7b8d4:  ; loc_1d4d7b8d4
ldr	x0, [x19, x21]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, #5.00000000
bl	_objc_msgSend$_scaledValueForValue:
fmov	d9, d0
ldr	x0, [x19, x21]
bl	_objc_msgSend$frame
bl	_CGRectGetHeight_stub
fadd	d0, d9, d0
fadd	d8, d8, d0
0x1d4d7b908:  ; loc_1d4d7b908
fmov	d0, d8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
retab
-[CCUIMenuModuleViewController contentView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x0, [x19, x8]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7b95c ; ⤵ 0x8
brk	#0xc471
0x1d4d7b95c:  ; loc_1d4d7b95c
-[CCUIMenuModuleViewController hasFooterButton]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x8, [x0, x8]
cmp	x8, #0
cset	w0, ne
ret
-[CCUIMenuModuleViewController setCustomContentView:]:
sub	sp, sp, #0x60
stp	d9, d8, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x20, x2
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa2c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentView
add	x21, x19, x8
ldr	x0, [x21]
cmp	x0, x1
b.eq	loc_1d4d7bb14 ; ⤵ 0x158
adrp	x22, 0x1e90d0000
str	x1, [sp, #0x8]
cbz	x0, loc_1d4d7b9e8 ; ⤵ 0x20
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x21]
str	xzr, [x21]
ldr	x1, [sp, #0x8]
ldrsw	x8, [x22, #0xa40]
strb	wzr, [x19, x8]
0x1d4d7b9e8:  ; loc_1d4d7b9e8
cbz	x1, loc_1d4d7bab4 ; ⤵ 0xcc
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x19, x8]
bl	_objc_msgSend$removeFromSuperview
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
ldr	x0, [x19, x23]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$addSubview:
mov	x0, x21
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentWidth
mov	x0, x19
bl	_objc_msgSend$scrollViewContentHeightForWidth:
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentHeight
fmov	d9, d0
mov	x0, x19
bl	_objc_msgSend$headerHeight
fsub	d0, d9, d0
fcmp	d8, d0
cset	w8, gt
ldrsw	x9, [x22, #0xa40]
strb	w8, [x19, x9]
b.gt	loc_1d4d7ba6c ; ⤵ 0x14
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
ldrb	w8, [x19, x8]
cbz	w8, loc_1d4d7bb00 ; ⤵ 0x98
0x1d4d7ba6c:  ; loc_1d4d7ba6c
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
ldr	x0, [x19, x21]
bl	_objc_msgSend$superview
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x24, [x19, x22]
cmp	x20, x24
ldr	x1, [sp, #0x8]
b.eq	loc_1d4d7bb14 ; ⤵ 0x78
ldr	x0, [x19, x22]
ldr	x2, [x19, x21]
ldr	x3, [x19, x23]
bl	_objc_msgSend$insertSubview:belowSubview:
b	loc_1d4d7bb10 ; ⤵ 0x60
0x1d4d7bab4:  ; loc_1d4d7bab4
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
ldr	x0, [x19, x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x2, [x19, x8]
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x0, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
ldr	x2, [x19, x8]
ldr	x3, [x19, x20]
bl	_objc_msgSend$insertSubview:belowSubview:
ldr	x1, [sp, #0x8]
ldrsw	x8, [x22, #0xa40]
strb	wzr, [x19, x8]
b	loc_1d4d7bb14 ; ⤵ 0x18
0x1d4d7bb00:  ; loc_1d4d7bb00
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
ldr	x0, [x19, x8]
bl	_objc_msgSend$removeFromSuperview
0x1d4d7bb10:  ; loc_1d4d7bb10
ldr	x1, [sp, #0x8]
0x1d4d7bb14:  ; loc_1d4d7bb14
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x60
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7bb3c ; ⤵ 0x8
brk	#0xc471
0x1d4d7bb3c:  ; loc_1d4d7bb3c
___43-[CCUIMenuModuleViewController viewDidLoad]_block_invoke:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x1
mov	x20, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa50] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._platterMaterialView
ldr	x0, [x8, x9]
mov	x2, x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
cbz	x0, loc_1d4d7bbec ; ⤵ 0x70
str	x0, [sp, #0x8]
ldr	x8, [x20, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x22, [x9, #0xa54] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._categoriesToVisualStylingProviders
ldr	x21, [x8, x22]
cbnz	x21, loc_1d4d7bbbc ; ⤵ 0x28
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed0] ; NSMutableDictionary
bl	_objc_alloc_init_stub
ldr	x8, [x20, #0x20]
ldr	x9, [x8, x22]
str	x0, [x8, x22]
ldr	x8, [x20, #0x20]
ldr	x21, [x8, x22]
0x1d4d7bbbc:  ; loc_1d4d7bbbc
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde8] ; NSNumber
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x21
ldr	x2, [sp, #0x8]
mov	x3, x19
bl	_objc_msgSend$setObject:forKey:
ldr	x0, [sp, #0x8]
0x1d4d7bbec:  ; loc_1d4d7bbec
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7bc0c ; ⤵ 0x8
brk	#0xc471
0x1d4d7bc0c:  ; loc_1d4d7bc0c
-[CCUIMenuModuleViewController viewWillLayoutSubviews]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181aec000
add	x1, x8, #0x923 ; viewWillLayoutSubviews
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_setupTitleLabel
mov	x0, x19
bl	_objc_msgSend$_setupSubtitleLabel
mov	x0, x19
bl	_objc_msgSend$_layoutViewSubviews
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIMenuModuleViewController _layoutViewSubviews]:
stp	d11, d10, [sp, #-0x50]!
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x19
fmov	d0, d10
fmov	d1, d11
bl	_objc_msgSend$_layoutGlyphViewForSize:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa50] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._platterMaterialView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentWidth
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentHeight
fmov	d9, d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa68] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._forceLimitContentSizeCategory
ldrb	w8, [x19, x8]
cbnz	w8, loc_1d4d7bd88 ; ⤵ 0x84
mov	x0, x19
bl	_objc_msgSend$isExpanded
cbz	w0, loc_1d4d7bd88 ; ⤵ 0x78
mov	x0, x19
bl	_objc_msgSend$_aggregateModuleHeight
fcmp	d0, d9
b.le	loc_1d4d7bd88 ; ⤵ 0x68
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$_setForceLimitContentSizeCategory:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x20, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$_titleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x20, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$_subtitleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
0x1d4d7bd88:  ; loc_1d4d7bd88
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutTransformViewForSize:
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutTitleLabelForSize:
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutSubtitleLabelForSize:
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutBusyIndicatorForSize:
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutHeaderSeparatorForSize:
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutContentViewForSize:
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutFooterSeparatorForSize:
mov	x0, x19
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$_layoutFooterButtonForSize:
mov	x0, x19
bl	_objc_msgSend$isExpanded
mov	x2, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7be3c ; ⤵ 0x8
brk	#0xc471
0x1d4d7be3c:  ; loc_1d4d7be3c
b	_objc_msgSend$_fadeViewsForExpandedState:
-[CCUIMenuModuleViewController viewWillTransitionToSize:withTransitionCoordinator:]:
sub	sp, sp, #0x80
stp	d9, d8, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
fmov	d8, d1
fmov	d9, d0
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp, #0x30]
adrp	x8, 0x1824ac000
add	x20, x8, #0x4a3 ; viewWillTransitionToSize:withTransitionCoordinator:
mov	x21, x0
add	x0, sp, #0x30
mov	x1, x20
fmov	d0, d9
fmov	d1, d8
mov	x2, x21
bl	_objc_msgSendSuper2_stub
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7b000
add	x16, x16, #0xf10 ; ___83-[CCUIMenuModuleViewController viewWillTransitionToSize:withTransitionCoordinator:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x888 ; data_1f3aff888 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x21
mov	x3, #0
bl	_objc_msgSend$animateAlongsideTransition:completion:
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
add	sp, sp, #0x80
retab
___83-[CCUIMenuModuleViewController viewWillTransitionToSize:withTransitionCoordinator:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_layoutViewSubviews
-[CCUIMenuModuleViewController viewDidMoveToWindow:shouldAppearOrDisappear:]:
sub	sp, sp, #0x60
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181d44000
add	x1, x8, #0x3a3 ; viewDidMoveToWindow:shouldAppearOrDisappear:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
cbz	x20, loc_1d4d7c0fc ; ⤵ 0x1a0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa4c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldProvideOwnPlatter
ldrb	w8, [x19, x8]
cbnz	w8, loc_1d4d7c0fc ; ⤵ 0x190
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	w2, #0x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xa54] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._categoriesToVisualStylingProviders
ldr	x0, [x19, x24]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xb08 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cmp	x0, x20
b.eq	loc_1d4d7c064 ; ⤵ 0xac
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x2, [x19, x25]
mov	x0, x21
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
adrp	x8, 0x1e90d0000
ldrsw	x26, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x2, [x19, x26]
mov	x0, x21
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xa58] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._headerSeparatorView
ldr	x2, [x19, x23]
mov	x0, x21
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa5c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerSeparatorView
ldr	x2, [x19, x22]
mov	x0, x21
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
cbz	x20, loc_1d4d7c064 ; ⤵ 0x58
ldr	x0, [x19, x24]
adrp	x3, 0x1f3b0b000
add	x3, x3, #0xb08 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
mov	x2, x20
bl	_objc_msgSend$setObject:forKey:
ldr	x2, [x19, x25]
mov	x0, x20
mov	x3, #0
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x2, [x19, x26]
mov	x0, x20
mov	w3, #0x1
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x2, [x19, x23]
mov	x0, x20
mov	w3, #0x5
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x2, [x19, x22]
mov	x0, x20
mov	w3, #0x5
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
0x1d4d7c064:  ; loc_1d4d7c064
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	w2, #0x2
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	x0, [x19, x24]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xb20 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
cmp	x0, x22
b.eq	loc_1d4d7c0ec ; ⤵ 0x48
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
ldr	x2, [x19, x25]
mov	x0, x23
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
cbz	x22, loc_1d4d7c0ec ; ⤵ 0x30
ldr	x0, [x19, x24]
adrp	x3, 0x1f3b0b000
add	x3, x3, #0xb20 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
mov	x2, x22
bl	_objc_msgSend$setObject:forKey:
ldr	x2, [x19, x25]
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x310 ; "moduleListTint"
mov	x0, x22
mov	x4, #0
bl	_objc_msgSend$_automaticallyUpdateView:withStyleNamed:andObserverBlock:
0x1d4d7c0ec:  ; loc_1d4d7c0ec
0x1d4d7c0fc:  ; loc_1d4d7c0fc
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
add	sp, sp, #0x60
retab
-[CCUIMenuModuleViewController _canShowWhileLocked]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_opt_class_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf20] ; CCUIMenuModuleViewController
bl	_objc_opt_class_stub
cmp	x19, x0
cset	w0, eq
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleViewController setTitle:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181a7f000
add	x20, x8, #0x7a3 ; setTitle:
mov	x21, x0
mov	x0, sp
mov	x1, x20
mov	x2, x21
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x0, [x19, x8]
mov	x2, x21
bl	_objc_msgSend$setText:
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIMenuModuleViewController setSubtitle:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa6c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitle
add	x0, x0, x8
mov	x1, x2
bl	j__objc_storeStrong
mov	x2, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x0, [x20, x8]
bl	_objc_msgSend$setText:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7c230 ; ⤵ 0x8
brk	#0xc471
0x1d4d7c230:  ; loc_1d4d7c230
-[CCUIMenuModuleViewController scrollToTop:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
ldr	x0, [x0, x8]
movi	d0, #0
movi	d1, #0
b	_objc_msgSend$setContentOffset:animated:
-[CCUIMenuModuleViewController _maximumHeight]:
stp	d9, d8, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_CCUIExpandedModuleEdgeInsets
fmov	d8, d0
fmov	d9, d2
bl	_CCUIScreenBounds
bl	_CGRectGetHeight_stub
fsub	d0, d0, d8
fsub	d0, d0, d9
ldp	fp, lr, [sp, #0x10]
ldp	d9, d8, [sp], #0x20
retab
-[CCUIMenuModuleViewController _desiredExpandedHeight]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$preferredExpandedContentWidth
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7c2b8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7c2b8:  ; loc_1d4d7c2b8
b	_objc_msgSend$preferredExpandedContentHeightWithWidth:
-[CCUIMenuModuleViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:]:
mov	w0, #0x1
ret
-[CCUIMenuModuleViewController contentModuleWillTransitionToExpandedContentMode:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa64] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._feedbackGenerator
ldr	x0, [x0, x8]
cbz	w2, loc_1d4d7c2d8 ; ⤵ 0x8
b	_objc_msgSend$userInteractionStarted
0x1d4d7c2d8:  ; loc_1d4d7c2d8
b	_objc_msgSend$userInteractionEnded
-[CCUIMenuModuleViewController preferredExpandedContentWidth]:
b	_CCUIDefaultExpandedContentModuleWidth
-[CCUIMenuModuleViewController preferredExpandedContentHeight]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$_maximumHeight
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$_desiredExpandedHeight
fcmp	d8, d0
fcsel	d0, d8, d0, mi
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleViewController preferredExpandedContentHeightWithWidth:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d8, d0
mov	x19, x0
bl	_objc_msgSend$headerHeightForWidth:
fmov	d9, d0
mov	x0, x19
fmov	d0, d8
bl	_objc_msgSend$scrollViewContentHeightForWidth:
fadd	d8, d9, d0
mov	x0, x19
bl	_objc_msgSend$_footerHeight
fadd	d8, d8, d0
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
fmov	d0, d8
bl	_UIRoundToViewScale_stub
fmov	d8, d0
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleViewController willTransitionToExpandedContentMode:]:
sub	sp, sp, #0x60
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [fp, #-0x20]
adrp	x8, 0x181b93000
add	x1, x8, #0x7b7 ; willTransitionToExpandedContentMode:
sub	x0, fp, #0x20
bl	_objc_msgSendSuper2_stub
tbnz	w20, #0, loc_1d4d7c3dc ; ⤵ 0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa70] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._allowsMenuInteraction
strb	wzr, [x19, x8]
0x1d4d7c3dc:  ; loc_1d4d7c3dc
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6f8 ; data_1f3aff6f8 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d7c000
add	x16, x16, #0x460 ; ___68-[CCUIMenuModuleViewController willTransitionToExpandedContentMode:]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x10]
str	x19, [sp, #0x20]
strb	w20, [sp, #0x28]
mov	x2, sp
bl	_objc_msgSend$performWithoutAnimation:
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$_setRootViewClipsToBounds:
mov	x0, x19
mov	w2, #0
bl	_objc_msgSend$_setTransformViewClipsToBounds:
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
add	sp, sp, #0x60
retab
___68-[CCUIMenuModuleViewController willTransitionToExpandedContentMode:]_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	w2, #0
bl	_objc_msgSend$setHighlighted:
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldrb	w8, [x19, #0x28]
cmp	w8, #0
cset	w2, eq
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
ldr	x0, [x8, x9]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f0] ; __got._CGPointZero
ldp	d0, d1, [x8]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7c4e8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7c4e8:  ; loc_1d4d7c4e8
b	_objc_msgSend$setContentOffset:
-[CCUIMenuModuleViewController didTransitionToExpandedContentMode:]:
sub	sp, sp, #0x60
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [fp, #-0x20]
adrp	x8, 0x181b75000
add	x1, x8, #0x1b7 ; didTransitionToExpandedContentMode:
sub	x0, fp, #0x20
bl	_objc_msgSendSuper2_stub
cbz	w20, loc_1d4d7c554 ; ⤵ 0x30
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa70] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._allowsMenuInteraction
mov	w9, #0x1
strb	w9, [x19, x8]
mov	x0, x19
mov	w2, #0
bl	_objc_msgSend$_setRootViewClipsToBounds:
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$_setTransformViewClipsToBounds:
b	loc_1d4d7c5ac ; ⤵ 0x5c
0x1d4d7c554:  ; loc_1d4d7c554
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7c000
add	x16, x16, #0x5bc ; ___67-[CCUIMenuModuleViewController didTransitionToExpandedContentMode:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d7c5ac:  ; loc_1d4d7c5ac
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
add	sp, sp, #0x60
retab
___67-[CCUIMenuModuleViewController didTransitionToExpandedContentMode:]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x2, 0x1f3aff000
ldr	x2, [x2, #0x5b0] ; __got.___NSArray0__struct
b	_objc_msgSend$setMenuItems:
-[CCUIMenuModuleViewController shouldBeginTransitionToExpandedContentModule]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$menuItemCount
cbz	x0, loc_1d4d7c5f0 ; ⤵ 0xc
mov	w0, #0x1
b	loc_1d4d7c604 ; ⤵ 0x18
0x1d4d7c5f0:  ; loc_1d4d7c5f0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa2c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentView
ldr	x8, [x19, x8]
cmp	x8, #0
cset	w0, ne
0x1d4d7c604:  ; loc_1d4d7c604
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleViewController viewForTouchContinuation]:
b	_objc_msgSend$view
-[CCUIMenuModuleViewController setGlyphImage:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181a9e000
add	x1, x8, #0x5a3 ; setGlyphImage:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateTitleFont
mov	x0, x19
bl	_objc_msgSend$_updateSubtitleFont
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIMenuModuleViewController setGlyphPackageDescription:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x98] ; CCUIMenuModuleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181a4e000
add	x1, x8, #0x1bf ; setGlyphPackageDescription:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateTitleFont
mov	x0, x19
bl	_objc_msgSend$_updateSubtitleFont
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIMenuModuleViewController _handleActionTapped:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa70] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._allowsMenuInteraction
ldrb	w8, [x19, x8]
cbz	w8, loc_1d4d7c75c ; ⤵ 0x74
str	x0, [sp, #0x8]
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$performAction
mov	x21, x0
ldr	x0, [sp, #0x8]
cbz	w21, loc_1d4d7c75c ; ⤵ 0x50
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa74] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentModuleContext
add	x20, x19, x8
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x21, x0
cbz	x21, loc_1d4d7c748 ; ⤵ 0x1c
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x19, x0
bl	_objc_msgSend$dismissModule
b	loc_1d4d7c758 ; ⤵ 0x14
0x1d4d7c748:  ; loc_1d4d7c748
mov	x0, x19
mov	w2, #0x1
mov	x3, #0
bl	_objc_msgSend$dismissViewControllerAnimated:completion:
0x1d4d7c758:  ; loc_1d4d7c758
ldr	x0, [sp, #0x8]
0x1d4d7c75c:  ; loc_1d4d7c75c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7c77c ; ⤵ 0x8
brk	#0xc471
0x1d4d7c77c:  ; loc_1d4d7c77c
-[CCUIMenuModuleViewController _fadeViewsForExpandedState:]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x0, [x0, x8]
cbz	w2, loc_1d4d7c844 ; ⤵ 0x9c
fmov	d8, #1.00000000
fmov	d0, #1.00000000
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x0, [x19, x8]
fmov	d0, #1.00000000
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa58] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._headerSeparatorView
ldr	x20, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
add	x21, x19, x8
ldr	x0, [x21]
bl	_objc_msgSend$bounds
bl	_CGRectIsEmpty_stub
eor	w8, w0, #0x1
ucvtf	d0, w8
mov	x0, x20
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa5c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerSeparatorView
ldr	x20, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$_shouldShowFooterSeparator
ucvtf	d0, w0
mov	x0, x20
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x0, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
ldr	b0, [x19, x8]
ucvtf	d0, d0
bl	_objc_msgSend$setAlpha:
b	loc_1d4d7c8c0 ; ⤵ 0x80
0x1d4d7c844:  ; loc_1d4d7c844
movi	d8, #0
movi	d0, #0
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x0, [x19, x8]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa58] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._headerSeparatorView
ldr	x0, [x19, x8]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa5c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerSeparatorView
ldr	x0, [x19, x8]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x0, [x19, x8]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x0, [x19, x8]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa08] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busyIndicatorView
add	x21, x19, x8
0x1d4d7c8c0:  ; loc_1d4d7c8c0
ldr	x0, [x21]
fmov	d0, d8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7c8e8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7c8e8:  ; loc_1d4d7c8e8
b	_objc_msgSend$setAlpha:
-[CCUIMenuModuleViewController _layoutTransformViewForSize:]:
sub	sp, sp, #0xc0
stp	d13, d12, [sp, #0x60]
stp	d11, d10, [sp, #0x70]
stp	d9, d8, [sp, #0x80]
stp	x22, x21, [sp, #0x90]
stp	x20, x19, [sp, #0xa0]
stp	fp, lr, [sp, #0xb0]
add	fp, sp, #0xb0
fmov	d12, d1
fmov	d13, d0
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x19
bl	_objc_msgSend$isExpanded
tbz	w0, #0, loc_1d4d7c978 ; ⤵ 0x30
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xa0c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._transformView
ldr	x0, [x19, x21]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4e8] ; __got._CGAffineTransformIdentity
ldp	q0, q1, [x8]
stp	q0, q1, [sp]
ldr	q0, [x8, #0x20]
str	q0, [sp, #0x20]
mov	x2, sp
b	loc_1d4d7c9c8 ; ⤵ 0x54
0x1d4d7c978:  ; loc_1d4d7c978
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetWidth_stub
fdiv	d13, d0, d13
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetHeight_stub
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xa0c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._transformView
ldr	x20, [x19, x21]
fdiv	d1, d0, d12
add	x8, sp, #0x30
fmov	d0, d13
bl	_CGAffineTransformMakeScale_stub
add	x2, sp, #0x30
mov	x0, x20
0x1d4d7c9c8:  ; loc_1d4d7c9c8
bl	_objc_msgSend$setTransform:
ldr	x0, [x19, x21]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
ldp	fp, lr, [sp, #0xb0]
ldp	x20, x19, [sp, #0xa0]
ldp	x22, x21, [sp, #0x90]
ldp	d9, d8, [sp, #0x80]
ldp	d11, d10, [sp, #0x70]
ldp	d13, d12, [sp, #0x60]
add	sp, sp, #0xc0
retab
-[CCUIMenuModuleViewController _layoutGlyphViewForSize:]:
sub	sp, sp, #0x50
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$isExpanded
fmov	d0, #1.00000000
cbz	w0, loc_1d4d7ca60 ; ⤵ 0x24
mov	x0, x19
bl	_objc_msgSend$_shouldHideGlyphForLimitedContentSizeCategory
movi	d0, #0
tbnz	w0, #0, loc_1d4d7ca60 ; ⤵ 0x14
mov	x0, x19
bl	_objc_msgSend$hideGlyphInHeader
eor	w8, w0, #0x1
ucvtf	d0, w8
0x1d4d7ca60:  ; loc_1d4d7ca60
mov	x0, x20
bl	_objc_msgSend$setAlpha:
mov	x0, x19
bl	_objc_msgSend$isExpanded
cbz	w0, loc_1d4d7caf4 ; ⤵ 0x80
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
bl	_CGRectGetWidth_stub
fmov	d1, #0.50000000
fmul	d8, d0, d1
fmov	d0, #-24.00000000
fadd	d0, d8, d0
mov	x8, #0x4048000000000000  ;= 48
fmov	d2, x8
fmov	d1, #10.00000000
movi	d4, #0
fmov	d3, d2
bl	_UIRectIntegralWithScale_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x19
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
b	loc_1d4d7cb24 ; ⤵ 0x34
0x1d4d7caf4:  ; loc_1d4d7caf4
mov	x0, x19
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$bounds
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$setFrame:
0x1d4d7cb24:  ; loc_1d4d7cb24
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7cb4c ; ⤵ 0x8
brk	#0xc471
0x1d4d7cb4c:  ; loc_1d4d7cb4c
-[CCUIMenuModuleViewController _layoutTitleLabelForSize:]:
sub	sp, sp, #0x50
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d2, [x10, #0x878]
str	d2, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d7c000
add	x16, x16, #0xbcc ; ___57-[CCUIMenuModuleViewController _layoutTitleLabelForSize:]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x8b0 ; data_1f3aff8b0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
stp	d0, d1, [sp, #0x30]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x40]
add	sp, sp, #0x50
retab
___57-[CCUIMenuModuleViewController _layoutTitleLabelForSize:]_block_invoke:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x22, [x9, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x0, [x8, x22]
bl	_objc_msgSend$frame
fmov	d8, d3
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$hasGlyph
mov	x8, x0
ldr	x0, [x19, #0x20]
cbz	w8, loc_1d4d7cc80 ; ⤵ 0x70
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$alpha
bl	_BSFloatIsZero_stub
cmp	w0, #0
mov	x8, #0x404d000000000000  ;= 58
fmov	d0, x8
fmov	d1, #10.00000000
fcsel	d9, d1, d0, ne
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x22]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
fmov	d0, #18.00000000
bl	_objc_msgSend$_scaledValueForValue:
fadd	d9, d9, d0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x22]
bl	_objc_msgSend$_firstLineBaselineOffsetFromBoundsTop
fsub	d0, d9, d0
movi	d1, #0
bl	_UIRoundToScale_stub
fmov	d9, d0
b	loc_1d4d7ccb0 ; ⤵ 0x34
0x1d4d7cc80:  ; loc_1d4d7cc80
ldr	x0, [x0, x22]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x8, #0x4044000000000000  ;= 40
fmov	d0, x8
bl	_objc_msgSend$_scaledValueForValue:
fmov	d9, d0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x22]
bl	_objc_msgSend$_firstLineBaselineOffsetFromBoundsTop
fsub	d9, d9, d0
0x1d4d7ccb0:  ; loc_1d4d7ccb0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x22]
ldr	d2, [x19, #0x28]
movi	d0, #0
fmov	d1, d9
fmov	d3, d8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ccec ; ⤵ 0x8
brk	#0xc471
0x1d4d7ccec:  ; loc_1d4d7ccec
b	_objc_msgSend$setFrame:
-[CCUIMenuModuleViewController _layoutSubtitleLabelForSize:]:
sub	sp, sp, #0x50
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d2, [x10, #0x878]
str	d2, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d7c000
add	x16, x16, #0xd6c ; ___60-[CCUIMenuModuleViewController _layoutSubtitleLabelForSize:]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x8b0 ; data_1f3aff8b0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
stp	d0, d1, [sp, #0x30]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x40]
add	sp, sp, #0x50
retab
___60-[CCUIMenuModuleViewController _layoutSubtitleLabelForSize:]_block_invoke:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x21, [x9, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x0, [x8, x21]
bl	_objc_msgSend$frame
fmov	d8, d3
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x0, [x8, x9]
bl	_objc_msgSend$frame
bl	_CGRectGetMaxY_stub
fmov	d9, d0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, #5.00000000
bl	_objc_msgSend$_scaledValueForValue:
fadd	d9, d9, d0
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x21]
ldr	d2, [x19, #0x28]
movi	d0, #0
fmov	d1, d9
fmov	d3, d8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ce18 ; ⤵ 0x8
brk	#0xc471
0x1d4d7ce18:  ; loc_1d4d7ce18
b	_objc_msgSend$setFrame:
-[CCUIMenuModuleViewController _layoutFooterButtonForSize:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d9, d1
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
ldrb	w8, [x0, x8]
adrp	x9, 0x1e90d0000
ldrsw	x20, [x9, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
cbz	w8, loc_1d4d7ce64 ; ⤵ 0x14
ldr	x0, [x19, x20]
bl	_objc_msgSend$intrinsicContentSize
fmov	d3, d1
b	loc_1d4d7ce68 ; ⤵ 0x8
0x1d4d7ce64:  ; loc_1d4d7ce64
movi	d3, #0
0x1d4d7ce68:  ; loc_1d4d7ce68
ldr	x0, [x19, x20]
fsub	d1, d9, d3
movi	d0, #0
fmov	d2, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ce94 ; ⤵ 0x8
brk	#0xc471
0x1d4d7ce94:  ; loc_1d4d7ce94
b	_objc_msgSend$setFrame:
-[CCUIMenuModuleViewController _layoutBusyIndicatorForSize:]:
sub	sp, sp, #0x50
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa08] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busyIndicatorView
ldr	x8, [x0, x8]
cbz	x8, loc_1d4d7cf18 ; ⤵ 0x64
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d2, [x10, #0x878]
str	d2, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d7c000
add	x16, x16, #0xf24 ; ___60-[CCUIMenuModuleViewController _layoutBusyIndicatorForSize:]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x8b0 ; data_1f3aff8b0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
stp	d0, d1, [sp, #0x30]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d7cf18:  ; loc_1d4d7cf18
ldp	fp, lr, [sp, #0x40]
add	sp, sp, #0x50
retab
___60-[CCUIMenuModuleViewController _layoutBusyIndicatorForSize:]_block_invoke:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$frame
fmov	d8, d1
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe08] ; UIApplication
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceLayoutDirection
fmov	d9, #16.00000000
cmp	x0, #0x1
b.eq	loc_1d4d7cf90 ; ⤵ 0x18
ldr	d0, [x19, #0x28]
fmov	d1, #-16.00000000
fadd	d0, d0, d1
fmov	d1, #-25.00000000
fadd	d9, d0, d1
0x1d4d7cf90:  ; loc_1d4d7cf90
fmov	d0, #12.50000000
fadd	d1, d8, d0
fmov	d2, #25.00000000
fmov	d3, #25.00000000
movi	d4, #0
fmov	d0, d9
bl	_UIRectIntegralWithScale_stub
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa08] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busyIndicatorView
ldr	x0, [x8, x9]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7cfdc ; ⤵ 0x8
brk	#0xc471
0x1d4d7cfdc:  ; loc_1d4d7cfdc
b	_objc_msgSend$setFrame:
-[CCUIMenuModuleViewController _layoutHeaderSeparatorForSize:]:
sub	sp, sp, #0x50
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d2, [x10, #0x878]
str	d2, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d7d000
add	x16, x16, #0x5c ; ___62-[CCUIMenuModuleViewController _layoutHeaderSeparatorForSize:]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x8b0 ; data_1f3aff8b0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
stp	d0, d1, [sp, #0x30]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x40]
add	sp, sp, #0x50
retab
___62-[CCUIMenuModuleViewController _layoutHeaderSeparatorForSize:]_block_invoke:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
ldp	d0, d8, [x19, #0x28]
bl	_objc_msgSend$headerHeightForWidth:
fcmp	d8, d0
fcsel	d8, d8, d0, mi
ldr	d9, [x19, #0x28]
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$_separatorHeight
fmov	d3, d0
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xa58] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._headerSeparatorView
ldr	x0, [x8, x9]
movi	d0, #0
fmov	d1, d8
fmov	d2, d9
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7d0d0 ; ⤵ 0x8
brk	#0xc471
0x1d4d7d0d0:  ; loc_1d4d7d0d0
b	_objc_msgSend$setFrame:
-[CCUIMenuModuleViewController _layoutFooterSeparatorForSize:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d8, d1
fmov	d9, d0
mov	x19, x0
bl	_objc_msgSend$_footerHeight
fsub	d8, d8, d0
mov	x0, x19
bl	_objc_msgSend$_separatorHeight
fmov	d3, d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa5c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerSeparatorView
ldr	x0, [x19, x8]
movi	d0, #0
fmov	d1, d8
fmov	d2, d9
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7d13c ; ⤵ 0x8
brk	#0xc471
0x1d4d7d13c:  ; loc_1d4d7d13c
b	_objc_msgSend$setFrame:
-[CCUIMenuModuleViewController _titleWidthForContainerWidth:]:
fmov	d1, #-20.00000000
fadd	d0, d0, d1
ret
-[CCUIMenuModuleViewController _contentScaleForSize:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d8, d0
mov	x19, x0
bl	_objc_msgSend$isExpanded
fmov	d9, #1.00000000
tbnz	w0, #0, loc_1d4d7d1ac ; ⤵ 0x3c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x0, [x19, x8]
bl	_objc_msgSend$bounds
bl	_CGRectIsEmpty_stub
tbnz	w0, #0, loc_1d4d7d1ac ; ⤵ 0x24
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$bounds
bl	_CGRectGetWidth_stub
fdiv	d9, d8, d0
0x1d4d7d1ac:  ; loc_1d4d7d1ac
fmov	d0, d9
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleViewController _setView:clipsToBounds:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x3
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xdf8] ; UIView
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6f8 ; data_1f3aff6f8 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d7d000
add	x16, x16, #0x260 ; ___55-[CCUIMenuModuleViewController _setView:clipsToBounds:]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x10]
str	x0, [sp, #0x20]
strb	w19, [sp, #0x28]
mov	x19, x0
mov	x2, sp
mov	x0, x20
bl	_objc_msgSend$performWithoutAnimation:
ldr	x8, [sp, #0x20]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___55-[CCUIMenuModuleViewController _setView:clipsToBounds:]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
ldrb	w2, [x19, #0x28]
bl	_objc_msgSend$setClipsToBounds:
ldr	x20, [x19, #0x20]
ldrb	w8, [x19, #0x28]
cbz	w8, loc_1d4d7d298 ; ⤵ 0xc
bl	_CCUIExpandedModuleContinuousCornerRadius
b	loc_1d4d7d29c ; ⤵ 0x8
0x1d4d7d298:  ; loc_1d4d7d298
movi	d0, #0
0x1d4d7d29c:  ; loc_1d4d7d29c
mov	x0, x20
bl	_objc_msgSend$_setContinuousCornerRadius:
ldr	x0, [x19, #0x20]
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldrb	w8, [x19, #0x28]
cmp	w8, #0
mov	w8, #0xc
csel	x2, xzr, x8, eq
bl	_objc_msgSend$setMaskedCorners:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7d2e8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7d2e8:  ; loc_1d4d7d2e8
-[CCUIMenuModuleViewController _setRootViewClipsToBounds:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x2, x0
str	x0, [sp, #0x8]
mov	x0, x20
mov	x3, x19
bl	_objc_msgSend$_setView:clipsToBounds:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7d344 ; ⤵ 0x8
brk	#0xc471
0x1d4d7d344:  ; loc_1d4d7d344
-[CCUIMenuModuleViewController _setTransformViewClipsToBounds:]:
mov	x3, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa0c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._transformView
ldr	x2, [x0, x8]
b	_objc_msgSend$_setView:clipsToBounds:
-[CCUIMenuModuleViewController _layoutContentViewForSize:]:
stp	d13, d12, [sp, #-0x60]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
fmov	d10, d1
fmov	d8, d0
mov	x19, x0
bl	_objc_msgSend$headerHeight
fmov	d11, d0
mov	x0, x19
bl	_objc_msgSend$_footerHeight
fmov	d12, d0
mov	x0, x19
fmov	d0, d8
bl	_objc_msgSend$_menuItemsHeightForWidth:
fmov	d9, d0
fsub	d0, d10, d11
fsub	d3, d0, d12
movi	d0, #0
movi	d4, #0
fmov	d1, d11
fmov	d2, d8
bl	_UIRectIntegralWithScale_stub
fmov	d10, d0
fmov	d11, d1
fmov	d12, d2
fmov	d13, d3
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x0, [x19, x8]
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x19, x8]
movi	d0, #0
movi	d1, #0
fmov	d2, d8
fmov	d3, d9
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xa2c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentView
ldr	x8, [x19, x21]
cbz	x8, loc_1d4d7d428 ; ⤵ 0x14
mov	x0, x19
fmov	d0, d8
bl	_objc_msgSend$scrollViewContentHeightForWidth:
fmov	d9, d0
0x1d4d7d428:  ; loc_1d4d7d428
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
ldr	x0, [x19, x20]
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$setContentSize:
ldr	x20, [x19, x20]
fmov	d0, d10
fmov	d1, d11
fmov	d2, d12
fmov	d3, d13
bl	_CGRectGetHeight_stub
fcmp	d9, d0
cset	w2, gt
mov	x0, x20
bl	_objc_msgSend$setScrollEnabled:
ldr	x0, [x19, x21]
cbz	x0, loc_1d4d7d4b0 ; ⤵ 0x44
bl	_objc_msgSend$frame
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f0] ; __got._CGPointZero
ldr	x0, [x19, x21]
ldp	d0, d1, [x8]
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x60
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7d4ac ; ⤵ 0x8
brk	#0xc471
0x1d4d7d4ac:  ; loc_1d4d7d4ac
b	_objc_msgSend$setFrame:
0x1d4d7d4b0:  ; loc_1d4d7d4b0
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x60
retab
-[CCUIMenuModuleViewController _setupTitleLabel]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d7d000
add	x16, x16, #0x544 ; ___48-[CCUIMenuModuleViewController _setupTitleLabel]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___48-[CCUIMenuModuleViewController _setupTitleLabel]_block_invoke:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x20, [x0, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
ldr	x21, [x20, x22]
mov	x0, x20
bl	_objc_msgSend$preferredExpandedContentWidth
mov	x0, x20
bl	_objc_msgSend$_titleWidthForContainerWidth:
movi	d1, #0
mov	x0, x21
bl	_objc_msgSend$sizeThatFits:
fmov	d2, d0
fmov	d3, d1
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x22]
movi	d0, #0
movi	d1, #0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7d5bc ; ⤵ 0x8
brk	#0xc471
0x1d4d7d5bc:  ; loc_1d4d7d5bc
b	_objc_msgSend$setBounds:
-[CCUIMenuModuleViewController _setupSubtitleLabel]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d7d000
add	x16, x16, #0x638 ; ___51-[CCUIMenuModuleViewController _setupSubtitleLabel]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___51-[CCUIMenuModuleViewController _setupSubtitleLabel]_block_invoke:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x20, [x0, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x21, [x20, x22]
mov	x0, x20
bl	_objc_msgSend$preferredExpandedContentWidth
mov	x0, x20
bl	_objc_msgSend$_titleWidthForContainerWidth:
movi	d1, #0
mov	x0, x21
bl	_objc_msgSend$sizeThatFits:
fmov	d2, d0
fmov	d3, d1
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x22]
movi	d0, #0
movi	d1, #0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7d6b0 ; ⤵ 0x8
brk	#0xc471
0x1d4d7d6b0:  ; loc_1d4d7d6b0
b	_objc_msgSend$setBounds:
-[CCUIMenuModuleViewController _updateMenuItemsSeparatorVisiblity]:
sub	sp, sp, #0x130
stp	x28, x27, [sp, #0xd0]
stp	x26, x25, [sp, #0xe0]
stp	x24, x23, [sp, #0xf0]
stp	x22, x21, [sp, #0x100]
stp	x20, x19, [sp, #0x110]
stp	fp, lr, [sp, #0x120]
add	fp, sp, #0x120
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
movi	v0.2d, #0
stp	q0, q0, [sp]
stp	q0, q0, [sp, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x0, x25]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7d7b0 ; ⤵ 0x90
mov	x21, x0
ldr	x8, [sp, #0x10]
ldr	x26, [x8]
0x1d4d7d730:  ; loc_1d4d7d730
mov	x27, #0
0x1d4d7d734:  ; loc_1d4d7d734
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x26
b.eq	loc_1d4d7d74c ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d7d74c:  ; loc_1d4d7d74c
ldr	x8, [sp, #0x8]
ldr	x22, [x8, x27, lsl #0x3]
ldr	x0, [x19, x25]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$lastObject
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
cmp	x22, x0
cset	w2, ne
mov	x0, x22
bl	_objc_msgSend$setSeparatorVisible:
add	x27, x27, #0x1
cmp	x21, x27
b.ne	loc_1d4d7d734 ; ⤴ -0x5c
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d7d730 ; ⤴ -0x7c
0x1d4d7d7b0:  ; loc_1d4d7d7b0
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d7d7ec ; ⤵ 0x24
ldp	fp, lr, [sp, #0x120]
ldp	x20, x19, [sp, #0x110]
ldp	x22, x21, [sp, #0x100]
ldp	x24, x23, [sp, #0xf0]
ldp	x26, x25, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
add	sp, sp, #0x130
retab
0x1d4d7d7ec:  ; loc_1d4d7d7ec
-[CCUIMenuModuleViewController _toggleSelectionForMenuItem:]:
sub	sp, sp, #0x130
stp	x28, x27, [sp, #0xd0]
stp	x26, x25, [sp, #0xe0]
stp	x24, x23, [sp, #0xf0]
stp	x22, x21, [sp, #0x100]
stp	x20, x19, [sp, #0x110]
stp	fp, lr, [sp, #0x120]
add	fp, sp, #0x120
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x0, [x20, x22]
cbz	x19, loc_1d4d7d85c ; ⤵ 0x20
cmp	x0, x19
cset	w21, eq
bl	_objc_msgSend$isHighlighted
cmp	w21, w0
b.ne	loc_1d4d7d86c ; ⤵ 0x1c
mov	w23, #0
b	loc_1d4d7d87c ; ⤵ 0x24
0x1d4d7d85c:  ; loc_1d4d7d85c
bl	_objc_msgSend$isHighlighted
mov	w21, #0
mov	w23, #0
tbz	w0, #0, loc_1d4d7d87c ; ⤵ 0x14
0x1d4d7d86c:  ; loc_1d4d7d86c
ldr	x0, [x20, x22]
mov	x2, x21
bl	_objc_msgSend$setHighlighted:
mov	w23, #0x1
0x1d4d7d87c:  ; loc_1d4d7d87c
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x20, x8]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7d938 ; ⤵ 0x88
mov	x21, x0
ldr	x8, [sp, #0x10]
ldr	x24, [x8]
0x1d4d7d8c0:  ; loc_1d4d7d8c0
mov	x25, #0
0x1d4d7d8c4:  ; loc_1d4d7d8c4
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x24
b.eq	loc_1d4d7d8dc ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d7d8dc:  ; loc_1d4d7d8dc
ldr	x8, [sp, #0x8]
ldr	x22, [x8, x25, lsl #0x3]
cmp	x22, x19
cset	w26, eq
mov	x0, x22
bl	_objc_msgSend$isHighlighted
cmp	w0, w26
b.eq	loc_1d4d7d910 ; ⤵ 0x18
cmp	x22, x19
cset	w2, eq
mov	x0, x22
bl	_objc_msgSend$setHighlighted:
mov	w23, #0x1
0x1d4d7d910:  ; loc_1d4d7d910
add	x25, x25, #0x1
cmp	x21, x25
b.ne	loc_1d4d7d8c4 ; ⤴ -0x54
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d7d8c0 ; ⤴ -0x74
0x1d4d7d938:  ; loc_1d4d7d938
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d7d97c ; ⤵ 0x28
and	w0, w23, #0x1
ldp	fp, lr, [sp, #0x120]
ldp	x20, x19, [sp, #0x110]
ldp	x22, x21, [sp, #0x100]
ldp	x24, x23, [sp, #0xf0]
ldp	x26, x25, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
add	sp, sp, #0x130
retab
0x1d4d7d97c:  ; loc_1d4d7d97c
-[CCUIMenuModuleViewController _handlePressGesture:]:
sub	sp, sp, #0x70
stp	d9, d8, [sp, #0x10]
stp	x26, x25, [sp, #0x20]
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x0
str	x0, [sp, #0x8]
bl	_objc_msgSend$state
adrp	x24, 0x1e90d0000
cmp	x0, #0x1
b.ne	loc_1d4d7da24 ; ⤵ 0x68
mov	x0, x19
bl	_objc_msgSend$isExpanded
eor	w8, w0, #0x1
ldrsw	x9, [x24, #0xa78]
strb	w8, [x19, x9]
tbnz	w0, #0, loc_1d4d7da24 ; ⤵ 0x50
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa7c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._touchLocationToIgnore
add	x23, x19, x8
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa60] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._pressGestureRecognizer
ldr	x20, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$locationInView:
stp	d0, d1, [x23]
0x1d4d7da24:  ; loc_1d4d7da24
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x0, [sp, #0x8]
mov	x2, x20
bl	_objc_msgSend$locationInView:
fmov	d8, d0
fmov	d9, d1
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
fmov	d0, d8
fmov	d1, d9
mov	x2, #0
bl	_objc_msgSend$hitTest:withEvent:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xef0] ; CCUIMenuModuleItemView
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x1, x23
bl	__BSSafeCast_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa70] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._allowsMenuInteraction
ldrb	w8, [x19, x8]
cbz	w8, loc_1d4d7dbac ; ⤵ 0xf8
ldrsw	x24, [x24, #0xa78]
ldrb	w8, [x19, x24]
cbz	w8, loc_1d4d7db54 ; ⤵ 0x94
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa7c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._touchLocationToIgnore
add	x25, x19, x8
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
ldp	d0, d1, [x25]
mov	x0, x21
mov	x2, x23
bl	_objc_msgSend$convertPoint:fromView:
fmov	d8, d0
fmov	d9, d1
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
fmov	d0, d8
fmov	d1, d9
mov	x2, #0
bl	_objc_msgSend$hitTest:withEvent:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cbnz	x20, loc_1d4d7db5c ; ⤵ 0x10
b	loc_1d4d7db64 ; ⤵ 0x14
0x1d4d7db54:  ; loc_1d4d7db54
mov	x21, #0
cbz	x20, loc_1d4d7db64 ; ⤵ 0xc
0x1d4d7db5c:  ; loc_1d4d7db5c
cmp	x20, x21
b.eq	loc_1d4d7dba8 ; ⤵ 0x48
0x1d4d7db64:  ; loc_1d4d7db64
strb	wzr, [x19, x24]
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$_toggleSelectionForMenuItem:
cbz	w0, loc_1d4d7db88 ; ⤵ 0x14
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa64] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._feedbackGenerator
ldr	x0, [x19, x8]
bl	_objc_msgSend$selectionChanged
0x1d4d7db88:  ; loc_1d4d7db88
cbz	x20, loc_1d4d7dba8 ; ⤵ 0x20
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$state
cmp	x0, #0x3
b.ne	loc_1d4d7dba8 ; ⤵ 0x10
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$_handleActionTapped:
0x1d4d7dba8:  ; loc_1d4d7dba8
0x1d4d7dbac:  ; loc_1d4d7dbac
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
ldp	x26, x25, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x70
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7dbe0 ; ⤵ 0x8
brk	#0xc471
0x1d4d7dbe0:  ; loc_1d4d7dbe0
-[CCUIMenuModuleViewController _separatorHeight]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_UIContentSizeCategoryIsAccessibilityCategory_stub
fmov	d9, #1.00000000
fmov	d8, #1.00000000
tbnz	w0, #0, loc_1d4d7dc44 ; ⤵ 0x24
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe00] ; UIScreen
bl	_objc_msgSend$mainScreen
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$scale
fmov	d8, d0
0x1d4d7dc44:  ; loc_1d4d7dc44
fdiv	d0, d9, d8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
retab
-[CCUIMenuModuleViewController _subtitleFont]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$_shouldLimitContentSizeCategory
cbz	w0, loc_1d4d7dc9c ; ⤵ 0x1c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x8, [x8]
mov	x20, x0
b	loc_1d4d7dcbc ; ⤵ 0x24
0x1d4d7dc9c:  ; loc_1d4d7dc9c
mov	x0, x19
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
0x1d4d7dcbc:  ; loc_1d4d7dcbc
mov	x0, x19
bl	_objc_msgSend$hasGlyph
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x578] ; __got._UIFontTextStyleSubheadline
ldr	x2, [x8]
cmp	w0, #0
mov	w8, #0x8
csinc	x3, x8, xzr, ne
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb8] ; UIFont
mov	x4, x20
bl	_objc_msgSend$bsui_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7dd18 ; ⤵ 0x8
brk	#0xc471
0x1d4d7dd18:  ; loc_1d4d7dd18
-[CCUIMenuModuleViewController _shouldHideGlyphForLimitedContentSizeCategory]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
bl	_objc_msgSend$_shouldLimitContentSizeCategory
cbz	w0, loc_1d4d7dd4c ; ⤵ 0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
sub	x8, x0, #0x3
cmp	x8, #0x2
cset	w0, cc
0x1d4d7dd4c:  ; loc_1d4d7dd4c
ldp	fp, lr, [sp], #0x10
retab
-[CCUIMenuModuleViewController _preferredFontForTextStyle:hiFontStyle:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x3
mov	x22, x0
mov	x19, x0
mov	x0, x22
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x22
bl	_objc_msgSend$_shouldLimitContentSizeCategory
cbz	w0, loc_1d4d7ddc4 ; ⤵ 0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x8, [x8]
mov	x22, x0
mov	x21, x22
0x1d4d7ddc4:  ; loc_1d4d7ddc4
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb8] ; UIFont
mov	x2, x19
mov	x3, x20
mov	x4, x21
bl	_objc_msgSend$bsui_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7de10 ; ⤵ 0x8
brk	#0xc471
0x1d4d7de10:  ; loc_1d4d7de10
-[CCUIMenuModuleViewController _defaultMenuItemHeight]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xef0] ; CCUIMenuModuleItemView
mov	x2, x20
bl	_objc_msgSend$defaultMenuItemHeightForContentSizeCategory:
fmov	d8, d0
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleViewController scrollViewContentHeightForWidth:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa2c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentView
ldr	x0, [x0, x8]
cbz	x0, loc_1d4d7debc ; ⤵ 0x28
bl	_objc_msgSend$frame
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7deb8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7deb8:  ; loc_1d4d7deb8
b	_CGRectGetHeight_stub
0x1d4d7debc:  ; loc_1d4d7debc
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa80] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._visibleMenuItems
ldr	d1, [x19, x8]
fcmp	d1, #0.00000000
b.le	loc_1d4d7def8 ; ⤵ 0x2c
mov	x0, x19
bl	_objc_msgSend$_defaultMenuItemHeight
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$visibleMenuItems
fmul	d0, d8, d0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
0x1d4d7def8:  ; loc_1d4d7def8
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7df18 ; ⤵ 0x8
brk	#0xc471
0x1d4d7df18:  ; loc_1d4d7df18
b	_objc_msgSend$_menuItemsHeightForWidth:
-[CCUIMenuModuleViewController _menuItemsHeightForWidth:]:
sub	sp, sp, #0x120
stp	d9, d8, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x0, x22]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$count
mov	x21, x0
cbz	x21, loc_1d4d7e02c ; ⤵ 0xb4
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
ldr	x0, [x19, x22]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d7e034 ; ⤵ 0x8c
mov	x20, x0
ldr	x8, [sp, #0x10]
ldr	x22, [x8]
movi	d9, #0
0x1d4d7dfbc:  ; loc_1d4d7dfbc
mov	x23, #0
0x1d4d7dfc0:  ; loc_1d4d7dfc0
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x22
b.eq	loc_1d4d7dfd8 ; ⤵ 0xc
mov	x0, x19
bl	_objc_enumerationMutation_stub
0x1d4d7dfd8:  ; loc_1d4d7dfd8
ldr	x8, [sp, #0x8]
ldr	x21, [x8, x23, lsl #0x3]
mov	x0, x21
bl	_objc_msgSend$isHidden
tbnz	w0, #0, loc_1d4d7e000 ; ⤵ 0x18
movi	d1, #0
mov	x0, x21
fmov	d0, d8
bl	_objc_msgSend$sizeThatFits:
fadd	d9, d9, d1
0x1d4d7e000:  ; loc_1d4d7e000
add	x23, x23, #0x1
cmp	x20, x23
b.ne	loc_1d4d7dfc0 ; ⤴ -0x48
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x19
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x20, x0
cbnz	x0, loc_1d4d7dfbc ; ⤴ -0x68
b	loc_1d4d7e038 ; ⤵ 0x10
0x1d4d7e02c:  ; loc_1d4d7e02c
movi	d9, #0
b	loc_1d4d7e03c ; ⤵ 0xc
0x1d4d7e034:  ; loc_1d4d7e034
movi	d9, #0
0x1d4d7e038:  ; loc_1d4d7e038
0x1d4d7e03c:  ; loc_1d4d7e03c
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d7e074 ; ⤵ 0x24
fmov	d0, d9
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	d9, d8, [sp, #0xd0]
add	sp, sp, #0x120
retab
0x1d4d7e074:  ; loc_1d4d7e074
-[CCUIMenuModuleViewController _updateSubtitleFont]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
ldr	x20, [x0, x8]
bl	_objc_msgSend$_subtitleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
mov	x0, x19
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7e0f4 ; ⤵ 0x8
brk	#0xc471
0x1d4d7e0f4:  ; loc_1d4d7e0f4
-[CCUIMenuModuleViewController _updateLeadingAndTrailingViews]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x0, x8]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7e000
add	x16, x16, #0x1a4 ; ___62-[CCUIMenuModuleViewController _updateLeadingAndTrailingViews]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x8d8 ; data_1f3aff8d8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$enumerateObjectsUsingBlock:
mov	x0, x19
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$setNeedsLayout
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___62-[CCUIMenuModuleViewController _updateLeadingAndTrailingViews]_block_invoke:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
str	x0, [sp, #0x8]
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$isSelected
cbz	w0, loc_1d4d7e224 ; ⤵ 0x4c
ldr	x0, [x20, #0x20]
mov	x2, x19
bl	_objc_msgSend$_leadingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x0, [sp, #0x8]
mov	x2, x21
bl	_objc_msgSend$setLeadingView:
ldr	x0, [x20, #0x20]
mov	x2, x19
bl	_objc_msgSend$_trailingViewForMenuItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x0, [sp, #0x8]
mov	x2, x20
bl	_objc_msgSend$setTrailingView:
0x1d4d7e224:  ; loc_1d4d7e224
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7e24c ; ⤵ 0x8
brk	#0xc471
0x1d4d7e24c:  ; loc_1d4d7e24c
-[CCUIMenuModuleViewController _footerHeight]:
stp	d15, d14, [sp, #-0x80]!
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
bl	_objc_msgSend$_shouldShowFooterChin
cbz	w0, loc_1d4d7e320 ; ⤵ 0xa0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x24, 0x1f3b09000
b.lt	loc_1d4d7e2d0 ; ⤵ 0x30
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7e2d0 ; ⤵ 0x14
bl	_SBFEffectiveHomeButtonType_stub
fmov	d11, #24.00000000
cmp	x0, #0x2
b.ne	loc_1d4d7e500 ; ⤵ 0x234
0x1d4d7e2d0:  ; loc_1d4d7e2d0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d7e348 ; ⤵ 0x60
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7e348 ; ⤵ 0x44
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d7e348 ; ⤵ 0x38
fmov	d11, #24.00000000
b	loc_1d4d7e4f0 ; ⤵ 0x1d4
0x1d4d7e320:  ; loc_1d4d7e320
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
ldrb	w8, [x19, x8]
cbz	w8, loc_1d4d7e508 ; ⤵ 0x1dc
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
ldr	x0, [x19, x8]
bl	_objc_msgSend$intrinsicContentSize
fmov	d11, d1
b	loc_1d4d7e50c ; ⤵ 0x1c8
0x1d4d7e348:  ; loc_1d4d7e348
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x780]
fcmp	d0, d13
b.lt	loc_1d4d7e390 ; ⤵ 0x30
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7e390 ; ⤵ 0x14
bl	_SBFEffectiveHomeButtonType_stub
fmov	d11, #24.00000000
cmp	x0, #0x2
b.eq	loc_1d4d7e4d8 ; ⤵ 0x14c
0x1d4d7e390:  ; loc_1d4d7e390
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d12, d0
fcmp	d0, d13
b.lt	loc_1d4d7e3d0 ; ⤵ 0x30
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d7e3d0 ; ⤵ 0x14
bl	_SBFEffectiveHomeButtonType_stub
fmov	d11, #24.00000000
cmp	x0, #0x2
b.ne	loc_1d4d7e4cc ; ⤵ 0x100
0x1d4d7e3d0:  ; loc_1d4d7e3d0
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$userInterfaceIdiom
fmov	d11, #24.00000000
cmp	x0, #0x1
b.eq	loc_1d4d7e4c0 ; ⤵ 0xd4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d7e4c0 ; ⤵ 0xbc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d7e4c0 ; ⤵ 0xa4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d7e444 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d7e4c0 ; ⤵ 0x80
0x1d4d7e444:  ; loc_1d4d7e444
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d7e4c0 ; ⤵ 0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d7e4c0 ; ⤵ 0x58
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d7e4c0 ; ⤵ 0x40
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7c0]
fcmp	d0, d14
b.lt	loc_1d4d7e4a8 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d7e4c0 ; ⤵ 0x1c
0x1d4d7e4a8:  ; loc_1d4d7e4a8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
fmov	d0, #20.00000000
fmov	d1, #24.00000000
fcsel	d11, d1, d0, ge
0x1d4d7e4c0:  ; loc_1d4d7e4c0
fcmp	d12, d13
b.lt	loc_1d4d7e4d0 ; ⤵ 0x8
0x1d4d7e4cc:  ; loc_1d4d7e4cc
0x1d4d7e4d0:  ; loc_1d4d7e4d0
fcmp	d10, d13
b.lt	loc_1d4d7e4dc ; ⤵ 0x8
0x1d4d7e4d8:  ; loc_1d4d7e4d8
0x1d4d7e4dc:  ; loc_1d4d7e4dc
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d7e4f0 ; ⤵ 0x8
0x1d4d7e4f0:  ; loc_1d4d7e4f0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
b.lt	loc_1d4d7e50c ; ⤵ 0x10
0x1d4d7e500:  ; loc_1d4d7e500
b	loc_1d4d7e50c ; ⤵ 0x8
0x1d4d7e508:  ; loc_1d4d7e508
movi	d11, #0
0x1d4d7e50c:  ; loc_1d4d7e50c
fmov	d0, d11
bl	_BSFloatIsZero_stub
movi	d0, #0
tbnz	w0, #0, loc_1d4d7e528 ; ⤵ 0x10
mov	x0, x19
bl	_objc_msgSend$_separatorHeight
fadd	d0, d11, d0
0x1d4d7e528:  ; loc_1d4d7e528
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
ldp	d15, d14, [sp], #0x80
retab
-[CCUIMenuModuleViewController _aggregateModuleHeight]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$headerHeight
fmov	d8, d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
ldr	x0, [x19, x8]
bl	_objc_msgSend$frame
bl	_CGRectGetHeight_stub
fadd	d8, d8, d0
mov	x0, x19
bl	_objc_msgSend$_footerHeight
fadd	d0, d8, d0
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleViewController _shouldShowFooterSeparator]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$_shouldShowFooterChin
tbz	w0, #0, loc_1d4d7e5c4 ; ⤵ 0xc
mov	w0, #0x1
b	loc_1d4d7e5d8 ; ⤵ 0x18
0x1d4d7e5c4:  ; loc_1d4d7e5c4
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
ldrb	w8, [x19, x8]
cmp	w8, #0
cset	w0, ne
0x1d4d7e5d8:  ; loc_1d4d7e5d8
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleViewController _shouldShowFooterChin]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa3c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldShowFooterButton
ldrb	w8, [x0, x8]
cbz	w8, loc_1d4d7e60c ; ⤵ 0xc
mov	w20, #0
b	loc_1d4d7e650 ; ⤵ 0x48
0x1d4d7e60c:  ; loc_1d4d7e60c
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
ldr	x0, [x0, x8]
bl	_objc_msgSend$arrangedSubviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$count
cbz	x0, loc_1d4d7e638 ; ⤵ 0xc
mov	w20, #0x1
b	loc_1d4d7e64c ; ⤵ 0x18
0x1d4d7e638:  ; loc_1d4d7e638
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa40] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentViewScrolls
ldrb	w8, [x20, x8]
cmp	w8, #0
cset	w20, ne
0x1d4d7e64c:  ; loc_1d4d7e64c
0x1d4d7e650:  ; loc_1d4d7e650
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleViewController subtitle]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa6c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitle
ldr	x0, [x0, x8]
ret
-[CCUIMenuModuleViewController minimumMenuItems]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa24] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._minimumMenuItems
ldr	x0, [x0, x8]
ret
-[CCUIMenuModuleViewController setMinimumMenuItems:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa24] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._minimumMenuItems
str	x2, [x0, x8]
ret
-[CCUIMenuModuleViewController visibleMenuItems]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa80] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._visibleMenuItems
ldr	d0, [x0, x8]
ret
-[CCUIMenuModuleViewController setVisibleMenuItems:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa80] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._visibleMenuItems
str	d0, [x0, x8]
ret
-[CCUIMenuModuleViewController indentation]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa14] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._indentation
ldr	x0, [x0, x8]
ret
-[CCUIMenuModuleViewController setIndentation:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa14] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._indentation
str	x2, [x0, x8]
ret
-[CCUIMenuModuleViewController isBusy]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa10] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busy
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleViewController shouldProvideOwnPlatter]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa4c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldProvideOwnPlatter
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleViewController setShouldProvideOwnPlatter:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa4c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._shouldProvideOwnPlatter
strb	w2, [x0, x8]
ret
-[CCUIMenuModuleViewController useTrailingCheckmarkLayout]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa18] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingCheckmarkLayout
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleViewController setUseTrailingCheckmarkLayout:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa18] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingCheckmarkLayout
strb	w2, [x0, x8]
ret
-[CCUIMenuModuleViewController useTrailingInset]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa1c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingInset
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleViewController setUseTrailingInset:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa1c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTrailingInset
strb	w2, [x0, x8]
ret
-[CCUIMenuModuleViewController useTallLayout]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa84] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTallLayout
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleViewController setUseTallLayout:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa84] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._useTallLayout
strb	w2, [x0, x8]
ret
-[CCUIMenuModuleViewController contentModuleContext]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa74] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentModuleContext
add	x0, x0, x8
bl	_objc_loadWeakRetained_stub
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7e790 ; ⤵ 0x8
brk	#0xc471
0x1d4d7e790:  ; loc_1d4d7e790
-[CCUIMenuModuleViewController setContentModuleContext:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa74] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentModuleContext
add	x0, x0, x8
b	_objc_storeWeak_stub
-[CCUIMenuModuleViewController hideGlyphInHeader]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa88] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._hideGlyphInHeader
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleViewController setHideGlyphInHeader:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa88] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._hideGlyphInHeader
strb	w2, [x0, x8]
ret
-[CCUIMenuModuleViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa74] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentModuleContext
add	x0, x0, x8
bl	_objc_destroyWeak_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa6c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitle
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa34] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa2c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._customContentView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa28] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerButtonView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa64] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._feedbackGenerator
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa60] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._pressGestureRecognizer
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa08] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._busyIndicatorView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa30] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._darkeningBackgroundView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa38] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._contentScrollView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa04] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._identiferToActivityIndicatorView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa00] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItems
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa20] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._menuItemsContainer
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa54] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._categoriesToVisualStylingProviders
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa50] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._platterMaterialView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa5c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._footerSeparatorView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa58] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._headerSeparatorView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa0c] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._transformView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa48] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._subtitleLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xa44] ; _OBJC_IVAR_$_CCUIMenuModuleViewController._titleLabel
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7e97c ; ⤵ 0x8
brk	#0xc471
0x1d4d7e97c:  ; loc_1d4d7e97c
b	j__objc_storeStrong
+[CCUIContentModulePresentationContext defaultControlCenterPresentationContext]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7e000
add	x16, x16, #0xa20 ; ___79+[CCUIContentModulePresentationContext defaultControlCenterPresentationContext]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x8f8 ; ___block_descriptor_40_e5_v8?0l
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x830] ; _defaultControlCenterPresentationContext.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d7ea0c ; ⤵ 0x28
0x1d4d7e9e8:  ; loc_1d4d7e9e8
adrp	x8, 0x1e9b89000
ldr	x0, [x8, #0x828] ; _defaultControlCenterPresentationContext.defaultControlCenterPresentationContext
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ea08 ; ⤵ 0x8
brk	#0xc471
0x1d4d7ea08:  ; loc_1d4d7ea08
0x1d4d7ea0c:  ; loc_1d4d7ea0c
adrp	x0, 0x1e9b89000
add	x0, x0, #0x830 ; _defaultControlCenterPresentationContext.onceToken
add	x1, sp, #0x8
bl	j__dispatch_once
b	loc_1d4d7e9e8 ; ⤴ -0x34
___79+[CCUIContentModulePresentationContext defaultControlCenterPresentationContext]_block_invoke:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
ldr	x0, [x0, #0x20]
bl	_objc_alloc_stub
mov	x2, #0
bl	_objc_msgSend$initWithEnvironment:
adrp	x8, 0x1e9b89000
ldr	x1, [x8, #0x828] ; _defaultControlCenterPresentationContext.defaultControlCenterPresentationContext
str	x0, [x8, #0x828]
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7ea5c ; ⤵ 0x8
brk	#0xc471
0x1d4d7ea5c:  ; loc_1d4d7ea5c
+[CCUIContentModulePresentationContext defaultAlertPresentationContext]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7e000
add	x16, x16, #0xb00 ; ___71+[CCUIContentModulePresentationContext defaultAlertPresentationContext]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x8f8 ; ___block_descriptor_40_e5_v8?0l
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
adrp	x8, 0x1e90d1000
ldr	x8, [x8, #0x4a8] ; _defaultAlertPresentationContext.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d7eaec ; ⤵ 0x28
0x1d4d7eac8:  ; loc_1d4d7eac8
adrp	x8, 0x1e90d1000
ldr	x0, [x8, #0x4a0] ; _defaultAlertPresentationContext.defaultTransientOverlayPresentationContext
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7eae8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7eae8:  ; loc_1d4d7eae8
0x1d4d7eaec:  ; loc_1d4d7eaec
adrp	x0, 0x1e90d1000
add	x0, x0, #0x4a8 ; _defaultAlertPresentationContext.onceToken
add	x1, sp, #0x8
bl	j__dispatch_once
b	loc_1d4d7eac8 ; ⤴ -0x34
___71+[CCUIContentModulePresentationContext defaultAlertPresentationContext]_block_invoke:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
ldr	x0, [x0, #0x20]
bl	_objc_alloc_stub
mov	w2, #0x1
bl	_objc_msgSend$initWithEnvironment:
adrp	x8, 0x1e90d1000
ldr	x1, [x8, #0x4a0] ; _defaultAlertPresentationContext.defaultTransientOverlayPresentationContext
str	x0, [x8, #0x4a0]
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7eb3c ; ⤵ 0x8
brk	#0xc471
0x1d4d7eb3c:  ; loc_1d4d7eb3c
-[CCUIContentModulePresentationContext initWithEnvironment:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xa0] ; CCUIContentModulePresentationContext
stp	x0, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
cbz	x0, loc_1d4d7eb7c ; ⤵ 0x8
str	x19, [x0, #0x8]
0x1d4d7eb7c:  ; loc_1d4d7eb7c
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIContentModulePresentationContext copyWithZone:]:
-[CCUIContentModulePresentationContext hash]:
ldr	x0, [x0, #0x8]
ret
-[CCUIContentModulePresentationContext environment]:
ldr	x0, [x0, #0x8]
ret
-[CCUIMenuModuleItem initWithTitle:identifier:handler:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x22, x4
mov	x21, x3
mov	x24, x2
mov	x23, x0
mov	x19, x0
mov	x20, x0
mov	x22, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xa8] ; CCUIMenuModuleItem
stp	x23, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x23, x0
cbz	x0, loc_1d4d7ec34 ; ⤵ 0x30
add	x0, x23, #0x18
mov	x1, x24
bl	j__objc_storeStrong
add	x0, x23, #0x10
mov	x1, x21
bl	j__objc_storeStrong
mov	x0, x22
bl	_objc_msgSend$copy
ldr	x8, [x23, #0x28]
str	x0, [x23, #0x28]
0x1d4d7ec34:  ; loc_1d4d7ec34
mov	x0, x23
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUIMenuModuleItem isEqual:]:
stp	x28, x27, [sp, #-0x60]!
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x24, x0
mov	x19, x0
cmp	x24, x0
b.eq	loc_1d4d7edb0 ; ⤵ 0x124
mov	x0, x24
bl	_objc_opt_class_stub
mov	x1, x0
mov	x0, x19
bl	_objc_opt_isKindOfClass_stub
tbz	w0, #0, loc_1d4d7edb8 ; ⤵ 0x114
mov	x20, x0
mov	x0, x24
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x1, x22
bl	_BSEqualObjects_stub
cbz	w0, loc_1d4d7edc0 ; ⤵ 0xe4
mov	x0, x24
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x20
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
mov	x0, x23
mov	x1, x25
bl	_BSEqualObjects_stub
cbz	w0, loc_1d4d7edc8 ; ⤵ 0xbc
mov	x0, x24
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x26, x0
mov	x0, x20
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x27, x0
mov	x0, x26
mov	x1, x27
bl	_BSEqualObjects_stub
cbz	w0, loc_1d4d7edd0 ; ⤵ 0x94
mov	x0, x24
bl	_objc_msgSend$isBusy
mov	x28, x0
mov	x0, x20
bl	_objc_msgSend$isBusy
mov	x1, x0
mov	x0, x28
bl	_BSEqualBools_stub
cbz	w0, loc_1d4d7edd0 ; ⤵ 0x70
mov	x0, x24
bl	_objc_msgSend$isPlaceholder
mov	x28, x0
mov	x0, x20
bl	_objc_msgSend$isPlaceholder
mov	x1, x0
mov	x0, x28
bl	_BSEqualBools_stub
cbz	w0, loc_1d4d7edd0 ; ⤵ 0x4c
mov	x0, x24
bl	_objc_msgSend$isSelected
mov	x24, x0
mov	x0, x20
bl	_objc_msgSend$isSelected
mov	x1, x0
mov	x0, x24
bl	_BSEqualBools_stub
mov	x24, x0
b	loc_1d4d7edd4 ; ⤵ 0x28
0x1d4d7edb0:  ; loc_1d4d7edb0
mov	w24, #0x1
b	loc_1d4d7edf0 ; ⤵ 0x3c
0x1d4d7edb8:  ; loc_1d4d7edb8
mov	w24, #0
b	loc_1d4d7edf0 ; ⤵ 0x34
0x1d4d7edc0:  ; loc_1d4d7edc0
mov	w24, #0
b	loc_1d4d7ede4 ; ⤵ 0x20
0x1d4d7edc8:  ; loc_1d4d7edc8
mov	w24, #0
b	loc_1d4d7eddc ; ⤵ 0x10
0x1d4d7edd0:  ; loc_1d4d7edd0
mov	w24, #0
0x1d4d7edd4:  ; loc_1d4d7edd4
0x1d4d7eddc:  ; loc_1d4d7eddc
0x1d4d7ede4:  ; loc_1d4d7ede4
0x1d4d7edf0:  ; loc_1d4d7edf0
mov	x0, x24
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
ldp	x28, x27, [sp], #0x60
retab
-[CCUIMenuModuleItem hash]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf28] ; BSHashBuilder
bl	_objc_msgSend$builder
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x20
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isBusy
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$appendBool:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isPlaceholder
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$appendBool:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isSelected
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$appendBool:
mov	fp, fp
mov	x0, x19
bl	_objc_msgSend$hash
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUIMenuModuleItem description]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf30] ; BSDescriptionBuilder
mov	x2, x20
bl	_objc_msgSend$builderWithObject:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x20
bl	_objc_msgSend$identifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x330 ; "identifier"
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendString:withName:
mov	x0, x20
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x350 ; "title"
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$appendString:withName:
mov	x0, x20
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x370 ; "subtitle"
mov	x0, x19
mov	x2, x21
mov	w4, #0x1
bl	_objc_msgSend$appendString:withName:skipIfEmpty:
mov	x0, x20
bl	_objc_msgSend$isPlaceholder
mov	x2, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x390 ; "placeholder"
mov	x0, x19
mov	w4, #0x1
bl	_objc_msgSend$appendBool:withName:ifEqualTo:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isSelected
mov	x2, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x230 ; "selected"
mov	x0, x19
mov	w4, #0x1
bl	_objc_msgSend$appendBool:withName:ifEqualTo:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$isBusy
mov	x2, x0
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x3b0 ; "busy"
mov	x0, x19
mov	w4, #0x1
bl	_objc_msgSend$appendBool:withName:ifEqualTo:
mov	fp, fp
mov	x0, x19
bl	_objc_msgSend$build
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f088 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f088:  ; loc_1d4d7f088
-[CCUIMenuModuleItem performAction]:
ldr	x0, [x0, #0x28]
cbz	x0, loc_1d4d7f0a0 ; ⤵ 0x10
mov	x1, x0
ldr	x2, [x1, #0x10]!
braa	x2, x1
0x1d4d7f0a0:  ; loc_1d4d7f0a0
ret
-[CCUIMenuModuleItem identifier]:
ldr	x0, [x0, #0x10]
ret
-[CCUIMenuModuleItem setIdentifier:]:
mov	w3, #0x10
b	j__objc_setProperty_nonatomic_copy
-[CCUIMenuModuleItem title]:
ldr	x0, [x0, #0x18]
ret
-[CCUIMenuModuleItem setTitle:]:
mov	w3, #0x18
b	j__objc_setProperty_nonatomic_copy
-[CCUIMenuModuleItem subtitle]:
ldr	x0, [x0, #0x20]
ret
-[CCUIMenuModuleItem setSubtitle:]:
mov	w3, #0x20
b	j__objc_setProperty_nonatomic_copy
-[CCUIMenuModuleItem isBusy]:
ldrb	w0, [x0, #0x8]
ret
-[CCUIMenuModuleItem setBusy:]:
strb	w2, [x0, #0x8]
ret
-[CCUIMenuModuleItem isSelected]:
ldrb	w0, [x0, #0x9]
ret
-[CCUIMenuModuleItem setSelected:]:
strb	w2, [x0, #0x9]
ret
-[CCUIMenuModuleItem handler]:
ldr	x0, [x0, #0x28]
ret
-[CCUIMenuModuleItem setHandler:]:
mov	w3, #0x28
b	j__objc_setProperty_nonatomic_copy
-[CCUIMenuModuleItem isPlaceholder]:
ldrb	w0, [x0, #0xa]
ret
-[CCUIMenuModuleItem setPlaceholder:]:
strb	w2, [x0, #0xa]
ret
-[CCUIMenuModuleItem .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x28
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x20
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x18
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x10
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f16c ; ⤵ 0x8
brk	#0xc471
0x1d4d7f16c:  ; loc_1d4d7f16c
b	j__objc_storeStrong
-[CCUISensorActivityData copyWithZone:]:
+[CCUISensorActivityData _genericLocationSystemServiceActivity]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf38] ; CCUISensorActivityData
bl	_objc_alloc_init_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf40] ; CCUISensorAttributionEntity
bl	_objc_msgSend$genericLocationSystemServiceEntity
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
mov	w2, #0x2
bl	_objc_msgSend$setSensorType:
mov	x0, x20
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$setBundleIdentifier:
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$setIsSystemService:
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f208 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f208:  ; loc_1d4d7f208
___34-[CCUISensorActivityData isEqual:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$sensorType
___34-[CCUISensorActivityData isEqual:]_block_invoke_2:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$usedRecently
___34-[CCUISensorActivityData isEqual:]_block_invoke_3:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$bundleIdentifier
___34-[CCUISensorActivityData isEqual:]_block_invoke_4:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$website
___34-[CCUISensorActivityData isEqual:]_block_invoke_5:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$attributionGroup
___34-[CCUISensorActivityData isEqual:]_block_invoke_6:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$displayName
___34-[CCUISensorActivityData isEqual:]_block_invoke_7:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$executableDisplayName
___34-[CCUISensorActivityData isEqual:]_block_invoke_8:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$isSystemService
-[CCUISensorActivityData setSensorType:]:
str	x2, [x0, #0x10]
ret
-[CCUISensorActivityData setDisplayName:]:
mov	w3, #0x18
b	j__objc_setProperty_nonatomic_copy
-[CCUISensorActivityData setExecutableDisplayName:]:
mov	w3, #0x20
b	j__objc_setProperty_nonatomic_copy
-[CCUISensorActivityData setBundleIdentifier:]:
mov	w3, #0x28
b	j__objc_setProperty_nonatomic_copy
-[CCUISensorActivityData setAttributionGroup:]:
mov	w3, #0x30
b	j__objc_setProperty_nonatomic_copy
-[CCUISensorActivityData setWebsite:]:
mov	w3, #0x38
b	j__objc_setProperty_nonatomic_copy
-[CCUISensorActivityData setIsSystemService:]:
strb	w2, [x0, #0x8]
ret
-[CCUISensorActivityData setUsedRecently:]:
strb	w2, [x0, #0x9]
ret
-[CCUISensorActivityData sensorIndicatorColor]:
ldr	x0, [x0, #0x40]
ret
-[CCUISensorActivityData setSensorIndicatorColor:]:
mov	x1, x2
add	x0, x0, #0x40
b	j__objc_storeStrong
-[CCUISensorActivityData launchToSettings]:
ldrb	w0, [x0, #0xa]
ret
-[CCUISensorActivityData setLaunchToSettings:]:
strb	w2, [x0, #0xa]
ret
-[CCUISensorActivityData .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x40
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x38
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x30
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x28
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x20
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x18
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f320 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f320:  ; loc_1d4d7f320
b	j__objc_storeStrong
-[CCUICAPackageView setPackage:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad4] ; _OBJC_IVAR_$_CCUICAPackageView._package
add	x0, x19, x8
ldr	x8, [x0]
str	x1, [sp, #0x8]
cmp	x8, x1
b.eq	loc_1d4d7f378 ; ⤵ 0x18
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x19
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$_setPackage:
0x1d4d7f378:  ; loc_1d4d7f378
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f398 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f398:  ; loc_1d4d7f398
-[CCUICAPackageView setPackageDescription:]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x22, x2
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad8] ; _OBJC_IVAR_$_CCUICAPackageView._packageDescription
add	x21, x20, x8
ldr	x8, [x21]
cmp	x8, x0
b.eq	loc_1d4d7f480 ; ⤵ 0xa8
mov	x0, x21
mov	x1, x22
bl	j__objc_storeStrong
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf50] ; CAPackage
ldr	x2, [x21]
bl	_objc_msgSend$ccuiPackageFromDescription:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$setPackage:
ldr	x0, [x21]
bl	_objc_msgSend$stateUpdateHandlers
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$count
cbz	x0, loc_1d4d7f47c ; ⤵ 0x58
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d7f000
add	x16, x16, #0x498 ; ___43-[CCUICAPackageView setPackageDescription:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x9a0 ; data_1f3aff9a0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x20, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x21
bl	_objc_msgSend$enumerateKeysAndObjectsUsingBlock:
0x1d4d7f47c:  ; loc_1d4d7f47c
0x1d4d7f480:  ; loc_1d4d7f480
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
___43-[CCUICAPackageView setPackageDescription:]_block_invoke:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x1
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x23, [x9, #0xadc] ; _OBJC_IVAR_$_CCUICAPackageView._packageLayer
ldr	x21, [x8, x23]
mov	x22, x0
mov	x0, x21
mov	x2, x20
bl	_objc_msgSend$stateWithName:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x1, x0
str	x0, [sp, #0x8]
mov	x8, x22
ldr	x9, [x8, #0x10]!
mov	x0, x22
blraa	x9, x8
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x0, [sp, #0x8]
cmp	x0, #0
ccmp	x20, #0, #0x4, ne
b.eq	loc_1d4d7f538 ; ⤵ 0x24
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x23]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$removeState:
ldr	x8, [x19, #0x20]
ldr	x0, [x8, x23]
mov	x2, x20
bl	_objc_msgSend$addState:
0x1d4d7f538:  ; loc_1d4d7f538
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f564 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f564:  ; loc_1d4d7f564
-[CCUICAPackageView setStateName:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xadc] ; _OBJC_IVAR_$_CCUICAPackageView._packageLayer
ldr	x0, [x0, x20]
bl	_objc_msgSend$stateWithName:
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad8] ; _OBJC_IVAR_$_CCUICAPackageView._packageDescription
ldr	x0, [x19, x8]
bl	_objc_msgSend$honorsUIViewAnimationState
fmov	s0, #1.00000000
cbz	w0, loc_1d4d7f5cc ; ⤵ 0x20
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_msgSend$areAnimationsEnabled
cmp	w0, #0
movi	d0, #0
fmov	s1, #1.00000000
fcsel	s0, s1, s0, ne
0x1d4d7f5cc:  ; loc_1d4d7f5cc
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae0] ; _OBJC_IVAR_$_CCUICAPackageView._stateController
ldr	x0, [x19, x8]
ldr	x3, [x19, x20]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setState:ofLayer:transitionSpeed:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f604 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f604:  ; loc_1d4d7f604
-[CCUICAPackageView setScale:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae4] ; _OBJC_IVAR_$_CCUICAPackageView._scale
ldr	d1, [x0, x8]
fcmp	d1, d0
b.eq	loc_1d4d7f624 ; ⤵ 0xc
str	d0, [x0, x8]
b	_objc_msgSend$setNeedsLayout
0x1d4d7f624:  ; loc_1d4d7f624
ret
-[CCUICAPackageView initWithFrame:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb0] ; CCUICAPackageView
stp	x0, x8, [sp]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x19, x0
cbz	x0, loc_1d4d7f6a8 ; ⤵ 0x4c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae4] ; _OBJC_IVAR_$_CCUICAPackageView._scale
mov	x9, #0x3ff0000000000000  ;= 1
str	x9, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xae8] ; _OBJC_IVAR_$_CCUICAPackageView._packageContentView
ldr	x8, [x19, x20]
str	x0, [x19, x20]
ldr	x2, [x19, x20]
mov	x0, x19
bl	_objc_msgSend$addSubview:
mov	x0, x19
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
0x1d4d7f6a8:  ; loc_1d4d7f6a8
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUICAPackageView layoutSubviews]:
sub	sp, sp, #0x70
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb0] ; CCUICAPackageView
stp	x0, x8, [sp, #0x30]
adrp	x8, 0x182748000
add	x1, x8, #0xa3 ; layoutSubviews
add	x0, sp, #0x30
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xae8] ; _OBJC_IVAR_$_CCUICAPackageView._packageContentView
ldr	x20, [x19, x21]
mov	x0, x19
bl	_objc_msgSend$bounds
bl	_UIRectGetCenter_stub
mov	x0, x20
bl	_objc_msgSend$setCenter:
ldr	x20, [x19, x21]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae4] ; _OBJC_IVAR_$_CCUICAPackageView._scale
ldr	d0, [x19, x8]
mov	x8, sp
fmov	d1, d0
bl	_CGAffineTransformMakeScale_stub
mov	x2, sp
mov	x0, x20
bl	_objc_msgSend$setTransform:
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
add	sp, sp, #0x70
retab
-[CCUICAPackageView copyWithZone:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_alloc_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$frame
mov	x0, x20
bl	_objc_msgSend$initWithFrame:
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad8] ; _OBJC_IVAR_$_CCUICAPackageView._packageDescription
ldr	x2, [x19, x8]
bl	_objc_msgSend$setPackageDescription:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae0] ; _OBJC_IVAR_$_CCUICAPackageView._stateController
ldr	x21, [x20, x8]
ldr	x0, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xadc] ; _OBJC_IVAR_$_CCUICAPackageView._packageLayer
ldr	x2, [x19, x23]
bl	_objc_msgSend$stateOfLayer:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	x3, [x20, x23]
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$setState:ofLayer:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae4] ; _OBJC_IVAR_$_CCUICAPackageView._scale
ldr	d0, [x19, x8]
mov	x0, x20
bl	_objc_msgSend$setScale:
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
retab
-[CCUICAPackageView _setPackage:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xadc] ; _OBJC_IVAR_$_CCUICAPackageView._packageLayer
ldr	x20, [x0, x23]
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$removeFromSuperlayer
mov	x0, x21
bl	_objc_msgSend$rootLayer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x21
bl	_objc_msgSend$isGeometryFlipped
mov	x22, x0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$setGeometryFlipped:
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xae8] ; _OBJC_IVAR_$_CCUICAPackageView._packageContentView
ldr	x0, [x19, x22]
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x2, x20
bl	_objc_msgSend$addSublayer:
ldr	x21, [x19, x22]
mov	x0, x20
bl	_objc_msgSend$bounds
mov	x0, x21
bl	_objc_msgSend$setBounds:
ldr	x21, [x19, x23]
str	x20, [x19, x23]
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf58] ; CAStateController
bl	_objc_alloc_stub
mov	x2, x20
bl	_objc_msgSend$initWithLayer:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae0] ; _OBJC_IVAR_$_CCUICAPackageView._stateController
ldr	x9, [x19, x8]
str	x0, [x19, x8]
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f908 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f908:  ; loc_1d4d7f908
b	_objc_msgSend$setNeedsLayout
-[CCUICAPackageView package]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad4] ; _OBJC_IVAR_$_CCUICAPackageView._package
ldr	x0, [x0, x8]
ret
-[CCUICAPackageView packageDescription]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad8] ; _OBJC_IVAR_$_CCUICAPackageView._packageDescription
ldr	x0, [x0, x8]
ret
-[CCUICAPackageView scale]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae4] ; _OBJC_IVAR_$_CCUICAPackageView._scale
ldr	d0, [x0, x8]
ret
-[CCUICAPackageView .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad8] ; _OBJC_IVAR_$_CCUICAPackageView._packageDescription
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xad4] ; _OBJC_IVAR_$_CCUICAPackageView._package
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xadc] ; _OBJC_IVAR_$_CCUICAPackageView._packageLayer
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae8] ; _OBJC_IVAR_$_CCUICAPackageView._packageContentView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xae0] ; _OBJC_IVAR_$_CCUICAPackageView._stateController
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7f9c8 ; ⤵ 0x8
brk	#0xc471
0x1d4d7f9c8:  ; loc_1d4d7f9c8
b	j__objc_storeStrong
-[CCUISliderModuleBackgroundViewController expandedContentModuleHeight]:
b	_CCUISliderExpandedContentModuleHeight
-[CCUISliderModuleBackgroundViewController expandedContentModuleWidth]:
b	_CCUISliderExpandedContentModuleWidth
-[CCUIButtonModuleView setGlyphImage:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf4] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImage
add	x0, x19, x8
ldr	x8, [x0]
str	x1, [sp, #0x8]
cmp	x8, x1
b.eq	loc_1d4d7fa28 ; ⤵ 0x18
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x19
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$_setGlyphImage:
0x1d4d7fa28:  ; loc_1d4d7fa28
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7fa48 ; ⤵ 0x8
brk	#0xc471
0x1d4d7fa48:  ; loc_1d4d7fa48
-[CCUIButtonModuleView setGlyphPackageDescription:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf8] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageDescription
add	x0, x19, x8
ldr	x8, [x0]
str	x1, [sp, #0x8]
cmp	x8, x1
b.eq	loc_1d4d7fab4 ; ⤵ 0x2c
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x19
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$_setGlyphPackageDescription:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xafc] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphState
ldr	x2, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$_setGlyphState:
0x1d4d7fab4:  ; loc_1d4d7fab4
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7fad4 ; ⤵ 0x8
brk	#0xc471
0x1d4d7fad4:  ; loc_1d4d7fad4
-[CCUIButtonModuleView setHighlighted:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb8] ; CCUIButtonModuleView
stp	x0, x8, [sp]
adrp	x8, 0x181ebb000
add	x1, x8, #0x8a3 ; setHighlighted:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateForStateChange
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIButtonModuleView setSelected:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb8] ; CCUIButtonModuleView
stp	x0, x8, [sp]
adrp	x8, 0x1820a7000
add	x1, x8, #0x323 ; setSelected:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateForStateChange
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIButtonModuleView setGlyphState:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x2
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xafc] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphState
add	x0, x19, x8
ldr	x8, [x0]
str	x1, [sp, #0x8]
cmp	x8, x1
b.eq	loc_1d4d7fbc4 ; ⤵ 0x18
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x19
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$_setGlyphState:
0x1d4d7fbc4:  ; loc_1d4d7fbc4
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d7fbe4 ; ⤵ 0x8
brk	#0xc471
0x1d4d7fbe4:  ; loc_1d4d7fbe4
-[CCUIButtonModuleView setGlyphAlpha:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaec] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphAlpha
ldr	d1, [x0, x8]
fcmp	d1, d0
b.eq	loc_1d4d7fc04 ; ⤵ 0xc
str	d0, [x0, x8]
b	_objc_msgSend$_setGlyphAlpha:
0x1d4d7fc04:  ; loc_1d4d7fc04
ret
-[CCUIButtonModuleView setGlyphScale:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb00] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphScale
ldr	d1, [x0, x8]
fcmp	d1, d0
b.eq	loc_1d4d7fc24 ; ⤵ 0xc
str	d0, [x0, x8]
b	_objc_msgSend$_setGlyphScale:
0x1d4d7fc24:  ; loc_1d4d7fc24
ret
-[CCUIButtonModuleView setContentEdgeInsets:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb04] ; _OBJC_IVAR_$_CCUIButtonModuleView._contentEdgeInsets
add	x8, x0, x8
ldp	d4, d5, [x8]
ldp	d6, d7, [x8, #0x10]
fcmp	d5, d1
fccmp	d4, d0, #0, eq
fccmp	d7, d3, #0, eq
fccmp	d6, d2, #0, eq
b.eq	loc_1d4d7fc5c ; ⤵ 0x10
stp	d0, d1, [x8]
stp	d2, d3, [x8, #0x10]
b	_objc_msgSend$setNeedsLayout
0x1d4d7fc5c:  ; loc_1d4d7fc5c
ret
-[CCUIButtonModuleView glyphImageView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
ldr	x0, [x0, x8]
-[CCUIButtonModuleView layoutSubviews]:
sub	sp, sp, #0x80
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb8] ; CCUIButtonModuleView
stp	x0, x8, [sp, #0x10]
adrp	x8, 0x182748000
add	x1, x8, #0xa3 ; layoutSubviews
add	x0, sp, #0x10
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
ldr	x0, [x19, x22]
bl	_objc_msgSend$image
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x23, 0x1e90d0000
cbz	x0, loc_1d4d7fd2c ; ⤵ 0x5c
ldrsw	x8, [x23, #0xb04]
add	x8, x19, x8
ldp	q0, q1, [x8]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x530] ; __got._NSDirectionalEdgeInsetsZero
ldp	q2, q3, [x8]
fcmeq	v1.2d, v1.2d, v3.2d
fcmeq	v0.2d, v0.2d, v2.2d
uzp1	v0.4s, v0.4s, v1.4s
xtn	v0.4h, v0.4s
umov	w8, v0.h[0]
umov	w9, v0.h[1]
and	w9, w9, #0x1
bfi	w8, w9, #0x1, #0x1
umov	w9, v0.h[2]
and	w9, w9, #0x1
bfi	w8, w9, #0x2, #0x1
umov	w9, v0.h[3]
bfi	w8, w9, #0x3, #0x1d
mov	w9, #0xf
bics	wzr, w9, w8
b.eq	loc_1d4d7fdd4 ; ⤵ 0xac
0x1d4d7fd2c:  ; loc_1d4d7fd2c
ldr	x0, [x19, x22]
mov	w2, #0x4
bl	_objc_msgSend$setContentMode:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe08] ; UIApplication
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceLayoutDirection
ldrsw	x8, [x23, #0xb04]
add	x23, x19, x8
cmp	x0, #0x1
mov	w8, #0x8
mov	w9, #0x18
csel	x8, x9, x8, eq
ldr	d8, [x23, x8]
ldr	d9, [x23]
mov	x0, x19
bl	_objc_msgSend$bounds
bl	_CGRectGetMaxX_stub
ldr	d1, [x23, #0x8]
fsub	d0, d0, d1
ldr	d1, [x23, #0x18]
fsub	d10, d0, d1
mov	x0, x19
bl	_objc_msgSend$bounds
bl	_CGRectGetMaxY_stub
ldr	d1, [x23]
fsub	d0, d0, d1
ldr	d1, [x23, #0x10]
fsub	d3, d0, d1
movi	d4, #0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
bl	_UIRectIntegralWithScale_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
b	loc_1d4d7fe3c ; ⤵ 0x6c
0x1d4d7fdd4:  ; loc_1d4d7fdd4
ldr	x0, [x19, x22]
mov	w2, #0x9
bl	_objc_msgSend$setContentMode:
mov	x0, x20
bl	_objc_msgSend$size
bl	_BSRectWithSize_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d4, d0
fmov	d5, d1
fmov	d6, d2
fmov	d7, d3
str	xzr, [sp]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_UIRectCenteredIntegralRectScale_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
0x1d4d7fe3c:  ; loc_1d4d7fe3c
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectIsEmpty_stub
tbnz	w0, #0, loc_1d4d7fea4 ; ⤵ 0x54
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectIsInfinite_stub
tbnz	w0, #0, loc_1d4d7fea4 ; ⤵ 0x3c
ldr	x0, [x19, x22]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb0c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
0x1d4d7fea4:  ; loc_1d4d7fea4
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
add	sp, sp, #0x80
retab
-[CCUIButtonModuleView didMoveToWindow]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xb8] ; CCUIButtonModuleView
stp	x0, x8, [sp]
adrp	x8, 0x181d70000
add	x1, x8, #0x6a3 ; didMoveToWindow
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x20, loc_1d4d7ff6c ; ⤵ 0x58
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb10] ; _OBJC_IVAR_$_CCUIButtonModuleView._visualStylingProvider
add	x21, x19, x8
ldr	x0, [x21]
cmp	x20, x0
b.eq	loc_1d4d7ff68 ; ⤵ 0x28
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
ldr	x2, [x19, x8]
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
mov	x0, x21
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x19
bl	_objc_msgSend$_updateGlyphImageViewVisualStyling
0x1d4d7ff68:  ; loc_1d4d7ff68
0x1d4d7ff6c:  ; loc_1d4d7ff6c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIButtonModuleView _continuousCornerRadius]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf0] ; _OBJC_IVAR_$_CCUIButtonModuleView._highlightedBackgroundView
ldr	x0, [x0, x8]
b	_objc_msgSend$_continuousCornerRadius
-[CCUIButtonModuleView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:]:
mov	w0, #0x1
ret
-[CCUIButtonModuleView _handlePressGesture:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
bl	_objc_msgSend$state
mov	x20, x0
cmp	x0, #0x1
b.eq	loc_1d4d7ffe8 ; ⤵ 0x24
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$state
cmp	x0, #0x3
b.eq	loc_1d4d7ffe8 ; ⤵ 0x14
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$state
cmp	x0, #0x4
b.ne	loc_1d4d7fff8 ; ⤵ 0x14
0x1d4d7ffe8:  ; loc_1d4d7ffe8
cmp	x20, #0x1
cset	w2, eq
mov	x0, x19
bl	_objc_msgSend$setHighlighted:
0x1d4d7fff8:  ; loc_1d4d7fff8
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80018 ; ⤵ 0x8
brk	#0xc471
0x1d4d80018:  ; loc_1d4d80018
-[CCUIButtonModuleView _setGlyphPackageDescription:]:
sub	sp, sp, #0x70
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xb0c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageView
ldr	x0, [x20, x23]
cbnz	x0, loc_1d4d800f8 ; ⤵ 0xa8
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_alloc_init_stub
ldr	x8, [x20, x23]
str	x0, [x20, x23]
ldr	x21, [x20, x23]
mov	x0, x20
bl	_objc_msgSend$glyphAlpha
mov	x0, x21
bl	_objc_msgSend$setAlpha:
ldr	x21, [x20, x23]
mov	x0, x20
bl	_objc_msgSend$glyphState
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$setStateName:
ldr	x0, [x20, x23]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
mov	x0, x20
bl	_objc_msgSend$_shouldReverseLayoutDirection
cbz	w0, loc_1d4d800e8 ; ⤵ 0x30
mov	x0, x19
bl	_objc_msgSend$flipsForRightToLeftLayoutDirection
cbz	w0, loc_1d4d800e8 ; ⤵ 0x24
ldr	x21, [x20, x23]
mov	x8, sp
fmov	d0, #-1.00000000
fmov	d1, #1.00000000
bl	_CGAffineTransformMakeScale_stub
mov	x2, sp
mov	x0, x21
bl	_objc_msgSend$setTransform:
0x1d4d800e8:  ; loc_1d4d800e8
ldr	x2, [x20, x23]
mov	x0, x20
bl	_objc_msgSend$addSubview:
ldr	x0, [x20, x23]
0x1d4d800f8:  ; loc_1d4d800f8
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf8] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageDescription
ldr	x2, [x20, x8]
bl	_objc_msgSend$setPackageDescription:
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
add	sp, sp, #0x70
retab
-[CCUIButtonModuleView _setGlyphState:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb0c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageView
ldr	x0, [x0, x8]
b	_objc_msgSend$setStateName:
-[CCUIButtonModuleView _setGlyphAlpha:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb0c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageView
ldr	x0, [x0, x8]
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
ldr	x0, [x19, x8]
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8018c ; ⤵ 0x8
brk	#0xc471
0x1d4d8018c:  ; loc_1d4d8018c
b	_objc_msgSend$setAlpha:
-[CCUIButtonModuleView _setGlyphScale:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb0c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageView
ldr	x0, [x0, x8]
b	_objc_msgSend$setScale:
-[CCUIButtonModuleView glyphColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb1c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphColor
ldr	x0, [x0, x8]
ret
-[CCUIButtonModuleView setGlyphColor:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb1c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphColor
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIButtonModuleView selectedGlyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb14] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphImage
ldr	x0, [x0, x8]
ret
-[CCUIButtonModuleView setSelectedGlyphImage:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb14] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphImage
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIButtonModuleView selectedGlyphColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb18] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphColor
ldr	x0, [x0, x8]
ret
-[CCUIButtonModuleView setSelectedGlyphColor:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb18] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphColor
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUIButtonModuleView glyphAlpha]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaec] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphAlpha
ldr	d0, [x0, x8]
ret
-[CCUIButtonModuleView glyphScale]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb00] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphScale
ldr	d0, [x0, x8]
ret
-[CCUIButtonModuleView glyphState]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xafc] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphState
ldr	x0, [x0, x8]
ret
-[CCUIButtonModuleView contentEdgeInsets]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb04] ; _OBJC_IVAR_$_CCUIButtonModuleView._contentEdgeInsets
add	x8, x0, x8
ldp	d0, d1, [x8]
ldp	d2, d3, [x8, #0x10]
ret
-[CCUIButtonModuleView .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xafc] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphState
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf8] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageDescription
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb18] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb14] ; _OBJC_IVAR_$_CCUIButtonModuleView._selectedGlyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb1c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf4] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb10] ; _OBJC_IVAR_$_CCUIButtonModuleView._visualStylingProvider
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb0c] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphPackageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb08] ; _OBJC_IVAR_$_CCUIButtonModuleView._glyphImageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xaf0] ; _OBJC_IVAR_$_CCUIButtonModuleView._highlightedBackgroundView
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80344 ; ⤵ 0x8
brk	#0xc471
0x1d4d80344:  ; loc_1d4d80344
b	j__objc_storeStrong
-[CCUILabeledRoundButton initWithHighlightColor:useLightStyle:]:
sub	sp, sp, #0x80
stp	d9, d8, [sp, #0x20]
stp	x26, x25, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x21, x3
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x18]
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xc0] ; CCUILabeledRoundButton
stp	x20, x8, [sp]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f8] ; __got._CGRectZero
ldp	d0, d1, [x8]
ldp	d2, d3, [x8, #0x10]
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x20, x0
cbz	x0, loc_1d4d8056c ; ⤵ 0x1b0
mov	x0, x19
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb20] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightColor
ldr	x9, [x20, x8]
str	x0, [x20, x8]
adrp	x25, 0x1f3b09000
ldr	x0, [x25, #0xf00] ; UILabel
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x8, [x20, x24]
str	x0, [x20, x24]
ldr	x2, [x20, x24]
mov	x0, x20
bl	_objc_msgSend$addSubview:
ldr	x0, [x20, x24]
mov	w2, #0x1
bl	_objc_msgSend$setTextAlignment:
ldr	x22, [x20, x24]
mov	x0, x20
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$setText:
ldr	x0, [x20, x24]
mov	w2, #0
bl	_objc_msgSend$setClipsToBounds:
ldr	x0, [x20, x24]
adrp	x8, 0x1d4d91000
ldr	s8, [x8, #0x8b8] ; "ff\xe6>\xcd\xccL>UUUUUU\xf5?\x9a\x99\x99\x99\x99\x99\xe9?\xcd\xcc\xcc\xcc\xcc\xcc\xe8?"
fmov	s0, s8
bl	_objc_msgSend$_setHyphenationFactor:
ldr	x0, [x20, x24]
mov	w2, #0x2
bl	_objc_msgSend$setNumberOfLines:
ldr	x0, [x25, #0xf00]
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x8, [x20, x25]
str	x0, [x20, x25]
ldr	x2, [x20, x25]
mov	x0, x20
bl	_objc_msgSend$addSubview:
ldr	x0, [x20, x25]
mov	w2, #0x1
bl	_objc_msgSend$setTextAlignment:
ldr	x22, [x20, x25]
mov	x0, x20
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$setText:
ldr	x0, [x20, x25]
mov	w2, #0
bl	_objc_msgSend$setClipsToBounds:
ldr	x0, [x20, x25]
fmov	s0, s8
bl	_objc_msgSend$_setHyphenationFactor:
ldr	x0, [x20, x25]
mov	w2, #0x2
bl	_objc_msgSend$setNumberOfLines:
tbnz	w21, #0, loc_1d4d804f4 ; ⤵ 0x14
ldr	x0, [x20, x24]
bl	_objc_msgSend$controlCenterApplyPrimaryContentShadow
ldr	x0, [x20, x25]
bl	_objc_msgSend$controlCenterApplyPrimaryContentShadow
0x1d4d804f4:  ; loc_1d4d804f4
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x558] ; __got._UIContentSizeCategoryExtraLarge
ldr	x8, [x8]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xb2c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._contentSizeCategoryThreshold
str	x8, [x20, x9]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf18] ; UITraitPreferredContentSizeCategory
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
str	x0, [sp, #0x10]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
add	x2, sp, #0x10
mov	w3, #0x1
bl	_objc_msgSend$arrayWithObjects:count:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x181a44000
add	x3, x8, #0x723 ; _contentSizeCategoryDidChange
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$registerForTraitChanges:withAction:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$_contentSizeCategoryDidChange
0x1d4d8056c:  ; loc_1d4d8056c
ldr	x8, [sp, #0x18]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d805ac ; ⤵ 0x28
mov	x0, x20
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	x26, x25, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
add	sp, sp, #0x80
retab
0x1d4d805ac:  ; loc_1d4d805ac
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:]:
mov	w4, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:useLightStyle:
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:useLightStyle:]:
mov	x5, x4
mov	x4, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:highlightTintColor:]:
mov	w5, #0
b	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:]:
stp	x26, x25, [sp, #-0x50]!
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x23, x5
mov	x21, x4
mov	x20, x3
mov	x24, x2
mov	x25, x0
mov	x19, x0
mov	x20, x0
mov	x22, x0
mov	x0, x25
mov	x2, x20
mov	x3, x23
bl	_objc_msgSend$initWithHighlightColor:useLightStyle:
mov	x21, x0
cbz	x0, loc_1d4d806b4 ; ⤵ 0x8c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb30] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphImage
add	x0, x21, x8
mov	x1, x24
bl	j__objc_storeStrong
mov	x0, x22
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb34] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightTintColor
ldr	x9, [x21, x8]
str	x0, [x21, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf60] ; CCUIRoundButton
bl	_objc_alloc_stub
mov	x2, x19
mov	x3, x20
mov	x4, x22
mov	x5, x23
bl	_objc_msgSend$initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x8, [x21, x23]
str	x0, [x21, x23]
ldr	x0, [x21, x23]
adrp	x8, 0x181d59000
add	x3, x8, #0x9a3 ; buttonTapped:
mov	x2, x21
mov	w4, #0x40
bl	_objc_msgSend$addTarget:action:forControlEvents:
ldr	x2, [x21, x23]
mov	x0, x21
bl	_objc_msgSend$addSubview:
0x1d4d806b4:  ; loc_1d4d806b4
mov	x0, x21
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
ldp	x26, x25, [sp], #0x50
retab
-[CCUILabeledRoundButton initWithGlyphPackageDescription:highlightColor:]:
mov	w4, #0
b	_objc_msgSend$initWithGlyphPackageDescription:highlightColor:useLightStyle:
-[CCUILabeledRoundButton initWithGlyphPackageDescription:highlightColor:useLightStyle:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x22, x4
mov	x20, x3
mov	x23, x2
mov	x21, x0
mov	x19, x0
mov	x20, x0
mov	x0, x21
mov	x2, x20
mov	x3, x22
bl	_objc_msgSend$initWithHighlightColor:useLightStyle:
mov	x21, x0
cbz	x0, loc_1d4d8079c ; ⤵ 0x6c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb3c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphPackageDescription
add	x0, x21, x8
mov	x1, x23
bl	j__objc_storeStrong
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf60] ; CCUIRoundButton
bl	_objc_alloc_stub
mov	x2, x19
mov	x3, x20
mov	x4, x22
bl	_objc_msgSend$initWithGlyphPackageDescription:highlightColor:useLightStyle:
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x8, [x21, x22]
str	x0, [x21, x22]
ldr	x0, [x21, x22]
adrp	x8, 0x181d59000
add	x3, x8, #0x9a3 ; buttonTapped:
mov	x2, x21
mov	w4, #0x40
bl	_objc_msgSend$addTarget:action:forControlEvents:
ldr	x2, [x21, x22]
mov	x0, x21
bl	_objc_msgSend$addSubview:
0x1d4d8079c:  ; loc_1d4d8079c
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
retab
-[CCUILabeledRoundButton layoutSubviews]:
sub	sp, sp, #0x90
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xc0] ; CCUILabeledRoundButton
stp	x0, x8, [sp, #0x10]
adrp	x8, 0x182748000
add	x1, x8, #0xa3 ; layoutSubviews
add	x0, sp, #0x10
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateFonts
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x19
bl	_objc_msgSend$labelsVisible
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb40] ; _OBJC_IVAR_$_CCUILabeledRoundButton._dynamicLayoutEnabled
ldrb	w8, [x19, x8]
cmp	w8, #0
ccmp	w0, #0, #0x4, ne
adrp	x22, 0x1e90d0000
adrp	x21, 0x1e90d0000
b.ne	loc_1d4d80858 ; ⤵ 0xc
fmov	d1, d11
b	loc_1d4d80894 ; ⤵ 0x40
0x1d4d80858:  ; loc_1d4d80858
ldrsw	x8, [x22, #0xb24]
ldr	x0, [x19, x8]
fmov	d0, d10
fmov	d1, d11
bl	_objc_msgSend$sizeThatFits:
fmov	d12, d1
ldrsw	x8, [x21, #0xb28]
ldr	x0, [x19, x8]
fmov	d0, d10
fmov	d1, d11
bl	_objc_msgSend$sizeThatFits:
fadd	d0, d12, d1
fmov	d1, #8.00000000
fadd	d0, d0, d1
fsub	d1, d11, d0
0x1d4d80894:  ; loc_1d4d80894
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x19, x23]
fmov	d0, d10
bl	_objc_msgSend$sizeThatFits:
bl	_BSRectWithSize_stub
str	xzr, [sp]
fmov	d4, d8
fmov	d5, d9
fmov	d6, d10
fmov	d7, d11
bl	_UIRectCenteredXInRectScale_stub
ldr	x0, [x19, x23]
bl	_objc_msgSend$setFrame:
movi	d8, #0
cbz	w20, loc_1d4d808e0 ; ⤵ 0x10
mov	x0, x19
bl	_objc_msgSend$_setupLabelsBounds
fmov	d8, #1.00000000
0x1d4d808e0:  ; loc_1d4d808e0
ldrsw	x8, [x22, #0xb24]
ldr	x0, [x19, x8]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
ldrsw	x8, [x21, #0xb28]
ldr	x0, [x19, x8]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
mov	x0, x19
bl	_objc_msgSend$_layoutLabels
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
add	sp, sp, #0x90
retab
-[CCUILabeledRoundButton didMoveToWindow]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xc0] ; CCUILabeledRoundButton
stp	x0, x8, [sp]
adrp	x8, 0x181d70000
add	x1, x8, #0x6a3 ; didMoveToWindow
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x20, loc_1d4d809e8 ; ⤵ 0x70
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb44] ; _OBJC_IVAR_$_CCUILabeledRoundButton._categoriesToVisualStylingProviders
ldr	x21, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde8] ; NSNumber
mov	w2, #0x1
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x20
mov	w3, #0x1
mov	x4, x21
bl	_objc_msgSend$_visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:
0x1d4d809e8:  ; loc_1d4d809e8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUILabeledRoundButton sizeThatFits:]:
stp	d13, d12, [sp, #-0x50]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
fmov	d10, d1
fmov	d11, d0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x0, x8]
bl	_objc_msgSend$sizeThatFits:
fmov	d9, d0
fmov	d8, d1
mov	x0, x19
bl	_objc_msgSend$labelsVisible
cbz	w0, loc_1d4d80aa0 ; ⤵ 0x5c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x0, [x19, x8]
fmov	d0, d11
fmov	d1, d10
bl	_objc_msgSend$sizeThatFits:
fmov	d12, d0
fmov	d13, d1
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x0, [x19, x8]
fmov	d0, d11
fmov	d1, d10
bl	_objc_msgSend$sizeThatFits:
fadd	d1, d13, d1
fmov	d2, #8.00000000
fadd	d1, d1, d2
fadd	d8, d8, d1
fcmp	d12, d0
fcsel	d0, d0, d12, mi
fcmp	d9, d0
fcsel	d9, d9, d0, mi
0x1d4d80aa0:  ; loc_1d4d80aa0
fmov	d0, d9
fmov	d1, d8
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x50
retab
-[CCUILabeledRoundButton intrinsicContentSize]:
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x500] ; __got._CGSizeZero
ldp	d0, d1, [x8]
b	_objc_msgSend$sizeThatFits:
-[CCUILabeledRoundButton buttonTapped:]:
ret
-[CCUILabeledRoundButton setGlyphImage:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb30] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphImage
add	x0, x0, x8
mov	x1, x2
bl	j__objc_storeStrong
mov	x2, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x20, x8]
bl	_objc_msgSend$setGlyphImage:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80b40 ; ⤵ 0x8
brk	#0xc471
0x1d4d80b40:  ; loc_1d4d80b40
-[CCUILabeledRoundButton setGlyphPackageDescription:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb3c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphPackageDescription
add	x0, x0, x8
mov	x1, x2
bl	j__objc_storeStrong
mov	x2, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x20, x8]
bl	_objc_msgSend$setGlyphPackageDescription:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80bb0 ; ⤵ 0x8
brk	#0xc471
0x1d4d80bb0:  ; loc_1d4d80bb0
-[CCUILabeledRoundButton setGlyphState:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb48] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphState
add	x0, x0, x8
mov	x1, x2
bl	j__objc_storeStrong
mov	x2, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x20, x8]
bl	_objc_msgSend$setGlyphState:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80c20 ; ⤵ 0x8
brk	#0xc471
0x1d4d80c20:  ; loc_1d4d80c20
-[CCUILabeledRoundButton setTitle:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
mov	x20, x0
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb4c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._title
ldr	x9, [x19, x8]
str	x0, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x0, [x19, x8]
mov	x2, x20
bl	_objc_msgSend$setText:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80c8c ; ⤵ 0x8
brk	#0xc471
0x1d4d80c8c:  ; loc_1d4d80c8c
b	_objc_msgSend$setNeedsLayout
-[CCUILabeledRoundButton setSubtitle:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
mov	x20, x0
bl	_objc_msgSend$copy
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb50] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitle
ldr	x9, [x19, x8]
str	x0, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x0, [x19, x8]
mov	x2, x20
bl	_objc_msgSend$setText:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80cf8 ; ⤵ 0x8
brk	#0xc471
0x1d4d80cf8:  ; loc_1d4d80cf8
b	_objc_msgSend$setNeedsLayout
-[CCUILabeledRoundButton setLabelsVisible:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb54] ; _OBJC_IVAR_$_CCUILabeledRoundButton._labelsVisible
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d80d14 ; ⤵ 0x8
ret
0x1d4d80d14:  ; loc_1d4d80d14
strb	w2, [x0, x8]
b	_objc_msgSend$setNeedsLayout
-[CCUILabeledRoundButton setUseAlternateBackground:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb58] ; _OBJC_IVAR_$_CCUILabeledRoundButton._useAlternateBackground
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x0, x8]
b	_objc_msgSend$setUseAlternateBackground:
-[CCUILabeledRoundButton setContentSizeCategoryThreshold:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb2c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._contentSizeCategoryThreshold
ldr	x9, [x0, x8]
cmp	x9, x2
b.eq	loc_1d4d80d54 ; ⤵ 0xc
str	x2, [x0, x8]
b	_objc_msgSend$_contentSizeCategoryDidChange
0x1d4d80d54:  ; loc_1d4d80d54
ret
-[CCUILabeledRoundButton setDynamicLayoutEnabled:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb40] ; _OBJC_IVAR_$_CCUILabeledRoundButton._dynamicLayoutEnabled
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d80d88 ; ⤵ 0x10
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
0x1d4d80d88:  ; loc_1d4d80d88
mov	x19, x0
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x0, x8]
bl	_objc_msgSend$setDynamicLayoutEnabled:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80dbc ; ⤵ 0x8
brk	#0xc471
0x1d4d80dbc:  ; loc_1d4d80dbc
b	_objc_msgSend$setNeedsLayout
-[CCUILabeledRoundButton visualStylingProviderForCategory:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x2
mov	x20, x0
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x24, 0x1f3b09000
ldr	x0, [x24, #0xde8] ; NSNumber
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$containsObject:
mov	x23, x0
cbz	w23, loc_1d4d80e64 ; ⤵ 0x44
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb44] ; _OBJC_IVAR_$_CCUILabeledRoundButton._categoriesToVisualStylingProviders
ldr	x22, [x20, x8]
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x22
mov	x2, x21
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
cbz	x0, loc_1d4d80e6c ; ⤵ 0x14
b	loc_1d4d80e90 ; ⤵ 0x30
0x1d4d80e64:  ; loc_1d4d80e64
mov	x19, #0
b	loc_1d4d80e9c ; ⤵ 0x34
0x1d4d80e6c:  ; loc_1d4d80e6c
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xc0] ; CCUILabeledRoundButton
stp	x20, x8, [sp]
adrp	x8, 0x181f94000
add	x1, x8, #0xa23 ; visualStylingProviderForCategory:
mov	x0, sp
mov	x2, x19
bl	_objc_msgSendSuper2_stub
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d80e90:  ; loc_1d4d80e90
mov	x19, x0
0x1d4d80e9c:  ; loc_1d4d80e9c
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80ec4 ; ⤵ 0x8
brk	#0xc471
0x1d4d80ec4:  ; loc_1d4d80ec4
-[CCUILabeledRoundButton requiredVisualStyleCategories]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf68] ; NSMutableSet
bl	_objc_alloc_stub
str	xzr, [sp]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xb38 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
bl	_objc_msgSend$initWithObjects:
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x19, x8]
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$addObjectsFromArray:
mov	x0, x20
bl	_objc_msgSend$allObjects
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d80f5c ; ⤵ 0x8
brk	#0xc471
0x1d4d80f5c:  ; loc_1d4d80f5c
-[CCUILabeledRoundButton setVisualStylingProvider:forCategory:]:
sub	sp, sp, #0x60
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x3
mov	x20, x0
str	x0, [sp, #0x8]
mov	x0, x20
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x24, 0x1f3b09000
ldr	x0, [x24, #0xde8] ; NSNumber
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$containsObject:
mov	x23, x0
cbz	w23, loc_1d4d810b8 ; ⤵ 0xe8
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xb44] ; _OBJC_IVAR_$_CCUILabeledRoundButton._categoriesToVisualStylingProviders
ldr	x21, [x20, x25]
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x0, [sp, #0x8]
cmp	x21, x0
b.eq	loc_1d4d810b4 ; ⤵ 0xa0
ldr	x22, [x20, x25]
ldr	x0, [sp, #0x8]
cbz	x0, loc_1d4d81070 ; ⤵ 0x50
cbnz	x22, loc_1d4d81044 ; ⤵ 0x20
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed0] ; NSMutableDictionary
bl	_objc_alloc_init_stub
ldr	x8, [x20, x25]
str	x0, [x20, x25]
ldr	x22, [x20, x25]
0x1d4d81044:  ; loc_1d4d81044
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
ldr	x2, [sp, #0x8]
mov	x3, x23
bl	_objc_msgSend$setObject:forKey:
0x1d4d81068:  ; loc_1d4d81068
b	loc_1d4d810a0 ; ⤵ 0x34
0x1d4d81070:  ; loc_1d4d81070
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$removeObjectForKey:
ldr	x0, [x20, x25]
bl	_objc_msgSend$count
cbz	x0, loc_1d4d810e8 ; ⤵ 0x4c
0x1d4d810a0:  ; loc_1d4d810a0
mov	x0, x20
ldr	x2, [sp, #0x8]
mov	x3, x19
mov	x4, x21
bl	_objc_msgSend$_visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:
0x1d4d810b4:  ; loc_1d4d810b4
0x1d4d810b8:  ; loc_1d4d810b8
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
add	sp, sp, #0x60
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d810e4 ; ⤵ 0x8
brk	#0xc471
0x1d4d810e4:  ; loc_1d4d810e4
0x1d4d810e8:  ; loc_1d4d810e8
ldr	x23, [x20, x25]
str	xzr, [x20, x25]
b	loc_1d4d81068 ; ⤴ -0x88
-[CCUILabeledRoundButton _setupLabelsBounds]:
sub	sp, sp, #0xc0
stp	d15, d14, [sp, #0x50]
stp	d13, d12, [sp, #0x60]
stp	d11, d10, [sp, #0x70]
stp	d9, d8, [sp, #0x80]
stp	x22, x21, [sp, #0x90]
stp	x20, x19, [sp, #0xa0]
stp	fp, lr, [sp, #0xb0]
add	fp, sp, #0xb0
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d12, d0
fmov	d13, d1
fmov	d11, d2
fmov	d10, d3
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x20, [x19, x22]
bl	_CGRectGetWidth_stub
movi	d1, #0
mov	x0, x20
bl	_objc_msgSend$sizeThatFits:
fmov	d8, d1
fmov	d0, d12
fmov	d1, d13
fmov	d2, d11
fmov	d3, d10
bl	_CGRectGetWidth_stub
str	d0, [sp]
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x20, [x19, x21]
fmov	d0, d12
fmov	d1, d13
fmov	d2, d11
fmov	d3, d10
bl	_CGRectGetWidth_stub
movi	d1, #0
mov	x0, x20
bl	_objc_msgSend$sizeThatFits:
fmov	d15, d1
fmov	d0, d12
fmov	d1, d13
fmov	d2, d11
fmov	d3, d10
bl	_CGRectGetWidth_stub
fmov	d14, d0
ldr	x0, [x19, x22]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$_bodyLeading
fmov	d9, d0
fcmp	d9, #0.00000000
b.eq	loc_1d4d8120c ; ⤵ 0x38
fdiv	d0, d8, d9
fcvtms	x8, d0
cmp	x8, #0x2
b.lt	loc_1d4d8120c ; ⤵ 0x28
ldr	x0, [x19, x21]
mov	w2, #0x1
bl	_objc_msgSend$setNumberOfLines:
ldr	x0, [x19, x21]
fmov	d0, d11
fmov	d1, d10
bl	_objc_msgSend$sizeThatFits:
fmov	d15, d1
b	loc_1d4d81268 ; ⤵ 0x60
0x1d4d8120c:  ; loc_1d4d8120c
ldr	x0, [x19, x21]
bl	_objc_msgSend$numberOfLines
cmp	x0, #0x1
b.ne	loc_1d4d81268 ; ⤵ 0x50
ldr	x0, [x19, x21]
mov	w2, #0x2
bl	_objc_msgSend$setNumberOfLines:
ldr	x20, [x19, x21]
fmov	d0, d12
fmov	d1, d13
fmov	d2, d11
fmov	d3, d10
bl	_CGRectGetWidth_stub
movi	d1, #0
mov	x0, x20
bl	_objc_msgSend$sizeThatFits:
fmov	d15, d1
fmov	d0, d12
fmov	d1, d13
fmov	d2, d11
fmov	d3, d10
bl	_CGRectGetWidth_stub
fmov	d14, d0
0x1d4d81268:  ; loc_1d4d81268
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d81000
add	x16, x16, #0x2f0 ; ___44-[CCUILabeledRoundButton _setupLabelsBounds]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x9c8 ; data_1f3aff9c8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
ldr	d0, [sp]
stp	d0, d8, [sp, #0x30]
stp	d14, d15, [sp, #0x40]
add	x2, sp, #0x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0xb0]
ldp	x20, x19, [sp, #0xa0]
ldp	x22, x21, [sp, #0x90]
ldp	d9, d8, [sp, #0x80]
ldp	d11, d10, [sp, #0x70]
ldp	d13, d12, [sp, #0x60]
ldp	d15, d14, [sp, #0x50]
add	sp, sp, #0xc0
retab
___44-[CCUILabeledRoundButton _setupLabelsBounds]_block_invoke:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x0, [x8, x9]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f0] ; __got._CGPointZero
ldp	d8, d9, [x8]
ldp	d2, d3, [x19, #0x28]
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$setBounds:
ldr	x8, [x19, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x0, [x8, x9]
ldp	d2, d3, [x19, #0x38]
fmov	d0, d8
fmov	d1, d9
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8136c ; ⤵ 0x8
brk	#0xc471
0x1d4d8136c:  ; loc_1d4d8136c
b	_objc_msgSend$setBounds:
-[CCUILabeledRoundButton _layoutLabels]:
stp	d15, d14, [sp, #-0x70]!
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x0
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$frame
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x0, [x19, x21]
bl	_objc_msgSend$bounds
fmov	d12, d3
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetMidX_stub
fmov	d13, d0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetMaxY_stub
fmov	d1, #8.00000000
fadd	d0, d0, d1
fmov	d14, #0.50000000
fmul	d1, d12, d14
fadd	d12, d0, d1
ldr	x20, [x19, x21]
mov	x0, x20
bl	_objc_msgSend$bounds
movi	d6, #0
fmov	d4, d13
fmov	d5, d12
bl	_UIRectCenteredAboutPointScale_stub
mov	x0, x20
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x0, [x19, x22]
bl	_objc_msgSend$bounds
fmov	d12, d3
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetMidX_stub
fmov	d8, d0
ldr	x0, [x19, x21]
bl	_objc_msgSend$frame
bl	_CGRectGetMaxY_stub
fmov	d9, d0
ldr	x0, [x19, x22]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$_leading
fadd	d0, d9, d0
fmul	d1, d12, d14
fadd	d9, d1, d0
ldr	x19, [x19, x22]
mov	x0, x19
bl	_objc_msgSend$bounds
movi	d6, #0
fmov	d4, d8
fmov	d5, d9
bl	_UIRectCenteredAboutPointScale_stub
mov	x0, x19
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
ldp	d15, d14, [sp], #0x70
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d814e0 ; ⤵ 0x8
brk	#0xc471
0x1d4d814e0:  ; loc_1d4d814e0
b	_objc_msgSend$setFrame:
-[CCUILabeledRoundButton _contentSizeCategoryDidChange]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$_updateFonts
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81518 ; ⤵ 0x8
brk	#0xc471
0x1d4d81518:  ; loc_1d4d81518
b	_objc_msgSend$setNeedsLayout
-[CCUILabeledRoundButton _updateFonts]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xb2c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._contentSizeCategoryThreshold
ldr	x1, [x20, x21]
bl	_UIContentSizeCategoryCompareToCategory_stub
cmn	x0, #0x1
b.eq	loc_1d4d81590 ; ⤵ 0x2c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf70] ; UITraitCollection
ldr	x2, [x20, x21]
bl	_objc_msgSend$traitCollectionWithPreferredContentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x0, [sp, #0x8]
mov	x1, x21
b	loc_1d4d81594 ; ⤵ 0x8
0x1d4d81590:  ; loc_1d4d81590
ldr	x1, [sp, #0x8]
0x1d4d81594:  ; loc_1d4d81594
adrp	x22, 0x1f3b09000
ldr	x0, [x22, #0xeb8] ; UIFont
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x568] ; __got._UIFontTextStyleCaption1
ldr	x2, [x8]
mov	x3, x1
str	x1, [sp, #0x8]
bl	_objc_msgSend$preferredFontForTextStyle:compatibleWithTraitCollection:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x22, [x22, #0xeb8]
bl	_objc_msgSend$pointSize
mov	x0, x22
bl	_objc_msgSend$boldSystemFontOfSize:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x0, [x20, x8]
mov	x2, x22
bl	_objc_msgSend$setFont:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x0, [x20, x8]
mov	x2, x21
bl	_objc_msgSend$setFont:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8162c ; ⤵ 0x8
brk	#0xc471
0x1d4d8162c:  ; loc_1d4d8162c
-[CCUILabeledRoundButton _shouldUseLargeTextLayout]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_UIContentSizeCategoryIsAccessibilityCategory_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUILabeledRoundButton _visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:]:
sub	sp, sp, #0x60
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x21, x4
mov	x19, x3
mov	x20, x0
str	x0, [sp, #0x8]
mov	x21, x0
cmp	x19, #0x1
b.ne	loc_1d4d8170c ; ⤵ 0x4c
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x2, [x20, x22]
mov	x0, x21
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x2, [x20, x23]
mov	x0, x21
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
ldr	x2, [x20, x22]
ldr	x0, [sp, #0x8]
mov	x3, #0
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
ldr	x2, [x20, x23]
ldr	x0, [sp, #0x8]
mov	x3, #0
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
0x1d4d8170c:  ; loc_1d4d8170c
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x20, x25]
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde8] ; NSNumber
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$containsObject:
mov	x24, x0
cbz	w24, loc_1d4d81768 ; ⤵ 0x14
ldr	x0, [x20, x25]
ldr	x2, [sp, #0x8]
mov	x3, x19
bl	_objc_msgSend$setVisualStylingProvider:forCategory:
0x1d4d81768:  ; loc_1d4d81768
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
add	sp, sp, #0x60
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81798 ; ⤵ 0x8
brk	#0xc471
0x1d4d81798:  ; loc_1d4d81798
-[CCUILabeledRoundButton title]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb4c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._title
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton subtitle]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb50] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitle
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton glyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb30] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphImage
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton glyphPackageDescription]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb3c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphPackageDescription
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton glyphState]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb48] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphState
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton labelsVisible]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb54] ; _OBJC_IVAR_$_CCUILabeledRoundButton._labelsVisible
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButton useAlternateBackground]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb58] ; _OBJC_IVAR_$_CCUILabeledRoundButton._useAlternateBackground
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButton buttonView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton setButtonView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButton contentSizeCategoryThreshold]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb2c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._contentSizeCategoryThreshold
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton isDynamicLayoutEnabled]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb40] ; _OBJC_IVAR_$_CCUILabeledRoundButton._dynamicLayoutEnabled
ldrb	w0, [x0, x8]
ret
-[CCUILabeledRoundButton highlightColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb20] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightColor
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton setHighlightColor:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb20] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightColor
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButton highlightTintColor]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb34] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightTintColor
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton setHighlightTintColor:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb34] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightTintColor
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButton titleLabel]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton setTitleLabel:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButton subtitleLabel]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
ldr	x0, [x0, x8]
ret
-[CCUILabeledRoundButton setSubtitleLabel:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
add	x0, x0, x8
b	j__objc_storeStrong
-[CCUILabeledRoundButton .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb28] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitleLabel
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb24] ; _OBJC_IVAR_$_CCUILabeledRoundButton._titleLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb34] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightTintColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb20] ; _OBJC_IVAR_$_CCUILabeledRoundButton._highlightColor
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb38] ; _OBJC_IVAR_$_CCUILabeledRoundButton._buttonView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb48] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphState
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb3c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphPackageDescription
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb30] ; _OBJC_IVAR_$_CCUILabeledRoundButton._glyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb50] ; _OBJC_IVAR_$_CCUILabeledRoundButton._subtitle
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb4c] ; _OBJC_IVAR_$_CCUILabeledRoundButton._title
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb44] ; _OBJC_IVAR_$_CCUILabeledRoundButton._categoriesToVisualStylingProviders
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d819e4 ; ⤵ 0x8
brk	#0xc471
0x1d4d819e4:  ; loc_1d4d819e4
b	j__objc_storeStrong
-[CCUIToggleModule isSelected]:
mov	w0, #0
ret
-[CCUIToggleModule setSelected:]:
ret
-[CCUIToggleModule iconGlyph]:
mov	x0, #0
ret
-[CCUIToggleModule selectedIconGlyph]:
mov	x0, #0
ret
-[CCUIToggleModule selectedColor]:
mov	x0, #0
ret
-[CCUIToggleModule glyphPackage]:
mov	x0, #0
ret
-[CCUIToggleModule glyphState]:
mov	x0, #0
ret
-[CCUIToggleModule glyphScale]:
fmov	d0, #1.00000000
ret
-[CCUIToggleModule refreshStateAnimated:]:
ldr	x0, [x0, #0x8]
b	_objc_msgSend$refreshStateAnimated:
-[CCUIToggleModule reconfigureView]:
ldr	x0, [x0, #0x8]
b	_objc_msgSend$reconfigureView
-[CCUIToggleModule contentViewControllerForContext:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf78] ; CCUIToggleViewController
bl	_objc_alloc_init_stub
mov	x20, x0
mov	x2, x19
bl	_objc_msgSend$setModule:
add	x0, x19, #0x8
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81a88 ; ⤵ 0x8
brk	#0xc471
0x1d4d81a88:  ; loc_1d4d81a88
-[CCUIToggleModule refreshState]:
mov	w2, #0
b	_objc_msgSend$refreshStateAnimated:
-[CCUIToggleModule glyphImageView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
ldr	x0, [x0, #0x8]
bl	_objc_msgSend$buttonView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$glyphImageView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81ae0 ; ⤵ 0x8
brk	#0xc471
0x1d4d81ae0:  ; loc_1d4d81ae0
-[CCUIToggleModule contentModuleContext]:
ldr	x0, [x0, #0x10]
ret
-[CCUIToggleModule setContentModuleContext:]:
mov	x1, x2
add	x0, x0, #0x10
b	j__objc_storeStrong
-[CCUIToggleModule glyphPackageDescription]:
ldr	x0, [x0, #0x18]
ret
-[CCUIToggleModule .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x18
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x10
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81b4c ; ⤵ 0x8
brk	#0xc471
0x1d4d81b4c:  ; loc_1d4d81b4c
b	j__objc_storeStrong
-[CCUIToggleViewController buttonTapped:forEvent:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb68] ; _OBJC_IVAR_$_CCUIToggleViewController._module
add	x20, x0, x8
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	fp, fp
mov	x21, x0
bl	_objc_msgSend$isSelected
eor	w2, w0, #0x1
mov	x0, x21
bl	_objc_msgSend$setSelected:
mov	x0, x20
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$isSelected
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$setSelected:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81be4 ; ⤵ 0x8
brk	#0xc471
0x1d4d81be4:  ; loc_1d4d81be4
-[CCUIToggleViewController refreshStateAnimated:]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x21, x2
mov	x20, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d81000
add	x16, x16, #0xcc8 ; ___49-[CCUIToggleViewController refreshStateAnimated:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
add	x0, sp, #0x8
mov	x19, x0
cbz	w21, loc_1d4d81ca0 ; ⤵ 0x44
adrp	x8, 0x1f3b09000
ldr	x21, [x8, #0xe78] ; CCUIContentModuleContext
mov	x0, x20
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
mov	x3, x19
bl	_objc_msgSend$performWithoutAnimationWhileHiddenInWindow:actions:
b	loc_1d4d81cb0 ; ⤵ 0x14
0x1d4d81ca0:  ; loc_1d4d81ca0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
mov	x2, x19
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d81cb0:  ; loc_1d4d81cb0
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
___49-[CCUIToggleViewController refreshStateAnimated:]_block_invoke:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
ldr	x20, [x0, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xb68] ; _OBJC_IVAR_$_CCUIToggleViewController._module
add	x0, x20, x22
bl	_objc_loadWeakRetained_stub
mov	x21, x0
bl	_objc_msgSend$isSelected
mov	x2, x0
mov	x0, x20
bl	_objc_msgSend$setSelected:
ldr	x19, [x19, #0x20]
add	x0, x19, x22
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$glyphState
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$setGlyphState:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81d60 ; ⤵ 0x8
brk	#0xc471
0x1d4d81d60:  ; loc_1d4d81d60
-[CCUIToggleViewController viewDidLoad]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xc8] ; CCUIToggleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181ba5000
add	x1, x8, #0xa23 ; viewDidLoad
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$reconfigureView
mov	x0, x19
mov	w2, #0
bl	_objc_msgSend$refreshStateAnimated:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIToggleViewController viewWillAppear:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xc8] ; CCUIToggleViewController
stp	x0, x8, [sp]
adrp	x8, 0x181f09000
add	x1, x8, #0xaa3 ; viewWillAppear:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
mov	w2, #0
bl	_objc_msgSend$refreshStateAnimated:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIToggleViewController _canShowWhileLocked]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_opt_class_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf78] ; CCUIToggleViewController
bl	_objc_opt_class_stub
cmp	x19, x0
cset	w0, eq
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIToggleViewController reconfigureView]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb68] ; _OBJC_IVAR_$_CCUIToggleViewController._module
add	x20, x0, x8
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x21, x0
bl	_objc_msgSend$iconGlyph
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$setGlyphImage:
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x21, x0
bl	_objc_msgSend$selectedIconGlyph
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$setSelectedGlyphImage:
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x21, x0
bl	_objc_msgSend$selectedColor
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$setSelectedGlyphColor:
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x21, x0
bl	_objc_msgSend$glyphPackageDescription
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$setGlyphPackageDescription:
mov	x0, x20
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$glyphScale
mov	x0, x19
bl	_objc_msgSend$setGlyphScale:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81f58 ; ⤵ 0x8
brk	#0xc471
0x1d4d81f58:  ; loc_1d4d81f58
-[CCUIToggleViewController preferredExpandedContentHeight]:
movi	d0, #0
ret
-[CCUIToggleViewController shouldFinishTransitionToExpandedContentModule]:
mov	w0, #0
ret
-[CCUIToggleViewController module]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb68] ; _OBJC_IVAR_$_CCUIToggleViewController._module
add	x0, x0, x8
bl	_objc_loadWeakRetained_stub
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d81f9c ; ⤵ 0x8
brk	#0xc471
0x1d4d81f9c:  ; loc_1d4d81f9c
-[CCUIToggleViewController setModule:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb68] ; _OBJC_IVAR_$_CCUIToggleViewController._module
add	x0, x0, x8
b	_objc_storeWeak_stub
-[CCUIToggleViewController .cxx_destruct]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb68] ; _OBJC_IVAR_$_CCUIToggleViewController._module
add	x0, x0, x8
b	_objc_destroyWeak_stub
-[CCUIMenuModuleStackView layoutSubviews]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xdf8] ; UIView
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d82000
add	x16, x16, #0x3c ; ___41-[CCUIMenuModuleStackView layoutSubviews]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x8
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___41-[CCUIMenuModuleStackView layoutSubviews]_block_invoke:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
ldr	x8, [x0, #0x20]
adrp	x9, 0x1f3b0a000
ldr	x9, [x9, #0xd0] ; CCUIMenuModuleStackView
stp	x8, x9, [sp]
adrp	x8, 0x182748000
add	x1, x8, #0xa3 ; layoutSubviews
mov	x0, sp
bl	_objc_msgSendSuper2_stub
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
retab
-[CCUIContentModuleDetailPresentationController initWithPresentedViewController:presentingViewController:anchoringViewController:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x4
mov	x21, x3
mov	x22, x2
mov	x23, x0
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xd8] ; CCUIContentModuleDetailPresentationController
stp	x23, x8, [sp]
adrp	x8, 0x182859000
add	x1, x8, #0x5a3 ; initWithPresentedViewController:presentingViewController:
mov	x0, sp
mov	x2, x22
mov	x3, x21
bl	_objc_msgSendSuper2_stub
mov	x21, x0
cbz	x0, loc_1d4d820ec ; ⤵ 0x18
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb6c] ; _OBJC_IVAR_$_CCUIContentModuleDetailPresentationController._anchoringViewController
add	x0, x21, x8
mov	x1, x19
bl	j__objc_storeStrong
0x1d4d820ec:  ; loc_1d4d820ec
mov	x0, x21
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUIContentModuleDetailPresentationController containerViewWillLayoutSubviews]:
sub	sp, sp, #0x90
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
mov	x21, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xd8] ; CCUIContentModuleDetailPresentationController
stp	x0, x8, [sp]
adrp	x8, 0x181cdd000
add	x1, x8, #0x1a3 ; containerViewWillLayoutSubviews
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xb6c] ; _OBJC_IVAR_$_CCUIContentModuleDetailPresentationController._anchoringViewController
ldr	x0, [x21, x24]
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x21
bl	_objc_msgSend$containerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x19, loc_1d4d82214 ; ⤵ 0x94
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x23, x0
cbz	x23, loc_1d4d82214 ; ⤵ 0x70
ldr	x0, [x21, x24]
bl	_objc_msgSend$bs_presentationContextDefiningViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x19
bl	_objc_msgSend$bounds
mov	x0, x19
mov	x2, x23
bl	_objc_msgSend$convertRect:toView:
fmov	d9, d0
fmov	d10, d1
fmov	d11, d2
fmov	d12, d3
bl	_CGRectGetMidX_stub
fmov	d8, d0
fmov	d0, d9
fmov	d1, d10
fmov	d2, d11
fmov	d3, d12
bl	_CGRectGetMidY_stub
fmov	d9, d0
b	loc_1d4d82224 ; ⤵ 0x14
0x1d4d82214:  ; loc_1d4d82214
mov	x0, x20
bl	_objc_msgSend$center
fmov	d8, d0
fmov	d9, d1
0x1d4d82224:  ; loc_1d4d82224
mov	x0, x21
bl	_objc_msgSend$presentedViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$_preferredExpandedContentWidthForViewController:
fmov	d10, d0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$_preferredExpandedContentHeightForViewController:
fmov	d3, d0
movi	d0, #0
movi	d1, #0
fmov	d2, d10
fmov	d4, d8
fmov	d5, d9
bl	_UIRectCenteredAboutPoint_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x20
bl	_objc_msgSend$bounds
fmov	d12, d0
fmov	d13, d1
fmov	d14, d2
fmov	d15, d3
bl	_CCUIExpandedModuleEdgeInsets
fadd	d12, d12, d1
fadd	d13, d13, d0
fadd	d1, d1, d3
fsub	d14, d14, d1
fadd	d0, d0, d2
fsub	d15, d15, d0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetMinY_stub
fmov	d9, d0
fmov	d0, d12
fmov	d1, d13
fmov	d2, d14
fmov	d3, d15
bl	_CGRectGetMinY_stub
fcmp	d9, d0
fcsel	d9, d0, d9, mi
mov	x0, x21
bl	_objc_msgSend$presentedView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$addSubview:
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x90
retab
-[CCUIContentModuleDetailPresentationController presentationTransitionWillBegin]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xd8] ; CCUIContentModuleDetailPresentationController
stp	x0, x8, [sp]
adrp	x8, 0x181e5b000
add	x1, x8, #0xfc5 ; presentationTransitionWillBegin
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe58] ; UITapGestureRecognizer
bl	_objc_alloc_stub
adrp	x8, 0x183ec2000
add	x3, x8, #0x210 ; _handleBackgroundTap:
mov	x2, x19
bl	_objc_msgSend$initWithTarget:action:
mov	x20, x0
mov	x2, x19
bl	_objc_msgSend$setDelegate:
mov	x0, x19
bl	_objc_msgSend$containerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x2, x20
bl	_objc_msgSend$addGestureRecognizer:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIContentModuleDetailPresentationController shouldPresentInFullscreen]:
mov	w0, #0
ret
-[CCUIContentModuleDetailPresentationController _shouldRespectDefinesPresentationContext]:
mov	w0, #0x1
ret
-[CCUIContentModuleDetailPresentationController preferredContentSizeDidChangeForChildContentContainer:]:
sub	sp, sp, #0x60
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xd8] ; CCUIContentModuleDetailPresentationController
stp	x0, x8, [fp, #-0x20]
adrp	x8, 0x181c05000
add	x1, x8, #0xca3 ; preferredContentSizeDidChangeForChildContentContainer:
sub	x0, fp, #0x20
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$containerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$setNeedsLayout
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d82000
add	x16, x16, #0x4b8 ; ___103-[CCUIContentModuleDetailPresentationController preferredContentSizeDidChangeForChildContentContainer:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
mov	x19, x0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8a8] ; "333333\xd3?"
add	x2, sp, #0x8
mov	x0, x20
bl	_objc_msgSend$animateWithDuration:animations:
ldr	x8, [sp, #0x28]
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
add	sp, sp, #0x60
retab
___103-[CCUIContentModuleDetailPresentationController preferredContentSizeDidChangeForChildContentContainer:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$layoutIfNeeded
-[CCUIContentModuleDetailPresentationController gestureRecognizer:shouldReceiveTouch:]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$presentedViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$locationInView:
fmov	d8, d0
fmov	d9, d1
mov	x0, x19
bl	_objc_msgSend$presentedViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, d8
fmov	d1, d9
mov	x2, #0
bl	_objc_msgSend$pointInside:withEvent:
mov	x21, x0
eor	w0, w21, #0x1
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
retab
-[CCUIContentModuleDetailPresentationController _handleBackgroundTap:]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$presentedViewController
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
mov	w2, #0x1
mov	x3, #0
bl	_objc_msgSend$dismissViewControllerAnimated:completion:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d825b4 ; ⤵ 0x8
brk	#0xc471
0x1d4d825b4:  ; loc_1d4d825b4
-[CCUIContentModuleDetailPresentationController _preferredExpandedContentWidthForViewController:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x181b2d000
add	x1, x8, #0x3a3 ; preferredExpandedContentWidth
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d825f0 ; ⤵ 0x10
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentWidth
b	loc_1d4d825f4 ; ⤵ 0x8
0x1d4d825f0:  ; loc_1d4d825f0
bl	_CCUIDefaultExpandedContentModuleWidth
0x1d4d825f4:  ; loc_1d4d825f4
fmov	d8, d0
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIContentModuleDetailPresentationController _preferredExpandedContentHeightForViewController:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x181ac8000
add	x1, x8, #0x9a3 ; preferredExpandedContentHeight
bl	_objc_opt_respondsToSelector_stub
movi	d8, #0
tbz	w0, #0, loc_1d4d8264c ; ⤵ 0x10
mov	x0, x19
bl	_objc_msgSend$preferredExpandedContentHeight
fmov	d8, d0
0x1d4d8264c:  ; loc_1d4d8264c
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIContentModuleDetailPresentationController .cxx_destruct]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb6c] ; _OBJC_IVAR_$_CCUIContentModuleDetailPresentationController._anchoringViewController
add	x0, x0, x8
mov	x1, #0
b	j__objc_storeStrong
+[CCUIContentModuleContext _sharedOpenAppService]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x808] ; __sharedOpenAppService.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d826b4 ; ⤵ 0x24
0x1d4d82694:  ; loc_1d4d82694
adrp	x8, 0x1e9b89000
ldr	x0, [x8, #0x800] ; __sharedOpenAppService.__openAppService
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d826b0 ; ⤵ 0x8
brk	#0xc471
0x1d4d826b0:  ; loc_1d4d826b0
0x1d4d826b4:  ; loc_1d4d826b4
adrp	x0, 0x1e9b89000
add	x0, x0, #0x808 ; __sharedOpenAppService.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x110 ; ___block_literal_global
bl	j__dispatch_once
b	loc_1d4d82694 ; ⤴ -0x34
___49+[CCUIContentModuleContext _sharedOpenAppService]_block_invoke:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf80] ; FBSOpenApplicationService
bl	_objc_msgSend$serviceWithDefaultShellEndpoint
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e9b89000
ldr	x1, [x8, #0x800] ; __sharedOpenAppService.__openAppService
str	x0, [x8, #0x800]
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d82708 ; ⤵ 0x8
brk	#0xc471
0x1d4d82708:  ; loc_1d4d82708
+[CCUIContentModuleContext _sharedOpenApplicationOptions]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x818] ; __sharedOpenApplicationOptions.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d82748 ; ⤵ 0x24
0x1d4d82728:  ; loc_1d4d82728
adrp	x8, 0x1e9b89000
ldr	x0, [x8, #0x810] ; __sharedOpenApplicationOptions.__options
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d82744 ; ⤵ 0x8
brk	#0xc471
0x1d4d82744:  ; loc_1d4d82744
0x1d4d82748:  ; loc_1d4d82748
adrp	x0, 0x1e9b89000
add	x0, x0, #0x818 ; __sharedOpenApplicationOptions.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x130 ; ___block_literal_global.3
bl	j__dispatch_once
b	loc_1d4d82728 ; ⤴ -0x34
___57+[CCUIContentModuleContext _sharedOpenApplicationOptions]_block_invoke:
sub	sp, sp, #0x50
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x8]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x520] ; __got._FBSOpenApplicationOptionKeyPromptUnlockDevice
ldr	x8, [x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9, #0x5b8] ; __got.___kCFBooleanTrue
adrp	x10, 0x1f3aff000
ldr	x10, [x10, #0x528] ; __got._FBSOpenApplicationOptionKeyUnlockDevice
ldr	x10, [x10]
stp	x8, x10, [sp, #0x8]
stp	x9, x9, [sp, #0x20]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x518] ; __got._FBSOpenApplicationOptionKeyLaunchOrigin
ldr	x8, [x8]
str	x8, [sp, #0x18]
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x450 ; "CCUIAppLaunchOriginControlCenter"
str	x8, [sp, #0x30]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf88] ; NSDictionary
add	x2, sp, #0x20
add	x3, sp, #0x8
mov	w4, #0x3
bl	_objc_msgSend$dictionaryWithObjects:forKeys:count:
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e9b89000
ldr	x9, [x8, #0x810] ; __sharedOpenApplicationOptions.__options
str	x0, [x8, #0x810]
ldur	x8, [fp, #-0x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d82814 ; ⤵ 0x10
ldp	fp, lr, [sp, #0x40]
add	sp, sp, #0x50
retab
0x1d4d82814:  ; loc_1d4d82814
+[CCUIContentModuleContext initialize]:
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x838] ; _initialize.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d8282c ; ⤵ 0x8
ret
0x1d4d8282c:  ; loc_1d4d8282c
adrp	x0, 0x1e9b89000
add	x0, x0, #0x838 ; _initialize.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x150 ; ___block_literal_global.6
b	j__dispatch_once
___38+[CCUIContentModuleContext initialize]_block_invoke:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x0, 0x1d4d91000
add	x0, x0, #0xbbc ; "com.apple.ControlCenter.Module"
adrp	x1, 0x1d4d91000
add	x1, x1, #0xbdb ; "AppLauncher"
bl	_os_log_create_stub
adrp	x8, 0x1e9b89000
ldr	x1, [x8, #0x840] ; _kApplicationLauncherLog
str	x0, [x8, #0x840]
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d82880 ; ⤵ 0x8
brk	#0xc471
0x1d4d82880:  ; loc_1d4d82880
-[CCUIContentModuleContext initWithModuleIdentifier:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xe0] ; CCUIContentModuleContext
stp	x20, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x20, x0
cbz	x0, loc_1d4d828dc ; ⤵ 0x18
mov	x0, x19
bl	_objc_msgSend$copy
ldr	x8, [x20, #0x8]
str	x0, [x20, #0x8]
0x1d4d828dc:  ; loc_1d4d828dc
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIContentModuleContext requestAuthenticationWithCompletionHandler:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
mov	w0, #0x19
mov	x1, #0
bl	j__dispatch_get_global_queue
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d82000
add	x16, x16, #0x9a0 ; ___71-[CCUIContentModuleContext requestAuthenticationWithCompletionHandler:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0xa20 ; data_1f3affa20 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
mov	x19, x0
add	x1, sp, #0x8
mov	x0, x20
bl	j__dispatch_channel_async
ldr	x8, [sp, #0x28]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___71-[CCUIContentModuleContext requestAuthenticationWithCompletionHandler:]_block_invoke:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d82000
add	x16, x16, #0xa1c ; ___71-[CCUIContentModuleContext requestAuthenticationWithCompletionHandler:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x9f8 ; data_1f3aff9f8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
ldr	x8, [x0, #0x20]
str	x0, [sp, #0x28]
add	x0, sp, #0x8
bl	_SBSRequestPasscodeUnlockAlertUI_stub
ldr	x8, [sp, #0x28]
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___71-[CCUIContentModuleContext requestAuthenticationWithCompletionHandler:]_block_invoke_2:
ldr	x0, [x0, #0x20]
cbz	x0, loc_1d4d82a38 ; ⤵ 0x18
cmp	w1, #0
cset	w1, ne
mov	x2, x0
ldr	x3, [x2, #0x10]!
braa	x3, x2
0x1d4d82a38:  ; loc_1d4d82a38
ret
-[CCUIContentModuleContext openURL:completionHandler:]:
sub	sp, sp, #0x70
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x20, x3
mov	x21, x0
mov	x19, x0
mov	x20, x0
mov	x0, x21
bl	_objc_opt_class_stub
bl	_objc_msgSend$_sharedOpenApplicationOptions
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	w0, #0x19
mov	x1, #0
bl	j__dispatch_get_global_queue
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d82000
add	x16, x16, #0xb40 ; ___54-[CCUIContentModuleContext openURL:completionHandler:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0xa48 ; data_1f3affa48 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
stp	x19, x21, [sp, #0x28]
str	x20, [sp, #0x38]
mov	x20, x0
mov	x21, x0
mov	x19, x0
add	x1, sp, #0x8
mov	x0, x22
bl	j__dispatch_channel_async
ldr	x8, [sp, #0x38]
ldr	x8, [sp, #0x30]
ldr	x8, [sp, #0x28]
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
add	sp, sp, #0x70
retab
___54-[CCUIContentModuleContext openURL:completionHandler:]_block_invoke:
sub	sp, sp, #0x70
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x28]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf90] ; LSApplicationWorkspace
bl	_objc_msgSend$defaultWorkspace
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x22, x19
ldp	x2, x3, [x22, #0x20]!
str	xzr, [sp, #0x8]
add	x4, sp, #0x8
bl	_objc_msgSend$openSensitiveURL:withOptions:error:
mov	x20, x0
ldr	x8, [sp, #0x8]
mov	x21, x0
adrp	x8, 0x1e9b89000
ldr	x23, [x8, #0x840] ; _kApplicationLauncherLog
mov	x0, x23
cbz	w20, loc_1d4d82c04 ; ⤵ 0x4c
mov	w1, #0
bl	_os_log_type_enabled_stub
cbz	w0, loc_1d4d82c10 ; ⤵ 0x4c
ldr	x8, [x22]
mov	w9, #0x102
movk	w9, #0x842, lsl #0x10
str	w9, [sp, #0x10]
stur	x8, [sp, #0x14]
adrp	x0, 0x1d4d6d000
add	x0, x0, #0 ; "\xcf\xfa\xed\xfe\f"
adrp	x3, 0x1d4d92000
add	x3, x3, #0x28b ; "Launched URL %{public}@"
add	x4, sp, #0x10
mov	x1, x23
mov	w2, #0
mov	w5, #0xc
bl	__os_log_impl_stub
b	loc_1d4d82c10 ; ⤵ 0x10
0x1d4d82c04:  ; loc_1d4d82c04
mov	w1, #0x10
bl	_os_log_type_enabled_stub
cbnz	w0, loc_1d4d82c5c ; ⤵ 0x50
0x1d4d82c10:  ; loc_1d4d82c10
ldr	x0, [x19, #0x30]
cbz	x0, loc_1d4d82c28 ; ⤵ 0x14
mov	x8, x0
ldr	x9, [x8, #0x10]!
mov	x1, x20
blraa	x9, x8
0x1d4d82c28:  ; loc_1d4d82c28
ldr	x8, [sp, #0x28]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d82c70 ; ⤵ 0x30
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
add	sp, sp, #0x70
retab
0x1d4d82c5c:  ; loc_1d4d82c5c
mov	x0, x22
mov	x1, x21
mov	x2, x23
bl	___54-[CCUIContentModuleContext openURL:completionHandler:]_block_invoke.cold.1
b	loc_1d4d82c10 ; ⤴ -0x5c
0x1d4d82c70:  ; loc_1d4d82c70
-[CCUIContentModuleContext openApplication:completionHandler:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x2
mov	x20, x0
mov	x21, x0
mov	x19, x0
mov	x0, x20
bl	_objc_opt_class_stub
bl	_objc_msgSend$_sharedOpenApplicationOptions
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x3, x0
str	x0, [sp, #0x8]
mov	x0, x20
mov	x2, x19
mov	x4, x21
bl	_objc_msgSend$openApplication:withOptions:completionHandler:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d82cf8 ; ⤵ 0x8
brk	#0xc471
0x1d4d82cf8:  ; loc_1d4d82cf8
-[CCUIContentModuleContext openApplication:withOptions:completionHandler:]:
sub	sp, sp, #0x70
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x19, x4
mov	x21, x3
mov	x22, x0
mov	x20, x0
mov	x23, x0
mov	x21, x0
mov	x0, x22
bl	_objc_opt_class_stub
bl	_objc_msgSend$_sharedOpenAppService
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf98] ; FBSOpenApplicationOptions
mov	x2, x21
bl	_objc_msgSend$optionsWithDictionary:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0xa70 ; data_1f3affa70 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d82000
add	x16, x16, #0xe10 ; ___74-[CCUIContentModuleContext openApplication:withOptions:completionHandler:]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x10]
stp	x20, x23, [sp, #0x20]
mov	x21, x0
mov	x20, x0
mov	x4, sp
mov	x0, x19
mov	x2, x20
mov	x3, x22
bl	_objc_msgSend$openApplication:withOptions:completion:
ldr	x8, [sp, #0x28]
ldr	x8, [sp, #0x20]
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
add	sp, sp, #0x70
retab
___74-[CCUIContentModuleContext openApplication:withOptions:completionHandler:]_block_invoke:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x2
mov	x21, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x18]
mov	x19, x0
mov	x20, x0
adrp	x8, 0x1e9b89000
ldr	x22, [x8, #0x840] ; _kApplicationLauncherLog
cbz	x0, loc_1d4d82e7c ; ⤵ 0x24
mov	x0, x22
mov	w1, #0x10
bl	_os_log_type_enabled_stub
cbz	w0, loc_1d4d82ec4 ; ⤵ 0x5c
mov	x0, x21
mov	x1, x22
bl	___74-[CCUIContentModuleContext openApplication:withOptions:completionHandler:]_block_invoke.cold.1
b	loc_1d4d82ec4 ; ⤵ 0x4c
0x1d4d82e7c:  ; loc_1d4d82e7c
mov	x0, x22
mov	w1, #0
bl	_os_log_type_enabled_stub
cbz	w0, loc_1d4d82ec4 ; ⤵ 0x3c
ldr	x8, [x21, #0x20]
mov	w9, #0x102
movk	w9, #0x842, lsl #0x10
str	w9, [sp]
stur	x8, [sp, #0x4]
adrp	x0, 0x1d4d6d000
add	x0, x0, #0 ; "\xcf\xfa\xed\xfe\f"
adrp	x3, 0x1d4d92000
add	x3, x3, #0x2cf ; "Launched application %{public}@"
mov	x4, sp
mov	x1, x22
mov	w2, #0
mov	w5, #0xc
bl	__os_log_impl_stub
0x1d4d82ec4:  ; loc_1d4d82ec4
ldr	x0, [x21, #0x28]
cbz	x0, loc_1d4d82ee0 ; ⤵ 0x18
cmp	x20, #0
cset	w1, eq
mov	x8, x0
ldr	x9, [x8, #0x10]!
blraa	x9, x8
0x1d4d82ee0:  ; loc_1d4d82ee0
ldr	x8, [sp, #0x18]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d82f14 ; ⤵ 0x18
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
retab
0x1d4d82f14:  ; loc_1d4d82f14
-[CCUIContentModuleContext enqueueStatusUpdate:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0x748 ; data_1f3aff748 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d82000
add	x16, x16, #0xfb0 ; ___48-[CCUIContentModuleContext enqueueStatusUpdate:]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x10]
stp	x19, x0, [sp, #0x20]
mov	x19, x0
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
mov	x1, sp
bl	j__dispatch_channel_async
ldr	x8, [sp, #0x28]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___48-[CCUIContentModuleContext enqueueStatusUpdate:]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldp	x2, x3, [x19, #0x20]
bl	_objc_msgSend$contentModuleContext:enqueueStatusUpdate:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83000 ; ⤵ 0x8
brk	#0xc471
0x1d4d83000:  ; loc_1d4d83000
-[CCUIContentModuleContext setHomeGestureDismissalAllowed:]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6f8 ; data_1f3aff6f8 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d83000
add	x16, x16, #0x74 ; ___59-[CCUIContentModuleContext setHomeGestureDismissalAllowed:]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x10]
str	x0, [sp, #0x20]
strb	w2, [sp, #0x28]
mov	x0, sp
bl	_BSDispatchMain_stub
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___59-[CCUIContentModuleContext setHomeGestureDismissalAllowed:]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldr	x2, [x19, #0x20]
ldrb	w3, [x19, #0x28]
bl	_objc_msgSend$contentModuleContext:didUpdateHomeGestureDismissalAllowed:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d830c8 ; ⤵ 0x8
brk	#0xc471
0x1d4d830c8:  ; loc_1d4d830c8
-[CCUIContentModuleContext requestExpandModule]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d83000
add	x16, x16, #0x140 ; ___47-[CCUIContentModuleContext requestExpandModule]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	j__dispatch_channel_async
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___47-[CCUIContentModuleContext requestExpandModule]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldr	x2, [x19, #0x20]
bl	_objc_msgSend$requestExpandModuleForContentModuleContext:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83190 ; ⤵ 0x8
brk	#0xc471
0x1d4d83190:  ; loc_1d4d83190
-[CCUIContentModuleContext dismissModule]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d83000
add	x16, x16, #0x208 ; ___41-[CCUIContentModuleContext dismissModule]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	j__dispatch_channel_async
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___41-[CCUIContentModuleContext dismissModule]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldr	x2, [x19, #0x20]
bl	_objc_msgSend$dismissExpandedViewForContentModuleContext:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83258 ; ⤵ 0x8
brk	#0xc471
0x1d4d83258:  ; loc_1d4d83258
-[CCUIContentModuleContext dismissControlCenter]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d83000
add	x16, x16, #0x2d0 ; ___48-[CCUIContentModuleContext dismissControlCenter]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	j__dispatch_channel_async
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___48-[CCUIContentModuleContext dismissControlCenter]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldr	x2, [x19, #0x20]
bl	_objc_msgSend$dismissControlCenterForContentModuleContext:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83320 ; ⤵ 0x8
brk	#0xc471
0x1d4d83320:  ; loc_1d4d83320
-[CCUIContentModuleContext requestLayoutSizeUpdate]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d83000
add	x16, x16, #0x398 ; ___51-[CCUIContentModuleContext requestLayoutSizeUpdate]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	j__dispatch_channel_async
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___51-[CCUIContentModuleContext requestLayoutSizeUpdate]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x20]
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
ldr	x2, [x19, #0x20]
bl	_objc_msgSend$requestModuleLayoutSizeUpdateForContentModuleContext:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d833e8 ; ⤵ 0x8
brk	#0xc471
0x1d4d833e8:  ; loc_1d4d833e8
-[CCUIContentModuleContext moduleLayoutSizeForOrientation:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
bl	_objc_msgSend$delegate
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x2, x20
mov	x3, x19
bl	_objc_msgSend$moduleLayoutSizeForContentModuleContext:forOrientation:
mov	x19, x0
mov	x20, x1
mov	x0, x19
mov	x1, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
+[CCUIContentModuleContext setAnimationsPermitted:inWindow:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x2
mov	x21, x1
mov	x20, x0
str	x0, [sp, #0x8]
cbnz	x0, loc_1d4d83478 ; ⤵ 0x8
tbz	w19, #0, loc_1d4d834c8 ; ⤵ 0x54
0x1d4d83478:  ; loc_1d4d83478
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
bl	j__dispatch_assert_queue$V2
tbz	w19, #0, loc_1d4d83490 ; ⤵ 0xc
mov	w0, #0
b	loc_1d4d83498 ; ⤵ 0xc
0x1d4d83490:  ; loc_1d4d83490
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$_contextId
0x1d4d83498:  ; loc_1d4d83498
ldr	x1, [sp, #0x8]
adrp	x8, 0x1e9b89000
str	w0, [x8, #0x880]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d834c4 ; ⤵ 0x8
brk	#0xc471
0x1d4d834c4:  ; loc_1d4d834c4
0x1d4d834c8:  ; loc_1d4d834c8
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfa0] ; NSAssertionHandler
bl	_objc_msgSend$currentHandler
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x4, 0x1f3b0b000
add	x4, x4, #0x470 ; "CCUIContentModuleContext.m"
adrp	x6, 0x1f3b0b000
add	x6, x6, #0x490 ; "A window is required in order to disable animations"
mov	x2, x21
mov	x3, x20
mov	w5, #0xb5
bl	_objc_msgSend$handleFailureInMethod:object:file:lineNumber:description:
b	loc_1d4d83478 ; ⤴ -0x88
-[CCUIContentModuleContext moduleIdentifier]:
ldr	x0, [x0, #0x8]
ret
-[CCUIContentModuleContext setDelegate:]:
mov	x1, x2
add	x0, x0, #0x10
b	_objc_storeWeak_stub
-[CCUIContentModuleContext .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x10
bl	_objc_destroyWeak_stub
add	x0, x19, #0x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83554 ; ⤵ 0x8
brk	#0xc471
0x1d4d83554:  ; loc_1d4d83554
b	j__objc_storeStrong
-[CCUIAppLauncherModule init]:
sub	sp, sp, #0x80
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xe8] ; CCUIAppLauncherModule
stp	x0, x8, [sp, #0x30]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
add	x0, sp, #0x30
bl	_objc_msgSendSuper2_stub
mov	x19, x0
cbz	x0, loc_1d4d83760 ; ⤵ 0x1cc
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe28] ; NSBundle
mov	x2, x19
bl	_objc_msgSend$ccui_bundleForModuleInstance:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x19, #0x8]
str	x0, [x19, #0x8]
ldr	x0, [x19, #0x8]
bl	_objc_msgSend$infoDictionary
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x4b0 ; "CCAssociatedBundleIdentifier"
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$setApplicationIdentifier:
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x4f0 ; "CCLaunchApplicationIdentifier"
mov	x0, x20
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$setLaunchApplicationIdentifier:
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x4d0 ; "CCLaunchURL"
mov	x0, x20
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cbz	x0, loc_1d4d8365c ; ⤵ 0x30
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfa8] ; NSURL
mov	x2, x21
bl	_objc_msgSend$URLWithString:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$setLaunchURL:
b	loc_1d4d83668 ; ⤵ 0x10
0x1d4d8365c:  ; loc_1d4d8365c
mov	x0, x19
mov	x2, #0
bl	_objc_msgSend$setLaunchURL:
0x1d4d83668:  ; loc_1d4d83668
ldr	x0, [x19, #0x8]
bl	_objc_msgSend$ccui_displayName
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x19, #0x30]
str	x0, [x19, #0x30]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x510 ; "CCSupportsApplicationShortcuts"
mov	x0, x20
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
cbz	x0, loc_1d4d836a8 ; ⤵ 0x10
mov	x0, x22
bl	_objc_msgSend$boolValue
b	loc_1d4d836ac ; ⤵ 0x8
0x1d4d836a8:  ; loc_1d4d836a8
mov	w0, #0x1
0x1d4d836ac:  ; loc_1d4d836ac
strb	w0, [x19, #0x18]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x530 ; "CCRequestAuthenticationForExpandedModule"
mov	x0, x20
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
cbz	x0, loc_1d4d836d4 ; ⤵ 0xc
mov	x0, x23
bl	_objc_msgSend$boolValue
0x1d4d836d4:  ; loc_1d4d836d4
strb	w0, [x19, #0x19]
mov	w0, #0x9
mov	x1, #0
bl	j__dispatch_get_global_queue
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d83000
add	x16, x16, #0x77c ; ___29-[CCUIAppLauncherModule init]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
add	x1, sp, #0x8
mov	x0, x24
bl	j__dispatch_channel_async
ldr	x8, [sp, #0x28]
0x1d4d83760:  ; loc_1d4d83760
mov	x0, x19
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
add	sp, sp, #0x80
retab
___29-[CCUIAppLauncherModule init]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_fetchApplicationIfNeeded
-[CCUIAppLauncherModule iconGlyph]:
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xec8] ; UIImage
ldr	x3, [x0, #0x8]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x550 ; "AppIcon"
mov	x0, x8
b	_objc_msgSend$imageNamed:inBundle:
-[CCUIAppLauncherModule launchURLForTouchType:]:
ldr	x0, [x0, #0x40]
-[CCUIAppLauncherModule handleTouchDownWithTouchType:]:
ret
-[CCUIAppLauncherModule handleTapWithTouchType:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x23, x2
mov	x22, x0
bl	_objc_msgSend$launchURLForTouchType:
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
mov	x0, x22
bl	_objc_msgSend$launchApplicationIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x22
bl	_objc_msgSend$applicationIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x0, [sp, #0x8]
cbz	x0, loc_1d4d83840 ; ⤵ 0x40
mov	x0, x22
bl	_objc_msgSend$contentModuleContext
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$launchURLForTouchType:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
mov	x3, #0
bl	_objc_msgSend$openURL:completionHandler:
0x1d4d83838:  ; loc_1d4d83838
b	loc_1d4d83860 ; ⤵ 0x24
0x1d4d83840:  ; loc_1d4d83840
cbz	x19, loc_1d4d83898 ; ⤵ 0x58
mov	x0, x22
bl	_objc_msgSend$contentModuleContext
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x2, x19
mov	x3, #0
bl	_objc_msgSend$openApplication:completionHandler:
0x1d4d83860:  ; loc_1d4d83860
0x1d4d83864:  ; loc_1d4d83864
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83894 ; ⤵ 0x8
brk	#0xc471
0x1d4d83894:  ; loc_1d4d83894
0x1d4d83898:  ; loc_1d4d83898
cbz	x20, loc_1d4d83864 ; ⤴ -0x34
mov	x0, x22
bl	_objc_msgSend$contentModuleContext
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x22
bl	_objc_msgSend$applicationIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
mov	x3, #0
bl	_objc_msgSend$openApplication:completionHandler:
b	loc_1d4d83838 ; ⤴ -0x94
-[CCUIAppLauncherModule contentViewControllerForContext:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfb0] ; CCUIAppLauncherViewController
bl	_objc_alloc_init_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$contentModuleContext
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setContentModuleContext:
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$setModule:
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83944 ; ⤵ 0x8
brk	#0xc471
0x1d4d83944:  ; loc_1d4d83944
-[CCUIAppLauncherModule _application]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$_fetchApplicationIfNeeded
ldr	x0, [x19, #0x10]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8397c ; ⤵ 0x8
brk	#0xc471
0x1d4d8397c:  ; loc_1d4d8397c
-[CCUIAppLauncherModule _fetchApplicationIfNeeded]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
str	x0, [sp, #0x8]
bl	_objc_sync_enter_stub
ldr	x0, [sp, #0x8]
ldr	x8, [x0, #0x20]
cbz	x8, loc_1d4d839e0 ; ⤵ 0x38
ldr	x8, [x0, #0x10]
cbnz	x8, loc_1d4d839e0 ; ⤵ 0x30
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfb8] ; SBFApplication
bl	_objc_alloc_stub
ldr	x1, [sp, #0x8]
ldr	x2, [x1, #0x20]
bl	_objc_msgSend$initWithApplicationBundleIdentifier:
ldr	x1, [sp, #0x8]
ldr	x8, [x1, #0x10]
str	x0, [x1, #0x10]
ldr	x0, [sp, #0x8]
0x1d4d839e0:  ; loc_1d4d839e0
bl	_objc_sync_exit_stub
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83a04 ; ⤵ 0x8
brk	#0xc471
0x1d4d83a04:  ; loc_1d4d83a04
mov	x19, x0
ldr	x0, [sp, #0x8]
bl	_objc_sync_exit_stub
mov	x0, x19
bl	__Unwind_Resume_stub
-[CCUIAppLauncherModule applicationIdentifier]:
ldr	x0, [x0, #0x20]
ret
-[CCUIAppLauncherModule setApplicationIdentifier:]:
mov	w3, #0x20
b	j__objc_setProperty_nonatomic_copy
-[CCUIAppLauncherModule launchApplicationIdentifier]:
ldr	x0, [x0, #0x28]
ret
-[CCUIAppLauncherModule setLaunchApplicationIdentifier:]:
mov	w3, #0x28
b	j__objc_setProperty_nonatomic_copy
-[CCUIAppLauncherModule displayName]:
ldr	x0, [x0, #0x30]
ret
-[CCUIAppLauncherModule setDisplayName:]:
mov	w3, #0x30
b	j__objc_setProperty_nonatomic_copy
-[CCUIAppLauncherModule contentModuleContext]:
ldr	x0, [x0, #0x38]
ret
-[CCUIAppLauncherModule setContentModuleContext:]:
mov	x1, x2
add	x0, x0, #0x38
b	j__objc_storeStrong
-[CCUIAppLauncherModule launchURL]:
ldr	x0, [x0, #0x40]
ret
-[CCUIAppLauncherModule setLaunchURL:]:
mov	w3, #0x40
b	j__objc_setProperty_nonatomic_copy
-[CCUIAppLauncherModule supportsApplicationShortcuts]:
ldrb	w0, [x0, #0x18]
ret
-[CCUIAppLauncherModule setSupportsApplicationShortcuts:]:
strb	w2, [x0, #0x18]
ret
-[CCUIAppLauncherModule requestAuthenticationForExpandedModule]:
ldrb	w0, [x0, #0x19]
ret
-[CCUIAppLauncherModule setRequestAuthenticationForExpandedModule:]:
strb	w2, [x0, #0x19]
ret
-[CCUIAppLauncherModule .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x40
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x38
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x30
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x28
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x20
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x10
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83b0c ; ⤵ 0x8
brk	#0xc471
0x1d4d83b0c:  ; loc_1d4d83b0c
b	j__objc_storeStrong
-[CCUIAppShortcutMenuModuleItem icon]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb9c] ; _OBJC_IVAR_$_CCUIAppShortcutMenuModuleItem._icon
ldr	x0, [x0, x8]
ret
-[CCUIAppShortcutMenuModuleItem setIcon:]:
adrp	x8, 0x1e90d0000
ldrsw	x3, [x8, #0xb9c] ; _OBJC_IVAR_$_CCUIAppShortcutMenuModuleItem._icon
b	j__objc_setProperty_nonatomic_copy
-[CCUIAppShortcutMenuModuleItem .cxx_destruct]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xb9c] ; _OBJC_IVAR_$_CCUIAppShortcutMenuModuleItem._icon
add	x0, x0, x8
mov	x1, #0
b	j__objc_storeStrong
-[CCUIAppLauncherViewController buttonTouchDown:forEvent:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
mov	x0, x3
bl	_objc_msgSend$allTouches
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$anyObject
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$type
mov	x22, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x19, x8
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
mov	x2, x22
bl	_objc_msgSend$handleTouchDownWithTouchType:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83bc8 ; ⤵ 0x8
brk	#0xc471
0x1d4d83bc8:  ; loc_1d4d83bc8
-[CCUIAppLauncherViewController buttonTapped:forEvent:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
mov	x0, x3
bl	_objc_msgSend$allTouches
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$anyObject
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$type
mov	x22, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x19, x8
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
mov	x2, x22
bl	_objc_msgSend$handleTapWithTouchType:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83c54 ; ⤵ 0x8
brk	#0xc471
0x1d4d83c54:  ; loc_1d4d83c54
-[CCUIAppLauncherViewController leadingImageForMenuItem:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x0, 0x1f3b0b000
add	x0, x0, #0x570 ; "CCUIAppShortcutMenuModuleItem"
bl	_NSClassFromString_stub
mov	x1, x0
mov	x0, x19
bl	__BSSafeCast_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
bl	_objc_msgSend$icon
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d83cc4 ; ⤵ 0x8
brk	#0xc471
0x1d4d83cc4:  ; loc_1d4d83cc4
-[CCUIAppLauncherViewController viewDidLoad]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xf0] ; CCUIAppLauncherViewController
stp	x0, x8, [sp]
adrp	x8, 0x181ba5000
add	x1, x8, #0xa23 ; viewDidLoad
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x20, x19, x8
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x21, x0
bl	_objc_msgSend$iconGlyph
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$setGlyphImage:
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x20, x0
bl	_objc_msgSend$displayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$setTitle:
mov	x0, x19
mov	w2, #0x3
bl	_objc_msgSend$setIndentation:
adrp	x0, 0x1f3b0b000
add	x0, x0, #0x590 ; "com.apple.CCUIAppLauncher.menuItemsFetching"
mov	w1, #0x21
bl	_BSDispatchQueueCreateSerialWithQoS_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
ldr	x9, [x19, x8]
str	x0, [x19, x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIAppLauncherViewController viewDidAppear:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xf0] ; CCUIAppLauncherViewController
stp	x0, x8, [sp]
adrp	x8, 0x181cc7000
add	x1, x8, #0x423 ; viewDidAppear:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateApplicationShortcutsActionsIfNecessary
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIAppLauncherViewController shouldBeginTransitionToExpandedContentModule]:
sub	sp, sp, #0x80
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
add	x8, sp, #0x30
stp	xzr, x8, [sp, #0x30]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x870]
str	d0, [sp, #0x40]
strb	wzr, [sp, #0x48]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x0, x8
bl	_objc_loadWeakRetained_stub
mov	x20, x0
bl	_objc_msgSend$supportsApplicationShortcuts
mov	x21, x0
cbz	w21, loc_1d4d83ebc ; ⤵ 0x74
mov	x0, x19
bl	_objc_msgSend$_updateApplicationShortcutsActionsIfNecessary
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
ldr	x0, [x19, x8]
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d83000
add	x16, x16, #0xf00 ; ___77-[CCUIAppLauncherViewController shouldBeginTransitionToExpandedContentModule]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0xa98 ; data_1f3affa98 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x10]
add	x8, sp, #0x30
stp	x19, x8, [sp, #0x20]
mov	x1, sp
bl	j__dispatch_sync
mov	x0, x19
bl	_objc_msgSend$_updateWithFetchedMenuItemsIfNecessary
0x1d4d83ebc:  ; loc_1d4d83ebc
ldr	x8, [sp, #0x38]
ldrb	w19, [x8, #0x18]
add	x0, sp, #0x30
mov	w1, #0x8
bl	__Block_object_dispose_stub
mov	x0, x19
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
add	sp, sp, #0x80
retab
mov	x19, x0
add	x0, sp, #0x30
mov	w1, #0x8
bl	__Block_object_dispose_stub
mov	x0, x19
bl	__Unwind_Resume_stub
___77-[CCUIAppLauncherViewController shouldBeginTransitionToExpandedContentModule]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xba8] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._fetchedMenuItems
ldr	x0, [x8, x9]
bl	_objc_msgSend$count
cbz	x0, loc_1d4d83f38 ; ⤵ 0xc
mov	w0, #0x1
b	loc_1d4d83f58 ; ⤵ 0x24
0x1d4d83f38:  ; loc_1d4d83f38
ldr	x8, [x19, #0x20]
adrp	x9, 0x1f3b0a000
ldr	x9, [x9, #0xf0] ; CCUIAppLauncherViewController
stp	x8, x9, [sp]
adrp	x8, 0x1823c4000
add	x1, x8, #0x6b4 ; shouldBeginTransitionToExpandedContentModule
mov	x0, sp
bl	_objc_msgSendSuper2_stub
0x1d4d83f58:  ; loc_1d4d83f58
ldr	x8, [x19, #0x28]
ldr	x8, [x8, #0x8]
strb	w0, [x8, #0x18]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIAppLauncherViewController didTransitionToExpandedContentMode:]:
sub	sp, sp, #0x60
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xf0] ; CCUIAppLauncherViewController
stp	x0, x8, [fp, #-0x20]
adrp	x8, 0x181b75000
add	x1, x8, #0x1b7 ; didTransitionToExpandedContentMode:
sub	x0, fp, #0x20
bl	_objc_msgSendSuper2_stub
cbz	w20, loc_1d4d84010 ; ⤵ 0x64
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
ldr	x0, [x19, x8]
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0x28 ; ___68-[CCUIAppLauncherViewController didTransitionToExpandedContentMode:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x1, sp, #0x8
bl	j__dispatch_channel_async
b	loc_1d4d84018 ; ⤵ 0xc
0x1d4d84010:  ; loc_1d4d84010
mov	x0, x19
bl	_objc_msgSend$_updateApplicationShortcutsActionsIfNecessary
0x1d4d84018:  ; loc_1d4d84018
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
add	sp, sp, #0x60
retab
___68-[CCUIAppLauncherViewController didTransitionToExpandedContentMode:]_block_invoke:
ldr	x0, [x0, #0x20]
mov	x2, #0
b	_objc_msgSend$_queue_setFetchedMenuItems:
-[CCUIAppLauncherViewController shouldRequestAuthenticationForTransitionToExpandedContent]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x0, x8
bl	_objc_loadWeakRetained_stub
mov	x19, x0
bl	_objc_msgSend$requestAuthenticationForExpandedModule
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIAppLauncherViewController requestAuthenticationForTransitionToExpandedContentModuleWithCompletionHandler:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
cbz	x0, loc_1d4d840f8 ; ⤵ 0x64
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x19, x8
bl	_objc_loadWeakRetained_stub
mov	x20, x0
bl	_objc_msgSend$requestAuthenticationForExpandedModule
mov	x21, x0
cbz	w21, loc_1d4d840e0 ; ⤵ 0x24
mov	x0, x19
bl	_objc_msgSend$contentModuleContext
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$requestAuthenticationWithCompletionHandler:
b	loc_1d4d840f4 ; ⤵ 0x18
0x1d4d840e0:  ; loc_1d4d840e0
ldr	x0, [sp, #0x8]
mov	x8, x0
ldr	x9, [x8, #0x10]!
mov	w1, #0x1
blraa	x9, x8
0x1d4d840f4:  ; loc_1d4d840f4
ldr	x0, [sp, #0x8]
0x1d4d840f8:  ; loc_1d4d840f8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84118 ; ⤵ 0x8
brk	#0xc471
0x1d4d84118:  ; loc_1d4d84118
-[CCUIAppLauncherViewController willResignActive]:
sub	sp, sp, #0x80
stp	d9, d8, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
ldr	x0, [x0, x8]
add	x8, sp, #0x28
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x28]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
str	d8, [sp, #0x30]
add	x8, x8, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0x1f0 ; ___49-[CCUIAppLauncherViewController willResignActive]_block_invoke
pacia	x16, x8
adrp	x20, 0x1f3aff000
add	x20, x20, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x20, [sp, #0x38]
str	x19, [sp, #0x48]
add	x1, sp, #0x28
bl	j__dispatch_channel_async
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
str	d8, [sp, #0x8]
add	x8, x8, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0x1fc ; ___49-[CCUIAppLauncherViewController willResignActive]_block_invoke_2
pacia	x16, x8
stp	x16, x20, [sp, #0x10]
str	x19, [sp, #0x20]
mov	x2, sp
bl	_objc_msgSend$performWithoutAnimation:
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	d9, d8, [sp, #0x50]
add	sp, sp, #0x80
retab
___49-[CCUIAppLauncherViewController willResignActive]_block_invoke:
ldr	x0, [x0, #0x20]
mov	x2, #0
b	_objc_msgSend$_queue_setFetchedMenuItems:
___49-[CCUIAppLauncherViewController willResignActive]_block_invoke_2:
ldr	x0, [x0, #0x20]
adrp	x2, 0x1f3aff000
ldr	x2, [x2, #0x5b0] ; __got.___NSArray0__struct
b	_objc_msgSend$setMenuItems:
-[CCUIAppLauncherViewController _canShowWhileLocked]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_opt_class_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfb0] ; CCUIAppLauncherViewController
bl	_objc_opt_class_stub
cmp	x19, x0
cset	w0, eq
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIAppLauncherViewController _updateApplicationShortcutsActionsIfNecessary]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba8] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._fetchedMenuItems
ldr	x8, [x0, x8]
cbnz	x8, loc_1d4d842c4 ; ⤵ 0x64
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
ldr	x8, [x0, x8]
add	x9, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x10, 0x1d4d91000
ldr	d0, [x10, #0x878]
str	d0, [sp, #0x10]
add	x9, x9, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0x2d0 ; ___78-[CCUIAppLauncherViewController _updateApplicationShortcutsActionsIfNecessary]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
str	x0, [sp, #0x28]
add	x1, sp, #0x8
mov	x0, x8
bl	j__dispatch_channel_async
0x1d4d842c4:  ; loc_1d4d842c4
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
___78-[CCUIAppLauncherViewController _updateApplicationShortcutsActionsIfNecessary]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_queue_updateApplicationShortcutsActions
-[CCUIAppLauncherViewController _queue_setFetchedMenuItems:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
ldr	x0, [x20, x8]
bl	_BSDispatchQueueAssert_stub
mov	x20, x0
bl	_objc_sync_enter_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba8] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._fetchedMenuItems
add	x0, x20, x8
ldr	x8, [x0]
ldr	x1, [sp, #0x8]
cmp	x8, x1
b.eq	loc_1d4d8433c ; ⤵ 0xc
mov	x1, x19
bl	j__objc_storeStrong
0x1d4d8433c:  ; loc_1d4d8433c
mov	x0, x20
bl	_objc_sync_exit_stub
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84368 ; ⤵ 0x8
brk	#0xc471
0x1d4d84368:  ; loc_1d4d84368
-[CCUIAppLauncherViewController _updateWithFetchedMenuItemsIfNecessary]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
bl	_BSDispatchQueueAssertMain_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba8] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._fetchedMenuItems
ldr	x8, [x19, x8]
cbz	x8, loc_1d4d843fc ; ⤵ 0x68
mov	x0, x19
bl	_objc_msgSend$menuItemCount
cbnz	x0, loc_1d4d843fc ; ⤵ 0x5c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0x40c ; ___71-[CCUIAppLauncherViewController _updateWithFetchedMenuItemsIfNecessary]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d843fc:  ; loc_1d4d843fc
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___71-[CCUIAppLauncherViewController _updateWithFetchedMenuItemsIfNecessary]_block_invoke:
ldr	x0, [x0, #0x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba8] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._fetchedMenuItems
ldr	x2, [x0, x8]
b	_objc_msgSend$setMenuItems:
-[CCUIAppLauncherViewController _queue_updateApplicationShortcutsActions]:
stp	x28, x27, [sp, #-0x60]!
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
sub	sp, sp, #0x1c0
mov	x19, x0
add	x23, sp, #0x70
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
ldr	x0, [x0, x8]
bl	_BSDispatchQueueAssert_stub
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb0] ; NSMutableArray
bl	_objc_alloc_init_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x19, x8
bl	_objc_loadWeakRetained_stub
mov	x22, x0
bl	_objc_msgSend$_application
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
movi	v0.2d, #0
stp	q0, q0, [x23, #0x20]
stp	q0, q0, [sp, #0x70]
mov	x0, x21
bl	_objc_msgSend$staticApplicationShortcutItems
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x2, sp, #0x70
sub	x3, fp, #0xd8
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d84548 ; ⤵ 0x7c
mov	x23, x0
ldr	x8, [sp, #0x80]
ldr	x25, [x8]
0x1d4d844dc:  ; loc_1d4d844dc
mov	x26, #0
0x1d4d844e0:  ; loc_1d4d844e0
ldr	x8, [sp, #0x80]
ldr	x8, [x8]
cmp	x8, x25
b.eq	loc_1d4d844f8 ; ⤵ 0xc
mov	x0, x22
bl	_objc_enumerationMutation_stub
0x1d4d844f8:  ; loc_1d4d844f8
ldr	x8, [sp, #0x78]
ldr	x2, [x8, x26, lsl #0x3]
mov	x0, x19
bl	_objc_msgSend$_menuItemForShortcutItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x20
mov	x2, x24
bl	_objc_msgSend$addObject:
add	x26, x26, #0x1
cmp	x23, x26
b.ne	loc_1d4d844e0 ; ⤴ -0x48
add	x2, sp, #0x70
sub	x3, fp, #0xd8
mov	x0, x22
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x23, x0
cbnz	x0, loc_1d4d844dc ; ⤴ -0x68
0x1d4d84548:  ; loc_1d4d84548
movi	v0.2d, #0
stp	q0, q0, [sp, #0x50]
stp	q0, q0, [sp, #0x30]
mov	x0, x21
bl	_objc_msgSend$dynamicApplicationShortcutItems
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x2, sp, #0x30
add	x3, sp, #0xb8
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d845f4 ; ⤵ 0x7c
mov	x23, x0
ldr	x8, [sp, #0x40]
ldr	x25, [x8]
0x1d4d84588:  ; loc_1d4d84588
mov	x26, #0
0x1d4d8458c:  ; loc_1d4d8458c
ldr	x8, [sp, #0x40]
ldr	x8, [x8]
cmp	x8, x25
b.eq	loc_1d4d845a4 ; ⤵ 0xc
mov	x0, x22
bl	_objc_enumerationMutation_stub
0x1d4d845a4:  ; loc_1d4d845a4
ldr	x8, [sp, #0x38]
ldr	x2, [x8, x26, lsl #0x3]
mov	x0, x19
bl	_objc_msgSend$_menuItemForShortcutItem:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x20
mov	x2, x24
bl	_objc_msgSend$addObject:
add	x26, x26, #0x1
cmp	x23, x26
b.ne	loc_1d4d8458c ; ⤴ -0x48
add	x2, sp, #0x30
add	x3, sp, #0xb8
mov	x0, x22
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x23, x0
cbnz	x0, loc_1d4d84588 ; ⤴ -0x68
0x1d4d845f4:  ; loc_1d4d845f4
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$_queue_setFetchedMenuItems:
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0x6a0 ; ___73-[CCUIAppLauncherViewController _queue_updateApplicationShortcutsActions]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	j__dispatch_channel_async
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8469c ; ⤵ 0x24
add	sp, sp, #0x1c0
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
ldp	x28, x27, [sp], #0x60
retab
0x1d4d8469c:  ; loc_1d4d8469c
___73-[CCUIAppLauncherViewController _queue_updateApplicationShortcutsActions]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_updateWithFetchedMenuItemsIfNecessary
-[CCUIAppLauncherViewController _assetProvider]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xbac] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._assetProvider
ldr	x0, [x0, x23]
cbnz	x0, loc_1d4d8473c ; ⤵ 0x6c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x19, x8
bl	_objc_loadWeakRetained_stub
mov	x20, x0
bl	_objc_msgSend$_application
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfc0] ; SCUIAssetProvider
bl	_objc_alloc_stub
mov	x20, x0
mov	x0, x21
bl	_objc_msgSend$bundleURL
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$initWithBundleURL:
ldr	x8, [x19, x23]
str	x0, [x19, x23]
ldr	x0, [x19, x23]
0x1d4d8473c:  ; loc_1d4d8473c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8475c ; ⤵ 0x8
brk	#0xc471
0x1d4d8475c:  ; loc_1d4d8475c
-[CCUIAppLauncherViewController _menuItemForShortcutItem:]:
sub	sp, sp, #0x90
stp	x26, x25, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
mov	x19, x0
mov	x20, x0
add	x0, sp, #0x38
mov	x1, x19
bl	_objc_initWeak_stub
mov	x0, x20
bl	_objc_msgSend$icon
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
bl	_objc_msgSend$_assetProvider
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$scui_iconImageWithAssetProvider:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfc8] ; CCUIAppShortcutMenuModuleItem
bl	_objc_alloc_stub
mov	x23, x0
mov	x0, x20
bl	_objc_msgSend$localizedTitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xee8] ; NSUUID
bl	_objc_msgSend$UUID
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$UUIDString
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x9, x8, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0x940 ; ___58-[CCUIAppLauncherViewController _menuItemForShortcutItem:]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0xac0 ; data_1f3affac0 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x18]
add	x21, x8, #0x28
add	x1, sp, #0x38
mov	x0, x21
bl	_objc_copyWeak_stub
mov	x20, x0
str	x0, [sp, #0x28]
add	x4, sp, #0x8
mov	x0, x23
mov	x2, x22
mov	x3, x25
bl	_objc_msgSend$initWithTitle:identifier:handler:
mov	x23, x0
mov	x0, x20
bl	_objc_msgSend$localizedSubtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x23
mov	x2, x22
bl	_objc_msgSend$setSubtitle:
mov	x0, x23
mov	x2, x19
bl	_objc_msgSend$setIcon:
ldr	x8, [sp, #0x28]
mov	x0, x21
bl	_objc_destroyWeak_stub
add	x0, sp, #0x38
bl	_objc_destroyWeak_stub
mov	x0, x23
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	x26, x25, [sp, #0x40]
add	sp, sp, #0x90
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84910 ; ⤵ 0x8
brk	#0xc471
0x1d4d84910:  ; loc_1d4d84910
b	loc_1d4d84918 ; ⤵ 0x4
0x1d4d84918:  ; loc_1d4d84918
mov	x19, x0
mov	x0, x21
bl	_objc_destroyWeak_stub
b	loc_1d4d84930 ; ⤵ 0xc
b	loc_1d4d8492c ; ⤵ 0x4
0x1d4d8492c:  ; loc_1d4d8492c
mov	x19, x0
0x1d4d84930:  ; loc_1d4d84930
add	x0, sp, #0x38
bl	_objc_destroyWeak_stub
mov	x0, x19
bl	__Unwind_Resume_stub
___58-[CCUIAppLauncherViewController _menuItemForShortcutItem:]_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x28
bl	_objc_loadWeakRetained_stub
mov	x20, x0
ldr	x2, [x19, #0x20]
bl	_objc_msgSend$_activateApplicationForShortcutItem:
mov	w0, #0x1
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIAppLauncherViewController _activateApplicationForShortcutItem:]:
sub	sp, sp, #0xe0
stp	x26, x25, [sp, #0x90]
stp	x24, x23, [sp, #0xa0]
stp	x22, x21, [sp, #0xb0]
stp	x20, x19, [sp, #0xc0]
stp	fp, lr, [sp, #0xd0]
add	fp, sp, #0xd0
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
mov	x22, x0
bl	_objc_msgSend$bundleIdentifierToLaunch
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x25, 0x1e90d0000
cbz	x0, loc_1d4d849d8 ; ⤵ 0x10
mov	x20, x0
b	loc_1d4d849f8 ; ⤵ 0x24
0x1d4d849d8:  ; loc_1d4d849d8
ldrsw	x8, [x25, #0xba0]
add	x0, x19, x8
bl	_objc_loadWeakRetained_stub
mov	x23, x0
bl	_objc_msgSend$applicationIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
0x1d4d849f8:  ; loc_1d4d849f8
mov	x0, x22
bl	_objc_msgSend$activationMode
cmp	x0, #0x1
cset	w23, eq
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfd0] ; UIHandleApplicationShortcutAction
bl	_objc_alloc_stub
mov	x2, x22
bl	_objc_msgSend$initWithSBSShortcutItem:
mov	x21, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x510] ; __got._FBSOpenApplicationOptionKeyActivateSuspended
ldr	x8, [x8]
str	x8, [sp, #0x38]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde8] ; NSNumber
mov	x2, x23
bl	_objc_msgSend$numberWithBool:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x508] ; __got._FBSOpenApplicationOptionKeyActions
str	x0, [sp, #0x60]
ldr	x8, [x8]
str	x8, [sp, #0x40]
str	x21, [sp, #0x30]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
add	x2, sp, #0x30
mov	w3, #0x1
bl	_objc_msgSend$arrayWithObjects:count:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x520] ; __got._FBSOpenApplicationOptionKeyPromptUnlockDevice
ldr	x8, [x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9, #0x5b8] ; __got.___kCFBooleanTrue
adrp	x10, 0x1f3aff000
ldr	x10, [x10, #0x528] ; __got._FBSOpenApplicationOptionKeyUnlockDevice
ldr	x10, [x10]
adrp	x11, 0x1f3aff000
ldr	x11, [x11, #0x518] ; __got._FBSOpenApplicationOptionKeyLaunchOrigin
stp	x8, x10, [sp, #0x48]
ldr	x8, [x11]
str	x8, [sp, #0x58]
adrp	x8, 0x1f3aff000
add	x8, x8, #0x9e8 ; _CCUIAppLaunchOriginControlCenter
stp	x0, x9, [sp, #0x68]
ldr	x8, [x8]
stp	x9, x8, [sp, #0x78]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf88] ; NSDictionary
add	x2, sp, #0x60
add	x3, sp, #0x38
mov	w4, #0x5
bl	_objc_msgSend$dictionaryWithObjects:forKeys:count:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
ldrsw	x8, [x25, #0xba0]
add	x0, x19, x8
bl	_objc_loadWeakRetained_stub
mov	x22, x0
bl	_objc_msgSend$contentModuleContext
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d84000
add	x16, x16, #0xbb4 ; ___69-[CCUIAppLauncherViewController _activateApplicationForShortcutItem:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x838 ; data_1f3aff838 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x19, [sp, #0x28]
add	x4, sp, #0x8
mov	x2, x20
mov	x3, x24
bl	_objc_msgSend$openApplication:withOptions:completionHandler:
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d84bb0 ; ⤵ 0x20
ldp	fp, lr, [sp, #0xd0]
ldp	x20, x19, [sp, #0xc0]
ldp	x22, x21, [sp, #0xb0]
ldp	x24, x23, [sp, #0xa0]
ldp	x26, x25, [sp, #0x90]
add	sp, sp, #0xe0
retab
0x1d4d84bb0:  ; loc_1d4d84bb0
___69-[CCUIAppLauncherViewController _activateApplicationForShortcutItem:]_block_invoke:
cbz	w1, loc_1d4d84c1c ; ⤵ 0x68
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x8, x9
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$contentModuleContext
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$dismissModule
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84c18 ; ⤵ 0x8
brk	#0xc471
0x1d4d84c18:  ; loc_1d4d84c18
0x1d4d84c1c:  ; loc_1d4d84c1c
ret
-[CCUIAppLauncherViewController module]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x0, x8
bl	_objc_loadWeakRetained_stub
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84c50 ; ⤵ 0x8
brk	#0xc471
0x1d4d84c50:  ; loc_1d4d84c50
-[CCUIAppLauncherViewController setModule:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x0, x8
b	_objc_storeWeak_stub
-[CCUIAppLauncherViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba0] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._module
add	x0, x0, x8
bl	_objc_destroyWeak_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba8] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._fetchedMenuItems
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xba4] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._menuItemsFetchQueue
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbac] ; _OBJC_IVAR_$_CCUIAppLauncherViewController._assetProvider
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84cdc ; ⤵ 0x8
brk	#0xc471
0x1d4d84cdc:  ; loc_1d4d84cdc
b	j__objc_storeStrong
+[CCUIStatusUpdate statusUpdateWithMessage:type:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x3
mov	x20, x0
mov	x21, x0
mov	x0, x20
bl	_objc_alloc_stub
mov	x2, x21
mov	x3, x19
bl	_objc_msgSend$_initWithMessage:type:
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84d40 ; ⤵ 0x8
brk	#0xc471
0x1d4d84d40:  ; loc_1d4d84d40
-[CCUIStatusUpdate _initWithMessage:type:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x3
mov	x21, x0
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0xf8] ; CCUIStatusUpdate
stp	x21, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x21, x0
cbz	x0, loc_1d4d84da8 ; ⤵ 0x1c
mov	x0, x20
bl	_objc_msgSend$copy
ldr	x8, [x21, #0x8]
str	x0, [x21, #0x8]
str	x19, [x21, #0x10]
0x1d4d84da8:  ; loc_1d4d84da8
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIStatusUpdate message]:
ldr	x0, [x0, #0x8]
ret
-[CCUIStatusUpdate type]:
ldr	x0, [x0, #0x10]
ret
-[CCUIStatusUpdate .cxx_destruct]:
add	x0, x0, #0x8
mov	x1, #0
b	j__objc_storeStrong
+[CCUIMenuModuleItemView _shouldLimitContentSizeCategory:forceLimitContentSizeCategory:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x20, x3
mov	x19, x0
tbnz	w20, #0, loc_1d4d84e1c ; ⤵ 0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
sub	x8, x0, #0x3
cmp	x8, #0x1
b.hi	loc_1d4d84e3c ; ⤵ 0x24
0x1d4d84e1c:  ; loc_1d4d84e1c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x1, [x8]
mov	x0, x19
bl	_UIContentSizeCategoryCompareToCategory_stub
cmp	x0, #0x1
cset	w20, eq
b	loc_1d4d84e40 ; ⤵ 0x8
0x1d4d84e3c:  ; loc_1d4d84e3c
mov	w20, #0
0x1d4d84e40:  ; loc_1d4d84e40
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
+[CCUIMenuModuleItemView _preferredFontForTextStyle:hiFontStyle:contentSizeCategory:shouldLimitContentSizeCategory:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x22, x5
mov	x21, x4
mov	x20, x3
mov	x23, x0
mov	x19, x0
mov	x21, x0
mov	x0, x23
mov	x2, x21
mov	x3, x22
bl	_objc_msgSend$_shouldLimitContentSizeCategory:forceLimitContentSizeCategory:
cbz	w0, loc_1d4d84ebc ; ⤵ 0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x8, [x8]
mov	x22, x0
mov	x21, x22
0x1d4d84ebc:  ; loc_1d4d84ebc
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb8] ; UIFont
mov	x2, x19
mov	x3, x20
mov	x4, x21
bl	_objc_msgSend$bsui_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d84f08 ; ⤵ 0x8
brk	#0xc471
0x1d4d84f08:  ; loc_1d4d84f08
+[CCUIMenuModuleItemView _titleFontForContentSizeCategory:]:
mov	w3, #0
b	_objc_msgSend$_titleFontForContentSizeCategory:shouldLimitContentSizeCategory:
+[CCUIMenuModuleItemView _titleFontForContentSizeCategory:shouldLimitContentSizeCategory:]:
mov	x5, x3
mov	x4, x2
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x560] ; __got._UIFontTextStyleBody
ldr	x2, [x8]
mov	w3, #0x8
b	_objc_msgSend$_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:shouldLimitContentSizeCategory:
+[CCUIMenuModuleItemView _subtitleFontForContentSizeCategory:]:
mov	w3, #0
b	_objc_msgSend$_subtitleFontForContentSizeCategory:shouldLimitContentSizeCategory:
+[CCUIMenuModuleItemView _subtitleFontForContentSizeCategory:shouldLimitContentSizeCategory:]:
mov	x5, x3
mov	x4, x2
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x578] ; __got._UIFontTextStyleSubheadline
ldr	x2, [x8]
mov	w3, #0x8
b	_objc_msgSend$_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:shouldLimitContentSizeCategory:
+[CCUIMenuModuleItemView defaultMenuItemHeightForContentSizeCategory:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
bl	_objc_msgSend$_titleFontForContentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x8, #0x404a000000000000  ;= 52
fmov	d0, x8
bl	_objc_msgSend$_scaledValueForValue:
fmov	d8, d0
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleItemView initWithMenuItem:]:
sub	sp, sp, #0x80
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x21, x2
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x18]
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x100] ; CCUIMenuModuleItemView
stp	x20, x8, [sp]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f8] ; __got._CGRectZero
ldp	d8, d9, [x8]
ldp	d10, d11, [x8, #0x10]
mov	x0, sp
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSendSuper2_stub
mov	x20, x0
cbz	x0, loc_1d4d8529c ; ⤵ 0x27c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbb8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._menuItem
add	x0, x20, x8
mov	x1, x21
bl	j__objc_storeStrong
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_tertiaryView
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xbbc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._highlightedBackgroundView
ldr	x8, [x20, x21]
str	x0, [x20, x21]
ldr	x0, [x20, x21]
mov	w2, #0x12
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x20, x21]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x2, [x20, x21]
mov	x0, x20
bl	_objc_msgSend$addSubview:
adrp	x23, 0x1f3b09000
ldr	x0, [x23, #0xfd8] ; BSUIEmojiLabelView
bl	_objc_alloc_stub
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x8, [x20, x24]
str	x0, [x20, x24]
ldr	x2, [x20, x24]
mov	x0, x20
bl	_objc_msgSend$addSubview:
ldr	x21, [x20, x24]
mov	x0, x20
bl	_objc_msgSend$_titleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$setFont:
ldr	x0, [x20, x24]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x21, [x20, x24]
mov	x0, x19
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$setText:
ldr	x0, [x20, x24]
mov	x2, #0
bl	_objc_msgSend$setNumberOfLines:
ldr	x0, [x23, #0xfd8]
bl	_objc_alloc_stub
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$initWithFrame:
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x8, [x20, x23]
str	x0, [x20, x23]
ldr	x2, [x20, x23]
mov	x0, x20
bl	_objc_msgSend$addSubview:
ldr	x21, [x20, x23]
mov	x0, x20
bl	_objc_msgSend$_subtitleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$setFont:
ldr	x0, [x20, x23]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
ldr	x21, [x20, x23]
mov	x0, x19
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$setText:
ldr	x0, [x20, x23]
mov	x2, #0
bl	_objc_msgSend$setNumberOfLines:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorVisible
strb	wzr, [x20, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
bl	_objc_alloc_init_stub
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xbcc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorView
ldr	x8, [x20, x21]
str	x0, [x20, x21]
ldr	x2, [x20, x21]
mov	x0, x20
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x22, x0
cmp	x22, #0x1
b.ne	loc_1d4d85244 ; ⤵ 0x2c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe50] ; UIPointerInteraction
bl	_objc_alloc_stub
mov	x2, x20
bl	_objc_msgSend$initWithDelegate:
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$addInteraction:
0x1d4d85244:  ; loc_1d4d85244
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf18] ; UITraitPreferredContentSizeCategory
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
str	x0, [sp, #0x10]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
add	x2, sp, #0x10
mov	w3, #0x1
bl	_objc_msgSend$arrayWithObjects:count:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x181a44000
add	x3, x8, #0x723 ; _contentSizeCategoryDidChange
mov	x0, x20
mov	x2, x22
bl	_objc_msgSend$registerForTraitChanges:withAction:
mov	fp, fp
0x1d4d8529c:  ; loc_1d4d8529c
ldr	x8, [sp, #0x18]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d852dc ; ⤵ 0x28
mov	x0, x20
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
add	sp, sp, #0x80
retab
0x1d4d852dc:  ; loc_1d4d852dc
-[CCUIMenuModuleItemView setMenuItem:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
mov	x20, x0
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$_setTitle:
mov	x0, x20
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$_setSubtitle:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbb8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._menuItem
ldr	x0, [x19, x8]
str	x20, [x19, x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d85368 ; ⤵ 0x8
brk	#0xc471
0x1d4d85368:  ; loc_1d4d85368
-[CCUIMenuModuleItemView _setTitle:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbb8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._menuItem
ldr	x0, [x19, x8]
bl	_objc_msgSend$title
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x1, [sp, #0x8]
bl	_BSEqualStrings_stub
mov	x21, x0
tbnz	w21, #0, loc_1d4d853e0 ; ⤵ 0x28
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x0, [x19, x20]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setText:
ldr	x0, [x19, x20]
bl	_objc_msgSend$pl_performCrossFadeIfNecessary
mov	x0, x19
bl	_objc_msgSend$invalidateIntrinsicContentSize
0x1d4d853e0:  ; loc_1d4d853e0
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d85404 ; ⤵ 0x8
brk	#0xc471
0x1d4d85404:  ; loc_1d4d85404
-[CCUIMenuModuleItemView _setSubtitle:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbb8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._menuItem
ldr	x0, [x19, x8]
bl	_objc_msgSend$subtitle
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x1, [sp, #0x8]
bl	_BSEqualStrings_stub
mov	x21, x0
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
tbnz	w21, #0, loc_1d4d8547c ; ⤵ 0x20
ldr	x0, [x19, x20]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setText:
ldr	x0, [x19, x20]
bl	_objc_msgSend$pl_performCrossFadeIfNecessary
mov	x0, x19
bl	_objc_msgSend$invalidateIntrinsicContentSize
0x1d4d8547c:  ; loc_1d4d8547c
ldr	x19, [x19, x20]
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$length
cmp	x0, #0
fmov	d0, #1.00000000
movi	d1, #0
fcsel	d0, d1, d0, eq
mov	x0, x19
bl	_objc_msgSend$setAlpha:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d854c4 ; ⤵ 0x8
brk	#0xc471
0x1d4d854c4:  ; loc_1d4d854c4
-[CCUIMenuModuleItemView setLeadingView:]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x21, x2
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
add	x22, x20, x8
ldr	x0, [x22]
cmp	x0, x19
b.eq	loc_1d4d855a8 ; ⤵ 0xa4
cbz	x0, loc_1d4d85520 ; ⤵ 0x18
bl	_objc_msgSend$removeFromSuperview
ldr	x2, [x22]
mov	x0, x20
mov	w3, #0x1
bl	_objc_msgSend$_stopAutomaticallyUpdatingView:recursivelyIfNeeded:
0x1d4d85520:  ; loc_1d4d85520
mov	x0, x22
mov	x1, x21
bl	j__objc_storeStrong
cbz	x19, loc_1d4d85550 ; ⤵ 0x24
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$addSubview:
mov	x0, x20
mov	x2, x19
mov	x3, #0
mov	w4, #0x1
bl	_objc_msgSend$_updateVisualStyleOfView:withStyle:recursivelyIfNeeded:
0x1d4d85550:  ; loc_1d4d85550
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d85000
add	x16, x16, #0x5c0 ; ___41-[CCUIMenuModuleItemView setLeadingView:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x20, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d855a8:  ; loc_1d4d855a8
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
___41-[CCUIMenuModuleItemView setLeadingView:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_layoutLeadingCustomView
-[CCUIMenuModuleItemView setTrailingView:]:
sub	sp, sp, #0x60
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x21, x2
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
add	x22, x20, x8
ldr	x0, [x22]
cmp	x0, x19
b.eq	loc_1d4d856a8 ; ⤵ 0xa4
cbz	x0, loc_1d4d85620 ; ⤵ 0x18
bl	_objc_msgSend$removeFromSuperview
ldr	x2, [x22]
mov	x0, x20
mov	w3, #0x1
bl	_objc_msgSend$_stopAutomaticallyUpdatingView:recursivelyIfNeeded:
0x1d4d85620:  ; loc_1d4d85620
mov	x0, x22
mov	x1, x21
bl	j__objc_storeStrong
cbz	x19, loc_1d4d85650 ; ⤵ 0x24
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$addSubview:
mov	x0, x20
mov	x2, x19
mov	x3, #0
mov	w4, #0x1
bl	_objc_msgSend$_updateVisualStyleOfView:withStyle:recursivelyIfNeeded:
0x1d4d85650:  ; loc_1d4d85650
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d85000
add	x16, x16, #0x6c0 ; ___42-[CCUIMenuModuleItemView setTrailingView:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x20, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d856a8:  ; loc_1d4d856a8
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
add	sp, sp, #0x60
retab
___42-[CCUIMenuModuleItemView setTrailingView:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$_layoutTrailingCustomViews
-[CCUIMenuModuleItemView isEqual:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
mov	x19, x0
cmp	x0, x20
b.eq	loc_1d4d85754 ; ⤵ 0x64
mov	x0, x20
bl	_objc_opt_class_stub
mov	x1, x0
mov	x0, x19
bl	_objc_opt_isKindOfClass_stub
tbz	w0, #0, loc_1d4d8575c ; ⤵ 0x54
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x1, x23
bl	_BSEqualObjects_stub
mov	x20, x0
b	loc_1d4d85760 ; ⤵ 0x10
0x1d4d85754:  ; loc_1d4d85754
mov	w20, #0x1
b	loc_1d4d85760 ; ⤵ 0x8
0x1d4d8575c:  ; loc_1d4d8575c
mov	w20, #0
0x1d4d85760:  ; loc_1d4d85760
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
retab
-[CCUIMenuModuleItemView hash]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf28] ; BSHashBuilder
bl	_objc_msgSend$builder
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$menuItem
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$appendObject:
mov	fp, fp
mov	x0, x20
bl	_objc_msgSend$hash
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleItemView title]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x0, [x0, x8]
b	_objc_msgSend$text
-[CCUIMenuModuleItemView subtitle]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x0, [x0, x8]
b	_objc_msgSend$text
-[CCUIMenuModuleItemView sizeThatFits:]:
stp	d11, d10, [sp, #-0x40]!
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
fmov	d8, d0
mov	x19, x0
bl	_objc_msgSend$_labelInsets
fsub	d0, d8, d1
fsub	d9, d0, d3
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x2, [x19, x20]
mov	x0, x19
fmov	d0, d9
bl	_objc_msgSend$_textHeightForEmojiLabel:width:
fmov	d10, d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x2, [x19, x8]
mov	x0, x19
fmov	d0, d9
bl	_objc_msgSend$_textHeightForEmojiLabel:width:
fmov	d9, d0
ldr	x0, [x19, x20]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$_titleBaselineToTop
mov	x0, x20
bl	_objc_msgSend$_scaledValueForValue:
fadd	d0, d10, d0
fadd	d9, d9, d0
mov	x0, x19
bl	_objc_msgSend$_titleBaselineToBottom
mov	x0, x20
bl	_objc_msgSend$_scaledValueForValue:
fadd	d9, d9, d0
fmov	d0, d8
fmov	d1, d9
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
retab
-[CCUIMenuModuleItemView intrinsicContentSize]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$preferredMaxLayoutWidth
movi	d1, #0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d85904 ; ⤵ 0x8
brk	#0xc471
0x1d4d85904:  ; loc_1d4d85904
b	_objc_msgSend$sizeThatFits:
-[CCUIMenuModuleItemView layoutSubviews]:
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
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x100] ; CCUIMenuModuleItemView
stp	x0, x8, [sp, #0x10]
adrp	x8, 0x182748000
add	x1, x8, #0xa3 ; layoutSubviews
add	x0, sp, #0x10
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x20, [x19, x23]
mov	x0, x19
bl	_objc_msgSend$_titleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x20, [x19, x22]
mov	x0, x19
bl	_objc_msgSend$_subtitleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
mov	x0, x19
bl	_objc_msgSend$_layoutLeadingCustomView
mov	x0, x19
bl	_objc_msgSend$_layoutTrailingCustomViews
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d12, d0
fmov	d13, d1
fmov	d14, d2
fmov	d15, d3
mov	x0, x19
bl	_objc_msgSend$_shouldReverseLayoutDirection
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$_labelInsets
fmov	d10, d1
fmov	d9, d3
fmov	d0, d12
fmov	d1, d13
fmov	d2, d14
fmov	d3, d15
bl	_CGRectGetWidth_stub
fsub	d0, d0, d10
fsub	d8, d0, d9
ldr	x21, [x19, x23]
fmov	d0, d12
fmov	d1, d13
fmov	d2, d14
fmov	d3, d15
bl	_CGRectGetHeight_stub
fmov	d1, d0
mov	x0, x21
fmov	d0, d8
bl	_objc_msgSend$sizeThatFits:
fmov	d11, d1
cmp	w20, #0
fmov	d1, d10
str	d10, [sp]
fcsel	d10, d9, d10, ne
mov	w8, #0x2
csel	x24, x8, xzr, ne
movi	d0, #0
fcsel	d0, d0, d1, ne
str	d0, [sp, #0x8]
movi	d1, #0
fmov	d0, d10
fmov	d2, d8
fmov	d3, d11
fmov	d4, d12
fmov	d5, d13
fmov	d6, d14
fmov	d7, d15
bl	_UIRectCenteredYInRect_stub
fmov	d12, d0
fmov	d13, d1
fmov	d14, d2
fmov	d15, d3
ldr	x0, [x19, x23]
bl	_objc_msgSend$font
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$_titleBaselineToTop
mov	x0, x20
bl	_objc_msgSend$_scaledValueForValue:
fmov	d8, d0
ldr	x0, [x19, x23]
bl	_objc_msgSend$_firstLineBaselineOffsetFromBoundsTop
fsub	d8, d8, d0
fmov	d0, d12
fmov	d1, d13
fmov	d2, d14
fmov	d3, d15
bl	_CGRectGetWidth_stub
fmov	d9, d0
ldr	x0, [x19, x22]
bl	_objc_msgSend$text
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$length
mov	x21, x0
ldr	x0, [x19, x23]
cmp	x21, #0
fcsel	d2, d14, d9, eq
fcsel	d1, d13, d8, eq
fcsel	d0, d12, d10, eq
fcsel	d3, d15, d11, eq
bl	_objc_msgSend$setFrame:
mov	x0, x19
bl	_objc_msgSend$_shouldHorizontallyCenterText
ldr	x8, [x19, x23]
cmp	w0, #0
csinc	x2, x24, xzr, eq
mov	x0, x8
bl	_objc_msgSend$setTextAlignment:
fmov	d0, d10
fmov	d1, d8
fmov	d2, d9
fmov	d3, d11
bl	_CGRectGetMaxY_stub
fmov	d8, d0
ldr	x0, [x19, x22]
fmov	d0, d14
fmov	d1, d15
bl	_objc_msgSend$sizeThatFits:
fmov	d9, d1
fmov	d0, d12
fmov	d1, d13
fmov	d2, d14
fmov	d3, d15
bl	_CGRectGetWidth_stub
fmov	d2, d0
ldr	x0, [x19, x22]
fmov	d0, d10
fmov	d1, d8
fmov	d3, d9
bl	_objc_msgSend$setFrame:
mov	x0, x19
bl	_objc_msgSend$bounds
bl	_CGRectGetHeight_stub
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$_separatorHeight
fsub	d8, d8, d0
mov	x0, x19
bl	_objc_msgSend$bounds
bl	_CGRectGetWidth_stub
ldr	d1, [sp]
fsub	d9, d0, d1
mov	x0, x19
bl	_objc_msgSend$_separatorHeight
fmov	d3, d0
movi	d4, #0
ldr	d0, [sp, #0x8]
fmov	d1, d8
fmov	d2, d9
bl	_UIRectIntegralWithScale_stub
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xbcc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorView
ldr	x0, [x19, x20]
bl	_objc_msgSend$setFrame:
ldr	x0, [x19, x20]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorVisible
ldrb	w8, [x19, x8]
cmp	w8, #0
cset	w2, eq
bl	_objc_msgSend$setHidden:
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	x24, x23, [sp, #0x60]
ldp	d9, d8, [sp, #0x50]
ldp	d11, d10, [sp, #0x40]
ldp	d13, d12, [sp, #0x30]
ldp	d15, d14, [sp, #0x20]
add	sp, sp, #0xa0
retab
-[CCUIMenuModuleItemView updateSubviewsAlpha:]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x0, [x0, x8]
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x0, [x19, x8]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
ldr	x0, [x19, x8]
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
ldr	x0, [x19, x8]
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d85cac ; ⤵ 0x8
brk	#0xc471
0x1d4d85cac:  ; loc_1d4d85cac
b	_objc_msgSend$setAlpha:
-[CCUIMenuModuleItemView setHighlighted:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x100] ; CCUIMenuModuleItemView
stp	x0, x8, [sp]
adrp	x8, 0x181ebb000
add	x1, x8, #0x8a3 ; setHighlighted:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateForStateChange
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIMenuModuleItemView setSelected:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x100] ; CCUIMenuModuleItemView
stp	x0, x8, [sp]
adrp	x8, 0x1820a7000
add	x1, x8, #0x323 ; setSelected:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateForStateChange
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIMenuModuleItemView setEnabled:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x100] ; CCUIMenuModuleItemView
stp	x0, x8, [sp]
adrp	x8, 0x1821a9000
add	x1, x8, #0x6a3 ; setEnabled:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateForStateChange
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIMenuModuleItemView setSeparatorVisible:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorVisible
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d85dac ; ⤵ 0x8
ret
0x1d4d85dac:  ; loc_1d4d85dac
strb	w2, [x0, x8]
b	_objc_msgSend$setNeedsLayout
-[CCUIMenuModuleItemView setIndentation:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._indentation
ldr	x9, [x0, x8]
cmp	x9, x2
b.ne	loc_1d4d85dcc ; ⤵ 0x8
ret
0x1d4d85dcc:  ; loc_1d4d85dcc
str	x2, [x0, x8]
b	_objc_msgSend$setNeedsLayout
-[CCUIMenuModuleItemView setUseTrailingCheckmarkLayout:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbdc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._useTrailingCheckmarkLayout
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d85dec ; ⤵ 0x8
ret
0x1d4d85dec:  ; loc_1d4d85dec
strb	w2, [x0, x8]
b	_objc_msgSend$invalidateIntrinsicContentSize
-[CCUIMenuModuleItemView setUseTrailingInset:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._useTrailingInset
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d85e0c ; ⤵ 0x8
ret
0x1d4d85e0c:  ; loc_1d4d85e0c
strb	w2, [x0, x8]
b	_objc_msgSend$invalidateIntrinsicContentSize
-[CCUIMenuModuleItemView _setContinuousCornerRadius:]:
sub	sp, sp, #0x40
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
fmov	d8, d0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xbbc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._highlightedBackgroundView
ldr	x0, [x0, x20]
bl	_objc_msgSend$_setContinuousCornerRadius:
fcmp	d8, #0.00000000
b.le	loc_1d4d85e8c ; ⤵ 0x44
ldr	x0, [x19, x20]
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
mov	w2, #0xc
bl	_objc_msgSend$setMaskedCorners:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d85e88 ; ⤵ 0x8
brk	#0xc471
0x1d4d85e88:  ; loc_1d4d85e88
0x1d4d85e8c:  ; loc_1d4d85e8c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIMenuModuleItemView didMoveToWindow]:
sub	sp, sp, #0x60
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x100] ; CCUIMenuModuleItemView
stp	x0, x8, [sp]
adrp	x8, 0x181d70000
add	x1, x8, #0x6a3 ; didMoveToWindow
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbz	x20, loc_1d4d86018 ; ⤵ 0x124
mov	x0, x19
bl	_objc_msgSend$_contentSizeCategoryDidChange
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._visualStylingProvider
add	x21, x19, x8
ldr	x8, [x21]
cmp	x0, x8
b.eq	loc_1d4d86014 ; ⤵ 0xec
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
ldr	x2, [x19, x22]
mov	x0, x19
mov	w3, #0x1
bl	_objc_msgSend$_stopAutomaticallyUpdatingView:recursivelyIfNeeded:
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
ldr	x2, [x19, x23]
mov	x0, x19
mov	w3, #0x1
bl	_objc_msgSend$_stopAutomaticallyUpdatingView:recursivelyIfNeeded:
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x2, [x19, x24]
mov	x0, x19
mov	w3, #0
bl	_objc_msgSend$_stopAutomaticallyUpdatingView:recursivelyIfNeeded:
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x2, [x19, x25]
mov	x0, x19
mov	w3, #0
bl	_objc_msgSend$_stopAutomaticallyUpdatingView:recursivelyIfNeeded:
adrp	x8, 0x1e90d0000
ldrsw	x26, [x8, #0xbcc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorView
ldr	x2, [x19, x26]
mov	x0, x19
mov	w3, #0
bl	_objc_msgSend$_stopAutomaticallyUpdatingView:recursivelyIfNeeded:
mov	x0, x21
mov	x1, x20
bl	j__objc_storeStrong
ldr	x2, [x19, x22]
mov	x0, x19
mov	x3, #0
mov	w4, #0x1
bl	_objc_msgSend$_updateVisualStyleOfView:withStyle:recursivelyIfNeeded:
ldr	x2, [x19, x23]
mov	x0, x19
mov	x3, #0
mov	w4, #0x1
bl	_objc_msgSend$_updateVisualStyleOfView:withStyle:recursivelyIfNeeded:
ldr	x2, [x19, x24]
mov	x0, x19
mov	x3, #0
mov	w4, #0
bl	_objc_msgSend$_updateVisualStyleOfView:withStyle:recursivelyIfNeeded:
ldr	x2, [x19, x25]
mov	x0, x19
mov	w3, #0x1
mov	w4, #0
bl	_objc_msgSend$_updateVisualStyleOfView:withStyle:recursivelyIfNeeded:
ldr	x2, [x19, x26]
mov	x0, x19
mov	w3, #0x5
mov	w4, #0
bl	_objc_msgSend$_updateVisualStyleOfView:withStyle:recursivelyIfNeeded:
0x1d4d86014:  ; loc_1d4d86014
0x1d4d86018:  ; loc_1d4d86018
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
add	sp, sp, #0x60
retab
-[CCUIMenuModuleItemView continueTrackingWithTouch:withEvent:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
mov	x21, x0
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$locationInView:
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$pointInside:withEvent:
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUIMenuModuleItemView pointerInteraction:regionForRequest:defaultRegion:]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d860b0 ; ⤵ 0x8
brk	#0xc471
0x1d4d860b0:  ; loc_1d4d860b0
-[CCUIMenuModuleItemView pointerInteraction:styleForRegion:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe60] ; UITargetedPreview
bl	_objc_alloc_stub
mov	x2, x19
bl	_objc_msgSend$initWithView:
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfe0] ; UIPointerEffect
mov	x2, x19
bl	_objc_msgSend$effectWithPreview:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe70] ; UIPointerStyle
mov	x2, x20
mov	x3, #0
bl	_objc_msgSend$styleWithEffect:shape:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86140 ; ⤵ 0x8
brk	#0xc471
0x1d4d86140:  ; loc_1d4d86140
-[CCUIMenuModuleItemView _separatorHeight]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_UIContentSizeCategoryIsAccessibilityCategory_stub
fmov	d9, #1.00000000
fmov	d8, #1.00000000
tbnz	w0, #0, loc_1d4d861a4 ; ⤵ 0x24
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe00] ; UIScreen
bl	_objc_msgSend$mainScreen
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$scale
fmov	d8, d0
0x1d4d861a4:  ; loc_1d4d861a4
fdiv	d0, d9, d8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
retab
-[CCUIMenuModuleItemView _titleFont]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
bl	_objc_opt_class_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$shouldLimitContentSizeCategory
mov	x3, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$_titleFontForContentSizeCategory:shouldLimitContentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86248 ; ⤵ 0x8
brk	#0xc471
0x1d4d86248:  ; loc_1d4d86248
-[CCUIMenuModuleItemView _subtitleFont]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
bl	_objc_opt_class_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$shouldLimitContentSizeCategory
mov	x3, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$_subtitleFontForContentSizeCategory:shouldLimitContentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d862d0 ; ⤵ 0x8
brk	#0xc471
0x1d4d862d0:  ; loc_1d4d862d0
-[CCUIMenuModuleItemView _textHeightForEmojiLabel:width:]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
fmov	d8, d0
mov	x19, x0
bl	_objc_msgSend$text
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$length
mov	x21, x0
cbz	x21, loc_1d4d8635c ; ⤵ 0x4c
movi	d1, #0
mov	x0, x19
fmov	d0, d8
bl	_objc_msgSend$sizeThatFits:
fmov	d9, d1
mov	x0, x19
bl	_objc_msgSend$bounds
mov	x0, x19
fmov	d2, d8
fmov	d3, d9
bl	_objc_msgSend$setBounds:
mov	x0, x19
bl	_objc_msgSend$_firstLineBaselineOffsetFromBoundsTop
fsub	d8, d9, d0
mov	x0, x19
bl	_objc_msgSend$_baselineOffsetFromBottom
fsub	d8, d8, d0
b	loc_1d4d86360 ; ⤵ 0x8
0x1d4d8635c:  ; loc_1d4d8635c
movi	d8, #0
0x1d4d86360:  ; loc_1d4d86360
fmov	d0, d8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
retab
-[CCUIMenuModuleItemView _shouldHorizontallyCenterText]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
ldr	x8, [x0, x8]
cbnz	x8, loc_1d4d863bc ; ⤵ 0x24
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
ldr	x8, [x0, x8]
cbnz	x8, loc_1d4d863bc ; ⤵ 0x14
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._indentation
ldr	x8, [x0, x8]
cbz	x8, loc_1d4d863d0 ; ⤵ 0x18
0x1d4d863bc:  ; loc_1d4d863bc
mov	w19, #0
0x1d4d863c0:  ; loc_1d4d863c0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
0x1d4d863d0:  ; loc_1d4d863d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x0, [x0, x8]
bl	_objc_msgSend$text
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$length
cmp	x0, #0
cset	w19, eq
b	loc_1d4d863c0 ; ⤴ -0x38
-[CCUIMenuModuleItemView _titleBaselineToTop]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x8, [x0, x8]
cmp	x8, #0
fmov	d0, #23.00000000
fmov	d1, #30.00000000
fcsel	d0, d1, d0, eq
ret
-[CCUIMenuModuleItemView _titleBaselineToBottom]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x8, [x0, x8]
cmp	x8, #0
fmov	d0, #29.00000000
fmov	d1, #22.00000000
fcsel	d0, d1, d0, eq
ret
-[CCUIMenuModuleItemView _labelLeadingInset]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._indentation
ldr	x16, [x0, x8]
cmp	x16, #0x3
b.hi	loc_1d4d86494 ; ⤵ 0x48
cmp	x16, #0x3
csel	x16, x16, xzr, ls
adrp	x17, 0x1d4d86000
add	x17, x17, #0x4bc ; sub_1d4d864bc
ldrsw	x16, [x17, x16, lsl #0x2]
adr	x17, 0x1d4d86464
add	x16, x17, x16
br	x16
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
ldr	x8, [x0, x8]
cmp	x8, #0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x7e0]
movi	d1, #0
fcsel	d0, d1, d0, eq
ret
0x1d4d86494:  ; loc_1d4d86494
movi	d0, #0
ret
fmov	d0, #20.00000000
ret
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x7e0]
ret
mov	x8, #0x4050000000000000  ;= 64
fmov	d0, x8
ret
sub_1d4d864bc:
udf	#0xc
udf	#0x38
udf	#0x40
udf	#0x4c
-[CCUIMenuModuleItemView _labelTrailingInset]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._useTrailingInset
ldrb	w8, [x0, x8]
cbz	w8, loc_1d4d864e8 ; ⤵ 0x10
mov	x8, #0x4059000000000000  ;= 100
fmov	d0, x8
ret
0x1d4d864e8:  ; loc_1d4d864e8
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
ldr	x8, [x0, x8]
cbz	x8, loc_1d4d864fc ; ⤵ 0x8
b	_objc_msgSend$_trailingWidthForCustomViews
0x1d4d864fc:  ; loc_1d4d864fc
movi	d0, #0
ret
-[CCUIMenuModuleItemView _trailingWidthForCustomViews]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d0, d2
fmov	d1, d3
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
ldr	x0, [x19, x8]
bl	_objc_msgSend$sizeThatFits:
fmov	d1, #20.00000000
fadd	d0, d0, d1
fadd	d0, d0, d1
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIMenuModuleItemView _labelInsets]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$_labelLeadingInset
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$_labelTrailingInset
fmov	d3, d0
movi	d0, #0
movi	d2, #0
fmov	d1, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIMenuModuleItemView _updateForStateChange]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbb8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._menuItem
ldr	x0, [x0, x8]
bl	_objc_msgSend$isPlaceholder
tbnz	w0, #0, loc_1d4d865dc ; ⤵ 0x20
mov	x0, x19
bl	_objc_msgSend$isHighlighted
fmov	d8, #1.00000000
tbnz	w0, #0, loc_1d4d865e0 ; ⤵ 0x14
mov	x0, x19
bl	_objc_msgSend$isSelected
tbnz	w0, #0, loc_1d4d865e0 ; ⤵ 0x8
0x1d4d865dc:  ; loc_1d4d865dc
movi	d8, #0
0x1d4d865e0:  ; loc_1d4d865e0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbbc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._highlightedBackgroundView
ldr	x0, [x19, x8]
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8660c ; ⤵ 0x8
brk	#0xc471
0x1d4d8660c:  ; loc_1d4d8660c
b	_objc_msgSend$setAlpha:
-[CCUIMenuModuleItemView _contentSizeCategoryDidChange]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
bl	_objc_msgSend$invalidateIntrinsicContentSize
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
ldr	x20, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$_titleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
ldr	x20, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$_subtitleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x2, x0
str	x0, [sp, #0x8]
mov	x0, x20
bl	_objc_msgSend$setFont:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d866a8 ; ⤵ 0x8
brk	#0xc471
0x1d4d866a8:  ; loc_1d4d866a8
-[CCUIMenuModuleItemView _layoutLeadingCustomView]:
stp	d13, d12, [sp, #-0x50]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
ldr	x8, [x0, x20]
cbz	x8, loc_1d4d867a0 ; ⤵ 0xcc
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d9, d0
fmov	d10, d1
fmov	d11, d2
fmov	d12, d3
ldr	x0, [x19, x20]
fmov	d0, d2
fmov	d1, d3
bl	_objc_msgSend$sizeThatFits:
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$_labelLeadingInset
fsub	d0, d0, d8
fmov	d1, #0.50000000
fmul	d13, d0, d1
mov	x0, x19
bl	_objc_msgSend$_shouldReverseLayoutDirection
movi	d0, #0
cbz	w0, loc_1d4d86744 ; ⤵ 0x20
fmov	d0, d9
fmov	d1, d10
fmov	d2, d11
fmov	d3, d12
bl	_CGRectGetMaxX_stub
fsub	d13, d0, d13
fmov	d0, d8
0x1d4d86744:  ; loc_1d4d86744
fsub	d13, d13, d0
fmov	d0, d9
fmov	d1, d10
fmov	d2, d11
fmov	d3, d12
bl	_CGRectGetHeight_stub
fmov	d3, d0
movi	d1, #0
movi	d4, #0
fmov	d0, d13
fmov	d2, d8
bl	_UIRectIntegralWithScale_stub
ldr	x0, [x19, x20]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8679c ; ⤵ 0x8
brk	#0xc471
0x1d4d8679c:  ; loc_1d4d8679c
b	_objc_msgSend$setFrame:
0x1d4d867a0:  ; loc_1d4d867a0
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x50
retab
-[CCUIMenuModuleItemView _layoutTrailingCustomViews]:
stp	d13, d12, [sp, #-0x50]!
stp	d11, d10, [sp, #0x10]
stp	d9, d8, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
ldr	x8, [x0, x20]
cbz	x8, loc_1d4d86898 ; ⤵ 0xb8
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d9, d0
fmov	d10, d1
fmov	d11, d2
fmov	d12, d3
ldr	x0, [x19, x20]
fmov	d0, d2
fmov	d1, d3
bl	_objc_msgSend$sizeThatFits:
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$_shouldReverseLayoutDirection
fmov	d13, #20.00000000
tbnz	w0, #0, loc_1d4d86840 ; ⤵ 0x24
fmov	d0, d9
fmov	d1, d10
fmov	d2, d11
fmov	d3, d12
bl	_CGRectGetMaxX_stub
fmov	d1, #-20.00000000
fadd	d0, d0, d1
fsub	d13, d0, d8
0x1d4d86840:  ; loc_1d4d86840
fmov	d0, d9
fmov	d1, d10
fmov	d2, d11
fmov	d3, d12
bl	_CGRectGetHeight_stub
fmov	d3, d0
movi	d1, #0
movi	d4, #0
fmov	d0, d13
fmov	d2, d8
bl	_UIRectIntegralWithScale_stub
ldr	x0, [x19, x20]
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86894 ; ⤵ 0x8
brk	#0xc471
0x1d4d86894:  ; loc_1d4d86894
b	_objc_msgSend$setFrame:
0x1d4d86898:  ; loc_1d4d86898
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	d9, d8, [sp, #0x20]
ldp	d11, d10, [sp, #0x10]
ldp	d13, d12, [sp], #0x50
retab
-[CCUIMenuModuleItemView _updateVisualStyleOfView:withStyle:recursivelyIfNeeded:]:
sub	sp, sp, #0x130
stp	x28, x27, [sp, #0xd0]
stp	x26, x25, [sp, #0xe0]
stp	x24, x23, [sp, #0xf0]
stp	x22, x21, [sp, #0x100]
stp	x20, x19, [sp, #0x110]
stp	fp, lr, [sp, #0x120]
add	fp, sp, #0x120
mov	x22, x4
mov	x20, x3
mov	x21, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
mov	x19, x0
cbz	w22, loc_1d4d869c0 ; ⤵ 0xc8
mov	x0, x19
bl	_objc_msgSend$subviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$count
mov	x23, x0
cbz	x23, loc_1d4d869c0 ; ⤵ 0xa8
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
mov	x0, x19
bl	_objc_msgSend$subviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d869b8 ; ⤵ 0x70
mov	x23, x0
ldr	x8, [sp, #0x10]
ldr	x24, [x8]
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xbe4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._visualStylingProvider
0x1d4d86960:  ; loc_1d4d86960
mov	x26, #0
0x1d4d86964:  ; loc_1d4d86964
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x24
b.eq	loc_1d4d8697c ; ⤵ 0xc
mov	x0, x22
bl	_objc_enumerationMutation_stub
0x1d4d8697c:  ; loc_1d4d8697c
ldr	x8, [sp, #0x8]
ldr	x2, [x8, x26, lsl #0x3]
ldr	x0, [x21, x25]
mov	x3, x20
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
add	x26, x26, #0x1
cmp	x23, x26
b.ne	loc_1d4d86964 ; ⤴ -0x34
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x22
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x23, x0
cbnz	x0, loc_1d4d86960 ; ⤴ -0x54
0x1d4d869b8:  ; loc_1d4d869b8
b	loc_1d4d869d8 ; ⤵ 0x1c
0x1d4d869c0:  ; loc_1d4d869c0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._visualStylingProvider
ldr	x0, [x21, x8]
mov	x2, x19
mov	x3, x20
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
0x1d4d869d8:  ; loc_1d4d869d8
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d86a14 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x120]
ldp	x20, x19, [sp, #0x110]
ldp	x22, x21, [sp, #0x100]
ldp	x24, x23, [sp, #0xf0]
ldp	x26, x25, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
add	sp, sp, #0x130
retab
0x1d4d86a14:  ; loc_1d4d86a14
-[CCUIMenuModuleItemView _stopAutomaticallyUpdatingView:recursivelyIfNeeded:]:
sub	sp, sp, #0x120
stp	x26, x25, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
mov	x21, x3
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
mov	x19, x0
cbz	w21, loc_1d4d86b1c ; ⤵ 0xc4
mov	x0, x19
bl	_objc_msgSend$subviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$count
mov	x22, x0
cbz	x22, loc_1d4d86b1c ; ⤵ 0xa4
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
mov	x0, x19
bl	_objc_msgSend$subviews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d86b14 ; ⤵ 0x6c
mov	x22, x0
ldr	x8, [sp, #0x10]
ldr	x23, [x8]
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xbe4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._visualStylingProvider
0x1d4d86ac0:  ; loc_1d4d86ac0
mov	x25, #0
0x1d4d86ac4:  ; loc_1d4d86ac4
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d86adc ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d86adc:  ; loc_1d4d86adc
ldr	x8, [sp, #0x8]
ldr	x2, [x8, x25, lsl #0x3]
ldr	x0, [x20, x24]
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
add	x25, x25, #0x1
cmp	x22, x25
b.ne	loc_1d4d86ac4 ; ⤴ -0x30
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d86ac0 ; ⤴ -0x50
0x1d4d86b14:  ; loc_1d4d86b14
b	loc_1d4d86b30 ; ⤵ 0x18
0x1d4d86b1c:  ; loc_1d4d86b1c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._visualStylingProvider
ldr	x0, [x20, x8]
mov	x2, x19
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
0x1d4d86b30:  ; loc_1d4d86b30
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d86b68 ; ⤵ 0x20
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	x26, x25, [sp, #0xd0]
add	sp, sp, #0x120
retab
0x1d4d86b68:  ; loc_1d4d86b68
-[CCUIMenuModuleItemView separatorVisible]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorVisible
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleItemView preferredMaxLayoutWidth]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._preferredMaxLayoutWidth
ldr	d0, [x0, x8]
ret
-[CCUIMenuModuleItemView setPreferredMaxLayoutWidth:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._preferredMaxLayoutWidth
str	d0, [x0, x8]
ret
-[CCUIMenuModuleItemView useTallLayout]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbec] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._useTallLayout
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleItemView setUseTallLayout:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbec] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._useTallLayout
strb	w2, [x0, x8]
ret
-[CCUIMenuModuleItemView useTrailingCheckmarkLayout]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbdc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._useTrailingCheckmarkLayout
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleItemView useTrailingInset]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._useTrailingInset
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleItemView indentation]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._indentation
ldr	x0, [x0, x8]
ret
-[CCUIMenuModuleItemView menuItem]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbb8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._menuItem
ldr	x0, [x0, x8]
ret
-[CCUIMenuModuleItemView leadingView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
ldr	x0, [x0, x8]
ret
-[CCUIMenuModuleItemView trailingView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
ldr	x0, [x0, x8]
ret
-[CCUIMenuModuleItemView shouldLimitContentSizeCategory]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbf0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._shouldLimitContentSizeCategory
ldrb	w0, [x0, x8]
ret
-[CCUIMenuModuleItemView setShouldLimitContentSizeCategory:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbf0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._shouldLimitContentSizeCategory
strb	w2, [x0, x8]
ret
-[CCUIMenuModuleItemView .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbe4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._visualStylingProvider
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbb8] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._menuItem
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._trailingView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbd0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._leadingView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbbc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._highlightedBackgroundView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbcc] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._separatorView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc4] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._subtitleLabel
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xbc0] ; _OBJC_IVAR_$_CCUIMenuModuleItemView._titleLabel
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86d04 ; ⤵ 0x8
brk	#0xc471
0x1d4d86d04:  ; loc_1d4d86d04
b	j__objc_storeStrong
+[UIVibrancyEffect(CCUIAdditions) controlCenterPrimaryVibrancyEffect]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xe20] ; MTVisualStylingProvider
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_controlCenterModulesRecipe
mov	x2, x0
mov	x0, x19
mov	w3, #0x1
bl	_objc_msgSend$_visualStylingProviderForRecipe:andCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x2, #0
bl	_objc_msgSend$_visualStylingForStyle:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$visualEffect
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86d8c ; ⤵ 0x8
brk	#0xc471
0x1d4d86d8c:  ; loc_1d4d86d8c
+[UIVibrancyEffect(CCUIAdditions) controlCenterSecondaryVibrancyEffect]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_controlCenterModulesRecipe
mov	w1, #0x1
bl	__MTCoreMaterialRecipeNameForMaterialRecipeAndUserInterfaceStyle_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xfe8] ; UIVibrancyEffect
mov	x2, x19
mov	x3, #0
mov	w4, #0x66
bl	_objc_msgSend$_vibrantEffectForLightMaterial:darkMaterial:vibrancyStyle:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86dfc ; ⤵ 0x8
brk	#0xc471
0x1d4d86dfc:  ; loc_1d4d86dfc
+[UIVibrancyEffect(CCUIAdditions) controlCenterScrollViewDarkeningVibrancyEffect]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xe20] ; MTVisualStylingProvider
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_controlCenterModulesRecipe
mov	x2, x0
mov	x0, x19
mov	w3, #0x2
bl	_objc_msgSend$_visualStylingProviderForRecipe:andCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$_controlCenterScrollViewDarkeningVisualStyling
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$visualEffect
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86e80 ; ⤵ 0x8
brk	#0xc471
0x1d4d86e80:  ; loc_1d4d86e80
+[UIVibrancyEffect(CCUIAdditions) controlCenterKeyLineOnDarkVibrancyEffect]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xe20] ; MTVisualStylingProvider
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_controlCenterModulesRecipe
mov	x2, x0
mov	x0, x19
mov	w3, #0x2
bl	_objc_msgSend$_visualStylingProviderForRecipe:andCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	w2, #0x5
bl	_objc_msgSend$_visualStylingForStyle:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$visualEffect
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86f08 ; ⤵ 0x8
brk	#0xc471
0x1d4d86f08:  ; loc_1d4d86f08
+[UIVibrancyEffect(CCUIAdditions) controlCenterKeyLineOnLightVibrancyEffect]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xe20] ; MTVisualStylingProvider
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_msgSend$_controlCenterModulesRecipe
mov	x2, x0
mov	x0, x19
mov	w3, #0x1
bl	_objc_msgSend$_visualStylingProviderForRecipe:andCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$_controlCenterKeyLineOnLightVisualStyling
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$visualEffect
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x21
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d86f8c ; ⤵ 0x8
brk	#0xc471
0x1d4d86f8c:  ; loc_1d4d86f8c
-[UIView(CCUIAdditions_Private) _controlCenterApplyPrimaryContentShadow]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe38] ; UIColor
bl	_objc_msgSend$blackColor
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$CGColor
mov	x2, x0
mov	x0, x20
bl	_objc_msgSend$setShadowColor:
mov	x0, x19
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1d4d91000
ldr	s0, [x8, #0x8bc] ; "\xcd\xccL>UUUUUU\xf5?\x9a\x99\x99\x99\x99\x99\xe9?\xcd\xcc\xcc\xcc\xcc\xcc\xe8?"
bl	_objc_msgSend$setShadowOpacity:
mov	x0, x19
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, #20.00000000
bl	_objc_msgSend$setShadowRadius:
mov	x0, x19
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
movi	d0, #0
fmov	d1, #2.00000000
bl	_objc_msgSend$setShadowOffset:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87064 ; ⤵ 0x8
brk	#0xc471
0x1d4d87064:  ; loc_1d4d87064
-[UIView(CCUIAdditions) controlCenterApplyPrimaryContentShadow]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$_controlCenterApplyPrimaryContentShadow
mov	x0, x19
bl	_objc_msgSend$layer
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
mov	w2, #0x1
bl	_objc_msgSend$setShadowPathIsBounds:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d870bc ; ⤵ 0x8
brk	#0xc471
0x1d4d870bc:  ; loc_1d4d870bc
+[CCUIControlCenterMaterialView controlCenterModuleBackgroundMaterial]:
b	_objc_msgSend$_moduleBackgroundMaterialView
+[CCUIControlCenterMaterialView controlCenterDarkMaterial]:
b	_objc_msgSend$_darkMaterialView
+[CCUIControlCenterMaterialView controlCenterTertiaryMaterial]:
b	_objc_msgSend$_tertiaryView
+[CCUIControlCenterMaterialView controlCenterTertiaryCapturingMaterial]:
b	_objc_msgSend$_tertiaryMaterialView
+[CCUIControlCenterMaterialView controlCenterLightFill]:
b	_objc_msgSend$_lightFillView
+[CCUIControlCenterMaterialView secondaryMaterialView]:
b	_objc_msgSend$controlCenterTertiaryMaterial
+[CCUIControlCenterMaterialView(Private) _lightFillMaterialView]:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xff0] ; MTMaterialView
fmov	d0, #1.00000000
mov	w2, #0x4
mov	w3, #0x2
mov	w4, #0x4
mov	x5, #0
mov	x6, #0
b	_objc_msgSend$materialViewWithVisualStyleFromRecipe:category:style:options:initialWeighting:compatibleWithTraitCollection:
+[CCUIControlCenterMaterialView(Private) _tertiaryView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe20] ; MTVisualStylingProvider
mov	w2, #0x4
mov	w3, #0x2
bl	_objc_msgSend$_visualStylingProviderForRecipe:andCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	w2, #0x1
bl	_objc_msgSend$newAutomaticallyUpdatingViewWithStyle:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87154 ; ⤵ 0x8
brk	#0xc471
0x1d4d87154:  ; loc_1d4d87154
+[CCUIControlCenterMaterialView(Private) _tertiaryMaterialView]:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xff0] ; MTMaterialView
fmov	d0, #1.00000000
mov	w2, #0x4
mov	w3, #0x2
mov	w4, #0x1
mov	x5, #0
mov	x6, #0
b	_objc_msgSend$materialViewWithVisualStyleFromRecipe:category:style:options:initialWeighting:compatibleWithTraitCollection:
+[CCUIControlCenterMaterialView(Private) _auxiliaryMaterialView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xff0] ; MTMaterialView
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xe28] ; NSBundle
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
bl	_objc_opt_class_stub
mov	x2, x0
mov	x0, x20
bl	_objc_msgSend$bundleForClass:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x5d0 ; "auxiliary"
fmov	d0, #1.00000000
mov	x0, x19
mov	x3, x20
mov	x4, #0
mov	x5, #0
bl	_objc_msgSend$materialViewWithRecipeNamed:inBundle:options:initialWeighting:scaleAdjustment:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87204 ; ⤵ 0x8
brk	#0xc471
0x1d4d87204:  ; loc_1d4d87204
+[CCUIControlCenterMaterialView(Private) _controlCenterBackgroundRecipe]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x20, x0
and	x8, x20, #0xfffffffffffffffb
cmp	x8, #0x1
mov	w8, #0x14
cinc	x0, x8, eq
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[MTVisualStylingProvider(ControlCenterAdditionsPrivate) _controlCenterScrollViewDarkeningVisualStyling]:
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x310 ; "moduleListTint"
b	_objc_msgSend$_visualStylingForStyleNamed:
-[MTVisualStylingProvider(ControlCenterAdditionsPrivate) _controlCenterKeyLineOnLightVisualStyling]:
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x5f0 ; "moduleRuleOnLight"
b	_objc_msgSend$_visualStylingForStyleNamed:
-[CCUIContentModuleDetailClickPresentationInteractionManager initWithPresentingViewController:delegate:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x3
mov	x22, x2
mov	x21, x0
mov	x19, x0
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x108] ; CCUIContentModuleDetailClickPresentationInteractionManager
stp	x21, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x21, x0
cbz	x0, loc_1d4d872fc ; ⤵ 0x3c
add	x0, x21, #0x28
mov	x1, x22
bl	j__objc_storeStrong
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xff8] ; _UIClickPresentationInteraction
bl	_objc_alloc_stub
mov	x2, x21
bl	_objc_msgSend$initWithDelegate:
ldr	x8, [x21, #0x8]
str	x0, [x21, #0x8]
mov	x0, x21
mov	x2, x20
bl	_objc_msgSend$setDelegate:
0x1d4d872fc:  ; loc_1d4d872fc
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIContentModuleDetailClickPresentationInteractionManager setDelegate:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
str	x0, [sp, #0x8]
add	x20, x19, #0x30
mov	x0, x20
bl	_objc_loadWeakRetained_stub
mov	x21, x0
ldr	x0, [sp, #0x8]
cmp	x21, x0
b.eq	loc_1d4d8740c ; ⤵ 0xb0
mov	x0, x20
ldr	x1, [sp, #0x8]
bl	_objc_storeWeak_stub
adrp	x8, 0x181e3d000
add	x1, x8, #0xda3 ; presentedViewControllerForContentModuleDetailClickPresentationInteractionController:
ldr	x0, [sp, #0x8]
bl	_objc_opt_respondsToSelector_stub
ldrb	w8, [x19, #0x24]
bfxil	w8, w0, #0, #0x1
strb	w8, [x19, #0x24]
adrp	x8, 0x182593000
add	x1, x8, #0x9a3 ; contentModuleDetailClickPresentationInteractionControllerInteractionShouldBegin:
ldr	x0, [sp, #0x8]
bl	_objc_opt_respondsToSelector_stub
ldrb	w8, [x19, #0x24]
tst	w0, #0x1
mov	w9, #0x2
csel	w9, w9, wzr, ne
and	w8, w8, #0xfffffffd
orr	w8, w8, w9
strb	w8, [x19, #0x24]
adrp	x8, 0x182779000
add	x1, x8, #0x6b3 ; contentModuleDetailClickPresentationInteractionController:requestsAuthenticationForPresentationWithCompletionHandler:
ldr	x0, [sp, #0x8]
bl	_objc_opt_respondsToSelector_stub
ldrb	w8, [x19, #0x24]
tst	w0, #0x1
mov	w9, #0x4
csel	w9, w9, wzr, ne
and	w8, w8, #0xfffffffb
orr	w8, w8, w9
strb	w8, [x19, #0x24]
adrp	x8, 0x1844d3000
add	x1, x8, #0x9ee ; contentModuleDetailClickPresentationInteractionControllerInteractionEnded:wasCancelled:
ldr	x0, [sp, #0x8]
bl	_objc_opt_respondsToSelector_stub
ldrb	w8, [x19, #0x24]
tst	w0, #0x1
mov	w9, #0x8
csel	w9, w9, wzr, ne
and	w8, w8, #0xfffffff7
orr	w8, w8, w9
strb	w8, [x19, #0x24]
0x1d4d8740c:  ; loc_1d4d8740c
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87430 ; ⤵ 0x8
brk	#0xc471
0x1d4d87430:  ; loc_1d4d87430
-[CCUIContentModuleDetailClickPresentationInteractionManager setViewForInteraction:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x2
mov	x19, x0
mov	x1, x0
mov	x21, x19
ldr	x0, [x21, #0x38]!
cmp	x0, x1
b.eq	loc_1d4d87494 ; ⤵ 0x2c
ldr	x2, [x19, #0x8]
str	x1, [sp, #0x8]
bl	_objc_msgSend$removeInteraction:
mov	x0, x21
mov	x1, x20
bl	j__objc_storeStrong
ldr	x0, [x19, #0x38]
ldr	x2, [x19, #0x8]
bl	_objc_msgSend$addInteraction:
ldr	x1, [sp, #0x8]
0x1d4d87494:  ; loc_1d4d87494
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d874b4 ; ⤵ 0x8
brk	#0xc471
0x1d4d874b4:  ; loc_1d4d874b4
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldBegin:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
ldrb	w8, [x0, #0x24]
tbnz	w8, #0x1, loc_1d4d874d8 ; ⤵ 0xc
mov	w0, #0x1
b	loc_1d4d874fc ; ⤵ 0x28
0x1d4d874d8:  ; loc_1d4d874d8
mov	x19, x0
add	x0, x0, #0x30
bl	_objc_loadWeakRetained_stub
mov	x20, x0
mov	x2, x19
bl	_objc_msgSend$contentModuleDetailClickPresentationInteractionControllerInteractionShouldBegin:
mov	x19, x0
mov	x0, x19
0x1d4d874fc:  ; loc_1d4d874fc
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldPresent:]:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x0
mov	x19, x0
ldrb	w8, [x20, #0x24]
tbnz	w8, #0x2, loc_1d4d87538 ; ⤵ 0xc
0x1d4d87530:  ; loc_1d4d87530
mov	w20, #0x1
b	loc_1d4d875ac ; ⤵ 0x78
0x1d4d87538:  ; loc_1d4d87538
ldrb	w8, [x20, #0x20]
cbnz	w8, loc_1d4d875a0 ; ⤵ 0x64
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d87000
add	x16, x16, #0x5c4 ; ___104-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldPresent:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x20, [sp, #0x28]
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5c8] ; __got.__dispatch_main_q
add	x1, sp, #0x8
bl	j__dispatch_channel_async
ldrb	w8, [x20, #0x24]
tbz	w8, #0x2, loc_1d4d87530 ; ⤴ -0x6c
0x1d4d875a0:  ; loc_1d4d875a0
ldrb	w8, [x20, #0x20]
cmp	w8, #0
cset	w20, ne
0x1d4d875ac:  ; loc_1d4d875ac
mov	x0, x20
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___104-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldPresent:]_block_invoke:
sub	sp, sp, #0x50
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
ldr	x8, [x0, #0x20]
add	x0, x8, #0x30
bl	_objc_loadWeakRetained_stub
mov	x20, x0
ldr	x2, [x19, #0x20]
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d87000
add	x16, x16, #0x654 ; ___104-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldPresent:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x838 ; data_1f3aff838 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x2, [sp, #0x28]
add	x3, sp, #0x8
bl	_objc_msgSend$contentModuleDetailClickPresentationInteractionController:requestsAuthenticationForPresentationWithCompletionHandler:
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
add	sp, sp, #0x50
retab
___104-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldPresent:]_block_invoke_2:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x8, [x0, #0x20]
strb	w1, [x8, #0x20]
ldr	x8, [x0, #0x20]
ldr	x0, [x8, #0x8]
cbz	w1, loc_1d4d87698 ; ⤵ 0x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87694 ; ⤵ 0x8
brk	#0xc471
0x1d4d87694:  ; loc_1d4d87694
b	_objc_msgSend$present
0x1d4d87698:  ; loc_1d4d87698
bl	_objc_msgSend$cancelInteraction
ldr	x0, [x19, #0x20]
ldr	x2, [x0, #0x8]
mov	w3, #0x1
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d876c0 ; ⤵ 0x8
brk	#0xc471
0x1d4d876c0:  ; loc_1d4d876c0
b	_objc_msgSend$clickPresentationInteractionEnded:wasCancelled:
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteraction:presentationForPresentingViewController:]:
sub	sp, sp, #0x80
stp	x28, x27, [sp, #0x20]
stp	x26, x25, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x20, x3
mov	x22, x0
mov	x19, x0
mov	x20, x0
ldrb	w8, [x22, #0x24]
tbz	w8, #0, loc_1d4d878bc ; ⤵ 0x1b8
add	x0, x22, #0x30
bl	_objc_loadWeakRetained_stub
mov	x23, x0
mov	x2, x22
bl	_objc_msgSend$presentedViewControllerForContentModuleDetailClickPresentationInteractionController:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cbz	x21, loc_1d4d878bc ; ⤵ 0x194
ldr	x0, [x22, #0x38]
adrp	x8, 0x181a3f000
add	x1, x8, #0xebb ; cancelTouchTracking
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d87748 ; ⤵ 0xc
ldr	x0, [x22, #0x38]
bl	_objc_msgSend$cancelTouchTracking
0x1d4d87748:  ; loc_1d4d87748
adrp	x8, 0x1f3b0a000
ldr	x0, [x8] ; CCUIContentModuleDetailTransitioningDelegate
bl	_objc_alloc_stub
mov	x23, x0
mov	x0, x20
bl	_objc_msgSend$parentViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x23
mov	x2, x24
bl	_objc_msgSend$initWithAnchoringViewController:
ldr	x8, [x22, #0x10]
str	x0, [x22, #0x10]
ldr	x0, [x22, #0x10]
mov	x2, x21
mov	x3, x20
mov	x4, x20
bl	_objc_msgSend$presentationControllerForPresentedViewController:presentingViewController:sourceViewController:
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x22, #0x18]
str	x0, [x22, #0x18]
ldr	x0, [x22, #0x10]
mov	x2, x21
mov	x3, x20
mov	x4, x20
bl	_objc_msgSend$animationControllerForPresentedController:presentingController:sourceController:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
adrp	x23, 0x1f3b0a000
ldr	x0, [x23, #0x8] ; CCUIContentModuleDetailClickPresentationTransition
bl	_objc_alloc_stub
mov	x2, x21
str	x24, [sp, #0x10]
mov	x3, x24
bl	_objc_msgSend$initWithPresentedViewController:animationController:
str	x0, [sp, #0x8]
ldr	x0, [x22, #0x10]
mov	x2, x21
bl	_objc_msgSend$animationControllerForDismissedController:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
ldr	x0, [x23, #0x8]
bl	_objc_alloc_stub
mov	x2, x21
str	x24, [sp, #0x18]
mov	x3, x24
bl	_objc_msgSend$initWithPresentedViewController:animationController:
mov	x27, x0
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x10] ; _UIClickPresentation
bl	_objc_alloc_stub
ldr	x3, [x22, #0x18]
mov	x2, x21
bl	_objc_msgSend$initWithPresentedViewController:presentationController:
mov	x25, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x26, x0
ldr	x0, [x22, #0x28]
bl	_objc_msgSend$bs_presentationContextDefiningViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x28, x0
cbz	x26, loc_1d4d87884 ; ⤵ 0x1c
mov	x0, x28
bl	_objc_msgSend$superview
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x26, x0
mov	x28, x26
0x1d4d87884:  ; loc_1d4d87884
mov	x0, x25
mov	x2, x28
bl	_objc_msgSend$setCustomContainerView:
adrp	x8, 0x1819fb000
add	x1, x8, #0xdd8 ; viewForTouchContinuation
mov	x0, x21
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d878d0 ; ⤵ 0x28
mov	x0, x21
bl	_objc_msgSend$viewForTouchContinuation
bl	_objc_claimAutoreleasedReturnValue_stub
b	loc_1d4d878d8 ; ⤵ 0x20
0x1d4d878bc:  ; loc_1d4d878bc
mov	x0, x19
bl	_objc_msgSend$cancelInteraction
mov	x21, #0
mov	x25, #0
b	loc_1d4d87920 ; ⤵ 0x54
0x1d4d878d0:  ; loc_1d4d878d0
ldr	x8, [x22, #0x38]
0x1d4d878d8:  ; loc_1d4d878d8
mov	x22, x0
ldp	x24, x23, [sp, #0x8]
mov	x0, x25
mov	x2, x22
bl	_objc_msgSend$setCustomViewForTouchContinuation:
mov	x0, x25
mov	x2, x24
bl	_objc_msgSend$setAppearanceTransition:
mov	x0, x25
mov	x2, x27
bl	_objc_msgSend$setDisappearanceTransition:
ldr	x8, [sp, #0x18]
0x1d4d87920:  ; loc_1d4d87920
mov	x0, x25
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	x26, x25, [sp, #0x30]
ldp	x28, x27, [sp, #0x20]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8795c ; ⤵ 0x8
brk	#0xc471
0x1d4d8795c:  ; loc_1d4d8795c
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionEnded:wasCancelled:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x3
mov	x20, x0
ldr	x8, [x0, #0x10]
str	xzr, [x0, #0x10]
ldr	x8, [x20, #0x18]
str	xzr, [x20, #0x18]
strb	wzr, [x20, #0x20]
ldrb	w8, [x20, #0x24]
tbnz	w8, #0x3, loc_1d4d879b0 ; ⤵ 0x14
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
0x1d4d879b0:  ; loc_1d4d879b0
add	x0, x20, #0x30
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
mov	x2, x20
mov	x3, x19
bl	_objc_msgSend$contentModuleDetailClickPresentationInteractionControllerInteractionEnded:wasCancelled:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d879e8 ; ⤵ 0x8
brk	#0xc471
0x1d4d879e8:  ; loc_1d4d879e8
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteraction:previewForHighlightingAtLocation:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x18] ; _UITargetedPreview
bl	_objc_alloc_stub
ldr	x2, [x19, #0x38]
bl	_objc_msgSend$initWithView:
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87a2c ; ⤵ 0x8
brk	#0xc471
0x1d4d87a2c:  ; loc_1d4d87a2c
-[CCUIContentModuleDetailClickPresentationInteractionManager activationStyleForClickPresentationInteraction:]:
mov	w0, #0x2
ret
-[CCUIContentModuleDetailClickPresentationInteractionManager presentingViewController]:
ldr	x0, [x0, #0x28]
ret
-[CCUIContentModuleDetailClickPresentationInteractionManager delegate]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
add	x0, x0, #0x30
bl	_objc_loadWeakRetained_stub
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87a68 ; ⤵ 0x8
brk	#0xc471
0x1d4d87a68:  ; loc_1d4d87a68
-[CCUIContentModuleDetailClickPresentationInteractionManager viewForInteraction]:
ldr	x0, [x0, #0x38]
ret
-[CCUIContentModuleDetailClickPresentationInteractionManager .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x38
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x30
bl	_objc_destroyWeak_stub
add	x0, x19, #0x28
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x18
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x10
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87ae0 ; ⤵ 0x8
brk	#0xc471
0x1d4d87ae0:  ; loc_1d4d87ae0
b	j__objc_storeStrong
-[CCUIContentModuleDetailClickPresentationTransition initWithPresentedViewController:animationController:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x3
mov	x21, x2
mov	x23, x0
mov	x19, x0
mov	x22, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x110] ; CCUIContentModuleDetailClickPresentationTransition
stp	x23, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x23, x0
cbz	x0, loc_1d4d87b58 ; ⤵ 0x1c
add	x0, x23, #0x8
mov	x1, x21
bl	j__objc_storeStrong
add	x0, x23, #0x10
mov	x1, x20
bl	j__objc_storeStrong
0x1d4d87b58:  ; loc_1d4d87b58
mov	x0, x23
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUIContentModuleDetailClickPresentationTransition customAnimator]:
ldr	x0, [x0, #0x10]
b	_objc_msgSend$propertyAnimator
-[CCUIContentModuleDetailClickPresentationTransition performTransitionFromView:toView:containerView:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
ldr	x0, [x0, #0x8]
bl	_objc_msgSend$transitionCoordinator
bl	_objc_claimAutoreleasedReturnValue_stub
adrp	x8, 0x181b00000
add	x1, x8, #0xec3 ; _mainContext
str	x0, [sp, #0x8]
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d87be0 ; ⤵ 0x28
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$_mainContext
bl	_objc_claimAutoreleasedReturnValue_stub
cbz	x0, loc_1d4d87be0 ; ⤵ 0x18
mov	x20, x0
ldr	x0, [x19, #0x10]
mov	x2, x20
bl	_objc_msgSend$performTransition:
0x1d4d87be0:  ; loc_1d4d87be0
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87c00 ; ⤵ 0x8
brk	#0xc471
0x1d4d87c00:  ; loc_1d4d87c00
-[CCUIContentModuleDetailClickPresentationTransition transitionDidEnd:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x0, #0x10]
bl	_objc_msgSend$animationEnded:
ldr	x0, [x19, #0x10]
str	xzr, [x19, #0x10]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87c40 ; ⤵ 0x8
brk	#0xc471
0x1d4d87c40:  ; loc_1d4d87c40
-[CCUIContentModuleDetailClickPresentationTransition presentedViewController]:
ldr	x0, [x0, #0x8]
ret
-[CCUIContentModuleDetailClickPresentationTransition animationController]:
ldr	x0, [x0, #0x10]
ret
-[CCUIContentModuleDetailClickPresentationTransition .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x10
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87c94 ; ⤵ 0x8
brk	#0xc471
0x1d4d87c94:  ; loc_1d4d87c94
b	j__objc_storeStrong
-[UIImage(ControlCenterAdditions) ccuiAlphaOnlyImageForMaskImage]:
sub	sp, sp, #0xa0
stp	d11, d10, [sp, #0x50]
stp	d9, d8, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x20, x0
bl	_objc_msgSend$size
bl	_BSRectWithSize_stub
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x20] ; UIGraphicsImageRendererFormat
bl	_objc_msgSend$defaultFormat
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	w2, #0x7fff
bl	_objc_msgSend$setPreferredRange:
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x28] ; UIGraphicsImageRenderer
bl	_objc_alloc_stub
fmov	d0, d10
fmov	d1, d11
mov	x2, x19
bl	_objc_msgSend$initWithSize:format:
mov	x21, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d87000
add	x16, x16, #0xda8 ; ___65-[UIImage(ControlCenterAdditions) ccuiAlphaOnlyImageForMaskImage]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0xae8 ; data_1f3affae8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x20, [sp, #0x28]
stp	d8, d9, [sp, #0x30]
stp	d10, d11, [sp, #0x40]
add	x2, sp, #0x8
bl	_objc_msgSend$imageWithActions:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	d9, d8, [sp, #0x60]
ldp	d11, d10, [sp, #0x50]
add	sp, sp, #0xa0
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d87da4 ; ⤵ 0x8
brk	#0xc471
0x1d4d87da4:  ; loc_1d4d87da4
___65-[UIImage(ControlCenterAdditions) ccuiAlphaOnlyImageForMaskImage]_block_invoke:
ldr	x8, [x0, #0x20]
ldp	d0, d1, [x0, #0x28]
ldp	d2, d3, [x0, #0x38]
mov	x0, x8
b	_objc_msgSend$drawInRect:
-[CALayer(ControlCenterAdditions) _ccuiEnumerateSubtreeUsingBlock:stop:]:
sub	sp, sp, #0x120
stp	x28, x27, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
mov	x19, x3
mov	x21, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
mov	x20, x0
cbz	x0, loc_1d4d87ee0 ; ⤵ 0xe4
cbz	x19, loc_1d4d87e30 ; ⤵ 0x30
ldrb	w8, [x19]
cbnz	w8, loc_1d4d87ee0 ; ⤵ 0xd8
mov	x8, x20
ldr	x9, [x8, #0x10]!
mov	x0, x20
mov	x1, x21
mov	x2, x19
blraa	x9, x8
ldrb	w8, [x19]
cbnz	w8, loc_1d4d87ee0 ; ⤵ 0xb8
b	loc_1d4d87e48 ; ⤵ 0x1c
0x1d4d87e30:  ; loc_1d4d87e30
mov	x8, x20
ldr	x9, [x8, #0x10]!
mov	x0, x20
mov	x1, x21
mov	x2, #0
blraa	x9, x8
0x1d4d87e48:  ; loc_1d4d87e48
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
mov	x0, x21
bl	_objc_msgSend$sublayers
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x2, sp
add	x3, sp, #0x48
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d87edc ; ⤵ 0x68
mov	x22, x0
ldr	x8, [sp, #0x10]
ldr	x23, [x8]
0x1d4d87e84:  ; loc_1d4d87e84
mov	x24, #0
0x1d4d87e88:  ; loc_1d4d87e88
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d87ea0 ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d87ea0:  ; loc_1d4d87ea0
ldr	x8, [sp, #0x8]
ldr	x0, [x8, x24, lsl #0x3]
mov	x2, x20
mov	x3, x19
bl	_objc_msgSend$_ccuiEnumerateSubtreeUsingBlock:stop:
add	x24, x24, #0x1
cmp	x22, x24
b.ne	loc_1d4d87e88 ; ⤴ -0x34
mov	x2, sp
add	x3, sp, #0x48
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d87e84 ; ⤴ -0x54
0x1d4d87edc:  ; loc_1d4d87edc
0x1d4d87ee0:  ; loc_1d4d87ee0
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d87f18 ; ⤵ 0x20
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	x28, x27, [sp, #0xd0]
add	sp, sp, #0x120
retab
0x1d4d87f18:  ; loc_1d4d87f18
-[CALayer(ControlCenterAdditions) ccuiEnumerateSubtreeUsingBlock:]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
sturb	wzr, [fp, #-0x1]
sub	x3, fp, #0x1
bl	_objc_msgSend$_ccuiEnumerateSubtreeUsingBlock:stop:
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
retab
+[UIDevice(ControlCenterAdditions) _ccuiDevicesIncapableOfGroupRendering]:
sub	sp, sp, #0x80
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x30] ; NSSet
bl	_objc_alloc_stub
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x7b0 ; "iPhone7,1"
stp	x8, xzr, [sp, #0x60]
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x790 ; "iPad7,2"
adrp	x9, 0x1f3b0b000
add	x9, x9, #0x770 ; "iPad7,1"
stp	x9, x8, [sp, #0x50]
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x750 ; "iPad5,2"
adrp	x9, 0x1f3b0b000
add	x9, x9, #0x730 ; "iPad5,1"
stp	x9, x8, [sp, #0x40]
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x710 ; "iPad4,9"
adrp	x9, 0x1f3b0b000
add	x9, x9, #0x6f0 ; "iPad4,8"
stp	x9, x8, [sp, #0x30]
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x6d0 ; "iPad4,7"
adrp	x9, 0x1f3b0b000
add	x9, x9, #0x6b0 ; "iPad4,6"
stp	x9, x8, [sp, #0x20]
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x690 ; "iPad4,5"
adrp	x9, 0x1f3b0b000
add	x9, x9, #0x670 ; "iPad4,4"
stp	x9, x8, [sp, #0x10]
adrp	x8, 0x1f3b0b000
add	x8, x8, #0x650 ; "iPad4,3"
adrp	x9, 0x1f3b0b000
add	x9, x9, #0x630 ; "iPad4,2"
stp	x9, x8, [sp]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x610 ; "iPad4,1"
bl	_objc_msgSend$initWithObjects:
ldp	fp, lr, [sp, #0x70]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d88008 ; ⤵ 0x8
brk	#0xc471
0x1d4d88008:  ; loc_1d4d88008
-[UIDevice(ControlCenterAdditions) ccuiSupportsGroupRendering]:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d88000
add	x16, x16, #0x9c ; ___62-[UIDevice(ControlCenterAdditions) ccuiSupportsGroupRendering]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x820] ; _ccuiSupportsGroupRendering.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d88088 ; ⤵ 0x18
0x1d4d88074:  ; loc_1d4d88074
adrp	x8, 0x1e90d1000
ldrb	w0, [x8, #0x180] ; _ccuiSupportsGroupRendering.__supportsGroupRendering
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
0x1d4d88088:  ; loc_1d4d88088
adrp	x0, 0x1e9b89000
add	x0, x0, #0x820 ; _ccuiSupportsGroupRendering.onceToken
add	x1, sp, #0x8
bl	j__dispatch_once
b	loc_1d4d88074 ; ⤴ -0x24
___62-[UIDevice(ControlCenterAdditions) ccuiSupportsGroupRendering]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x0, 0x1f3b0b000
add	x0, x0, #0x7d0 ; "ProductType"
mov	x1, #0
bl	_MGCopyAnswer_stub
str	x0, [sp, #0x8]
cbz	x0, loc_1d4d880f8 ; ⤵ 0x30
ldr	x0, [x19, #0x20]
bl	_objc_opt_class_stub
bl	_objc_msgSend$_ccuiDevicesIncapableOfGroupRendering
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$containsObject:
eor	w8, w0, #0x1
adrp	x9, 0x1e90d1000
strb	w8, [x9, #0x180] ; _ccuiSupportsGroupRendering.__supportsGroupRendering
0x1d4d880f8:  ; loc_1d4d880f8
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d88118 ; ⤵ 0x8
brk	#0xc471
0x1d4d88118:  ; loc_1d4d88118
-[CCUISensorAttributionEntity copyWithZone:]:
-[CCUISensorAttributionEntity debugDescription]:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xef8] ; NSString
bl	_objc_msgSend$bundleIdentifier
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
bl	_objc_msgSend$isSystemService
mov	w8, w0
stp	x22, x8, [sp, #0x8]
str	x21, [sp]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x8f0 ; "bundle:%@ executableDisplayName:%@ isSystemService:%d"
mov	x0, x20
bl	_objc_msgSend$stringWithFormat:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d881b8 ; ⤵ 0x8
brk	#0xc471
0x1d4d881b8:  ; loc_1d4d881b8
___39-[CCUISensorAttributionEntity isEqual:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$bundleIdentifier
___39-[CCUISensorAttributionEntity isEqual:]_block_invoke_2:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$executableDisplayName
___39-[CCUISensorAttributionEntity isEqual:]_block_invoke_3:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$isSystemService
-[CCUISensorAttributionEntity displayNameForCompactView]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x0, #0x18]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x830 ; "com.apple.mobilesafari"
bl	_objc_msgSend$isEqualToString:
cbz	w0, loc_1d4d88250 ; ⤵ 0x58
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xe28] ; NSBundle
adrp	x0, 0x1f3b0b000
add	x0, x0, #0x910 ; "CCUISensorActivityDataProvider"
bl	_NSClassFromString_stub
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$bundleForClass:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x930 ; "CONTROL_CENTER_SENSOR_SAFARI_WEBSITES"
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x950 ; _ptr._OBJC_CLASS_$___NSCFConstantString
adrp	x4, 0x1f3b0b000
add	x4, x4, #0x970 ; "ControlCenterUI"
bl	_objc_msgSend$localizedStringForKey:value:table:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
b	loc_1d4d88260 ; ⤵ 0x14
0x1d4d88250:  ; loc_1d4d88250
mov	x0, x19
bl	_objc_msgSend$executableDisplayName
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
0x1d4d88260:  ; loc_1d4d88260
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8827c ; ⤵ 0x8
brk	#0xc471
0x1d4d8827c:  ; loc_1d4d8827c
+[CCUISensorAttributionEntity genericLocationSystemServiceEntity]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1f3b09000
ldr	x19, [x8, #0xe28] ; NSBundle
adrp	x0, 0x1f3b0b000
add	x0, x0, #0x910 ; "CCUISensorActivityDataProvider"
bl	_NSClassFromString_stub
mov	x2, x0
mov	x0, x19
bl	_objc_msgSend$bundleForClass:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x990 ; "CONTROL_CENTER_SENSOR_LOCATION_SYSTEM_SERVICES"
adrp	x3, 0x1f3b0b000
add	x3, x3, #0x950 ; _ptr._OBJC_CLASS_$___NSCFConstantString
adrp	x4, 0x1f3b0b000
add	x4, x4, #0x970 ; "ControlCenterUI"
bl	_objc_msgSend$localizedStringForKey:value:table:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf40] ; CCUISensorAttributionEntity
bl	_objc_alloc_init_stub
mov	x19, x0
mov	x2, x20
bl	_objc_msgSend$setExecutableDisplayName:
adrp	x2, 0x1f3b0b000
add	x2, x2, #0x9b0 ; "com.apple.locationSystemServices"
mov	x0, x19
bl	_objc_msgSend$setBundleIdentifier:
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$setIsSystemService:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d88334 ; ⤵ 0x8
brk	#0xc471
0x1d4d88334:  ; loc_1d4d88334
-[CCUISensorAttributionEntity .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x18
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x10
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d88378 ; ⤵ 0x8
brk	#0xc471
0x1d4d88378:  ; loc_1d4d88378
b	j__objc_storeStrong
-[CCUICustomContentModuleBackgroundViewController viewDidLoad]:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x18]
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x118] ; CCUICustomContentModuleBackgroundViewController
stp	x0, x8, [sp]
adrp	x8, 0x181ba5000
add	x1, x8, #0xa23 ; viewDidLoad
mov	x0, sp
bl	_objc_msgSendSuper2_stub
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf18] ; UITraitPreferredContentSizeCategory
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
str	x0, [sp, #0x10]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
add	x2, sp, #0x10
mov	w3, #0x1
bl	_objc_msgSend$arrayWithObjects:count:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x8, 0x181a44000
add	x3, x8, #0x723 ; _contentSizeCategoryDidChange
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$registerForTraitChanges:withAction:
mov	fp, fp
mov	x0, x19
bl	_objc_msgSend$_contentSizeCategoryDidChange
ldr	x8, [sp, #0x18]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d88450 ; ⤵ 0x18
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
retab
0x1d4d88450:  ; loc_1d4d88450
-[CCUICustomContentModuleBackgroundViewController viewWillLayoutSubviews]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x118] ; CCUICustomContentModuleBackgroundViewController
stp	x0, x8, [sp]
adrp	x8, 0x181aec000
add	x1, x8, #0x923 ; viewWillLayoutSubviews
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateHeaderLayoutIfNecessary
mov	x0, x19
bl	_objc_msgSend$_updateCustomHeaderViewLayoutIfNecessary
mov	x0, x19
bl	_objc_msgSend$_updateFooterButtonsLayoutIfNecessary
mov	x0, x19
bl	_objc_msgSend$_updateCustomFooterViewLayoutIfNecessary
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUICustomContentModuleBackgroundViewController viewDidMoveToWindow:shouldAppearOrDisappear:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x118] ; CCUICustomContentModuleBackgroundViewController
stp	x0, x8, [sp]
adrp	x8, 0x181d44000
add	x1, x8, #0x3a3 ; viewDidMoveToWindow:shouldAppearOrDisappear:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
cbz	x20, loc_1d4d88564 ; ⤵ 0x70
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc28] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._categoriesToVisualStylingProviders
ldr	x21, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xde8] ; NSNumber
mov	w2, #0x1
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
mov	x2, x20
mov	w3, #0x1
mov	x4, x21
bl	_objc_msgSend$_visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:
0x1d4d88564:  ; loc_1d4d88564
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUICustomContentModuleBackgroundViewController setHeaderTitle:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
ldr	x0, [x19, x22]
cbz	x1, loc_1d4d88668 ; ⤵ 0xc0
str	x1, [sp, #0x8]
cbnz	x0, loc_1d4d88654 ; ⤵ 0xa4
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf00] ; UILabel
bl	_objc_alloc_stub
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f8] ; __got._CGRectZero
ldp	d0, d1, [x8]
ldp	d2, d3, [x8, #0x10]
bl	_objc_msgSend$initWithFrame:
ldr	x8, [x19, x22]
str	x0, [x19, x22]
ldr	x20, [x19, x22]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe38] ; UIColor
bl	_objc_msgSend$systemWhiteColor
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setTextColor:
ldr	x20, [x19, x22]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb8] ; UIFont
fmov	d0, #20.00000000
bl	_objc_msgSend$systemFontOfSize:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x2, [x19, x22]
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x22]
0x1d4d88654:  ; loc_1d4d88654
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setText:
mov	x0, x19
bl	_objc_msgSend$_updateTitleFont
b	loc_1d4d88680 ; ⤵ 0x1c
0x1d4d88668:  ; loc_1d4d88668
cbz	x0, loc_1d4d88684 ; ⤵ 0x1c
str	x1, [sp, #0x8]
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x19, x22]
str	xzr, [x19, x22]
0x1d4d88680:  ; loc_1d4d88680
ldr	x1, [sp, #0x8]
0x1d4d88684:  ; loc_1d4d88684
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d886a4 ; ⤵ 0x8
brk	#0xc471
0x1d4d886a4:  ; loc_1d4d886a4
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphImage:]:
fmov	d0, #28.00000000
b	_objc_msgSend$setHeaderGlyphImage:unscaledSymbolPointSize:
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphImage:unscaledSymbolPointSize:]:
sub	sp, sp, #0x50
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
fmov	d8, d0
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x0, [x19, x22]
cbz	x1, loc_1d4d887f0 ; ⤵ 0x108
str	x1, [sp, #0x8]
cbnz	x0, loc_1d4d88768 ; ⤵ 0x78
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe40] ; UIImageView
bl	_objc_alloc_init_stub
ldr	x8, [x19, x22]
str	x0, [x19, x22]
ldr	x0, [x19, x22]
bl	_objc_msgSend$controlCenterApplyPrimaryContentShadow
ldr	x0, [x19, x22]
mov	w2, #0x1
bl	_objc_msgSend$setContentMode:
ldr	x20, [x19, x22]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe38] ; UIColor
bl	_objc_msgSend$systemWhiteColor
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setTintColor:
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x2, [x19, x22]
bl	_objc_msgSend$addSubview:
ldr	x1, [sp, #0x8]
0x1d4d88768:  ; loc_1d4d88768
mov	x0, x1
bl	_objc_msgSend$isSymbolImage
cbz	w0, loc_1d4d88804 ; ⤵ 0x94
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x21, x0
and	x8, x21, #0xfffffffffffffffb
cmp	x8, #0x1
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8c0] ; "UUUUUU\xf5?\x9a\x99\x99\x99\x99\x99\xe9?\xcd\xcc\xcc\xcc\xcc\xcc\xe8?"
fmov	d1, #1.50000000
fcsel	d0, d0, d1, eq
fmul	d0, d0, d8
frinta	d0, d0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xec0] ; UIImageSymbolConfiguration
bl	_objc_msgSend$configurationWithPointSize:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x0, [sp, #0x8]
mov	x2, x20
bl	_objc_msgSend$imageByApplyingSymbolConfiguration:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x0, [sp, #0x8]
mov	x0, x21
b	loc_1d4d88808 ; ⤵ 0x1c
0x1d4d887f0:  ; loc_1d4d887f0
cbz	x0, loc_1d4d88880 ; ⤵ 0x90
bl	_objc_msgSend$removeFromSuperview
ldr	x0, [x19, x22]
str	xzr, [x19, x22]
b	loc_1d4d88858 ; ⤵ 0x58
0x1d4d88804:  ; loc_1d4d88804
ldr	x0, [sp, #0x8]
0x1d4d88808:  ; loc_1d4d88808
str	x0, [sp, #0x8]
ldr	x0, [x19, x22]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setImage:
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$_updateHeaderGlyphVisualStylingWithProvider:
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [sp, #0x8]
0x1d4d88858:  ; loc_1d4d88858
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8887c ; ⤵ 0x8
brk	#0xc471
0x1d4d8887c:  ; loc_1d4d8887c
0x1d4d88880:  ; loc_1d4d88880
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x50
retab
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphPackageDescription:]:
sub	sp, sp, #0x90
stp	d15, d14, [sp, #0x10]
stp	d13, d12, [sp, #0x20]
stp	d11, d10, [sp, #0x30]
stp	d9, d8, [sp, #0x40]
stp	x24, x23, [sp, #0x50]
stp	x22, x21, [sp, #0x60]
stp	x20, x19, [sp, #0x70]
stp	fp, lr, [sp, #0x80]
add	fp, sp, #0x80
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xc34] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._packageView
ldr	x0, [x19, x21]
str	x1, [sp, #0x8]
cbnz	x0, loc_1d4d88928 ; ⤵ 0x48
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_alloc_init_stub
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x0, [x19, x21]
bl	_objc_msgSend$controlCenterApplyPrimaryContentShadow
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x2, [x19, x21]
bl	_objc_msgSend$addSubview:
ldr	x1, [sp, #0x8]
ldr	x0, [x19, x21]
0x1d4d88928:  ; loc_1d4d88928
mov	x2, x1
bl	_objc_msgSend$setPackageDescription:
ldr	x20, [x19, x21]
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d8, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
adrp	x24, 0x1f3b09000
b.lt	loc_1d4d8897c ; ⤵ 0x2c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d8897c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d88b70 ; ⤵ 0x1f8
0x1d4d8897c:  ; loc_1d4d8897c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d9, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d889d0 ; ⤵ 0x3c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d889d0 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d889d0 ; ⤵ 0x14
fmov	d0, #1.25000000
mov	x0, x20
bl	_objc_msgSend$setScale:
b	loc_1d4d88bac ; ⤵ 0x1e0
0x1d4d889d0:  ; loc_1d4d889d0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d13, [x8, #0x780]
fcmp	d0, d13
b.lt	loc_1d4d88a24 ; ⤵ 0x3c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d88a24 ; ⤵ 0x20
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d88a24 ; ⤵ 0x14
fmov	d0, #1.25000000
mov	x0, x20
bl	_objc_msgSend$setScale:
b	loc_1d4d88b98 ; ⤵ 0x178
0x1d4d88a24:  ; loc_1d4d88a24
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d11, d0
fcmp	d0, d13
b.lt	loc_1d4d88a60 ; ⤵ 0x2c
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d88a60 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d88b80 ; ⤵ 0x124
0x1d4d88a60:  ; loc_1d4d88a60
ldr	x0, [x24, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$userInterfaceIdiom
fmov	d12, #1.25000000
cmp	x0, #0x1
b.eq	loc_1d4d88b54 ; ⤵ 0xd8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d12, #1.50000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d88b54 ; ⤵ 0xbc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d88b54 ; ⤵ 0xa4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d88ad8 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d88b54 ; ⤵ 0x80
0x1d4d88ad8:  ; loc_1d4d88ad8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d88b54 ; ⤵ 0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d88b54 ; ⤵ 0x58
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d88b54 ; ⤵ 0x40
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7c0]
fcmp	d0, d14
b.lt	loc_1d4d88b3c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d88b54 ; ⤵ 0x1c
0x1d4d88b3c:  ; loc_1d4d88b3c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
fmov	d0, #1.25000000
fmov	d1, #1.50000000
fcsel	d12, d1, d0, ge
0x1d4d88b54:  ; loc_1d4d88b54
mov	x0, x20
fmov	d0, d12
bl	_objc_msgSend$setScale:
fcmp	d11, d13
b.ge	loc_1d4d88b8c ; ⤵ 0x24
b	loc_1d4d88b90 ; ⤵ 0x24
0x1d4d88b70:  ; loc_1d4d88b70
fmov	d0, #1.25000000
mov	x0, x20
bl	_objc_msgSend$setScale:
b	loc_1d4d88bc0 ; ⤵ 0x44
0x1d4d88b80:  ; loc_1d4d88b80
fmov	d0, #1.25000000
mov	x0, x20
bl	_objc_msgSend$setScale:
0x1d4d88b8c:  ; loc_1d4d88b8c
0x1d4d88b90:  ; loc_1d4d88b90
fcmp	d10, d13
b.lt	loc_1d4d88b9c ; ⤵ 0x8
0x1d4d88b98:  ; loc_1d4d88b98
0x1d4d88b9c:  ; loc_1d4d88b9c
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d9, d0
b.lt	loc_1d4d88bb0 ; ⤵ 0x8
0x1d4d88bac:  ; loc_1d4d88bac
0x1d4d88bb0:  ; loc_1d4d88bb0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d8, d0
b.lt	loc_1d4d88bc4 ; ⤵ 0x8
0x1d4d88bc0:  ; loc_1d4d88bc0
0x1d4d88bc4:  ; loc_1d4d88bc4
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x80]
ldp	x20, x19, [sp, #0x70]
ldp	x22, x21, [sp, #0x60]
ldp	x24, x23, [sp, #0x50]
ldp	d9, d8, [sp, #0x40]
ldp	d11, d10, [sp, #0x30]
ldp	d13, d12, [sp, #0x20]
ldp	d15, d14, [sp, #0x10]
add	sp, sp, #0x90
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d88bfc ; ⤵ 0x8
brk	#0xc471
0x1d4d88bfc:  ; loc_1d4d88bfc
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphState:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$loadViewIfNeeded
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc34] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._packageView
ldr	x0, [x19, x8]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setStateName:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d88c5c ; ⤵ 0x8
brk	#0xc471
0x1d4d88c5c:  ; loc_1d4d88c5c
-[CCUICustomContentModuleBackgroundViewController setCustomHeaderView:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x2
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc38] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._customHeaderView
add	x20, x19, x8
ldr	x0, [x20]
cmp	x0, x1
b.eq	loc_1d4d88d90 ; ⤵ 0xf4
str	x1, [sp, #0x8]
cbz	x0, loc_1d4d88cac ; ⤵ 0x8
bl	_objc_msgSend$removeFromSuperview
0x1d4d88cac:  ; loc_1d4d88cac
mov	x0, x20
mov	x1, x21
bl	j__objc_storeStrong
ldr	x22, [x20]
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
cbz	x22, loc_1d4d88d14 ; ⤵ 0x48
ldr	x2, [x20]
mov	x0, x21
bl	_objc_msgSend$addSubview:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
ldr	x0, [x19, x8]
bl	_objc_msgSend$removeFromSuperview
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x0, [x19, x8]
bl	_objc_msgSend$removeFromSuperview
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc34] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._packageView
ldr	x0, [x19, x8]
bl	_objc_msgSend$removeFromSuperview
b	loc_1d4d88d74 ; ⤵ 0x64
0x1d4d88d14:  ; loc_1d4d88d14
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
ldr	x2, [x19, x8]
mov	x0, x21
bl	_objc_msgSend$addSubview:
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x2, [x19, x8]
bl	_objc_msgSend$addSubview:
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc34] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._packageView
ldr	x2, [x19, x8]
bl	_objc_msgSend$addSubview:
0x1d4d88d74:  ; loc_1d4d88d74
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$setNeedsLayout
ldr	x1, [sp, #0x8]
0x1d4d88d90:  ; loc_1d4d88d90
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d88db0 ; ⤵ 0x8
brk	#0xc471
0x1d4d88db0:  ; loc_1d4d88db0
-[CCUICustomContentModuleBackgroundViewController setFooterButtons:]:
sub	sp, sp, #0x1f0
stp	x28, x27, [sp, #0x190]
stp	x26, x25, [sp, #0x1a0]
stp	x24, x23, [sp, #0x1b0]
stp	x22, x21, [sp, #0x1c0]
stp	x20, x19, [sp, #0x1d0]
stp	fp, lr, [sp, #0x1e0]
add	fp, sp, #0x1e0
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
ldr	x8, [x20, x24]
cbz	x8, loc_1d4d88e9c ; ⤵ 0x9c
movi	v0.2d, #0
stp	q0, q0, [sp, #0x60]
stp	q0, q0, [sp, #0x40]
mov	x21, x0
add	x2, sp, #0x40
sub	x3, fp, #0xd8
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d88e98 ; ⤵ 0x70
mov	x22, x0
ldr	x8, [sp, #0x50]
ldr	x25, [x8]
0x1d4d88e38:  ; loc_1d4d88e38
mov	x26, #0
0x1d4d88e3c:  ; loc_1d4d88e3c
ldr	x8, [sp, #0x50]
ldr	x8, [x8]
cmp	x8, x25
b.eq	loc_1d4d88e54 ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d88e54:  ; loc_1d4d88e54
ldr	x8, [sp, #0x48]
ldr	x0, [x8, x26, lsl #0x3]
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$removeFromSuperview
add	x26, x26, #0x1
cmp	x22, x26
b.ne	loc_1d4d88e3c ; ⤴ -0x3c
add	x2, sp, #0x40
sub	x3, fp, #0xd8
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d88e38 ; ⤴ -0x5c
0x1d4d88e98:  ; loc_1d4d88e98
0x1d4d88e9c:  ; loc_1d4d88e9c
mov	x0, x19
bl	_objc_msgSend$copy
ldr	x8, [x20, x24]
str	x0, [x20, x24]
ldr	x0, [x20, x24]
bl	_objc_msgSend$count
cmp	x0, #0x1
b.ne	loc_1d4d88ecc ; ⤵ 0x10
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
b	loc_1d4d88ee4 ; ⤵ 0x1c
0x1d4d88ecc:  ; loc_1d4d88ecc
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x550] ; __got._UIContentSizeCategoryExtraExtraExtraLarge
adrp	x9, 0x1f3aff000
ldr	x9, [x9, #0x558] ; __got._UIContentSizeCategoryExtraLarge
cmp	x0, #0x2
csel	x8, x8, x9, eq
0x1d4d88ee4:  ; loc_1d4d88ee4
ldr	x8, [x8]
mov	x21, x0
movi	v0.2d, #0
stp	q0, q0, [sp]
stp	q0, q0, [sp, #0x20]
ldr	x8, [x20, x24]
mov	x22, x0
mov	x2, sp
add	x3, sp, #0x88
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d88fb4 ; ⤵ 0x9c
mov	x23, x0
ldr	x8, [sp, #0x10]
ldr	x26, [x8]
0x1d4d88f28:  ; loc_1d4d88f28
mov	x27, #0
0x1d4d88f2c:  ; loc_1d4d88f2c
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x26
b.eq	loc_1d4d88f44 ; ⤵ 0xc
mov	x0, x22
bl	_objc_enumerationMutation_stub
0x1d4d88f44:  ; loc_1d4d88f44
ldr	x8, [sp, #0x8]
ldr	x24, [x8, x27, lsl #0x3]
mov	x0, x24
mov	x2, x21
bl	_objc_msgSend$setContentSizeCategoryThreshold:
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
mov	x0, x24
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x25
mov	x2, x24
bl	_objc_msgSend$addSubview:
add	x27, x27, #0x1
cmp	x23, x27
b.ne	loc_1d4d88f2c ; ⤴ -0x68
mov	x2, sp
add	x3, sp, #0x88
mov	x0, x22
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x23, x0
cbnz	x0, loc_1d4d88f28 ; ⤴ -0x88
0x1d4d88fb4:  ; loc_1d4d88fb4
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d88ff8 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x1e0]
ldp	x20, x19, [sp, #0x1d0]
ldp	x22, x21, [sp, #0x1c0]
ldp	x24, x23, [sp, #0x1b0]
ldp	x26, x25, [sp, #0x1a0]
ldp	x28, x27, [sp, #0x190]
add	sp, sp, #0x1f0
retab
0x1d4d88ff8:  ; loc_1d4d88ff8
-[CCUICustomContentModuleBackgroundViewController setCustomFooterView:]:
sub	sp, sp, #0x1f0
stp	x28, x27, [sp, #0x190]
stp	x26, x25, [sp, #0x1a0]
stp	x24, x23, [sp, #0x1b0]
stp	x22, x21, [sp, #0x1c0]
stp	x20, x19, [sp, #0x1d0]
stp	fp, lr, [sp, #0x1e0]
add	fp, sp, #0x1e0
mov	x22, x2
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x58]
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc40] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._customFooterView
add	x21, x20, x8
ldr	x0, [x21]
cmp	x0, x19
b.eq	loc_1d4d89210 ; ⤵ 0x1bc
cbz	x0, loc_1d4d89060 ; ⤵ 0x8
bl	_objc_msgSend$removeFromSuperview
0x1d4d89060:  ; loc_1d4d89060
mov	x0, x21
mov	x1, x22
bl	j__objc_storeStrong
ldr	x8, [x21]
cbz	x8, loc_1d4d89134 ; ⤵ 0xc4
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	x2, [x21]
bl	_objc_msgSend$addSubview:
movi	v0.2d, #0
stp	q0, q0, [sp, #0x60]
stp	q0, q0, [sp, #0x40]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
ldr	x8, [x20, x8]
mov	x21, x0
add	x2, sp, #0x40
sub	x3, fp, #0xd8
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d891f4 ; ⤵ 0x134
mov	x22, x0
ldr	x8, [sp, #0x50]
ldr	x24, [x8]
0x1d4d890d0:  ; loc_1d4d890d0
mov	x25, #0
0x1d4d890d4:  ; loc_1d4d890d4
ldr	x8, [sp, #0x50]
ldr	x8, [x8]
cmp	x8, x24
b.eq	loc_1d4d890ec ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d890ec:  ; loc_1d4d890ec
ldr	x8, [sp, #0x48]
ldr	x0, [x8, x25, lsl #0x3]
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$removeFromSuperview
add	x25, x25, #0x1
cmp	x22, x25
b.ne	loc_1d4d890d4 ; ⤴ -0x3c
add	x2, sp, #0x40
sub	x3, fp, #0xd8
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d890d0 ; ⤴ -0x5c
b	loc_1d4d891f4 ; ⤵ 0xc4
0x1d4d89134:  ; loc_1d4d89134
movi	v0.2d, #0
stp	q0, q0, [sp, #0x20]
stp	q0, q0, [sp]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
ldr	x8, [x20, x8]
mov	x21, x0
mov	x2, sp
add	x3, sp, #0x88
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d891f4 ; ⤵ 0x90
mov	x22, x0
ldr	x8, [sp, #0x10]
ldr	x25, [x8]
0x1d4d89174:  ; loc_1d4d89174
mov	x26, #0
0x1d4d89178:  ; loc_1d4d89178
ldr	x8, [sp, #0x10]
ldr	x8, [x8]
cmp	x8, x25
b.eq	loc_1d4d89190 ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d89190:  ; loc_1d4d89190
ldr	x8, [sp, #0x8]
ldr	x23, [x8, x26, lsl #0x3]
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	x0, x23
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x24
mov	x2, x23
bl	_objc_msgSend$addSubview:
add	x26, x26, #0x1
cmp	x22, x26
b.ne	loc_1d4d89178 ; ⤴ -0x5c
mov	x2, sp
add	x3, sp, #0x88
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d89174 ; ⤴ -0x7c
0x1d4d891f4:  ; loc_1d4d891f4
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$setNeedsLayout
0x1d4d89210:  ; loc_1d4d89210
ldur	x8, [fp, #-0x58]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8924c ; ⤵ 0x24
ldp	fp, lr, [sp, #0x1e0]
ldp	x20, x19, [sp, #0x1d0]
ldp	x22, x21, [sp, #0x1c0]
ldp	x24, x23, [sp, #0x1b0]
ldp	x26, x25, [sp, #0x1a0]
ldp	x28, x27, [sp, #0x190]
add	sp, sp, #0x1f0
retab
0x1d4d8924c:  ; loc_1d4d8924c
-[CCUICustomContentModuleBackgroundViewController setGlyphImage:]:
b	_objc_msgSend$setHeaderGlyphImage:
-[CCUICustomContentModuleBackgroundViewController setGlyphPackageDescription:]:
b	_objc_msgSend$setHeaderGlyphPackageDescription:
-[CCUICustomContentModuleBackgroundViewController setGlyphState:]:
b	_objc_msgSend$setHeaderGlyphState:
-[CCUICustomContentModuleBackgroundViewController effectiveContentFrameForContainerFrame:]:
sub	sp, sp, #0x190
stp	d15, d14, [sp, #0x100]
stp	d13, d12, [sp, #0x110]
stp	d11, d10, [sp, #0x120]
stp	d9, d8, [sp, #0x130]
stp	x26, x25, [sp, #0x140]
stp	x24, x23, [sp, #0x150]
stp	x22, x21, [sp, #0x160]
stp	x20, x19, [sp, #0x170]
stp	fp, lr, [sp, #0x180]
add	fp, sp, #0x180
fmov	d8, d3
fmov	d9, d2
fmov	d15, d1
fmov	d11, d0
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x88]
bl	_CGRectGetWidth_stub
fmov	d10, d0
str	d11, [sp, #0x28]
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d3, d0
movi	d0, #0
movi	d1, #0
mov	x0, x19
fmov	d2, d10
bl	_objc_msgSend$_headerCenterForBounds:
fmov	d12, d0
fmov	d10, d1
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
add	x21, x19, x8
ldr	x0, [x21]
bl	_objc_msgSend$image
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
cbnz	x0, loc_1d4d8931c ; ⤵ 0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc34] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._packageView
add	x21, x19, x8
0x1d4d8931c:  ; loc_1d4d8931c
ldr	x0, [x21]
bl	_objc_msgSend$bounds
fmov	d13, d2
fmov	d11, d3
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
ldr	x0, [x19, x21]
bl	_objc_msgSend$text
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
str	d8, [sp, #0x10]
cbz	x20, loc_1d4d89380 ; ⤵ 0x30
ldr	x0, [x19, x21]
bl	_objc_msgSend$frame
bl	_CGRectGetHeight_stub
fmov	d1, #10.00000000
fadd	d0, d0, d1
fadd	d11, d11, d0
ldr	x0, [x19, x21]
bl	_objc_msgSend$frame
bl	_CGRectGetWidth_stub
fcmp	d13, d0
fcsel	d13, d0, d13, mi
0x1d4d89380:  ; loc_1d4d89380
fmov	d0, #0.50000000
fmul	d1, d13, d0
fsub	d14, d12, d1
fmul	d0, d11, d0
fsub	d8, d10, d0
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
ldr	x0, [x19, x23]
bl	_objc_msgSend$count
fmov	d12, d11
fmov	d10, d13
stp	d8, d14, [sp, #0x18]
cbz	x0, loc_1d4d89538 ; ⤵ 0x188
mov	x20, x0
ldr	x0, [x19, x23]
bl	_objc_msgSend$firstObject
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$button
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
fmov	d0, d9
ldr	d8, [sp, #0x10]
fmov	d1, d8
bl	_objc_msgSend$sizeThatFits:
fmov	d10, d0
ldr	d0, [sp, #0x28]
str	d15, [sp, #0x8]
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
ucvtf	d2, x20
add	x8, x20, #0x1
ucvtf	d1, x8
str	d2, [sp]
fmsub	d0, d2, d10, d0
fdiv	d14, d0, d1
fadd	d0, d10, d14
fmov	d1, #-12.00000000
fadd	d10, d0, d1
movi	v0.2d, #0
stp	q0, q0, [sp, #0x30]
stp	q0, q0, [sp, #0x50]
ldr	x8, [x19, x23]
mov	x21, x0
add	x2, sp, #0x30
add	x3, sp, #0x78
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d894e0 ; ⤵ 0x8c
mov	x22, x0
ldr	x8, [sp, #0x40]
ldr	x24, [x8]
movi	d12, #0
0x1d4d89468:  ; loc_1d4d89468
mov	x25, #0
0x1d4d8946c:  ; loc_1d4d8946c
ldr	x8, [sp, #0x40]
ldr	x8, [x8]
cmp	x8, x24
b.eq	loc_1d4d89484 ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d89484:  ; loc_1d4d89484
ldr	x8, [sp, #0x38]
ldr	x0, [x8, x25, lsl #0x3]
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
movi	d1, #0
fmov	d0, d10
bl	_objc_msgSend$sizeThatFits:
fmov	d15, d1
fcmp	d12, d15
fcsel	d12, d15, d12, mi
add	x25, x25, #0x1
cmp	x22, x25
b.ne	loc_1d4d8946c ; ⤴ -0x50
add	x2, sp, #0x30
add	x3, sp, #0x78
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d89468 ; ⤴ -0x70
b	loc_1d4d894e4 ; ⤵ 0x8
0x1d4d894e0:  ; loc_1d4d894e0
movi	d12, #0
0x1d4d894e4:  ; loc_1d4d894e4
sub	x8, x20, #0x1
ucvtf	d0, x8
fmov	d1, #12.00000000
fmul	d0, d0, d1
ldr	d1, [sp]
fmadd	d10, d1, d10, d0
ldr	d0, [sp, #0x28]
ldr	d1, [sp, #0x8]
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d8, d0
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fsub	d0, d8, d0
fmov	d1, #0.50000000
fmul	d8, d0, d1
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fadd	d8, d0, d8
0x1d4d89538:  ; loc_1d4d89538
ldp	d1, d0, [sp, #0x18]
fmov	d2, d13
fmov	d3, d11
fmov	d4, d14
fmov	d5, d8
fmov	d6, d10
fmov	d7, d12
bl	_CGRectUnion_stub
ldur	x8, [fp, #-0x88]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8959c ; ⤵ 0x30
ldp	fp, lr, [sp, #0x180]
ldp	x20, x19, [sp, #0x170]
ldp	x22, x21, [sp, #0x160]
ldp	x24, x23, [sp, #0x150]
ldp	x26, x25, [sp, #0x140]
ldp	d9, d8, [sp, #0x130]
ldp	d11, d10, [sp, #0x120]
ldp	d13, d12, [sp, #0x110]
ldp	d15, d14, [sp, #0x100]
add	sp, sp, #0x190
retab
0x1d4d8959c:  ; loc_1d4d8959c
-[CCUICustomContentModuleBackgroundViewController visualStylingProviderForCategory:]:
stp	x24, x23, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x2
mov	x20, x0
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x24, 0x1f3b09000
ldr	x0, [x24, #0xde8] ; NSNumber
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$containsObject:
mov	x23, x0
cbz	w23, loc_1d4d89644 ; ⤵ 0x48
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc28] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._categoriesToVisualStylingProviders
ldr	x22, [x20, x8]
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x22
mov	x2, x21
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
cbz	x0, loc_1d4d8964c ; ⤵ 0x18
mov	x19, x0
b	loc_1d4d89670 ; ⤵ 0x30
0x1d4d89644:  ; loc_1d4d89644
mov	x19, #0
b	loc_1d4d89678 ; ⤵ 0x30
0x1d4d8964c:  ; loc_1d4d8964c
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x2, x19
bl	_objc_msgSend$visualStylingProviderForCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
0x1d4d89670:  ; loc_1d4d89670
0x1d4d89678:  ; loc_1d4d89678
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	x24, x23, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8969c ; ⤵ 0x8
brk	#0xc471
0x1d4d8969c:  ; loc_1d4d8969c
-[CCUICustomContentModuleBackgroundViewController requiredVisualStyleCategories]:
sub	sp, sp, #0x130
stp	x28, x27, [sp, #0xe0]
stp	x24, x23, [sp, #0xf0]
stp	x22, x21, [sp, #0x100]
stp	x20, x19, [sp, #0x110]
stp	fp, lr, [sp, #0x120]
add	fp, sp, #0x120
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x48]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xf68] ; NSMutableSet
bl	_objc_alloc_stub
str	xzr, [sp]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xb50 ; _ptr._OBJC_CLASS_$_NSConstantIntegerNumber
bl	_objc_msgSend$initWithObjects:
mov	x19, x0
movi	v0.2d, #0
stp	q0, q0, [sp, #0x10]
stp	q0, q0, [sp, #0x30]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
ldr	x8, [x20, x8]
mov	x20, x0
add	x2, sp, #0x10
add	x3, sp, #0x58
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d8979c ; ⤵ 0x78
mov	x21, x0
ldr	x8, [sp, #0x20]
ldr	x23, [x8]
0x1d4d89734:  ; loc_1d4d89734
mov	x24, #0
0x1d4d89738:  ; loc_1d4d89738
ldr	x8, [sp, #0x20]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d89750 ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d89750:  ; loc_1d4d89750
ldr	x8, [sp, #0x18]
ldr	x0, [x8, x24, lsl #0x3]
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x19
mov	x2, x22
bl	_objc_msgSend$addObjectsFromArray:
add	x24, x24, #0x1
cmp	x21, x24
b.ne	loc_1d4d89738 ; ⤴ -0x44
add	x2, sp, #0x10
add	x3, sp, #0x58
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d89734 ; ⤴ -0x64
0x1d4d8979c:  ; loc_1d4d8979c
mov	x0, x19
bl	_objc_msgSend$allObjects
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldur	x8, [fp, #-0x48]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d897fc ; ⤵ 0x34
mov	x0, x20
ldp	fp, lr, [sp, #0x120]
ldp	x20, x19, [sp, #0x110]
ldp	x22, x21, [sp, #0x100]
ldp	x24, x23, [sp, #0xf0]
ldp	x28, x27, [sp, #0xe0]
add	sp, sp, #0x130
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d897f8 ; ⤵ 0x8
brk	#0xc471
0x1d4d897f8:  ; loc_1d4d897f8
0x1d4d897fc:  ; loc_1d4d897fc
-[CCUICustomContentModuleBackgroundViewController setVisualStylingProvider:forCategory:]:
sub	sp, sp, #0x60
stp	x26, x25, [sp, #0x10]
stp	x24, x23, [sp, #0x20]
stp	x22, x21, [sp, #0x30]
stp	x20, x19, [sp, #0x40]
stp	fp, lr, [sp, #0x50]
add	fp, sp, #0x50
mov	x19, x3
mov	x20, x0
str	x0, [sp, #0x8]
mov	x0, x20
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
adrp	x24, 0x1f3b09000
ldr	x0, [x24, #0xde8] ; NSNumber
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$containsObject:
mov	x23, x0
cbz	w23, loc_1d4d89958 ; ⤵ 0xe8
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xc28] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._categoriesToVisualStylingProviders
ldr	x21, [x20, x25]
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$objectForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x0, [sp, #0x8]
cmp	x21, x0
b.eq	loc_1d4d89954 ; ⤵ 0xa0
ldr	x22, [x20, x25]
ldr	x0, [sp, #0x8]
cbz	x0, loc_1d4d89910 ; ⤵ 0x50
cbnz	x22, loc_1d4d898e4 ; ⤵ 0x20
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xed0] ; NSMutableDictionary
bl	_objc_alloc_init_stub
ldr	x8, [x20, x25]
str	x0, [x20, x25]
ldr	x22, [x20, x25]
0x1d4d898e4:  ; loc_1d4d898e4
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
ldr	x2, [sp, #0x8]
mov	x3, x23
bl	_objc_msgSend$setObject:forKey:
0x1d4d89908:  ; loc_1d4d89908
b	loc_1d4d89940 ; ⤵ 0x34
0x1d4d89910:  ; loc_1d4d89910
ldr	x0, [x24, #0xde8]
mov	x2, x19
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$removeObjectForKey:
ldr	x0, [x20, x25]
bl	_objc_msgSend$count
cbz	x0, loc_1d4d89988 ; ⤵ 0x4c
0x1d4d89940:  ; loc_1d4d89940
mov	x0, x20
ldr	x2, [sp, #0x8]
mov	x3, x19
mov	x4, x21
bl	_objc_msgSend$_visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:
0x1d4d89954:  ; loc_1d4d89954
0x1d4d89958:  ; loc_1d4d89958
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x50]
ldp	x20, x19, [sp, #0x40]
ldp	x22, x21, [sp, #0x30]
ldp	x24, x23, [sp, #0x20]
ldp	x26, x25, [sp, #0x10]
add	sp, sp, #0x60
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d89984 ; ⤵ 0x8
brk	#0xc471
0x1d4d89984:  ; loc_1d4d89984
0x1d4d89988:  ; loc_1d4d89988
ldr	x23, [x20, x25]
str	xzr, [x20, x25]
b	loc_1d4d89908 ; ⤴ -0x88
-[CCUICustomContentModuleBackgroundViewController _updateHeaderLayoutIfNecessary]:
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
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
mov	x0, x19
bl	_objc_msgSend$_headerCenterForBounds:
fmov	d8, d0
fmov	d9, d1
fmov	d0, d8
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d89b00 ; ⤵ 0x108
fmov	d0, d9
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d89b00 ; ⤵ 0xfc
mov	x0, x19
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$displayScale
fmov	d10, d0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x0, [x19, x22]
bl	_objc_msgSend$image
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x60]
bl	_objc_msgSend$size
fmov	d12, d0
fmov	d11, d1
ldr	x0, [sp, #0x60]
bl	_objc_msgSend$isSymbolImage
tbnz	w0, #0, loc_1d4d8a010 ; ⤵ 0x5c0
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d13, d0
adrp	x23, 0x1f3b09000
adrp	x27, 0x1d4d91000
b.lt	loc_1d4d89aa0 ; ⤵ 0x2c
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x40]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d89aa0 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d89cec ; ⤵ 0x250
0x1d4d89aa0:  ; loc_1d4d89aa0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d14, x8
fcmp	d13, d14
cset	w26, ge
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d89b30 ; ⤵ 0x70
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x30]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d89b30 ; ⤵ 0x54
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d89b30 ; ⤵ 0x48
str	wzr, [sp, #0x54]
str	xzr, [sp, #0x58]
fmov	d13, #1.25000000
mov	w28, #0x1
b	loc_1d4d89b90 ; ⤵ 0x94
0x1d4d89b00:  ; loc_1d4d89b00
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
retab
0x1d4d89b30:  ; loc_1d4d89b30
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d13, d0
cset	w28, ge
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
ldr	d14, [x27, #0x780]
fcmp	d0, d14
b.lt	loc_1d4d89b94 ; ⤵ 0x40
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x20]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d89b94 ; ⤵ 0x24
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d89b94 ; ⤵ 0x18
stp	wzr, wzr, [sp, #0x54]
fmov	d13, #1.25000000
mov	w8, #0x1
str	w8, [sp, #0x5c]
0x1d4d89b90:  ; loc_1d4d89b90
b	loc_1d4d89d10 ; ⤵ 0x180
0x1d4d89b94:  ; loc_1d4d89b94
fcmp	d13, d14
cset	w8, ge
str	w8, [sp, #0x5c]
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d89bdc ; ⤵ 0x2c
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x10]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d89bdc ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d89d04 ; ⤵ 0x12c
0x1d4d89bdc:  ; loc_1d4d89bdc
fcmp	d13, d14
cset	w8, ge
str	w8, [sp, #0x58]
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x48]
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d89c0c ; ⤵ 0xc
fmov	d13, #1.25000000
b	loc_1d4d89ce0 ; ⤵ 0xd8
0x1d4d89c0c:  ; loc_1d4d89c0c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, #1.50000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d89ce0 ; ⤵ 0xbc
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d89ce0 ; ⤵ 0xa4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d89c64 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d89ce0 ; ⤵ 0x80
0x1d4d89c64:  ; loc_1d4d89c64
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d89ce0 ; ⤵ 0x70
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d89ce0 ; ⤵ 0x58
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d89ce0 ; ⤵ 0x40
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7c0]
fcmp	d0, d14
b.lt	loc_1d4d89cc8 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d89ce0 ; ⤵ 0x1c
0x1d4d89cc8:  ; loc_1d4d89cc8
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
fmov	d0, #1.25000000
fmov	d1, #1.50000000
fcsel	d13, d1, d0, ge
0x1d4d89ce0:  ; loc_1d4d89ce0
mov	w8, #0x1
str	w8, [sp, #0x54]
b	loc_1d4d89d10 ; ⤵ 0x28
0x1d4d89cec:  ; loc_1d4d89cec
str	wzr, [sp, #0x54]
str	xzr, [sp, #0x58]
mov	w28, #0
fmov	d13, #1.25000000
mov	w26, #0x1
b	loc_1d4d89d10 ; ⤵ 0x10
0x1d4d89d04:  ; loc_1d4d89d04
fmov	d13, #1.25000000
mov	w8, #0x1
stp	wzr, w8, [sp, #0x54]
0x1d4d89d10:  ; loc_1d4d89d10
fmul	d12, d12, d13
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d13, d0
b.lt	loc_1d4d89d5c ; ⤵ 0x30
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
str	x21, [sp, #0x38]
b.ne	loc_1d4d89d5c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d8a168 ; ⤵ 0x410
0x1d4d89d5c:  ; loc_1d4d89d5c
mov	x8, #0x4090000000000000  ;= 1024
fmov	d14, x8
fcmp	d13, d14
cset	w21, ge
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d89dc8 ; ⤵ 0x4c
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
str	x24, [sp, #0x28]
b.ne	loc_1d4d89dc8 ; ⤵ 0x2c
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d89dc8 ; ⤵ 0x20
mov	x27, x26
mov	w26, #0
mov	w25, #0
mov	w20, #0
fmov	d13, #1.25000000
mov	w24, #0x1
b	loc_1d4d89e30 ; ⤵ 0x6c
0x1d4d89dc8:  ; loc_1d4d89dc8
mov	x8, #0x4090000000000000  ;= 1024
fmov	d0, x8
fcmp	d13, d0
cset	w24, ge
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
ldr	d14, [x27, #0x780]
fcmp	d0, d14
b.lt	loc_1d4d89e34 ; ⤵ 0x48
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
str	x25, [sp, #0x18]
b.ne	loc_1d4d89e34 ; ⤵ 0x28
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d89e34 ; ⤵ 0x1c
mov	x27, x26
mov	w26, #0
mov	w25, #0
fmov	d13, #1.25000000
mov	w20, #0x1
0x1d4d89e30:  ; loc_1d4d89e30
b	loc_1d4d89f90 ; ⤵ 0x160
0x1d4d89e34:  ; loc_1d4d89e34
fcmp	d13, d14
cset	w20, ge
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, d0
fcmp	d0, d14
b.lt	loc_1d4d89e7c ; ⤵ 0x30
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
str	x25, [sp, #0x8]
b.ne	loc_1d4d89e7c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.ne	loc_1d4d8a188 ; ⤵ 0x310
0x1d4d89e7c:  ; loc_1d4d89e7c
fcmp	d13, d14
cset	w25, ge
ldr	x0, [x23, #0xe10]
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
b.ne	loc_1d4d89eac ; ⤵ 0x10
mov	x27, x26
fmov	d13, #1.25000000
b	loc_1d4d89f8c ; ⤵ 0xe4
0x1d4d89eac:  ; loc_1d4d89eac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fmov	d13, #1.50000000
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x798]
fcmp	d0, d1
b.ge	loc_1d4d89f88 ; ⤵ 0xc4
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7a0]
fcmp	d0, d1
b.ge	loc_1d4d89f88 ; ⤵ 0xac
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7a8]
fcmp	d0, d14
b.lt	loc_1d4d89f04 ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d89f88 ; ⤵ 0x88
0x1d4d89f04:  ; loc_1d4d89f04
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
b.ge	loc_1d4d89f88 ; ⤵ 0x78
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b0]
fcmp	d0, d1
b.ge	loc_1d4d89f88 ; ⤵ 0x60
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x7b8]
fcmp	d0, d1
b.ge	loc_1d4d89f88 ; ⤵ 0x48
mov	x27, x26
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
adrp	x8, 0x1d4d91000
ldr	d14, [x8, #0x7c0]
fcmp	d0, d14
b.lt	loc_1d4d89f6c ; ⤵ 0x10
bl	_SBFEffectiveHomeButtonType_stub
cmp	x0, #0x2
b.eq	loc_1d4d89f8c ; ⤵ 0x24
0x1d4d89f6c:  ; loc_1d4d89f6c
bl	_CCUIReferenceScreenBounds
bl	_CGRectGetWidth_stub
fcmp	d0, d14
fmov	d0, #1.25000000
fmov	d1, #1.50000000
fcsel	d13, d1, d0, ge
b	loc_1d4d89f8c ; ⤵ 0x8
0x1d4d89f88:  ; loc_1d4d89f88
mov	x27, x26
0x1d4d89f8c:  ; loc_1d4d89f8c
mov	w26, #0x1
0x1d4d89f90:  ; loc_1d4d89f90
fmul	d1, d11, d13
fmov	d0, d12
fmov	d2, d10
bl	_UISizeRoundToScale_stub
fmov	d12, d0
fmov	d11, d1
cbz	w26, loc_1d4d8a078 ; ⤵ 0xd0
cbnz	w25, loc_1d4d8a07c ; ⤵ 0xcc
0x1d4d89fb4:  ; loc_1d4d89fb4
cbz	w20, loc_1d4d8a088 ; ⤵ 0xd4
0x1d4d89fb8:  ; loc_1d4d89fb8
ldr	x8, [sp, #0x18]
cbnz	w24, loc_1d4d8a08c ; ⤵ 0xcc
0x1d4d89fc4:  ; loc_1d4d89fc4
cbz	w21, loc_1d4d89fd0 ; ⤵ 0xc
0x1d4d89fc8:  ; loc_1d4d89fc8
ldr	x8, [sp, #0x38]
0x1d4d89fd0:  ; loc_1d4d89fd0
ldr	w8, [sp, #0x54]
cbz	w8, loc_1d4d89fe0 ; ⤵ 0xc
ldr	x8, [sp, #0x48]
0x1d4d89fe0:  ; loc_1d4d89fe0
ldr	w8, [sp, #0x58]
cbz	w8, loc_1d4d89ff0 ; ⤵ 0xc
ldr	x8, [sp, #0x10]
0x1d4d89ff0:  ; loc_1d4d89ff0
ldr	w8, [sp, #0x5c]
cbz	w8, loc_1d4d8a09c ; ⤵ 0xa8
ldr	x8, [sp, #0x20]
cbnz	w28, loc_1d4d8a0a0 ; ⤵ 0xa0
0x1d4d8a004:  ; loc_1d4d8a004
cbz	w27, loc_1d4d8a010 ; ⤵ 0xc
0x1d4d8a008:  ; loc_1d4d8a008
ldr	x8, [sp, #0x40]
0x1d4d8a010:  ; loc_1d4d8a010
ldr	x20, [x19, x22]
fmov	d0, d12
fmov	d1, d11
bl	_BSRectWithSize_stub
fmov	d4, d8
fmov	d5, d9
fmov	d6, d10
bl	_UIRectCenteredAboutPointScale_stub
mov	x0, x20
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xc34] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._packageView
ldr	x20, [x19, x21]
mov	x0, x20
bl	_objc_msgSend$bounds
fmov	d4, d8
fmov	d5, d9
fmov	d6, d10
bl	_UIRectCenteredAboutPointScale_stub
mov	x0, x20
bl	_objc_msgSend$setFrame:
ldr	x0, [x19, x22]
cbz	x0, loc_1d4d8a0b0 ; ⤵ 0x48
bl	_objc_msgSend$frame
bl	_CGRectGetHeight_stub
b	loc_1d4d8a0b4 ; ⤵ 0x40
0x1d4d8a078:  ; loc_1d4d8a078
cbz	w25, loc_1d4d89fb4 ; ⤴ -0xc4
0x1d4d8a07c:  ; loc_1d4d8a07c
ldr	x8, [sp, #0x8]
cbnz	w20, loc_1d4d89fb8 ; ⤴ -0xcc
0x1d4d8a088:  ; loc_1d4d8a088
cbz	w24, loc_1d4d89fc4 ; ⤴ -0xc4
0x1d4d8a08c:  ; loc_1d4d8a08c
ldr	x8, [sp, #0x28]
cbnz	w21, loc_1d4d89fc8 ; ⤴ -0xcc
b	loc_1d4d89fd0 ; ⤴ -0xc8
0x1d4d8a09c:  ; loc_1d4d8a09c
cbz	w28, loc_1d4d8a004 ; ⤴ -0x98
0x1d4d8a0a0:  ; loc_1d4d8a0a0
ldr	x8, [sp, #0x30]
cbnz	w27, loc_1d4d8a008 ; ⤴ -0xa0
b	loc_1d4d8a010 ; ⤴ -0x9c
0x1d4d8a0b0:  ; loc_1d4d8a0b0
movi	d0, #0
0x1d4d8a0b4:  ; loc_1d4d8a0b4
ldr	x0, [x19, x21]
cbz	x0, loc_1d4d8a0c4 ; ⤵ 0xc
bl	_objc_msgSend$frame
bl	_CGRectGetHeight_stub
0x1d4d8a0c4:  ; loc_1d4d8a0c4
fcmp	d0, #0.00000000
b.le	loc_1d4d8a0f8 ; ⤵ 0x30
fmov	d11, #0.50000000
fmadd	d9, d0, d11, d9
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
ldr	x0, [x19, x20]
bl	_objc_msgSend$frame
bl	_CGRectGetHeight_stub
fmadd	d0, d0, d11, d9
fmov	d1, #10.00000000
fadd	d9, d0, d1
b	loc_1d4d8a100 ; ⤵ 0xc
0x1d4d8a0f8:  ; loc_1d4d8a0f8
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
0x1d4d8a100:  ; loc_1d4d8a100
ldr	x19, [x19, x20]
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d4, d8
fmov	d5, d9
fmov	d6, d10
bl	_UIRectCenteredAboutPointScale_stub
mov	x0, x19
bl	_objc_msgSend$setFrame:
ldr	x0, [sp, #0x60]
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
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8a164 ; ⤵ 0x8
brk	#0xc471
0x1d4d8a164:  ; loc_1d4d8a164
0x1d4d8a168:  ; loc_1d4d8a168
mov	x27, x26
mov	w26, #0
mov	w25, #0
mov	w20, #0
mov	w24, #0
fmov	d13, #1.25000000
mov	w21, #0x1
b	loc_1d4d89f90 ; ⤴ -0x1f4
0x1d4d8a188:  ; loc_1d4d8a188
mov	x27, x26
mov	w26, #0
fmov	d13, #1.25000000
mov	w25, #0x1
b	loc_1d4d89f90 ; ⤴ -0x208
-[CCUICustomContentModuleBackgroundViewController _updateCustomHeaderViewLayoutIfNecessary]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xc38] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._customHeaderView
ldr	x8, [x0, x21]
cbz	x8, loc_1d4d8a248 ; ⤵ 0x88
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
mov	x0, x19
bl	_objc_msgSend$_headerCenterForBounds:
fmov	d8, d0
fmov	d9, d1
fmov	d0, d8
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d8a248 ; ⤵ 0x54
fmov	d0, d9
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d8a248 ; ⤵ 0x48
ldr	x19, [x19, x21]
mov	x0, x19
bl	_objc_msgSend$bounds
movi	d6, #0
fmov	d4, d8
fmov	d5, d9
bl	_UIRectCenteredAboutPointScale_stub
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8a244 ; ⤵ 0x8
brk	#0xc471
0x1d4d8a244:  ; loc_1d4d8a244
b	_objc_msgSend$setFrame:
0x1d4d8a248:  ; loc_1d4d8a248
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
retab
-[CCUICustomContentModuleBackgroundViewController _headerCenterForBounds:]:
stp	d15, d14, [sp, #-0x70]!
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
fmov	d8, d3
fmov	d9, d2
fmov	d10, d1
fmov	d11, d0
mov	x19, x0
bl	_CGRectIsEmpty_stub
tbz	w0, #0, loc_1d4d8a2ac ; ⤵ 0x14
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f0] ; __got._CGPointZero
ldp	d0, d1, [x8]
b	loc_1d4d8a4e4 ; ⤵ 0x23c
0x1d4d8a2ac:  ; loc_1d4d8a2ac
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_CCUILayoutShouldBePortrait
tbz	w0, #0, loc_1d4d8a2cc ; ⤵ 0xc
b	loc_1d4d8a2fc ; ⤵ 0x34
0x1d4d8a2cc:  ; loc_1d4d8a2cc
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x22, x0
and	x21, x22, #0xfffffffffffffffb
cmp	x21, #0x1
b.ne	loc_1d4d8a3c0 ; ⤵ 0xc8
0x1d4d8a2fc:  ; loc_1d4d8a2fc
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMidX_stub
fmov	d12, d0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d3, d0
movi	d1, #0
fmov	d2, #1.00000000
mov	x0, x20
fmov	d0, d12
mov	w2, #0x5
mov	w3, #0x1
bl	_objc_msgSend$_inscribedRectInBoundingPathByInsettingRect:onEdges:withOptions:
bl	_CGRectGetMinY_stub
fmov	d12, d0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d13, d0
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fsub	d0, d13, d0
fmov	d13, #0.50000000
fmul	d0, d0, d13
fsub	d14, d0, d12
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMidX_stub
fmul	d1, d14, d13
fadd	d1, d12, d1
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x0, [x19, x8]
b	loc_1d4d8a4e0 ; ⤵ 0x124
0x1d4d8a3c0:  ; loc_1d4d8a3c0
mov	x0, x19
bl	_objc_msgSend$positionHeaderToRightInLandscapeRight
cbz	w0, loc_1d4d8a3e8 ; ⤵ 0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
cmp	x0, #0x4
cset	w21, eq
b	loc_1d4d8a3ec ; ⤵ 0x8
0x1d4d8a3e8:  ; loc_1d4d8a3e8
mov	w21, #0
0x1d4d8a3ec:  ; loc_1d4d8a3ec
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMidY_stub
fmov	d12, d0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d2, d0
movi	d0, #0
fmov	d3, #1.00000000
mov	x0, x20
fmov	d1, d12
mov	w2, #0xa
mov	w3, #0x1
bl	_objc_msgSend$_inscribedRectInBoundingPathByInsettingRect:onEdges:withOptions:
bl	_CGRectGetMinX_stub
fmov	d12, d0
fmov	d0, #16.00000000
fmax	d13, d12, d0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d12, d0
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleWidth
fsub	d0, d12, d0
fmov	d1, #0.50000000
fmul	d0, d0, d1
fsub	d0, d0, d13
fmov	d2, #-16.00000000
fadd	d0, d0, d2
fmul	d0, d0, d1
fadd	d12, d13, d0
cbz	w21, loc_1d4d8a4b8 ; ⤵ 0x1c
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fsub	d12, d0, d12
0x1d4d8a4b8:  ; loc_1d4d8a4b8
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMidY_stub
fmov	d1, d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x0, [x19, x8]
fmov	d0, d12
0x1d4d8a4e0:  ; loc_1d4d8a4e0
bl	_UIPointRoundToViewScale_stub
0x1d4d8a4e4:  ; loc_1d4d8a4e4
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
ldp	d15, d14, [sp], #0x70
retab
-[CCUICustomContentModuleBackgroundViewController _updateHeaderGlyphVisualStylingWithProvider:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x0, [x19, x22]
bl	_objc_msgSend$image
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$renderingMode
mov	x21, x0
ldr	x2, [x19, x22]
cmp	x21, #0x2
b.ne	loc_1d4d8a568 ; ⤵ 0x14
ldr	x0, [sp, #0x8]
mov	x3, #0
bl	_objc_msgSend$automaticallyUpdateView:withStyle:
b	loc_1d4d8a570 ; ⤵ 0xc
0x1d4d8a568:  ; loc_1d4d8a568
mov	x0, x2
bl	_objc_msgSend$mt_removeAllVisualStyling
0x1d4d8a570:  ; loc_1d4d8a570
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8a594 ; ⤵ 0x8
brk	#0xc471
0x1d4d8a594:  ; loc_1d4d8a594
-[CCUICustomContentModuleBackgroundViewController _contentSizeCategoryDidChange]:
b	_objc_msgSend$_updateTitleFont
-[CCUICustomContentModuleBackgroundViewController _updateTitleFont]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
ldr	x20, [x0, x22]
bl	_objc_msgSend$_titleFont
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$setFont:
ldr	x0, [x19, x22]
bl	_objc_msgSend$sizeToFit
mov	x0, x19
bl	_objc_msgSend$viewIfLoaded
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
bl	_objc_msgSend$setNeedsLayout
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8a620 ; ⤵ 0x8
brk	#0xc471
0x1d4d8a620:  ; loc_1d4d8a620
-[CCUICustomContentModuleBackgroundViewController _titleFont]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$_shouldLimitContentSizeCategory
cbz	w0, loc_1d4d8a65c ; ⤵ 0x1c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x8, [x8]
mov	x20, x0
b	loc_1d4d8a67c ; ⤵ 0x24
0x1d4d8a65c:  ; loc_1d4d8a65c
mov	x0, x19
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
0x1d4d8a67c:  ; loc_1d4d8a67c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x8, [x19, x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9, #0x570] ; __got._UIFontTextStyleHeadline
adrp	x10, 0x1f3aff000
ldr	x10, [x10, #0x580] ; __got._UIFontTextStyleTitle1
cmp	x8, #0
csel	x8, x10, x9, eq
ldr	x2, [x8]
mov	w8, #0x8
csinc	x3, x8, xzr, ne
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xeb8] ; UIFont
mov	x4, x20
bl	_objc_msgSend$bsui_preferredFontForTextStyle:hiFontStyle:contentSizeCategory:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8a6e8 ; ⤵ 0x8
brk	#0xc471
0x1d4d8a6e8:  ; loc_1d4d8a6e8
-[CCUICustomContentModuleBackgroundViewController _shouldLimitContentSizeCategory]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$preferredContentSizeCategory
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
sub	x8, x0, #0x3
cmp	x8, #0x1
b.hi	loc_1d4d8a754 ; ⤵ 0x24
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x548] ; __got._UIContentSizeCategoryAccessibilityLarge
ldr	x1, [x8]
mov	x0, x19
bl	_UIContentSizeCategoryCompareToCategory_stub
cmp	x0, #0x1
cset	w20, eq
b	loc_1d4d8a758 ; ⤵ 0x8
0x1d4d8a754:  ; loc_1d4d8a754
mov	w20, #0
0x1d4d8a758:  ; loc_1d4d8a758
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUICustomContentModuleBackgroundViewController _updateFooterButtonsLayoutIfNecessary]:
stp	d15, d14, [sp, #-0xa0]!
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x28, x27, [sp, #0x40]
stp	x26, x25, [sp, #0x50]
stp	x24, x23, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
sub	sp, sp, #0x320
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x98]
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
ldr	x0, [x0, x25]
bl	_objc_msgSend$count
cbz	x0, loc_1d4d8ae50 ; ⤵ 0x68c
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
fmov	d11, d0
fmov	d15, d1
fmov	d9, d2
fmov	d8, d3
ldr	x0, [x19, x25]
bl	_objc_msgSend$count
mov	x20, x0
ldr	x0, [x19, x25]
bl	_objc_msgSend$firstObject
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$button
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
fmov	d0, d9
fmov	d1, d8
bl	_objc_msgSend$sizeThatFits:
fmov	d12, d0
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_CCUILayoutShouldBePortrait
tbz	w0, #0, loc_1d4d8a850 ; ⤵ 0xc
b	loc_1d4d8a880 ; ⤵ 0x34
0x1d4d8a850:  ; loc_1d4d8a850
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x23, x0
and	x22, x23, #0xfffffffffffffffb
cmp	x22, #0x1
b.ne	loc_1d4d8aa98 ; ⤵ 0x21c
0x1d4d8a880:  ; loc_1d4d8a880
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d13, d0
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fmov	d14, d0
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
ucvtf	d1, x20
add	x8, x20, #0x1
ucvtf	d2, x8
fmsub	d0, d1, d12, d0
fdiv	d0, d0, d2
fadd	d15, d12, d0
fmov	d0, #-12.00000000
fadd	d8, d15, d0
movi	v0.2d, #0
stp	q0, q0, [sp, #0xd0]
stp	q0, q0, [sp, #0xf0]
ldr	x8, [x19, x25]
mov	x20, x0
add	x2, sp, #0xd0
add	x3, sp, #0x298
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d8a98c ; ⤵ 0x8c
mov	x21, x0
ldr	x8, [sp, #0xe0]
ldr	x23, [x8]
movi	d9, #0
0x1d4d8a914:  ; loc_1d4d8a914
mov	x24, #0
0x1d4d8a918:  ; loc_1d4d8a918
ldr	x8, [sp, #0xe0]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d8a930 ; ⤵ 0xc
mov	x0, x20
bl	_objc_enumerationMutation_stub
0x1d4d8a930:  ; loc_1d4d8a930
ldr	x8, [sp, #0xd8]
ldr	x0, [x8, x24, lsl #0x3]
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
movi	d1, #0
fmov	d0, d8
bl	_objc_msgSend$sizeThatFits:
fmov	d10, d1
fcmp	d9, d10
fcsel	d9, d10, d9, mi
add	x24, x24, #0x1
cmp	x21, x24
b.ne	loc_1d4d8a918 ; ⤴ -0x50
add	x2, sp, #0xd0
add	x3, sp, #0x298
mov	x0, x20
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d8a914 ; ⤴ -0x70
b	loc_1d4d8a990 ; ⤵ 0x8
0x1d4d8a98c:  ; loc_1d4d8a98c
movi	d9, #0
0x1d4d8a990:  ; loc_1d4d8a990
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fmov	d10, d0
movi	v0.2d, #0
stp	q0, q0, [sp, #0x90]
stp	q0, q0, [sp, #0xb0]
ldr	x8, [x19, x25]
mov	x19, x0
add	x2, sp, #0x90
add	x3, sp, #0x218
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d8ae4c ; ⤵ 0x484
mov	x20, x0
mov	x22, #0
fsub	d0, d13, d14
fmov	d1, #0.50000000
fmul	d0, d0, d1
fadd	d2, d0, d10
fmul	d0, d0, d1
fadd	d10, d0, d2
ldr	x8, [sp, #0xa0]
ldr	x23, [x8]
fmov	d0, #-0.50000000
fmul	d12, d12, d0
0x1d4d8a9fc:  ; loc_1d4d8a9fc
mov	x24, #0
0x1d4d8aa00:  ; loc_1d4d8aa00
ldr	x8, [sp, #0xa0]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d8aa18 ; ⤵ 0xc
mov	x0, x19
bl	_objc_enumerationMutation_stub
0x1d4d8aa18:  ; loc_1d4d8aa18
ldr	x8, [sp, #0x98]
ldr	x0, [x8, x24, lsl #0x3]
add	x24, x24, #0x1
add	x8, x24, x22
ucvtf	d0, x8
fmadd	d11, d15, d0, d12
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
movi	d0, #0
movi	d1, #0
fmov	d2, d8
fmov	d3, d9
fmov	d4, d11
fmov	d5, d10
bl	_UIRectCenteredAboutPoint_stub
movi	d4, #0
bl	_UIRectIntegralWithScale_stub
mov	x0, x21
bl	_objc_msgSend$setFrame:
cmp	x20, x24
b.ne	loc_1d4d8aa00 ; ⤴ -0x70
add	x2, sp, #0x90
add	x3, sp, #0x218
mov	x0, x19
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x20, x0
add	x22, x22, x24
cbnz	x0, loc_1d4d8a9fc ; ⤴ -0x94
b	loc_1d4d8ae4c ; ⤵ 0x3b8
0x1d4d8aa98:  ; loc_1d4d8aa98
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMidY_stub
fmov	d12, d0
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d2, d0
movi	d10, #0
movi	d0, #0
fmov	d3, #1.00000000
mov	x0, x21
fmov	d1, d12
mov	w2, #0xa
mov	w3, #0x1
bl	_objc_msgSend$_inscribedRectInBoundingPathByInsettingRect:onEdges:withOptions:
bl	_CGRectGetMaxX_stub
fmov	d12, d0
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMaxX_stub
fmov	d13, #-16.00000000
fadd	d0, d0, d13
fcmp	d12, d0
fcsel	d12, d12, d0, mi
fmov	d0, d12
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d8ab4c ; ⤵ 0x1c
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMaxX_stub
fsub	d10, d0, d12
0x1d4d8ab4c:  ; loc_1d4d8ab4c
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d12, d0
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleWidth
fsub	d0, d12, d0
fmov	d1, #0.50000000
fmul	d0, d0, d1
fsub	d0, d0, d10
fadd	d13, d0, d13
mov	x0, x19
bl	_objc_msgSend$positionHeaderToRightInLandscapeRight
str	d15, [sp, #0x8]
cbz	w0, loc_1d4d8abb8 ; ⤵ 0x2c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
cmp	x0, #0x4
b.ne	loc_1d4d8abb8 ; ⤵ 0x14
fmov	d0, #0.50000000
fmul	d0, d13, d0
fadd	d12, d10, d0
b	loc_1d4d8abdc ; ⤵ 0x28
0x1d4d8abb8:  ; loc_1d4d8abb8
fmov	d0, d11
fmov	d1, d15
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d1, #-0.50000000
fmul	d1, d13, d1
fadd	d0, d0, d1
fsub	d12, d0, d10
0x1d4d8abdc:  ; loc_1d4d8abdc
movi	v0.2d, #0
stp	q0, q0, [sp, #0x70]
stp	q0, q0, [sp, #0x50]
ldr	x8, [x19, x25]
mov	x21, x0
add	x2, sp, #0x50
add	x3, sp, #0x198
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
movi	d15, #0
movi	d10, #0
cbz	x0, loc_1d4d8acc8 ; ⤵ 0xbc
mov	x22, x0
ldr	x8, [sp, #0x60]
ldr	x26, [x8]
movi	d10, #0
0x1d4d8ac20:  ; loc_1d4d8ac20
mov	x27, #0
0x1d4d8ac24:  ; loc_1d4d8ac24
ldr	x8, [sp, #0x60]
ldr	x8, [x8]
cmp	x8, x26
b.eq	loc_1d4d8ac3c ; ⤵ 0xc
mov	x0, x21
bl	_objc_enumerationMutation_stub
0x1d4d8ac3c:  ; loc_1d4d8ac3c
ldr	x8, [sp, #0x58]
ldr	x23, [x8, x27, lsl #0x3]
mov	x0, x23
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
movi	d1, #0
fmov	d0, d13
bl	_objc_msgSend$sizeThatFits:
fmov	d14, d1
mov	x0, x23
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
movi	d0, #0
movi	d1, #0
movi	d4, #0
fmov	d2, d13
fmov	d3, d14
bl	_UIRectIntegralWithScale_stub
mov	x0, x23
bl	_objc_msgSend$setBounds:
fadd	d10, d10, d14
add	x27, x27, #0x1
cmp	x22, x27
b.ne	loc_1d4d8ac24 ; ⤴ -0x84
add	x2, sp, #0x50
add	x3, sp, #0x198
mov	x0, x21
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x22, x0
cbnz	x0, loc_1d4d8ac20 ; ⤴ -0xa4
0x1d4d8acc8:  ; loc_1d4d8acc8
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fmov	d13, d0
fmov	d0, d11
ldr	d1, [sp, #0x8]
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d8, d0
fsub	d9, d13, d10
cmp	x20, #0x2
b.lo	loc_1d4d8ad1c ; ⤵ 0x24
sub	x8, x20, #0x1
ucvtf	d0, x8
fdiv	d0, d9, d0
fmov	d1, #16.00000000
fmax	d0, d0, d1
mov	x8, #0x4048000000000000  ;= 48
fmov	d1, x8
fminnm	d15, d0, d1
0x1d4d8ad1c:  ; loc_1d4d8ad1c
movi	v0.2d, #0
stp	q0, q0, [sp, #0x30]
stp	q0, q0, [sp, #0x10]
ldr	x8, [x19, x25]
mov	x19, x0
add	x2, sp, #0x10
add	x3, sp, #0x118
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d8ae4c ; ⤵ 0x108
mov	x21, x0
fsub	d0, d8, d13
fmov	d1, #0.50000000
fmul	d0, d0, d1
sub	x8, x20, #0x1
ucvtf	d1, x8
fmsub	d1, d15, d1, d9
fmov	d13, #0.50000000
fmul	d1, d1, d13
fadd	d14, d0, d1
ldr	x8, [sp, #0x20]
ldr	x23, [x8]
0x1d4d8ad78:  ; loc_1d4d8ad78
mov	x24, #0
0x1d4d8ad7c:  ; loc_1d4d8ad7c
ldr	x8, [sp, #0x20]
ldr	x8, [x8]
cmp	x8, x23
b.eq	loc_1d4d8ad94 ; ⤵ 0xc
mov	x0, x19
bl	_objc_enumerationMutation_stub
0x1d4d8ad94:  ; loc_1d4d8ad94
ldr	x8, [sp, #0x18]
ldr	x20, [x8, x24, lsl #0x3]
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_CGRectGetHeight_stub
fmul	d0, d0, d13
fadd	d1, d14, d0
fmov	d0, d12
bl	_UIPointIntegral_stub
mov	x0, x22
bl	_objc_msgSend$setCenter:
mov	x0, x20
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$frame
bl	_CGRectGetMaxY_stub
fadd	d14, d15, d0
add	x24, x24, #0x1
cmp	x21, x24
b.ne	loc_1d4d8ad7c ; ⤴ -0xb0
add	x2, sp, #0x10
add	x3, sp, #0x118
mov	x0, x19
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x21, x0
cbnz	x0, loc_1d4d8ad78 ; ⤴ -0xd0
0x1d4d8ae4c:  ; loc_1d4d8ae4c
0x1d4d8ae50:  ; loc_1d4d8ae50
ldur	x8, [fp, #-0x98]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8ae98 ; ⤵ 0x34
add	sp, sp, #0x320
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	x24, x23, [sp, #0x60]
ldp	x26, x25, [sp, #0x50]
ldp	x28, x27, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
ldp	d15, d14, [sp], #0xa0
retab
0x1d4d8ae98:  ; loc_1d4d8ae98
-[CCUICustomContentModuleBackgroundViewController _updateCustomFooterViewLayoutIfNecessary]:
stp	d9, d8, [sp, #-0x40]!
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xc40] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._customFooterView
ldr	x8, [x0, x21]
cbz	x8, loc_1d4d8af34 ; ⤵ 0x74
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
mov	x0, x19
bl	_objc_msgSend$_footerCenterForBounds:
fmov	d8, d0
fmov	d9, d1
fmov	d0, d8
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d8af34 ; ⤵ 0x40
fmov	d0, d9
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d8af34 ; ⤵ 0x34
ldr	x0, [x19, x21]
fmov	d0, d8
fmov	d1, d9
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8af30 ; ⤵ 0x8
brk	#0xc471
0x1d4d8af30:  ; loc_1d4d8af30
b	_objc_msgSend$setCenter:
0x1d4d8af34:  ; loc_1d4d8af34
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
ldp	d9, d8, [sp], #0x40
retab
-[CCUICustomContentModuleBackgroundViewController _footerCenterForBounds:]:
stp	d15, d14, [sp, #-0x70]!
stp	d13, d12, [sp, #0x10]
stp	d11, d10, [sp, #0x20]
stp	d9, d8, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
fmov	d8, d3
fmov	d9, d2
fmov	d10, d1
fmov	d11, d0
mov	x19, x0
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_CCUILayoutShouldBePortrait
tbz	w0, #0, loc_1d4d8af9c ; ⤵ 0xc
b	loc_1d4d8afcc ; ⤵ 0x34
0x1d4d8af9c:  ; loc_1d4d8af9c
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$userInterfaceIdiom
mov	x22, x0
and	x21, x22, #0xfffffffffffffffb
cmp	x21, #0x1
b.ne	loc_1d4d8b028 ; ⤵ 0x60
0x1d4d8afcc:  ; loc_1d4d8afcc
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d12, d0
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fsub	d0, d12, d0
fmov	d12, #0.50000000
fmul	d13, d0, d12
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleHeight
fadd	d0, d0, d13
fmul	d1, d13, d12
fadd	d13, d0, d1
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmul	d12, d0, d12
b	loc_1d4d8b184 ; ⤵ 0x160
0x1d4d8b028:  ; loc_1d4d8b028
mov	x0, x19
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMidY_stub
fmov	d12, d0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d2, d0
movi	d13, #0
movi	d0, #0
fmov	d3, #1.00000000
mov	x0, x20
fmov	d1, d12
mov	w2, #0xa
mov	w3, #0x1
bl	_objc_msgSend$_inscribedRectInBoundingPathByInsettingRect:onEdges:withOptions:
bl	_CGRectGetMaxX_stub
fmov	d12, d0
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMaxX_stub
fmov	d14, #-16.00000000
fadd	d0, d0, d14
fcmp	d12, d0
fcsel	d12, d12, d0, mi
fmov	d0, d12
bl	_CGFloatIsValid_stub
cbz	w0, loc_1d4d8b0dc ; ⤵ 0x1c
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetMaxX_stub
fsub	d13, d0, d12
0x1d4d8b0dc:  ; loc_1d4d8b0dc
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d12, d0
mov	x0, x19
bl	_objc_msgSend$expandedContentModuleWidth
fsub	d0, d12, d0
fmov	d1, #0.50000000
fmul	d0, d0, d1
fsub	d0, d0, d13
fadd	d12, d0, d14
mov	x0, x19
bl	_objc_msgSend$positionHeaderToRightInLandscapeRight
cbz	w0, loc_1d4d8b144 ; ⤵ 0x2c
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x538] ; __got._UIApp
ldr	x0, [x8]
bl	_objc_msgSend$activeInterfaceOrientation
cmp	x0, #0x4
b.ne	loc_1d4d8b144 ; ⤵ 0x14
fmov	d0, #0.50000000
fmul	d0, d12, d0
fadd	d12, d13, d0
b	loc_1d4d8b168 ; ⤵ 0x28
0x1d4d8b144:  ; loc_1d4d8b144
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetWidth_stub
fmov	d1, #-0.50000000
fmul	d1, d12, d1
fadd	d0, d0, d1
fsub	d12, d0, d13
0x1d4d8b168:  ; loc_1d4d8b168
fmov	d0, d11
fmov	d1, d10
fmov	d2, d9
fmov	d3, d8
bl	_CGRectGetHeight_stub
fmov	d1, #0.50000000
fmul	d13, d0, d1
0x1d4d8b184:  ; loc_1d4d8b184
fmov	d0, d12
fmov	d1, d13
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	d9, d8, [sp, #0x30]
ldp	d11, d10, [sp, #0x20]
ldp	d13, d12, [sp, #0x10]
ldp	d15, d14, [sp], #0x70
retab
-[CCUICustomContentModuleBackgroundViewController _visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:]:
sub	sp, sp, #0x140
stp	x28, x27, [sp, #0xe0]
stp	x26, x25, [sp, #0xf0]
stp	x24, x23, [sp, #0x100]
stp	x22, x21, [sp, #0x110]
stp	x20, x19, [sp, #0x120]
stp	fp, lr, [sp, #0x130]
add	fp, sp, #0x130
mov	x21, x4
mov	x20, x3
mov	x22, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x60]
str	x0, [sp, #0x8]
mov	x19, x0
cmp	x20, #0x1
b.ne	loc_1d4d8b224 ; ⤵ 0x24
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
ldr	x2, [x22, x8]
mov	x0, x19
bl	_objc_msgSend$stopAutomaticallyUpdatingView:
mov	x0, x22
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$_updateHeaderGlyphVisualStylingWithProvider:
0x1d4d8b224:  ; loc_1d4d8b224
str	x19, [sp]
movi	v0.2d, #0
stp	q0, q0, [sp, #0x30]
stp	q0, q0, [sp, #0x10]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
ldr	x8, [x22, x8]
mov	x22, x0
add	x2, sp, #0x10
add	x3, sp, #0x50
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
cbz	x0, loc_1d4d8b308 ; ⤵ 0xb0
mov	x23, x0
ldr	x8, [sp, #0x20]
ldr	x28, [x8]
adrp	x21, 0x1f3b09000
0x1d4d8b26c:  ; loc_1d4d8b26c
mov	x19, #0
0x1d4d8b270:  ; loc_1d4d8b270
ldr	x8, [sp, #0x20]
ldr	x8, [x8]
cmp	x8, x28
b.eq	loc_1d4d8b288 ; ⤵ 0xc
mov	x0, x22
bl	_objc_enumerationMutation_stub
0x1d4d8b288:  ; loc_1d4d8b288
ldr	x8, [sp, #0x18]
ldr	x24, [x8, x19, lsl #0x3]
mov	x0, x24
bl	_objc_msgSend$requiredVisualStyleCategories
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x25, x0
ldr	x0, [x21, #0xde8]
mov	x2, x20
bl	_objc_msgSend$numberWithInteger:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x26, x0
mov	x0, x25
mov	x2, x26
bl	_objc_msgSend$containsObject:
mov	x27, x0
cbz	w27, loc_1d4d8b2e0 ; ⤵ 0x14
mov	x0, x24
ldr	x2, [sp, #0x8]
mov	x3, x20
bl	_objc_msgSend$setVisualStylingProvider:forCategory:
0x1d4d8b2e0:  ; loc_1d4d8b2e0
add	x19, x19, #0x1
cmp	x23, x19
b.ne	loc_1d4d8b270 ; ⤴ -0x78
add	x2, sp, #0x10
add	x3, sp, #0x50
mov	x0, x22
mov	w4, #0x10
bl	_objc_msgSend$countByEnumeratingWithState:objects:count:
mov	x23, x0
cbnz	x0, loc_1d4d8b26c ; ⤴ -0x98
0x1d4d8b308:  ; loc_1d4d8b308
ldr	x8, [sp]
ldr	x8, [sp, #0x8]
ldur	x8, [fp, #-0x60]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8b354 ; ⤵ 0x24
ldp	fp, lr, [sp, #0x130]
ldp	x20, x19, [sp, #0x120]
ldp	x22, x21, [sp, #0x110]
ldp	x24, x23, [sp, #0x100]
ldp	x26, x25, [sp, #0xf0]
ldp	x28, x27, [sp, #0xe0]
add	sp, sp, #0x140
retab
0x1d4d8b354:  ; loc_1d4d8b354
-[CCUICustomContentModuleBackgroundViewController expandedContentModuleHeight]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc44] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._expandedContentModuleHeight
ldr	d0, [x0, x8]
ret
-[CCUICustomContentModuleBackgroundViewController setExpandedContentModuleHeight:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc44] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._expandedContentModuleHeight
str	d0, [x0, x8]
ret
-[CCUICustomContentModuleBackgroundViewController expandedContentModuleWidth]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc48] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._expandedContentModuleWidth
ldr	d0, [x0, x8]
ret
-[CCUICustomContentModuleBackgroundViewController setExpandedContentModuleWidth:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc48] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._expandedContentModuleWidth
str	d0, [x0, x8]
ret
-[CCUICustomContentModuleBackgroundViewController positionHeaderToRightInLandscapeRight]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc4c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._positionHeaderToRightInLandscapeRight
ldrb	w0, [x0, x8]
ret
-[CCUICustomContentModuleBackgroundViewController setPositionHeaderToRightInLandscapeRight:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc4c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._positionHeaderToRightInLandscapeRight
strb	w2, [x0, x8]
ret
-[CCUICustomContentModuleBackgroundViewController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc40] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._customFooterView
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc38] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._customHeaderView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc3c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._footerButtons
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc28] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._categoriesToVisualStylingProviders
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc34] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._packageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc30] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerImageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc2c] ; _OBJC_IVAR_$_CCUICustomContentModuleBackgroundViewController._headerTitleLabel
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8b46c ; ⤵ 0x8
brk	#0xc471
0x1d4d8b46c:  ; loc_1d4d8b46c
b	j__objc_storeStrong
_CCUIRegisterControlCenterLogging:
adrp	x8, 0x1e9b89000
ldr	x8, [x8, #0x7c8] ; _CCUIRegisterControlCenterLogging.onceToken
cmn	x8, #0x1
b.ne	loc_1d4d8b484 ; ⤵ 0x8
ret
0x1d4d8b484:  ; loc_1d4d8b484
adrp	x0, 0x1e9b89000
add	x0, x0, #0x7c8 ; _CCUIRegisterControlCenterLogging.onceToken
adrp	x1, 0x1f3b0b000
add	x1, x1, #0x170 ; ___block_literal_global
b	j__dispatch_once
___CCUIRegisterControlCenterLogging_block_invoke:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x19, 0x1d4d92000
add	x19, x19, #0x2e ; "com.apple.ControlCenter"
adrp	x1, 0x1d4d92000
add	x1, x1, #0x46 ; "AnimationRunner"
mov	x0, x19
bl	_os_log_create_stub
adrp	x8, 0x1e9b89000
ldr	x9, [x8, #0x898] ; _CCUILogAnimationRunner
str	x0, [x8, #0x898]
adrp	x1, 0x1d4d92000
add	x1, x1, #0x56 ; "ModuleInstance"
mov	x0, x19
bl	_os_log_create_stub
adrp	x8, 0x1e9b89000
ldr	x9, [x8, #0x8a0] ; _CCUILogModuleInstance
str	x0, [x8, #0x8a0]
adrp	x1, 0x1d4d92000
add	x1, x1, #0x65 ; "UserInterface"
mov	x0, x19
bl	_os_log_create_stub
adrp	x8, 0x1e9b89000
ldr	x9, [x8, #0x8a8] ; _CCUILogUserInterface
str	x0, [x8, #0x8a8]
adrp	x1, 0x1d4d92000
add	x1, x1, #0x73 ; "IconLookup"
mov	x0, x19
bl	_os_log_create_stub
adrp	x8, 0x1e9b89000
ldr	x1, [x8, #0x8b0] ; _CCUILogIconLookup
str	x0, [x8, #0x8b0]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8b544 ; ⤵ 0x8
brk	#0xc471
0x1d4d8b544:  ; loc_1d4d8b544
+[CAPackage(ControlCenterUIKit) ccuiPackageFromDescription:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xf50] ; CAPackage
bl	_objc_msgSend$packageURL
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x5e0] ; __got._kCAPackageTypeCAMLBundle
ldr	x3, [x8]
str	xzr, [sp, #0x8]
add	x5, sp, #0x8
mov	x0, x20
mov	x2, x22
mov	x4, #0
bl	_objc_msgSend$packageWithContentsOfURL:type:options:error:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x8, [sp, #0x8]
mov	x21, x0
cbz	x21, loc_1d4d8b5d8 ; ⤵ 0x20
adrp	x8, 0x1e9b89000
add	x8, x8, #0x8a8 ; _CCUILogUserInterface
ldr	x22, [x8]
mov	x0, x22
mov	w1, #0x10
bl	_os_log_type_enabled_stub
cbnz	w0, loc_1d4d8b608 ; ⤵ 0x34
0x1d4d8b5d8:  ; loc_1d4d8b5d8
mov	x0, x20
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8b604 ; ⤵ 0x8
brk	#0xc471
0x1d4d8b604:  ; loc_1d4d8b604
0x1d4d8b608:  ; loc_1d4d8b608
mov	x0, x22
mov	x1, x19
mov	x2, x21
bl	+[CAPackage(ControlCenterUIKit) ccuiPackageFromDescription:].cold.1
b	loc_1d4d8b5d8 ; ⤴ -0x40
-[CCUIContentModuleDetailAnimationController initForPresenting:anchoringViewController:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x3
mov	x21, x2
mov	x22, x0
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x120] ; CCUIContentModuleDetailAnimationController
stp	x22, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x22, x0
cbz	x0, loc_1d4d8b67c ; ⤵ 0x14
strb	w21, [x22, #0x10]
add	x0, x22, #0x8
mov	x1, x19
bl	j__objc_storeStrong
0x1d4d8b67c:  ; loc_1d4d8b67c
mov	x0, x22
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIContentModuleDetailAnimationController propertyAnimator]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
ldr	x0, [x0, #0x18]
cbnz	x0, loc_1d4d8b6cc ; ⤵ 0x1c
mov	x0, x19
bl	_objc_msgSend$_newPropertyAnimator
ldr	x8, [x19, #0x18]
str	x0, [x19, #0x18]
ldr	x0, [x19, #0x18]
0x1d4d8b6cc:  ; loc_1d4d8b6cc
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8b6e4 ; ⤵ 0x8
brk	#0xc471
0x1d4d8b6e4:  ; loc_1d4d8b6e4
-[CCUIContentModuleDetailAnimationController performTransition:]:
sub	sp, sp, #0x120
stp	d9, d8, [sp, #0xc0]
stp	x26, x25, [sp, #0xd0]
stp	x24, x23, [sp, #0xe0]
stp	x22, x21, [sp, #0xf0]
stp	x20, x19, [sp, #0x100]
stp	fp, lr, [sp, #0x110]
add	fp, sp, #0x110
mov	x22, x0
mov	x19, x0
mov	x0, x22
bl	_objc_msgSend$_contentModuleContainingViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x590] ; __got._UITransitionContextFromViewControllerKey
ldrb	w9, [x22, #0x10]
adrp	x10, 0x1f3aff000
ldr	x10, [x10, #0x598] ; __got._UITransitionContextToViewControllerKey
cmp	w9, #0
csel	x8, x8, x10, eq
ldr	x2, [x8]
mov	x0, x19
bl	_objc_msgSend$viewControllerForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldrb	w8, [x22, #0x10]
cbz	w8, loc_1d4d8b770 ; ⤵ 0x14
mov	x0, x20
bl	_objc_msgSend$contentContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
b	loc_1d4d8b77c ; ⤵ 0x10
0x1d4d8b770:  ; loc_1d4d8b770
mov	x0, x21
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d8b77c:  ; loc_1d4d8b77c
mov	x24, x0
ldrb	w8, [x22, #0x10]
cbz	w8, loc_1d4d8b798 ; ⤵ 0x14
mov	x0, x21
bl	_objc_msgSend$view
bl	_objc_claimAutoreleasedReturnValue_stub
b	loc_1d4d8b7a4 ; ⤵ 0x10
0x1d4d8b798:  ; loc_1d4d8b798
mov	x0, x20
bl	_objc_msgSend$contentContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d8b7a4:  ; loc_1d4d8b7a4
mov	x8, x0
adrp	x9, 0x1f3b09000
ldr	x25, [x9, #0xdf8] ; UIView
sub	x9, fp, #0x80
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x9
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
stur	x16, [fp, #-0x80]
adrp	x10, 0x1d4d91000
ldr	d8, [x10, #0x878]
stur	d8, [fp, #-0x78]
add	x9, x9, #0x10
adrp	x16, 0x1d4d8b000
add	x16, x16, #0x9a8 ; ___64-[CCUIContentModuleDetailAnimationController performTransition:]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0x748 ; data_1f3aff748 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [fp, #-0x70]
mov	x23, x0
stur	x0, [fp, #-0x60]
mov	x24, x0
stur	x0, [fp, #-0x58]
sub	x2, fp, #0x80
mov	x0, x25
bl	_objc_msgSend$performWithoutAnimation:
mov	x0, x20
bl	_objc_msgSend$isExpanded
tbnz	w0, #0, loc_1d4d8b870 ; ⤵ 0x50
ldrb	w8, [x22, #0x10]
cbz	w8, loc_1d4d8b850 ; ⤵ 0x28
adrp	x8, 0x1828db000
add	x1, x8, #0x223 ; willPresentViewController:
mov	x0, x20
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d8b870 ; ⤵ 0x34
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$willPresentViewController:
b	loc_1d4d8b870 ; ⤵ 0x24
0x1d4d8b850:  ; loc_1d4d8b850
adrp	x8, 0x18259a000
add	x1, x8, #0x1d8 ; willDismissViewController:
mov	x0, x20
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d8b870 ; ⤵ 0x10
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$willDismissViewController:
0x1d4d8b870:  ; loc_1d4d8b870
fmov	d0, #1.00000000
mov	x0, x23
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4e8] ; __got._CGAffineTransformIdentity
ldp	q0, q1, [x8]
stp	q0, q1, [sp, #0x60]
ldr	q0, [x8, #0x20]
str	q0, [sp, #0x80]
add	x2, sp, #0x60
mov	x0, x23
bl	_objc_msgSend$setTransform:
movi	d0, #0
mov	x0, x24
bl	_objc_msgSend$setAlpha:
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8c8] ; "\x9a\x99\x99\x99\x99\x99\xe9?\xcd\xcc\xcc\xcc\xcc\xcc\xe8?"
add	x8, sp, #0x30
fmov	d1, d0
bl	_CGAffineTransformMakeScale_stub
add	x2, sp, #0x30
mov	x0, x24
bl	_objc_msgSend$setTransform:
ldrb	w8, [x22, #0x10]
cbz	w8, loc_1d4d8b940 ; ⤵ 0x70
mov	x0, x22
bl	_objc_msgSend$propertyAnimator
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
str	d8, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d8b000
add	x16, x16, #0xa30 ; ___64-[CCUIContentModuleDetailAnimationController performTransition:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x860 ; data_1f3aff860 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x22
bl	_objc_msgSend$addCompletion:
ldr	x22, [sp, #0x28]
b	loc_1d4d8b960 ; ⤵ 0x24
0x1d4d8b940:  ; loc_1d4d8b940
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x5a0] ; __got._UITransitionContextToViewKey
ldr	x2, [x8]
mov	x0, x19
bl	_objc_msgSend$viewForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
bl	_objc_msgSend$removeFromSuperview
0x1d4d8b960:  ; loc_1d4d8b960
ldur	x8, [fp, #-0x58]
ldur	x8, [fp, #-0x60]
ldp	fp, lr, [sp, #0x110]
ldp	x20, x19, [sp, #0x100]
ldp	x22, x21, [sp, #0xf0]
ldp	x24, x23, [sp, #0xe0]
ldp	x26, x25, [sp, #0xd0]
ldp	d9, d8, [sp, #0xc0]
add	sp, sp, #0x120
retab
___64-[CCUIContentModuleDetailAnimationController performTransition:]_block_invoke:
sub	sp, sp, #0x80
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x19, x0
ldr	x0, [x0, #0x20]
movi	d0, #0
bl	_objc_msgSend$setAlpha:
ldr	x20, [x19, #0x20]
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8c8] ; "\x9a\x99\x99\x99\x99\x99\xe9?\xcd\xcc\xcc\xcc\xcc\xcc\xe8?"
add	x8, sp, #0x30
fmov	d1, d0
bl	_CGAffineTransformMakeScale_stub
add	x2, sp, #0x30
mov	x0, x20
bl	_objc_msgSend$setTransform:
ldr	x0, [x19, #0x28]
fmov	d0, #1.00000000
bl	_objc_msgSend$setAlpha:
ldr	x0, [x19, #0x28]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4e8] ; __got._CGAffineTransformIdentity
ldp	q0, q1, [x8]
stp	q0, q1, [sp]
ldr	q0, [x8, #0x20]
str	q0, [sp, #0x20]
mov	x2, sp
bl	_objc_msgSend$setTransform:
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
add	sp, sp, #0x80
retab
___64-[CCUIContentModuleDetailAnimationController performTransition:]_block_invoke_2:
sub	sp, sp, #0x40
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
ldr	x0, [x0, #0x20]
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4e8] ; __got._CGAffineTransformIdentity
ldp	q0, q1, [x8]
stp	q0, q1, [sp]
ldr	q0, [x8, #0x20]
str	q0, [sp, #0x20]
mov	x2, sp
bl	_objc_msgSend$setTransform:
ldp	fp, lr, [sp, #0x30]
add	sp, sp, #0x40
retab
-[CCUIContentModuleDetailAnimationController animateTransition:]:
sub	sp, sp, #0xa0
stp	d9, d8, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x21, x0
mov	x19, x0
bl	_objc_msgSend$isAnimated
cbz	w0, loc_1d4d8bb80 ; ⤵ 0xe4
mov	x0, x21
bl	_objc_msgSend$propertyAnimator
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
add	x8, sp, #0x30
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x30]
adrp	x9, 0x1d4d91000
ldr	d8, [x9, #0x878]
str	d8, [sp, #0x38]
add	x8, x8, #0x10
adrp	x16, 0x1d4d8b000
add	x16, x16, #0xba8 ; ___64-[CCUIContentModuleDetailAnimationController animateTransition:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x748 ; data_1f3aff748 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x40]
str	x21, [sp, #0x50]
mov	x21, x0
str	x0, [sp, #0x58]
add	x2, sp, #0x30
mov	x0, x20
bl	_objc_msgSend$addAnimations:
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
str	d8, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d8b000
add	x16, x16, #0xbb4 ; ___64-[CCUIContentModuleDetailAnimationController animateTransition:]_block_invoke_2
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x860 ; data_1f3aff860 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x0, [sp, #0x28]
add	x2, sp, #0x8
mov	x0, x20
bl	_objc_msgSend$addCompletion:
mov	x0, x20
bl	_objc_msgSend$startAnimation
ldr	x8, [sp, #0x28]
ldr	x8, [sp, #0x58]
b	loc_1d4d8bb8c ; ⤵ 0x10
0x1d4d8bb80:  ; loc_1d4d8bb80
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$completeTransition:
0x1d4d8bb8c:  ; loc_1d4d8bb8c
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	d9, d8, [sp, #0x60]
add	sp, sp, #0xa0
retab
___64-[CCUIContentModuleDetailAnimationController animateTransition:]_block_invoke:
ldp	x8, x2, [x0, #0x20]
mov	x0, x8
b	_objc_msgSend$performTransition:
___64-[CCUIContentModuleDetailAnimationController animateTransition:]_block_invoke_2:
ldr	x0, [x0, #0x20]
cmp	x1, #0
cset	w2, eq
b	_objc_msgSend$completeTransition:
-[CCUIContentModuleDetailAnimationController transitionDuration:]:
movi	d0, #0
ret
-[CCUIContentModuleDetailAnimationController animationEnded:]:
ldr	x1, [x0, #0x18]
str	xzr, [x0, #0x18]
-[CCUIContentModuleDetailAnimationController _newPropertyAnimator]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x38] ; UIViewPropertyAnimator
bl	_objc_alloc_stub
adrp	x8, 0x1d4d91000
ldr	d1, [x8, #0x758]
fmov	d0, #0.50000000
mov	x2, #0
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8bc14 ; ⤵ 0x8
brk	#0xc471
0x1d4d8bc14:  ; loc_1d4d8bc14
b	_objc_msgSend$initWithDuration:dampingRatio:animations:
-[CCUIContentModuleDetailAnimationController _contentModuleContainingViewController]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
ldr	x8, [x0, #0x8]
mov	x19, x0
cbz	x0, loc_1d4d8bc7c ; ⤵ 0x44
adrp	x8, 0x182533000
add	x20, x8, #0xa41 ; definesContentModuleContainer
0x1d4d8bc44:  ; loc_1d4d8bc44
mov	x0, x19
mov	x1, x20
bl	_objc_opt_respondsToSelector_stub
tbz	w0, #0, loc_1d4d8bc60 ; ⤵ 0x10
mov	x0, x19
bl	_objc_msgSend$definesContentModuleContainer
tbnz	w0, #0, loc_1d4d8bc7c ; ⤵ 0x20
0x1d4d8bc60:  ; loc_1d4d8bc60
mov	x0, x19
bl	_objc_msgSend$parentViewController
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x19, x21
cbnz	x21, loc_1d4d8bc44 ; ⤴ -0x34
0x1d4d8bc7c:  ; loc_1d4d8bc7c
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8bc9c ; ⤵ 0x8
brk	#0xc471
0x1d4d8bc9c:  ; loc_1d4d8bc9c
-[CCUIContentModuleDetailAnimationController isPresenting]:
ldrb	w0, [x0, #0x10]
ret
-[CCUIContentModuleDetailAnimationController .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
add	x0, x0, #0x18
mov	x1, #0
bl	j__objc_storeStrong
add	x0, x19, #0x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8bce8 ; ⤵ 0x8
brk	#0xc471
0x1d4d8bce8:  ; loc_1d4d8bce8
b	j__objc_storeStrong
_NSStringFromCCUIBaseSliderViewBehaviorIdentifier:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
cmp	x0, #0x3
b.hs	loc_1d4d8bd14 ; ⤵ 0x14
adrp	x8, 0x1f3aff000
add	x8, x8, #0xb98 ; _ptr."Undefined"
ldr	x0, [x8, x0, lsl #0x3]
b	loc_1d4d8bd34 ; ⤵ 0x24
0x1d4d8bd14:  ; loc_1d4d8bd14
adrp	x8, 0x1f3b09000
ldr	x8, [x8, #0xef8] ; NSString
str	x0, [sp]
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xab0 ; "<unknown: %lu>"
mov	x0, x8
bl	_objc_msgSend$stringWithFormat:
bl	_objc_claimAutoreleasedReturnValue_stub
0x1d4d8bd34:  ; loc_1d4d8bd34
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8bd4c ; ⤵ 0x8
brk	#0xc471
0x1d4d8bd4c:  ; loc_1d4d8bd4c
-[CCUIBaseSliderView initWithFrame:]:
sub	sp, sp, #0xb0
stp	d11, d10, [sp, #0x40]
stp	d9, d8, [sp, #0x50]
stp	x26, x25, [sp, #0x60]
stp	x24, x23, [sp, #0x70]
stp	x22, x21, [sp, #0x80]
stp	x20, x19, [sp, #0x90]
stp	fp, lr, [sp, #0xa0]
add	fp, sp, #0xa0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x128] ; CCUIBaseSliderView
stp	x0, x8, [sp, #0x30]
adrp	x8, 0x1828df000
add	x1, x8, #0xd23 ; initWithFrame:
add	x0, sp, #0x30
bl	_objc_msgSendSuper2_stub
mov	x19, x0
cbz	x0, loc_1d4d8c09c ; ⤵ 0x304
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc5c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphVisible
mov	w20, #0x1
strb	w20, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc60] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphScale
mov	x9, #0x3ff0000000000000  ;= 1
str	x9, [x19, x8]
adrp	x8, 0x1f3aff000
add	x8, x8, #0x990 ; _kCCUIGlyphPackageViewStateDefault
ldr	x1, [x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc64] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphState
add	x0, x19, x8
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc68] ; _OBJC_IVAR_$_CCUIBaseSliderView._valueVisible
strb	w20, [x19, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc6c] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentStretchAmount
mov	x9, #0xbff0000000000000  ;= -1
str	x9, [x19, x8]
mov	x0, x19
bl	_objc_msgSend$bounds
fmov	d10, d0
fmov	d11, d1
fmov	d8, d2
fmov	d9, d3
adrp	x23, 0x1f3b0a000
ldr	x0, [x23, #0x40] ; _CCUIBaseSliderContentView
bl	_objc_alloc_stub
fmov	d0, d10
fmov	d1, d11
fmov	d2, d8
fmov	d3, d9
bl	_objc_msgSend$initWithFrame:
mov	x20, x0
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
mov	x0, x20
mov	x2, x19
bl	_objc_msgSend$setContainingSliderView:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc70] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticBackgroundContentView
add	x0, x19, x8
mov	x1, x20
bl	j__objc_storeStrong
mov	x0, x19
mov	x2, x20
bl	_objc_msgSend$addSubview:
ldr	x0, [x23, #0x40]
bl	_objc_alloc_stub
fmov	d0, d10
fmov	d1, d11
fmov	d2, d8
fmov	d3, d9
bl	_objc_msgSend$initWithFrame:
mov	x21, x0
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
mov	x0, x21
mov	x2, x19
bl	_objc_msgSend$setContainingSliderView:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc74] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentView
add	x0, x19, x8
mov	x1, x21
bl	j__objc_storeStrong
mov	x0, x19
mov	x2, x21
bl	_objc_msgSend$addSubview:
ldr	x0, [x23, #0x40]
bl	_objc_alloc_stub
fmov	d0, d10
fmov	d1, d11
fmov	d2, d8
fmov	d3, d9
bl	_objc_msgSend$initWithFrame:
mov	x22, x0
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
mov	x0, x22
mov	x2, x19
bl	_objc_msgSend$setContainingSliderView:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc78] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentBoundaryView
add	x0, x19, x8
mov	x1, x22
bl	j__objc_storeStrong
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$addSubview:
ldr	x0, [x23, #0x40]
bl	_objc_alloc_stub
fmov	d0, d10
fmov	d1, d11
fmov	d2, d8
fmov	d3, d9
bl	_objc_msgSend$initWithFrame:
mov	x23, x0
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
mov	x0, x23
mov	x2, x19
bl	_objc_msgSend$setContainingSliderView:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc7c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphContainerView
add	x0, x19, x8
mov	x1, x23
bl	j__objc_storeStrong
mov	x0, x22
mov	x2, x23
bl	_objc_msgSend$addSubview:
mov	x0, x19
mov	w2, #0x1
bl	_objc_msgSend$setUsesBuiltInBackgroundView:
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x48] ; _UIFluidSliderInteractionConfiguration
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$configurationWithTrackSize:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x24, x0
mov	w2, #0x1
bl	_objc_msgSend$setPreferredInputMethods:
add	x0, sp, #0x28
mov	x1, x19
bl	_objc_initWeak_stub
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x50] ; _UIFluidSliderInteraction
bl	_objc_alloc_stub
mov	x26, x0
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x9, x8, #0x10
adrp	x16, 0x1d4d8c000
add	x16, x16, #0xec ; ___36-[CCUIBaseSliderView initWithFrame:]_block_invoke
pacia	x16, x9
adrp	x9, 0x1f3aff000
add	x9, x9, #0xb50 ; data_1f3affb50 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x9, [sp, #0x10]
add	x25, x8, #0x20
add	x1, sp, #0x28
mov	x0, x25
bl	_objc_copyWeak_stub
mov	x3, sp
mov	x0, x26
mov	x2, x24
bl	_objc_msgSend$initWithConfiguration:handler:
adrp	x8, 0x1e90d0000
ldrsw	x26, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x8, [x19, x26]
str	x0, [x19, x26]
mov	x0, x19
bl	_objc_msgSend$shouldAlwaysEnableButtonElasticity
cbz	w0, loc_1d4d8c05c ; ⤵ 0x30
adrp	x0, 0x1d4d92000
add	x0, x0, #0xf4 ; "SpringBoard"
adrp	x1, 0x1d4d92000
add	x1, x1, #0x100 ; "ButtonInteraction"
bl	__os_feature_enabled_impl_stub
ldr	x8, [x19, x26]
cmp	w0, #0
mov	w9, #0x1
cinc	x2, x9, ne
mov	x0, x8
bl	_objc_msgSend$_setElasticity:
0x1d4d8c05c:  ; loc_1d4d8c05c
ldr	x2, [x19, x26]
mov	x0, x19
bl	_objc_msgSend$addInteraction:
mov	x0, x19
bl	_objc_msgSend$_configurePanGestureRecognizer
mov	x0, x19
bl	_objc_msgSend$_configureButtonInteraction
mov	x0, x25
bl	_objc_destroyWeak_stub
add	x0, sp, #0x28
bl	_objc_destroyWeak_stub
0x1d4d8c09c:  ; loc_1d4d8c09c
mov	x0, x19
ldp	fp, lr, [sp, #0xa0]
ldp	x20, x19, [sp, #0x90]
ldp	x22, x21, [sp, #0x80]
ldp	x24, x23, [sp, #0x70]
ldp	x26, x25, [sp, #0x60]
ldp	d9, d8, [sp, #0x50]
ldp	d11, d10, [sp, #0x40]
add	sp, sp, #0xb0
retab
b	loc_1d4d8c0d0 ; ⤵ 0xc
mov	x19, x0
b	loc_1d4d8c0dc ; ⤵ 0x10
0x1d4d8c0d0:  ; loc_1d4d8c0d0
mov	x19, x0
mov	x0, x25
bl	_objc_destroyWeak_stub
0x1d4d8c0dc:  ; loc_1d4d8c0dc
add	x0, sp, #0x28
bl	_objc_destroyWeak_stub
mov	x0, x19
bl	__Unwind_Resume_stub
___36-[CCUIBaseSliderView initWithFrame:]_block_invoke:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
add	x19, x0, #0x20
mov	x20, x0
mov	x0, x19
bl	_objc_loadWeakRetained_stub
str	x0, [sp, #0x8]
mov	x2, x20
bl	_objc_msgSend$_handleFluidSliderInteractionUpdate:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8c144 ; ⤵ 0x8
brk	#0xc471
0x1d4d8c144:  ; loc_1d4d8c144
-[CCUIBaseSliderView setValue:]:
mov	w2, #0x1
b	_objc_msgSend$setValue:animated:
-[CCUIBaseSliderView setValue:animated:]:
sub	sp, sp, #0xa0
stp	d9, d8, [sp, #0x60]
stp	x22, x21, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
fcvt	d0, s0
fmov	d1, #1.00000000
fminnm	d0, d0, d1
movi	d1, #0
fmaxnm	d0, d0, d1
fcvt	s9, d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc84] ; _OBJC_IVAR_$_CCUIBaseSliderView._value
ldr	s0, [x0, x8]
fcmp	s0, s9
b.eq	loc_1d4d8c2a4 ; ⤵ 0x110
mov	x20, x2
mov	x19, x0
str	s9, [x0, x8]
fcvt	d8, s9
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
bl	_objc_msgSend$value
fmov	d1, d0
fmov	d0, d8
bl	_BSFloatEqualToFloat_stub
tbnz	w0, #0, loc_1d4d8c2a4 ; ⤵ 0xe0
cbz	w20, loc_1d4d8c248 ; ⤵ 0x80
adrp	x8, 0x1f3b09000
ldr	x20, [x8, #0xe78] ; CCUIContentModuleContext
mov	x0, x19
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
add	x8, sp, #0x30
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x30]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x38]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0xb78 ; data_1f3affb78 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d8c000
add	x16, x16, #0x2bc ; ___40-[CCUIBaseSliderView setValue:animated:]_block_invoke
pacia	x16, x8
stp	x16, x9, [sp, #0x40]
str	x19, [sp, #0x50]
str	s9, [sp, #0x58]
add	x3, sp, #0x30
mov	x0, x20
mov	x2, x21
bl	_objc_msgSend$performWithoutAnimationWhileHiddenInWindow:actions:
b	loc_1d4d8c2a4 ; ⤵ 0x60
0x1d4d8c248:  ; loc_1d4d8c248
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
mov	x8, sp
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x8]
add	x8, x8, #0x10
adrp	x9, 0x1f3aff000
add	x9, x9, #0xb78 ; data_1f3affb78 (ControlCenterUIKit/__DATA_CONST.__const)
adrp	x16, 0x1d4d8c000
add	x16, x16, #0x2dc ; ___40-[CCUIBaseSliderView setValue:animated:]_block_invoke_2
pacia	x16, x8
stp	x16, x9, [sp, #0x10]
str	x19, [sp, #0x20]
str	s9, [sp, #0x28]
mov	x2, sp
bl	_objc_msgSend$performWithoutAnimation:
0x1d4d8c2a4:  ; loc_1d4d8c2a4
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	x22, x21, [sp, #0x70]
ldp	d9, d8, [sp, #0x60]
add	sp, sp, #0xa0
retab
___40-[CCUIBaseSliderView setValue:animated:]_block_invoke:
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x8, [x8, x9]
ldr	s0, [x0, #0x28]
fcvt	d0, s0
mov	x0, x8
b	_objc_msgSend$setValue:
___40-[CCUIBaseSliderView setValue:animated:]_block_invoke_2:
ldr	x8, [x0, #0x20]
adrp	x9, 0x1e90d0000
ldrsw	x9, [x9, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x8, [x8, x9]
ldr	s0, [x0, #0x28]
fcvt	d0, s0
mov	x0, x8
b	_objc_msgSend$setValue:
-[CCUIBaseSliderView presentationValue]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc88] ; _OBJC_IVAR_$_CCUIBaseSliderView._lastInteractionUpdate
ldr	x8, [x0, x8]
cbz	x8, loc_1d4d8c32c ; ⤵ 0x18
mov	x0, x8
bl	_objc_msgSend$value
fcvt	s0, d0
ldp	fp, lr, [sp], #0x10
retab
0x1d4d8c32c:  ; loc_1d4d8c32c
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8c340 ; ⤵ 0x8
brk	#0xc471
0x1d4d8c340:  ; loc_1d4d8c340
b	_objc_msgSend$value
-[CCUIBaseSliderView setUsesBuiltInBackgroundView:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc8c] ; _OBJC_IVAR_$_CCUIBaseSliderView._usesBuiltInBackgroundView
ldrb	w9, [x0, x8]
cmp	w9, w2
b.eq	loc_1d4d8c428 ; ⤵ 0xc0
mov	x20, x2
mov	x19, x0
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc90] ; _OBJC_IVAR_$_CCUIBaseSliderView._backgroundView
ldr	x0, [x0, x22]
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x19, x22]
str	xzr, [x19, x22]
cbz	w20, loc_1d4d8c428 ; ⤵ 0x94
mov	x0, x19
bl	_objc_msgSend$createBackgroundView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$elasticContentBoundaryView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x2, x20
mov	x3, #0
bl	_objc_msgSend$insertSubview:atIndex:
mov	x0, x19
bl	_objc_msgSend$elasticContentBoundaryView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$bounds
mov	x0, x20
bl	_objc_msgSend$setFrame:
mov	x0, x19
bl	_objc_msgSend$continuousSliderCornerRadius
mov	x0, x20
bl	_objc_msgSend$_setContinuousCornerRadius:
ldr	x8, [x19, x22]
str	x20, [x19, x22]
mov	x0, x19
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8c424 ; ⤵ 0x8
brk	#0xc471
0x1d4d8c424:  ; loc_1d4d8c424
b	_objc_msgSend$_updateBackgroundViewAppearance
0x1d4d8c428:  ; loc_1d4d8c428
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUIBaseSliderView setContinuousSliderCornerRadius:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc94] ; _OBJC_IVAR_$_CCUIBaseSliderView._continuousSliderCornerRadius
str	d0, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc90] ; _OBJC_IVAR_$_CCUIBaseSliderView._backgroundView
ldr	x0, [x0, x8]
b	_objc_msgSend$_setContinuousCornerRadius:
-[CCUIBaseSliderView setGlyphVisible:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc5c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphVisible
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d8c46c ; ⤵ 0x8
ret
0x1d4d8c46c:  ; loc_1d4d8c46c
strb	w2, [x0, x8]
b	_objc_msgSend$setNeedsLayout
-[CCUIBaseSliderView setGlyphScale:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc60] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphScale
ldr	d1, [x0, x8]
fcmp	d1, d0
b.eq	loc_1d4d8c490 ; ⤵ 0xc
str	d0, [x0, x8]
b	_objc_msgSend$setNeedsLayout
0x1d4d8c490:  ; loc_1d4d8c490
ret
-[CCUIBaseSliderView setInoperative:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc98] ; _OBJC_IVAR_$_CCUIBaseSliderView._inoperative
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d8c4c4 ; ⤵ 0x10
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
0x1d4d8c4c4:  ; loc_1d4d8c4c4
mov	x19, x0
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
bl	_objc_msgSend$setLocked:
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8c4f8 ; ⤵ 0x8
brk	#0xc471
0x1d4d8c4f8:  ; loc_1d4d8c4f8
b	_objc_msgSend$_updateHasInoperativeAppearance
-[CCUIBaseSliderView setValueVisible:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc68] ; _OBJC_IVAR_$_CCUIBaseSliderView._valueVisible
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d8c514 ; ⤵ 0x8
ret
0x1d4d8c514:  ; loc_1d4d8c514
strb	w2, [x0, x8]
b	_objc_msgSend$_updateHasInoperativeAppearance
-[CCUIBaseSliderView setEnabled:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x2
mov	x19, x0
bl	_objc_msgSend$isEnabled
mov	x21, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x128] ; CCUIBaseSliderView
stp	x19, x8, [sp]
adrp	x8, 0x1821a9000
add	x1, x8, #0x6a3 ; setEnabled:
mov	x0, sp
mov	x2, x20
bl	_objc_msgSendSuper2_stub
cmp	w21, w20
b.eq	loc_1d4d8c57c ; ⤵ 0x14
mov	x0, x19
bl	_objc_msgSend$_updateInteractionEnabled
mov	x0, x19
bl	_objc_msgSend$_updateHasInoperativeAppearance
0x1d4d8c57c:  ; loc_1d4d8c57c
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIBaseSliderView setUserInteractionEnabled:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x128] ; CCUIBaseSliderView
stp	x0, x8, [sp]
adrp	x8, 0x181a2a000
add	x1, x8, #0x7a3 ; setUserInteractionEnabled:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$_updateInteractionEnabled
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[CCUIBaseSliderView layoutSubviews]:
sub	sp, sp, #0xe0
stp	d11, d10, [sp, #0x70]
stp	d9, d8, [sp, #0x80]
stp	x26, x25, [sp, #0x90]
stp	x24, x23, [sp, #0xa0]
stp	x22, x21, [sp, #0xb0]
stp	x20, x19, [sp, #0xc0]
stp	fp, lr, [sp, #0xd0]
add	fp, sp, #0xd0
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x128] ; CCUIBaseSliderView
stp	x0, x8, [sp, #0x60]
adrp	x8, 0x182748000
add	x1, x8, #0xa3 ; layoutSubviews
add	x0, sp, #0x60
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$bounds
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc9c] ; _OBJC_IVAR_$_CCUIBaseSliderView._sizeForValidConfiguration
add	x8, x19, x8
ldp	d0, d1, [x8]
fcmp	d0, d2
fccmp	d1, d3, #0, eq
b.eq	loc_1d4d8c6d8 ; ⤵ 0x94
fmov	d9, d2
fmov	d8, d3
stp	d2, d3, [x8]
mov	x0, x19
bl	_objc_msgSend$_effectiveStretchAmount
fmov	d10, d0
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x19, x22]
bl	_objc_msgSend$configuration
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$trackSize
fcmp	d9, d0
cset	w8, ne
fcmp	d8, d1
cset	w9, ne
orr	w24, w8, w9
ldr	x0, [x19, x22]
bl	_objc_msgSend$configuration
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, d9
fmov	d1, d8
bl	_objc_msgSend$copyWithTrackSize:
mov	x21, x0
mov	x0, x21
fmov	d0, d10
bl	_objc_msgSend$setStretchAmount:
ldr	x0, [x19, x22]
mov	x2, x21
bl	_objc_msgSend$setConfiguration:
b	loc_1d4d8c6dc ; ⤵ 0x8
0x1d4d8c6d8:  ; loc_1d4d8c6d8
mov	w24, #0
0x1d4d8c6dc:  ; loc_1d4d8c6dc
mov	x0, x19
bl	_objc_msgSend$bounds
bl	_UIRectGetCenter_stub
fmov	d8, d0
fmov	d9, d1
mov	x0, x19
bl	_objc_msgSend$elasticBackgroundContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
bl	_objc_msgSend$elasticContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$setCenter:
mov	x0, x21
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$setCenter:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc5c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphVisible
ldrb	w8, [x19, x8]
cmp	w8, #0
fmov	d0, #1.00000000
movi	d1, #0
fcsel	d8, d1, d0, eq
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xca0] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphImageView
ldr	x0, [x19, x22]
adrp	x26, 0x1e90d0000
adrp	x25, 0x1e90d0000
cbz	x0, loc_1d4d8c830 ; ⤵ 0xd0
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
movi	v0.2d, #0
stp	q0, q0, [sp, #0x40]
str	q0, [sp, #0x30]
ldrsw	x8, [x26, #0xc60]
ldr	d0, [x19, x8]
fmov	d1, #-1.00000000
fadd	d1, d0, d1
fabs	d1, d1
mov	x8, #0x3cb0000000000000  ;= 2.22045e-16
fmov	d2, x8
fcmp	d1, d2
b.pl	loc_1d4d8c7b8 ; ⤵ 0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4e8] ; __got._CGAffineTransformIdentity
ldp	q0, q1, [x8]
stp	q0, q1, [sp, #0x30]
ldr	q0, [x8, #0x20]
str	q0, [sp, #0x50]
b	loc_1d4d8c7c4 ; ⤵ 0x10
0x1d4d8c7b8:  ; loc_1d4d8c7b8
add	x8, sp, #0x30
fmov	d1, d0
bl	_CGAffineTransformMakeScale_stub
0x1d4d8c7c4:  ; loc_1d4d8c7c4
ldr	x0, [x19, x22]
ldp	q0, q1, [sp, #0x30]
stp	q0, q1, [sp]
ldr	q0, [sp, #0x50]
str	q0, [sp, #0x20]
mov	x2, sp
bl	_objc_msgSend$setTransform:
ldrsw	x8, [x25, #0xca4]
ldr	x22, [x19, x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe40] ; UIImageView
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x1, x23
bl	__BSSafeCast_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldp	q0, q1, [sp, #0x30]
stp	q0, q1, [sp]
ldr	q0, [sp, #0x50]
str	q0, [sp, #0x20]
mov	x2, sp
bl	_objc_msgSend$setTransform:
0x1d4d8c830:  ; loc_1d4d8c830
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xca8] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageView
ldr	x0, [x19, x22]
cbz	x0, loc_1d4d8c89c ; ⤵ 0x60
fmov	d0, d8
bl	_objc_msgSend$setAlpha:
ldr	x0, [x19, x22]
ldrsw	x26, [x26, #0xc60]
ldr	d0, [x19, x26]
bl	_objc_msgSend$setScale:
ldrsw	x25, [x25, #0xca4]
ldr	x22, [x19, x25]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x1, x23
bl	__BSSafeCast_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
ldr	d0, [x19, x26]
bl	_objc_msgSend$setScale:
b	loc_1d4d8c8a0 ; ⤵ 0x8
0x1d4d8c89c:  ; loc_1d4d8c89c
ldrsw	x25, [x25, #0xca4]
0x1d4d8c8a0:  ; loc_1d4d8c8a0
ldr	x0, [x19, x25]
fmov	d0, d8
bl	_objc_msgSend$ccui_setCompensationAlpha:
tbnz	w24, #0, loc_1d4d8c8b8 ; ⤵ 0xc
mov	x0, x19
bl	_objc_msgSend$layoutElasticContentViews
0x1d4d8c8b8:  ; loc_1d4d8c8b8
ldp	fp, lr, [sp, #0xd0]
ldp	x20, x19, [sp, #0xc0]
ldp	x22, x21, [sp, #0xb0]
ldp	x24, x23, [sp, #0xa0]
ldp	x26, x25, [sp, #0x90]
ldp	d9, d8, [sp, #0x80]
ldp	d11, d10, [sp, #0x70]
add	sp, sp, #0xe0
retab
-[CCUIBaseSliderView _layoutElasticContentContainers]:
sub	sp, sp, #0xa0
stp	d11, d10, [sp, #0x60]
stp	d9, d8, [sp, #0x70]
stp	x20, x19, [sp, #0x80]
stp	fp, lr, [sp, #0x90]
add	fp, sp, #0x90
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4e8] ; __got._CGAffineTransformIdentity
ldp	q0, q1, [x8]
stp	q0, q1, [sp, #0x30]
ldr	q0, [x8, #0x20]
str	q0, [sp, #0x50]
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xc88] ; _OBJC_IVAR_$_CCUIBaseSliderView._lastInteractionUpdate
ldr	x0, [x19, x20]
cbz	x0, loc_1d4d8c960 ; ⤵ 0x2c
bl	_objc_msgSend$trackBounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
ldr	x0, [x19, x20]
cbz	x0, loc_1d4d8c96c ; ⤵ 0x1c
mov	x8, sp
bl	_objc_msgSend$trackTransform
b	loc_1d4d8c978 ; ⤵ 0x1c
0x1d4d8c960:  ; loc_1d4d8c960
fmov	d10, d2
fmov	d11, d3
b	loc_1d4d8c988 ; ⤵ 0x20
0x1d4d8c96c:  ; loc_1d4d8c96c
movi	v0.2d, #0
stp	q0, q0, [sp, #0x10]
str	q0, [sp]
0x1d4d8c978:  ; loc_1d4d8c978
ldp	q0, q1, [sp]
stp	q0, q1, [sp, #0x30]
ldr	q0, [sp, #0x20]
str	q0, [sp, #0x50]
0x1d4d8c988:  ; loc_1d4d8c988
mov	x0, x19
bl	_objc_msgSend$elasticBackgroundContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setBounds:
ldp	q0, q1, [sp, #0x30]
stp	q0, q1, [sp]
ldr	q0, [sp, #0x50]
str	q0, [sp, #0x20]
mov	x2, sp
mov	x0, x20
bl	_objc_msgSend$setTransform:
mov	x0, x19
bl	_objc_msgSend$elasticContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setBounds:
ldp	q0, q1, [sp, #0x30]
stp	q0, q1, [sp]
ldr	q0, [sp, #0x50]
str	q0, [sp, #0x20]
mov	x2, sp
mov	x0, x19
bl	_objc_msgSend$setTransform:
ldp	fp, lr, [sp, #0x90]
ldp	x20, x19, [sp, #0x80]
ldp	d9, d8, [sp, #0x70]
ldp	d11, d10, [sp, #0x60]
add	sp, sp, #0xa0
retab
-[CCUIBaseSliderView layoutElasticContentViews]:
stp	d11, d10, [sp, #-0x40]!
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
bl	_objc_msgSend$elasticContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
fmov	d8, d0
fmov	d9, d1
fmov	d10, d2
fmov	d11, d3
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc78] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentBoundaryView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc7c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphContainerView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc90] ; _OBJC_IVAR_$_CCUIBaseSliderView._backgroundView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
fmov	d2, d10
fmov	d3, d11
bl	_objc_msgSend$setFrame:
mov	x0, x19
bl	_objc_msgSend$glyphCenter
fmov	d8, d0
fmov	d9, d1
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca0] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphImageView
ldr	x0, [x19, x8]
bl	_objc_msgSend$setCenter:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca8] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
bl	_objc_msgSend$setCenter:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca4] ; _OBJC_IVAR_$_CCUIBaseSliderView._compensatingGlyphView
ldr	x0, [x19, x8]
fmov	d0, d8
fmov	d1, d9
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8cb34 ; ⤵ 0x8
brk	#0xc471
0x1d4d8cb34:  ; loc_1d4d8cb34
b	_objc_msgSend$setCenter:
-[CCUIBaseSliderView isGroupRenderingRequired]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$ccuiSupportsGroupRendering
cbz	w0, loc_1d4d8cb90 ; ⤵ 0x28
mov	x0, x20
bl	_objc_msgSend$punchOutRenderingViews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$count
cmp	x0, #0
cset	w20, ne
b	loc_1d4d8cb94 ; ⤵ 0x8
0x1d4d8cb90:  ; loc_1d4d8cb90
mov	w20, #0
0x1d4d8cb94:  ; loc_1d4d8cb94
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
retab
-[CCUIBaseSliderView punchOutRenderingViews]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
bl	_objc_alloc_stub
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcac] ; _OBJC_IVAR_$_CCUIBaseSliderView._activeGlyphView
ldr	x2, [x19, x8]
str	xzr, [sp]
bl	_objc_msgSend$initWithObjects:
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8cc00 ; ⤵ 0x8
brk	#0xc471
0x1d4d8cc00:  ; loc_1d4d8cc00
-[CCUIBaseSliderView punchOutRootLayers]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$punchOutRenderingViews
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
adrp	x2, 0x1f3b0b000
add	x2, x2, #0xad0 ; "layer"
bl	_objc_msgSend$valueForKey:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8cc54 ; ⤵ 0x8
brk	#0xc471
0x1d4d8cc54:  ; loc_1d4d8cc54
-[CCUIBaseSliderView contentModuleWillTransitionToExpandedContentMode:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcb0] ; _OBJC_IVAR_$_CCUIBaseSliderView._expanded
strb	w2, [x0, x8]
ret
-[CCUIBaseSliderView topLevelBlockingGestureRecognizers]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x8]
bl	_objc_msgSend$isInteractiveWhenUnexpanded
cbz	w0, loc_1d4d8cd00 ; ⤵ 0x68
mov	x0, x19
bl	_objc_msgSend$_panGestureRecognizer
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
str	x0, [sp]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xea0] ; NSArray
mov	x2, sp
mov	w3, #0x1
bl	_objc_msgSend$arrayWithObjects:count:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x19
bl	_objc_msgSend$_additionalTopLevelBlockingGestureRecognizers
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x2, x22
bl	_objc_msgSend$arrayByAddingObjectsFromArray:
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
b	loc_1d4d8cd08 ; ⤵ 0xc
0x1d4d8cd00:  ; loc_1d4d8cd00
adrp	x19, 0x1f3aff000
ldr	x19, [x19, #0x5b0] ; __got.___NSArray0__struct
0x1d4d8cd08:  ; loc_1d4d8cd08
ldr	x8, [sp, #0x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8cd48 ; ⤵ 0x2c
mov	x0, x19
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8cd44 ; ⤵ 0x8
brk	#0xc471
0x1d4d8cd44:  ; loc_1d4d8cd44
0x1d4d8cd48:  ; loc_1d4d8cd48
-[CCUIBaseSliderView viewForTouchContinuation]:
ret
-[CCUIBaseSliderView setShouldIncludeVolumeButtonsInput:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcb4] ; _OBJC_IVAR_$_CCUIBaseSliderView._shouldIncludeVolumeButtonsInput
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d8cd90 ; ⤵ 0x18
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
0x1d4d8cd90:  ; loc_1d4d8cd90
mov	x20, x2
mov	x19, x0
strb	w2, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x22, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x22]
bl	_objc_msgSend$configuration
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$copy
str	x0, [sp, #0x8]
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$preferredInputMethods
and	x8, x0, #0xfffffffffffffffd
cmp	w20, #0
mov	w9, #0x2
csel	x9, x9, xzr, ne
orr	x2, x8, x9
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$setPreferredInputMethods:
ldr	x0, [x19, x22]
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setConfiguration:
mov	x0, x19
bl	_objc_msgSend$_configurePanGestureRecognizer
mov	x0, x19
bl	_objc_msgSend$_configureButtonInteraction
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8ce24 ; ⤵ 0x8
brk	#0xc471
0x1d4d8ce24:  ; loc_1d4d8ce24
-[CCUIBaseSliderView setElasticContentStretchAmount:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc6c] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentStretchAmount
ldr	d1, [x0, x8]
fcmp	d1, d0
b.eq	loc_1d4d8ce54 ; ⤵ 0x1c
str	d0, [x0, x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc9c] ; _OBJC_IVAR_$_CCUIBaseSliderView._sizeForValidConfiguration
fmov	v0.2d, #-1.00000000
str	q0, [x0, x8]
b	_objc_msgSend$setNeedsLayout
0x1d4d8ce54:  ; loc_1d4d8ce54
ret
-[CCUIBaseSliderView presentationLayoutValue]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x20, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc88] ; _OBJC_IVAR_$_CCUIBaseSliderView._lastInteractionUpdate
ldr	x8, [x0, x8]
mov	x19, x0
cbz	x0, loc_1d4d8cec0 ; ⤵ 0x3c
mov	x0, x19
bl	_objc_msgSend$trackBounds
fmov	d8, d2
fmov	d9, d3
mov	x0, x19
bl	_objc_msgSend$barFrame
fcmp	d8, #0.00000000
b.le	loc_1d4d8cec0 ; ⤵ 0x1c
fcmp	d9, #0.00000000
b.le	loc_1d4d8cec0 ; ⤵ 0x14
fcmp	d8, d9
b.le	loc_1d4d8cee4 ; ⤵ 0x30
fdiv	d8, d2, d8
b	loc_1d4d8cecc ; ⤵ 0x10
0x1d4d8cec0:  ; loc_1d4d8cec0
mov	x0, x20
bl	_objc_msgSend$presentationValue
fcvt	d8, s0
0x1d4d8cecc:  ; loc_1d4d8cecc
fmov	d0, d8
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
0x1d4d8cee4:  ; loc_1d4d8cee4
fdiv	d8, d3, d9
b	loc_1d4d8cecc ; ⤴ -0x1c
-[CCUIBaseSliderView shouldIntegralizeContentLayout]:
stp	d9, d8, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
bl	_objc_msgSend$bounds
fmov	d8, d2
fmov	d9, d3
mov	x0, x19
bl	_objc_msgSend$elasticContentView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$bounds
fcmp	d8, d2
cset	w8, eq
fcmp	d9, d3
cset	w9, eq
and	w20, w8, w9
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	d9, d8, [sp], #0x30
retab
-[CCUIBaseSliderView shouldIntegralizeValueLayout]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$shouldIntegralizeContentLayout
cbz	w0, loc_1d4d8cf8c ; ⤵ 0x24
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8cf88 ; ⤵ 0x8
brk	#0xc471
0x1d4d8cf88:  ; loc_1d4d8cf88
b	_objc_msgSend$_isInteractionStable
0x1d4d8cf8c:  ; loc_1d4d8cf8c
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
-[CCUIBaseSliderView applyInoperativeAppearance:]:
b	_objc_msgSend$_updateBackgroundViewAppearance
-[CCUIBaseSliderView createBackgroundView]:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf0] ; CCUIControlCenterMaterialView
b	_objc_msgSend$controlCenterModuleBackgroundMaterial
-[CCUIBaseSliderView setName:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
mov	x1, x0
adrp	x8, 0x1e90d0000
ldrsw	x20, [x8, #0xcb8] ; _OBJC_IVAR_$_CCUIBaseSliderView._name
ldr	x0, [x19, x20]
str	x1, [sp, #0x8]
bl	_BSEqualStrings_stub
tbnz	w0, #0, loc_1d4d8cffc ; ⤵ 0x20
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$copy
ldr	x8, [x19, x20]
str	x0, [x19, x20]
mov	x0, x19
bl	_objc_msgSend$_configureButtonInteraction
0x1d4d8cffc:  ; loc_1d4d8cffc
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d01c ; ⤵ 0x8
brk	#0xc471
0x1d4d8d01c:  ; loc_1d4d8d01c
-[CCUIBaseSliderView shouldProvideBuiltInFeedback]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
b	_objc_msgSend$_feedbackEnabled
-[CCUIBaseSliderView setShouldProvideBuiltInFeedback:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
b	_objc_msgSend$_setFeedbackEnabled:
-[CCUIBaseSliderView shouldScaleWithButtonInput]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
b	_objc_msgSend$_shouldScaleOnIndirectInput
-[CCUIBaseSliderView setShouldScaleWithButtonInput:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
b	_objc_msgSend$_setShouldScaleOnIndirectInput:
-[CCUIBaseSliderView setShouldRelaxVisibilityRequirementForButtonInput:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcbc] ; _OBJC_IVAR_$_CCUIBaseSliderView._shouldRelaxVisibilityRequirementForButtonInput
ldrb	w9, [x0, x8]
cmp	w9, w2
b.ne	loc_1d4d8d078 ; ⤵ 0x8
ret
0x1d4d8d078:  ; loc_1d4d8d078
strb	w2, [x0, x8]
b	_objc_msgSend$_configureButtonInteraction
-[CCUIBaseSliderView shouldAlwaysEnableButtonElasticity]:
mov	w0, #0
ret
-[CCUIBaseSliderView _setActiveGlyphView:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x21, x2
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcac] ; _OBJC_IVAR_$_CCUIBaseSliderView._activeGlyphView
add	x20, x19, x8
ldr	x1, [x20]
str	x0, [sp, #0x8]
bl	_BSEqualObjects_stub
tbnz	w0, #0, loc_1d4d8d16c ; ⤵ 0xa8
mov	x0, x20
mov	x1, x21
bl	j__objc_storeStrong
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$ccuiSupportsGroupRendering
mov	x22, x0
cbz	w22, loc_1d4d8d16c ; ⤵ 0x78
adrp	x8, 0x1e90d0000
ldrsw	x21, [x8, #0xca4] ; _OBJC_IVAR_$_CCUIBaseSliderView._compensatingGlyphView
ldr	x0, [x19, x21]
bl	_objc_msgSend$removeFromSuperview
ldr	x0, [x20]
bl	_objc_msgSend$ccui_punchOutCompensatingCopy
bl	_objc_claimAutoreleasedReturnValue_stub
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x0, [x19, x21]
mov	x2, #0
bl	_objc_msgSend$setAutoresizingMask:
ldr	x0, [x19, x21]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc5c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphVisible
ldrb	w8, [x19, x8]
cmp	w8, #0
fmov	d0, #1.00000000
movi	d1, #0
fcsel	d0, d1, d0, eq
bl	_objc_msgSend$ccui_setCompensationAlpha:
mov	x0, x19
bl	_objc_msgSend$glyphContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x2, [x19, x21]
bl	_objc_msgSend$addSubview:
0x1d4d8d16c:  ; loc_1d4d8d16c
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d190 ; ⤵ 0x8
brk	#0xc471
0x1d4d8d190:  ; loc_1d4d8d190
-[CCUIBaseSliderView setGlyphImage:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc0] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphImage
add	x21, x19, x8
ldr	x8, [x21]
cmp	x8, x0
b.eq	loc_1d4d8d338 ; ⤵ 0x16c
str	x0, [sp, #0x8]
mov	x0, x21
mov	x1, x20
bl	j__objc_storeStrong
ldr	x8, [x21]
adrp	x9, 0x1e90d0000
ldrsw	x21, [x9, #0xca0] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphImageView
ldr	x0, [x19, x21]
cbz	x8, loc_1d4d8d324 ; ⤵ 0x134
adrp	x22, 0x1f3b09000
cbnz	x0, loc_1d4d8d25c ; ⤵ 0x64
ldr	x0, [x22, #0xe40]
bl	_objc_alloc_stub
adrp	x8, 0x1f3aff000
ldr	x8, [x8, #0x4f8] ; __got._CGRectZero
ldp	d0, d1, [x8]
ldp	d2, d3, [x8, #0x10]
bl	_objc_msgSend$initWithFrame:
ldr	x8, [x19, x21]
str	x0, [x19, x21]
ldr	x0, [x19, x21]
mov	w2, #0x4
bl	_objc_msgSend$setContentMode:
ldr	x0, [x19, x21]
mov	w2, #0
bl	_objc_msgSend$setUserInteractionEnabled:
mov	x0, x19
bl	_objc_msgSend$glyphContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x2, [x19, x21]
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x21]
0x1d4d8d25c:  ; loc_1d4d8d25c
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setImage:
ldr	x0, [x19, x21]
bl	_objc_msgSend$sizeToFit
ldr	x0, [x19, x21]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc5c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphVisible
ldrb	w8, [x19, x8]
cmp	w8, #0
fmov	d0, #1.00000000
movi	d1, #0
fcsel	d0, d1, d0, eq
bl	_objc_msgSend$setAlpha:
ldr	x2, [x19, x21]
mov	x0, x19
bl	_objc_msgSend$_setActiveGlyphView:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca4] ; _OBJC_IVAR_$_CCUIBaseSliderView._compensatingGlyphView
ldr	x20, [x19, x8]
ldr	x0, [x22, #0xe40]
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
mov	x0, x20
mov	x1, x21
bl	__BSSafeCast_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x20
ldr	x2, [sp, #0x8]
bl	_objc_msgSend$setImage:
mov	x0, x20
bl	_objc_msgSend$sizeToFit
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$ccuiSupportsGroupRendering
cmp	w0, #0
mov	w8, #0x1
cinc	x2, x8, eq
mov	x0, x19
bl	_objc_msgSend$ccui_configureForGroupRenderingMode:
mov	x0, x19
mov	x2, #0
bl	_objc_msgSend$setGlyphPackageDescription:
b	loc_1d4d8d330 ; ⤵ 0x10
0x1d4d8d324:  ; loc_1d4d8d324
bl	_objc_msgSend$removeFromSuperview
ldr	x20, [x19, x21]
str	xzr, [x19, x21]
0x1d4d8d330:  ; loc_1d4d8d330
ldr	x0, [sp, #0x8]
0x1d4d8d338:  ; loc_1d4d8d338
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d358 ; ⤵ 0x8
brk	#0xc471
0x1d4d8d358:  ; loc_1d4d8d358
-[CCUIBaseSliderView setGlyphPackageDescription:]:
sub	sp, sp, #0x50
stp	x24, x23, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x21, x2
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc4] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageDescription
add	x20, x19, x8
ldr	x8, [x20]
cmp	x8, x0
b.eq	loc_1d4d8d4c8 ; ⤵ 0x130
str	x0, [sp, #0x8]
mov	x0, x20
mov	x1, x21
bl	j__objc_storeStrong
ldr	x2, [x20]
adrp	x8, 0x1e90d0000
ldrsw	x23, [x8, #0xca8] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageView
ldr	x0, [x19, x23]
cbz	x2, loc_1d4d8d4b4 ; ⤵ 0xf8
adrp	x22, 0x1f3b09000
cbnz	x0, loc_1d4d8d40c ; ⤵ 0x48
ldr	x0, [x22, #0xe30]
bl	_objc_alloc_init_stub
ldr	x8, [x19, x23]
str	x0, [x19, x23]
ldr	x0, [x19, x23]
mov	x2, #0
bl	_objc_msgSend$setAutoresizingMask:
mov	x0, x19
bl	_objc_msgSend$glyphContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x2, [x19, x23]
bl	_objc_msgSend$addSubview:
ldr	x0, [x19, x23]
ldr	x2, [x20]
0x1d4d8d40c:  ; loc_1d4d8d40c
bl	_objc_msgSend$setPackageDescription:
ldr	x2, [x19, x23]
mov	x0, x19
bl	_objc_msgSend$_setActiveGlyphView:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca4] ; _OBJC_IVAR_$_CCUIBaseSliderView._compensatingGlyphView
ldr	x21, [x19, x8]
ldr	x0, [x22, #0xe30]
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x0, x21
mov	x1, x22
bl	__BSSafeCast_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
ldr	x2, [x20]
bl	_objc_msgSend$setPackageDescription:
mov	x0, x19
bl	_objc_msgSend$glyphState
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	x0, x19
mov	x2, x20
mov	w3, #0x1
bl	_objc_msgSend$_applyGlyphState:performConfiguration:
ldr	x0, [x19, x23]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc5c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphVisible
ldrb	w8, [x19, x8]
cmp	w8, #0
fmov	d0, #1.00000000
movi	d1, #0
fcsel	d0, d1, d0, eq
bl	_objc_msgSend$setAlpha:
mov	x0, x19
mov	x2, #0
bl	_objc_msgSend$setGlyphImage:
b	loc_1d4d8d4c4 ; ⤵ 0x14
0x1d4d8d4b4:  ; loc_1d4d8d4b4
bl	_objc_msgSend$removeFromSuperview
ldr	x8, [x19, x23]
str	xzr, [x19, x23]
0x1d4d8d4c4:  ; loc_1d4d8d4c4
ldr	x0, [sp, #0x8]
0x1d4d8d4c8:  ; loc_1d4d8d4c8
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	x24, x23, [sp, #0x10]
add	sp, sp, #0x50
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d4ec ; ⤵ 0x8
brk	#0xc471
0x1d4d8d4ec:  ; loc_1d4d8d4ec
-[CCUIBaseSliderView _applyGlyphState:performConfiguration:]:
sub	sp, sp, #0x70
stp	x24, x23, [sp, #0x30]
stp	x22, x21, [sp, #0x40]
stp	x20, x19, [sp, #0x50]
stp	fp, lr, [sp, #0x60]
add	fp, sp, #0x60
mov	x21, x3
mov	x20, x0
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca8] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageView
ldr	x0, [x20, x8]
adrp	x8, 0x1f3aff000
add	x8, x8, #0x990 ; _kCCUIGlyphPackageViewStateDefault
ldr	x8, [x8]
cmp	x0, #0
ccmp	x8, x19, #0x4, ne
b.eq	loc_1d4d8d620 ; ⤵ 0xe4
mov	x2, x19
bl	_objc_msgSend$setStateName:
adrp	x8, 0x1e90d0000
ldrsw	x24, [x8, #0xca4] ; _OBJC_IVAR_$_CCUIBaseSliderView._compensatingGlyphView
ldr	x22, [x20, x24]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe30] ; CCUICAPackageView
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x23, x0
mov	x0, x22
mov	x1, x23
bl	__BSSafeCast_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x22, x0
mov	x2, x19
bl	_objc_msgSend$setStateName:
cbz	w21, loc_1d4d8d620 ; ⤵ 0x94
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xdf8] ; UIView
add	x8, sp, #0x8
adrp	x16, 0x1f3aff000
ldr	x16, [x16, #0x5a8] ; __got._OBJC_CLASS_$___NSStackBlock__
mov	x17, x8
movk	x17, #0x6ae1, lsl #0x30
pacda	x16, x17
str	x16, [sp, #0x8]
adrp	x9, 0x1d4d91000
ldr	d0, [x9, #0x878]
str	d0, [sp, #0x10]
add	x8, x8, #0x10
adrp	x16, 0x1d4d8d000
add	x16, x16, #0x63c ; ___60-[CCUIBaseSliderView _applyGlyphState:performConfiguration:]_block_invoke
pacia	x16, x8
adrp	x8, 0x1f3aff000
add	x8, x8, #0x6a8 ; data_1f3aff6a8 (ControlCenterUIKit/__DATA_CONST.__const)
stp	x16, x8, [sp, #0x18]
str	x20, [sp, #0x28]
add	x2, sp, #0x8
bl	_objc_msgSend$performWithoutAnimation:
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe10] ; UIDevice
bl	_objc_msgSend$currentDevice
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$ccuiSupportsGroupRendering
cmp	w0, #0
mov	w8, #0x1
cinc	x2, x8, eq
mov	x0, x20
bl	_objc_msgSend$ccui_configureForGroupRenderingMode:
ldr	x0, [x20, x24]
bl	_objc_msgSend$ccui_updatePunchOutCompensationIfNecessary
0x1d4d8d620:  ; loc_1d4d8d620
ldp	fp, lr, [sp, #0x60]
ldp	x20, x19, [sp, #0x50]
ldp	x22, x21, [sp, #0x40]
ldp	x24, x23, [sp, #0x30]
add	sp, sp, #0x70
retab
___60-[CCUIBaseSliderView _applyGlyphState:performConfiguration:]_block_invoke:
ldr	x0, [x0, #0x20]
b	_objc_msgSend$layoutIfNeeded
-[CCUIBaseSliderView _setGlyphState:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x2
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc64] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphState
add	x21, x19, x8
ldr	x8, [x21]
cmp	x8, x0
b.eq	loc_1d4d8d6b8 ; ⤵ 0x3c
adrp	x9, 0x1f3aff000
add	x9, x9, #0x990 ; _kCCUIGlyphPackageViewStateDefault
ldr	x9, [x9]
cmp	x8, x9
cset	w22, eq
str	x0, [sp, #0x8]
mov	x0, x21
mov	x1, x20
bl	j__objc_storeStrong
ldr	x2, [x21]
mov	x0, x19
mov	x3, x22
bl	_objc_msgSend$_applyGlyphState:performConfiguration:
ldr	x0, [sp, #0x8]
0x1d4d8d6b8:  ; loc_1d4d8d6b8
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d6d8 ; ⤵ 0x8
brk	#0xc471
0x1d4d8d6d8:  ; loc_1d4d8d6d8
-[CCUIBaseSliderView setGlyphState:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3aff000
add	x8, x8, #0x990 ; _kCCUIGlyphPackageViewStateDefault
ldr	x8, [x8]
cmp	x2, #0
csel	x8, x8, x2, eq
mov	x2, x0
str	x0, [sp, #0x8]
mov	x0, x19
bl	_objc_msgSend$_setGlyphState:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d73c ; ⤵ 0x8
brk	#0xc471
0x1d4d8d73c:  ; loc_1d4d8d73c
-[CCUIBaseSliderView glyphCenter]:
stp	d11, d10, [sp, #-0x40]!
stp	d9, d8, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x0
bl	_objc_msgSend$glyphContainerView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$bounds
fmov	d8, d2
fmov	d10, d3
fmov	d0, #0.50000000
fmul	d9, d8, d0
fsub	d8, d10, d9
mov	x0, x19
bl	_objc_msgSend$shouldIntegralizeContentLayout
cbz	w0, loc_1d4d8d7cc ; ⤵ 0x40
mov	x0, x19
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$displayScale
fmov	d2, d0
fmov	d0, d9
fmov	d1, d8
bl	_UIPointRoundToScale_stub
fmov	d8, d0
fmov	d9, d1
fmov	d0, d8
fmov	d1, d9
b	loc_1d4d8d7d4 ; ⤵ 0xc
0x1d4d8d7cc:  ; loc_1d4d8d7cc
fmov	d0, d9
fmov	d1, d8
0x1d4d8d7d4:  ; loc_1d4d8d7d4
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x40
retab
-[CCUIBaseSliderView _panGestureRecognizer]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
b	_objc_msgSend$_panGestureRecognizer
-[CCUIBaseSliderView _additionalTopLevelBlockingGestureRecognizers]:
adrp	x0, 0x1f3aff000
ldr	x0, [x0, #0x5b0] ; __got.___NSArray0__struct
ret
-[CCUIBaseSliderView _length]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
bl	_objc_msgSend$bounds
fcmp	d2, d3
fcsel	d0, d2, d3, gt
ldp	fp, lr, [sp], #0x10
retab
-[CCUIBaseSliderView _configurePanGestureRecognizer]:
sub	sp, sp, #0x20
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
bl	_objc_msgSend$_panGestureRecognizer
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
mov	w2, #0
bl	_objc_msgSend$setCancelsTouchesInView:
ldr	x0, [sp, #0x8]
mov	w2, #0
bl	_objc_msgSend$setDelaysTouchesEnded:
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x10]
add	sp, sp, #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d870 ; ⤵ 0x8
brk	#0xc471
0x1d4d8d870:  ; loc_1d4d8d870
-[CCUIBaseSliderView _configureButtonInteraction]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
bl	_objc_msgSend$_volumeButtonInteraction
bl	_objc_claimAutoreleasedReturnValue_stub
str	x0, [sp, #0x8]
cbz	x0, loc_1d4d8d8dc ; ⤵ 0x38
mov	x0, x19
bl	_objc_msgSend$shouldRelaxVisibilityRequirementForButtonInput
mov	x2, x0
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$_setWantsRelaxedVisibilityRequirement:
mov	x0, x19
bl	_objc_msgSend$name
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
ldr	x0, [sp, #0x8]
mov	x2, x19
bl	_objc_msgSend$_setName:
0x1d4d8d8dc:  ; loc_1d4d8d8dc
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d8fc ; ⤵ 0x8
brk	#0xc471
0x1d4d8d8fc:  ; loc_1d4d8d8fc
-[CCUIBaseSliderView _updateInteractionEnabled]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$isEnabled
cbz	w0, loc_1d4d8d92c ; ⤵ 0x14
mov	x0, x19
bl	_objc_msgSend$isUserInteractionEnabled
mov	x2, x0
b	loc_1d4d8d930 ; ⤵ 0x8
0x1d4d8d92c:  ; loc_1d4d8d92c
mov	w2, #0
0x1d4d8d930:  ; loc_1d4d8d930
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x19, x8]
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d954 ; ⤵ 0x8
brk	#0xc471
0x1d4d8d954:  ; loc_1d4d8d954
b	_objc_msgSend$setUserInteractionEnabled:
-[CCUIBaseSliderView _updateHasInoperativeAppearance]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
bl	_objc_msgSend$isInoperative
tbz	w0, #0, loc_1d4d8d97c ; ⤵ 0xc
mov	w20, #0x1
b	loc_1d4d8d988 ; ⤵ 0x10
0x1d4d8d97c:  ; loc_1d4d8d97c
mov	x0, x19
bl	_objc_msgSend$isEnabled
eor	w20, w0, #0x1
0x1d4d8d988:  ; loc_1d4d8d988
mov	x0, x19
bl	_objc_msgSend$isValueVisible
and	w2, w20, w0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc8] ; _OBJC_IVAR_$_CCUIBaseSliderView._hasInoperativeAppearance
ldrb	w9, [x19, x8]
cmp	w9, w2
b.ne	loc_1d4d8d9b4 ; ⤵ 0x10
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
retab
0x1d4d8d9b4:  ; loc_1d4d8d9b4
strb	w2, [x19, x8]
mov	x0, x19
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8d9d4 ; ⤵ 0x8
brk	#0xc471
0x1d4d8d9d4:  ; loc_1d4d8d9d4
b	_objc_msgSend$applyInoperativeAppearance:
-[CCUIBaseSliderView _updateBackgroundViewAppearance]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x20, x0
bl	_objc_msgSend$hasInoperativeAppearance
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc90] ; _OBJC_IVAR_$_CCUIBaseSliderView._backgroundView
ldr	x8, [x20, x8]
str	x0, [sp, #0x8]
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xff0] ; MTMaterialView
bl	_objc_opt_self_stub
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
ldr	x0, [sp, #0x8]
mov	x1, x20
bl	_objc_opt_isKindOfClass_stub
mov	x21, x0
tbz	w21, #0, loc_1d4d8da48 ; ⤵ 0x10
ldr	x0, [sp, #0x8]
mov	x2, x19
bl	_objc_msgSend$setHasInoperativeAppearance:
0x1d4d8da48:  ; loc_1d4d8da48
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8da6c ; ⤵ 0x8
brk	#0xc471
0x1d4d8da6c:  ; loc_1d4d8da6c
-[CCUIBaseSliderView _effectiveStretchAmount]:
stp	d11, d10, [sp, #-0x50]!
stp	d9, d8, [sp, #0x10]
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x20, x0
bl	_objc_msgSend$elasticContentStretchAmount
fmov	d9, d0
mov	x0, x20
bl	_objc_msgSend$traitCollection
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$displayScale
fmov	d8, d0
fcmp	d9, #0.00000000
b.pl	loc_1d4d8dad4 ; ⤵ 0x20
mov	x0, x20
bl	_objc_msgSend$_length
fmov	d9, d0
bl	_CCUIIsPortrait
tbz	w0, #0, loc_1d4d8dafc ; ⤵ 0x34
mov	w22, #0x1
b	loc_1d4d8db0c ; ⤵ 0x3c
0x1d4d8dad4:  ; loc_1d4d8dad4
fmov	d0, #1.00000000
fccmp	d9, d0, #0, gt
b.pl	loc_1d4d8db80 ; ⤵ 0xa4
mov	x0, x20
bl	_objc_msgSend$_length
fmul	d0, d9, d0
fmov	d1, d8
bl	_UIFloorToScale_stub
fmov	d9, d0
b	loc_1d4d8db80 ; ⤵ 0x88
0x1d4d8dafc:  ; loc_1d4d8dafc
mov	x0, x19
bl	_objc_msgSend$userInterfaceIdiom
cmp	x0, #0x1
cset	w22, eq
0x1d4d8db0c:  ; loc_1d4d8db0c
mov	x0, x20
bl	_objc_msgSend$window
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x21, x0
bl	_objc_msgSend$bounds
fsub	d0, d3, d9
fmov	d1, #0.50000000
fmul	d10, d0, d1
cbz	w22, loc_1d4d8db4c ; ⤵ 0x1c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcb0] ; _OBJC_IVAR_$_CCUIBaseSliderView._expanded
ldrb	w8, [x20, x8]
cbnz	w8, loc_1d4d8db4c ; ⤵ 0xc
bl	_CCUILayoutGutter
fmov	d10, d0
0x1d4d8db4c:  ; loc_1d4d8db4c
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8d0] ; "\xcd\xcc\xcc\xcc\xcc\xcc\xe8?"
fmul	d0, d10, d0
fmov	d1, d8
bl	_UIRoundToScale_stub
fmov	d10, d0
adrp	x8, 0x1d4d91000
ldr	d0, [x8, #0x8a0] ; "\x9a\x99\x99\x99\x99\x99\xb9?333333\xd3?"
fmul	d0, d9, d0
fmov	d1, d8
bl	_UIRoundToScale_stub
fcmp	d0, d10
fcsel	d9, d10, d0, gt
0x1d4d8db80:  ; loc_1d4d8db80
fmov	d0, d9
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
ldp	d11, d10, [sp], #0x50
retab
-[CCUIBaseSliderView _isInteractionStable]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc88] ; _OBJC_IVAR_$_CCUIBaseSliderView._lastInteractionUpdate
ldr	x0, [x0, x8]
cbz	x0, loc_1d4d8dbcc ; ⤵ 0x14
bl	_objc_msgSend$interactionState
cmp	x0, #0
cset	w0, eq
b	loc_1d4d8dbd0 ; ⤵ 0x8
0x1d4d8dbcc:  ; loc_1d4d8dbcc
mov	w0, #0x1
0x1d4d8dbd0:  ; loc_1d4d8dbd0
ldp	fp, lr, [sp], #0x10
retab
-[CCUIBaseSliderView _handleFluidSliderInteractionUpdate:]:
sub	sp, sp, #0x80
stp	d9, d8, [sp, #0x10]
stp	x28, x27, [sp, #0x20]
stp	x26, x25, [sp, #0x30]
stp	x24, x23, [sp, #0x40]
stp	x22, x21, [sp, #0x50]
stp	x20, x19, [sp, #0x60]
stp	fp, lr, [sp, #0x70]
add	fp, sp, #0x70
mov	x22, x2
mov	x20, x0
str	x0, [sp, #0x8]
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc88] ; _OBJC_IVAR_$_CCUIBaseSliderView._lastInteractionUpdate
add	x23, x20, x8
ldr	x8, [x23]
mov	x19, x0
cbz	x0, loc_1d4d8dc40 ; ⤵ 0x18
mov	x0, x19
bl	_objc_msgSend$interactionState
cmp	x0, #0x1
cset	w28, eq
b	loc_1d4d8dc44 ; ⤵ 0x8
0x1d4d8dc40:  ; loc_1d4d8dc40
mov	w28, #0
0x1d4d8dc44:  ; loc_1d4d8dc44
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$interactionState
mov	x24, x0
mov	x0, x20
bl	_objc_msgSend$isEditingValue
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$presentationValue
fmov	s8, s0
mov	x0, x20
bl	_objc_msgSend$value
fmov	s9, s0
adrp	x8, 0x1e90d0000
ldrsw	x25, [x8, #0xccc] ; _OBJC_IVAR_$_CCUIBaseSliderView._shouldSendEditingControlEvents
ldrb	w26, [x20, x25]
adrp	x8, 0x1e90d0000
ldrsw	x27, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x20, x27]
bl	_objc_msgSend$isLocked
cmp	w26, #0
cset	w26, ne
tbnz	w28, #0, loc_1d4d8dcdc ; ⤵ 0x44
cmp	x24, #0x1
b.ne	loc_1d4d8dcdc ; ⤵ 0x3c
ldr	x1, [sp, #0x8]
tbnz	w0, #0, loc_1d4d8dce0 ; ⤵ 0x38
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcd0] ; _OBJC_IVAR_$_CCUIBaseSliderView._editingValue
mov	w26, #0x1
strb	w26, [x20, x8]
strb	w26, [x20, x25]
tbnz	w21, #0, loc_1d4d8dce0 ; ⤵ 0x20
mov	x0, x20
mov	w2, #0x10000
bl	_objc_msgSend$sendActionsForControlEvents:
ldr	x1, [sp, #0x8]
mov	w26, #0x1
b	loc_1d4d8dce0 ; ⤵ 0x8
0x1d4d8dcdc:  ; loc_1d4d8dcdc
ldr	x1, [sp, #0x8]
0x1d4d8dce0:  ; loc_1d4d8dce0
mov	x0, x1
bl	_objc_msgSend$interactionState
cmp	x0, #0x1
b.ne	loc_1d4d8dd00 ; ⤵ 0x14
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$isTracking
eor	w24, w0, #0x1
b	loc_1d4d8dd04 ; ⤵ 0x8
0x1d4d8dd00:  ; loc_1d4d8dd00
mov	w24, #0
0x1d4d8dd04:  ; loc_1d4d8dd04
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcd4] ; _OBJC_IVAR_$_CCUIBaseSliderView._isReceivingIndirectInputUpdates
ldrb	w9, [x20, x8]
strb	w24, [x20, x8]
cmp	w9, w24
cset	w8, eq
eor	w9, w26, #0x1
orr	w28, w9, w8
tbnz	w28, #0, loc_1d4d8dd3c ; ⤵ 0x18
cbz	w24, loc_1d4d8dd3c ; ⤵ 0x14
adrp	x8, 0x1e90d1000
ldr	x2, [x8, #0x250] ; _CCUIBaseSliderViewControlEventIndirectInputDidBegin
mov	x0, x20
bl	_objc_msgSend$sendActionsForControlEvents:
0x1d4d8dd3c:  ; loc_1d4d8dd3c
mov	x0, x23
mov	x1, x22
bl	j__objc_storeStrong
ldr	x0, [x20, x27]
bl	_objc_msgSend$value
fmov	d1, #1.00000000
fminnm	d0, d0, d1
movi	d1, #0
fmaxnm	d0, d0, d1
fcvt	s0, d0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc84] ; _OBJC_IVAR_$_CCUIBaseSliderView._value
str	s0, [x20, x8]
mov	x0, x20
bl	_objc_msgSend$_layoutElasticContentContainers
mov	x0, x20
bl	_objc_msgSend$layoutElasticContentViews
mov	x0, x20
bl	_objc_msgSend$value
fcmp	s9, s0
b.eq	loc_1d4d8dd9c ; ⤵ 0x10
mov	x0, x20
mov	w2, #0x1000
bl	_objc_msgSend$sendActionsForControlEvents:
0x1d4d8dd9c:  ; loc_1d4d8dd9c
mov	x0, x20
bl	_objc_msgSend$presentationValue
fcmp	s8, s0
b.eq	loc_1d4d8ddbc ; ⤵ 0x14
adrp	x8, 0x1e90d1000
ldr	x2, [x8, #0x248] ; _CCUIBaseSliderViewControlEventPresentationValueChanged
mov	x0, x20
bl	_objc_msgSend$sendActionsForControlEvents:
0x1d4d8ddbc:  ; loc_1d4d8ddbc
orr	w8, w28, w24
tbnz	w8, #0, loc_1d4d8ddd4 ; ⤵ 0x14
adrp	x8, 0x1e90d1000
ldr	x2, [x8, #0x258] ; _CCUIBaseSliderViewControlEventIndirectInputDidEnd
mov	x0, x20
bl	_objc_msgSend$sendActionsForControlEvents:
0x1d4d8ddd4:  ; loc_1d4d8ddd4
mov	x0, x20
bl	_objc_msgSend$_isInteractionStable
cbz	w0, loc_1d4d8de08 ; ⤵ 0x2c
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcd0] ; _OBJC_IVAR_$_CCUIBaseSliderView._editingValue
strb	wzr, [x20, x8]
strb	wzr, [x20, x25]
and	w8, w21, w26
cmp	w8, #0x1
b.ne	loc_1d4d8de08 ; ⤵ 0x10
mov	x0, x20
mov	w2, #0x40000
bl	_objc_msgSend$sendActionsForControlEvents:
0x1d4d8de08:  ; loc_1d4d8de08
mov	x0, x19
bl	_objc_msgSend$isTracking
cbz	w0, loc_1d4d8de3c ; ⤵ 0x2c
ldr	x0, [sp, #0x8]
bl	_objc_msgSend$isTracking
tbnz	w0, #0, loc_1d4d8de3c ; ⤵ 0x20
adrp	x8, 0x1f3b09000
ldr	x0, [x8, #0xe08] ; UIApplication
bl	_objc_msgSend$sharedApplication
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
bl	_objc_msgSend$_deactivateReachability
0x1d4d8de3c:  ; loc_1d4d8de3c
ldr	x0, [sp, #0x8]
ldp	fp, lr, [sp, #0x70]
ldp	x20, x19, [sp, #0x60]
ldp	x22, x21, [sp, #0x50]
ldp	x24, x23, [sp, #0x40]
ldp	x26, x25, [sp, #0x30]
ldp	x28, x27, [sp, #0x20]
ldp	d9, d8, [sp, #0x10]
add	sp, sp, #0x80
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8de74 ; ⤵ 0x8
brk	#0xc471
0x1d4d8de74:  ; loc_1d4d8de74
-[CCUIBaseSliderView value]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc84] ; _OBJC_IVAR_$_CCUIBaseSliderView._value
ldr	s0, [x0, x8]
ret
-[CCUIBaseSliderView isEditingValue]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcd0] ; _OBJC_IVAR_$_CCUIBaseSliderView._editingValue
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView usesBuiltInBackgroundView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc8c] ; _OBJC_IVAR_$_CCUIBaseSliderView._usesBuiltInBackgroundView
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView continuousSliderCornerRadius]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc94] ; _OBJC_IVAR_$_CCUIBaseSliderView._continuousSliderCornerRadius
ldr	d0, [x0, x8]
ret
-[CCUIBaseSliderView glyphImage]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc0] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphImage
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView glyphPackageDescription]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc4] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageDescription
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView glyphState]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc64] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphState
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView isGlyphVisible]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc5c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphVisible
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView isInoperative]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc98] ; _OBJC_IVAR_$_CCUIBaseSliderView._inoperative
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView isValueVisible]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc68] ; _OBJC_IVAR_$_CCUIBaseSliderView._valueVisible
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView isInteractiveWhenUnexpanded]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcd8] ; _OBJC_IVAR_$_CCUIBaseSliderView._interactiveWhenUnexpanded
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView setInteractiveWhenUnexpanded:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcd8] ; _OBJC_IVAR_$_CCUIBaseSliderView._interactiveWhenUnexpanded
strb	w2, [x0, x8]
ret
-[CCUIBaseSliderView interaction]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView elasticBackgroundContentView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc70] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticBackgroundContentView
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView elasticContentBoundaryView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc78] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentBoundaryView
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView glyphContainerView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc7c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphContainerView
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView shouldRelaxVisibilityRequirementForButtonInput]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcbc] ; _OBJC_IVAR_$_CCUIBaseSliderView._shouldRelaxVisibilityRequirementForButtonInput
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView name]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcb8] ; _OBJC_IVAR_$_CCUIBaseSliderView._name
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView behaviorIdentifier]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcdc] ; _OBJC_IVAR_$_CCUIBaseSliderView._behaviorIdentifier
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView setBehaviorIdentifier:]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcdc] ; _OBJC_IVAR_$_CCUIBaseSliderView._behaviorIdentifier
str	x2, [x0, x8]
ret
-[CCUIBaseSliderView backgroundView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc90] ; _OBJC_IVAR_$_CCUIBaseSliderView._backgroundView
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView elasticContentView]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc74] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentView
ldr	x0, [x0, x8]
ret
-[CCUIBaseSliderView shouldIncludeVolumeButtonsInput]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcb4] ; _OBJC_IVAR_$_CCUIBaseSliderView._shouldIncludeVolumeButtonsInput
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView elasticContentStretchAmount]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc6c] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentStretchAmount
ldr	d0, [x0, x8]
ret
-[CCUIBaseSliderView hasInoperativeAppearance]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc8] ; _OBJC_IVAR_$_CCUIBaseSliderView._hasInoperativeAppearance
ldrb	w0, [x0, x8]
ret
-[CCUIBaseSliderView glyphScale]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc60] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphScale
ldr	d0, [x0, x8]
ret
-[CCUIBaseSliderView .cxx_destruct]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc74] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentView
add	x0, x0, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc90] ; _OBJC_IVAR_$_CCUIBaseSliderView._backgroundView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcb8] ; _OBJC_IVAR_$_CCUIBaseSliderView._name
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc7c] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphContainerView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc78] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticContentBoundaryView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc70] ; _OBJC_IVAR_$_CCUIBaseSliderView._elasticBackgroundContentView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc80] ; _OBJC_IVAR_$_CCUIBaseSliderView._interaction
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc64] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphState
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc4] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageDescription
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcc0] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphImage
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xc88] ; _OBJC_IVAR_$_CCUIBaseSliderView._lastInteractionUpdate
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca4] ; _OBJC_IVAR_$_CCUIBaseSliderView._compensatingGlyphView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xcac] ; _OBJC_IVAR_$_CCUIBaseSliderView._activeGlyphView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca8] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphPackageView
add	x0, x19, x8
mov	x1, #0
bl	j__objc_storeStrong
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xca0] ; _OBJC_IVAR_$_CCUIBaseSliderView._glyphImageView
add	x0, x19, x8
mov	x1, #0
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8e16c ; ⤵ 0x8
brk	#0xc471
0x1d4d8e16c:  ; loc_1d4d8e16c
b	j__objc_storeStrong
-[_CCUIBaseSliderContentView didAddSubview:]:
sub	sp, sp, #0x30
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x130] ; _CCUIBaseSliderContentView
stp	x0, x8, [sp]
adrp	x8, 0x181de8000
add	x1, x8, #0x2a3 ; didAddSubview:
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x0, x19
bl	_objc_msgSend$containingSliderView
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x19, x0
bl	_objc_msgSend$setNeedsLayout
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
add	sp, sp, #0x30
retab
-[_CCUIBaseSliderContentView containingSliderView]:
stp	fp, lr, [sp, #-0x10]!
mov	fp, sp
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xce0] ; _OBJC_IVAR_$__CCUIBaseSliderContentView._containingSliderView
add	x0, x0, x8
bl	_objc_loadWeakRetained_stub
ldp	fp, lr, [sp], #0x10
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8e1fc ; ⤵ 0x8
brk	#0xc471
0x1d4d8e1fc:  ; loc_1d4d8e1fc
-[_CCUIBaseSliderContentView setContainingSliderView:]:
mov	x1, x2
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xce0] ; _OBJC_IVAR_$__CCUIBaseSliderContentView._containingSliderView
add	x0, x0, x8
b	_objc_storeWeak_stub
-[_CCUIBaseSliderContentView .cxx_destruct]:
adrp	x8, 0x1e90d0000
ldrsw	x8, [x8, #0xce0] ; _OBJC_IVAR_$__CCUIBaseSliderContentView._containingSliderView
add	x0, x0, x8
b	_objc_destroyWeak_stub
-[CCUIContentModuleDetailTransitioningDelegate initWithAnchoringViewController:]:
sub	sp, sp, #0x40
stp	x22, x21, [sp, #0x10]
stp	x20, x19, [sp, #0x20]
stp	fp, lr, [sp, #0x30]
add	fp, sp, #0x30
mov	x19, x2
mov	x21, x0
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x8, [x8, #0x138] ; CCUIContentModuleDetailTransitioningDelegate
stp	x21, x8, [sp]
adrp	x8, 0x18278a000
add	x1, x8, #0xb23 ; init
mov	x0, sp
bl	_objc_msgSendSuper2_stub
mov	x21, x0
cbz	x0, loc_1d4d8e27c ; ⤵ 0x10
add	x0, x21, #0x8
mov	x1, x19
bl	j__objc_storeStrong
0x1d4d8e27c:  ; loc_1d4d8e27c
mov	x0, x21
ldp	fp, lr, [sp, #0x30]
ldp	x20, x19, [sp, #0x20]
ldp	x22, x21, [sp, #0x10]
add	sp, sp, #0x40
retab
-[CCUIContentModuleDetailTransitioningDelegate presentationControllerForPresentedViewController:presentingViewController:sourceViewController:]:
stp	x22, x21, [sp, #-0x30]!
stp	x20, x19, [sp, #0x10]
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
mov	x19, x2
mov	x20, x0
adrp	x8, 0x1f3b0a000
ldr	x21, [x8, #0x58] ; CCUIContentModuleDetailPresentationController
mov	x22, x0
mov	x19, x0
mov	x0, x21
bl	_objc_alloc_stub
ldr	x4, [x20, #0x8]
mov	x2, x19
mov	x3, x22
bl	_objc_msgSend$initWithPresentedViewController:presentingViewController:anchoringViewController:
mov	x20, x0
mov	x0, x20
ldp	fp, lr, [sp, #0x20]
ldp	x20, x19, [sp, #0x10]
ldp	x22, x21, [sp], #0x30
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8e310 ; ⤵ 0x8
brk	#0xc471
0x1d4d8e310:  ; loc_1d4d8e310
-[CCUIContentModuleDetailTransitioningDelegate animationControllerForPresentedController:presentingController:sourceController:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x60] ; CCUIContentModuleDetailAnimationController
bl	_objc_alloc_stub
ldr	x3, [x19, #0x8]
mov	w2, #0x1
bl	_objc_msgSend$initForPresenting:anchoringViewController:
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8e358 ; ⤵ 0x8
brk	#0xc471
0x1d4d8e358:  ; loc_1d4d8e358
-[CCUIContentModuleDetailTransitioningDelegate animationControllerForDismissedController:]:
stp	x20, x19, [sp, #-0x20]!
stp	fp, lr, [sp, #0x10]
add	fp, sp, #0x10
mov	x19, x0
adrp	x8, 0x1f3b0a000
ldr	x0, [x8, #0x60] ; CCUIContentModuleDetailAnimationController
bl	_objc_alloc_stub
ldr	x3, [x19, #0x8]
mov	w2, #0
bl	_objc_msgSend$initForPresenting:anchoringViewController:
ldp	fp, lr, [sp, #0x10]
ldp	x20, x19, [sp], #0x20
eor	x16, lr, lr, lsl #0x1
tbz	x16, #0x3e, loc_1d4d8e3a0 ; ⤵ 0x8
brk	#0xc471
0x1d4d8e3a0:  ; loc_1d4d8e3a0
-[CCUIContentModuleDetailTransitioningDelegate .cxx_destruct]:
add	x0, x0, #0x8
mov	x1, #0
b	j__objc_storeStrong
___54-[CCUIContentModuleContext openURL:completionHandler:]_block_invoke.cold.1:
sub	sp, sp, #0x30
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x8]
ldr	x8, [x0]
mov	w9, #0x202
movk	w9, #0x842, lsl #0x10
str	w9, [sp]
stur	x8, [sp, #0x4]
mov	w8, #0x842
strh	w8, [sp, #0xc]
stur	x1, [sp, #0xe]
adrp	x0, 0x1d4d6d000
add	x0, x0, #0 ; "\xcf\xfa\xed\xfe\f"
adrp	x3, 0x1d4d92000
add	x3, x3, #0x2a3 ; "Failed to launch URL %{public}@: %{public}@"
mov	x4, sp
mov	x1, x2
mov	w2, #0x10
mov	w5, #0x16
bl	__os_log_error_impl_stub
ldur	x8, [fp, #-0x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8e438 ; ⤵ 0x10
ldp	fp, lr, [sp, #0x20]
add	sp, sp, #0x30
retab
0x1d4d8e438:  ; loc_1d4d8e438
___74-[CCUIContentModuleContext openApplication:withOptions:completionHandler:]_block_invoke.cold.1:
sub	sp, sp, #0x30
stp	fp, lr, [sp, #0x20]
add	fp, sp, #0x20
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
stur	x8, [fp, #-0x8]
ldr	x8, [x0, #0x20]
mov	w9, #0x102
movk	w9, #0x842, lsl #0x10
str	w9, [sp]
stur	x8, [sp, #0x4]
adrp	x0, 0x1d4d6d000
add	x0, x0, #0 ; "\xcf\xfa\xed\xfe\f"
adrp	x3, 0x1d4d92000
add	x3, x3, #0x2ef ; "Failed to launch application %{public}@"
mov	x4, sp
mov	w2, #0x10
mov	w5, #0xc
bl	__os_log_error_impl_stub
ldur	x8, [fp, #-0x8]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8e4b4 ; ⤵ 0x10
ldp	fp, lr, [sp, #0x20]
add	sp, sp, #0x30
retab
0x1d4d8e4b4:  ; loc_1d4d8e4b4
+[CAPackage(ControlCenterUIKit) ccuiPackageFromDescription:].cold.1:
sub	sp, sp, #0x50
stp	x22, x21, [sp, #0x20]
stp	x20, x19, [sp, #0x30]
stp	fp, lr, [sp, #0x40]
add	fp, sp, #0x40
mov	x19, x2
mov	x20, x1
adrp	x8, 0x1f3aff000
ldr	x8, [x8]
str	x8, [sp, #0x18]
mov	x21, x0
mov	x0, x20
bl	_objc_msgSend$packageURL
bl	_objc_claimAutoreleasedReturnValue_stub
mov	x20, x0
mov	w8, #0x202
movk	w8, #0x842, lsl #0x10
str	w8, [sp]
stur	x0, [sp, #0x4]
mov	w8, #0x842
strh	w8, [sp, #0xc]
stur	x19, [sp, #0xe]
adrp	x0, 0x1d4d6d000
add	x0, x0, #0 ; "\xcf\xfa\xed\xfe\f"
adrp	x3, 0x1d4d92000
add	x3, x3, #0x317 ; "Cannot load CAPackage from %{public}@: %{public}@"
mov	x4, sp
mov	x1, x21
mov	w2, #0x10
mov	w5, #0x16
bl	__os_log_error_impl_stub
ldr	x8, [sp, #0x18]
adrp	x9, 0x1f3aff000
ldr	x9, [x9]
cmp	x9, x8
b.ne	loc_1d4d8e574 ; ⤵ 0x18
ldp	fp, lr, [sp, #0x40]
ldp	x20, x19, [sp, #0x30]
ldp	x22, x21, [sp, #0x20]
add	sp, sp, #0x50
retab
0x1d4d8e574:  ; loc_1d4d8e574
