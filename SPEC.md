# BackTo10: spec from iOS 10.3.3 (iPhone 7, 14G60)

All numbers are points unless said otherwise. iPhone 7 screen is 375 x 667 @2x.
Sources: cc10/ (class-dump, pictures, lists), cc10b/asm (annotated disassembly), cc10c (strings).

## Control Center (frameworks ControlCenterUI, ControlCenterUIKit)

### Panel
- Content height of the scroll view by screen height: <=568 -> 357, 667 (iPhone 7) -> 408, >667 -> 448, iPad -> 303.
- Margin insets (_marginEdgeInsets): 8 / 17 / 29 (top, side, bottom family of values; 62 and 1024/1112 are iPad branches). Page inset uses 0.5 factors.
- Background darkening behind the panel: 0.6 (CCUIControlCenterSettings backgroundDarkening).
- Panel pages: system controls page, now playing page (ControlCenterNowPlayingPanel, RTL variant), home page.
- System controls page content: width reference 750, side padding 16.5 / 13 (phones).
- First use panel: paddings 10 and 17, 24, -16, label widths 250.

### Dismiss and bounce (CCUIControlCenterSettings defaults)
- noninteractiveDismissDuration 0.3
- bounce: minVelocity 8.31, maxVelocity 20.4, attachmentThreshold 0.78, attachmentFrequencyAbove 3.6 (Below set from same table), velocityDamping 0.05, minDamping 0.89, maxDamping 1.0, bounceResistance 0.1.

### Sections (phones)
- Brightness section content: height 60 (intrinsic), inner 28.
- Night Shift section and button-like split view: intrinsic 76 x 60, compact 52 (screen height <= 568).
- Status label (top): fade animation, alpha 0.7 for secondary state, durations 0.5 / 1.0 (fmov values in _animateNextStatus).

### Buttons (CCUIControlCenterButton)
Types: circle (small / regular), roundRect, roundRect with text, capsule.
- corner radius: 13.5 (phone), 12 and 13 for compact, 22 on iPad.
- intrinsic padding: glyph to edge 10 (12 on compact), 3 / 6 vertical gaps; text button label gap 8 (10 on compact); image inset -2.
- Background: normal = punch-out (cut-out overlay white 0.61 alpha 0.15 from material settings); selected = solid white (or selected colour: _effectiveSelectedColor).
- States: normal, highlighted, selected, disabled. The glyph is tinted by CCUIControlCenterVisualEffect with a control state; selected state uses the selected glyph image.
- Animation: state change inside BSUIAnimationFactory (addAlongsideAnimations), _shouldAnimatePropertyWithKey returns YES, animatesStateChanges is enabled for push buttons. Glyph alpha goes to 1 or 0.4 style values by enabled and selected.
- Label font: 13 (CCUIControlCenterLabel).

### Slider (CCUIControlCenterSlider)
- Track: image ControlCenterSliderTrack 8 x 6 @2x resizable; thumb ControlCenterSliderThumb 54 x 60 @2x (27 x 30 pt).
- Knob edge insets: 3 / 4 / 6. Track rect inset 7. Thumb hit area 88 wide.
- setAdjusting: animation 0.25.
- Min and max value images: ControlCenterGlyphLessBright 30 x 30 @2x, ControlCenterGlyphMoreBright 42 x 42 @2x.

### Icons (ControlCenterUI Assets.car, @2x, extracted in cc10/car/PrivateFrameworks_ControlCenterUI.framework)
AirPlay 44x36, Airplane 42x34, Bluetooth 26x46, Calculator 42x58, Camera 62x46, Clock 58x58,
Flashlight 28x72 (+On 28x72, Low/Medium/High 70x70), Hotspot 44x34, LessBright 30x30, MoreBright 42x42,
Moon 36x36, Mute 34x43, Night 54x54, OrientationLocked/Unlocked 50x42, Timer1H/1M/5M/20M 70x70, Wifi 42x34.
Panels: HomePanel 100x124, NowPlayingPanel 120x124 (+RTL), SystemControlsPanel 100x124.
ControlCenterUIKit: SliderThumb, SliderTrack. Packed assets (ZZZZPackedAsset) hold button and platter pieces.

## Wallpaper preview (PhotoLibrary: PLCropOverlayWallpaperBottomBar)
- Bar is a full width view with _UIBackdropView; layout: title label centred at top + 6; buttons fill the bar.
- Phone constraints: H:|[Cancel][separator(==separatorWidth@999)][Set]| and V:|[Cancel]| (flat, edge to edge, no rounded corners).
- With home/lock/both choice: H:|-(margin)-[Cancel]-(>=spacing)-[Set variant]-(margin)-|.
- Button class PLWallpaperButton: UIButton + _UIBackdropView(privateStyle 0x7da), group name kPLWallpaperButtonBackdropGroupName, highlight via backdrop inputSettings/outputSettings, title mask image view.
- Title: _UILegibilityLabel, system font 14. Colours: separator colour component values 0.47 / 0.53 / 0.86, legibility content colour 0.6 alpha.
- Motion toggle (Perspective Zoom) is also a PLWallpaperButton above the bar.
- Strings: CANCEL, SET_WALLPAPER_BUTTON, WALLPAPER_PHOTO_TITLE, WALLPAPER_OVERLAY_TITLE.

## Wallpaper pictures (cc10/wall)
Library/Wallpaper/iPhone: 050.WWDC2016, 060.Mars_HERO, 070.MountainStars, 080/085/090 Droplet (Blue, Red, Yellow),
109 Mars, 110 Jupiter, 111 Neptune (Planets), 112/113/114 Powder (Pink, Yellow, Blue), 200/201 Eric Cahan, 202 Blue_Gradient, 203/204/205 Dots (White, Grey, Black).
Each has a 375w-667h@2x hero and a thumbnail. Motion: 1000..1008 (Fish, Ink) with m4v video.
ProceduralWallpapers.bundle: Bokeh (Blue, Gradient, Green, Pink, Red, Silver, Yellow) with 568h and 667h thumbs.
Wallpaper.bundle: WP_Stills, WP_Motion, ShadowBorderImage, icon.

## Not known yet
- Exact durations and spring parameters of the button highlight (BSUIAnimationFactory default settings live in SpringBoardUIServices).
- Metrics dictionary of the wallpaper bar (margin, spacing, separatorWidth values).
- Packed asset pieces (button platters): need an extractor that saves the sliced pieces.
