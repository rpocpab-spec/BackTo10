@protocol CCUIContentModule <NSObject>

@required

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

@optional

/* optional instance methods */
-[CCUIContentModule contentViewControllerForContext:];
-[CCUIContentModule setContentModuleContext:];
-[CCUIContentModule backgroundViewControllerForContext:];
-[CCUIContentModule backgroundViewController];
-[CCUIContentModule contentViewController];

@end

@protocol CCUIContentModuleBackgroundViewController <NSObject>

@required

@optional

/* optional instance methods */
-[CCUIContentModuleBackgroundViewController effectiveContentFrameForContainerFrame:];

@end

@protocol CCUIContentModuleContentViewController <NSObject>

@required

@property (Td,R,N) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;

/* required instance methods */
-[CCUIContentModuleContentViewController preferredExpandedContentHeight];

@optional

/* optional instance methods */
-[CCUIContentModuleContentViewController dismissPresentedContentAnimated:completion:];
-[CCUIContentModuleContentViewController displayWillTurnOff];
-[CCUIContentModuleContentViewController providesOwnPlatter];
-[CCUIContentModuleContentViewController preferredExpandedContinuousCornerRadius];
-[CCUIContentModuleContentViewController preferredExpandedContentWidth];
-[CCUIContentModuleContentViewController didTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController willTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController shouldExpandModuleOnTouch:];
-[CCUIContentModuleContentViewController canDismissPresentedContent];
-[CCUIContentModuleContentViewController moduleLayoutSizeForOrientation:];
-[CCUIContentModuleContentViewController shouldPerformHoverInteraction];
-[CCUIContentModuleContentViewController controlCenterWillPresent];
-[CCUIContentModuleContentViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController shouldFinishTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController controlCenterDidDismiss];
-[CCUIContentModuleContentViewController customAnimator];
-[CCUIContentModuleContentViewController shouldPerformClickInteraction];
-[CCUIContentModuleContentViewController shouldUseCompactContentFrameForExpandedContent];

@end

@protocol CCUIContentModuleContentViewControllerInternal <CCUIContentModuleContentViewController>

@required

@optional

/* optional instance methods */
-[CCUIContentModuleContentViewControllerInternal willBecomeActive];
-[CCUIContentModuleContentViewControllerInternal requestAuthenticationForTransitionToExpandedContentModuleWithCompletionHandler:];
-[CCUIContentModuleContentViewControllerInternal willResignActive];
-[CCUIContentModuleContentViewControllerInternal shouldRequestAuthenticationForTransitionToExpandedContent];

@end

@protocol CCUIContentModuleExpandedStateListener <NSObject>

@required

/* required instance methods */
-[CCUIContentModuleExpandedStateListener contentModuleWillTransitionToExpandedContentMode:];

@optional

@end

@protocol CCUIContentModuleTopLevelGestureProvider <NSObject>

@required

@property (T@"NSArray",?,R,N) topLevelBlockingGestureRecognizers;

@optional

/* optional instance methods */
-[CCUIContentModuleTopLevelGestureProvider topLevelBlockingGestureRecognizers];

@end

@protocol CCUIGroupRendering <NSObject>

@required

@property (TB,R,N,GisGroupRenderingRequired) groupRenderingRequired;
@property (T@"NSArray",R,N) punchOutRenderingViews;
@property (T@"NSArray",?,R,N) punchOutRootLayers;

/* required instance methods */
-[CCUIGroupRendering isGroupRenderingRequired];
-[CCUIGroupRendering punchOutRenderingViews];

@optional

/* optional instance methods */
-[CCUIGroupRendering punchOutRootLayers];

@end

@protocol CCUIPunchOutCompensating <NSObject>

@required

@property (Td,N,Sccui_setCompensationAlpha:) ccui_compensationAlpha;

/* required instance methods */
-[CCUIPunchOutCompensating ccui_setCompensationAlpha:];
-[CCUIPunchOutCompensating ccui_punchOutCompensatingCopy];
-[CCUIPunchOutCompensating ccui_updatePunchOutCompensationIfNecessary];
-[CCUIPunchOutCompensating ccui_compensationAlpha];

@optional

@end

@protocol CCUIPunchOutRendering <NSObject>

@required

/* required instance methods */
-[CCUIPunchOutRendering ccui_configureForPunchOutRendering:];

@optional

@end

@protocol CCUITouchContinuationProviding <NSObject>

@required

/* required instance methods */
-[CCUITouchContinuationProviding viewForTouchContinuation];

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

@protocol UIGestureRecognizerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceivePress:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldBeRequiredToFailByGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceiveEvent:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRequireFailureOfGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceiveTouch:];
-[UIGestureRecognizerDelegate gestureRecognizerShouldBegin:];

@end

@protocol UIPointerInteractionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPointerInteractionDelegate pointerInteraction:willExitRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:willEnterRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:styleForRegion:];
-[UIPointerInteractionDelegate pointerInteraction:regionForRequest:defaultRegion:];

@end

@protocol UIViewControllerAnimatedTransitioning <NSObject>

@required

/* required instance methods */
-[UIViewControllerAnimatedTransitioning transitionDuration:];
-[UIViewControllerAnimatedTransitioning animateTransition:];

@optional

/* optional instance methods */
-[UIViewControllerAnimatedTransitioning interruptibleAnimatorForTransition:];
-[UIViewControllerAnimatedTransitioning animationEnded:];

@end

@protocol UIViewControllerTransitioningDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIViewControllerTransitioningDelegate interactionControllerForDismissal:];
-[UIViewControllerTransitioningDelegate interactionControllerForPresentation:];
-[UIViewControllerTransitioningDelegate animationControllerForPresentedController:presentingController:sourceController:];
-[UIViewControllerTransitioningDelegate animationControllerForDismissedController:];
-[UIViewControllerTransitioningDelegate presentationControllerForPresentedViewController:presentingViewController:sourceViewController:];

@end

@protocol _UIClickPresentationInteractionDelegate <NSObject>

@required

/* required instance methods */
-[_UIClickPresentationInteractionDelegate clickPresentationInteraction:presentationForPresentingViewController:];

@optional

/* optional instance methods */
-[_UIClickPresentationInteractionDelegate clickPresentationInteraction:previewForHighlightingAtLocation:];
-[_UIClickPresentationInteractionDelegate clickPresentationInteractionShouldBegin:];
-[_UIClickPresentationInteractionDelegate clickPresentationInteractionEnded:wasCancelled:];
-[_UIClickPresentationInteractionDelegate clickPresentationInteractionShouldPresent:];

@end

@protocol _UIClickPresentationTransition <NSObject>

@required

@property (T@"UITargetedPreview",?,C,N) sourcePreview;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;

/* required instance methods */
-[_UIClickPresentationTransition performTransitionFromView:toView:containerView:];
-[_UIClickPresentationTransition transitionDidEnd:];

@optional

/* optional instance methods */
-[_UIClickPresentationTransition customAnimator];
-[_UIClickPresentationTransition prepareTransitionFromView:toView:containerView:];
-[_UIClickPresentationTransition setSourcePreview:];
-[_UIClickPresentationTransition sourcePreview];
-[_UIClickPresentationTransition transitionWillReverse];

@end

@interface CCUIAppLauncherModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"NSBundle" _bundle;
    @"SBFApplication" _application;
    B _supportsApplicationShortcuts;
    B _requestAuthenticationForExpandedModule;
    @"NSString" _applicationIdentifier;
    @"NSString" _launchApplicationIdentifier;
    @"NSString" _displayName;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"NSURL" _launchURL;
}

@property (T@"NSString",C,N,V_applicationIdentifier) applicationIdentifier;
@property (T@"NSString",C,N,V_launchApplicationIdentifier) launchApplicationIdentifier;
@property (T@"NSURL",C,N,V_launchURL) launchURL;
@property (T@"NSString",C,N,V_displayName) displayName;
@property (TB,N,V_supportsApplicationShortcuts) supportsApplicationShortcuts;
@property (TB,N,V_requestAuthenticationForExpandedModule) requestAuthenticationForExpandedModule;
@property (T@"SBFApplication",R,N,G_application) application;
@property (T@"UIImage",R,C,N) iconGlyph;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIAppLauncherModule launchApplicationIdentifier];
-[CCUIAppLauncherModule contentViewControllerForContext:];
-[CCUIAppLauncherModule setLaunchApplicationIdentifier:];
-[CCUIAppLauncherModule setRequestAuthenticationForExpandedModule:];
-[CCUIAppLauncherModule supportsApplicationShortcuts];
-[CCUIAppLauncherModule launchURLForTouchType:];
-[CCUIAppLauncherModule setContentModuleContext:];
-[CCUIAppLauncherModule _application];
-[CCUIAppLauncherModule setLaunchURL:];
-[CCUIAppLauncherModule _fetchApplicationIfNeeded];
-[CCUIAppLauncherModule contentModuleContext];
-[CCUIAppLauncherModule launchURL];
-[CCUIAppLauncherModule requestAuthenticationForExpandedModule];
-[CCUIAppLauncherModule handleTapWithTouchType:];
-[CCUIAppLauncherModule handleTouchDownWithTouchType:];
-[CCUIAppLauncherModule applicationIdentifier];
-[CCUIAppLauncherModule iconGlyph];
-[CCUIAppLauncherModule setSupportsApplicationShortcuts:];
-[CCUIAppLauncherModule displayName];
-[CCUIAppLauncherModule setApplicationIdentifier:];
-[CCUIAppLauncherModule init];
-[CCUIAppLauncherModule setDisplayName:];

@end

@interface CCUIAppLauncherViewController : CCUIMenuModuleViewController <CCUIContentModuleContentViewControllerInternal> {
    /* instance variables */
    @"SCUIAssetProvider" _assetProvider;
    @"NSObject<OS_dispatch_queue>" _menuItemsFetchQueue;
    @"NSArray" _fetchedMenuItems;
    @"CCUIAppLauncherModule" _module;
}

@property (T@"CCUIAppLauncherModule",W,N,V_module) module;
@property (Td,R,N) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIAppLauncherViewController buttonTapped:forEvent:];
-[CCUIAppLauncherViewController didTransitionToExpandedContentMode:];
-[CCUIAppLauncherViewController _queue_updateApplicationShortcutsActions];
-[CCUIAppLauncherViewController viewDidLoad];
-[CCUIAppLauncherViewController viewDidAppear:];
-[CCUIAppLauncherViewController _updateApplicationShortcutsActionsIfNecessary];
-[CCUIAppLauncherViewController leadingImageForMenuItem:];
-[CCUIAppLauncherViewController _menuItemForShortcutItem:];
-[CCUIAppLauncherViewController _updateWithFetchedMenuItemsIfNecessary];
-[CCUIAppLauncherViewController buttonTouchDown:forEvent:];
-[CCUIAppLauncherViewController module];
-[CCUIAppLauncherViewController _activateApplicationForShortcutItem:];
-[CCUIAppLauncherViewController _queue_setFetchedMenuItems:];
-[CCUIAppLauncherViewController setModule:];
-[CCUIAppLauncherViewController requestAuthenticationForTransitionToExpandedContentModuleWithCompletionHandler:];
-[CCUIAppLauncherViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIAppLauncherViewController willResignActive];
-[CCUIAppLauncherViewController _assetProvider];
-[CCUIAppLauncherViewController _canShowWhileLocked];
-[CCUIAppLauncherViewController shouldRequestAuthenticationForTransitionToExpandedContent];

