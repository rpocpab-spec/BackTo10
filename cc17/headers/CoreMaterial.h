@protocol MTCoreMaterialPlatformConfiguring <NSObject>

@required

@property (T@"NSURL",R,C,N) overrideRecipeBundleURL;
@property (T@"NSString",?,R,C,N) blurEdgesOptimization;
@property (TB,?,R,N,GisDitherOptimizationSupported) ditherOptimizationSupported;

/* required instance methods */
-[MTCoreMaterialPlatformConfiguring overrideRecipeBundleURL];

@optional

/* optional instance methods */
-[MTCoreMaterialPlatformConfiguring blurEdgesOptimization];
-[MTCoreMaterialPlatformConfiguring isDitherOptimizationSupported];

@end

@protocol MTFilterIdentityValueProviding <NSObject>

@required

/* class methods */
+[MTFilterIdentityValueProviding mt_identityValueForFilter:];

/* required instance methods */
-[MTFilterIdentityValueProviding mt_isIdentityValueForFilter:];

@optional

@end

@protocol MTMaterialFiltering <NSObject>

@required

@property (Td,R,N) luminanceAmount;
@property (T@"NSArray",R,C,N) luminanceValues;
@property (Td,R,N) blurRadius;
@property (TB,R,N,GisAverageColorEnabled) averageColorEnabled;
@property (Td,R,N) saturation;
@property (Td,R,N) brightness;
@property (T{CAColorMatrix=ffffffffffffffffffff},R,N) colorMatrix;
@property (Td,R,N) zoom;
@property (Td,R,N) backdropScale;
@property (T@"NSString",R,C,N) blurInputQuality;
@property (TB,R,N,GisBlurAtEnd) blurAtEnd;
@property (T@"NSString",R,C,N) variableBlurInputMaskName;
@property (T@"NSDictionary",R,C,N) curvesValues;

/* required instance methods */
-[MTMaterialFiltering blurRadius];
-[MTMaterialFiltering isBlurAtEnd];
-[MTMaterialFiltering colorMatrix];
-[MTMaterialFiltering brightness];
-[MTMaterialFiltering backdropScale];
-[MTMaterialFiltering isAverageColorEnabled];
-[MTMaterialFiltering zoom];
-[MTMaterialFiltering saturation];
-[MTMaterialFiltering variableBlurInputMaskName];
-[MTMaterialFiltering luminanceAmount];
-[MTMaterialFiltering curvesValues];
-[MTMaterialFiltering luminanceValues];
-[MTMaterialFiltering blurInputQuality];

@optional

@end

@protocol MTMaterialFilteringInternal <MTMaterialFiltering>

@required

/* required instance methods */
-[MTMaterialFilteringInternal variableBlurInputMask];

@optional

@end

@protocol MTMaterialSettingsPropertyIdentityValueProviding <NSObject>

@required

/* class methods */
+[MTMaterialSettingsPropertyIdentityValueProviding mt_identityValueForMaterialSettingsProperty:];

/* required instance methods */
-[MTMaterialSettingsPropertyIdentityValueProviding mt_isIdentityValueForMaterialSettingsProperty:];

@optional

@end

@protocol MTMaterialStyleProviding <NSObject>

@required

/* required instance methods */
-[MTMaterialStyleProviding styleNameForCategory:];

@optional

@end

@protocol MTMaterialVersioning <NSObject>

@required

@property (Tq,R,N) materialSettingsVersion;
@property (T@"NSString",R,C,N) recipeName;

/* required instance methods */
-[MTMaterialVersioning recipeName];
-[MTMaterialVersioning materialSettingsVersion];

@optional

@end

@protocol MTRecipeMaterialSettingsProviding <MTMaterialVersioning, MTMaterialStyleProviding>

@required

@property (T@"<MTTinting><MTMaterialFiltering><MTUserInfoProviding>",R,N) baseMaterialSettings;

/* required instance methods */
-[MTRecipeMaterialSettingsProviding baseMaterialSettings];

@optional

@end

@protocol MTTinting <NSObject>

@required

@property (T@"NSDictionary",R,C,N) tintColorDescription;
@property (T^{CGColor=},R,N) tintColor;
@property (Td,R,N) tintAlpha;
@property (T@"NSString",R,C,N) tintColorName;
@property (Tq,R,N) tintColorUIStyle;

/* required instance methods */
-[MTTinting tintColorName];
-[MTTinting tintColorDescription];
-[MTTinting tintColorUIStyle];
-[MTTinting tintAlpha];
-[MTTinting tintColor];

@optional

@end

@protocol MTUserInfoProviding <NSObject>

@required

@property (T@"NSDictionary",R,C,N) userInfo;

/* required instance methods */
-[MTUserInfoProviding userInfo];

@optional

@end

@protocol MTVisualStyleSetProviding <MTVisualStyleSetVersioning>

@required

/* required instance methods */
-[MTVisualStyleSetProviding visualStylingForStyle:];

@optional

@end

@protocol MTVisualStyleSetVersioning <NSObject>

@required

@property (Tq,R,N) visualStyleSetVersion;
@property (T@"NSString",R,C,N) visualStyleSetName;

