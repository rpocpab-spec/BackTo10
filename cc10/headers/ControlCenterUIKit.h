@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* required instance methods */
-[NSObject release];
-[NSObject class];
-[NSObject respondsToSelector:];
-[NSObject isKindOfClass:];
-[NSObject isEqual:];
-[NSObject self];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isProxy];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject retain];
-[NSObject autorelease];
-[NSObject retainCount];
-[NSObject zone];
-[NSObject hash];
-[NSObject superclass];
-[NSObject description];

@optional

/* optional instance methods */
-[NSObject debugDescription];

@end

@protocol _UISettingsKeyObserver <NSObject>

@required

/* required instance methods */
-[_UISettingsKeyObserver settings:changedValueForKey:];

@optional

@end

@interface CCUIControlCenterButton : SBFButton <_UISettingsKeyObserver> {
    /* instance variables */
    Q _buttonType;
    @"UIColor" _selectedColor;
    @"UIImageView" _glyphImageView;
    @"UILabel" _label;
    @"UIImageView" _alteredStateGlyphImageView;
    @"UILabel" _alteredStateLabel;
    @"UIView" _backgroundFlatColorView;
    B _animatesStateChanges;
    B _showingMenu;
    @"<CCUIControlCenterButtonDelegate>" _delegate;
    Q _roundCorners;
    @"UIImage" _glyphImage;
    @"UIImage" _selectedGlyphImage;
    d _naturalHeight;
}

@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"UIImage",&,N,V_selectedGlyphImage) selectedGlyphImage;
@property (Td,N,V_naturalHeight) naturalHeight;
@property (T@"<CCUIControlCenterButtonDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_animatesStateChanges) animatesStateChanges;
@property (TB,R,N,GisInternal) internal;
@property (TQ,N,V_roundCorners) roundCorners;
@property (TB,N,GisShowingMenu,V_showingMenu) showingMenu;
@property (T@"UIFont",&,D,N) font;
@property (Tq,D,N) numberOfLines;
@property (T@"NSString",&,D,N) text;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUIControlCenterButton smallCircularButtonWithSelectedColor:];
+[CCUIControlCenterButton circularButtonWithSelectedColor:];
+[CCUIControlCenterButton roundRectButton];
+[CCUIControlCenterButton roundRectButtonWithText:selectedGlyphColor:];
+[CCUIControlCenterButton _buttonWithSelectedColor:text:type:];
+[CCUIControlCenterButton roundRectButtonWithText:];
+[CCUIControlCenterButton capsuleButtonWithText:];