@end

@interface CCUIAppShortcutMenuModuleItem : CCUIMenuModuleItem {
    /* instance variables */
    @"UIImage" _icon;
}

@property (T@"UIImage",C,N,V_icon) icon;

/* instance methods */
-[CCUIAppShortcutMenuModuleItem setIcon:];
-[CCUIAppShortcutMenuModuleItem icon];

@end

@interface CCUIBaseSliderView : UIControl <CCUIGroupRendering, CCUITouchContinuationProviding, CCUIContentModuleExpandedStateListener, CCUIContentModuleTopLevelGestureProvider> {
    /* instance variables */
    @"UIImageView" _glyphImageView;
    @"CCUICAPackageView" _glyphPackageView;
    @"UIView<CCUIPunchOutRendering><CCUIPunchOutCompensating>" _activeGlyphView;
    @"UIView<CCUIPunchOutCompensating>" _compensatingGlyphView;
    {CGSize="width"d"height"d} _sizeForValidConfiguration;
    @"_UIFluidSliderInteractionUpdate" _lastInteractionUpdate;
    B _shouldSendEditingControlEvents;
    B _isReceivingIndirectInputUpdates;
    B _expanded;
    B _editingValue;
    B _usesBuiltInBackgroundView;
    B _glyphVisible;
    B _inoperative;
    B _valueVisible;
    B _interactiveWhenUnexpanded;
    B _shouldRelaxVisibilityRequirementForButtonInput;
    B _shouldIncludeVolumeButtonsInput;
    B _hasInoperativeAppearance;
    f _value;
    d _continuousSliderCornerRadius;
    @"UIImage" _glyphImage;
    @"CCUICAPackageDescription" _glyphPackageDescription;
    @"NSString" _glyphState;
    @"_UIFluidSliderInteraction" _interaction;
    @"UIView" _elasticBackgroundContentView;
    @"UIView" _elasticContentBoundaryView;
    @"UIView" _glyphContainerView;
    @"NSString" _name;
    Q _behaviorIdentifier;
    @"UIView" _backgroundView;
    @"UIView" _elasticContentView;
    d _elasticContentStretchAmount;
    d _glyphScale;
}

@property (T@"_UIFluidSliderInteraction",R,N,V_interaction) interaction;
@property (T@"UIPanGestureRecognizer",R,N,G_panGestureRecognizer) panGestureRecognizer;
@property (T@"UIView",R,N,V_elasticBackgroundContentView) elasticBackgroundContentView;
@property (T@"UIView",R,N,V_elasticContentBoundaryView) elasticContentBoundaryView;
@property (T@"UIView",R,N,V_glyphContainerView) glyphContainerView;
@property (TB,N) shouldProvideBuiltInFeedback;
@property (TB,N) shouldScaleWithButtonInput;
@property (TB,N,V_shouldRelaxVisibilityRequirementForButtonInput) shouldRelaxVisibilityRequirementForButtonInput;
@property (TB,R,N) shouldAlwaysEnableButtonElasticity;
@property (T@"NSString",C,N,V_name) name;
@property (TQ,N,V_behaviorIdentifier) behaviorIdentifier;
@property (T@"UIView",R,N,V_backgroundView) backgroundView;
@property (T@"UIView",R,N,V_elasticContentView) elasticContentView;
@property (TB,N,V_shouldIncludeVolumeButtonsInput) shouldIncludeVolumeButtonsInput;
@property (Td,N,V_elasticContentStretchAmount) elasticContentStretchAmount;
@property (Td,R,N) presentationLayoutValue;
@property (TB,R,N) shouldIntegralizeContentLayout;
@property (TB,R,N) shouldIntegralizeValueLayout;
@property (TB,R,N,V_hasInoperativeAppearance) hasInoperativeAppearance;
@property (T{CGPoint=dd},R,N) glyphCenter;
@property (Td,N,V_glyphScale) glyphScale;
@property (Tf,R,N,V_value) value;
@property (Tf,R,N) presentationValue;
@property (TB,R,N,GisEditingValue,V_editingValue) editingValue;
@property (TB,N,V_usesBuiltInBackgroundView) usesBuiltInBackgroundView;
@property (Td,N,V_continuousSliderCornerRadius) continuousSliderCornerRadius;
@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"CCUICAPackageDescription",&,N,V_glyphPackageDescription) glyphPackageDescription;
@property (T@"NSString",&,N,V_glyphState) glyphState;
@property (TB,N,GisGlyphVisible,V_glyphVisible) glyphVisible;
@property (TB,N,GisInoperative,V_inoperative) inoperative;
@property (TB,N,GisValueVisible,V_valueVisible) valueVisible;
@property (TB,N,GisInteractiveWhenUnexpanded,V_interactiveWhenUnexpanded) interactiveWhenUnexpanded;
@property (TB,R,N,GisGroupRenderingRequired) groupRenderingRequired;
@property (T@"NSArray",R,N) punchOutRenderingViews;
@property (T@"NSArray",?,R,N) punchOutRootLayers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",?,R,N) topLevelBlockingGestureRecognizers;

/* instance methods */
-[CCUIBaseSliderView isGroupRenderingRequired];
-[CCUIBaseSliderView viewForTouchContinuation];
-[CCUIBaseSliderView setUserInteractionEnabled:];
-[CCUIBaseSliderView glyphState];
-[CCUIBaseSliderView _updateInteractionEnabled];
-[CCUIBaseSliderView contentModuleWillTransitionToExpandedContentMode:];
-[CCUIBaseSliderView setGlyphPackageDescription:];
-[CCUIBaseSliderView setGlyphScale:];
-[CCUIBaseSliderView isInoperative];
-[CCUIBaseSliderView setGlyphImage:];
-[CCUIBaseSliderView glyphPackageDescription];
-[CCUIBaseSliderView punchOutRenderingViews];
-[CCUIBaseSliderView setInoperative:];
-[CCUIBaseSliderView presentationValue];
-[CCUIBaseSliderView setValue:animated:];
-[CCUIBaseSliderView glyphImage];
-[CCUIBaseSliderView name];
-[CCUIBaseSliderView _length];
-[CCUIBaseSliderView setContinuousSliderCornerRadius:];
-[CCUIBaseSliderView setGlyphState:];
-[CCUIBaseSliderView punchOutRootLayers];
-[CCUIBaseSliderView setName:];
-[CCUIBaseSliderView setValue:];
-[CCUIBaseSliderView glyphScale];
-[CCUIBaseSliderView topLevelBlockingGestureRecognizers];
-[CCUIBaseSliderView layoutElasticContentViews];
-[CCUIBaseSliderView setEnabled:];
-[CCUIBaseSliderView setValueVisible:];
-[CCUIBaseSliderView _panGestureRecognizer];
-[CCUIBaseSliderView interaction];
-[CCUIBaseSliderView _additionalTopLevelBlockingGestureRecognizers];
-[CCUIBaseSliderView _setGlyphState:];
-[CCUIBaseSliderView layoutSubviews];
-[CCUIBaseSliderView value];
-[CCUIBaseSliderView initWithFrame:];
-[CCUIBaseSliderView backgroundView];
-[CCUIBaseSliderView applyInoperativeAppearance:];
-[CCUIBaseSliderView isEditingValue];
-[CCUIBaseSliderView setGlyphVisible:];
-[CCUIBaseSliderView setInteractiveWhenUnexpanded:];
-[CCUIBaseSliderView setShouldIncludeVolumeButtonsInput:];
-[CCUIBaseSliderView hasInoperativeAppearance];
-[CCUIBaseSliderView _layoutElasticContentContainers];
-[CCUIBaseSliderView _updateHasInoperativeAppearance];
-[CCUIBaseSliderView shouldIncludeVolumeButtonsInput];
-[CCUIBaseSliderView _updateBackgroundViewAppearance];
-[CCUIBaseSliderView setElasticContentStretchAmount:];
-[CCUIBaseSliderView _applyGlyphState:performConfiguration:];
-[CCUIBaseSliderView _configureButtonInteraction];
-[CCUIBaseSliderView _configurePanGestureRecognizer];
-[CCUIBaseSliderView _effectiveStretchAmount];
-[CCUIBaseSliderView _handleFluidSliderInteractionUpdate:];
-[CCUIBaseSliderView _isInteractionStable];
-[CCUIBaseSliderView _setActiveGlyphView:];
-[CCUIBaseSliderView behaviorIdentifier];
-[CCUIBaseSliderView continuousSliderCornerRadius];
-[CCUIBaseSliderView createBackgroundView];
-[CCUIBaseSliderView elasticBackgroundContentView];
-[CCUIBaseSliderView elasticContentBoundaryView];
-[CCUIBaseSliderView elasticContentStretchAmount];
-[CCUIBaseSliderView elasticContentView];
-[CCUIBaseSliderView glyphCenter];
-[CCUIBaseSliderView glyphContainerView];
-[CCUIBaseSliderView isGlyphVisible];
-[CCUIBaseSliderView isInteractiveWhenUnexpanded];
-[CCUIBaseSliderView isValueVisible];
-[CCUIBaseSliderView presentationLayoutValue];
-[CCUIBaseSliderView setBehaviorIdentifier:];
-[CCUIBaseSliderView setShouldProvideBuiltInFeedback:];
-[CCUIBaseSliderView setShouldRelaxVisibilityRequirementForButtonInput:];
-[CCUIBaseSliderView setShouldScaleWithButtonInput:];
-[CCUIBaseSliderView setUsesBuiltInBackgroundView:];
-[CCUIBaseSliderView shouldAlwaysEnableButtonElasticity];
-[CCUIBaseSliderView shouldIntegralizeContentLayout];
-[CCUIBaseSliderView shouldIntegralizeValueLayout];
-[CCUIBaseSliderView shouldProvideBuiltInFeedback];
-[CCUIBaseSliderView shouldRelaxVisibilityRequirementForButtonInput];
-[CCUIBaseSliderView shouldScaleWithButtonInput];
-[CCUIBaseSliderView usesBuiltInBackgroundView];

@end

@interface CCUIButtonModuleView : UIControl <UIGestureRecognizerDelegate> {
    /* instance variables */
    @"UIView" _highlightedBackgroundView;
    @"UIImageView" _glyphImageView;
    @"CCUICAPackageView" _glyphPackageView;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"UIImage" _glyphImage;
    @"UIColor" _glyphColor;
    @"UIImage" _selectedGlyphImage;
    @"UIColor" _selectedGlyphColor;
    d _glyphAlpha;
    d _glyphScale;
    @"CCUICAPackageDescription" _glyphPackageDescription;
    @"NSString" _glyphState;
    {NSDirectionalEdgeInsets="top"d"leading"d"bottom"d"trailing"d} _contentEdgeInsets;
}

