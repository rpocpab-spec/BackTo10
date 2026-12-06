@protocol BSPathProviding <NSObject>

@required

@property (T@"NSURL",R,N) defaultPath;
@property (T@"NSURL",R,N) libraryPath;
@property (T@"NSURL",R,N) cachesPath;

/* required instance methods */
-[BSPathProviding libraryPath];
-[BSPathProviding defaultPath];
-[BSPathProviding cachesPath];

@optional

@end

@protocol CAAnimationDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CAAnimationDelegate animationDidStart:];
-[CAAnimationDelegate animationDidStop:finished:];

@end

@protocol MTCoreMaterialVisualStylingProviderObserving <NSObject>

@required

/* required instance methods */
-[MTCoreMaterialVisualStylingProviderObserving providedStylesDidChangeForProvider:];

@optional

@end

@protocol MTMaterialViewObserving <NSObject>

@required

@optional

/* optional instance methods */
-[MTMaterialViewObserving groupNameDidChangeForMaterialView:];
-[MTMaterialViewObserving recipeNameDidChangeForMaterialView:];
-[MTMaterialViewObserving weightingDidChangeForMaterialView:];

@end

@protocol MTVisualStylingProviding <NSObject>

@required

/* required instance methods */
-[MTVisualStylingProviding visualStylingProviderForCategory:];

@optional

@end

@protocol MTVisualStylingRequiring <NSObject>

@required

@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* required instance methods */
-[MTVisualStylingRequiring setVisualStylingProvider:forCategory:];
-[MTVisualStylingRequiring requiredVisualStyleCategories];

@optional

@end

@protocol NSCopying

@required

/* required instance methods */
-[NSCopying copyWithZone:];

@optional

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* required instance methods */
-[NSObject superclass];
-[NSObject conformsToProtocol:];
-[NSObject description];
-[NSObject zone];
-[NSObject autorelease];
-[NSObject isProxy];
-[NSObject release];
-[NSObject hash];
-[NSObject respondsToSelector:];
-[NSObject retainCount];
-[NSObject isKindOfClass:];
-[NSObject isEqual:];
-[NSObject isMemberOfClass:];
-[NSObject retain];
-[NSObject class];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject self];

@optional

/* optional instance methods */
-[NSObject debugDescription];

@end

@interface MTLumaDodgePillDomain : PTDomain

/* class methods */
+[MTLumaDodgePillDomain rootSettings];
+[MTLumaDodgePillDomain domainName];
+[MTLumaDodgePillDomain rootSettingsClass];
+[MTLumaDodgePillDomain domainGroupName];

@end

@interface MTLumaDodgePillSettings : PTSettings {
    /* instance variables */
    d _minWidth;
    d _maxWidth;
    d _height;
    d _edgeSpacing;
    d _colorAddWhiteness;
    d _brightLumaThreshold;
    d _darkLumaThreshold;
    d _initialLumaThreshold;
    d _cornerRadius;
    q _cornerMask;
    @"MTLumaDodgePillStyleSettings" _noneSettings;
    @"MTLumaDodgePillStyleSettings" _thinSettings;
    @"MTLumaDodgePillStyleSettings" _graySettings;
    @"MTLumaDodgePillStyleSettings" _blackSettings;
    @"MTLumaDodgePillStyleSettings" _whiteSettings;
}

@property (Td,N,V_minWidth) minWidth;
@property (Td,N,V_maxWidth) maxWidth;
@property (Td,N,V_height) height;
@property (Td,N,V_edgeSpacing) edgeSpacing;
@property (Td,N,V_colorAddWhiteness) colorAddWhiteness;
@property (Td,N,V_brightLumaThreshold) brightLumaThreshold;
@property (Td,N,V_darkLumaThreshold) darkLumaThreshold;
@property (Td,N,V_initialLumaThreshold) initialLumaThreshold;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (Tq,N,V_cornerMask) cornerMask;
@property (T@"MTLumaDodgePillStyleSettings",&,N,V_noneSettings) noneSettings;
@property (T@"MTLumaDodgePillStyleSettings",&,N,V_thinSettings) thinSettings;
@property (T@"MTLumaDodgePillStyleSettings",&,N,V_graySettings) graySettings;
@property (T@"MTLumaDodgePillStyleSettings",&,N,V_blackSettings) blackSettings;
@property (T@"MTLumaDodgePillStyleSettings",&,N,V_whiteSettings) whiteSettings;

/* class methods */
+[MTLumaDodgePillSettings sharedInstance];
+[MTLumaDodgePillSettings settingsControllerModule];