/* required instance methods */
-[MTVisualStyleSetVersioning visualStyleSetVersion];
-[MTVisualStyleSetVersioning visualStyleSetName];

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

@interface MTColor : NSObject {
    /* instance variables */
    ^{CGColor=} _cachedColor;
}

/* class methods */
+[MTColor pinkColor];
+[MTColor colorWithWhite:alpha:];
+[MTColor whiteColor];
+[MTColor colorWithRed:green:blue:alpha:];
+[MTColor colorWithDescription:];
+[MTColor blackColor];
+[MTColor colorWithCGColor:];

/* instance methods */
-[MTColor colorWithAlphaComponent:];
-[MTColor _rgbColor];
-[MTColor colorDescription];
-[MTColor CGColor];
-[MTColor colorWithAdditionalAlphaComponent:];
-[MTColor _initWithDescription:];
-[MTColor colorBlendedWithColor:];
-[MTColor _initWithCGColor:];
-[MTColor sourceOverColorMatrix];
-[MTColor dealloc];

@end

@interface MTCoreMaterialDefaultPlatformConfiguration : NSObject <MTCoreMaterialPlatformConfiguring> {
    /* instance variables */
    @"NSURL" _overrideRecipeBundleURL;
}

@property (T@"NSURL",C,N,V_overrideRecipeBundleURL) overrideRecipeBundleURL;
@property (T@"NSString",?,R,C,N) blurEdgesOptimization;
@property (TB,?,R,N,GisDitherOptimizationSupported) ditherOptimizationSupported;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MTCoreMaterialDefaultPlatformConfiguration blurEdgesOptimization];
-[MTCoreMaterialDefaultPlatformConfiguration overrideRecipeBundleURL];
-[MTCoreMaterialDefaultPlatformConfiguration setOverrideRecipeBundleURL:];

@end

@interface MTCoreMaterialVisualStyling : NSObject <MTTinting> {
    /* instance variables */
    @"<MTVisualStyleSetProviding>" _visualStyleSet;
    @"NSString" _visualStyleName;
    @"CAFilter" _composedFilter;
    @"NSDictionary" _tintColorDescription;
    ^{CGColor=} _tintColor;
    d _tintAlpha;
    @"NSString" _tintColorName;
    q _tintColorUIStyle;
    @"NSString" _compositingFilter;
    @"NSString" _filterType;
    @"NSDictionary" _filterProperties;
    @"NSDictionary" _userInfo;
}

@property (T@"NSString",R,N) visualStyleSetName;
@property (T@"NSString",R,N) visualStyleName;
@property (T@"CAFilter",R,N,G_composedFilter) composedFilter;
@property (T@"NSDictionary",R,C,N) tintColorDescription;
@property (T^{CGColor=},R,N) tintColor;
@property (Td,R,N) tintAlpha;
@property (T@"NSString",R,C,N) tintColorName;
@property (Tq,R,N) tintColorUIStyle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MTCoreMaterialVisualStyling tintColorName];
-[MTCoreMaterialVisualStyling tintColorDescription];
-[MTCoreMaterialVisualStyling userInfo];
-[MTCoreMaterialVisualStyling description];
-[MTCoreMaterialVisualStyling tintColorUIStyle];
-[MTCoreMaterialVisualStyling tintAlpha];
-[MTCoreMaterialVisualStyling compositingFilter];
-[MTCoreMaterialVisualStyling tintColor];
-[MTCoreMaterialVisualStyling _processUserInfoDescription:];
-[MTCoreMaterialVisualStyling _preProcessFilteringDescription:];
-[MTCoreMaterialVisualStyling filterProperties];
-[MTCoreMaterialVisualStyling _applyToLayer:withColorBlock:];
-[MTCoreMaterialVisualStyling visualStyleName];
-[MTCoreMaterialVisualStyling _composedFilter];
-[MTCoreMaterialVisualStyling filterType];
-[MTCoreMaterialVisualStyling _processFilteringDescription:];
-[MTCoreMaterialVisualStyling visualStyleSetName];
-[MTCoreMaterialVisualStyling _getFilterType:vibrantColor:tintColor:inputReversed:];
-[MTCoreMaterialVisualStyling _processTintingDescription:];
-[MTCoreMaterialVisualStyling dealloc];
-[MTCoreMaterialVisualStyling initWithVisualStyleSet:styleName:description:andDescendantDescriptions:];
-[MTCoreMaterialVisualStyling _processBlendingDescription:];
-[MTCoreMaterialVisualStyling _getCompositingFilter:tintColor:];

@end

@interface MTCoreMaterialVisualStylingProvider : NSObject {
    /* instance variables */
    @"<MTVisualStyleSetProviding>" _visualStyleSet;
    @"NSPointerArray" _observers;
}

@property (T@"NSString",R,C,N) visualStyleSetName;
@property (T@"<MTVisualStyleSetProviding>",&,N,G_visualStyleSet,S_setVisualStyleSet:,V_visualStyleSet) visualStyleSet;
@property (T@"NSPointerArray",&,N,G_observers,V_observers) observers;