@property (T@"UIImageView",R,N) glyphImageView;
@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"UIColor",&,N,V_glyphColor) glyphColor;
@property (T@"UIImage",&,N,V_selectedGlyphImage) selectedGlyphImage;
@property (T@"UIColor",&,N,V_selectedGlyphColor) selectedGlyphColor;
@property (Td,N,V_glyphAlpha) glyphAlpha;
@property (Td,N,V_glyphScale) glyphScale;
@property (T@"CCUICAPackageDescription",&,N,V_glyphPackageDescription) glyphPackageDescription;
@property (T@"NSString",C,N,V_glyphState) glyphState;
@property (T{NSDirectionalEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIButtonModuleView glyphImageView];
-[CCUIButtonModuleView _setGlyphScale:];
-[CCUIButtonModuleView glyphState];
-[CCUIButtonModuleView setGlyphPackageDescription:];
-[CCUIButtonModuleView setGlyphScale:];
-[CCUIButtonModuleView setGlyphImage:];
-[CCUIButtonModuleView glyphPackageDescription];
-[CCUIButtonModuleView _updateForStateChange];
-[CCUIButtonModuleView _setGlyphImage:];
-[CCUIButtonModuleView selectedGlyphImage];
-[CCUIButtonModuleView _handlePressGesture:];
-[CCUIButtonModuleView glyphImage];
-[CCUIButtonModuleView setContentEdgeInsets:];
-[CCUIButtonModuleView didMoveToWindow];
-[CCUIButtonModuleView setGlyphState:];
-[CCUIButtonModuleView contentEdgeInsets];
-[CCUIButtonModuleView setHighlighted:];
-[CCUIButtonModuleView _setGlyphPackageDescription:];
-[CCUIButtonModuleView glyphAlpha];
-[CCUIButtonModuleView _setContinuousCornerRadius:];
-[CCUIButtonModuleView glyphScale];
-[CCUIButtonModuleView setSelectedGlyphImage:];
-[CCUIButtonModuleView setSelected:];
-[CCUIButtonModuleView _tintColorForSelectedState:];
-[CCUIButtonModuleView _setGlyphAlpha:];
-[CCUIButtonModuleView selectedGlyphColor];
-[CCUIButtonModuleView setEnabled:];
-[CCUIButtonModuleView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[CCUIButtonModuleView setGlyphColor:];
-[CCUIButtonModuleView glyphColor];
-[CCUIButtonModuleView _setGlyphState:];
-[CCUIButtonModuleView _updateGlyphImageViewVisualStyling];
-[CCUIButtonModuleView setGlyphAlpha:];
-[CCUIButtonModuleView layoutSubviews];
-[CCUIButtonModuleView setSelectedGlyphColor:];
-[CCUIButtonModuleView initWithFrame:];
-[CCUIButtonModuleView _continuousCornerRadius];

@end

@interface CCUIButtonModuleViewController : UIViewController <CCUIContentModuleContentViewController> {
    /* instance variables */
    @"CCUIButtonModuleView" _buttonModuleView;
    B _expanded;
}

@property (T@"UIImage",&,N) glyphImage;
@property (T@"UIColor",&,N) glyphColor;
@property (T@"UIImage",&,N) selectedGlyphImage;
@property (T@"UIColor",&,N) selectedGlyphColor;
@property (T@"CCUICAPackageDescription",&,N) glyphPackageDescription;
@property (T@"NSString",C,N) glyphState;
@property (Td,N) glyphScale;
@property (TB,N,GisSelected) selected;
@property (TB,N,GisExpanded,V_expanded) expanded;
@property (T@"CCUIButtonModuleView",R,N) buttonView;
@property (TB,R,N) hasGlyph;
@property (Td,R,N) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIButtonModuleViewController glyphState];
-[CCUIButtonModuleViewController setGlyphPackageDescription:];
-[CCUIButtonModuleViewController setGlyphScale:];
-[CCUIButtonModuleViewController setGlyphImage:];
-[CCUIButtonModuleViewController glyphPackageDescription];
-[CCUIButtonModuleViewController buttonTapped:forEvent:];
-[CCUIButtonModuleViewController preferredExpandedContentHeight];
-[CCUIButtonModuleViewController viewWillLayoutSubviews];
-[CCUIButtonModuleViewController selectedGlyphImage];
-[CCUIButtonModuleViewController didTransitionToExpandedContentMode:];
-[CCUIButtonModuleViewController willTransitionToExpandedContentMode:];
-[CCUIButtonModuleViewController viewDidLoad];
-[CCUIButtonModuleViewController glyphImage];
-[CCUIButtonModuleViewController setExpanded:];
-[CCUIButtonModuleViewController setGlyphState:];
-[CCUIButtonModuleViewController isExpanded];
-[CCUIButtonModuleViewController isSelected];
-[CCUIButtonModuleViewController buttonView];
-[CCUIButtonModuleViewController glyphScale];
-[CCUIButtonModuleViewController setSelectedGlyphImage:];
-[CCUIButtonModuleViewController buttonTouchDown:forEvent:];
-[CCUIButtonModuleViewController setSelected:];
-[CCUIButtonModuleViewController selectedGlyphColor];
-[CCUIButtonModuleViewController setGlyphColor:];
-[CCUIButtonModuleViewController glyphColor];
-[CCUIButtonModuleViewController setSelectedGlyphColor:];
-[CCUIButtonModuleViewController _buttonTapped:forEvent:];
-[CCUIButtonModuleViewController _buttonTouchDown:forEvent:];
-[CCUIButtonModuleViewController hasGlyph];

@end

@interface CCUICAPackageDescription : NSObject {
    /* instance variables */
    B _flipsForRightToLeftLayoutDirection;
    B _honorsUIViewAnimationState;
    @"NSDictionary" _stateUpdateHandlers;
    @"NSURL" _packageURL;
}

@property (T@"NSURL",R,C,N,V_packageURL) packageURL;
@property (TB,N,V_flipsForRightToLeftLayoutDirection) flipsForRightToLeftLayoutDirection;
@property (TB,N,V_honorsUIViewAnimationState) honorsUIViewAnimationState;
@property (T@"NSDictionary",C,N,V_stateUpdateHandlers) stateUpdateHandlers;

/* class methods */
+[CCUICAPackageDescription descriptionForPackageNamed:inBundle:];

/* instance methods */
-[CCUICAPackageDescription initWithPackageName:inBundle:];
-[CCUICAPackageDescription stateUpdateHandlers];
-[CCUICAPackageDescription honorsUIViewAnimationState];
-[CCUICAPackageDescription setStateUpdateHandlers:];
-[CCUICAPackageDescription flipsForRightToLeftLayoutDirection];
-[CCUICAPackageDescription setFlipsForRightToLeftLayoutDirection:];
-[CCUICAPackageDescription setHonorsUIViewAnimationState:];
-[CCUICAPackageDescription packageURL];

@end

@interface CCUICAPackageView : UIView <CCUIPunchOutRendering, CCUIPunchOutCompensating, NSCopying> {
    /* instance variables */
    @"CAStateController" _stateController;
    @"UIView" _packageContentView;
    @"CALayer" _packageLayer;
    @"CAPackage" _package;
    @"CCUICAPackageDescription" _packageDescription;
    d _scale;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Td,N,Sccui_setCompensationAlpha:) ccui_compensationAlpha;
@property (T@"CAPackage",&,N,V_package) package;
@property (T@"CCUICAPackageDescription",&,N,V_packageDescription) packageDescription;
@property (Td,N,V_scale) scale;

/* instance methods */
-[CCUICAPackageView ccui_configureForPunchOutRendering:];
-[CCUICAPackageView packageDescription];
-[CCUICAPackageView package];
-[CCUICAPackageView setPackage:];
-[CCUICAPackageView _setPackage:];
-[CCUICAPackageView setScale:];
-[CCUICAPackageView ccui_setCompensationAlpha:];
-[CCUICAPackageView setStateName:];
-[CCUICAPackageView setPackageDescription:];
-[CCUICAPackageView ccui_punchOutCompensatingCopy];
-[CCUICAPackageView scale];
-[CCUICAPackageView ccui_updatePunchOutCompensationIfNecessary];
-[CCUICAPackageView copyWithZone:];
-[CCUICAPackageView layoutSubviews];
-[CCUICAPackageView ccui_compensationAlpha];
-[CCUICAPackageView initWithFrame:];

@end

@interface CCUIContentModuleContext : NSObject {
    /* instance variables */
    @"NSString" _moduleIdentifier;
    @"<CCUIContentModuleContextDelegate>" _delegate;
}

@property (T@"NSString",R,C,N,V_moduleIdentifier) moduleIdentifier;
@property (T@"<CCUIContentModuleContextDelegate>",W,N,V_delegate) delegate;

/* class methods */
+[CCUIContentModuleContext initialize];
+[CCUIContentModuleContext setAnimationsPermitted:inWindow:];
+[CCUIContentModuleContext performWithoutAnimationWhileHiddenInWindow:actions:];
+[CCUIContentModuleContext _sharedOpenAppService];
+[CCUIContentModuleContext areAnimationsPermittedInWindow:];
+[CCUIContentModuleContext _sharedOpenApplicationOptions];

/* instance methods */
-[CCUIContentModuleContext moduleLayoutSizeForOrientation:];
-[CCUIContentModuleContext enqueueStatusUpdate:];
-[CCUIContentModuleContext setDelegate:];
-[CCUIContentModuleContext openApplication:completionHandler:];
-[CCUIContentModuleContext requestExpandModule];
-[CCUIContentModuleContext dismissControlCenter];
-[CCUIContentModuleContext initWithModuleIdentifier:];
-[CCUIContentModuleContext delegate];
-[CCUIContentModuleContext dismissModule];
-[CCUIContentModuleContext openURL:completionHandler:];
-[CCUIContentModuleContext moduleIdentifier];
-[CCUIContentModuleContext setHomeGestureDismissalAllowed:];
-[CCUIContentModuleContext sensorActivityDataForActiveSensorType:];
-[CCUIContentModuleContext requestLayoutSizeUpdate];
-[CCUIContentModuleContext openApplication:withOptions:completionHandler:];
-[CCUIContentModuleContext requestAuthenticationWithCompletionHandler:];

@end

@interface CCUIContentModuleDetailAnimationController : NSObject <UIViewControllerAnimatedTransitioning> {
    /* instance variables */
    @"UIViewController" _anchoringViewController;
    B _presenting;
    @"UIViewPropertyAnimator" _propertyAnimator;
}

@property (TB,R,N,GisPresenting,V_presenting) presenting;
@property (T@"UIViewPropertyAnimator",R,N,V_propertyAnimator) propertyAnimator;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIContentModuleDetailAnimationController transitionDuration:];
-[CCUIContentModuleDetailAnimationController animateTransition:];
-[CCUIContentModuleDetailAnimationController isPresenting];
-[CCUIContentModuleDetailAnimationController propertyAnimator];
-[CCUIContentModuleDetailAnimationController animationEnded:];
-[CCUIContentModuleDetailAnimationController performTransition:];
-[CCUIContentModuleDetailAnimationController _contentModuleContainingViewController];
-[CCUIContentModuleDetailAnimationController _newPropertyAnimator];
-[CCUIContentModuleDetailAnimationController initForPresenting:anchoringViewController:];

@end

@interface CCUIContentModuleDetailClickPresentationInteractionManager : NSObject <_UIClickPresentationInteractionDelegate> {
    /* instance variables */
    @"_UIClickPresentationInteraction" _clickPresentationInteraction;
    @"CCUIContentModuleDetailTransitioningDelegate" _detailTransitioningDelegate;
    @"UIPresentationController" _presentationController;
    B _authenticated;
    {?="delegateProvidesPresentedViewController"b1"delegateImplementsInteractionShouldBegin"b1"delegateRequiresAuthentication"b1"delegateImplementsInteractionEnded"b1} _delegateFlags;
    @"UIViewController" _presentingViewController;
    @"<CCUIContentModuleDetailClickPresentationInteractionManagerDelegate>" _delegate;
    @"UIView" _viewForInteraction;
}