/* instance methods */
-[MTLumaDodgePillSettings setDefaultValues];
-[MTLumaDodgePillSettings whiteSettings];
-[MTLumaDodgePillSettings setCornerRadius:];
-[MTLumaDodgePillSettings noneSettings];
-[MTLumaDodgePillSettings setWhiteSettings:];
-[MTLumaDodgePillSettings brightLumaThreshold];
-[MTLumaDodgePillSettings cornerMask];
-[MTLumaDodgePillSettings setColorAddWhiteness:];
-[MTLumaDodgePillSettings cornerRadius];
-[MTLumaDodgePillSettings thinSettings];
-[MTLumaDodgePillSettings height];
-[MTLumaDodgePillSettings edgeSpacing];
-[MTLumaDodgePillSettings setInitialLumaThreshold:];
-[MTLumaDodgePillSettings setBlackSettings:];
-[MTLumaDodgePillSettings initialLumaThreshold];
-[MTLumaDodgePillSettings setGraySettings:];
-[MTLumaDodgePillSettings graySettings];
-[MTLumaDodgePillSettings colorAddWhiteness];
-[MTLumaDodgePillSettings setMaxWidth:];
-[MTLumaDodgePillSettings setNoneSettings:];
-[MTLumaDodgePillSettings minWidth];
-[MTLumaDodgePillSettings setHeight:];
-[MTLumaDodgePillSettings setEdgeSpacing:];
-[MTLumaDodgePillSettings blackSettings];
-[MTLumaDodgePillSettings setCornerMask:];
-[MTLumaDodgePillSettings setDarkLumaThreshold:];
-[MTLumaDodgePillSettings darkLumaThreshold];
-[MTLumaDodgePillSettings setThinSettings:];
-[MTLumaDodgePillSettings setBrightLumaThreshold:];
-[MTLumaDodgePillSettings maxWidth];
-[MTLumaDodgePillSettings setMinWidth:];

@end

@interface MTLumaDodgePillStyleSettings : PTSettings {
    /* instance variables */
    d _colorAddOpacity;
    d _lumaMapPlusColorOpacity;
    d _overlayBlendOpacity;
    d _blur;
    d _brightness;
    d _saturation;
}

@property (Td,N,V_colorAddOpacity) colorAddOpacity;
@property (Td,N,V_lumaMapPlusColorOpacity) lumaMapPlusColorOpacity;
@property (Td,N,V_overlayBlendOpacity) overlayBlendOpacity;
@property (Td,N,V_blur) blur;
@property (Td,N,V_brightness) brightness;
@property (Td,N,V_saturation) saturation;

/* class methods */
+[MTLumaDodgePillStyleSettings settingsControllerModule];

/* instance methods */
-[MTLumaDodgePillStyleSettings setDefaultValues];
-[MTLumaDodgePillStyleSettings setBrightness:];
-[MTLumaDodgePillStyleSettings setSaturation:];
-[MTLumaDodgePillStyleSettings setLumaMapPlusColorOpacity:];
-[MTLumaDodgePillStyleSettings setColorAddOpacity:];
-[MTLumaDodgePillStyleSettings blur];
-[MTLumaDodgePillStyleSettings brightness];
-[MTLumaDodgePillStyleSettings overlayBlendOpacity];
-[MTLumaDodgePillStyleSettings setOverlayBlendOpacity:];
-[MTLumaDodgePillStyleSettings setBlur:];
-[MTLumaDodgePillStyleSettings saturation];
-[MTLumaDodgePillStyleSettings lumaMapPlusColorOpacity];
-[MTLumaDodgePillStyleSettings colorAddOpacity];

@end

@interface MTLumaDodgePillView : MTPillView <CAAnimationDelegate> {
    /* instance variables */
    q _style;
    @"MTLumaDodgePillSettings" _settings;
    @"<MTLumaDodgePillBackgroundLuminanceObserver>" _backgroundLumninanceObserver;
    q _backgroundLuminance;
    q _backgroundLuminanceBias;
    q _graphicsQuality;
    d _luma;
    B _lumaIsValid;
    @"_MTLumaDodgePillLowQualityEffectView" _lowQualityEffectView;
    I _bounceAnimationsInFlight;
    @"NSMutableArray" _bounceAnimationKeys;
}

@property (Tq,N,V_style) style;
@property (T@"<MTLumaDodgePillBackgroundLuminanceObserver>",W,N,V_backgroundLumninanceObserver) backgroundLumninanceObserver;
@property (Tq,R,N,V_backgroundLuminance) backgroundLuminance;
@property (Tq,N,V_backgroundLuminanceBias) backgroundLuminanceBias;
@property (Td,R,N) suggestedEdgeSpacing;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTLumaDodgePillView initialize];
+[MTLumaDodgePillView layerClass];
+[MTLumaDodgePillView suggestedSizeForContentWidth:withSettings:];
+[MTLumaDodgePillView supportsBackgroundLuminanceObserving];