/* class methods */
+[MTCoreMaterialVisualStylingProvider coreMaterialVisualStylingProviderForStyleSetNamed:inBundle:];
+[MTCoreMaterialVisualStylingProvider coreMaterialVisualStylingProviderForRecipe:andCategory:];
+[MTCoreMaterialVisualStylingProvider canGenerateVisualStyleSetFromRecipe:];

/* instance methods */
-[MTCoreMaterialVisualStylingProvider _observers];
-[MTCoreMaterialVisualStylingProvider description];
-[MTCoreMaterialVisualStylingProvider _setVisualStyleSet:];
-[MTCoreMaterialVisualStylingProvider visualStyleSetName];
-[MTCoreMaterialVisualStylingProvider visualStylingForStyle:];
-[MTCoreMaterialVisualStylingProvider addObserver:];
-[MTCoreMaterialVisualStylingProvider _visualStyleSet];
-[MTCoreMaterialVisualStylingProvider removeObserver:];
-[MTCoreMaterialVisualStylingProvider setObservers:];
-[MTCoreMaterialVisualStylingProvider updateVisualStyleSetFromRecipe:andCategory:];
-[MTCoreMaterialVisualStylingProvider updateVisualStyleSetGeneratedFromRecipe:];
-[MTCoreMaterialVisualStylingProvider _notifyObserversWithBlock:];

@end

@interface MTMaterialLayer : CABackdropLayer {
    /* instance variables */
    @"MTMaterialSettingsInterpolator" _settingsInterpolator;
    @"MTMaterialSettingsInterpolator" _previousSettingsInterpolator;
    B _needsConfiguring;
    B _blurEnabled;
    B _zoomEnabled;
    @? _backdropScaleAdjustment;
    @? _defaultBackdropScaleAdjustment;
    B _shouldCrossfade;
    B _contentReplacedWithSnapshot;
    @"NSMutableDictionary" _pendingChange;
    @"NSMutableDictionary" _visualStyleCategoriesToProviders;
    @"NSHashTable" _prunePromises;
    q _allowsInPlaceFiltering;
    {?="delegateManagesWeighting"b1"delegateImplementsManagingOpacity"b1"delegateImplementsManagingInterpolation"b1} _materialLayerDelegateFlags;
    B _reduceTransparencyEnabled;
    B _reduceMotionEnabled;
    @"NSString" _debugIdentifier;
}

@property (T@"NSString",C,N) recipeName;
@property (TB,N,GisBlurEnabled) blurEnabled;
@property (TB,N,GisZoomEnabled) zoomEnabled;
@property (T@?,C,N) backdropScaleAdjustment;
@property (Td,R,N,G_backdropScale) backdropScale;
@property (T@?,C,N) blurRadiusTransformer;
@property (TB,N) shouldCrossfade;
@property (TB,N,GisContentReplacedWithSnapshot) contentReplacedWithSnapshot;
@property (Td,R,N,G_privateOpacity) privateOpacity;
@property (TB,R,N,G_hasInoperativeAppearance) hasInoperativeAppearance;
@property (T@"<MTRecipeMaterialSettingsProviding>",&,D,N,G_recipeSettings,S_setRecipeSettings:) recipeSettings;
@property (T@?,C,N,V_defaultBackdropScaleAdjustment) defaultBackdropScaleAdjustment;
@property (T@"NSString",C,D,N) recipe;
@property (Td,D,N) weighting;
@property (TB,N,GisReduceTransparencyEnabled,V_reduceTransparencyEnabled) reduceTransparencyEnabled;
@property (TB,N,GisReduceMotionEnabled,V_reduceMotionEnabled) reduceMotionEnabled;
@property (T@"NSString",C,N,V_debugIdentifier) debugIdentifier;

/* class methods */
+[MTMaterialLayer initialize];
+[MTMaterialLayer _unserializedAttributeKeys];
+[MTMaterialLayer mt_implicitlyAnimatableKeys];
+[MTMaterialLayer _attributeKeys];
+[MTMaterialLayer mt_animatableKeys];