@property (T@"UIViewController",R,N,V_presentingViewController) presentingViewController;
@property (T@"<CCUIContentModuleDetailClickPresentationInteractionManagerDelegate>",R,W,N,V_delegate) delegate;
@property (T@"UIView",&,N,V_viewForInteraction) viewForInteraction;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIContentModuleDetailClickPresentationInteractionManager initWithPresentingViewController:delegate:];
-[CCUIContentModuleDetailClickPresentationInteractionManager presentingViewController];
-[CCUIContentModuleDetailClickPresentationInteractionManager setDelegate:];
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteraction:previewForHighlightingAtLocation:];
-[CCUIContentModuleDetailClickPresentationInteractionManager delegate];
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteraction:presentationForPresentingViewController:];
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldBegin:];
-[CCUIContentModuleDetailClickPresentationInteractionManager activationStyleForClickPresentationInteraction:];
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionEnded:wasCancelled:];
-[CCUIContentModuleDetailClickPresentationInteractionManager clickPresentationInteractionShouldPresent:];
-[CCUIContentModuleDetailClickPresentationInteractionManager setViewForInteraction:];
-[CCUIContentModuleDetailClickPresentationInteractionManager viewForInteraction];

@end

@interface CCUIContentModuleDetailClickPresentationTransition : NSObject <_UIClickPresentationTransition> {
    /* instance variables */
    @"UIViewController" _presentedViewController;
    @"CCUIContentModuleDetailAnimationController" _animationController;
}

@property (T@"UIViewController",R,N,V_presentedViewController) presentedViewController;
@property (T@"CCUIContentModuleDetailAnimationController",R,N,V_animationController) animationController;
@property (T@"UITargetedPreview",?,C,N) sourcePreview;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIContentModuleDetailClickPresentationTransition animationController];
-[CCUIContentModuleDetailClickPresentationTransition customAnimator];
-[CCUIContentModuleDetailClickPresentationTransition performTransitionFromView:toView:containerView:];
-[CCUIContentModuleDetailClickPresentationTransition presentedViewController];
-[CCUIContentModuleDetailClickPresentationTransition transitionDidEnd:];
-[CCUIContentModuleDetailClickPresentationTransition initWithPresentedViewController:animationController:];

@end

@interface CCUIContentModuleDetailPresentationController : UIPresentationController <UIGestureRecognizerDelegate> {
    /* instance variables */
    @"UIViewController" _anchoringViewController;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIContentModuleDetailPresentationController _shouldRespectDefinesPresentationContext];
-[CCUIContentModuleDetailPresentationController preferredContentSizeDidChangeForChildContentContainer:];
-[CCUIContentModuleDetailPresentationController containerViewWillLayoutSubviews];
-[CCUIContentModuleDetailPresentationController shouldPresentInFullscreen];
-[CCUIContentModuleDetailPresentationController presentationTransitionWillBegin];
-[CCUIContentModuleDetailPresentationController gestureRecognizer:shouldReceiveTouch:];
-[CCUIContentModuleDetailPresentationController _handleBackgroundTap:];
-[CCUIContentModuleDetailPresentationController _preferredExpandedContentHeightForViewController:];
-[CCUIContentModuleDetailPresentationController _preferredExpandedContentWidthForViewController:];
-[CCUIContentModuleDetailPresentationController initWithPresentedViewController:presentingViewController:anchoringViewController:];

@end

@interface CCUIContentModuleDetailTransitioningDelegate : NSObject <UIViewControllerTransitioningDelegate> {
    /* instance variables */
    @"UIViewController" _anchoringViewController;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIContentModuleDetailTransitioningDelegate initWithAnchoringViewController:];
-[CCUIContentModuleDetailTransitioningDelegate animationControllerForPresentedController:presentingController:sourceController:];
-[CCUIContentModuleDetailTransitioningDelegate animationControllerForDismissedController:];
-[CCUIContentModuleDetailTransitioningDelegate presentationControllerForPresentedViewController:presentingViewController:sourceViewController:];

@end

@interface CCUIContentModulePresentationContext : NSObject <NSCopying> {
    /* instance variables */
    q _environment;
}

@property (Tq,R,N,V_environment) environment;

/* class methods */
+[CCUIContentModulePresentationContext defaultControlCenterPresentationContext];
+[CCUIContentModulePresentationContext defaultAlertPresentationContext];

/* instance methods */
-[CCUIContentModulePresentationContext initWithEnvironment:];
-[CCUIContentModulePresentationContext environment];
-[CCUIContentModulePresentationContext hash];
-[CCUIContentModulePresentationContext copyWithZone:];

@end

@interface CCUIContinuousSliderView : CCUIBaseSliderView {
    /* instance variables */
    @"MTMaterialView" _backgroundFillView;
    Q _axis;
    @"UIView" _valueIndicatorClippingView;
}

@property (TQ,N,V_axis) axis;
@property (T@"UIView",R,N,V_valueIndicatorClippingView) valueIndicatorClippingView;

/* instance methods */
-[CCUIContinuousSliderView _length];
-[CCUIContinuousSliderView setContinuousSliderCornerRadius:];
-[CCUIContinuousSliderView setAxis:];
-[CCUIContinuousSliderView axis];
-[CCUIContinuousSliderView layoutElasticContentViews];
-[CCUIContinuousSliderView setValueVisible:];
-[CCUIContinuousSliderView initWithFrame:];
-[CCUIContinuousSliderView applyInoperativeAppearance:];
-[CCUIContinuousSliderView glyphCenter];
-[CCUIContinuousSliderView valueIndicatorClippingView];

@end

@interface CCUIControlCenterMaterialView : UIView

/* class methods */
+[CCUIControlCenterMaterialView _lightFillMaterialView];
+[CCUIControlCenterMaterialView controlCenterTertiaryMaterial];
+[CCUIControlCenterMaterialView _tertiaryMaterialView];
+[CCUIControlCenterMaterialView _darkMaterialView];
+[CCUIControlCenterMaterialView controlCenterModuleBackgroundMaterial];
+[CCUIControlCenterMaterialView _auxiliaryMaterialView];
+[CCUIControlCenterMaterialView secondaryMaterialView];
+[CCUIControlCenterMaterialView _controlCenterModulesRecipe];
+[CCUIControlCenterMaterialView _tertiaryView];
+[CCUIControlCenterMaterialView controlCenterLightFill];
+[CCUIControlCenterMaterialView controlCenterDarkMaterial];
+[CCUIControlCenterMaterialView controlCenterTertiaryCapturingMaterial];
+[CCUIControlCenterMaterialView _controlCenterBackgroundRecipe];
+[CCUIControlCenterMaterialView _moduleBackgroundMaterialView];
+[CCUIControlCenterMaterialView _lightFillView];

@end

@interface CCUICustomContentModuleBackgroundViewController : UIViewController <CCUIContentModuleBackgroundViewController> {
    /* instance variables */
    @"UILabel" _headerTitleLabel;
    @"UIImageView" _headerImageView;
    @"CCUICAPackageView" _packageView;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    @"NSArray" _footerButtons;
    @"UIView" _customHeaderView;
    @"UIView" _customFooterView;
    B _positionHeaderToRightInLandscapeRight;
    d _expandedContentModuleHeight;
    d _expandedContentModuleWidth;
}

@property (Td,N,V_expandedContentModuleHeight) expandedContentModuleHeight;
@property (Td,N,V_expandedContentModuleWidth) expandedContentModuleWidth;
@property (TB,N,V_positionHeaderToRightInLandscapeRight) positionHeaderToRightInLandscapeRight;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUICustomContentModuleBackgroundViewController _contentSizeCategoryDidChange];
-[CCUICustomContentModuleBackgroundViewController effectiveContentFrameForContainerFrame:];
-[CCUICustomContentModuleBackgroundViewController setGlyphPackageDescription:];
-[CCUICustomContentModuleBackgroundViewController _titleFont];
-[CCUICustomContentModuleBackgroundViewController setGlyphImage:];
-[CCUICustomContentModuleBackgroundViewController viewWillLayoutSubviews];
-[CCUICustomContentModuleBackgroundViewController viewDidLoad];
-[CCUICustomContentModuleBackgroundViewController setVisualStylingProvider:forCategory:];
-[CCUICustomContentModuleBackgroundViewController viewDidMoveToWindow:shouldAppearOrDisappear:];
-[CCUICustomContentModuleBackgroundViewController setGlyphState:];
-[CCUICustomContentModuleBackgroundViewController requiredVisualStyleCategories];
-[CCUICustomContentModuleBackgroundViewController visualStylingProviderForCategory:];
-[CCUICustomContentModuleBackgroundViewController setHeaderTitle:];
-[CCUICustomContentModuleBackgroundViewController _updateTitleFont];
-[CCUICustomContentModuleBackgroundViewController _visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:];
-[CCUICustomContentModuleBackgroundViewController setCustomHeaderView:];
-[CCUICustomContentModuleBackgroundViewController expandedContentModuleHeight];
-[CCUICustomContentModuleBackgroundViewController expandedContentModuleWidth];
-[CCUICustomContentModuleBackgroundViewController setFooterButtons:];
-[CCUICustomContentModuleBackgroundViewController setExpandedContentModuleHeight:];
-[CCUICustomContentModuleBackgroundViewController _shouldLimitContentSizeCategory];
-[CCUICustomContentModuleBackgroundViewController _footerCenterForBounds:];
-[CCUICustomContentModuleBackgroundViewController _headerCenterForBounds:];
-[CCUICustomContentModuleBackgroundViewController _updateCustomFooterViewLayoutIfNecessary];
-[CCUICustomContentModuleBackgroundViewController _updateCustomHeaderViewLayoutIfNecessary];
-[CCUICustomContentModuleBackgroundViewController _updateFooterButtonsLayoutIfNecessary];
-[CCUICustomContentModuleBackgroundViewController _updateHeaderGlyphVisualStylingWithProvider:];
-[CCUICustomContentModuleBackgroundViewController _updateHeaderLayoutIfNecessary];
-[CCUICustomContentModuleBackgroundViewController positionHeaderToRightInLandscapeRight];
-[CCUICustomContentModuleBackgroundViewController setCustomFooterView:];
-[CCUICustomContentModuleBackgroundViewController setExpandedContentModuleWidth:];
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphImage:];
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphImage:unscaledSymbolPointSize:];
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphPackageDescription:];
-[CCUICustomContentModuleBackgroundViewController setHeaderGlyphState:];
-[CCUICustomContentModuleBackgroundViewController setPositionHeaderToRightInLandscapeRight:];

@end

@interface CCUILabeledRoundButton : UIView <MTVisualStylingRequiring> {
    /* instance variables */
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    B _labelsVisible;
    B _useAlternateBackground;
    B _dynamicLayoutEnabled;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"UIImage" _glyphImage;
    @"CCUICAPackageDescription" _glyphPackageDescription;
    @"NSString" _glyphState;
    @"CCUIRoundButton" _buttonView;
    @"NSString" _contentSizeCategoryThreshold;
    @"UIColor" _highlightColor;
    @"UIColor" _highlightTintColor;
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
}