/* instance methods */
-[MTLumaDodgePillView initWithFrame:settings:];
-[MTLumaDodgePillView setBackgroundLuminanceBias:];
-[MTLumaDodgePillView _updateStyle];
-[MTLumaDodgePillView _shouldAnimatePropertyWithKey:];
-[MTLumaDodgePillView description];
-[MTLumaDodgePillView bounce];
-[MTLumaDodgePillView animationDidStop:finished:];
-[MTLumaDodgePillView backgroundLuminance];
-[MTLumaDodgePillView suggestedEdgeSpacing];
-[MTLumaDodgePillView backgroundLumninanceObserver];
-[MTLumaDodgePillView sizeThatFits:];
-[MTLumaDodgePillView style];
-[MTLumaDodgePillView setStyle:];
-[MTLumaDodgePillView backdropLayer:didChangeLuma:];
-[MTLumaDodgePillView setBackgroundLumninanceObserver:];
-[MTLumaDodgePillView backgroundLuminanceBias];
-[MTLumaDodgePillView _shouldAnimatePropertyAdditivelyWithKey:];
-[MTLumaDodgePillView suggestedSizeForContentWidth:];
-[MTLumaDodgePillView layoutSubviews];
-[MTLumaDodgePillView dealloc];
-[MTLumaDodgePillView resetBackgroundLuminanceHysteresis];
-[MTLumaDodgePillView initWithFrame:settings:graphicsQuality:];

@end

@interface MTMappedImageCache : BSUIMappedImageCache

/* class methods */
+[MTMappedImageCache sharedCache];

@end

@interface MTMaterialShadowView : UIView <MTMaterialViewObserving> {
    /* instance variables */
    @"UIView" _shadowView;
    @"MTMaterialView" _captureOnlyMaterialView;
    B _captureOnlyMaterialViewSuppliedByClient;
    @"MTMaterialView" _materialView;
}

@property (T@"MTMaterialView",R,N,V_materialView) materialView;
@property (TB,N,GisCaptureOnlyMaterialViewSuppliedByClient,V_captureOnlyMaterialViewSuppliedByClient) captureOnlyMaterialViewSuppliedByClient;
@property (T@"UIColor",C,N) shadowColor;
@property (Td,N) shadowOpacity;
@property (T{CGSize=dd},N) shadowOffset;
@property (Td,N) shadowRadius;
@property (TB,N) shadowPathIsBounds;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTMaterialShadowView materialShadowViewWithRecipe:configuration:];
+[MTMaterialShadowView materialShadowViewWithRecipe:configuration:initialWeighting:];
+[MTMaterialShadowView materialShadowViewWithRecipe:configuration:initialWeighting:scaleAdjustment:];
+[MTMaterialShadowView materialShadowViewWithRecipeNamed:inBundle:configuration:initialWeighting:scaleAdjustment:];
+[MTMaterialShadowView materialShadowViewWithRecipeNamesByTraitCollection:inBundle:configuration:initialWeighting:scaleAdjustment:];

/* instance methods */
-[MTMaterialShadowView materialView];
-[MTMaterialShadowView setShadowRadius:];
-[MTMaterialShadowView setShadowColor:];
-[MTMaterialShadowView shadowColor];
-[MTMaterialShadowView shadowOffset];
-[MTMaterialShadowView setShadowOffset:];
-[MTMaterialShadowView _setContinuousCornerRadius:];
-[MTMaterialShadowView setShadowOpacity:];
-[MTMaterialShadowView shadowOpacity];
-[MTMaterialShadowView shadowRadius];
-[MTMaterialShadowView layoutSubviews];
-[MTMaterialShadowView setShadowPathIsBounds:];
-[MTMaterialShadowView shadowPathIsBounds];
-[MTMaterialShadowView _configureShadowViewIfNecessary];
-[MTMaterialShadowView _configureCaptureOnlyMaterialViewIfNecessary];
-[MTMaterialShadowView groupNameDidChangeForMaterialView:];
-[MTMaterialShadowView initWithMaterialView:];
-[MTMaterialShadowView isCaptureOnlyMaterialViewSuppliedByClient];
-[MTMaterialShadowView recipeNameDidChangeForMaterialView:];
-[MTMaterialShadowView setCaptureOnlyMaterialViewSuppliedByClient:];
-[MTMaterialShadowView weightingDidChangeForMaterialView:];

@end

@interface MTMaterialView : UIView <NSCopying, MTVisualStylingProviding> {
    /* instance variables */
    B _useBuiltInAlphaTransformerAndBackdropScaleAdjustment;
    B _recipeDynamic;
    B _shadowed;
    @"NSMutableDictionary" _cmVisualStyleCategoriesToProviders;
    @"NSDictionary" _recipeNamesByTraitCollection;
    @"NSBundle" _recipeBundle;
    @"NSHashTable" _observers;
    @"UIView" _highlightView;
    B _needsLayoutOnMoveToWindow;
    Q _reduceTransparencyObserverToken;
    Q _reduceMotionObserverToken;
    B _highlighted;
    @"NSString" _groupNameBase;
    q _recipe;
    @"UIViewFloatAnimatableProperty" _backdropFloatAnimatableProperty;
}