/* instance methods */
-[MTMaterialLayer prune];
-[MTMaterialLayer setZoomEnabled:];
-[MTMaterialLayer setReduceMotionEnabled:];
-[MTMaterialLayer addAnimation:forKey:];
-[MTMaterialLayer layoutSublayers];
-[MTMaterialLayer isZoomEnabled];
-[MTMaterialLayer shouldCrossfade];
-[MTMaterialLayer setBlurEnabled:];
-[MTMaterialLayer isBlurEnabled];
-[MTMaterialLayer willChangeValueForKey:];
-[MTMaterialLayer setDebugIdentifier:];
-[MTMaterialLayer description];
-[MTMaterialLayer setBackdropScaleAdjustment:];
-[MTMaterialLayer backdropScaleAdjustment];
-[MTMaterialLayer setReduceTransparencyEnabled:];
-[MTMaterialLayer shouldArchiveValueForKey:];
-[MTMaterialLayer isReduceTransparencyEnabled];
-[MTMaterialLayer recipeName];
-[MTMaterialLayer setDelegate:];
-[MTMaterialLayer visualStylingProviderForCategory:];
-[MTMaterialLayer debugIdentifier];
-[MTMaterialLayer isReduceMotionEnabled];
-[MTMaterialLayer setContentReplacedWithSnapshot:];
-[MTMaterialLayer setShouldCrossfade:];
-[MTMaterialLayer setUnsafeUnretainedDelegate:];
-[MTMaterialLayer setBlurRadiusTransformer:];
-[MTMaterialLayer blurRadiusTransformer];
-[MTMaterialLayer init];
-[MTMaterialLayer didChangeValueForKey:];
-[MTMaterialLayer isContentReplacedWithSnapshot];
-[MTMaterialLayer setRecipeName:];
-[MTMaterialLayer allowsInPlaceFiltering];
-[MTMaterialLayer setAllowsInPlaceFiltering:];
-[MTMaterialLayer setRecipeName:fromBundle:];
-[MTMaterialLayer _privateOpacity];
-[MTMaterialLayer _adjustScaleOfBackdropLayer:ifNecessaryWithSettingsInterpolator:];
-[MTMaterialLayer _backdropScale];
-[MTMaterialLayer _configureBackdropLayer:withSettingsInterpolator:preservingFiltersIfIdentity:];
-[MTMaterialLayer _configureBackdropLayerIfNecessaryWithSettingsInterpolator:];
-[MTMaterialLayer _configureDelegateFlagsForDelegate:];
-[MTMaterialLayer _configureIfNecessaryWithSettingsInterpolator:];
-[MTMaterialLayer _delegateManagesWeighting];
-[MTMaterialLayer _didValueChangeForKey:withPendingChange:];
-[MTMaterialLayer _effectiveDebugIdentifier];
-[MTMaterialLayer _hasInoperativeAppearance];
-[MTMaterialLayer _isDelegateManagingInterpolation];
-[MTMaterialLayer _isDelegateManagingOpacity];
-[MTMaterialLayer _needsPruning];
-[MTMaterialLayer _pruneAtCompletionOfCurrentTransaction];
-[MTMaterialLayer _reevaluateDefaultShouldCrossfade];
-[MTMaterialLayer _setHasInoperativeAppearance:removingIfIdentity:];
-[MTMaterialLayer _setNeedsConfiguring];
-[MTMaterialLayer _setPrivateOpacity:removingIfIdentity:];
-[MTMaterialLayer _updateForChangeInRecipeAndConfiguration];
-[MTMaterialLayer _updateForChangeInWeighting];
-[MTMaterialLayer _updateVisualStylingProviders];
-[MTMaterialLayer defaultBackdropScaleAdjustment];
-[MTMaterialLayer setDefaultBackdropScaleAdjustment:];

@end

@interface MTMaterialSettingsInterpolator : NSObject {
    /* instance variables */
    d _previousWeighting;
    B _overlay;
    d _weighting;
    @"<MTRecipeMaterialSettingsProviding>" _finalSettings;
    @"<MTRecipeMaterialSettingsProviding>" _initialSettings;
    @? _blurRadiusTransformer;
}

@property (Td,N,V_weighting) weighting;
@property (TB,R,N,GisWeightingChanging) weightingChanging;
@property (T@"<MTRecipeMaterialSettingsProviding>",&,N,V_finalSettings) finalSettings;
@property (T@"<MTRecipeMaterialSettingsProviding>",&,N,V_initialSettings) initialSettings;
@property (TB,R,N,GisBackdropRequiredEver) backdropRequiredEver;
@property (TB,R,N,GisBackdropRequiredInitially) backdropRequiredInitially;
@property (TB,R,N,GisBackdropRequiredFinally) backdropRequiredFinally;
@property (TB,R,N,GisOverlay,V_overlay) overlay;
@property (TB,R,N,GisBlurEnabled) blurEnabled;
@property (TB,R,N,GisLuminanceEnabled) luminanceEnabled;
@property (TB,R,N,GisSaturationEnabled) saturationEnabled;
@property (TB,R,N,GisBrightnessEnabled) brightnessEnabled;
@property (TB,R,N,GisColorMatrixEnabled) colorMatrixEnabled;
@property (TB,R,N,GisTintEnabled) tintEnabled;
@property (TB,R,N,GisZoomEnabled) zoomEnabled;
@property (TB,R,N,GisCurvesEnabled) curvesEnabled;
@property (Td,R,N) blurRadius;
@property (Td,R,N) luminanceAmount;
@property (T@"NSArray",R,C,N) luminanceValues;
@property (Td,R,N) saturation;
@property (Td,R,N) brightness;
@property (T{CAColorMatrix=ffffffffffffffffffff},R,N) colorMatrix;
@property (Td,R,N) tintAlpha;
@property (Td,R,N) zoom;
@property (Td,R,N) backdropScale;
@property (T@"NSString",R,C,N) blurInputQuality;
@property (TB,R,N,GisBlurAtEnd) blurAtEnd;
@property (T@"MTColor",R,C,N) tintColor;
@property (T@"NSDictionary",R,C,N) curvesValues;
@property (T@?,C,N,V_blurRadiusTransformer) blurRadiusTransformer;