@property (T@"UIColor",&,N,V_highlightColor) highlightColor;
@property (T@"UIColor",&,N,V_highlightTintColor) highlightTintColor;
@property (T@"CCUIRoundButton",&,N,V_buttonView) buttonView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_subtitleLabel) subtitleLabel;
@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"CCUICAPackageDescription",&,N,V_glyphPackageDescription) glyphPackageDescription;
@property (T@"NSString",C,N,V_glyphState) glyphState;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (TB,N,V_labelsVisible) labelsVisible;
@property (TB,N,V_useAlternateBackground) useAlternateBackground;
@property (T@"NSString",N,V_contentSizeCategoryThreshold) contentSizeCategoryThreshold;
@property (TB,N,GisDynamicLayoutEnabled,V_dynamicLayoutEnabled) dynamicLayoutEnabled;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUILabeledRoundButton initWithGlyphPackageDescription:highlightColor:useLightStyle:];
-[CCUILabeledRoundButton highlightTintColor];
-[CCUILabeledRoundButton glyphState];
-[CCUILabeledRoundButton _updateFonts];
-[CCUILabeledRoundButton _contentSizeCategoryDidChange];
-[CCUILabeledRoundButton setGlyphPackageDescription:];
-[CCUILabeledRoundButton setContentSizeCategoryThreshold:];
-[CCUILabeledRoundButton setTitle:];
-[CCUILabeledRoundButton highlightColor];
-[CCUILabeledRoundButton setGlyphImage:];
-[CCUILabeledRoundButton glyphPackageDescription];
-[CCUILabeledRoundButton setUseAlternateBackground:];
-[CCUILabeledRoundButton contentSizeCategoryThreshold];
-[CCUILabeledRoundButton setButtonView:];
-[CCUILabeledRoundButton _shouldUseLargeTextLayout];
-[CCUILabeledRoundButton subtitleLabel];
-[CCUILabeledRoundButton setLabelsVisible:];
-[CCUILabeledRoundButton setDynamicLayoutEnabled:];
-[CCUILabeledRoundButton titleLabel];
-[CCUILabeledRoundButton setHighlightTintColor:];
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:useLightStyle:];
-[CCUILabeledRoundButton isDynamicLayoutEnabled];
-[CCUILabeledRoundButton _layoutLabels];
-[CCUILabeledRoundButton glyphImage];
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:];
-[CCUILabeledRoundButton title];
-[CCUILabeledRoundButton useAlternateBackground];
-[CCUILabeledRoundButton setHighlightColor:];
-[CCUILabeledRoundButton initWithGlyphPackageDescription:highlightColor:];
-[CCUILabeledRoundButton setSubtitleLabel:];
-[CCUILabeledRoundButton setVisualStylingProvider:forCategory:];
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:];
-[CCUILabeledRoundButton buttonTapped:];
-[CCUILabeledRoundButton initWithGlyphImage:highlightColor:highlightTintColor:];
-[CCUILabeledRoundButton didMoveToWindow];
-[CCUILabeledRoundButton setGlyphState:];
-[CCUILabeledRoundButton labelsVisible];
-[CCUILabeledRoundButton setSubtitle:];
-[CCUILabeledRoundButton subtitle];
-[CCUILabeledRoundButton requiredVisualStyleCategories];
-[CCUILabeledRoundButton buttonView];
-[CCUILabeledRoundButton visualStylingProviderForCategory:];
-[CCUILabeledRoundButton setTitleLabel:];
-[CCUILabeledRoundButton sizeThatFits:];
-[CCUILabeledRoundButton _setupLabelsBounds];
-[CCUILabeledRoundButton initWithHighlightColor:useLightStyle:];
-[CCUILabeledRoundButton intrinsicContentSize];
-[CCUILabeledRoundButton layoutSubviews];
-[CCUILabeledRoundButton _visualStylingProvider:didChangeForCategory:outgoingVisualStylingProvider:];

@end

@interface CCUILabeledRoundButtonViewController : UIViewController {
    /* instance variables */
    B _labelsVisible;
    B _toggleStateOnTap;
    B _useAlternateBackground;
    B _dynamicLayoutEnabled;
    B _enabled;
    B _inoperative;
    B _useLightStyle;
    @"NSString" _subtitle;
    @"CCUICAPackageDescription" _glyphPackageDescription;
    @"NSString" _glyphState;
    @"UIImage" _glyphImage;
    @"NSString" _contentSizeCategoryThreshold;
    @"UIControl" _button;
    @"UIColor" _highlightColor;
    @"UIColor" _highlightTintColor;
    @"CCUILabeledRoundButton" _buttonContainer;
}

@property (T@"UIColor",&,N,V_highlightColor) highlightColor;
@property (T@"UIColor",&,N,V_highlightTintColor) highlightTintColor;
@property (TB,N,V_useLightStyle) useLightStyle;
@property (T@"CCUILabeledRoundButton",&,N,V_buttonContainer) buttonContainer;
@property (T@"UIControl",&,N,V_button) button;
@property (T@"CCUICAPackageDescription",&,N,V_glyphPackageDescription) glyphPackageDescription;
@property (T@"NSString",C,N,V_glyphState) glyphState;
@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"NSString",C,D,N) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (TB,N,V_labelsVisible) labelsVisible;
@property (TB,N,V_toggleStateOnTap) toggleStateOnTap;
@property (TB,N,V_useAlternateBackground) useAlternateBackground;
@property (T@"NSString",N,V_contentSizeCategoryThreshold) contentSizeCategoryThreshold;
@property (TB,N,GisDynamicLayoutEnabled,V_dynamicLayoutEnabled) dynamicLayoutEnabled;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (TB,N,GisInoperative,V_inoperative) inoperative;

/* instance methods */
-[CCUILabeledRoundButtonViewController initWithGlyphPackageDescription:highlightColor:useLightStyle:];
-[CCUILabeledRoundButtonViewController highlightTintColor];
-[CCUILabeledRoundButtonViewController glyphState];
-[CCUILabeledRoundButtonViewController setGlyphPackageDescription:];
-[CCUILabeledRoundButtonViewController isInoperative];
-[CCUILabeledRoundButtonViewController setContentSizeCategoryThreshold:];
-[CCUILabeledRoundButtonViewController setTitle:];
-[CCUILabeledRoundButtonViewController highlightColor];
-[CCUILabeledRoundButtonViewController setGlyphImage:];
-[CCUILabeledRoundButtonViewController glyphPackageDescription];
-[CCUILabeledRoundButtonViewController setUseAlternateBackground:];
-[CCUILabeledRoundButtonViewController contentSizeCategoryThreshold];
-[CCUILabeledRoundButtonViewController setUseLightStyle:];
-[CCUILabeledRoundButtonViewController setInoperative:];
-[CCUILabeledRoundButtonViewController setLabelsVisible:];
-[CCUILabeledRoundButtonViewController setDynamicLayoutEnabled:];
-[CCUILabeledRoundButtonViewController setHighlightTintColor:];
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:useLightStyle:];
-[CCUILabeledRoundButtonViewController isDynamicLayoutEnabled];
-[CCUILabeledRoundButtonViewController buttonContainer];
-[CCUILabeledRoundButtonViewController glyphImage];
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:];
-[CCUILabeledRoundButtonViewController useAlternateBackground];
-[CCUILabeledRoundButtonViewController useLightStyle];
-[CCUILabeledRoundButtonViewController setHighlightColor:];
-[CCUILabeledRoundButtonViewController initWithGlyphPackageDescription:highlightColor:];
-[CCUILabeledRoundButtonViewController setToggleStateOnTap:];
-[CCUILabeledRoundButtonViewController setVisualStylingProvider:forCategory:];
-[CCUILabeledRoundButtonViewController toggleStateOnTap];
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:];
-[CCUILabeledRoundButtonViewController buttonTapped:];
-[CCUILabeledRoundButtonViewController initWithGlyphImage:highlightColor:highlightTintColor:];
-[CCUILabeledRoundButtonViewController setGlyphState:];
-[CCUILabeledRoundButtonViewController labelsVisible];
-[CCUILabeledRoundButtonViewController setSubtitle:];
-[CCUILabeledRoundButtonViewController setButtonContainer:];
-[CCUILabeledRoundButtonViewController subtitle];
-[CCUILabeledRoundButtonViewController requiredVisualStyleCategories];
-[CCUILabeledRoundButtonViewController isEnabled];
-[CCUILabeledRoundButtonViewController setEnabled:];
-[CCUILabeledRoundButtonViewController _canShowWhileLocked];
-[CCUILabeledRoundButtonViewController loadView];
-[CCUILabeledRoundButtonViewController setButton:];
-[CCUILabeledRoundButtonViewController button];

@end

@interface CCUIMenuModuleItem : NSObject {
    /* instance variables */
    B _busy;
    B _selected;
    B _placeholder;
    @"NSString" _identifier;
    @"NSString" _title;
    @"NSString" _subtitle;
    @? _handler;
}

@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSString",C,N,V_title) title;
@property (T@?,C,N,V_handler) handler;
@property (TB,N,GisPlaceholder,V_placeholder) placeholder;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (TB,N,GisBusy,V_busy) busy;
@property (TB,N,GisSelected,V_selected) selected;

/* instance methods */
-[CCUIMenuModuleItem isBusy];
-[CCUIMenuModuleItem handler];
-[CCUIMenuModuleItem setHandler:];
-[CCUIMenuModuleItem setTitle:];
-[CCUIMenuModuleItem description];
-[CCUIMenuModuleItem title];
-[CCUIMenuModuleItem setSubtitle:];
-[CCUIMenuModuleItem isSelected];
-[CCUIMenuModuleItem subtitle];
-[CCUIMenuModuleItem setSelected:];
-[CCUIMenuModuleItem setIdentifier:];
-[CCUIMenuModuleItem hash];
-[CCUIMenuModuleItem setPlaceholder:];
-[CCUIMenuModuleItem isEqual:];
-[CCUIMenuModuleItem performAction];
-[CCUIMenuModuleItem isPlaceholder];
-[CCUIMenuModuleItem identifier];
-[CCUIMenuModuleItem setBusy:];
-[CCUIMenuModuleItem initWithTitle:identifier:handler:];

@end

@interface CCUIMenuModuleItemView : UIControl <UIPointerInteractionDelegate> {
    /* instance variables */
    @"BSUIEmojiLabelView" _titleLabel;
    @"BSUIEmojiLabelView" _subtitleLabel;
    @"UIView" _separatorView;
    @"UIView" _highlightedBackgroundView;
    @"UIView" _leadingView;
    @"UIView" _trailingView;
    @"CCUIMenuModuleItem" _menuItem;
    @"MTVisualStylingProvider" _visualStylingProvider;
    B _separatorVisible;
    B _useTallLayout;
    B _useTrailingCheckmarkLayout;
    B _useTrailingInset;
    B _shouldLimitContentSizeCategory;
    d _preferredMaxLayoutWidth;
    Q _indentation;
}