@property (T@"NSString",C,N) recipeName;
@property (TB,N,GisInPlaceFilteringEnabled) inPlaceFilteringEnabled;
@property (T@?,C,N) backdropScaleAdjustment;
@property (TB,N) shouldCrossfade;
@property (TB,N) useBuiltInAlphaTransformerAndBackdropScaleAdjustment;
@property (TB,N) useBuiltInAlphaTransformerAndBackdropScaleAdjustmentIfNecessary;
@property (TB,N,GisRecipeDynamic) recipeDynamic;
@property (TB,N) ignoresScreenClip;
@property (TB,N,GisContentReplacedWithSnapshot) contentReplacedWithSnapshot;
@property (T@"MTMaterialLayer",R,N,G_materialLayer) materialLayer;
@property (TB,N) shouldCrossfadeIfNecessary;
@property (TB,N) forceCrossfadeIfNecessary;
@property (T@"UIViewFloatAnimatableProperty",&,N,G_backdropFloatAnimatableProperty,V_backdropFloatAnimatableProperty) backdropFloatAnimatableProperty;
@property (T@"NSString",C,N) groupName;
@property (T@"NSString",C,N,V_groupNameBase) groupNameBase;
@property (Td,N) weighting;
@property (Tq,N,V_recipe) recipe;
@property (TB,N,GisBlurEnabled) blurEnabled;
@property (TB,N,GisZoomEnabled) zoomEnabled;
@property (TB,N,GisCaptureOnly) captureOnly;
@property (TB,N,GisShadowed) shadowed;
@property (TB,N,GisHighlighted,V_highlighted) highlighted;
@property (TB,N) hasInoperativeAppearance;
@property (T@"NSString",C,N) debugIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTMaterialView initialize];
+[MTMaterialView layerClass];
+[MTMaterialView materialViewWithRecipeNamed:inBundle:options:initialWeighting:scaleAdjustment:];
+[MTMaterialView materialViewWithRecipe:];
+[MTMaterialView materialViewWithRecipeNamed:];
+[MTMaterialView materialViewWithRecipeNamesByTraitCollection:inBundle:options:initialWeighting:scaleAdjustment:compatibleWithTraitCollection:];
+[MTMaterialView materialViewWithRecipe:configuration:];
+[MTMaterialView materialViewWithRecipe:configuration:initialWeighting:];
+[MTMaterialView materialViewWithRecipe:options:initialWeighting:];
+[MTMaterialView materialViewWithRecipe:options:];
+[MTMaterialView newDefaultHighlightAnimator];
+[MTMaterialView materialViewWithVisualStyleFromRecipe:category:style:options:initialWeighting:compatibleWithTraitCollection:];
+[MTMaterialView materialViewWithRecipe:options:initialWeighting:scaleAdjustment:];
+[MTMaterialView materialViewWithRecipe:compatibleWithTraitCollection:];
+[MTMaterialView materialViewWithRecipe:options:compatibleWithTraitCollection:];
+[MTMaterialView staticMaterialViewWithRecipe:];
+[MTMaterialView _isWorkaroundRequiredForRecipe:];
+[MTMaterialView _recipeNameForTraitCollection:withRecipeNamesByTraitCollection:];
+[MTMaterialView _deprecatedControlCenterMaterialWithRecipe:configuration:initialWeighting:scaleAdjustment:];
+[MTMaterialView materialViewWithRecipe:configuration:initialWeighting:compatibleWithTraitCollection:];
+[MTMaterialView materialViewWithRecipe:configuration:initialWeighting:scaleAdjustment:];
+[MTMaterialView materialViewWithRecipe:options:initialWeighting:compatibleWithTraitCollection:];
+[MTMaterialView materialViewWithRecipe:options:initialWeighting:scaleAdjustment:compatibleWithTraitCollection:];
+[MTMaterialView materialViewWithRecipeNamed:inBundle:configuration:initialWeighting:scaleAdjustment:];
+[MTMaterialView materialViewWithRecipeNamesByTraitCollection:compatibleWithTraitCollection:bundle:configuration:initialWeighting:scaleAdjustment:];
+[MTMaterialView materialViewWithRecipeNamesByTraitCollection:inBundle:configuration:initialWeighting:scaleAdjustment:];
+[MTMaterialView staticMaterialViewWithRecipe:configuration:];