/* instance methods */
-[CCUIControlCenterButton initWithFrame:];
-[CCUIControlCenterButton setFrame:];
-[CCUIControlCenterButton cornerRadius];
-[CCUIControlCenterButton layoutSubviews];
-[CCUIControlCenterButton setDelegate:];
-[CCUIControlCenterButton dealloc];
-[CCUIControlCenterButton setBounds:];
-[CCUIControlCenterButton sizeThatFits:];
-[CCUIControlCenterButton delegate];
-[CCUIControlCenterButton setNumberOfLines:];
-[CCUIControlCenterButton text];
-[CCUIControlCenterButton setText:];
-[CCUIControlCenterButton setFont:];
-[CCUIControlCenterButton setEnabled:];
-[CCUIControlCenterButton _setButtonType:];
-[CCUIControlCenterButton _shouldAnimatePropertyWithKey:];
-[CCUIControlCenterButton didMoveToSuperview];
-[CCUIControlCenterButton intrinsicContentSize];
-[CCUIControlCenterButton setImage:forState:];
-[CCUIControlCenterButton setBackgroundImage:forState:];
-[CCUIControlCenterButton font];
-[CCUIControlCenterButton numberOfLines];
-[CCUIControlCenterButton settings:changedValueForKey:];
-[CCUIControlCenterButton isInternal];
-[CCUIControlCenterButton _drawingAsSelected];
-[CCUIControlCenterButton _updateForStateChange];
-[CCUIControlCenterButton setGlyphImage:];
-[CCUIControlCenterButton glyphImage];
-[CCUIControlCenterButton _updateEffects];
-[CCUIControlCenterButton naturalHeight];
-[CCUIControlCenterButton _currentState];
-[CCUIControlCenterButton isShowingMenu];
-[CCUIControlCenterButton setShowingMenu:];
-[CCUIControlCenterButton setAnimatesStateChanges:];
-[CCUIControlCenterButton setRoundCorners:];
-[CCUIControlCenterButton initWithFrame:selectedColor:text:type:];
-[CCUIControlCenterButton _isCircleButton];
-[CCUIControlCenterButton _isRectButton];
-[CCUIControlCenterButton _isCapsuleButton];
-[CCUIControlCenterButton _isTextButton];
-[CCUIControlCenterButton _updateBackgroundForStateChange];
-[CCUIControlCenterButton _pressAction];
-[CCUIControlCenterButton _updateForReduceTransparencyChange];
-[CCUIControlCenterButton _updateForDarkerSystemColorsChange:];
-[CCUIControlCenterButton _calculateRectForGlyph:rectForLabel:ignoringBounds:];
-[CCUIControlCenterButton _glyphImageForState:];
-[CCUIControlCenterButton _updateNaturalHeight];
-[CCUIControlCenterButton _updateGlyphAndTextForStateChange];
-[CCUIControlCenterButton selectedGlyphImage];
-[CCUIControlCenterButton setNaturalHeight:];
-[CCUIControlCenterButton _effectiveSelectedColor];
-[CCUIControlCenterButton roundCorners];
-[CCUIControlCenterButton animatesStateChanges];
-[CCUIControlCenterButton setSelectedGlyphImage:];
-[CCUIControlCenterButton _controlStateStringFromState:];
-[CCUIControlCenterButton _isRectTextButton];
-[CCUIControlCenterButton ccuiPunchOutMaskForView:];
-[CCUIControlCenterButton setGlyphImage:selectedGlyphImage:name:];

@end

@interface CCUIControlCenterLabel : UILabel {
    /* instance variables */
    Q _style;
}

@property (TQ,N,V_style) style;

/* instance methods */
-[CCUIControlCenterLabel initWithFrame:];
-[CCUIControlCenterLabel setEnabled:];
-[CCUIControlCenterLabel style];
-[CCUIControlCenterLabel _shouldAnimatePropertyWithKey:];
-[CCUIControlCenterLabel setStyle:];
-[CCUIControlCenterLabel setHighlighted:];
-[CCUIControlCenterLabel _updateEffects];

@end

@interface CCUIControlCenterMaterialView : UIView

/* class methods */
+[CCUIControlCenterMaterialView registerSystemAgent:];
+[CCUIControlCenterMaterialView baseMaterialBlurView];

@end

@interface CCUIControlCenterSlider : UISlider {
    /* instance variables */
    @"UIImageView" _minValueHighlightedImageView;
    @"UIImageView" _maxValueHighlightedImageView;
    B _adjusting;
}

@property (TB,N,GisAdjusting,V_adjusting) adjusting;

/* class methods */
+[CCUIControlCenterSlider _trackImage];
+[CCUIControlCenterSlider _knobImage];
+[CCUIControlCenterSlider _edgeInsetsForSliderKnob];
+[CCUIControlCenterSlider _resizableTrackImage];