/* class methods */
+[MTMaterialSettingsInterpolator _filteringProtocolGetterNames];

/* instance methods */
-[MTMaterialSettingsInterpolator blurRadius];
-[MTMaterialSettingsInterpolator _isPropertyEnabled:consideringWeighting:];
-[MTMaterialSettingsInterpolator setWeighting:];
-[MTMaterialSettingsInterpolator isZoomEnabled];
-[MTMaterialSettingsInterpolator _zoomWithSettings:];
-[MTMaterialSettingsInterpolator isSaturationEnabled];
-[MTMaterialSettingsInterpolator _isBackdropRequiredWithSubSettings:];
-[MTMaterialSettingsInterpolator setFinalSettings:];
-[MTMaterialSettingsInterpolator isBlurEnabled];
-[MTMaterialSettingsInterpolator initialSettingsInterpolator];
-[MTMaterialSettingsInterpolator isWeightingChanging];
-[MTMaterialSettingsInterpolator description];
-[MTMaterialSettingsInterpolator _isBackdropRequiredWithSettings:];
-[MTMaterialSettingsInterpolator isBlurAtEnd];
-[MTMaterialSettingsInterpolator isColorMatrixEnabled];
-[MTMaterialSettingsInterpolator _saturationWithSettings:];
-[MTMaterialSettingsInterpolator tintAlpha];
-[MTMaterialSettingsInterpolator _brightnessWithSettings:];
-[MTMaterialSettingsInterpolator _colorWithGetterBlock:];
-[MTMaterialSettingsInterpolator _isTintEnabledWithSettings:];
-[MTMaterialSettingsInterpolator weighting];
-[MTMaterialSettingsInterpolator tintColor];
-[MTMaterialSettingsInterpolator _colorMatrixWithSettings:];
-[MTMaterialSettingsInterpolator isCurvesEnabled];
-[MTMaterialSettingsInterpolator isTintEnabled];
-[MTMaterialSettingsInterpolator setInitialSettings:];
-[MTMaterialSettingsInterpolator colorMatrix];
-[MTMaterialSettingsInterpolator variableBlurInputMask];
-[MTMaterialSettingsInterpolator brightness];
-[MTMaterialSettingsInterpolator finalizeWeighting];
-[MTMaterialSettingsInterpolator isLuminanceEnabled];
-[MTMaterialSettingsInterpolator _backdropScaleWithSettings:];
-[MTMaterialSettingsInterpolator isBackdropRequiredFinally];
-[MTMaterialSettingsInterpolator _luminanceInputValues];
-[MTMaterialSettingsInterpolator _propertyValueForProperty:withTransformer:];
-[MTMaterialSettingsInterpolator backdropScale];
-[MTMaterialSettingsInterpolator zoom];
-[MTMaterialSettingsInterpolator initWithSettings:];
-[MTMaterialSettingsInterpolator _tintAlphaWithSettings:];
-[MTMaterialSettingsInterpolator saturation];
-[MTMaterialSettingsInterpolator setBlurRadiusTransformer:];
-[MTMaterialSettingsInterpolator _floatPropertyValueForProperty:];
-[MTMaterialSettingsInterpolator blurRadiusTransformer];
-[MTMaterialSettingsInterpolator finalSettings];
-[MTMaterialSettingsInterpolator _blurRadiusWithSettings:];
-[MTMaterialSettingsInterpolator initialSettings];
-[MTMaterialSettingsInterpolator isBackdropRequiredInitially];
-[MTMaterialSettingsInterpolator luminanceAmount];
-[MTMaterialSettingsInterpolator _floatPropertyValueForProperty:withTransformer:];
-[MTMaterialSettingsInterpolator curvesValues];
-[MTMaterialSettingsInterpolator isBrightnessEnabled];
-[MTMaterialSettingsInterpolator isBackdropRequiredEver];
-[MTMaterialSettingsInterpolator _luminanceAmountWithSettings:];
-[MTMaterialSettingsInterpolator luminanceValues];
-[MTMaterialSettingsInterpolator _filteringProperty:withSettings:];
-[MTMaterialSettingsInterpolator _colorMatrixColorWithSettings:alpha:];
-[MTMaterialSettingsInterpolator isOverlay];
-[MTMaterialSettingsInterpolator blurInputQuality];

@end

@interface MTPrunePromise : NSObject {
    /* instance variables */
    @"MTMaterialLayer" _materialLayer;
    @"NSDate" _timeStamp;
    B _promiseFulfilled;
}

@property (TB,N,GisPromiseFulfilled,V_promiseFulfilled) promiseFulfilled;

/* instance methods */
-[MTPrunePromise dealloc];
-[MTPrunePromise fulfillPromise];
-[MTPrunePromise initWithMaterialLayer:];
-[MTPrunePromise isPromiseFulfilled];
-[MTPrunePromise setPromiseFulfilled:];
-[MTPrunePromise timeIntervalSincePromise];

@end

@interface MTRGBColor : MTColor {
    /* instance variables */
    d _red;
    d _green;
    d _blue;
    d _alpha;
}