/* instance methods */
-[MTMaterialView prune];
-[MTMaterialView _options];
-[MTMaterialView _addObserver:];
-[MTMaterialView setZoomEnabled:];
-[MTMaterialView setWeighting:];
-[MTMaterialView isZoomEnabled];
-[MTMaterialView shouldCrossfade];
-[MTMaterialView setBlurEnabled:];
-[MTMaterialView isHighlighted];
-[MTMaterialView ignoresScreenClip];
-[MTMaterialView isBlurEnabled];
-[MTMaterialView _removeObserver:];
-[MTMaterialView setGroupName:];
-[MTMaterialView setCaptureOnly:];
-[MTMaterialView _coreMaterialVisualStylingProviderForCategory:];
-[MTMaterialView _shouldAnimatePropertyWithKey:];
-[MTMaterialView setDebugIdentifier:];
-[MTMaterialView setUseBuiltInAlphaTransformerAndBackdropScaleAdjustmentIfNecessary:];
-[MTMaterialView description];
-[MTMaterialView setBackdropScaleAdjustment:];
-[MTMaterialView _setCornerRadius:];
-[MTMaterialView backdropScaleAdjustment];
-[MTMaterialView recipeName];
-[MTMaterialView isCaptureOnly];
-[MTMaterialView didMoveToWindow];
-[MTMaterialView weighting];
-[MTMaterialView setHighlighted:];
-[MTMaterialView visualStylingProviderForCategory:];
-[MTMaterialView useBuiltInAlphaTransformerAndBackdropScaleAdjustmentIfNecessary];
-[MTMaterialView _setContinuousCornerRadius:];
-[MTMaterialView groupName];
-[MTMaterialView debugIdentifier];
-[MTMaterialView setContentReplacedWithSnapshot:];
-[MTMaterialView _initWithCoreMaterialRecipe:fromBundle:options:initialWeighting:scaleAdjustment:];
-[MTMaterialView setShouldCrossfade:];
-[MTMaterialView _materialLayer];
-[MTMaterialView setIgnoresScreenClip:];
-[MTMaterialView useBuiltInAlphaTransformerAndBackdropScaleAdjustment];
-[MTMaterialView recipe];
-[MTMaterialView setRecipe:];
-[MTMaterialView copyWithZone:];
-[MTMaterialView layoutSubviews];
-[MTMaterialView init];
-[MTMaterialView isContentReplacedWithSnapshot];
-[MTMaterialView dealloc];
-[MTMaterialView setRecipeName:];
-[MTMaterialView _notifyObserversWithBlock:];
-[MTMaterialView setUseBuiltInAlphaTransformerAndBackdropScaleAdjustment:];
-[MTMaterialView setGroupNameBase:];
-[MTMaterialView _reduceTransparencyStatusDidChange];
-[MTMaterialView addCompletionForCurrentAnimation:forMaterialLayer:reason:];
-[MTMaterialView hasInoperativeAppearance];
-[MTMaterialView isManagingInterpolationForMaterialLayer:];
-[MTMaterialView isManagingOpacityForMaterialLayer:];
-[MTMaterialView managesWeightingForMaterialLayer:];
-[MTMaterialView groupNameBase];
-[MTMaterialView setHasInoperativeAppearance:];
-[MTMaterialView _backdropFloatAnimatableProperty];
-[MTMaterialView _reduceMotionStatusDidChange];
-[MTMaterialView isRecipeDynamic];
-[MTMaterialView setRecipeDynamic:];
-[MTMaterialView _groupNameWithBase:];
-[MTMaterialView _initWithRecipe:options:initialWeighting:scaleAdjustment:compatibleWithTraitCollection:];
-[MTMaterialView _initWithRecipeNamesByTraitCollection:bundle:options:initialWeighting:scaleAdjustment:compatibleWithTraitCollection:];
-[MTMaterialView _invalidateAlphaTransformer];
-[MTMaterialView _recipeNameForCurrentTraitCollection];
-[MTMaterialView _setRecipeName:withWeighting:];
-[MTMaterialView _setupAlphaTransformer];
-[MTMaterialView _setupOrInvalidateAlphaTransformer];
-[MTMaterialView _updateGroupNameIfNecessary];
-[MTMaterialView _updateRecipeNameIfNeeded];
-[MTMaterialView forceCrossfadeIfNecessary];
-[MTMaterialView isInPlaceFilteringEnabled];
-[MTMaterialView isShadowed];
-[MTMaterialView newShadowView];
-[MTMaterialView newShadowViewWithCaptureOnlyMaterialView:];
-[MTMaterialView setBackdropFloatAnimatableProperty:];
-[MTMaterialView setForceCrossfadeIfNecessary:];
-[MTMaterialView setInPlaceFilteringEnabled:];
-[MTMaterialView setShadowed:];
-[MTMaterialView setShouldCrossfadeIfNecessary:];
-[MTMaterialView shouldCrossfadeIfNecessary];

@end

@interface MTPillView : UIView

/* instance methods */
-[MTPillView initWithFrame:settings:];
-[MTPillView init];
-[MTPillView initWithFrame:];

@end

@interface MTShadowView : UIImageView {
    /* instance variables */
    {CGSize="width"d"height"d} _maskSizeForCurrentImage;
    B _continuousCorners;
    d _maskCornerRadius;
    @"UIColor" _shadowColor;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _shadowOutsets;
    {?="opacity"f"offset"{CGSize="width"d"height"d}"radius"d} _shadowAttributes;
}

@property (T{?=f{CGSize=dd}d},R,N,V_shadowAttributes) shadowAttributes;
@property (T{UIEdgeInsets=dddd},R,N,V_shadowOutsets) shadowOutsets;
@property (Td,R,N,V_maskCornerRadius) maskCornerRadius;
@property (TB,R,N,V_continuousCorners) continuousCorners;
@property (T@"UIColor",C,N,V_shadowColor) shadowColor;

/* instance methods */
-[MTShadowView maskCornerRadius];
-[MTShadowView setShadowColor:];
-[MTShadowView _dynamicUserInterfaceTraitDidChange];
-[MTShadowView shadowColor];
-[MTShadowView _updateShadowOutsetsIfNecessary];
-[MTShadowView _updateShadowVisualStyling];
-[MTShadowView sizeThatFits:];
-[MTShadowView didMoveToSuperview];
-[MTShadowView traitCollectionDidChange:];
-[MTShadowView layoutSubviews];
-[MTShadowView frameWithContentWithFrame:];
-[MTShadowView continuousCorners];
-[MTShadowView initWithShadowAttributes:maskCornerRadius:continuousCorners:];
-[MTShadowView shadowOutsets];
-[MTShadowView initWithShadowAttributes:maskCornerRadius:];
-[MTShadowView shadowAttributes];
-[MTShadowView _validateImage];