@property (TB,N,V_separatorVisible) separatorVisible;
@property (Td,N,V_preferredMaxLayoutWidth) preferredMaxLayoutWidth;
@property (TB,N,V_useTallLayout) useTallLayout;
@property (TB,N,V_useTrailingCheckmarkLayout) useTrailingCheckmarkLayout;
@property (TB,N,V_useTrailingInset) useTrailingInset;
@property (TQ,N,V_indentation) indentation;
@property (T@"CCUIMenuModuleItem",&,N,V_menuItem) menuItem;
@property (T@"UIView",&,N,V_leadingView) leadingView;
@property (T@"UIView",&,N,V_trailingView) trailingView;
@property (TB,N,V_shouldLimitContentSizeCategory) shouldLimitContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIMenuModuleItemView _titleFontForContentSizeCategory:shouldLimitContentSizeCategory:];
+[CCUIMenuModuleItemView _shouldLimitContentSizeCategory:forceLimitContentSizeCategory:];
+[CCUIMenuModuleItemView _titleFontForContentSizeCategory:];
+[CCUIMenuModuleItemView _subtitleFontForContentSizeCategory:];
+[CCUIMenuModuleItemView defaultMenuItemHeightForContentSizeCategory:];
+[CCUIMenuModuleItemView _subtitleFontForContentSizeCategory:shouldLimitContentSizeCategory:];
+[CCUIMenuModuleItemView _preferredFontForTextStyle:hiFontStyle:contentSizeCategory:shouldLimitContentSizeCategory:];

/* instance methods */
-[CCUIMenuModuleItemView menuItem];
-[CCUIMenuModuleItemView _contentSizeCategoryDidChange];
-[CCUIMenuModuleItemView _setTitle:];
-[CCUIMenuModuleItemView _titleFont];
-[CCUIMenuModuleItemView _updateForStateChange];
-[CCUIMenuModuleItemView _setSubtitle:];
-[CCUIMenuModuleItemView leadingView];
-[CCUIMenuModuleItemView _labelInsets];
-[CCUIMenuModuleItemView shouldLimitContentSizeCategory];
-[CCUIMenuModuleItemView separatorVisible];
-[CCUIMenuModuleItemView title];
-[CCUIMenuModuleItemView useTrailingInset];
-[CCUIMenuModuleItemView _separatorHeight];
-[CCUIMenuModuleItemView didMoveToWindow];
-[CCUIMenuModuleItemView setUseTrailingCheckmarkLayout:];
-[CCUIMenuModuleItemView _labelLeadingInset];
-[CCUIMenuModuleItemView _shouldHorizontallyCenterText];
-[CCUIMenuModuleItemView _textHeightForEmojiLabel:width:];
-[CCUIMenuModuleItemView setHighlighted:];
-[CCUIMenuModuleItemView subtitle];
-[CCUIMenuModuleItemView _titleBaselineToTop];
-[CCUIMenuModuleItemView _layoutTrailingCustomViews];
-[CCUIMenuModuleItemView _setContinuousCornerRadius:];
-[CCUIMenuModuleItemView setPreferredMaxLayoutWidth:];
-[CCUIMenuModuleItemView setSelected:];
-[CCUIMenuModuleItemView _titleBaselineToBottom];
-[CCUIMenuModuleItemView setSeparatorVisible:];
-[CCUIMenuModuleItemView pointerInteraction:styleForRegion:];
-[CCUIMenuModuleItemView setTrailingView:];
-[CCUIMenuModuleItemView setEnabled:];
-[CCUIMenuModuleItemView _trailingWidthForCustomViews];
-[CCUIMenuModuleItemView trailingView];
-[CCUIMenuModuleItemView setLeadingView:];
-[CCUIMenuModuleItemView useTrailingCheckmarkLayout];
-[CCUIMenuModuleItemView _updateVisualStyleOfView:withStyle:recursivelyIfNeeded:];
-[CCUIMenuModuleItemView sizeThatFits:];
-[CCUIMenuModuleItemView hash];
-[CCUIMenuModuleItemView useTallLayout];
-[CCUIMenuModuleItemView setUseTallLayout:];
-[CCUIMenuModuleItemView _layoutLeadingCustomView];
-[CCUIMenuModuleItemView isEqual:];
-[CCUIMenuModuleItemView preferredMaxLayoutWidth];
-[CCUIMenuModuleItemView setIndentation:];
-[CCUIMenuModuleItemView initWithMenuItem:];
-[CCUIMenuModuleItemView intrinsicContentSize];
-[CCUIMenuModuleItemView setUseTrailingInset:];
-[CCUIMenuModuleItemView pointerInteraction:regionForRequest:defaultRegion:];
-[CCUIMenuModuleItemView _labelTrailingInset];
-[CCUIMenuModuleItemView layoutSubviews];
-[CCUIMenuModuleItemView setMenuItem:];
-[CCUIMenuModuleItemView updateSubviewsAlpha:];
-[CCUIMenuModuleItemView _subtitleFont];
-[CCUIMenuModuleItemView _stopAutomaticallyUpdatingView:recursivelyIfNeeded:];
-[CCUIMenuModuleItemView setShouldLimitContentSizeCategory:];
-[CCUIMenuModuleItemView indentation];
-[CCUIMenuModuleItemView continueTrackingWithTouch:withEvent:];

@end

@interface CCUIMenuModuleStackView : UIStackView

/* instance methods */
-[CCUIMenuModuleStackView layoutSubviews];

@end

@interface CCUIMenuModuleViewController : CCUIButtonModuleViewController <UIGestureRecognizerDelegate, CCUIContentModuleContentViewController> {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
    @"UIView" _transformView;
    @"UIView" _headerSeparatorView;
    @"UIView" _footerSeparatorView;
    @"MTMaterialView" _platterMaterialView;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    @"UIStackView" _menuItemsContainer;
    @"NSMutableArray" _menuItems;
    @"NSMutableDictionary" _identiferToActivityIndicatorView;
    @"UIScrollView" _contentScrollView;
    @"UIView" _darkeningBackgroundView;
    @"UIActivityIndicatorView" _busyIndicatorView;
    @"UILongPressGestureRecognizer" _pressGestureRecognizer;
    @"UISelectionFeedbackGenerator" _feedbackGenerator;
    B _allowsMenuInteraction;
    B _ignoreMenuItemAtTouchLocationAfterExpanded;
    {CGPoint="x"d"y"d} _touchLocationToIgnore;
    @"CCUIMenuModuleItemView" _footerButtonView;
    B _shouldShowFooterButton;
    @"UIView" _customContentView;
    B _customContentViewScrolls;
    B _forceLimitContentSizeCategory;
    B _busy;
    B _shouldProvideOwnPlatter;
    B _useTrailingCheckmarkLayout;
    B _useTrailingInset;
    B _useTallLayout;
    B _hideGlyphInHeader;
    @"UIView" _contentView;
    @"NSString" _subtitle;
    Q _minimumMenuItems;
    d _visibleMenuItems;
    Q _indentation;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"NSString",C,D,N) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (TQ,R,N) actionsCount;
@property (TQ,R,N) menuItemCount;
@property (Td,R,N) headerHeight;
@property (T@"UIView",R,N,V_contentView) contentView;
@property (TB,R,N) hasFooterButton;
@property (TQ,N,V_minimumMenuItems) minimumMenuItems;
@property (Td,N,V_visibleMenuItems) visibleMenuItems;
@property (TQ,N,V_indentation) indentation;
@property (TB,N,GisBusy,V_busy) busy;
@property (TB,N,V_shouldProvideOwnPlatter) shouldProvideOwnPlatter;
@property (TB,N,V_useTrailingCheckmarkLayout) useTrailingCheckmarkLayout;
@property (TB,N,V_useTrailingInset) useTrailingInset;
@property (TB,N,V_useTallLayout) useTallLayout;
@property (T@"CCUIContentModuleContext",W,N,V_contentModuleContext) contentModuleContext;
@property (TB,N,V_hideGlyphInHeader) hideGlyphInHeader;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Td,R,N) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;

/* class methods */
+[CCUIMenuModuleViewController checkmarkImageForPreferredContentSizeCategory:];