/* instance methods */
-[CCUIControlCenterSlider initWithFrame:];
-[CCUIControlCenterSlider layoutSubviews];
-[CCUIControlCenterSlider pointInside:withEvent:];
-[CCUIControlCenterSlider cancelTrackingWithEvent:];
-[CCUIControlCenterSlider beginTrackingWithTouch:withEvent:];
-[CCUIControlCenterSlider endTrackingWithTouch:withEvent:];
-[CCUIControlCenterSlider trackRectForBounds:];
-[CCUIControlCenterSlider thumbRectForBounds:trackRect:value:];
-[CCUIControlCenterSlider minimumValueImageRectForBounds:];
-[CCUIControlCenterSlider maximumValueImageRectForBounds:];
-[CCUIControlCenterSlider _thumbHitEdgeInsets];
-[CCUIControlCenterSlider setMinimumValueImage:];
-[CCUIControlCenterSlider setMaximumValueImage:];
-[CCUIControlCenterSlider _updateEffects];
-[CCUIControlCenterSlider ccuiSupportsDelayedTouchesByContainingScrollViewForGesture:];
-[CCUIControlCenterSlider _setTrackImage:];
-[CCUIControlCenterSlider setAdjusting:];
-[CCUIControlCenterSlider setMinimumValueImage:cacheKey:];
-[CCUIControlCenterSlider setMaximumValueImage:cacheKey:];
-[CCUIControlCenterSlider leftValueImageOriginForBounds:andSize:];
-[CCUIControlCenterSlider rightValueImageOriginForBounds:andSize:];
-[CCUIControlCenterSlider _configureHighlightedValueImagesLikeRegularValueImages];
-[CCUIControlCenterSlider isAdjusting];

@end

@interface CCUIControlCenterVisualEffect : UIVisualEffect {
    /* instance variables */
    q _style;
}

/* class methods */
+[CCUIControlCenterVisualEffect effectWithStyle:];
+[CCUIControlCenterVisualEffect _glyphOrTextOnPlatterOrBackgroundEffect];
+[CCUIControlCenterVisualEffect _primaryHighlightedTextOnPlatterEffect];
+[CCUIControlCenterVisualEffect _grayEffect];
+[CCUIControlCenterVisualEffect _primaryRegularTextOnPlatterEffect];
+[CCUIControlCenterVisualEffect _secondaryHighlightedTextOnPlatterEffect];
+[CCUIControlCenterVisualEffect _secondaryRegularTextOnPlatterEffect];
+[CCUIControlCenterVisualEffect _blackEffect];
+[CCUIControlCenterVisualEffect _whiteEffect];
+[CCUIControlCenterVisualEffect effectWithControlState:inContext:];

/* instance methods */
-[CCUIControlCenterVisualEffect isEqual:];
-[CCUIControlCenterVisualEffect hash];
-[CCUIControlCenterVisualEffect copyWithZone:];
-[CCUIControlCenterVisualEffect _style];
-[CCUIControlCenterVisualEffect initWithPrivateStyle:];
-[CCUIControlCenterVisualEffect contentsMultiplyColor];
-[CCUIControlCenterVisualEffect effectConfig];

@end

@interface CCUIPunchOutMask : NSObject {
    /* instance variables */
    q _style;
    d _cornerRadius;
    Q _roundedCorners;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _frame;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_frame) frame;
@property (Tq,R,N,V_style) style;
@property (Td,R,N,V_cornerRadius) cornerRadius;
@property (TQ,R,N,V_roundedCorners) roundedCorners;

/* instance methods */
-[CCUIPunchOutMask cornerRadius];
-[CCUIPunchOutMask frame];
-[CCUIPunchOutMask isEqual:];
-[CCUIPunchOutMask hash];
-[CCUIPunchOutMask description];
-[CCUIPunchOutMask style];
-[CCUIPunchOutMask roundedCorners];
-[CCUIPunchOutMask textualRepresentation];
-[CCUIPunchOutMask initWithFrame:style:radius:roundedCorners:];

@end

@interface UIImage (ControlCenterAdditions)

/* instance methods */
-[UIImage  ccuiAlphaOnlyImageForMaskImage];
-[UIImage  ccuiSuitableCacheKeyForBitmapData];

@end

@interface NSData (ControlCenterAdditions)

/* instance methods */
-[NSData  ccuiSHA1Hash];

@end

@interface UIColor (ControlCenterAdditions)

/* instance methods */
-[UIColor  ccuiAccessibilityDarkColorVariant];

@end

@interface UIView (ControlCenterPunchOutMasking)

/* instance methods */
-[UIView  ccuiPunchOutMaskedContainer];
-[UIView  ccuiPunchOutMaskForView:];

@end

@interface UIView (ControlCenterTouchCanceling)

/* instance methods */
-[UIView  ccuiSupportsDelayedTouchesByContainingScrollViewForGesture:];

@end