@end

@interface MTStaticColorPillView : MTPillView {
    /* instance variables */
    @"UIColor" _pillColor;
}

@property (T@"UIColor",&,N,V_pillColor) pillColor;

/* instance methods */
-[MTStaticColorPillView pillColor];
-[MTStaticColorPillView setPillColor:];
-[MTStaticColorPillView initWithFrame:settings:];
-[MTStaticColorPillView setBackgroundColor:];
-[MTStaticColorPillView backgroundColor:];

@end

@interface MTStylingProvidingSolidColorView : UIView <MTVisualStylingProviding> {
    /* instance variables */
    @"UIView" _highlightView;
    B _highlighted;
    @"NSMutableDictionary" _stylingProviders;
}

@property (T@"NSMutableDictionary",&,N,V_stylingProviders) stylingProviders;
@property (TB,N,GisHighlighted,V_highlighted) highlighted;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTStylingProvidingSolidColorView layerClass];

/* instance methods */
-[MTStylingProvidingSolidColorView isHighlighted];
-[MTStylingProvidingSolidColorView setHighlighted:];
-[MTStylingProvidingSolidColorView visualStylingProviderForCategory:];
-[MTStylingProvidingSolidColorView _stylingProvidingSolidColorLayer];
-[MTStylingProvidingSolidColorView setStylingProviders:];
-[MTStylingProvidingSolidColorView stylingProviders];

@end

@interface MTVisualStyling : NSObject {
    /* instance variables */
    @"MTCoreMaterialVisualStyling" _coreMaterialVisualStyling;
}

@property (T@"UIColor",R,C,N) color;
@property (Td,R,N) alpha;
@property (T@"CAFilter",R,N) composedFilter;
@property (T@"NSString",R,C,N) visualStyleSetName;
@property (T@"NSString",R,C,N) visualStyleName;
@property (T@"MTCoreMaterialVisualStyling",R,N,G_coreMaterialVisualStyling,V_coreMaterialVisualStyling) coreMaterialVisualStyling;

/* instance methods */
-[MTVisualStyling visualEffect];
-[MTVisualStyling initWithCoreMaterialVisualStyling:];
-[MTVisualStyling alpha];
-[MTVisualStyling visualStyleName];
-[MTVisualStyling visualStyleSetName];
-[MTVisualStyling color];
-[MTVisualStyling _layerConfig];
-[MTVisualStyling composedFilter];
-[MTVisualStyling applyToView:withColorBlock:];
-[MTVisualStyling _coreMaterialVisualStyling];

@end

@interface MTVisualStylingProvider : NSObject <MTCoreMaterialVisualStylingProviderObserving> {
    /* instance variables */
    @"MTCoreMaterialVisualStylingProvider" _coreMaterialVisualStylingProvider;
    @"NSMutableDictionary" _styleNamesToVisualStylings;
    @"NSMapTable" _viewsAndLayersToCoreMaterialVisualStyles;
    @"NSMapTable" _viewsAndLayersToObserverBlocks;
    @"NSPointerArray" _privateObservers;
}

@property (T@"MTCoreMaterialVisualStylingProvider",R,N,G_coreMaterialVisualStylingProvider) coreMaterialVisualStylingProvider;
@property (T@"MTCoreMaterialVisualStylingProvider",&,N,G_coreMaterialVisualStylingProvider,V_coreMaterialVisualStylingProvider) coreMaterialVisualStylingProvider;
@property (T@"NSMutableDictionary",&,N,G_styleNamesToVisualStylings,V_styleNamesToVisualStylings) styleNamesToVisualStylings;
@property (T@"NSMapTable",&,N,G_viewsAndLayersToCoreMaterialVisualStyles,V_viewsAndLayersToCoreMaterialVisualStyles) viewsAndLayersToCoreMaterialVisualStyles;
@property (T@"NSMapTable",&,N,G_viewsAndLayersToObserverBlocks,V_viewsAndLayersToObserverBlocks) viewsAndLayersToObserverBlocks;
@property (T@"NSPointerArray",&,N,G_privateObservers,V_privateObservers) privateObservers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTVisualStylingProvider _visualStylingProviderForRecipeNamed:andCategory:];
+[MTVisualStylingProvider _visualStylingProviderForRecipe:category:andUserInterfaceStyle:];
+[MTVisualStylingProvider _visualStylingProviderForStyleSetNamed:inBundle:];
+[MTVisualStylingProvider _visualStylingProviderForRecipe:andCategory:];
+[MTVisualStylingProvider _visualStylingClass];