/* instance methods */
-[CCUIMenuModuleViewController isBusy];
-[CCUIMenuModuleViewController viewForTouchContinuation];
-[CCUIMenuModuleViewController contentModuleWillTransitionToExpandedContentMode:];
-[CCUIMenuModuleViewController _contentSizeCategoryDidChange];
-[CCUIMenuModuleViewController setGlyphPackageDescription:];
-[CCUIMenuModuleViewController _titleFont];
-[CCUIMenuModuleViewController setTitle:];
-[CCUIMenuModuleViewController setGlyphImage:];
-[CCUIMenuModuleViewController preferredExpandedContentHeight];
-[CCUIMenuModuleViewController viewWillLayoutSubviews];
-[CCUIMenuModuleViewController preferredExpandedContentWidth];
-[CCUIMenuModuleViewController didTransitionToExpandedContentMode:];
-[CCUIMenuModuleViewController willTransitionToExpandedContentMode:];
-[CCUIMenuModuleViewController viewDidLoad];
-[CCUIMenuModuleViewController _handlePressGesture:];
-[CCUIMenuModuleViewController setCustomContentView:];
-[CCUIMenuModuleViewController removeAllActions];
-[CCUIMenuModuleViewController setContentModuleContext:];
-[CCUIMenuModuleViewController _desiredExpandedHeight];
-[CCUIMenuModuleViewController contentModuleContext];
-[CCUIMenuModuleViewController useTrailingInset];
-[CCUIMenuModuleViewController viewDidMoveToWindow:shouldAppearOrDisappear:];
-[CCUIMenuModuleViewController _separatorHeight];
-[CCUIMenuModuleViewController setUseTrailingCheckmarkLayout:];
-[CCUIMenuModuleViewController setSubtitle:];
-[CCUIMenuModuleViewController leadingImageForMenuItem:];
-[CCUIMenuModuleViewController _updatePreferredContentSize];
-[CCUIMenuModuleViewController setMenuItems:];
-[CCUIMenuModuleViewController subtitle];
-[CCUIMenuModuleViewController initWithNibName:bundle:];
-[CCUIMenuModuleViewController useTrailingCheckmarkLayout];
-[CCUIMenuModuleViewController contentView];
-[CCUIMenuModuleViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[CCUIMenuModuleViewController useTallLayout];
-[CCUIMenuModuleViewController setUseTallLayout:];
-[CCUIMenuModuleViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIMenuModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[CCUIMenuModuleViewController _canShowWhileLocked];
-[CCUIMenuModuleViewController setIndentation:];
-[CCUIMenuModuleViewController setUseTrailingInset:];
-[CCUIMenuModuleViewController _updateTitleFont];
-[CCUIMenuModuleViewController headerHeight];
-[CCUIMenuModuleViewController _subtitleFont];
-[CCUIMenuModuleViewController actionsCount];
-[CCUIMenuModuleViewController indentation];
-[CCUIMenuModuleViewController _footerHeight];
-[CCUIMenuModuleViewController _maximumHeight];
-[CCUIMenuModuleViewController _setupSubtitleLabel];
-[CCUIMenuModuleViewController _setupTitleLabel];
-[CCUIMenuModuleViewController setBusy:];
-[CCUIMenuModuleViewController _setTransformViewClipsToBounds:];
-[CCUIMenuModuleViewController _shouldLimitContentSizeCategory];
-[CCUIMenuModuleViewController hasFooterButton];
-[CCUIMenuModuleViewController _aggregateModuleHeight];
-[CCUIMenuModuleViewController _busyIndicatorView];
-[CCUIMenuModuleViewController _contentScaleForSize:];
-[CCUIMenuModuleViewController _defaultMenuItemHeight];
-[CCUIMenuModuleViewController _fadeViewsForExpandedState:];
-[CCUIMenuModuleViewController _handleActionTapped:];
-[CCUIMenuModuleViewController _layoutBusyIndicatorForSize:];
-[CCUIMenuModuleViewController _layoutContentViewForSize:];
-[CCUIMenuModuleViewController _layoutFooterButtonForSize:];
-[CCUIMenuModuleViewController _layoutFooterSeparatorForSize:];
-[CCUIMenuModuleViewController _layoutGlyphViewForSize:];
-[CCUIMenuModuleViewController _layoutHeaderSeparatorForSize:];
-[CCUIMenuModuleViewController _layoutSubtitleLabelForSize:];
-[CCUIMenuModuleViewController _layoutTitleLabelForSize:];
-[CCUIMenuModuleViewController _layoutTransformViewForSize:];
-[CCUIMenuModuleViewController _layoutViewSubviews];
-[CCUIMenuModuleViewController _leadingViewForMenuItem:];
-[CCUIMenuModuleViewController _menuItemFromPlaceholderIndex:];
-[CCUIMenuModuleViewController _menuItemsHeightForWidth:];
-[CCUIMenuModuleViewController _preferredFontForTextStyle:hiFontStyle:];
-[CCUIMenuModuleViewController _setForceLimitContentSizeCategory:];
-[CCUIMenuModuleViewController _setMenuItems:];
-[CCUIMenuModuleViewController _setRootViewClipsToBounds:];
-[CCUIMenuModuleViewController _setView:clipsToBounds:];
-[CCUIMenuModuleViewController _shouldHideGlyphForLimitedContentSizeCategory];
-[CCUIMenuModuleViewController _shouldShowFooterChin];
-[CCUIMenuModuleViewController _shouldShowFooterSeparator];
-[CCUIMenuModuleViewController _titleWidthForContainerWidth:];
-[CCUIMenuModuleViewController _toggleSelectionForMenuItem:];
-[CCUIMenuModuleViewController _trailingViewForMenuItem:];
-[CCUIMenuModuleViewController _updateLeadingAndTrailingViews];
-[CCUIMenuModuleViewController _updateMenuItemsSeparatorVisiblity];
-[CCUIMenuModuleViewController _updateSubtitleFont];
-[CCUIMenuModuleViewController addActionWithTitle:glyph:handler:];
-[CCUIMenuModuleViewController addActionWithTitle:subtitle:glyph:handler:];
-[CCUIMenuModuleViewController hasGlyph];
-[CCUIMenuModuleViewController headerHeightForWidth:];
-[CCUIMenuModuleViewController hideGlyphInHeader];
-[CCUIMenuModuleViewController leadingViewForMenuItem:];
-[CCUIMenuModuleViewController menuItemCount];
-[CCUIMenuModuleViewController menuItemForIdentifier:];
-[CCUIMenuModuleViewController minimumMenuItems];
-[CCUIMenuModuleViewController preferredExpandedContentHeightWithWidth:];
-[CCUIMenuModuleViewController removeFooterButton];
-[CCUIMenuModuleViewController scrollToTop:];
-[CCUIMenuModuleViewController scrollViewContentHeightForWidth:];
-[CCUIMenuModuleViewController setFooterButtonTitle:handler:];
-[CCUIMenuModuleViewController setHideGlyphInHeader:];
-[CCUIMenuModuleViewController setMinimumMenuItems:];
-[CCUIMenuModuleViewController setShouldProvideOwnPlatter:];
-[CCUIMenuModuleViewController setUseIndentedLayout:];
-[CCUIMenuModuleViewController setVisibleMenuItems:];
-[CCUIMenuModuleViewController shouldProvideOwnPlatter];
-[CCUIMenuModuleViewController trailingImageForMenuItem:];
-[CCUIMenuModuleViewController trailingViewForMenuItem:];
-[CCUIMenuModuleViewController visibleMenuItems];

@end

@interface CCUIRoundButton : UIControl <UIGestureRecognizerDelegate, UIPointerInteractionDelegate, MTVisualStylingRequiring> {
    /* instance variables */
    @"MTVisualStylingProvider" _visualStylingProvider;
    B _isStateValid;
    B _useAlternateBackground;
    B _dynamicLayoutEnabled;
    @"CCUICAPackageDescription" _glyphPackageDescription;
    @"UIImage" _glyphImage;
    @"NSString" _glyphState;
    @"UIColor" _highlightColor;
    @"UIColor" _highlightTintColor;
    @"UIView" _normalStateBackgroundView;
    @"UIView" _selectedStateBackgroundView;
    @"UIView" _alternateSelectedStateBackgroundView;
    @"UIImageView" _glyphImageView;
    @"UIImageView" _selectedGlyphView;
    @"UIView" _glyphPackageContainerView;
    @"CCUICAPackageView" _glyphPackageView;
}

@property (T@"UIColor",C,N,V_highlightColor) highlightColor;
@property (T@"UIColor",C,N,V_highlightTintColor) highlightTintColor;
@property (T@"UIView",&,N,V_normalStateBackgroundView) normalStateBackgroundView;
@property (T@"UIView",&,N,V_selectedStateBackgroundView) selectedStateBackgroundView;
@property (T@"UIView",&,N,V_alternateSelectedStateBackgroundView) alternateSelectedStateBackgroundView;
@property (T@"UIImageView",&,N,V_glyphImageView) glyphImageView;
@property (T@"UIImageView",&,N,V_selectedGlyphView) selectedGlyphView;
@property (T@"UIView",&,N,V_glyphPackageContainerView) glyphPackageContainerView;
@property (T@"CCUICAPackageView",&,N,V_glyphPackageView) glyphPackageView;
@property (T@"CCUICAPackageDescription",&,N,V_glyphPackageDescription) glyphPackageDescription;
@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"NSString",C,N,V_glyphState) glyphState;
@property (TB,N,V_useAlternateBackground) useAlternateBackground;
@property (TB,N,GisDynamicLayoutEnabled,V_dynamicLayoutEnabled) dynamicLayoutEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* instance methods */
-[CCUIRoundButton initWithGlyphPackageDescription:highlightColor:useLightStyle:];
-[CCUIRoundButton highlightTintColor];
-[CCUIRoundButton glyphImageView];
-[CCUIRoundButton glyphState];
-[CCUIRoundButton setGlyphImageView:];
-[CCUIRoundButton setGlyphPackageDescription:];
-[CCUIRoundButton glyphPackageContainerView];
-[CCUIRoundButton setAlternateSelectedStateBackgroundView:];
-[CCUIRoundButton highlightColor];
-[CCUIRoundButton setGlyphImage:];
-[CCUIRoundButton glyphPackageDescription];
-[CCUIRoundButton _updateForStateChange];
-[CCUIRoundButton setUseAlternateBackground:];
-[CCUIRoundButton _initWithHighlightColor:useLightStyle:];
-[CCUIRoundButton setSelectedGlyphView:];
-[CCUIRoundButton setDynamicLayoutEnabled:];
-[CCUIRoundButton setHighlightTintColor:];
-[CCUIRoundButton initWithGlyphImage:highlightColor:useLightStyle:];
-[CCUIRoundButton isDynamicLayoutEnabled];
-[CCUIRoundButton _setCornerRadius:];
-[CCUIRoundButton glyphImage];
-[CCUIRoundButton setNormalStateBackgroundView:];
-[CCUIRoundButton initWithGlyphImage:highlightColor:];
-[CCUIRoundButton useAlternateBackground];
-[CCUIRoundButton setHighlightColor:];
-[CCUIRoundButton _deactivateReachability:];
-[CCUIRoundButton initWithGlyphPackageDescription:highlightColor:];
-[CCUIRoundButton setVisualStylingProvider:forCategory:];
-[CCUIRoundButton initWithGlyphImage:highlightColor:highlightTintColor:useLightStyle:];
-[CCUIRoundButton initWithGlyphImage:highlightColor:highlightTintColor:];
-[CCUIRoundButton didMoveToWindow];
-[CCUIRoundButton setGlyphState:];
-[CCUIRoundButton _cornerRadius];
-[CCUIRoundButton _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[CCUIRoundButton _primaryActionPerformed:];
-[CCUIRoundButton requiredVisualStyleCategories];
-[CCUIRoundButton visualStylingProviderForCategory:];
-[CCUIRoundButton observeValueForKeyPath:ofObject:change:context:];
-[CCUIRoundButton glyphPackageView];
-[CCUIRoundButton setGlyphPackageContainerView:];
-[CCUIRoundButton pointerInteraction:styleForRegion:];
-[CCUIRoundButton setGlyphPackageView:];
-[CCUIRoundButton sizeThatFits:];
-[CCUIRoundButton _visualStylingProvider:didChangeWithOutgoingVisualStylingProvider:];
-[CCUIRoundButton selectedGlyphView];
-[CCUIRoundButton selectedStateBackgroundView];
-[CCUIRoundButton normalStateBackgroundView];
-[CCUIRoundButton _updateForStateChangeIfNecessary];
-[CCUIRoundButton intrinsicContentSize];
-[CCUIRoundButton pointerInteraction:regionForRequest:defaultRegion:];
-[CCUIRoundButton layoutSubviews];
-[CCUIRoundButton gestureRecognizerShouldBegin:];
-[CCUIRoundButton _setNeedsStateChangeUpdate];
-[CCUIRoundButton dealloc];
-[CCUIRoundButton alternateSelectedStateBackgroundView];
-[CCUIRoundButton setSelectedStateBackgroundView:];

@end

@interface CCUISensorActivityData : NSObject <NSCopying> {
    /* instance variables */
    B _isSystemService;
    B _usedRecently;
    B _launchToSettings;
    Q _sensorType;
    @"NSString" _displayName;
    @"NSString" _executableDisplayName;
    @"NSString" _bundleIdentifier;
    @"NSString" _attributionGroup;
    @"NSString" _website;
    @"UIColor" _sensorIndicatorColor;
}

@property (TQ,N,V_sensorType) sensorType;
@property (T@"NSString",C,N,V_displayName) displayName;
@property (T@"NSString",C,N,V_executableDisplayName) executableDisplayName;
@property (T@"NSString",C,N,V_bundleIdentifier) bundleIdentifier;
@property (T@"NSString",C,N,V_attributionGroup) attributionGroup;
@property (T@"NSString",C,N,V_website) website;
@property (TB,N,V_isSystemService) isSystemService;
@property (TB,N,V_usedRecently) usedRecently;
@property (T@"UIColor",&,N,V_sensorIndicatorColor) sensorIndicatorColor;
@property (TB,N,V_launchToSettings) launchToSettings;

/* class methods */
+[CCUISensorActivityData _genericLocationSystemServiceActivity];

/* instance methods */
-[CCUISensorActivityData setBundleIdentifier:];
-[CCUISensorActivityData launchToSettings];
-[CCUISensorActivityData setSensorIndicatorColor:];
-[CCUISensorActivityData usedRecently];
-[CCUISensorActivityData setAttributionGroup:];
-[CCUISensorActivityData sensorType];
-[CCUISensorActivityData debugDescription];
-[CCUISensorActivityData executableDisplayName];
-[CCUISensorActivityData setUsedRecently:];
-[CCUISensorActivityData hash];
-[CCUISensorActivityData attributionGroup];
-[CCUISensorActivityData displayName];
-[CCUISensorActivityData isSystemService];
-[CCUISensorActivityData isEqual:];
-[CCUISensorActivityData setSensorType:];
-[CCUISensorActivityData copyWithZone:];
-[CCUISensorActivityData bundleIdentifier];
-[CCUISensorActivityData setExecutableDisplayName:];
-[CCUISensorActivityData sensorIndicatorColor];
-[CCUISensorActivityData setIsSystemService:];
-[CCUISensorActivityData website];
-[CCUISensorActivityData setWebsite:];
-[CCUISensorActivityData setLaunchToSettings:];
-[CCUISensorActivityData setDisplayName:];

@end

@interface CCUISensorAttributionEntity : NSObject <NSCopying> {
    /* instance variables */
    B _isSystemService;
    @"NSString" _executableDisplayName;
    @"NSString" _bundleIdentifier;
}

@property (T@"NSString",C,N,V_executableDisplayName) executableDisplayName;
@property (T@"NSString",C,N,V_bundleIdentifier) bundleIdentifier;
@property (TB,N,V_isSystemService) isSystemService;
@property (T@"NSString",R,C,N) displayNameForCompactView;

/* class methods */
+[CCUISensorAttributionEntity attributionEntityFromSensorActivityData:];
+[CCUISensorAttributionEntity genericLocationSystemServiceEntity];

/* instance methods */
-[CCUISensorAttributionEntity setBundleIdentifier:];
-[CCUISensorAttributionEntity isContinuityCaptureExtension];
-[CCUISensorAttributionEntity displayNameForCompactView];
-[CCUISensorAttributionEntity isGenericLocationSystemServiceEntity];
-[CCUISensorAttributionEntity debugDescription];
-[CCUISensorAttributionEntity executableDisplayName];
-[CCUISensorAttributionEntity hash];
-[CCUISensorAttributionEntity isSetupApp];
-[CCUISensorAttributionEntity isSiriAndDictationEntity];
-[CCUISensorAttributionEntity isSystemService];
-[CCUISensorAttributionEntity isEqual:];
-[CCUISensorAttributionEntity isWalletSpecialEntity];
-[CCUISensorAttributionEntity isKeyboardCameraEntity];
-[CCUISensorAttributionEntity copyWithZone:];
-[CCUISensorAttributionEntity bundleIdentifier];
-[CCUISensorAttributionEntity setExecutableDisplayName:];
-[CCUISensorAttributionEntity setIsSystemService:];

@end

@interface CCUISliderModuleBackgroundViewController : CCUICustomContentModuleBackgroundViewController

/* instance methods */
-[CCUISliderModuleBackgroundViewController expandedContentModuleHeight];
-[CCUISliderModuleBackgroundViewController expandedContentModuleWidth];

@end

@interface CCUIStatusUpdate : NSObject {
    /* instance variables */
    @"NSString" _message;
    Q _type;
}

@property (T@"NSString",R,C,N,V_message) message;
@property (TQ,R,N,V_type) type;

/* class methods */
+[CCUIStatusUpdate statusUpdateWithMessage:type:];

/* instance methods */
-[CCUIStatusUpdate type];
-[CCUIStatusUpdate message];
-[CCUIStatusUpdate _initWithMessage:type:];

@end

@interface CCUISteppedSliderView : CCUIBaseSliderView <UIGestureRecognizerDelegate> {
    /* instance variables */
    @"NSArray" _stepBackgroundViews;
    @"NSArray" _separatorViews;
    @"UIView" _stepViewsContainer;
    f _valueAdjustedForSteppedSlider;
    @"UITapGestureRecognizer" _tapGestureRecognizer;
    Q _hoverStep;
    B _isHoverHighlighting;
    @"UIHoverGestureRecognizer" _hoverGestureRecognizer;
    @"UISelectionFeedbackGenerator" _selectionFeedbackGenerator;
    B _firstStepIsDisabled;
    B _firstStepIsOff;
    Q _numberOfSteps;
    Q _step;
}

@property (TQ,N,V_numberOfSteps) numberOfSteps;
@property (TB,N,V_firstStepIsDisabled) firstStepIsDisabled;
@property (TB,N,V_firstStepIsOff) firstStepIsOff;
@property (TQ,N,V_step) step;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUISteppedSliderView contentModuleWillTransitionToExpandedContentMode:];
-[CCUISteppedSliderView setInoperative:];
-[CCUISteppedSliderView setFirstStepIsDisabled:];
-[CCUISteppedSliderView setValue:animated:];
-[CCUISteppedSliderView setValue:isAdjusted:andUpdateStep:animated:];
-[CCUISteppedSliderView _stepFromValue:avoidCurrentStep:];
-[CCUISteppedSliderView _handleHoverGestureRecognizer:];
-[CCUISteppedSliderView didMoveToWindow];
-[CCUISteppedSliderView setContinuousSliderCornerRadius:];
-[CCUISteppedSliderView _updateStepViewVisibility];
-[CCUISteppedSliderView firstStepIsOff];
-[CCUISteppedSliderView _handleValueTapGestureRecognizer:];
-[CCUISteppedSliderView layoutElasticContentViews];
-[CCUISteppedSliderView _layoutStepViews];
-[CCUISteppedSliderView gestureRecognizer:shouldRequireFailureOfGestureRecognizer:];
-[CCUISteppedSliderView _createBackgroundViewForStep:];
-[CCUISteppedSliderView setValueVisible:];
-[CCUISteppedSliderView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[CCUISteppedSliderView firstStepIsDisabled];
-[CCUISteppedSliderView _additionalTopLevelBlockingGestureRecognizers];
-[CCUISteppedSliderView _createStepViewsForNumberOfSteps:];
-[CCUISteppedSliderView _stepFromValue:];
-[CCUISteppedSliderView _createSeparatorView];
-[CCUISteppedSliderView step];
-[CCUISteppedSliderView _createSeparatorViewsForNumberOfSteps:];
-[CCUISteppedSliderView _updateStepFromValue:toggleCurrentStep:andUpdateValue:];
-[CCUISteppedSliderView setStep:];
-[CCUISteppedSliderView _valueFromStep:];
-[CCUISteppedSliderView setNumberOfSteps:];
-[CCUISteppedSliderView _valueForTouchLocation:];
-[CCUISteppedSliderView initWithFrame:];
-[CCUISteppedSliderView setFirstStepIsOff:];
-[CCUISteppedSliderView numberOfSteps];
-[CCUISteppedSliderView applyInoperativeAppearance:];

@end

@interface CCUIToggleModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIToggleViewController" _contentViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"CCUICAPackageDescription" _glyphPackageDescription;
}

@property (T@"UIImageView",R,N) glyphImageView;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (TB,D,N,GisSelected) selected;
@property (T@"UIImage",R,C,D,N) iconGlyph;
@property (T@"UIImage",R,C,D,N) selectedIconGlyph;
@property (T@"UIColor",R,C,D,N) selectedColor;
@property (T@"CCUICAPackageDescription",R,C,N,V_glyphPackageDescription) glyphPackageDescription;
@property (T@"NSString",R,C,N) glyphState;
@property (Td,R,N) glyphScale;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIToggleModule glyphImageView];
-[CCUIToggleModule contentViewControllerForContext:];
-[CCUIToggleModule glyphState];
-[CCUIToggleModule glyphPackageDescription];
-[CCUIToggleModule setContentModuleContext:];
-[CCUIToggleModule contentModuleContext];
-[CCUIToggleModule selectedColor];
-[CCUIToggleModule isSelected];
-[CCUIToggleModule glyphScale];
-[CCUIToggleModule setSelected:];
-[CCUIToggleModule iconGlyph];
-[CCUIToggleModule reconfigureView];
-[CCUIToggleModule refreshStateAnimated:];
-[CCUIToggleModule refreshState];
-[CCUIToggleModule glyphPackage];
-[CCUIToggleModule selectedIconGlyph];