@property (Td,R,N,V_red) red;
@property (Td,R,N,V_green) green;
@property (Td,R,N,V_blue) blue;
@property (Td,R,N,V_alpha) alpha;

/* instance methods */
-[MTRGBColor colorWithAlphaComponent:];
-[MTRGBColor _rgbColor];
-[MTRGBColor colorDescription];
-[MTRGBColor alpha];
-[MTRGBColor green];
-[MTRGBColor description];
-[MTRGBColor CGColor];
-[MTRGBColor initWithRed:green:blue:alpha:];
-[MTRGBColor colorWithAdditionalAlphaComponent:];
-[MTRGBColor _initWithDescription:];
-[MTRGBColor colorBlendedWithColor:];
-[MTRGBColor red];
-[MTRGBColor blue];
-[MTRGBColor _initWithCGColor:];
-[MTRGBColor sourceOverColorMatrix];

@end

@interface MTRecipeMaterialSettings : NSObject <MTRecipeMaterialSettingsProviding> {
    /* instance variables */
    q _materialSettingsVersion;
    @"NSString" _recipeName;
    @"NSDictionary" _styles;
    @"<MTTinting><MTMaterialFiltering><MTUserInfoProviding>" _baseMaterialSettings;
}

@property (T@"NSDictionary",&,N,V_styles) styles;
@property (T@"<MTTinting><MTMaterialFiltering><MTUserInfoProviding>",R,N,V_baseMaterialSettings) baseMaterialSettings;
@property (Tq,R,N,V_materialSettingsVersion) materialSettingsVersion;
@property (T@"NSString",R,C,N,V_recipeName) recipeName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTRecipeMaterialSettings styleSetNameForStyleSetFromRecipeWithName:];

/* instance methods */
-[MTRecipeMaterialSettings initWithRecipeName:andDescription:descendantDescriptions:bundle:];
-[MTRecipeMaterialSettings description];
-[MTRecipeMaterialSettings recipeName];
-[MTRecipeMaterialSettings setStyles:];
-[MTRecipeMaterialSettings _platformColorsStyleSetName];
-[MTRecipeMaterialSettings materialSettingsVersion];
-[MTRecipeMaterialSettings styles];
-[MTRecipeMaterialSettings _visualStyleSetDescription];
-[MTRecipeMaterialSettings styleNameForCategory:];
-[MTRecipeMaterialSettings baseMaterialSettings];
-[MTRecipeMaterialSettings _newVisualStyleSet];

@end

@interface MTStylingProvidingSolidColorLayer : CALayer {
    /* instance variables */
    @"NSMutableDictionary" _cmStylingProviders;
}

@property (T@"NSMutableDictionary",&,N,V_cmStylingProviders) cmStylingProviders;

/* instance methods */
-[MTStylingProvidingSolidColorLayer setBackgroundColor:];
-[MTStylingProvidingSolidColorLayer visualStylingProviderForCategory:];
-[MTStylingProvidingSolidColorLayer _fillDarkStyleSet];
-[MTStylingProvidingSolidColorLayer _fillLightStyleSet];
-[MTStylingProvidingSolidColorLayer _strokeDarkStyleSet];
-[MTStylingProvidingSolidColorLayer _strokeLightStyleSet];
-[MTStylingProvidingSolidColorLayer _styleSetForCategory:];
-[MTStylingProvidingSolidColorLayer _styleSetForCategory:styleDefinitions:];
-[MTStylingProvidingSolidColorLayer _styleSetNameForCategory:];
-[MTStylingProvidingSolidColorLayer _updateVisualStylingProviderForCategory:];
-[MTStylingProvidingSolidColorLayer _updateVisualStylingProviders];
-[MTStylingProvidingSolidColorLayer cmStylingProviders];
-[MTStylingProvidingSolidColorLayer setCmStylingProviders:];

@end

@interface MTTintingFilteringMaterialSettings : MTTintingMaterialSettings <MTMaterialFilteringInternal, MTUserInfoProviding> {
    /* instance variables */
    ^{CGImage=} _variableBlurInputMask;
    B _averageColorEnabled;
    B _blurAtEnd;
    d _luminanceAmount;
    @"NSArray" _luminanceValues;
    d _blurRadius;
    d _saturation;
    d _brightness;
    d _zoom;
    d _backdropScale;
    @"NSString" _blurInputQuality;
    @"NSString" _variableBlurInputMaskName;
    @"NSDictionary" _curvesValues;
    @"NSDictionary" _userInfo;
    {CAColorMatrix="m11"f"m12"f"m13"f"m14"f"m15"f"m21"f"m22"f"m23"f"m24"f"m25"f"m31"f"m32"f"m33"f"m34"f"m35"f"m41"f"m42"f"m43"f"m44"f"m45"f} _colorMatrix;
}