/* instance methods */
-[MTVisualStylingProvider _addObserver:];
-[MTVisualStylingProvider _removeObserver:];
-[MTVisualStylingProvider description];
-[MTVisualStylingProvider providedStylesDidChangeForProvider:];
-[MTVisualStylingProvider _visualStylingForStyle:];
-[MTVisualStylingProvider automaticallyUpdateView:withStyle:];
-[MTVisualStylingProvider stopAutomaticallyUpdatingView:];
-[MTVisualStylingProvider _styleNamesToVisualStylings];
-[MTVisualStylingProvider isAutomaticallyUpdatingView:];
-[MTVisualStylingProvider automaticallyUpdateView:withStyle:andObserverBlock:];
-[MTVisualStylingProvider newAutomaticallyUpdatingViewWithStyle:];
-[MTVisualStylingProvider _automaticallyUpdateView:withStyleNamed:andObserverBlock:];
-[MTVisualStylingProvider _visualStylingForStyleNamed:];
-[MTVisualStylingProvider automaticallyUpdateLayer:withStyle:andObserverBlock:];
-[MTVisualStylingProvider _visualStylingForContinuallyUpdatedView:];
-[MTVisualStylingProvider stopAutomaticallyUpdatingLayer:];
-[MTVisualStylingProvider _viewsAndLayersToObserverBlocks];
-[MTVisualStylingProvider _automaticallyUpdateViewOrLayer:withStyleNamed:andObserverBlock:];
-[MTVisualStylingProvider _coreMaterialVisualStylingProvider];
-[MTVisualStylingProvider _isAutomaticallyUpdatingViewOrLayer:];
-[MTVisualStylingProvider _privateObservers];
-[MTVisualStylingProvider _stopAutomaticallyUpdatingViewOrLayer:];
-[MTVisualStylingProvider _updateVisualStyleOfViewOrLayer:];
-[MTVisualStylingProvider _viewsAndLayersToCoreMaterialVisualStyles];
-[MTVisualStylingProvider automaticallyUpdateLayer:withStyle:];
-[MTVisualStylingProvider initWithCoreMaterialVisualStylingProvider:];
-[MTVisualStylingProvider isAutomaticallyUpdatingLayer:];
-[MTVisualStylingProvider setCoreMaterialVisualStylingProvider:];
-[MTVisualStylingProvider setPrivateObservers:];
-[MTVisualStylingProvider setStyleNamesToVisualStylings:];
-[MTVisualStylingProvider setViewsAndLayersToCoreMaterialVisualStyles:];
-[MTVisualStylingProvider setViewsAndLayersToObserverBlocks:];

@end

@interface _MTClientDemarcatedCurrentContainerPathProvider : NSObject <BSPathProviding>

@property (T@"NSURL",R,N) defaultPath;
@property (T@"NSURL",R,N) libraryPath;
@property (T@"NSURL",R,N) cachesPath;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_MTClientDemarcatedCurrentContainerPathProvider libraryPath];
-[_MTClientDemarcatedCurrentContainerPathProvider defaultPath];
-[_MTClientDemarcatedCurrentContainerPathProvider cachesPath];

@end

@interface _MTLumaDodgePillLowQualityEffectView : UIView

/* instance methods */
-[_MTLumaDodgePillLowQualityEffectView _shouldAnimatePropertyWithKey:];
-[_MTLumaDodgePillLowQualityEffectView _shouldAnimatePropertyAdditivelyWithKey:];

@end