@end

@interface CCUIToggleViewController : CCUIButtonModuleViewController {
    /* instance variables */
    @"CCUIToggleModule" _module;
}

@property (T@"CCUIToggleModule",W,N,V_module) module;

/* instance methods */
-[CCUIToggleViewController buttonTapped:forEvent:];
-[CCUIToggleViewController preferredExpandedContentHeight];
-[CCUIToggleViewController viewDidLoad];
-[CCUIToggleViewController viewWillAppear:];
-[CCUIToggleViewController module];
-[CCUIToggleViewController setModule:];
-[CCUIToggleViewController reconfigureView];
-[CCUIToggleViewController _canShowWhileLocked];
-[CCUIToggleViewController shouldFinishTransitionToExpandedContentModule];
-[CCUIToggleViewController refreshStateAnimated:];

@end

@interface _CCUIBaseSliderContentView : UIView {
    /* instance variables */
    @"CCUIBaseSliderView" _containingSliderView;
}

@property (T@"CCUIBaseSliderView",W,N,V_containingSliderView) containingSliderView;

/* instance methods */
-[_CCUIBaseSliderContentView didAddSubview:];
-[_CCUIBaseSliderContentView containingSliderView];
-[_CCUIBaseSliderContentView setContainingSliderView:];

@end

@interface UIVibrancyEffect (CCUIAdditions)

/* class methods */
+[UIVibrancyEffect  controlCenterKeyLineOnDarkVibrancyEffect];
+[UIVibrancyEffect  controlCenterKeyLineOnLightVibrancyEffect];
+[UIVibrancyEffect  controlCenterPrimaryVibrancyEffect];
+[UIVibrancyEffect  controlCenterSecondaryVibrancyEffect];
+[UIVibrancyEffect  controlCenterScrollViewDarkeningVibrancyEffect];

@end

@interface UIView (CCUIAdditions_Private)

/* instance methods */
-[UIView  controlCenterApplyPrimaryContentShadow];
-[UIView  _controlCenterApplyPrimaryContentShadow];

@end

@interface NSObject (CCUIGroupRenderingSupport)

/* instance methods */
-[NSObject  _ccui_punchOutRenderingViews];
-[NSObject  ccui_configureForGroupRenderingMode:];

@end

@interface UIImageView (CCUIGroupRenderingSupport) <CCUIPunchOutRendering, CCUIPunchOutCompensating>

/* instance methods */
-[UIImageView  ccui_configureForPunchOutRendering:];
-[UIImageView  ccui_setCompensationAlpha:];
-[UIImageView  ccui_punchOutCompensatingCopy];
-[UIImageView  ccui_updatePunchOutCompensationIfNecessary];
-[UIImageView  ccui_compensationAlpha];

@end

@interface UIImage (ControlCenterAdditions)

/* instance methods */
-[UIImage  ccuiAlphaOnlyImageForMaskImage];

@end

@interface CALayer (ControlCenterAdditions)

/* instance methods */
-[CALayer  ccuiEnumerateSubtreeUsingBlock:];
-[CALayer  _ccuiEnumerateSubtreeUsingBlock:stop:];

@end

@interface UIDevice (ControlCenterAdditions)

/* class methods */
+[UIDevice  _ccuiDevicesIncapableOfGroupRendering];

/* instance methods */
-[UIDevice  ccuiSupportsGroupRendering];

@end

@interface MTVisualStylingProvider (ControlCenterAdditionsPrivate)

/* instance methods */
-[MTVisualStylingProvider  _controlCenterKeyLineOnLightVisualStyling];
-[MTVisualStylingProvider  _controlCenterScrollViewDarkeningVisualStyling];

@end

@interface NSBundle (ControlCenterUIKit)

/* class methods */
+[NSBundle  ccui_bundleForModuleInstance:];

/* instance methods */
-[NSBundle  ccui_associateWithModuleInstance:];
-[NSBundle  ccui_displayName];

@end

@interface CAPackage (ControlCenterUIKit)

/* class methods */
+[CAPackage  ccuiPackageFromDescription:];

@end