@property (Td,R,N,V_luminanceAmount) luminanceAmount;
@property (T@"NSArray",R,C,N,V_luminanceValues) luminanceValues;
@property (Td,R,N,V_blurRadius) blurRadius;
@property (TB,R,N,GisAverageColorEnabled,V_averageColorEnabled) averageColorEnabled;
@property (Td,R,N,V_saturation) saturation;
@property (Td,R,N,V_brightness) brightness;
@property (T{CAColorMatrix=ffffffffffffffffffff},R,N,V_colorMatrix) colorMatrix;
@property (Td,R,N,V_zoom) zoom;
@property (Td,R,N,V_backdropScale) backdropScale;
@property (T@"NSString",R,C,N,V_blurInputQuality) blurInputQuality;
@property (TB,R,N,GisBlurAtEnd,V_blurAtEnd) blurAtEnd;
@property (T@"NSString",R,C,N,V_variableBlurInputMaskName) variableBlurInputMaskName;
@property (T@"NSDictionary",R,C,N,V_curvesValues) curvesValues;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSDictionary",R,C,N,V_userInfo) userInfo;

/* instance methods */
-[MTTintingFilteringMaterialSettings blurRadius];
-[MTTintingFilteringMaterialSettings userInfo];
-[MTTintingFilteringMaterialSettings isBlurAtEnd];
-[MTTintingFilteringMaterialSettings _processUserInfoDescription:];
-[MTTintingFilteringMaterialSettings colorMatrix];
-[MTTintingFilteringMaterialSettings variableBlurInputMask];
-[MTTintingFilteringMaterialSettings brightness];
-[MTTintingFilteringMaterialSettings _processMaterialFilteringDescription:defaultingToIdentity:bundle:];
-[MTTintingFilteringMaterialSettings backdropScale];
-[MTTintingFilteringMaterialSettings isAverageColorEnabled];
-[MTTintingFilteringMaterialSettings zoom];
-[MTTintingFilteringMaterialSettings saturation];
-[MTTintingFilteringMaterialSettings variableBlurInputMaskName];
-[MTTintingFilteringMaterialSettings luminanceAmount];
-[MTTintingFilteringMaterialSettings curvesValues];
-[MTTintingFilteringMaterialSettings dealloc];
-[MTTintingFilteringMaterialSettings luminanceValues];
-[MTTintingFilteringMaterialSettings initWithMaterialDescription:andDescendantDescriptions:bundle:];
-[MTTintingFilteringMaterialSettings blurInputQuality];

@end

@interface MTTintingMaterialSettings : NSObject <MTTinting> {
    /* instance variables */
    @"NSDictionary" _tintColorDescription;
    ^{CGColor=} _tintColor;
    d _tintAlpha;
    @"NSString" _tintColorName;
    q _tintColorUIStyle;
}

@property (T@"NSDictionary",R,C,N,V_tintColorDescription) tintColorDescription;
@property (T^{CGColor=},R,N,V_tintColor) tintColor;
@property (Td,R,N,V_tintAlpha) tintAlpha;
@property (T@"NSString",R,C,N,V_tintColorName) tintColorName;
@property (Tq,R,N,V_tintColorUIStyle) tintColorUIStyle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MTTintingMaterialSettings tintColorName];
-[MTTintingMaterialSettings tintColorDescription];
-[MTTintingMaterialSettings tintColorUIStyle];
-[MTTintingMaterialSettings tintAlpha];
-[MTTintingMaterialSettings tintColor];
-[MTTintingMaterialSettings initWithTintingDescription:andDescendantDescriptions:];
-[MTTintingMaterialSettings _processTintingDescription:defaultingToIdentity:];
-[MTTintingMaterialSettings dealloc];

@end

@interface MTVisualStyleSet : NSObject <MTVisualStyleSetProviding> {
    /* instance variables */
    @"NSMutableDictionary" _visualStylesToStyleNames;
    @"NSMutableDictionary" _styleNamesToVisualStylings;
    q _visualStyleSetVersion;
    @"NSString" _visualStyleSetName;
}

@property (Tq,R,N,V_visualStyleSetVersion) visualStyleSetVersion;
@property (T@"NSString",R,C,N,V_visualStyleSetName) visualStyleSetName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTVisualStyleSet recipeNameForRecipeFromStyle:fromStyleSetWithName:];

/* instance methods */
-[MTVisualStyleSet description];
-[MTVisualStyleSet initWithName:visualStyleSetDescription:andDescendantDescriptions:];
-[MTVisualStyleSet visualStyleSetVersion];
-[MTVisualStyleSet _newMaterialSettingsForStyle:withProvidedStyles:];
-[MTVisualStyleSet visualStyleSetName];
-[MTVisualStyleSet visualStylingForStyle:];
-[MTVisualStyleSet _materialDescriptionForStyle:withProvidedStyles:];

@end

@interface MTWhiteColor : MTColor {
    /* instance variables */
    d _white;
    d _alpha;
}

@property (Td,R,N,V_white) white;
@property (Td,R,N,V_alpha) alpha;

/* instance methods */
-[MTWhiteColor colorWithAlphaComponent:];
-[MTWhiteColor _rgbColor];
-[MTWhiteColor colorDescription];
-[MTWhiteColor alpha];
-[MTWhiteColor description];
-[MTWhiteColor CGColor];
-[MTWhiteColor colorWithAdditionalAlphaComponent:];
-[MTWhiteColor _initWithDescription:];
-[MTWhiteColor colorBlendedWithColor:];
-[MTWhiteColor initWithWhite:alpha:];
-[MTWhiteColor white];
-[MTWhiteColor _initWithCGColor:];
-[MTWhiteColor sourceOverColorMatrix];