@interface _MTStaticVisualStylingMaterialView : MTMaterialView <MTCoreMaterialVisualStylingProviderObserving, MTVisualStylingRequiring> {
    /* instance variables */
    @"NSString" _recipeName;
    @"NSMutableDictionary" _visualStyleCategoriesToCoreMaterialProviders;
    @"MTCoreMaterialVisualStylingProvider" _contentVisualStylingProvider;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* class methods */
+[_MTStaticVisualStylingMaterialView layerClass];

/* instance methods */
-[_MTStaticVisualStylingMaterialView setZoomEnabled:];
-[_MTStaticVisualStylingMaterialView isZoomEnabled];
-[_MTStaticVisualStylingMaterialView shouldCrossfade];
-[_MTStaticVisualStylingMaterialView setBlurEnabled:];
-[_MTStaticVisualStylingMaterialView ignoresScreenClip];
-[_MTStaticVisualStylingMaterialView _dynamicUserInterfaceTraitDidChange];
-[_MTStaticVisualStylingMaterialView isBlurEnabled];
-[_MTStaticVisualStylingMaterialView setCaptureOnly:];
-[_MTStaticVisualStylingMaterialView _coreMaterialVisualStylingProviderForCategory:];
-[_MTStaticVisualStylingMaterialView setUseBuiltInAlphaTransformerAndBackdropScaleAdjustmentIfNecessary:];
-[_MTStaticVisualStylingMaterialView setBackdropScaleAdjustment:];
-[_MTStaticVisualStylingMaterialView backdropScaleAdjustment];
-[_MTStaticVisualStylingMaterialView recipeName];
-[_MTStaticVisualStylingMaterialView setVisualStylingProvider:forCategory:];
-[_MTStaticVisualStylingMaterialView isCaptureOnly];
-[_MTStaticVisualStylingMaterialView requiredVisualStyleCategories];
-[_MTStaticVisualStylingMaterialView _updateContentVisualStylingWithProvider:];
-[_MTStaticVisualStylingMaterialView useBuiltInAlphaTransformerAndBackdropScaleAdjustmentIfNecessary];
-[_MTStaticVisualStylingMaterialView _updateContentVisualStylingIfNecessary];
-[_MTStaticVisualStylingMaterialView _updateCoreMaterialVisualStylingProviders];
-[_MTStaticVisualStylingMaterialView providedStylesDidChangeForProvider:];
-[_MTStaticVisualStylingMaterialView _invalidateContentVisualStyling];
-[_MTStaticVisualStylingMaterialView setContentReplacedWithSnapshot:];
-[_MTStaticVisualStylingMaterialView _initWithCoreMaterialRecipe:fromBundle:options:initialWeighting:scaleAdjustment:];
-[_MTStaticVisualStylingMaterialView setShouldCrossfade:];
-[_MTStaticVisualStylingMaterialView _materialLayer];
-[_MTStaticVisualStylingMaterialView setIgnoresScreenClip:];
-[_MTStaticVisualStylingMaterialView didMoveToSuperview];
-[_MTStaticVisualStylingMaterialView useBuiltInAlphaTransformerAndBackdropScaleAdjustment];
-[_MTStaticVisualStylingMaterialView _setCoreMaterialVisualStylingProvider:ForCategory:];
-[_MTStaticVisualStylingMaterialView setRecipe:];
-[_MTStaticVisualStylingMaterialView layoutSubviews];
-[_MTStaticVisualStylingMaterialView isContentReplacedWithSnapshot];
-[_MTStaticVisualStylingMaterialView setRecipeName:];
-[_MTStaticVisualStylingMaterialView setUseBuiltInAlphaTransformerAndBackdropScaleAdjustment:];

@end

@interface _MTVisualStylingVibrancyEffect : UIVibrancyEffect {
    /* instance variables */
    @"MTVisualStyling" _visualStyling;
}

@property (T@"MTVisualStyling",R,N,G_visualStyling,V_visualStyling) visualStyling;

/* instance methods */
-[_MTVisualStylingVibrancyEffect effectForUserInterfaceStyle:];
-[_MTVisualStylingVibrancyEffect effectConfigForQuality:];
-[_MTVisualStylingVibrancyEffect encodeWithCoder:];
-[_MTVisualStylingVibrancyEffect effectConfig];
-[_MTVisualStylingVibrancyEffect initWithCoder:];
-[_MTVisualStylingVibrancyEffect hash];
-[_MTVisualStylingVibrancyEffect _visualStyling];
-[_MTVisualStylingVibrancyEffect isEqual:];
-[_MTVisualStylingVibrancyEffect copyWithZone:];
-[_MTVisualStylingVibrancyEffect initWithVisualStyling:];

@end

@interface UIView (MTVisualStylingProviderAdditions) <MTVisualStylingProviding>

/* instance methods */
-[UIView  mt_applyVisualStyling:];
-[UIView  visualStylingProviderForCategory:];
-[UIView  mt_removeAllVisualStyling];
-[UIView  mt_replaceVisualStyling:];
-[UIView  _mt_applyVisualStyling:];

@end

@interface UILabel (MTVisualStylingSupport)

/* instance methods */
-[UILabel  mt_applyVisualStyling:];

@end

@interface UITextView (MTVisualStylingSupport)

/* instance methods */
-[UITextView  mt_applyVisualStyling:];

@end

@interface UIImageView (MTVisualStylingSupport)

/* instance methods */
-[UIImageView  mt_applyVisualStyling:];

@end

@interface UIActivityIndicatorView (MTVisualStylingSupport)

/* instance methods */
-[UIActivityIndicatorView  mt_applyVisualStyling:];

@end

@interface UIButton (MTVisualStylingSupport)

/* instance methods */
-[UIButton  mt_applyVisualStyling:];

@end

@interface BSUIPartialStylingLabelView (MTVisualStylingSupport)

/* instance methods */
-[BSUIPartialStylingLabelView  mt_applyVisualStyling:];
-[BSUIPartialStylingLabelView  mt_removeAllVisualStyling];

@end

@interface UIImage (MaterialKitAdditions)

/* class methods */
+[UIImage  mt_shadowTemplateImageWithAttributes:scale:maskCornerRadius:continuousCorners:maskSize:resizableCapInsets:];
+[UIImage  mt_edgeOutsetsForShadowProperties:scale:];
+[UIImage  mt_resizableShadowTemplateImageWithAttributes:scale:maskCornerRadius:continuousCorners:maskSize:];

/* instance methods */
-[UIImage  mt_imageWithDefaultShadowAttributesForUserInterfaceStyle:];
-[UIImage  _mt_imageWithShadowWithAttributes:userInterfaceStyle:];
-[UIImage  mt_imageWithDefaultShadowAttributesForUserIntefaceStyle:];

@end