@end

@interface CABackdropLayer (CoreMaterial)

/* class methods */
+[CABackdropLayer  mt_colorMatrixForOpacity:];
+[CABackdropLayer  mt_keyPathForColorMatrixDrivenInoperativeOpacity];
+[CABackdropLayer  mt_keyPathForColorMatrixDrivenOpacity];
+[CABackdropLayer  mt_orderedFilterTypes];
+[CABackdropLayer  mt_orderedFilterTypesBlurAtEnd];

/* instance methods */
-[CABackdropLayer  _mt_applyFilterDescription:remainingExistingFilters:filterOrder:removingIfIdentity:];
-[CABackdropLayer  _mt_configureFilterOfType:ifNecessaryWithFilterOrder:];
-[CABackdropLayer  _mt_configureFilterOfType:ifNecessaryWithName:andFilterOrder:];
-[CABackdropLayer  _mt_removeFilterOfType:ifNecessaryWithName:];
-[CABackdropLayer  _mt_removeFilterOfTypeIfNecessary:];
-[CABackdropLayer  _mt_setColorMatrix:withName:filterOrder:removingIfIdentity:];
-[CABackdropLayer  _mt_setValue:forFilterOfType:valueKey:filterOrder:removingIfIdentity:];
-[CABackdropLayer  mt_applyMaterialDescription:removingIfIdentity:];
-[CABackdropLayer  mt_colorMatrixDrivenInoperativeOpacity];
-[CABackdropLayer  mt_colorMatrixDrivenOpacity];
-[CABackdropLayer  mt_setColorMatrixDrivenInoperativeOpacity:removingIfIdentity:];
-[CABackdropLayer  mt_setColorMatrixDrivenOpacity:removingIfIdentity:];

@end

@interface NSValue (CoreMaterialAdditions) <MTFilterIdentityValueProviding, MTMaterialSettingsPropertyIdentityValueProviding>

/* class methods */
+[NSValue  mt_identityValueForFilter:];
+[NSValue  mt_identityValueForMaterialSettingsProperty:];

/* instance methods */
-[NSValue  mt_isIdentityValueForFilter:];
-[NSValue  mt_isIdentityValueForMaterialSettingsProperty:];

@end

@interface NSString (CoreMaterialAdditions) <MTMaterialSettingsPropertyIdentityValueProviding>

/* class methods */
+[NSString  mt_identityValueForMaterialSettingsProperty:];

/* instance methods */
-[NSString  mt_isIdentityValueForMaterialSettingsProperty:];

@end

@interface NSBundle (CoreMaterialAdditions)

/* class methods */
+[NSBundle  _setCoreMaterialOverrideRecipeBundleURL:];
+[NSBundle  coreMaterialOverrideRecipeBundle];
+[NSBundle  coreMaterialOverrideRecipeBundleURL];
+[NSBundle  coreMaterialRecipeBundle];

/* instance methods */
-[NSBundle  URLForMaterialRecipeDescendant:];
-[NSBundle  URLForVisualStyleSetDescendant:];
-[NSBundle  URLForMaterialRecipe:];
-[NSBundle  URLForVisualStyleSet:];
-[NSBundle  URLsForMaterialRecipeDescendants];
-[NSBundle  URLsForMaterialRecipes];
-[NSBundle  URLsForVisualStyleSets];

@end

@interface CATransaction (CoreMaterialAdditions)

/* class methods */
+[CATransaction  mt_addCompletionBlock:];

@end

@interface CALayer (MTCoreMaterialVisualStylingAdditions)

/* instance methods */
-[CALayer  mt_removeAllVisualStyling];
-[CALayer  mt_applyVisualStying:];
-[CALayer  mt_replaceAllVisualStylingWithStyling:];

@end

@interface CATextLayer (MTCoreMaterialVisualStylingAdditions)

/* instance methods */
-[CATextLayer  mt_applyVisualStying:];

@end

@interface CAShapeLayer (MTCoreMaterialVisualStylingAdditions)

/* instance methods */
-[CAShapeLayer  mt_applyVisualStying:];

@end

@interface NSMutableDictionary (MTMaterialDescriptionInternal)

/* instance methods */
-[NSMutableDictionary  _processAdditionalInfo:forFilterInFiltersArray:];
-[NSMutableDictionary  setAverageColorEnabled:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setBlurRadius:inputMaskImage:ignoringIdentity:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setBrightness:ignoringIdentity:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setColorMatrix:ignoringIdentity:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setCurvesInputValues:ignoringIdentity:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setLuminanceAmount:values:ignoringIdentity:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setSaturation:ignoringIdentity:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setTintColor:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  setValue:forProperty:ofFilter:isCompositingFilter:];
-[NSMutableDictionary  setValue:forProperty:ofFilterInFiltersArray:];
-[NSMutableDictionary  setZoom:ignoringIdentity:includingOptimizations:withAdditionalInfoPromise:];
-[NSMutableDictionary  sortFiltersWithOrder:];

@end

