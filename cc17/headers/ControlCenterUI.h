@protocol CCSModuleRepositoryObserver <NSObject>

@required

/* required instance methods */
-[CCSModuleRepositoryObserver loadableModulesChangedForModuleRepository:];

@optional

@end

@protocol CCSModuleSettingsProviderObserver <NSObject>

@required

/* required instance methods */
-[CCSModuleSettingsProviderObserver orderedEnabledModuleIdentifiersChangedForSettingsProvider:];

@optional

@end

@protocol CCUIAnalyticsProviding <NSObject>

@required

@optional

/* optional instance methods */
-[CCUIAnalyticsProviding significantTimeChanged];

@end

@protocol CCUIAnimationParameters <NSObject, NSCopying>

@required

@optional

@end

@protocol CCUIAnimationTimingFunctionDescription <NSObject, NSCopying>

@required

@optional

@end

@protocol CCUICAAnimationFactory <_UIBasicAnimationFactory>

@required

@property (Td,R,N) animationDuration;

/* required instance methods */
-[CCUICAAnimationFactory animationDuration];

@optional

@end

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

@protocol CCUIContentModuleContainer <NSObject>

@required

/* required instance methods */
-[CCUIContentModuleContainer contentContainerView];
-[CCUIContentModuleContainer isExpanded];
-[CCUIContentModuleContainer definesContentModuleContainer];
-[CCUIContentModuleContainer willDismissViewController:];
-[CCUIContentModuleContainer willPresentViewController:];

@optional

@end

@protocol CCUIContentModuleContainerViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:willOpenExpandedModule:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:willDismissViewController:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:didFinishInteractionWithModule:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:didCloseExpandedModule:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:didBeginInteractionWithModule:];
-[CCUIContentModuleContainerViewControllerDelegate compactModeFrameForContentModuleContainerViewController:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:willCloseExpandedModule:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewControllerDismissPresentedContent:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:didOpenExpandedModule:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:canBeginInteractionWithModule:];
-[CCUIContentModuleContainerViewControllerDelegate contentModuleContainerViewController:willPresentViewController:];

@optional

@end

@protocol CCUIContentModuleContextDelegate <NSObject>

@required

/* required instance methods */
-[CCUIContentModuleContextDelegate moduleLayoutSizeForContentModuleContext:forOrientation:];
-[CCUIContentModuleContextDelegate contentModuleContext:requestsSensorActivityDataForActiveSensorType:];
-[CCUIContentModuleContextDelegate contentModuleContext:enqueueStatusUpdate:];
-[CCUIContentModuleContextDelegate dismissControlCenterForContentModuleContext:];
-[CCUIContentModuleContextDelegate dismissExpandedViewForContentModuleContext:];
-[CCUIContentModuleContextDelegate requestModuleLayoutSizeUpdateForContentModuleContext:];
-[CCUIContentModuleContextDelegate requestExpandModuleForContentModuleContext:];
-[CCUIContentModuleContextDelegate contentModuleContext:didUpdateHomeGestureDismissalAllowed:];

@optional

@end

@protocol CCUIHeaderPocketViewSensorAttributionDelegate <NSObject>

@required

/* required instance methods */
-[CCUIHeaderPocketViewSensorAttributionDelegate didCloseExpandedSensorAttributionViewController];
-[CCUIHeaderPocketViewSensorAttributionDelegate willOpenExpandedSensorAttributionViewController];

@optional

@end

@protocol CCUIInternalContentModule <CCUIContentModule>

@required

@optional

/* optional instance methods */
-[CCUIInternalContentModule initWithSystemAgent:];

@end

@protocol CCUILayoutViewLayoutSource <NSObject>

@required

/* required instance methods */
-[CCUILayoutViewLayoutSource verticalDoubleMarginIndicesForLayoutView:];
-[CCUILayoutViewLayoutSource horizontalDoubleMarginIndicesForLayoutView:];
-[CCUILayoutViewLayoutSource layoutView:layoutRectForSubview:];
-[CCUILayoutViewLayoutSource layoutSizeForLayoutView:];

@optional

@end

@protocol CCUIModuleCollectionViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:didAddModuleContainerViewController:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:didCloseExpandedModule:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:willRemoveModuleContainerViewController:];
-[CCUIModuleCollectionViewControllerDelegate interfaceOrientationForModuleCollectionViewController:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:willPresentViewController:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:willCloseExpandedModule:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:didBeginInteractionWithModule:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewControllerDidUpdateModules:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:willOpenExpandedModule:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:didOpenExpandedModule:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:didExpandModuleWithIdentifier:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:didFinishInteractionWithModule:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:didUpdateHomeGestureDismissalAllowed:];
-[CCUIModuleCollectionViewControllerDelegate moduleCollectionViewController:willDismissViewController:];

@optional

@end

@protocol CCUIModuleInstanceManagerObserver <NSObject>

@required

/* required instance methods */
-[CCUIModuleInstanceManagerObserver moduleInstancesChangedForModuleInstanceManager:];
-[CCUIModuleInstanceManagerObserver moduleInstancesLayoutChangedForModuleInstanceManager:];

@optional

@end

@protocol CCUIModuleSettingsManagerObserver <NSObject>

@required

/* required instance methods */
-[CCUIModuleSettingsManagerObserver orderedEnabledModuleIdentifiersChangedForSettingsManager:];

@optional

@end

@protocol CCUIOverlayFlickGestureBehavior <NSObject>

@required

@property (Td,R,N) dismissalFlickMaximumTime;
@property (Td,R,N) dismissalFlickMinimumVelocity;
@property (TQ,R,N) dismissalFlickAllowedDirections;

/* required instance methods */
-[CCUIOverlayFlickGestureBehavior dismissalFlickAllowedDirections];
-[CCUIOverlayFlickGestureBehavior dismissalFlickMinimumVelocity];
-[CCUIOverlayFlickGestureBehavior dismissalFlickMaximumTime];

@optional

@end

@protocol CCUIOverlayMetricsProvider <NSObject>

@required

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) overlayBackgroundFrame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) overlayContainerFrame;
@property (Tq,R,N) overlayInterfaceOrientation;
@property (T@"CCUIStatusBarStyleSnapshot",R,C,N) overlayStatusBarStyle;
@property (Td,R,N) overlayReachabilityHeight;

/* required instance methods */
-[CCUIOverlayMetricsProvider overlayContainerFrame];
-[CCUIOverlayMetricsProvider overlayStatusBarStyle];
-[CCUIOverlayMetricsProvider overlayBackgroundFrame];
-[CCUIOverlayMetricsProvider overlayReachabilityHeight];
-[CCUIOverlayMetricsProvider overlayInterfaceOrientation];

@optional

@end

@protocol CCUIOverlayPresentationProvider <NSObject>

@required

@property (TB,R,N,GisPanDismissalAvailable) panDismissalAvailable;
@property (TB,R,N,GisZoomEnabled) zoomEnabled;
@property (TB,R,N) allowHotPocketDuringTransition;
@property (T@"<CCUIOverlayViewProvider>",W,N) viewProvider;
@property (T@"<CCUIOverlayMetricsProvider>",W,N) metricsProvider;
@property (TQ,?,R,N) headerMode;
@property (T@"<CCUIOverlayFlickGestureBehavior>",?,R,C,N) flickGestureBehavior;

/* required instance methods */
-[CCUIOverlayPresentationProvider layoutViews];
-[CCUIOverlayPresentationProvider isZoomEnabled];
-[CCUIOverlayPresentationProvider viewProvider];
-[CCUIOverlayPresentationProvider setViewProvider:];
-[CCUIOverlayPresentationProvider metricsProvider];
-[CCUIOverlayPresentationProvider setMetricsProvider:];
-[CCUIOverlayPresentationProvider animationBatchForTransitionState:previousTransitionState:];
-[CCUIOverlayPresentationProvider finalTransitionTypeForState:gestureTranslation:gestureVelocity:];
-[CCUIOverlayPresentationProvider allowHotPocketDuringTransition];
-[CCUIOverlayPresentationProvider isPanDismissalAvailable];
-[CCUIOverlayPresentationProvider tapAllowsDismissalForLocation:];
-[CCUIOverlayPresentationProvider transitionStateForType:interactive:translation:];
-[CCUIOverlayPresentationProvider backdropViewShouldUseAlphaTransformer];

@optional

/* optional instance methods */
-[CCUIOverlayPresentationProvider prepareForPresentation];
-[CCUIOverlayPresentationProvider headerMode];
-[CCUIOverlayPresentationProvider cleanupForDismissal];
-[CCUIOverlayPresentationProvider secondaryAnimationBatchForTransitionState:previousTransitionState:];
-[CCUIOverlayPresentationProvider flickGestureBehavior];
-[CCUIOverlayPresentationProvider customBackdropScaleAdjustment];

@end

@protocol CCUIOverlayViewProvider <NSObject>

@required

@property (T@"MTMaterialView",R,N) overlayBackgroundView;
@property (T@"UIScrollView",R,N) overlayScrollView;
@property (T@"UIView",R,N) overlayContainerView;
@property (T@"CCUIModuleCollectionView",R,N) overlayModuleCollectionView;
@property (T@"CCUIStatusLabelViewController",R,N) overlayStatusLabelViewController;
@property (T@"CCUIHeaderPocketView",R,N) overlayHeaderView;
@property (T@"UIStatusBar",R,N) overlayLeadingStatusBar;

/* required instance methods */
-[CCUIOverlayViewProvider overlayHeaderView];
-[CCUIOverlayViewProvider overlayStatusLabelViewController];
-[CCUIOverlayViewProvider overlayModuleCollectionView];
-[CCUIOverlayViewProvider setOverlayStatusBarHidden:];
-[CCUIOverlayViewProvider overlayScrollView];
-[CCUIOverlayViewProvider overlayContainerView];
-[CCUIOverlayViewProvider overlayLeadingStatusBar];
-[CCUIOverlayViewProvider overlayBackgroundView];

@optional

@end

@protocol CCUIPPTSignpostListener <NSObject>

@required

/* required instance methods */
-[CCUIPPTSignpostListener didReceiveSignpost:];

@optional

@end

@protocol CCUISafeAppearancePropagationProvider <NSObject>

@required

@property (T@"NSArray",?,R,N) childViewControllersForAppearancePropagation;

@optional

/* optional instance methods */
-[CCUISafeAppearancePropagationProvider childViewControllersForAppearancePropagation];

@end

@protocol CCUIScrollViewDelegate <UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[CCUIScrollViewDelegate scrollView:gestureRecognizerShouldBegin:];

@end

@protocol CCUISensorAttributionCompactControlDelegate

@required

/* required instance methods */
-[CCUISensorAttributionCompactControlDelegate handleCompactControlExpansionEvent];
-[CCUISensorAttributionCompactControlDelegate handleCompactControlTouchBeganEvent];
-[CCUISensorAttributionCompactControlDelegate handleCompactControlCompactionEvent];

@optional

@end

@protocol CCUISensorAttributionViewAnimating

@required

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) cachedExpandedRect;

/* required instance methods */
-[CCUISensorAttributionViewAnimating setBlurRadius:];
-[CCUISensorAttributionViewAnimating cachedExpandedRect];
-[CCUISensorAttributionViewAnimating setCachedExpandedRect:];

@optional

@end

@protocol CCUIStatusBarDelegate <NSObject>

@required

/* required instance methods */
-[CCUIStatusBarDelegate compactAvoidanceFrameForStatusBar:];
-[CCUIStatusBarDelegate compactTrailingStyleRequestForStatusBar:];

@optional

@end

@protocol CCUIStatusLabelViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CCUIStatusLabelViewControllerDelegate statusLabelViewControllerWillBeginStatusUpdates:];
-[CCUIStatusLabelViewControllerDelegate statusLabelViewControllerDidFinishStatusUpdates:];

@end

@protocol NSCopying

@required

/* required instance methods */
-[NSCopying copyWithZone:];

@optional

@end

@protocol NSMutableCopying

@required

/* required instance methods */
-[NSMutableCopying mutableCopyWithZone:];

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

@protocol UILargeContentViewerInteractionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UILargeContentViewerInteractionDelegate largeContentViewerInteraction:didEndOnItem:atPoint:];
-[UILargeContentViewerInteractionDelegate largeContentViewerInteraction:itemAtPoint:];
-[UILargeContentViewerInteractionDelegate viewControllerForLargeContentViewerInteraction:];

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

@protocol UIScrollViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIScrollViewDelegate scrollViewWillBeginZooming:withView:];
-[UIScrollViewDelegate scrollViewShouldScrollToTop:];
-[UIScrollViewDelegate scrollViewWillBeginDecelerating:];
-[UIScrollViewDelegate scrollViewDidScroll:];
-[UIScrollViewDelegate scrollViewDidScrollToTop:];
-[UIScrollViewDelegate scrollViewDidEndDecelerating:];
-[UIScrollViewDelegate scrollViewDidZoom:];
-[UIScrollViewDelegate viewForZoomingInScrollView:];
-[UIScrollViewDelegate scrollViewDidChangeAdjustedContentInset:];
-[UIScrollViewDelegate scrollViewWillBeginDragging:];
-[UIScrollViewDelegate scrollViewDidEndZooming:withView:atScale:];
-[UIScrollViewDelegate scrollViewDidEndScrollingAnimation:];
-[UIScrollViewDelegate scrollViewWillEndDragging:withVelocity:targetContentOffset:];
-[UIScrollViewDelegate scrollViewDidEndDragging:willDecelerate:];

@end

@protocol _UIBasicAnimationFactory <NSObject>

@required

/* required instance methods */
-[_UIBasicAnimationFactory _basicAnimationForView:withKeyPath:];

@optional

/* optional instance methods */
-[_UIBasicAnimationFactory _shouldAnimateAdditivelyForView:withKeyPath:];
-[_UIBasicAnimationFactory _timingFunctionForAnimationInView:withKeyPath:];
-[_UIBasicAnimationFactory _timingFunctionForAnimation];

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

@interface CCUIAnalyticsEventsController : NSObject {
    /* instance variables */
    @"NSString" _eventsControllerDomain;
    @"NSHashTable" _allProviders;
}

@property (T@"NSHashTable",&,N,V_allProviders) allProviders;
@property (T@"NSString",R,N,V_eventsControllerDomain) eventsControllerDomain;

/* instance methods */
-[CCUIAnalyticsEventsController removeProvider:];
-[CCUIAnalyticsEventsController addProvider:];
-[CCUIAnalyticsEventsController allProviders];
-[CCUIAnalyticsEventsController dealloc];
-[CCUIAnalyticsEventsController initWithEventsControllerDomain:];
-[CCUIAnalyticsEventsController eventsControllerDomain];
-[CCUIAnalyticsEventsController sendEventsForProvidersWhenSignificantTimeChanged];
-[CCUIAnalyticsEventsController setAllProviders:];

@end

@interface CCUIAnimation : NSObject <NSCopying> {
    /* instance variables */
    @"<CCUIAnimationParameters>" _parameters;
    d _delay;
    d _speed;
    @? _animations;
}

@property (T@"<CCUIAnimationParameters>",R,C,N,V_parameters) parameters;
@property (Td,R,N,V_delay) delay;
@property (Td,R,N,V_speed) speed;
@property (T@?,R,C,N,V_animations) animations;

/* class methods */
+[CCUIAnimation animationWithParameters:animations:];
+[CCUIAnimation animationWithParameters:delay:speed:animations:];
+[CCUIAnimation animationWithParameters:delay:animations:];

/* instance methods */
-[CCUIAnimation animations];
-[CCUIAnimation speed];
-[CCUIAnimation delay];
-[CCUIAnimation _initWithParameters:delay:speed:animations:];
-[CCUIAnimation parameters];
-[CCUIAnimation copyWithZone:];

@end

@interface CCUIAnimationBatch : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _animationsByParameters;
    @"NSUUID" _UUID;
}

@property (T@"NSUUID",R,C,N,V_UUID) UUID;

/* instance methods */
-[CCUIAnimationBatch iterateAnimationsOfType:withBlock:];
-[CCUIAnimationBatch UUID];
-[CCUIAnimationBatch addAnimation:];
-[CCUIAnimationBatch iterateAnimationsWithBlock:];
-[CCUIAnimationBatch init];

@end

@interface CCUIAnimationCustomTimingFunctionParameters : NSObject <CCUIAnimationTimingFunctionDescription> {
    /* instance variables */
    {CGPoint="x"d"y"d} _controlPoint1;
    {CGPoint="x"d"y"d} _controlPoint2;
}

@property (T{CGPoint=dd},R,N,V_controlPoint1) controlPoint1;
@property (T{CGPoint=dd},R,N,V_controlPoint2) controlPoint2;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIAnimationCustomTimingFunctionParameters functionWithControlPoint1:controlPoint2:];

/* instance methods */
-[CCUIAnimationCustomTimingFunctionParameters description];
-[CCUIAnimationCustomTimingFunctionParameters controlPoint2];
-[CCUIAnimationCustomTimingFunctionParameters hash];
-[CCUIAnimationCustomTimingFunctionParameters isEqual:];
-[CCUIAnimationCustomTimingFunctionParameters copyWithZone:];
-[CCUIAnimationCustomTimingFunctionParameters controlPoint1];
-[CCUIAnimationCustomTimingFunctionParameters _initWithControlPoint1:controlPoint2:];

@end

@interface CCUIAnimationRunner : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_group>" _previousAnimationGroup;
}

/* class methods */
+[CCUIAnimationRunner runner];
+[CCUIAnimationRunner _runCAAnimationsInBatch:animationGroup:completionHandler:];
+[CCUIAnimationRunner _runC2AnimationsInBatch:animationGroup:completionHandler:];

/* instance methods */
-[CCUIAnimationRunner additivelyRunAnimationBatch:withCompletionBlock:];
-[CCUIAnimationRunner runAnimationBatch:withCompletionBlock:];

@end

@interface CCUIC2AnimationParameters : NSObject <CCUIAnimationParameters, NSMutableCopying> {
    /* instance variables */
    B _interactive;
    d _tension;
    d _friction;
    {CAFrameRateRange="minimum"f"maximum"f"preferred"f} _frameRateRange;
    I _highFrameRateReason;
}

@property (TB,R,N,GisInteractive,V_interactive) interactive;
@property (Td,R,N,V_tension) tension;
@property (Td,R,N,V_friction) friction;
@property (T{CAFrameRateRange=fff},R,N,V_frameRateRange) frameRateRange;
@property (TI,R,N,V_highFrameRateReason) highFrameRateReason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIC2AnimationParameters isInteractive];
-[CCUIC2AnimationParameters frameRateRange];
-[CCUIC2AnimationParameters description];
-[CCUIC2AnimationParameters highFrameRateReason];
-[CCUIC2AnimationParameters _initWithAnimationParameters:];
-[CCUIC2AnimationParameters mutableCopyWithZone:];
-[CCUIC2AnimationParameters tension];
-[CCUIC2AnimationParameters friction];
-[CCUIC2AnimationParameters hash];
-[CCUIC2AnimationParameters isEqual:];
-[CCUIC2AnimationParameters copyWithZone:];
-[CCUIC2AnimationParameters init];

@end

@interface CCUICABasicAnimationFactory : NSObject <CCUICAAnimationFactory> {
    /* instance variables */
    @"CCUICABasicAnimationParameters" _parameters;
    d _speed;
}

@property (Td,R,D,N) animationDuration;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUICABasicAnimationFactory _shouldAnimateAdditivelyForView:withKeyPath:];
-[CCUICABasicAnimationFactory _animation];
-[CCUICABasicAnimationFactory _basicAnimationForView:withKeyPath:];
-[CCUICABasicAnimationFactory initWithParameters:speed:];
-[CCUICABasicAnimationFactory animationDuration];

@end

@interface CCUICABasicAnimationParameters : NSObject <CCUIAnimationParameters, NSMutableCopying> {
    /* instance variables */
    d _duration;
    @"<CCUIAnimationTimingFunctionDescription>" _timingFunction;
    {CAFrameRateRange="minimum"f"maximum"f"preferred"f} _frameRateRange;
    I _highFrameRateReason;
}

@property (Td,R,N,V_duration) duration;
@property (T@"<CCUIAnimationTimingFunctionDescription>",R,C,N,V_timingFunction) timingFunction;
@property (T{CAFrameRateRange=fff},R,N,V_frameRateRange) frameRateRange;
@property (TI,R,N,V_highFrameRateReason) highFrameRateReason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUICABasicAnimationParameters timingFunction];
-[CCUICABasicAnimationParameters frameRateRange];
-[CCUICABasicAnimationParameters description];
-[CCUICABasicAnimationParameters highFrameRateReason];
-[CCUICABasicAnimationParameters _initWithAnimationParameters:];
-[CCUICABasicAnimationParameters mutableCopyWithZone:];
-[CCUICABasicAnimationParameters hash];
-[CCUICABasicAnimationParameters duration];
-[CCUICABasicAnimationParameters isEqual:];
-[CCUICABasicAnimationParameters copyWithZone:];
-[CCUICABasicAnimationParameters init];

@end

@interface CCUICASpringAnimationFactory : NSObject <CCUICAAnimationFactory> {
    /* instance variables */
    @"CCUICASpringAnimationParameters" _parameters;
    d _speed;
}

@property (Td,R,D,N) animationDuration;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUICASpringAnimationFactory _shouldAnimateAdditivelyForView:withKeyPath:];
-[CCUICASpringAnimationFactory _animation];
-[CCUICASpringAnimationFactory _basicAnimationForView:withKeyPath:];
-[CCUICASpringAnimationFactory initWithParameters:speed:];
-[CCUICASpringAnimationFactory animationDuration];

@end

@interface CCUICASpringAnimationParameters : NSObject <CCUIAnimationParameters, NSMutableCopying> {
    /* instance variables */
    d _mass;
    d _stiffness;
    d _damping;
    @"<CCUIAnimationTimingFunctionDescription>" _timingFunction;
    {CAFrameRateRange="minimum"f"maximum"f"preferred"f} _frameRateRange;
    I _highFrameRateReason;
}

@property (Td,R,N,V_mass) mass;
@property (Td,R,N,V_stiffness) stiffness;
@property (Td,R,N,V_damping) damping;
@property (T@"<CCUIAnimationTimingFunctionDescription>",R,C,N,V_timingFunction) timingFunction;
@property (T{CAFrameRateRange=fff},R,N,V_frameRateRange) frameRateRange;
@property (TI,R,N,V_highFrameRateReason) highFrameRateReason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUICASpringAnimationParameters timingFunction];
-[CCUICASpringAnimationParameters frameRateRange];
-[CCUICASpringAnimationParameters description];
-[CCUICASpringAnimationParameters highFrameRateReason];
-[CCUICASpringAnimationParameters _initWithAnimationParameters:];
-[CCUICASpringAnimationParameters mutableCopyWithZone:];
-[CCUICASpringAnimationParameters damping];
-[CCUICASpringAnimationParameters stiffness];
-[CCUICASpringAnimationParameters mass];
-[CCUICASpringAnimationParameters hash];
-[CCUICASpringAnimationParameters isEqual:];
-[CCUICASpringAnimationParameters copyWithZone:];
-[CCUICASpringAnimationParameters init];

@end

@interface CCUIContentModuleBackgroundView : UIView

/* instance methods */
-[CCUIContentModuleBackgroundView setUserInteractionEnabled:];
-[CCUIContentModuleBackgroundView initWithFrame:];

@end

@interface CCUIContentModuleContainerClientDrivenTransition : CCUIContentModuleContainerTransition

/* instance methods */
-[CCUIContentModuleContainerClientDrivenTransition customAnimator];

@end

@interface CCUIContentModuleContainerPresentationController : UIPresentationController

/* instance methods */
-[CCUIContentModuleContainerPresentationController _shouldRespectDefinesPresentationContext];
-[CCUIContentModuleContainerPresentationController shouldPresentInFullscreen];

@end

@interface CCUIContentModuleContainerReducedMotionTransition : CCUIContentModuleContainerTransition {
    /* instance variables */
    @"UIWindow" _snapshotHostWindow;
    @"UIView" _snapshotView;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _snapshotCorrectiveTransform;
}

@property (T@"UIWindow",W,N,V_snapshotHostWindow) snapshotHostWindow;
@property (T@"UIView",&,N,V_snapshotView) snapshotView;
@property (T{CGAffineTransform=dddddd},N,V_snapshotCorrectiveTransform) snapshotCorrectiveTransform;

/* instance methods */
-[CCUIContentModuleContainerReducedMotionTransition snapshotView];
-[CCUIContentModuleContainerReducedMotionTransition setSnapshotView:];
-[CCUIContentModuleContainerReducedMotionTransition customAnimator];
-[CCUIContentModuleContainerReducedMotionTransition performTransitionFromView:toView:containerView:];
-[CCUIContentModuleContainerReducedMotionTransition setSnapshotCorrectiveTransform:];
-[CCUIContentModuleContainerReducedMotionTransition setSnapshotHostWindow:];
-[CCUIContentModuleContainerReducedMotionTransition snapshotCorrectiveTransform];
-[CCUIContentModuleContainerReducedMotionTransition snapshotHostWindow];

@end

@interface CCUIContentModuleContainerTransition : NSObject <_UIClickPresentationTransition> {
    /* instance variables */
    B _appearanceTransition;
    @"CCUIContentModuleContainerViewController" _viewController;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentRestOverrideFrame;
}

@property (T@"CCUIContentModuleContainerViewController",W,N,V_viewController) viewController;
@property (TB,N,GisAppearanceTransition,V_appearanceTransition) appearanceTransition;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_contentRestOverrideFrame) contentRestOverrideFrame;
@property (T@"UITargetedPreview",?,C,N) sourcePreview;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIContentModuleContainerTransition viewController];
-[CCUIContentModuleContainerTransition setViewController:];
-[CCUIContentModuleContainerTransition performTransitionFromView:toView:containerView:];
-[CCUIContentModuleContainerTransition prepareTransitionFromView:toView:containerView:];
-[CCUIContentModuleContainerTransition setAppearanceTransition:];
-[CCUIContentModuleContainerTransition transitionDidEnd:];
-[CCUIContentModuleContainerTransition contentRestOverrideFrame];
-[CCUIContentModuleContainerTransition isAppearanceTransition];
-[CCUIContentModuleContainerTransition setContentRestOverrideFrame:];

@end

@interface CCUIContentModuleContainerView : UIView {
    /* instance variables */
    @"NSArray" _views;
    Q _options;
    B _ignoreFrameUpdates;
    @"NSString" _moduleIdentifier;
}

@property (T@"NSString",R,C,N,V_moduleIdentifier) moduleIdentifier;
@property (T@"UIView",R,D,N) c2AnimationContainerView;
@property (T@"UIView",R,D,N) caAnimationContainerView;
@property (T@"UIView",R,D,N) containerView;
@property (TB,N,V_ignoreFrameUpdates) ignoreFrameUpdates;

/* instance methods */
-[CCUIContentModuleContainerView c2AnimationContainerView];
-[CCUIContentModuleContainerView initWithModuleIdentifier:options:];
-[CCUIContentModuleContainerView pointInside:withEvent:];
-[CCUIContentModuleContainerView setIgnoreFrameUpdates:];
-[CCUIContentModuleContainerView caAnimationContainerView];
-[CCUIContentModuleContainerView containerView];
-[CCUIContentModuleContainerView ignoreFrameUpdates];
-[CCUIContentModuleContainerView moduleIdentifier];
-[CCUIContentModuleContainerView layoutSubviews];

@end

@interface CCUIContentModuleContainerViewController : UIViewController <_UIClickPresentationInteractionDelegate, UIGestureRecognizerDelegate, CCUIContentModuleContainer, CCUISafeAppearancePropagationProvider, UIPointerInteractionDelegate> {
    /* instance variables */
    B _expanded;
    B _contentModuleProvidesOwnPlatter;
    B _transitioning;
    B _authenticatedForExpandedModulePresentation;
    @"NSString" _moduleIdentifier;
    @"UIViewController<CCUIContentModuleContentViewController>" _contentViewController;
    @"<CCUIContentModuleContainerViewControllerDelegate>" _delegate;
    @"NSString" _materialGroupName;
    @"NSArray" _topLevelBlockingGestureRecognizers;
    @"<CCUIContentModule>" _contentModule;
    @"UIViewController<CCUIContentModuleBackgroundViewController>" _backgroundViewController;
    @"CCUIContentModuleContainerPresentationController" _presentationController;
    @"UIView" _highlightWrapperView;
    @"CCUIContentModuleBackgroundView" _backgroundView;
    @"CCUIContentModuleContentContainerView" _contentContainerView;
    @"UIView" _contentView;
    @"UIView" _maskView;
    @"UITapGestureRecognizer" _tapRecognizer;
    @"_UIClickPresentationInteraction" _clickPresentationInteraction;
    @"UITapGestureRecognizer" _expandModuleOnTouchTapRecognizer;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _expandedContentEdgeInsets;
}

@property (T@"NSString",C,N,V_moduleIdentifier) moduleIdentifier;
@property (T@"<CCUIContentModule>",&,N,V_contentModule) contentModule;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",&,N,V_contentViewController) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",&,N,V_backgroundViewController) backgroundViewController;
@property (T@"CCUIContentModuleContainerPresentationController",&,N,V_presentationController) presentationController;
@property (TB,N,V_contentModuleProvidesOwnPlatter) contentModuleProvidesOwnPlatter;
@property (T@"UIView",&,N,V_highlightWrapperView) highlightWrapperView;
@property (T@"CCUIContentModuleBackgroundView",&,N,V_backgroundView) backgroundView;
@property (T@"CCUIContentModuleContentContainerView",&,N,V_contentContainerView) contentContainerView;
@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"UIView",&,N,V_maskView) maskView;
@property (T@"UITapGestureRecognizer",&,N,V_tapRecognizer) tapRecognizer;
@property (T@"_UIClickPresentationInteraction",&,N,V_clickPresentationInteraction) clickPresentationInteraction;
@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (T@"UITapGestureRecognizer",&,N,V_expandModuleOnTouchTapRecognizer) expandModuleOnTouchTapRecognizer;
@property (TB,N,GisAuthenticatedForExpandedModulePresentation,V_authenticatedForExpandedModulePresentation) authenticatedForExpandedModulePresentation;
@property (T{UIEdgeInsets=dddd},N,V_expandedContentEdgeInsets) expandedContentEdgeInsets;
@property (T@"CCUIContentModuleContentContainerView",R,N) moduleContentView;
@property (T@"<CCUIContentModuleContainerViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_materialGroupName) materialGroupName;
@property (TB,N,GisExpanded,V_expanded) expanded;
@property (T@"NSArray",R,N,V_topLevelBlockingGestureRecognizers) topLevelBlockingGestureRecognizers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",?,R,N) childViewControllersForAppearancePropagation;

/* instance methods */
-[CCUIContentModuleContainerViewController setContentViewController:];
-[CCUIContentModuleContainerViewController displayWillTurnOff];
-[CCUIContentModuleContainerViewController willBecomeActive];
-[CCUIContentModuleContainerViewController contentModule];
-[CCUIContentModuleContainerViewController initWithModuleIdentifier:contentModule:presentationContext:];
-[CCUIContentModuleContainerViewController ccui_shouldPropagateAppearanceCalls];
-[CCUIContentModuleContainerViewController viewWillLayoutSubviews];
-[CCUIContentModuleContainerViewController maskView];
-[CCUIContentModuleContainerViewController moduleContentView];
-[CCUIContentModuleContainerViewController contentContainerView];
-[CCUIContentModuleContainerViewController setExpandModuleOnTouchTapRecognizer:];
-[CCUIContentModuleContainerViewController _backgroundFrameForExpandedState];
-[CCUIContentModuleContainerViewController preferredContentSizeDidChangeForChildContentContainer:];
-[CCUIContentModuleContainerViewController setClickPresentationInteraction:];
-[CCUIContentModuleContainerViewController setExpanded:];
-[CCUIContentModuleContainerViewController setTapRecognizer:];
-[CCUIContentModuleContainerViewController _loadBackgroundViewController:];
-[CCUIContentModuleContainerViewController setBackgroundViewController:];
-[CCUIContentModuleContainerViewController _continuousCornerRadiusForExpandedState];
-[CCUIContentModuleContainerViewController viewDidAppear:];
-[CCUIContentModuleContainerViewController setBackgroundView:];
-[CCUIContentModuleContainerViewController setTransitioning:];
-[CCUIContentModuleContainerViewController setDelegate:];
-[CCUIContentModuleContainerViewController expandedContentEdgeInsets];
-[CCUIContentModuleContainerViewController _contentBoundsForTransitionProgress:];
-[CCUIContentModuleContainerViewController setContentContainerView:];
-[CCUIContentModuleContainerViewController isExpanded];
-[CCUIContentModuleContainerViewController presentationController];
-[CCUIContentModuleContainerViewController tapRecognizer];
-[CCUIContentModuleContainerViewController transitionToExpandedMode:];
-[CCUIContentModuleContainerViewController _handleTapGestureRecognizer:];
-[CCUIContentModuleContainerViewController clickPresentationInteraction:previewForHighlightingAtLocation:];
-[CCUIContentModuleContainerViewController delegate];
-[CCUIContentModuleContainerViewController _presentationFrameForExpandedState];
-[CCUIContentModuleContainerViewController contentModuleProvidesOwnPlatter];
-[CCUIContentModuleContainerViewController viewWillAppear:];
-[CCUIContentModuleContainerViewController dismissExpandedModuleAnimated:];
-[CCUIContentModuleContainerViewController clickPresentationInteraction:presentationForPresentingViewController:];
-[CCUIContentModuleContainerViewController isTransitioning];
-[CCUIContentModuleContainerViewController topLevelBlockingGestureRecognizers];
-[CCUIContentModuleContainerViewController viewWillDisappear:];
-[CCUIContentModuleContainerViewController _continuousCornerRadiusForCompactState];
-[CCUIContentModuleContainerViewController initWithNibName:bundle:];
-[CCUIContentModuleContainerViewController expandModule];
-[CCUIContentModuleContainerViewController setAuthenticatedForExpandedModulePresentation:];
-[CCUIContentModuleContainerViewController pointerInteraction:styleForRegion:];
-[CCUIContentModuleContainerViewController setContentModuleProvidesOwnPlatter:];
-[CCUIContentModuleContainerViewController materialGroupName];
-[CCUIContentModuleContainerViewController _setDidExpandModulePreference];
-[CCUIContentModuleContainerViewController highlightWrapperView];
-[CCUIContentModuleContainerViewController setContentModule:];
-[CCUIContentModuleContainerViewController initWithCoder:];
-[CCUIContentModuleContainerViewController contentView];
-[CCUIContentModuleContainerViewController setMaskView:];
-[CCUIContentModuleContainerViewController clickPresentationInteractionShouldBegin:];
-[CCUIContentModuleContainerViewController _addTopLevelGestureRecognizersFromViewAndSubviews:toBlockingGestureRecognizers:];
-[CCUIContentModuleContainerViewController expandModuleOnTouchTapRecognizer];
-[CCUIContentModuleContainerViewController _contentFrameForRestState];
-[CCUIContentModuleContainerViewController willResignActive];
-[CCUIContentModuleContainerViewController moduleIdentifier];
-[CCUIContentModuleContainerViewController _contentFrameForExpandedState];
-[CCUIContentModuleContainerViewController backgroundViewController];
-[CCUIContentModuleContainerViewController setContentView:];
-[CCUIContentModuleContainerViewController _didEndTransitionWithContentModuleContainerTransition:completed:];
-[CCUIContentModuleContainerViewController gestureRecognizer:shouldReceiveTouch:];
-[CCUIContentModuleContainerViewController _canShowWhileLocked];
-[CCUIContentModuleContainerViewController definesContentModuleContainer];
-[CCUIContentModuleContainerViewController willDismissViewController:];
-[CCUIContentModuleContainerViewController _backgroundFrameForRestState];
-[CCUIContentModuleContainerViewController shouldAutomaticallyForwardAppearanceMethods];
-[CCUIContentModuleContainerViewController loadView];
-[CCUIContentModuleContainerViewController _loadContentViewController:];
-[CCUIContentModuleContainerViewController setHighlightWrapperView:];
-[CCUIContentModuleContainerViewController pointerInteraction:regionForRequest:defaultRegion:];
-[CCUIContentModuleContainerViewController contentViewController];
-[CCUIContentModuleContainerViewController activationStyleForClickPresentationInteraction:];
-[CCUIContentModuleContainerViewController setExpandedContentEdgeInsets:];
-[CCUIContentModuleContainerViewController _configureMaskViewIfNecessary];
-[CCUIContentModuleContainerViewController _closeExpandedModule:];
-[CCUIContentModuleContainerViewController clickPresentationInteraction];
-[CCUIContentModuleContainerViewController clickPresentationInteractionEnded:wasCancelled:];
-[CCUIContentModuleContainerViewController _configureForContentModuleGroupRenderingIfNecessary];
-[CCUIContentModuleContainerViewController init];
-[CCUIContentModuleContainerViewController _contentBoundsForExpandedState];
-[CCUIContentModuleContainerViewController _handleExpandModuleForTapGestureRecognizer:];
-[CCUIContentModuleContainerViewController isAuthenticatedForExpandedModulePresentation];
-[CCUIContentModuleContainerViewController setMaterialGroupName:];
-[CCUIContentModuleContainerViewController dismissModulePresentedContentAnimated:completion:];
-[CCUIContentModuleContainerViewController _isForceTouchAvailable];
-[CCUIContentModuleContainerViewController setModuleIdentifier:];
-[CCUIContentModuleContainerViewController clickPresentationInteractionShouldPresent:];
-[CCUIContentModuleContainerViewController willPresentViewController:];
-[CCUIContentModuleContainerViewController _findTopLevelGestureRecognizersForView:installOnView:];
-[CCUIContentModuleContainerViewController dismissViewControllerWithTransition:completion:];
-[CCUIContentModuleContainerViewController setPresentationController:];
-[CCUIContentModuleContainerViewController backgroundView];
-[CCUIContentModuleContainerViewController dismissPresentedContentAnimated:];
-[CCUIContentModuleContainerViewController _containerFrameForExpandedState];

@end

@interface CCUIContentModuleContentContainerView : SBFTouchPassThroughView {
    /* instance variables */
    B _expanded;
    @"MTMaterialView" _moduleMaterialView;
    B _moduleProvidesOwnPlatter;
    d _compactContinuousCornerRadius;
    d _expandedContinuousCornerRadius;
}

@property (TB,N,V_moduleProvidesOwnPlatter) moduleProvidesOwnPlatter;
@property (Td,N,V_compactContinuousCornerRadius) compactContinuousCornerRadius;
@property (Td,N,V_expandedContinuousCornerRadius) expandedContinuousCornerRadius;

/* instance methods */
-[CCUIContentModuleContentContainerView expandedContinuousCornerRadius];
-[CCUIContentModuleContentContainerView moduleProvidesOwnPlatter];
-[CCUIContentModuleContentContainerView compactContinuousCornerRadius];
-[CCUIContentModuleContentContainerView setExpandedContinuousCornerRadius:];
-[CCUIContentModuleContentContainerView transitionToExpandedMode:];
-[CCUIContentModuleContentContainerView setModuleProvidesOwnPlatter:];
-[CCUIContentModuleContentContainerView addSubview:];
-[CCUIContentModuleContentContainerView didEndTransitionToExpandedMode:];
-[CCUIContentModuleContentContainerView _configureModuleMaterialViewIfNecessary];
-[CCUIContentModuleContentContainerView _isContentClippingRequiredForSubview:];
-[CCUIContentModuleContentContainerView hitTest:withEvent:];
-[CCUIContentModuleContentContainerView setCompactContinuousCornerRadius:];
-[CCUIContentModuleContentContainerView layoutSubviews];
-[CCUIContentModuleContentContainerView _transitionToExpandedMode:force:];
-[CCUIContentModuleContentContainerView init];
-[CCUIContentModuleContentContainerView _setContinuousCornerRadius:ignoreSubviewClipping:];
-[CCUIContentModuleContentContainerView initWithFrame:];

@end

@interface CCUIControlCenterDefaults : BSAbstractDefaultDomain

@property (TB,R,D,N) shouldAlwaysBeEnabled;
@property (TB,R,D,N) shouldExcludeControlCenterFromStatusBarOverrides;
@property (TB,D,N) hasForceTouchedToExpandModule;
@property (TB,D,N) hasLongPressedToExpandModule;

/* class methods */
+[CCUIControlCenterDefaults standardDefaults];

/* instance methods */
-[CCUIControlCenterDefaults init];
-[CCUIControlCenterDefaults _bindAndRegisterDefaults];

@end

@interface CCUIControlCenterPositionProvider : NSObject {
    /* instance variables */
    @"NSArray" _packingRules;
    @"NSDictionary" _rectByIdentifier;
    {CCUILayoutSize="width"Q"height"Q} _layoutSize;
}

@property (T{CCUILayoutSize=QQ},R,N,V_layoutSize) layoutSize;
@property (T{CCUILayoutSize=QQ},R,D,N) maximumLayoutSize;

/* instance methods */
-[CCUIControlCenterPositionProvider layoutSize];
-[CCUIControlCenterPositionProvider regenerateRectsWithOrderedIdentifiers:orderedSizes:];
-[CCUIControlCenterPositionProvider _generateRectByIdentifierWithOrderedIdentifiers:orderedSizes:packingOrder:startPosition:maximumSize:outputLayoutSize:];
-[CCUIControlCenterPositionProvider layoutRectForIdentifier:];
-[CCUIControlCenterPositionProvider initWithPackingRules:];
-[CCUIControlCenterPositionProvider maximumLayoutSize];

@end

@interface CCUIControlCenterPositionProviderPackingRule : NSObject <NSCopying> {
    /* instance variables */
    Q _packFrom;
    Q _packingOrder;
    {CCUILayoutSize="width"Q"height"Q} _sizeLimit;
}

@property (TQ,R,N,V_packFrom) packFrom;
@property (TQ,R,N,V_packingOrder) packingOrder;
@property (T{CCUILayoutSize=QQ},R,N,V_sizeLimit) sizeLimit;

/* instance methods */
-[CCUIControlCenterPositionProviderPackingRule initWithPackFrom:packingOrder:sizeLimit:];
-[CCUIControlCenterPositionProviderPackingRule packingOrder];
-[CCUIControlCenterPositionProviderPackingRule sizeLimit];
-[CCUIControlCenterPositionProviderPackingRule copyWithZone:];
-[CCUIControlCenterPositionProviderPackingRule packFrom];

@end

@interface CCUIDismissalGestureRecognizer : UIPanGestureRecognizer {
    /* instance variables */
    B _triggered;
    @"NSSet" _currentTouches;
}

/* instance methods */
-[CCUIDismissalGestureRecognizer canBePreventedByGestureRecognizer:];
-[CCUIDismissalGestureRecognizer _tryToCancelTouches];
-[CCUIDismissalGestureRecognizer touchesEnded:withEvent:];
-[CCUIDismissalGestureRecognizer reset];
-[CCUIDismissalGestureRecognizer initWithTarget:action:];
-[CCUIDismissalGestureRecognizer touchesBegan:withEvent:];
-[CCUIDismissalGestureRecognizer canPreventGestureRecognizer:];
-[CCUIDismissalGestureRecognizer _cancelOtherGestureRecognizersForTouches:];
-[CCUIDismissalGestureRecognizer touchesMoved:withEvent:];

@end

@interface CCUIFlickGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    @"UITouch" _touch;
    @"NSTimer" _timeoutTimer;
    d _initialTouchTimestamp;
    {CGPoint="x"d"y"d} _initialTouchLocation;
    B _latched;
    d _maximumFlickTime;
    d _minimumFlickVelocity;
    Q _allowedFlickDirections;
}

@property (Td,N,V_maximumFlickTime) maximumFlickTime;
@property (Td,N,V_minimumFlickVelocity) minimumFlickVelocity;
@property (TQ,N,V_allowedFlickDirections) allowedFlickDirections;

/* instance methods */
-[CCUIFlickGestureRecognizer _beginFlickWithTouch:];
-[CCUIFlickGestureRecognizer allowedFlickDirections];
-[CCUIFlickGestureRecognizer maximumFlickTime];
-[CCUIFlickGestureRecognizer touchesEnded:withEvent:];
-[CCUIFlickGestureRecognizer reset];
-[CCUIFlickGestureRecognizer initWithTarget:action:];
-[CCUIFlickGestureRecognizer _evaluateFlickAtTimeout];
-[CCUIFlickGestureRecognizer _validateFlickWithTouch:];
-[CCUIFlickGestureRecognizer setMaximumFlickTime:];
-[CCUIFlickGestureRecognizer touchesBegan:withEvent:];
-[CCUIFlickGestureRecognizer setAllowedFlickDirections:];
-[CCUIFlickGestureRecognizer touchesMoved:withEvent:];
-[CCUIFlickGestureRecognizer setMinimumFlickVelocity:];
-[CCUIFlickGestureRecognizer minimumFlickVelocity];

@end

@interface CCUIHeaderPocketView : UIView <CCUIHeaderPocketViewSensorAttributionDelegate, CCUISensorAttributionCompactControlDelegate> {
    /* instance variables */
    @"UIView" _headerBackgroundView;
    @"UIView" _headerLineView;
    @"SBUIChevronView" _headerChevronView;
    @"CCUISensorAttributionCompactControl" _compactSensorAttributionControl;
    @"CCUISensorAttributionExpandedViewController" _sensorAttributionExpandedViewController;
    @"UIView" _sensorAttributionExpandedWrapperView;
    d _sensorAttributionControlTouchDownDate;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _sensorAttributionEdgeInsets;
    @"NSObject<OS_dispatch_group>" _expandedViewControllerCloseDispatchGroup;
    @"CCUIStatusBar" _statusBar;
    @"<CCUIStatusBarDelegate>" _statusBarDelegate;
    Q _mode;
    d _backgroundAlpha;
    @"UIView" _customBackgroundView;
    d _chevronAlpha;
    d _statusBarAlpha;
    d _sensorStatusViewAlpha;
    d _contentAlphaMultiplier;
    d _verticalContentTranslation;
    q _interfaceOrientation;
    @"UIView" _statusLabelView;
    @"<CCUIHeaderPocketViewSensorAttributionDelegate>" _headerPocketViewDelegate;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _contentTransform;
}

@property (TQ,N,V_mode) mode;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,D,N) contentBounds;
@property (T@"CCUIStatusBar",R,N,V_statusBar) statusBar;
@property (T@"<CCUIStatusBarDelegate>",W,N,V_statusBarDelegate) statusBarDelegate;
@property (T@"UIView",&,N,V_statusLabelView) statusLabelView;
@property (T@"<CCUIHeaderPocketViewSensorAttributionDelegate>",W,N,V_headerPocketViewDelegate) headerPocketViewDelegate;
@property (T{UIEdgeInsets=dddd},N,V_edgeInsets) edgeInsets;
@property (Td,N,V_backgroundAlpha) backgroundAlpha;
@property (T@"UIView",N,V_customBackgroundView) customBackgroundView;
@property (Td,N,V_chevronAlpha) chevronAlpha;
@property (Td,N,V_statusBarAlpha) statusBarAlpha;
@property (Td,N,V_sensorStatusViewAlpha) sensorStatusViewAlpha;
@property (Td,N,V_contentAlphaMultiplier) contentAlphaMultiplier;
@property (Td,N,V_verticalContentTranslation) verticalContentTranslation;
@property (Tq,N,V_interfaceOrientation) interfaceOrientation;
@property (T{CGAffineTransform=dddddd},N,V_contentTransform) contentTransform;
@property (T{CGAffineTransform=dddddd},D,N) compactScaleTransform;
@property (TQ,D,N) chevronState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIHeaderPocketView customBackgroundView];
-[CCUIHeaderPocketView contentBounds];
-[CCUIHeaderPocketView setStatusBarAlpha:];
-[CCUIHeaderPocketView _updateAlpha];
-[CCUIHeaderPocketView setSensorAttributionEdgeInsets:];
-[CCUIHeaderPocketView setCustomBackgroundView:];
-[CCUIHeaderPocketView compactModeFrameForSensorView];
-[CCUIHeaderPocketView headerPocketViewDelegate];
-[CCUIHeaderPocketView contentAlphaMultiplier];
-[CCUIHeaderPocketView didCloseExpandedSensorAttributionViewController];
-[CCUIHeaderPocketView chevronState];
-[CCUIHeaderPocketView additionalHeightForOrientation:];
-[CCUIHeaderPocketView _preheatEntityIconsForAttributions:];
-[CCUIHeaderPocketView statusBar];
-[CCUIHeaderPocketView _updateContentTransform];
-[CCUIHeaderPocketView statusLabelView];
-[CCUIHeaderPocketView statusBarAlpha];
-[CCUIHeaderPocketView setStatusBarDelegate:];
-[CCUIHeaderPocketView isSensorAttributionViewControllerExpanded];
-[CCUIHeaderPocketView setHeaderPocketViewDelegate:];
-[CCUIHeaderPocketView _newDefaultBackgroundView];
-[CCUIHeaderPocketView handleCompactControlExpansionEvent];
-[CCUIHeaderPocketView edgeInsets];
-[CCUIHeaderPocketView setContentAlphaMultiplier:];
-[CCUIHeaderPocketView dismissSensorAttributionExpandedView:completion:];
-[CCUIHeaderPocketView statusBarDelegate];
-[CCUIHeaderPocketView sensorStatusViewAlpha];
-[CCUIHeaderPocketView backgroundAlpha];
-[CCUIHeaderPocketView chevronAlpha];
-[CCUIHeaderPocketView setMode:orientationHint:];
-[CCUIHeaderPocketView willOpenExpandedSensorAttributionViewController];
-[CCUIHeaderPocketView setStatusLabelView:];
-[CCUIHeaderPocketView hitTestedViewIsCompactSensorAttributionView:];
-[CCUIHeaderPocketView contentTransform];
-[CCUIHeaderPocketView setEdgeInsets:];
-[CCUIHeaderPocketView verticalContentTranslation];
-[CCUIHeaderPocketView handleCompactControlTouchBeganEvent];
-[CCUIHeaderPocketView setBackgroundAlpha:];
-[CCUIHeaderPocketView handleCompactControlCompactionEvent];
-[CCUIHeaderPocketView addSensorAttributionViewControllerAsChildOfViewController:];
-[CCUIHeaderPocketView compactScaleTransform];
-[CCUIHeaderPocketView setChevronAlpha:];
-[CCUIHeaderPocketView sensorAttributionsChanged:];
-[CCUIHeaderPocketView setInterfaceOrientation:];
-[CCUIHeaderPocketView setVerticalContentTranslation:];
-[CCUIHeaderPocketView hitTest:withEvent:];
-[CCUIHeaderPocketView setCompactScaleTransform:];
-[CCUIHeaderPocketView setContentTransform:];
-[CCUIHeaderPocketView isDisplayingSensorStatus];
-[CCUIHeaderPocketView mode];
-[CCUIHeaderPocketView setSensorStatusViewAlpha:];
-[CCUIHeaderPocketView setChevronState:];
-[CCUIHeaderPocketView layoutSubviews];
-[CCUIHeaderPocketView yOriginForCompactControlForFrame:];
-[CCUIHeaderPocketView setMode:];
-[CCUIHeaderPocketView _setHeaderBackgroundView:];
-[CCUIHeaderPocketView interfaceOrientation];
-[CCUIHeaderPocketView initWithFrame:];

@end

@interface CCUILayoutOptions : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    d _itemEdgeSize;
    d _itemSpacing;
}

@property (Td,R,N,V_itemEdgeSize) itemEdgeSize;
@property (Td,R,N,V_itemSpacing) itemSpacing;

/* instance methods */
-[CCUILayoutOptions itemSpacing];
-[CCUILayoutOptions description];
-[CCUILayoutOptions mutableCopyWithZone:];
-[CCUILayoutOptions itemEdgeSize];
-[CCUILayoutOptions hash];
-[CCUILayoutOptions isEqual:];
-[CCUILayoutOptions copyWithZone:];
-[CCUILayoutOptions init];
-[CCUILayoutOptions _initWithLayoutOptions:];

@end

@interface CCUILayoutView : CCUIScrollView {
    /* instance variables */
    @"CCUILayoutOptions" _layoutOptions;
    @"<CCUILayoutViewLayoutSource>" _layoutSource;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
}

@property (T{UIEdgeInsets=dddd},N,V_edgeInsets) edgeInsets;
@property (T@"<CCUILayoutViewLayoutSource>",W,N,V_layoutSource) layoutSource;

/* instance methods */
-[CCUILayoutView frameForLayoutRect:];
-[CCUILayoutView iterateLayoutSubviewsWithBlock:];
-[CCUILayoutView didAddSubview:];
-[CCUILayoutView edgeInsets];
-[CCUILayoutView setNeedsLayout];
-[CCUILayoutView _extraItemSpacingForItemAtPosition:doubleMarginIndices:itemSpacing:];
-[CCUILayoutView initWithFrame:layoutOptions:];
-[CCUILayoutView _horizontalDoubleMarginIndices];
-[CCUILayoutView setEdgeInsets:];
-[CCUILayoutView subviewsToLayout];
-[CCUILayoutView willRemoveSubview:];
-[CCUILayoutView sizeThatFits:];
-[CCUILayoutView setLayoutSource:];
-[CCUILayoutView layoutSource];
-[CCUILayoutView intrinsicContentSize];
-[CCUILayoutView _totalExtraItemSpacingForDoubleMarginIndices:itemSpacing:];
-[CCUILayoutView layoutSubviews];
-[CCUILayoutView _verticalDoubleMarginIndices];
-[CCUILayoutView frameForSubview:];

@end

@interface CCUIModularControlCenterOverlayViewController : UIViewController <CCUIPPTSignpostListener, UIGestureRecognizerDelegate, CCUIScrollViewDelegate, CCUIStatusLabelViewControllerDelegate, CCUIOverlayViewProvider, CCUIOverlayMetricsProvider, CCUIStatusBarDelegate, CCUIModuleCollectionViewControllerDelegate, CCUIContentModuleContextDelegate, CCUIModuleInstanceManagerObserver, CCUIHeaderPocketViewSensorAttributionDelegate, CCUIAnalyticsProviding> {
    /* instance variables */
    @"<CCUIOverlayPresentationProvider>" _presentationProvider;
    @"CCUIAnimationRunner" _primaryAnimationRunner;
    @"CCUIAnimationRunner" _secondaryAnimationRunner;
    @"MTMaterialView" _backgroundView;
    @"CCUIHeaderPocketView" _headerPocketView;
    @"CCUIScrollView" _scrollView;
    @"UIView" _containerView;
    @"UIStatusBar" _compactLeadingStatusBar;
    B _presentationPanGestureActive;
    @"UIPanGestureRecognizer" _headerPocketViewDismissalPanGesture;
    @"UITapGestureRecognizer" _headerPocketViewDismissalTapGesture;
    @"CCUIFlickGestureRecognizer" _collectionViewDismissalFlickGesture;
    @"UIPanGestureRecognizer" _collectionViewDismissalPanGesture;
    @"UITapGestureRecognizer" _collectionViewDismissalTapGesture;
    @"UIPanGestureRecognizer" _collectionViewScrollPanGesture;
    @"NSHashTable" _blockingGestureRecognizers;
    @"CCUIOverlayTransitionState" _previousTransitionState;
    @"CCUIStatusBarStyleSnapshot" _hostStatusBarStyleSnapshot;
    @"FBSDisplayLayoutMonitor" _layoutMonitor;
    @"CCUIModuleInstanceManager" _moduleManager;
    B _showHotPocket;
    B _active;
    B _reachabilityActive;
    B _hostedInTestApp;
    B _showingRootView;
    B _shouldSendModuleOrganizationToAnalytics;
    @"<CCUIModularControlCenterOverlayViewControllerDelegate>" _delegate;
    @"CCUIModuleInstanceManager" _moduleInstanceManager;
    @"CCUIStatusLabelViewController" _statusLabelViewController;
    Q _presentationState;
    Q _transitionState;
    @"<CCUIHostStatusBarStyleProvider>" _hostStatusBarStyleProvider;
    @"NSUUID" _currentTransitionUUID;
    @"CCUISensorActivityDataProvider" _sensorActivityDataProvider;
    @"<SFAskToAirDropReceiverControllerProtocol>" _askToAirDropController;
    @"CCUIAnalyticsEventsController" _analyticsEventsController;
    @"NSUUID" _currentSessionIdentifier;
    @"NSDate" _sessionBeginTime;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,N,V_presentationState) presentationState;
@property (TQ,N,V_transitionState) transitionState;
@property (T@"CCUIModuleInstanceManager",R,N,V_moduleInstanceManager) moduleInstanceManager;
@property (T@"CCUIStatusLabelViewController",R,N,V_statusLabelViewController) statusLabelViewController;
@property (TB,R,N,GisActive,V_active) active;
@property (TB,R,N,GisShowingRootView,V_showingRootView) showingRootView;
@property (T@"CCUIModuleCollectionViewController",R,D,N) moduleCollectionViewController;
@property (T@"<SFAskToAirDropReceiverControllerProtocol>",R,N,V_askToAirDropController) askToAirDropController;
@property (T@"NSUUID",C,N,V_currentTransitionUUID) currentTransitionUUID;
@property (T@"CCUIAnalyticsEventsController",&,N,V_analyticsEventsController) analyticsEventsController;
@property (TB,N,V_shouldSendModuleOrganizationToAnalytics) shouldSendModuleOrganizationToAnalytics;
@property (T@"NSUUID",&,N,V_currentSessionIdentifier) currentSessionIdentifier;
@property (T@"NSDate",N,V_sessionBeginTime) sessionBeginTime;
@property (T@"<CCUIModularControlCenterOverlayViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"<CCUIHostStatusBarStyleProvider>",W,N,V_hostStatusBarStyleProvider) hostStatusBarStyleProvider;
@property (T@"CCUISensorActivityDataProvider",&,N,V_sensorActivityDataProvider) sensorActivityDataProvider;
@property (TB,N,GisReachabilityActive,V_reachabilityActive) reachabilityActive;
@property (TB,R,D,N,GisHomeGestureDismissalAllowed) homeGestureDismissalAllowed;
@property (TQ,R,D,N) moduleRowCount;
@property (TB,N,GisHostedInTestApp,V_hostedInTestApp) hostedInTestApp;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"MTMaterialView",R,N) overlayBackgroundView;
@property (T@"UIScrollView",R,N) overlayScrollView;
@property (T@"UIView",R,N) overlayContainerView;
@property (T@"CCUIModuleCollectionView",R,N) overlayModuleCollectionView;
@property (T@"CCUIStatusLabelViewController",R,N) overlayStatusLabelViewController;
@property (T@"CCUIHeaderPocketView",R,N) overlayHeaderView;
@property (T@"UIStatusBar",R,N) overlayLeadingStatusBar;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) overlayBackgroundFrame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) overlayContainerFrame;
@property (Tq,R,N) overlayInterfaceOrientation;
@property (T@"CCUIStatusBarStyleSnapshot",R,C,N) overlayStatusBarStyle;
@property (Td,R,N) overlayReachabilityHeight;

/* class methods */
+[CCUIModularControlCenterOverlayViewController _addBlockForSignpost:block:];
+[CCUIModularControlCenterOverlayViewController _presentationProviderForDevice];
+[CCUIModularControlCenterOverlayViewController _sharedCollectionViewController];
+[CCUIModularControlCenterOverlayViewController _executeBlocksForSignpost:];
+[CCUIModularControlCenterOverlayViewController _executeAndCleanupBlocksForAllSignposts];
+[CCUIModularControlCenterOverlayViewController _controlCenterBringupEventStream];
+[CCUIModularControlCenterOverlayViewController _controlCenterDismissEventStream];
+[CCUIModularControlCenterOverlayViewController _blocksBySignpost];
+[CCUIModularControlCenterOverlayViewController _playEventStream:withCompletion:];
+[CCUIModularControlCenterOverlayViewController _controlCenterDismissOrbActionsEventStream];

/* instance methods */
-[CCUIModularControlCenterOverlayViewController significantTimeChanged];
-[CCUIModularControlCenterOverlayViewController sensorActivityDataProvider];
-[CCUIModularControlCenterOverlayViewController dismissPresentedContentAnimated:completion:];
-[CCUIModularControlCenterOverlayViewController overlayHeaderView];
-[CCUIModularControlCenterOverlayViewController displayWillTurnOff];
-[CCUIModularControlCenterOverlayViewController sessionBeginTime];
-[CCUIModularControlCenterOverlayViewController overlayStatusLabelViewController];
-[CCUIModularControlCenterOverlayViewController preferredScreenEdgesDeferringSystemGestures];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:didAddModuleContainerViewController:];
-[CCUIModularControlCenterOverlayViewController isActive];
-[CCUIModularControlCenterOverlayViewController initWithSystemAgent:];
-[CCUIModularControlCenterOverlayViewController viewWillLayoutSubviews];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:didCloseExpandedModule:];
-[CCUIModularControlCenterOverlayViewController _beginPresentationAnimated:interactive:];
-[CCUIModularControlCenterOverlayViewController setPresentationState:];
-[CCUIModularControlCenterOverlayViewController transitionState];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:willRemoveModuleContainerViewController:];
-[CCUIModularControlCenterOverlayViewController moduleRowCount];
-[CCUIModularControlCenterOverlayViewController setReachabilityActive:];
-[CCUIModularControlCenterOverlayViewController viewDidLoad];
-[CCUIModularControlCenterOverlayViewController _includesModuleWithIdentifier:consideringObscureness:];
-[CCUIModularControlCenterOverlayViewController presentationState];
-[CCUIModularControlCenterOverlayViewController setCurrentSessionIdentifier:];
-[CCUIModularControlCenterOverlayViewController canDismissPresentedContent];
-[CCUIModularControlCenterOverlayViewController overlayContainerFrame];
-[CCUIModularControlCenterOverlayViewController _statusLabelViewContainerView];
-[CCUIModularControlCenterOverlayViewController didCloseExpandedSensorAttributionViewController];
-[CCUIModularControlCenterOverlayViewController _updateHotPocket:animated:];
-[CCUIModularControlCenterOverlayViewController scrollViewDidScroll:];
-[CCUIModularControlCenterOverlayViewController _scrollViewCanAcceptDownwardsPan];
-[CCUIModularControlCenterOverlayViewController _handleDismissalFlickGestureRecognizer:];
-[CCUIModularControlCenterOverlayViewController runTest:options:delegate:];
-[CCUIModularControlCenterOverlayViewController _cancelDismissalPanGestures];
-[CCUIModularControlCenterOverlayViewController _dismissalFlickGestureRecognizerShouldBegin:];
-[CCUIModularControlCenterOverlayViewController interfaceOrientationForModuleCollectionViewController:];
-[CCUIModularControlCenterOverlayViewController _updateHotPocketAnimated:];
-[CCUIModularControlCenterOverlayViewController viewDidAppear:];
-[CCUIModularControlCenterOverlayViewController _beginSessionForAnalytics];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController];
-[CCUIModularControlCenterOverlayViewController _beginDismissalAnimated:interactive:];
-[CCUIModularControlCenterOverlayViewController setDelegate:];
-[CCUIModularControlCenterOverlayViewController setTransitionState:];
-[CCUIModularControlCenterOverlayViewController _reparentAndBecomeActive];
-[CCUIModularControlCenterOverlayViewController analyticsEventsController];
-[CCUIModularControlCenterOverlayViewController overlayStatusBarStyle];
-[CCUIModularControlCenterOverlayViewController includesModuleWithIdentifier:];
-[CCUIModularControlCenterOverlayViewController setShouldSendModuleOrganizationToAnalytics:];
-[CCUIModularControlCenterOverlayViewController gestureRecognizer:shouldBeRequiredToFailByGestureRecognizer:];
-[CCUIModularControlCenterOverlayViewController moduleInstancesChangedForModuleInstanceManager:];
-[CCUIModularControlCenterOverlayViewController _gestureRecognizerIsActive:];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:willPresentViewController:];
-[CCUIModularControlCenterOverlayViewController isReachabilityActive];
-[CCUIModularControlCenterOverlayViewController isHostedInTestApp];
-[CCUIModularControlCenterOverlayViewController isSensorAttributionViewControllerExpanded];
-[CCUIModularControlCenterOverlayViewController _replaceBackgroundViewContentsWithSnapshotIfNecessary:];
-[CCUIModularControlCenterOverlayViewController _reparentCollectionViewController];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:willCloseExpandedModule:];
-[CCUIModularControlCenterOverlayViewController askToAirDropController];
-[CCUIModularControlCenterOverlayViewController moduleInstanceManager];
-[CCUIModularControlCenterOverlayViewController _initWithSystemAgent:presentationProvider:];
-[CCUIModularControlCenterOverlayViewController didReceiveSignpost:];
-[CCUIModularControlCenterOverlayViewController statusLabelViewControllerWillBeginStatusUpdates:];
-[CCUIModularControlCenterOverlayViewController delegate];
-[CCUIModularControlCenterOverlayViewController _controlCenterShowOrbActionsEventStream:];
-[CCUIModularControlCenterOverlayViewController moduleInstancesLayoutChangedForModuleInstanceManager:];
-[CCUIModularControlCenterOverlayViewController _forceModuleEnabled:];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:didBeginInteractionWithModule:];
-[CCUIModularControlCenterOverlayViewController dismissAnimated:withCompletionHandler:];
-[CCUIModularControlCenterOverlayViewController shouldSendModuleOrganizationToAnalytics];
-[CCUIModularControlCenterOverlayViewController supportedInterfaceOrientations];
-[CCUIModularControlCenterOverlayViewController _interfaceOrientation];
-[CCUIModularControlCenterOverlayViewController setHostedInTestApp:];
-[CCUIModularControlCenterOverlayViewController presentAnimated:withCompletionHandler:];
-[CCUIModularControlCenterOverlayViewController currentSessionIdentifier];
-[CCUIModularControlCenterOverlayViewController _askToAirDropPendingOrActiveConnectionsDidChange];
-[CCUIModularControlCenterOverlayViewController dismissPresentedContentWithCompletionHandler:];
-[CCUIModularControlCenterOverlayViewController overlayBackgroundFrame];
-[CCUIModularControlCenterOverlayViewController _dismissalPanGestureRecognizerFailed:];
-[CCUIModularControlCenterOverlayViewController updatePresentationWithLocation:translation:velocity:];
-[CCUIModularControlCenterOverlayViewController _dismissalFlickGestureRecognizer:shouldReceiveTouch:];
-[CCUIModularControlCenterOverlayViewController currentTransitionUUID];
-[CCUIModularControlCenterOverlayViewController beginPresentationWithLocation:translation:velocity:];
-[CCUIModularControlCenterOverlayViewController willOpenExpandedSensorAttributionViewController];
-[CCUIModularControlCenterOverlayViewController overlayModuleCollectionView];
-[CCUIModularControlCenterOverlayViewController compactAvoidanceFrameForStatusBar:];
-[CCUIModularControlCenterOverlayViewController expandModuleWithIdentifier:];
-[CCUIModularControlCenterOverlayViewController hostStatusBarStyleProvider];
-[CCUIModularControlCenterOverlayViewController isShowingRootView];
-[CCUIModularControlCenterOverlayViewController _updateChevronStateForTransitionState:];
-[CCUIModularControlCenterOverlayViewController preferredContentSize];
-[CCUIModularControlCenterOverlayViewController _endDismissalWithUUID:animated:];
-[CCUIModularControlCenterOverlayViewController _safeModuleCollectionViewContainerView];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewControllerDidUpdateModules:];
-[CCUIModularControlCenterOverlayViewController _updatePresentationForTransitionState:withCompletionHander:];
-[CCUIModularControlCenterOverlayViewController _handleDismissalTapGestureRecognizer:];
-[CCUIModularControlCenterOverlayViewController gestureRecognizer:shouldRequireFailureOfGestureRecognizer:];
-[CCUIModularControlCenterOverlayViewController moduleLayoutSizeForContentModuleContext:forOrientation:];
-[CCUIModularControlCenterOverlayViewController _setupPanGestureFailureRequirements];
-[CCUIModularControlCenterOverlayViewController _endSessionForAnalytics];
-[CCUIModularControlCenterOverlayViewController __supportedInterfaceOrientations];
-[CCUIModularControlCenterOverlayViewController _dismissalPanGestureRecognizerShouldBegin:];
-[CCUIModularControlCenterOverlayViewController viewDidDisappear:];
-[CCUIModularControlCenterOverlayViewController _dismissalPanGestureRecognizerCancelled:];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:willOpenExpandedModule:];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:didOpenExpandedModule:];
-[CCUIModularControlCenterOverlayViewController contentModuleContext:requestsSensorActivityDataForActiveSensorType:];
-[CCUIModularControlCenterOverlayViewController contentModuleContext:enqueueStatusUpdate:];
-[CCUIModularControlCenterOverlayViewController _isRelevantSensorActivityData:forContentModuleContext:];
-[CCUIModularControlCenterOverlayViewController setHostStatusBarStyleProvider:];
-[CCUIModularControlCenterOverlayViewController _willDismissModuleContainedInCollectionView];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:didExpandModuleWithIdentifier:];
-[CCUIModularControlCenterOverlayViewController setCurrentTransitionUUID:];
-[CCUIModularControlCenterOverlayViewController setOverlayStatusBarHidden:];
-[CCUIModularControlCenterOverlayViewController compactTrailingStyleRequestForStatusBar:];
-[CCUIModularControlCenterOverlayViewController _analyticsLogCurrentModuleOrganization];
-[CCUIModularControlCenterOverlayViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[CCUIModularControlCenterOverlayViewController _updatePresentationForTransitionType:translation:interactive:];
-[CCUIModularControlCenterOverlayViewController gestureRecognizer:shouldReceiveTouch:];
-[CCUIModularControlCenterOverlayViewController _canShowWhileLocked];
-[CCUIModularControlCenterOverlayViewController cancelPresentationWithLocation:translation:velocity:];
-[CCUIModularControlCenterOverlayViewController _dismissalTapGestureRecognizerShouldBegin:];
-[CCUIModularControlCenterOverlayViewController _updateAskToAirDropModuleVisibility];
-[CCUIModularControlCenterOverlayViewController includesVisiblyUnobscuredModuleWithIdentifier:];
-[CCUIModularControlCenterOverlayViewController _dismissalFlickGestureRecognizer:shouldBeRequiredToFailByGestureRecognizer:];
-[CCUIModularControlCenterOverlayViewController dismissControlCenterForContentModuleContext:];
-[CCUIModularControlCenterOverlayViewController scrollView:gestureRecognizerShouldBegin:];
-[CCUIModularControlCenterOverlayViewController _scrollPanGestureRecognizerCanBeginForGestureVelocity:];
-[CCUIModularControlCenterOverlayViewController shouldAutomaticallyForwardAppearanceMethods];
-[CCUIModularControlCenterOverlayViewController _willPresentModuleContainedInCollectionView];
-[CCUIModularControlCenterOverlayViewController overlayScrollView];
-[CCUIModularControlCenterOverlayViewController overlayReachabilityHeight];
-[CCUIModularControlCenterOverlayViewController statusLabelViewControllerDidFinishStatusUpdates:];
-[CCUIModularControlCenterOverlayViewController _dismissalPanGestureRecognizerChanged:];
-[CCUIModularControlCenterOverlayViewController isHomeGestureDismissalAllowed];
-[CCUIModularControlCenterOverlayViewController _centerPointOfModuleWithIdentifier:];
-[CCUIModularControlCenterOverlayViewController dismissExpandedViewForContentModuleContext:];
-[CCUIModularControlCenterOverlayViewController overlayAdditionalEdgeInsets];
-[CCUIModularControlCenterOverlayViewController _dismissalPanGestureRecognizerEnded:];
-[CCUIModularControlCenterOverlayViewController _moduleCollectionViewContainerView];
-[CCUIModularControlCenterOverlayViewController requestModuleLayoutSizeUpdateForContentModuleContext:];
-[CCUIModularControlCenterOverlayViewController _dismissalPanGestureRecognizerBegan:];
-[CCUIModularControlCenterOverlayViewController statusLabelViewController];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:didFinishInteractionWithModule:];
-[CCUIModularControlCenterOverlayViewController setAnalyticsEventsController:];
-[CCUIModularControlCenterOverlayViewController overlayContainerView];
-[CCUIModularControlCenterOverlayViewController _endPresentationWithUUID:];
-[CCUIModularControlCenterOverlayViewController requestExpandModuleForContentModuleContext:];
-[CCUIModularControlCenterOverlayViewController reachabilityAnimationDidEnd];
-[CCUIModularControlCenterOverlayViewController setSessionBeginTime:];
-[CCUIModularControlCenterOverlayViewController gestureRecognizerShouldBegin:];
-[CCUIModularControlCenterOverlayViewController overlayInterfaceOrientation];
-[CCUIModularControlCenterOverlayViewController dealloc];
-[CCUIModularControlCenterOverlayViewController contentModuleContext:didUpdateHomeGestureDismissalAllowed:];
-[CCUIModularControlCenterOverlayViewController _fetchModuleEnabledState:];
-[CCUIModularControlCenterOverlayViewController _disableModule:];
-[CCUIModularControlCenterOverlayViewController overlayLeadingStatusBar];
-[CCUIModularControlCenterOverlayViewController _reparent];
-[CCUIModularControlCenterOverlayViewController _updateSensorActivityStatusForHeaderPocketView];
-[CCUIModularControlCenterOverlayViewController endPresentationWithLocation:translation:velocity:];
-[CCUIModularControlCenterOverlayViewController _resignActive];
-[CCUIModularControlCenterOverlayViewController _handleDismissalPanGestureRecognizer:];
-[CCUIModularControlCenterOverlayViewController overlayBackgroundView];
-[CCUIModularControlCenterOverlayViewController setSensorActivityDataProvider:];
-[CCUIModularControlCenterOverlayViewController _safeStatusLabelViewContainerView];
-[CCUIModularControlCenterOverlayViewController _scrollPanGestureRecognizerShouldBegin:];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:didUpdateHomeGestureDismissalAllowed:];
-[CCUIModularControlCenterOverlayViewController dismissExpandedModuleAnimated:completion:];
-[CCUIModularControlCenterOverlayViewController runTest:subtests:eventStream:completionHandler:];
-[CCUIModularControlCenterOverlayViewController _scrollViewIsScrollable];
-[CCUIModularControlCenterOverlayViewController moduleCollectionViewController:willDismissViewController:];
-[CCUIModularControlCenterOverlayViewController dismissPresentedContent];

@end

@interface CCUIModuleAlertViewController : UIViewController <CCUIContentModuleContainerViewControllerDelegate> {
    /* instance variables */
    @"CCUIContentModuleContainerViewController" _moduleContainerViewController;
    @"CCUIModuleInstance" _moduleInstance;
    @"UIView" _contentView;
    @"MTMaterialView" _blurView;
    @"CCSModulePresentationOptions" _presentationOptions;
    @"NSString" _moduleIdentifier;
    @"<CCUIModuleAlertViewControllerDelegate>" _delegate;
}

@property (T@"NSString",R,C,N,V_moduleIdentifier) moduleIdentifier;
@property (T@"CCSModulePresentationOptions",R,C,N,V_presentationOptions) presentationOptions;
@property (T@"<CCUIModuleAlertViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"UIView",R,D,N) moduleAlertView;
@property (Td,D,N) backgroundViewWeighting;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIModuleAlertViewController contentModuleContainerViewController:willOpenExpandedModule:];
-[CCUIModuleAlertViewController viewWillLayoutSubviews];
-[CCUIModuleAlertViewController contentModuleContainerViewController:willDismissViewController:];
-[CCUIModuleAlertViewController contentModuleContainerViewController:didFinishInteractionWithModule:];
-[CCUIModuleAlertViewController viewDidLoad];
-[CCUIModuleAlertViewController presentationOptions];
-[CCUIModuleAlertViewController contentModuleContainerViewController:didCloseExpandedModule:];
-[CCUIModuleAlertViewController viewDidAppear:];
-[CCUIModuleAlertViewController setDelegate:];
-[CCUIModuleAlertViewController contentModuleContainerViewController:didBeginInteractionWithModule:];
-[CCUIModuleAlertViewController delegate];
-[CCUIModuleAlertViewController compactModeFrameForContentModuleContainerViewController:];
-[CCUIModuleAlertViewController viewWillDisappear:];
-[CCUIModuleAlertViewController contentModuleContainerViewController:willCloseExpandedModule:];
-[CCUIModuleAlertViewController moduleIdentifier];
-[CCUIModuleAlertViewController contentModuleContainerViewControllerDismissPresentedContent:];
-[CCUIModuleAlertViewController _canShowWhileLocked];
-[CCUIModuleAlertViewController contentModuleContainerViewController:didOpenExpandedModule:];
-[CCUIModuleAlertViewController loadView];
-[CCUIModuleAlertViewController contentModuleContainerViewController:canBeginInteractionWithModule:];
-[CCUIModuleAlertViewController dismissModulePresentedContentAnimated:completion:];
-[CCUIModuleAlertViewController contentModuleContainerViewController:willPresentViewController:];
-[CCUIModuleAlertViewController moduleAlertView];
-[CCUIModuleAlertViewController backgroundViewWeighting];
-[CCUIModuleAlertViewController initWithModuleIdentifier:presentationOptions:];
-[CCUIModuleAlertViewController setBackgroundViewWeighting:];

@end

@interface CCUIModuleCollectionView : CCUILayoutView

/* instance methods */
-[CCUIModuleCollectionView initWithFrame:layoutOptions:];
-[CCUIModuleCollectionView hitTest:withEvent:];

@end

@interface CCUIModuleCollectionViewController : UIViewController <CCUIModuleInstanceManagerObserver, CCUIModuleSettingsManagerObserver, CCUILayoutViewLayoutSource, CCUIContentModuleContainerViewControllerDelegate, CCUISafeAppearancePropagationProvider> {
    /* instance variables */
    @"CCUIModuleInstanceManager" _moduleManager;
    @"CCUIModuleSettingsManager" _settingsManager;
    @"CCUIControlCenterPositionProvider" _portraitPositionProvider;
    @"CCUIControlCenterPositionProvider" _landscapePositionProvider;
    @"CCUILayoutOptions" _layoutOptions;
    @"NSDictionary" _moduleViewControllerByIdentifier;
    @"NSDictionary" _moduleContainerViewByIdentifier;
    @"NSHashTable" _homeGestureDismissalAllowedModules;
    @"NSHashTable" _currentModules;
    @"NSHashTable" _expandedModules;
    @"NSObject<OS_dispatch_group>" _moduleCloseDispatchGroup;
    @"NSString" _topmostModuleIdentifier;
    @"NSArray" _portraitDoubleMarginIndices;
    @"NSArray" _landscapeDoubleMarginIndices;
    B _pendingModulePopulation;
    B _pendingModulePositionProviderRefresh;
    B _homeGestureDismissalAllowed;
    @"<CCUIModuleCollectionViewControllerDelegate>" _delegate;
}

@property (TQ,R,D,N) expandedModuleCount;
@property (TB,R,N,GisHomeGestureDismissalAllowed,V_homeGestureDismissalAllowed) homeGestureDismissalAllowed;
@property (T@"CCUIModuleCollectionView",&,D,N) moduleCollectionView;
@property (T@"<CCUIModuleCollectionViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",?,R,D,N) childViewControllersForAppearancePropagation;

/* instance methods */
-[CCUIModuleCollectionViewController dismissPresentedContentAnimated:completion:];
-[CCUIModuleCollectionViewController displayWillTurnOff];
-[CCUIModuleCollectionViewController willBecomeActive];
-[CCUIModuleCollectionViewController _analyticsLogExpandedModuleWithIdentifier:];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:willOpenExpandedModule:];
-[CCUIModuleCollectionViewController verticalDoubleMarginIndicesForLayoutView:];
-[CCUIModuleCollectionViewController ccui_shouldPropagateAppearanceCalls];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:willDismissViewController:];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:didFinishInteractionWithModule:];
-[CCUIModuleCollectionViewController moduleCollectionView];
-[CCUIModuleCollectionViewController viewDidLoad];
-[CCUIModuleCollectionViewController initWithModuleInstanceManager:];
-[CCUIModuleCollectionViewController didUpdateHomeGestureDismissalAllowed:forModuleWithIdentifier:];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:didCloseExpandedModule:];
-[CCUIModuleCollectionViewController viewDidAppear:];
-[CCUIModuleCollectionViewController horizontalDoubleMarginIndicesForLayoutView:];
-[CCUIModuleCollectionViewController setDelegate:];
-[CCUIModuleCollectionViewController _setupAndAddModuleViewControllerToHierarchy:];
-[CCUIModuleCollectionViewController moduleInstancesChangedForModuleInstanceManager:];
-[CCUIModuleCollectionViewController isModuleExpandedForIdentifier:];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:didBeginInteractionWithModule:];
-[CCUIModuleCollectionViewController setModuleCollectionView:];
-[CCUIModuleCollectionViewController delegate];
-[CCUIModuleCollectionViewController viewWillAppear:];
-[CCUIModuleCollectionViewController topmostModuleView];
-[CCUIModuleCollectionViewController moduleInstancesLayoutChangedForModuleInstanceManager:];
-[CCUIModuleCollectionViewController _sizesForModuleIdentifiers:moduleInstanceByIdentifier:interfaceOrientation:];
-[CCUIModuleCollectionViewController isAtMaxHeight];
-[CCUIModuleCollectionViewController layoutView:layoutRectForSubview:];
-[CCUIModuleCollectionViewController compactModeFrameForContentModuleContainerViewController:];
-[CCUIModuleCollectionViewController layoutSizeForModuleIdentifier:forOrientation:];
-[CCUIModuleCollectionViewController _currentLayoutOptions];
-[CCUIModuleCollectionViewController _moduleInstances];
-[CCUIModuleCollectionViewController _interfaceOrientation];
-[CCUIModuleCollectionViewController _populateModulesIfNecessary];
-[CCUIModuleCollectionViewController layoutSizeForLayoutView:];
-[CCUIModuleCollectionViewController _beginAppearanceTransition:affectedModule:];
-[CCUIModuleCollectionViewController expandModuleWithIdentifier:];
-[CCUIModuleCollectionViewController relevantSnapHeightsForOrientation:];
-[CCUIModuleCollectionViewController preferredContentSize];
-[CCUIModuleCollectionViewController _removeAndTearDownModuleViewControllerFromHierarchy:];
-[CCUIModuleCollectionViewController _updateModuleControllers];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:willCloseExpandedModule:];
-[CCUIModuleCollectionViewController _updateEnabledModuleIdentifiers];
-[CCUIModuleCollectionViewController expandedModuleCount];
-[CCUIModuleCollectionViewController _moduleIdentifierForModule:];
-[CCUIModuleCollectionViewController _refreshPositionProviders];
-[CCUIModuleCollectionViewController viewDidDisappear:];
-[CCUIModuleCollectionViewController _refreshPositionProvidersIfNecessary];
-[CCUIModuleCollectionViewController _doubleMarginIndicesForModuleIdentifiers:moduleInstanceByIdentifier:interfaceOrientation:];
-[CCUIModuleCollectionViewController willResignActive];
-[CCUIModuleCollectionViewController _updateHomeGestureDismissalAllowed];
-[CCUIModuleCollectionViewController sizeForChildContentContainer:withParentContainerSize:];
-[CCUIModuleCollectionViewController orderedEnabledModuleIdentifiersChangedForSettingsManager:];
-[CCUIModuleCollectionViewController moduleViewForIdentifier:];
-[CCUIModuleCollectionViewController contentModuleContainerViewControllerDismissPresentedContent:];
-[CCUIModuleCollectionViewController _canShowWhileLocked];
-[CCUIModuleCollectionViewController _updatePositionProviders];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:didOpenExpandedModule:];
-[CCUIModuleCollectionViewController analyticsLogEnabledModuleOrdered];
-[CCUIModuleCollectionViewController shouldAutomaticallyForwardAppearanceMethods];
-[CCUIModuleCollectionViewController _populateModuleViewControllers];
-[CCUIModuleCollectionViewController loadView];
-[CCUIModuleCollectionViewController isHomeGestureDismissalAllowed];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:canBeginInteractionWithModule:];
-[CCUIModuleCollectionViewController _positionProviderForInterfaceOrientation:];
-[CCUIModuleCollectionViewController reloadModules];
-[CCUIModuleCollectionViewController queryAllTopLevelBlockingGestureRecognizers];
-[CCUIModuleCollectionViewController contentModuleContainerViewController:willPresentViewController:];
-[CCUIModuleCollectionViewController childViewControllersForAppearancePropagation];
-[CCUIModuleCollectionViewController _activePositionProvider];
-[CCUIModuleCollectionViewController dismissExpandedModuleAnimated:completion:];

@end

@interface CCUIModuleInstance : NSObject <NSCopying> {
    /* instance variables */
    @"CCSModuleMetadata" _metadata;
    @"<CCUIContentModule>" _module;
    {CCUILayoutSize="width"Q"height"Q} _prototypeModuleSize;
}

@property (T@"CCSModuleMetadata",R,N,V_metadata) metadata;
@property (T@"<CCUIContentModule>",R,N,V_module) module;
@property (T{CCUILayoutSize=QQ},R,N,V_prototypeModuleSize) prototypeModuleSize;

/* instance methods */
-[CCUIModuleInstance module];
-[CCUIModuleInstance metadata];
-[CCUIModuleInstance copyWithZone:];
-[CCUIModuleInstance initWithMetadata:module:prototypeModuleSize:];
-[CCUIModuleInstance prototypeModuleSize];

@end

@interface CCUIModuleInstanceManager : NSObject <CCSModuleRepositoryObserver, CCUIContentModuleContextDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<CCUIControlCenterSystemAgent>" _systemAgent;
    @"CCSModuleRepository" _repository;
    @"NSMutableDictionary" _moduleInstanceByIdentifier;
    @"NSHashTable" _observers;
    @"<CCUIContentModuleContextDelegate>" _contextDelegate;
    @"NSSet" _enabledModuleIdentifiers;
}

@property (T@"<CCUIContentModuleContextDelegate>",W,N,V_contextDelegate) contextDelegate;
@property (T@"NSSet",C,N,V_enabledModuleIdentifiers) enabledModuleIdentifiers;
@property (T@"NSArray",R,D,N) moduleInstances;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIModuleInstanceManager sharedInstance];
+[CCUIModuleInstanceManager initialize];
+[CCUIModuleInstanceManager setupSharedInstanceWithSystemAgent:];

/* instance methods */
-[CCUIModuleInstanceManager loadModuleWithBundleIdentifier:];
-[CCUIModuleInstanceManager _instantiateModuleWithMetadata:];
-[CCUIModuleInstanceManager _loadBundlesForModuleMetadata:];
-[CCUIModuleInstanceManager loadableModulesChangedForModuleRepository:];
-[CCUIModuleInstanceManager _updateModuleInstances];
-[CCUIModuleInstanceManager _loadBundlesForModuleMetadata:withCompletionHandler:];
-[CCUIModuleInstanceManager _initWithSystemAgent:repository:];
-[CCUIModuleInstanceManager enabledModuleIdentifiers];
-[CCUIModuleInstanceManager moduleLayoutSizeForContentModuleContext:forOrientation:];
-[CCUIModuleInstanceManager addObserver:];
-[CCUIModuleInstanceManager _runBlockOnObservers:];
-[CCUIModuleInstanceManager removeObserver:];
-[CCUIModuleInstanceManager contentModuleContext:requestsSensorActivityDataForActiveSensorType:];
-[CCUIModuleInstanceManager contentModuleContext:enqueueStatusUpdate:];
-[CCUIModuleInstanceManager dismissControlCenterForContentModuleContext:];
-[CCUIModuleInstanceManager setEnabledModuleIdentifiers:];
-[CCUIModuleInstanceManager setContextDelegate:];
-[CCUIModuleInstanceManager dismissExpandedViewForContentModuleContext:];
-[CCUIModuleInstanceManager requestModuleLayoutSizeUpdateForContentModuleContext:];
-[CCUIModuleInstanceManager requestExpandModuleForContentModuleContext:];
-[CCUIModuleInstanceManager moduleInstances];
-[CCUIModuleInstanceManager contextDelegate];
-[CCUIModuleInstanceManager contentModuleContext:didUpdateHomeGestureDismissalAllowed:];

@end

@interface CCUIModuleSettings : NSObject <NSCopying> {
    /* instance variables */
    {CCUILayoutSize="width"Q"height"Q} _portraitLayoutSize;
    {CCUILayoutSize="width"Q"height"Q} _landscapeLayoutSize;
    B _portraitDoubleMargin;
    B _landscapeDoubleMargin;
}

/* instance methods */
-[CCUIModuleSettings description];
-[CCUIModuleSettings layoutSizeForInterfaceOrientation:];
-[CCUIModuleSettings doubleMarginForInterfaceOrientation:];
-[CCUIModuleSettings hash];
-[CCUIModuleSettings initWithPortraitLayoutSize:landscapeLayoutSize:portraitDoubleMargin:landscapeDoubleMargin:];
-[CCUIModuleSettings isEqual:];
-[CCUIModuleSettings copyWithZone:];
-[CCUIModuleSettings initWithPortraitLayoutSize:landscapeLayoutSize:];

@end

@interface CCUIModuleSettingsManager : NSObject <CCSModuleSettingsProviderObserver> {
    /* instance variables */
    @"CCSModuleSettingsProvider" _settingsProvider;
    @"NSDictionary" _settingsByIdentifier;
    @"NSHashTable" _observers;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIModuleSettingsManager orderedEnabledModuleIdentifiersChangedForSettingsProvider:];
-[CCUIModuleSettingsManager sortModuleIdentifiers:forInterfaceOrientation:];
-[CCUIModuleSettingsManager moduleSettingsForModuleIdentifier:prototypeSize:];
-[CCUIModuleSettingsManager _runBlockOnListeners:];
-[CCUIModuleSettingsManager addObserver:];
-[CCUIModuleSettingsManager _loadSettings];
-[CCUIModuleSettingsManager removeObserver:];
-[CCUIModuleSettingsManager orderedEnabledModuleIdentifiers];
-[CCUIModuleSettingsManager init];

@end

@interface CCUIMutableC2AnimationParameters : CCUIC2AnimationParameters

@property (TB,D,N,GisInteractive) interactive;
@property (Td,D,N) tension;
@property (Td,D,N) friction;
@property (T{CAFrameRateRange=fff},D,N) frameRateRange;
@property (TI,D,N) highFrameRateReason;

/* instance methods */
-[CCUIMutableC2AnimationParameters setFriction:];
-[CCUIMutableC2AnimationParameters setTension:];
-[CCUIMutableC2AnimationParameters setHighFrameRateReason:];
-[CCUIMutableC2AnimationParameters setInteractive:];
-[CCUIMutableC2AnimationParameters setFrameRateRange:];
-[CCUIMutableC2AnimationParameters copyWithZone:];

@end

@interface CCUIMutableCABasicAnimationParameters : CCUICABasicAnimationParameters

@property (Td,D,N) duration;
@property (T@"<CCUIAnimationTimingFunctionDescription>",C,D,N) timingFunction;
@property (T{CAFrameRateRange=fff},D,N) frameRateRange;
@property (TI,D,N) highFrameRateReason;

/* instance methods */
-[CCUIMutableCABasicAnimationParameters setTimingFunction:];
-[CCUIMutableCABasicAnimationParameters setHighFrameRateReason:];
-[CCUIMutableCABasicAnimationParameters setDuration:];
-[CCUIMutableCABasicAnimationParameters setFrameRateRange:];
-[CCUIMutableCABasicAnimationParameters copyWithZone:];

@end

@interface CCUIMutableCASpringAnimationParameters : CCUICASpringAnimationParameters

@property (Td,D,N) mass;
@property (Td,D,N) stiffness;
@property (Td,D,N) damping;
@property (T@"<CCUIAnimationTimingFunctionDescription>",C,D,N) timingFunction;
@property (T{CAFrameRateRange=fff},D,N) frameRateRange;
@property (TI,D,N) highFrameRateReason;

/* instance methods */
-[CCUIMutableCASpringAnimationParameters setTimingFunction:];
-[CCUIMutableCASpringAnimationParameters setDamping:];
-[CCUIMutableCASpringAnimationParameters setHighFrameRateReason:];
-[CCUIMutableCASpringAnimationParameters setMass:];
-[CCUIMutableCASpringAnimationParameters setStiffness:];
-[CCUIMutableCASpringAnimationParameters setFrameRateRange:];
-[CCUIMutableCASpringAnimationParameters copyWithZone:];

@end

@interface CCUIMutableLayoutOptions : CCUILayoutOptions

@property (Td,D,N) itemEdgeSize;
@property (Td,D,N) itemSpacing;

/* instance methods */
-[CCUIMutableLayoutOptions setItemEdgeSize:];
-[CCUIMutableLayoutOptions copyWithZone:];
-[CCUIMutableLayoutOptions setItemSpacing:];

@end

@interface CCUIOverlayScaleFadePresentationProvider : NSObject <CCUIOverlayPresentationProvider> {
    /* instance variables */
    @"<CCUIOverlayViewProvider>" _viewProvider;
    @"<CCUIOverlayMetricsProvider>" _metricsProvider;
}

@property (TB,R,D,N,GisPanDismissalAvailable) panDismissalAvailable;
@property (TB,R,D,N,GisZoomEnabled) zoomEnabled;
@property (TB,R,D,N) allowHotPocketDuringTransition;
@property (T@"<CCUIOverlayViewProvider>",W,N,V_viewProvider) viewProvider;
@property (T@"<CCUIOverlayMetricsProvider>",W,N,V_metricsProvider) metricsProvider;
@property (TQ,?,R,N) headerMode;
@property (T@"<CCUIOverlayFlickGestureBehavior>",?,R,C,N) flickGestureBehavior;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIOverlayScaleFadePresentationProvider _baseC2AnimationParametersForTransitionState:];

/* instance methods */
-[CCUIOverlayScaleFadePresentationProvider layoutViews];
-[CCUIOverlayScaleFadePresentationProvider isZoomEnabled];
-[CCUIOverlayScaleFadePresentationProvider viewProvider];
-[CCUIOverlayScaleFadePresentationProvider setViewProvider:];
-[CCUIOverlayScaleFadePresentationProvider metricsProvider];
-[CCUIOverlayScaleFadePresentationProvider setMetricsProvider:];
-[CCUIOverlayScaleFadePresentationProvider animationBatchForTransitionState:previousTransitionState:];
-[CCUIOverlayScaleFadePresentationProvider _addBackgroundViewWeightingAnimationToBatch:transitionState:];
-[CCUIOverlayScaleFadePresentationProvider finalTransitionTypeForState:gestureTranslation:gestureVelocity:];
-[CCUIOverlayScaleFadePresentationProvider allowHotPocketDuringTransition];
-[CCUIOverlayScaleFadePresentationProvider isPanDismissalAvailable];
-[CCUIOverlayScaleFadePresentationProvider _presentedViewFrame];
-[CCUIOverlayScaleFadePresentationProvider tapAllowsDismissalForLocation:];
-[CCUIOverlayScaleFadePresentationProvider transitionStateForType:interactive:translation:];
-[CCUIOverlayScaleFadePresentationProvider backdropViewShouldUseAlphaTransformer];
-[CCUIOverlayScaleFadePresentationProvider _addContainerAlphaAnimationToBatch:transitionState:];
-[CCUIOverlayScaleFadePresentationProvider _addContainerTransformAnimationToBatch:transitionState:];
-[CCUIOverlayScaleFadePresentationProvider _statusLabelViewFrame];
-[CCUIOverlayScaleFadePresentationProvider customBackdropScaleAdjustment];

@end

@interface CCUIOverlaySlideUpPresentationProvider : NSObject <CCUIOverlayFlickGestureBehavior, CCUIOverlayPresentationProvider> {
    /* instance variables */
    @"<CCUIOverlayViewProvider>" _viewProvider;
    @"<CCUIOverlayMetricsProvider>" _metricsProvider;
}

@property (Td,R,N) dismissalFlickMaximumTime;
@property (Td,R,N) dismissalFlickMinimumVelocity;
@property (TQ,R,N) dismissalFlickAllowedDirections;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,D,N,GisPanDismissalAvailable) panDismissalAvailable;
@property (TB,R,D,N,GisZoomEnabled) zoomEnabled;
@property (TB,R,D,N) allowHotPocketDuringTransition;
@property (T@"<CCUIOverlayViewProvider>",W,N,V_viewProvider) viewProvider;
@property (T@"<CCUIOverlayMetricsProvider>",W,N,V_metricsProvider) metricsProvider;
@property (TQ,?,R,N) headerMode;
@property (T@"<CCUIOverlayFlickGestureBehavior>",?,R,C,N) flickGestureBehavior;

/* class methods */
+[CCUIOverlaySlideUpPresentationProvider _moduleC2AnimationParametersForTransitionState:layoutRect:];
+[CCUIOverlaySlideUpPresentationProvider _baseC2AnimationParametersForTransitionState:];

/* instance methods */
-[CCUIOverlaySlideUpPresentationProvider layoutViews];
-[CCUIOverlaySlideUpPresentationProvider isZoomEnabled];
-[CCUIOverlaySlideUpPresentationProvider headerMode];
-[CCUIOverlaySlideUpPresentationProvider viewProvider];
-[CCUIOverlaySlideUpPresentationProvider setViewProvider:];
-[CCUIOverlaySlideUpPresentationProvider _addHeaderSensorStatusViewAlphaAnimationToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider _addScrollViewContentOffsetAnimationToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider _headerViewFrameForContentSize:withinBounds:contentInset:contentEdgeInsets:orientation:];
-[CCUIOverlaySlideUpPresentationProvider metricsProvider];
-[CCUIOverlaySlideUpPresentationProvider _edgeInsetsForContentSize:withinBounds:contentEdgeInsets:orientation:];
-[CCUIOverlaySlideUpPresentationProvider dismissalFlickAllowedDirections];
-[CCUIOverlaySlideUpPresentationProvider setMetricsProvider:];
-[CCUIOverlaySlideUpPresentationProvider _addHeaderContentTransformAnimationToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider _moduleViewTransformForTransitionState:layoutRect:];
-[CCUIOverlaySlideUpPresentationProvider _addModuleTransformAnimationsToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider _headerViewTransformForTransitionState:];
-[CCUIOverlaySlideUpPresentationProvider animationBatchForTransitionState:previousTransitionState:];
-[CCUIOverlaySlideUpPresentationProvider dismissalFlickMinimumVelocity];
-[CCUIOverlaySlideUpPresentationProvider _addBackgroundViewWeightingAnimationToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider finalTransitionTypeForState:gestureTranslation:gestureVelocity:];
-[CCUIOverlaySlideUpPresentationProvider allowHotPocketDuringTransition];
-[CCUIOverlaySlideUpPresentationProvider _additionalHeaderHeight];
-[CCUIOverlaySlideUpPresentationProvider isPanDismissalAvailable];
-[CCUIOverlaySlideUpPresentationProvider dismissalFlickMaximumTime];
-[CCUIOverlaySlideUpPresentationProvider flickGestureBehavior];
-[CCUIOverlaySlideUpPresentationProvider tapAllowsDismissalForLocation:];
-[CCUIOverlaySlideUpPresentationProvider transitionStateForType:interactive:translation:];
-[CCUIOverlaySlideUpPresentationProvider backdropViewShouldUseAlphaTransformer];
-[CCUIOverlaySlideUpPresentationProvider _transformForTransitionState:rubberBandingHeight:];
-[CCUIOverlaySlideUpPresentationProvider _effectiveHeaderViewHeight];
-[CCUIOverlaySlideUpPresentationProvider _addHeaderChevronAlphaAnimationToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider _addHeaderContentTranslationAnimationToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider _addHeaderStatusBarAlphaAnimationToBatch:transitionState:];
-[CCUIOverlaySlideUpPresentationProvider _moduleViewScaleTransformForTransitionState:];
-[CCUIOverlaySlideUpPresentationProvider _pullUpTranslation];

@end

@interface CCUIOverlayStatusBarPresentationProvider : NSObject <CCUIOverlayFlickGestureBehavior, CCUIOverlayPresentationProvider> {
    /* instance variables */
    @"<CCUIOverlayViewProvider>" _viewProvider;
    @"<CCUIOverlayMetricsProvider>" _metricsProvider;
}

@property (Td,R,N) dismissalFlickMaximumTime;
@property (Td,R,N) dismissalFlickMinimumVelocity;
@property (TQ,R,N) dismissalFlickAllowedDirections;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,D,N,GisPanDismissalAvailable) panDismissalAvailable;
@property (TB,R,D,N,GisZoomEnabled) zoomEnabled;
@property (TB,R,D,N) allowHotPocketDuringTransition;
@property (T@"<CCUIOverlayViewProvider>",W,N,V_viewProvider) viewProvider;
@property (T@"<CCUIOverlayMetricsProvider>",W,N,V_metricsProvider) metricsProvider;
@property (TQ,?,R,N) headerMode;
@property (T@"<CCUIOverlayFlickGestureBehavior>",?,R,C,N) flickGestureBehavior;

/* class methods */
+[CCUIOverlayStatusBarPresentationProvider _moduleAlphaCAAnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _trailingStatusBarCAAnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _moduleC2AnimationParametersForTransitionState:layoutRect:];
+[CCUIOverlayStatusBarPresentationProvider _leadingStatusBarCAAnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _expandedTrailingStatusBarAlphaCAAnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _moduleScaleCAAnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _expandedLeadingStatusBarAlphaCAAnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _baseC2AnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _compactTrailingStatusBarAlphaCAAnimationParametersForTransitionState:];
+[CCUIOverlayStatusBarPresentationProvider _hiddenStatusBarFadeAnimationParameters];
+[CCUIOverlayStatusBarPresentationProvider _reducedMotionStatusBarStateCAAnimationParameters];

/* instance methods */
-[CCUIOverlayStatusBarPresentationProvider layoutViews];
-[CCUIOverlayStatusBarPresentationProvider prepareForPresentation];
-[CCUIOverlayStatusBarPresentationProvider isZoomEnabled];
-[CCUIOverlayStatusBarPresentationProvider headerMode];
-[CCUIOverlayStatusBarPresentationProvider viewProvider];
-[CCUIOverlayStatusBarPresentationProvider _compactStatusBar:transformForTransitionState:];
-[CCUIOverlayStatusBarPresentationProvider cleanupForDismissal];
-[CCUIOverlayStatusBarPresentationProvider _moduleViewScaleTransformForTransitionState:layoutRect:];
-[CCUIOverlayStatusBarPresentationProvider _effectiveTransitionHeight];
-[CCUIOverlayStatusBarPresentationProvider setViewProvider:];
-[CCUIOverlayStatusBarPresentationProvider _addHeaderSensorStatusViewAlphaAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _addModuleScaleAnimationsToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _addScrollViewContentOffsetAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _headerViewFrameForContentSize:withinBounds:contentInset:contentEdgeInsets:orientation:];
-[CCUIOverlayStatusBarPresentationProvider metricsProvider];
-[CCUIOverlayStatusBarPresentationProvider _edgeInsetsForContentSize:withinBounds:contentEdgeInsets:orientation:];
-[CCUIOverlayStatusBarPresentationProvider dismissalFlickAllowedDirections];
-[CCUIOverlayStatusBarPresentationProvider setMetricsProvider:];
-[CCUIOverlayStatusBarPresentationProvider _addHeaderContentTransformAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _moduleViewTransformForTransitionState:layoutRect:];
-[CCUIOverlayStatusBarPresentationProvider _addLeadingStatusBarAlphaAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _addModuleAlphaAnimationsToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _addModuleTransformAnimationsToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _headerViewTransformForTransitionState:];
-[CCUIOverlayStatusBarPresentationProvider animationBatchForTransitionState:previousTransitionState:];
-[CCUIOverlayStatusBarPresentationProvider dismissalFlickMinimumVelocity];
-[CCUIOverlayStatusBarPresentationProvider _addBackgroundViewWeightingAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider finalTransitionTypeForState:gestureTranslation:gestureVelocity:];
-[CCUIOverlayStatusBarPresentationProvider _addReducedMotionStatusBarStateAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider allowHotPocketDuringTransition];
-[CCUIOverlayStatusBarPresentationProvider _additionalHeaderHeight];
-[CCUIOverlayStatusBarPresentationProvider isPanDismissalAvailable];
-[CCUIOverlayStatusBarPresentationProvider secondaryAnimationBatchForTransitionState:previousTransitionState:];
-[CCUIOverlayStatusBarPresentationProvider _presentedViewFrame];
-[CCUIOverlayStatusBarPresentationProvider _addStatusBarStateAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _addStatusBarAlphaAnimationToBatch:transitionState:];
-[CCUIOverlayStatusBarPresentationProvider _delayForTransitionState:layoutRect:];
-[CCUIOverlayStatusBarPresentationProvider dismissalFlickMaximumTime];
-[CCUIOverlayStatusBarPresentationProvider flickGestureBehavior];
-[CCUIOverlayStatusBarPresentationProvider tapAllowsDismissalForLocation:];
-[CCUIOverlayStatusBarPresentationProvider transitionStateForType:interactive:translation:];
-[CCUIOverlayStatusBarPresentationProvider _leadingStatusBarAlphaForTransitionState:];
-[CCUIOverlayStatusBarPresentationProvider backdropViewShouldUseAlphaTransformer];
-[CCUIOverlayStatusBarPresentationProvider _transformForTransitionState:rubberBandingHeight:];
-[CCUIOverlayStatusBarPresentationProvider _effectiveHeaderViewHeight];

@end

@interface CCUIOverlayTransitionState : NSObject <NSCopying> {
    /* instance variables */
    B _interactive;
    Q _type;
    d _progress;
    d _presentationProgress;
    d _clampedPresentationProgress;
    d _nonZeroPresentationProgress;
    d _snappedPresentationProgress;
}

@property (TQ,R,N,V_type) type;
@property (Td,R,N,V_progress) progress;
@property (TB,R,N,GisInteractive,V_interactive) interactive;
@property (Td,R,N,V_presentationProgress) presentationProgress;
@property (Td,R,N,V_clampedPresentationProgress) clampedPresentationProgress;
@property (Td,R,N,V_nonZeroPresentationProgress) nonZeroPresentationProgress;
@property (Td,R,N,V_snappedPresentationProgress) snappedPresentationProgress;

/* class methods */
+[CCUIOverlayTransitionState isSignificantStatusBarTransitionFrom:to:];
+[CCUIOverlayTransitionState isSignificantTransitionFrom:to:];
+[CCUIOverlayTransitionState fullyPresentedState];
+[CCUIOverlayTransitionState fullyDismissedState];
+[CCUIOverlayTransitionState stateWithType:interactive:progress:];

/* instance methods */
-[CCUIOverlayTransitionState isInteractive];
-[CCUIOverlayTransitionState presentationProgress];
-[CCUIOverlayTransitionState clampedPresentationProgress];
-[CCUIOverlayTransitionState snappedStatusBarPresentationProgress];
-[CCUIOverlayTransitionState nonZeroPresentationProgress];
-[CCUIOverlayTransitionState snappedPresentationProgress];
-[CCUIOverlayTransitionState type];
-[CCUIOverlayTransitionState _initWithType:interactive:progress:];
-[CCUIOverlayTransitionState progress];
-[CCUIOverlayTransitionState copyWithZone:];

@end

@interface CCUIPPTRootTest : CCUIPPTTest

/* class methods */
+[CCUIPPTRootTest testWithName:];

@end

@interface CCUIPPTTest : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _name;
    Q _beginSignpost;
    Q _endSignpost;
}

@property (T@"NSString",R,C,N,V_name) name;
@property (TQ,R,N,V_beginSignpost) beginSignpost;
@property (TQ,R,N,V_endSignpost) endSignpost;

/* class methods */
+[CCUIPPTTest testWithName:beginSignpost:endSignpost:];

/* instance methods */
-[CCUIPPTTest name];
-[CCUIPPTTest copyWithZone:];
-[CCUIPPTTest _initWithName:beginSignpost:endSignpost:];
-[CCUIPPTTest beginSignpost];
-[CCUIPPTTest endSignpost];

@end

@interface CCUIScrollView : UIScrollView

@property (T@"<CCUIScrollViewDelegate>",W,D,N) delegate;

/* instance methods */
-[CCUIScrollView setFrame:];
-[CCUIScrollView gestureRecognizerShouldBegin:];

@end

@interface CCUISensorActivityDataProvider : NSObject {
    /* instance variables */
    @"NSSet" _activeSensorActivityData;
    @"CCUISensorActivityData" _mostRecentSensorActivityData;
}

@property (T@"NSSet",&,N,V_activeSensorActivityData) activeSensorActivityData;
@property (T@"CCUISensorActivityData",C,N,V_mostRecentSensorActivityData) mostRecentSensorActivityData;

/* instance methods */
-[CCUISensorActivityDataProvider activeSensorActivityData];
-[CCUISensorActivityDataProvider mostRecentSensorActivityData];
-[CCUISensorActivityDataProvider setMostRecentSensorActivityData:];
-[CCUISensorActivityDataProvider setActiveSensorActivityData:];

@end

@interface CCUISensorAttributionCompactControl : UIControl {
    /* instance variables */
    {CGSize="width"d"height"d} _singleIndicatorSize;
    @"NSSet" _attributions;
    @"NSSet" _displayedAttributions;
    @"NSUUID" _touchUUID;
    d _touchDownDate;
    B _showingCamera;
    B _showingMicrophone;
    B _showingLocation;
    B _expanded;
    B _alwaysHidesSensorIcons;
    @"<CCUISensorAttributionCompactControlDelegate>" _delegate;
    d _maximumAllowableWidth;
    @"NSString" _descriptionText;
    @"UILabel" _descriptionLabel;
    @"SBFView" _descriptionLabelWrapperView;
    @"UIImageView" _chevronImageView;
    @"UIView" _chevronWrapperView;
    @"UIView" _cameraIndicatorView;
    @"UIView" _micIndicatorView;
    @"UIView" _locationIndicatorView;
}

@property (T@"NSString",C,N,V_descriptionText) descriptionText;
@property (T@"UILabel",&,N,V_descriptionLabel) descriptionLabel;
@property (T@"SBFView",&,N,V_descriptionLabelWrapperView) descriptionLabelWrapperView;
@property (T@"UIImageView",&,N,V_chevronImageView) chevronImageView;
@property (T@"UIView",&,N,V_chevronWrapperView) chevronWrapperView;
@property (TB,N,V_showingCamera) showingCamera;
@property (TB,N,V_showingMicrophone) showingMicrophone;
@property (TB,N,V_showingLocation) showingLocation;
@property (TB,N,V_expanded) expanded;
@property (TB,N,V_alwaysHidesSensorIcons) alwaysHidesSensorIcons;
@property (T@"UIView",R,N,V_cameraIndicatorView) cameraIndicatorView;
@property (T@"UIView",R,N,V_micIndicatorView) micIndicatorView;
@property (T@"UIView",R,N,V_locationIndicatorView) locationIndicatorView;
@property (Ti,R,N) activeIndicatorsCount;
@property (TB,R,N,GisDisplayingSensorStatus) displayingSensorStatus;
@property (Td,R,N) fixedHeight;
@property (T@"<CCUISensorAttributionCompactControlDelegate>",N,V_delegate) delegate;
@property (Td,N,V_maximumAllowableWidth) maximumAllowableWidth;

/* instance methods */
-[CCUISensorAttributionCompactControl _rightChevronImage];
-[CCUISensorAttributionCompactControl fixedHeight];
-[CCUISensorAttributionCompactControl showingCamera];
-[CCUISensorAttributionCompactControl _configureIndicatorViewForType:];
-[CCUISensorAttributionCompactControl descriptionText];
-[CCUISensorAttributionCompactControl locationIndicatorView];
-[CCUISensorAttributionCompactControl expanded];
-[CCUISensorAttributionCompactControl activeIndicatorsCount];
-[CCUISensorAttributionCompactControl setExpanded:];
-[CCUISensorAttributionCompactControl _setBlurRadius:ofView:];
-[CCUISensorAttributionCompactControl setDelegate:];
-[CCUISensorAttributionCompactControl _updateContentIfDisplayedAttributionsAreStaleAndLayout];
-[CCUISensorAttributionCompactControl handleTouchUpInside];
-[CCUISensorAttributionCompactControl setChevronWrapperView:];
-[CCUISensorAttributionCompactControl setAlwaysHidesSensorIcons:];
-[CCUISensorAttributionCompactControl _fontForTitleLabel];
-[CCUISensorAttributionCompactControl setHighlighted:];
-[CCUISensorAttributionCompactControl delegate];
-[CCUISensorAttributionCompactControl _setDescriptionLabelBlurAndAlphaForExpanded:animated:];
-[CCUISensorAttributionCompactControl _layoutSingleIndicatorView:trailingX:visible:];
-[CCUISensorAttributionCompactControl chevronWrapperView];
-[CCUISensorAttributionCompactControl micIndicatorView];
-[CCUISensorAttributionCompactControl handleTouchCanceled];
-[CCUISensorAttributionCompactControl setShowingLocation:];
-[CCUISensorAttributionCompactControl setExpanded:animated:];
-[CCUISensorAttributionCompactControl chevronImageView];
-[CCUISensorAttributionCompactControl setChevronImageView:];
-[CCUISensorAttributionCompactControl sizeThatFits:];
-[CCUISensorAttributionCompactControl setShowingCamera:];
-[CCUISensorAttributionCompactControl _configureChevronWrapperAppearance];
-[CCUISensorAttributionCompactControl sensorAttributionsChanged:];
-[CCUISensorAttributionCompactControl _configureChevronViews];
-[CCUISensorAttributionCompactControl _layoutIndicatorViews];
-[CCUISensorAttributionCompactControl setDescriptionLabelWrapperView:];
-[CCUISensorAttributionCompactControl showingLocation];
-[CCUISensorAttributionCompactControl isDisplayingSensorStatus];
-[CCUISensorAttributionCompactControl handleTouchDown];
-[CCUISensorAttributionCompactControl _setChevronAlphaForExpanded:animated:];
-[CCUISensorAttributionCompactControl setDescriptionText:];
-[CCUISensorAttributionCompactControl alwaysHidesSensorIcons];
-[CCUISensorAttributionCompactControl sizeThatFitsMaximumAllowableWidth];
-[CCUISensorAttributionCompactControl layoutSubviews];
-[CCUISensorAttributionCompactControl setShowingMicrophone:];
-[CCUISensorAttributionCompactControl _layoutChevronViews];
-[CCUISensorAttributionCompactControl setDescriptionLabel:];
-[CCUISensorAttributionCompactControl _visibleIndicatorsWidth];
-[CCUISensorAttributionCompactControl cameraIndicatorView];
-[CCUISensorAttributionCompactControl maximumAllowableWidth];
-[CCUISensorAttributionCompactControl clone];
-[CCUISensorAttributionCompactControl _decideToExpandOrCompactAndForwardToDelegate:];
-[CCUISensorAttributionCompactControl initWithFrame:];
-[CCUISensorAttributionCompactControl descriptionLabel];
-[CCUISensorAttributionCompactControl _layoutDescriptionLabel];
-[CCUISensorAttributionCompactControl showingMicrophone];
-[CCUISensorAttributionCompactControl descriptionLabelWrapperView];
-[CCUISensorAttributionCompactControl setMaximumAllowableWidth:];

@end

@interface CCUISensorAttributionExpandedViewController : UIViewController {
    /* instance variables */
    B _prepared;
    @"<CCUIHeaderPocketViewSensorAttributionDelegate>" _delegate;
    @"UITapGestureRecognizer" _dismissTapGestureRecognizer;
    @"MTMaterialView" _materialView;
    @"UIView" _contentView;
    @"UIScrollView" _scrollView;
    @"CCUISensorAttributionCompactControl" _clonedCompactControl;
    @"CCUISensorAttributionPrivacyHeaderView" _privacyHeaderView;
    d _firstRowYOffset;
    @"NSSet" _activeAndRecentSensorActivityData;
    @"NSArray" _entityAndWebsiteViews;
    @"NSArray" _separatorViews;
    @"CCUISensorAttributionSensorButton" _topMostCameraButton;
    @"CCUISensorAttributionSensorButton" _topMostMicButton;
    @"CCUISensorAttributionSensorButton" _topMostLocButton;
    @"NSArray" _subsequentSensorButtons;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
}

@property (T@"UITapGestureRecognizer",&,N,V_dismissTapGestureRecognizer) dismissTapGestureRecognizer;
@property (T@"MTMaterialView",&,N,V_materialView) materialView;
@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"UIScrollView",&,N,V_scrollView) scrollView;
@property (T@"CCUISensorAttributionCompactControl",&,N,V_clonedCompactControl) clonedCompactControl;
@property (T@"CCUISensorAttributionPrivacyHeaderView",&,N,V_privacyHeaderView) privacyHeaderView;
@property (Td,N,V_firstRowYOffset) firstRowYOffset;
@property (T@"NSSet",&,N,V_activeAndRecentSensorActivityData) activeAndRecentSensorActivityData;
@property (T@"NSArray",&,N,V_entityAndWebsiteViews) entityAndWebsiteViews;
@property (T@"NSArray",&,N,V_separatorViews) separatorViews;
@property (T@"CCUISensorAttributionSensorButton",&,N,V_topMostCameraButton) topMostCameraButton;
@property (T@"CCUISensorAttributionSensorButton",&,N,V_topMostMicButton) topMostMicButton;
@property (T@"CCUISensorAttributionSensorButton",&,N,V_topMostLocButton) topMostLocButton;
@property (T@"NSArray",&,N,V_subsequentSensorButtons) subsequentSensorButtons;
@property (T@"<CCUIHeaderPocketViewSensorAttributionDelegate>",W,N,V_delegate) delegate;
@property (T{UIEdgeInsets=dddd},N,V_edgeInsets) edgeInsets;

/* instance methods */
-[CCUISensorAttributionExpandedViewController materialView];
-[CCUISensorAttributionExpandedViewController _reduceMotionSetExpanded:animated:];
-[CCUISensorAttributionExpandedViewController setDismissTapGestureRecognizer:];
-[CCUISensorAttributionExpandedViewController _animateAllSensorButtonsForExpanded:];
-[CCUISensorAttributionExpandedViewController _applyLayoutOfEntityAndWebsiteViewsExpanded:];
-[CCUISensorAttributionExpandedViewController setSeparatorViews:];
-[CCUISensorAttributionExpandedViewController setMaterialView:];
-[CCUISensorAttributionExpandedViewController _animatePrivacyHeader:];
-[CCUISensorAttributionExpandedViewController setScrollView:];
-[CCUISensorAttributionExpandedViewController setTopMostMicButton:];
-[CCUISensorAttributionExpandedViewController viewDidLoad];
-[CCUISensorAttributionExpandedViewController _recreateViewsForAttributionsAndCacheExpandedFrames];
-[CCUISensorAttributionExpandedViewController setClonedCompactControl:];
-[CCUISensorAttributionExpandedViewController _applyCompactAppearanceToAllViews];
-[CCUISensorAttributionExpandedViewController separatorViews];
-[CCUISensorAttributionExpandedViewController _removeClonedCompactPillViewAndNotifyDelegate];
-[CCUISensorAttributionExpandedViewController setDelegate:];
-[CCUISensorAttributionExpandedViewController activeAndRecentSensorActivityData];
-[CCUISensorAttributionExpandedViewController _applyCompactLayoutToSensorButton:];
-[CCUISensorAttributionExpandedViewController dismissTapGestureRecognizer];
-[CCUISensorAttributionExpandedViewController isExpanded];
-[CCUISensorAttributionExpandedViewController prepareForInteractionWithClonedCompactControl:];
-[CCUISensorAttributionExpandedViewController setTopMostLocButton:];
-[CCUISensorAttributionExpandedViewController delegate];
-[CCUISensorAttributionExpandedViewController edgeInsets];
-[CCUISensorAttributionExpandedViewController _topMostButtons];
-[CCUISensorAttributionExpandedViewController _animateTopmostSensorButton:toExpanded:];
-[CCUISensorAttributionExpandedViewController topMostMicButton];
-[CCUISensorAttributionExpandedViewController firstRowYOffset];
-[CCUISensorAttributionExpandedViewController _clonedPillButtonPressed:];
-[CCUISensorAttributionExpandedViewController clonedCompactControl];
-[CCUISensorAttributionExpandedViewController setExpanded:animated:];
-[CCUISensorAttributionExpandedViewController _showClonedCompactControl:];
-[CCUISensorAttributionExpandedViewController _animateBackgroundBlurWeighting:];
-[CCUISensorAttributionExpandedViewController setEdgeInsets:];
-[CCUISensorAttributionExpandedViewController _animateCompactControlAlpha:];
-[CCUISensorAttributionExpandedViewController topMostLocButton];
-[CCUISensorAttributionExpandedViewController _applyCompactAlphaForSensorButton:isTopMost:];
-[CCUISensorAttributionExpandedViewController _applySeparatorsLayoutExpanded:];
-[CCUISensorAttributionExpandedViewController entityAndWebsiteViews];
-[CCUISensorAttributionExpandedViewController contentView];
-[CCUISensorAttributionExpandedViewController _makeHeaderSeparatorView];
-[CCUISensorAttributionExpandedViewController setPrivacyHeaderView:];
-[CCUISensorAttributionExpandedViewController setTopMostCameraButton:];
-[CCUISensorAttributionExpandedViewController _animateSubsequentSensorIcon:toExpanded:];
-[CCUISensorAttributionExpandedViewController setEntityAndWebsiteViews:];
-[CCUISensorAttributionExpandedViewController _reduceMotionPrepareForPresentation];
-[CCUISensorAttributionExpandedViewController sensorAttributionsChanged:];
-[CCUISensorAttributionExpandedViewController _applyAlphaAndBlurToSubsequentEntityAndWebsiteViewsExpanded:];
-[CCUISensorAttributionExpandedViewController setFirstRowYOffset:];
-[CCUISensorAttributionExpandedViewController setContentView:];
-[CCUISensorAttributionExpandedViewController _animateSeparatorViews:];
-[CCUISensorAttributionExpandedViewController _canShowWhileLocked];
-[CCUISensorAttributionExpandedViewController _applyAlphaAndBlurToFirstEntityViewExpanded:];
-[CCUISensorAttributionExpandedViewController recognizedDismissTapGesture:];
-[CCUISensorAttributionExpandedViewController scrollView];
-[CCUISensorAttributionExpandedViewController setSubsequentSensorButtons:];
-[CCUISensorAttributionExpandedViewController _cachePrivacyHeaderExpandedLayout];
-[CCUISensorAttributionExpandedViewController subsequentSensorButtons];
-[CCUISensorAttributionExpandedViewController _cacheTopmostSensorButtonIfNotAlreadySet:sensorData:];
-[CCUISensorAttributionExpandedViewController _iconInCompactViewForSensorType:];
-[CCUISensorAttributionExpandedViewController _applyPrivacyHeaderAlphaAndBlurRadius:];
-[CCUISensorAttributionExpandedViewController _applyAlphaAndStylingToEntityOrWebsiteView:expanded:];
-[CCUISensorAttributionExpandedViewController _applySeparatorAlphaExpanded:];
-[CCUISensorAttributionExpandedViewController _animateEntityAndWebsiteViews:];
-[CCUISensorAttributionExpandedViewController topMostCameraButton];
-[CCUISensorAttributionExpandedViewController setActiveAndRecentSensorActivityData:];
-[CCUISensorAttributionExpandedViewController _applyPrivacyHeaderLayoutExpanded:];
-[CCUISensorAttributionExpandedViewController privacyHeaderView];

@end

@interface CCUISensorAttributionPrivacyHeaderView : SBFView <CCUISensorAttributionViewAnimating> {
    /* instance variables */
    @"UIImageView" _handImageView;
    @"UILabel" _staticPrivacyHeaderLabel;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} cachedExpandedRect;
}

@property (T@"UIImageView",&,N,V_handImageView) handImageView;
@property (T@"UILabel",&,N,V_staticPrivacyHeaderLabel) staticPrivacyHeaderLabel;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,VcachedExpandedRect) cachedExpandedRect;

/* instance methods */
-[CCUISensorAttributionPrivacyHeaderView setBlurRadius:];
-[CCUISensorAttributionPrivacyHeaderView setStaticPrivacyHeaderLabel:];
-[CCUISensorAttributionPrivacyHeaderView sizeToFit];
-[CCUISensorAttributionPrivacyHeaderView setHandImageView:];
-[CCUISensorAttributionPrivacyHeaderView handImageView];
-[CCUISensorAttributionPrivacyHeaderView _filledPrivacyHandImage];
-[CCUISensorAttributionPrivacyHeaderView staticPrivacyHeaderLabel];
-[CCUISensorAttributionPrivacyHeaderView cachedExpandedRect];
-[CCUISensorAttributionPrivacyHeaderView setCachedExpandedRect:];
-[CCUISensorAttributionPrivacyHeaderView _imageSymbolConfiguration];
-[CCUISensorAttributionPrivacyHeaderView init];

@end

@interface CCUISensorAttributionSensorButton : UIButton {
    /* instance variables */
    @"UILabel" _descriptionLabel;
    @"UIView" _indicatorView;
    @"CCUISensorActivityData" _sensorActivityData;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cachedExpandedRect;
}

@property (T@"UIView",&,N,V_indicatorView) indicatorView;
@property (T@"CCUISensorActivityData",R,N,V_sensorActivityData) sensorActivityData;
@property (TQ,R,N) sensorType;
@property (T@"UILabel",R,N,V_descriptionLabel) descriptionLabel;
@property (T@"UIView",R,N) sensorIconView;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_cachedExpandedRect) cachedExpandedRect;

/* instance methods */
-[CCUISensorAttributionSensorButton sensorType];
-[CCUISensorAttributionSensorButton didMoveToWindow];
-[CCUISensorAttributionSensorButton _fontForTitleLabel];
-[CCUISensorAttributionSensorButton indicatorView];
-[CCUISensorAttributionSensorButton showsLargeContentViewer];
-[CCUISensorAttributionSensorButton sizeThatFits:];
-[CCUISensorAttributionSensorButton cachedExpandedRect];
-[CCUISensorAttributionSensorButton setCachedExpandedRect:];
-[CCUISensorAttributionSensorButton layoutSubviews];
-[CCUISensorAttributionSensorButton scalesLargeContentImage];
-[CCUISensorAttributionSensorButton largeContentTitle];
-[CCUISensorAttributionSensorButton descriptionLabel];
-[CCUISensorAttributionSensorButton _layoutDescriptionLabel];
-[CCUISensorAttributionSensorButton setIndicatorView:];
-[CCUISensorAttributionSensorButton _indicatorWidth];
-[CCUISensorAttributionSensorButton _enableUserInteractionForLargeContentViewerIfNeeded];
-[CCUISensorAttributionSensorButton _layoutIndicatorView];
-[CCUISensorAttributionSensorButton initWithSensorActivityData:];
-[CCUISensorAttributionSensorButton sensorActivityData];
-[CCUISensorAttributionSensorButton sensorIconView];

@end

@interface CCUISensorAttributionWebsiteView : SBFView <UILargeContentViewerInteractionDelegate, CCUISensorAttributionViewAnimating> {
    /* instance variables */
    @"UILabel" _websiteLabel;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} cachedExpandedRect;
}

@property (T@"UILabel",&,N,V_websiteLabel) websiteLabel;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,VcachedExpandedRect) cachedExpandedRect;

/* instance methods */
-[CCUISensorAttributionWebsiteView setBlurRadius:];
-[CCUISensorAttributionWebsiteView showsLargeContentViewer];
-[CCUISensorAttributionWebsiteView cachedExpandedRect];
-[CCUISensorAttributionWebsiteView setCachedExpandedRect:];
-[CCUISensorAttributionWebsiteView scalesLargeContentImage];
-[CCUISensorAttributionWebsiteView largeContentTitle];
-[CCUISensorAttributionWebsiteView _titleLabelForSensorActivityData:maxSize:];
-[CCUISensorAttributionWebsiteView initWithSensorActivityData:maxSize:];
-[CCUISensorAttributionWebsiteView setWebsiteLabel:];
-[CCUISensorAttributionWebsiteView websiteLabel];

@end

@interface CCUISensorEntityIconCache : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_queue) queue;

/* class methods */
+[CCUISensorEntityIconCache sharedInstance];
+[CCUISensorEntityIconCache iconSize];

/* instance methods */
-[CCUISensorEntityIconCache _imageInBundle:named:needsTreatment:];
-[CCUISensorEntityIconCache _keyboardSettingsIcon];
-[CCUISensorEntityIconCache imageForEntity:];
-[CCUISensorEntityIconCache continuityCaptureIconForExtensionIdentifier:];
-[CCUISensorEntityIconCache preheatImageForSensorEntity:];
-[CCUISensorEntityIconCache queue];
-[CCUISensorEntityIconCache setQueue:];
-[CCUISensorEntityIconCache _init];

@end

@interface CCUISensorEntityNameAndIconView : SBFView <CCUISensorAttributionViewAnimating> {
    /* instance variables */
    @"UIImageView" _entityIconView;
    @"UILabel" _appNameLabel;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} cachedExpandedRect;
}

@property (T@"UIImageView",&,N,V_entityIconView) entityIconView;
@property (T@"UILabel",&,N,V_appNameLabel) appNameLabel;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,VcachedExpandedRect) cachedExpandedRect;

/* class methods */
+[CCUISensorEntityNameAndIconView maximumNumberOfLines];
+[CCUISensorEntityNameAndIconView horizontalPaddingBetweenIconAndLabel];
+[CCUISensorEntityNameAndIconView iconSize];

/* instance methods */
-[CCUISensorEntityNameAndIconView setBlurRadius:];
-[CCUISensorEntityNameAndIconView setEntityIconView:];
-[CCUISensorEntityNameAndIconView setAppNameLabel:];
-[CCUISensorEntityNameAndIconView initWithSensorEntity:maxSize:];
-[CCUISensorEntityNameAndIconView appNameLabel];
-[CCUISensorEntityNameAndIconView showsLargeContentViewer];
-[CCUISensorEntityNameAndIconView entityIconView];
-[CCUISensorEntityNameAndIconView cachedExpandedRect];
-[CCUISensorEntityNameAndIconView setCachedExpandedRect:];
-[CCUISensorEntityNameAndIconView scalesLargeContentImage];
-[CCUISensorEntityNameAndIconView largeContentTitle];
-[CCUISensorEntityNameAndIconView _titleLabelForSensorAttributionEntity:maxSize:];

@end

@interface CCUIStatusBar : UIView {
    /* instance variables */
    @"UIStatusBar" _compactTrailingStatusBar;
    @"UIStatusBar" _expandedStatusBar;
    B _needsUpdatedMetrics;
    d _trailingMarginDelta;
    d _verticalBatteryAlignmentDelta;
    B _alignCompactAndExpandedStatusBars;
    @"<CCUIStatusBarDelegate>" _delegate;
    Q _leadingState;
    Q _trailingState;
    d _maxCompactScaleFactor;
    d _verticalSecondaryServiceDelta;
    d _expandedStatusBarTranslation;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _compactEdgeInsets;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _expandedEdgeInsets;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _compactScaleTransform;
}

@property (T@"UIStatusBarStyleRequest",R,C,D,N) compactTrailingStyleRequest;
@property (Td,R,N,V_maxCompactScaleFactor) maxCompactScaleFactor;
@property (Td,R,N,V_verticalSecondaryServiceDelta) verticalSecondaryServiceDelta;
@property (T@"<CCUIStatusBarDelegate>",W,N,V_delegate) delegate;
@property (TQ,N,V_leadingState) leadingState;
@property (TQ,N,V_trailingState) trailingState;
@property (T{UIEdgeInsets=dddd},N,V_compactEdgeInsets) compactEdgeInsets;
@property (T{UIEdgeInsets=dddd},N,V_expandedEdgeInsets) expandedEdgeInsets;
@property (Td,D,N) leadingAlpha;
@property (Td,D,N) compactTrailingAlpha;
@property (Td,D,N) expandedTrailingAlpha;
@property (Td,N,V_expandedStatusBarTranslation) expandedStatusBarTranslation;
@property (TB,N,V_alignCompactAndExpandedStatusBars) alignCompactAndExpandedStatusBars;
@property (Tq,D,N) orientation;
@property (T{CGAffineTransform=dddddd},N,V_compactScaleTransform) compactScaleTransform;

/* class methods */
+[CCUIStatusBar statusBarClass];

/* instance methods */
-[CCUIStatusBar prepareForPresentation];
-[CCUIStatusBar expandedStatusBarTranslation];
-[CCUIStatusBar expandedEdgeInsets];
-[CCUIStatusBar leadingAlpha];
-[CCUIStatusBar setAlignCompactAndExpandedStatusBars:];
-[CCUIStatusBar _updateShadow];
-[CCUIStatusBar setDelegate:];
-[CCUIStatusBar setExpandedEdgeInsets:];
-[CCUIStatusBar setExpandedStatusBarTranslation:];
-[CCUIStatusBar delegate];
-[CCUIStatusBar setOrientation:];
-[CCUIStatusBar setCompactEdgeInsets:];
-[CCUIStatusBar setLeadingState:];
-[CCUIStatusBar orientation];
-[CCUIStatusBar sizeThatFits:];
-[CCUIStatusBar compactScaleTransform];
-[CCUIStatusBar verticalSecondaryServiceDelta];
-[CCUIStatusBar hitTest:withEvent:];
-[CCUIStatusBar setCompactScaleTransform:];
-[CCUIStatusBar maxCompactScaleFactor];
-[CCUIStatusBar leadingState];
-[CCUIStatusBar setExpandedTrailingAlpha:];
-[CCUIStatusBar compactTrailingStyleRequest];
-[CCUIStatusBar intrinsicContentSize];
-[CCUIStatusBar _updateMetricsIfNeeded];
-[CCUIStatusBar layoutSubviews];
-[CCUIStatusBar compactEdgeInsets];
-[CCUIStatusBar setLeadingAlpha:];
-[CCUIStatusBar compactAvoidanceFrame];
-[CCUIStatusBar compactTrailingAlpha];
-[CCUIStatusBar expandedTrailingAlpha];
-[CCUIStatusBar trailingState];
-[CCUIStatusBar _updateCompactTrailingStatusBarStyleRequestAndAvoidanceFrame];
-[CCUIStatusBar alignCompactAndExpandedStatusBars];
-[CCUIStatusBar setCompactTrailingAlpha:];
-[CCUIStatusBar initWithFrame:];
-[CCUIStatusBar controlCenterApplyPrimaryContentShadow];
-[CCUIStatusBar setTrailingState:];

@end

@interface CCUIStatusBarStyleSnapshot : NSObject <NSCopying> {
    /* instance variables */
    B _hidden;
    @"NSString" _hiddenPartIdentifier;
    @"UIStatusBarStyleRequest" _leadingStyleRequest;
    @"UIStatusBarStyleRequest" _trailingStyleRequest;
    @"_UIStatusBarData" _overlayData;
    @"NSDictionary" _actionsByPartIdentifier;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _avoidanceFrame;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _statusBarInsets;
}

@property (TB,R,N,GisHidden,V_hidden) hidden;
@property (T@"NSString",R,C,N,V_hiddenPartIdentifier) hiddenPartIdentifier;
@property (T@"UIStatusBarStyleRequest",R,C,N,V_leadingStyleRequest) leadingStyleRequest;
@property (T@"UIStatusBarStyleRequest",R,C,N,V_trailingStyleRequest) trailingStyleRequest;
@property (T@"_UIStatusBarData",R,C,N,V_overlayData) overlayData;
@property (T@"NSDictionary",R,C,N,V_actionsByPartIdentifier) actionsByPartIdentifier;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_avoidanceFrame) avoidanceFrame;
@property (T{UIEdgeInsets=dddd},R,N,V_statusBarInsets) statusBarInsets;

/* instance methods */
-[CCUIStatusBarStyleSnapshot statusBarInsets];
-[CCUIStatusBarStyleSnapshot overlayData];
-[CCUIStatusBarStyleSnapshot avoidanceFrame];
-[CCUIStatusBarStyleSnapshot isHidden];
-[CCUIStatusBarStyleSnapshot leadingStyleRequest];
-[CCUIStatusBarStyleSnapshot hiddenPartIdentifier];
-[CCUIStatusBarStyleSnapshot initWithHidden:hiddenPartIdentifier:leadingStyleRequest:trailingStyleRequest:overlayData:actionsByPartIdentifier:statusBarInsets:avoidanceFrame:];
-[CCUIStatusBarStyleSnapshot copyWithZone:];
-[CCUIStatusBarStyleSnapshot trailingStyleRequest];
-[CCUIStatusBarStyleSnapshot actionsByPartIdentifier];

@end

@interface CCUIStatusLabel : UILabel {
    /* instance variables */
    @"MTVisualStylingProvider" _visualStylingProvider;
    Q _verticalAlignment;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
}

@property (T{UIEdgeInsets=dddd},N,V_edgeInsets) edgeInsets;
@property (TQ,N,V_verticalAlignment) verticalAlignment;

/* instance methods */
-[CCUIStatusLabel _contentSizeCategoryDidChange];
-[CCUIStatusLabel didMoveToWindow];
-[CCUIStatusLabel edgeInsets];
-[CCUIStatusLabel verticalAlignment];
-[CCUIStatusLabel setVerticalAlignment:];
-[CCUIStatusLabel setEdgeInsets:];
-[CCUIStatusLabel drawTextInRect:];
-[CCUIStatusLabel _updateVisualStyling];
-[CCUIStatusLabel init];

@end

@interface CCUIStatusLabelViewController : UIViewController {
    /* instance variables */
    @"CCUIStatusUpdateQueue" _updateQueue;
    @"NSArray" _statusLabels;
    Q _currentStatusLabelIndex;
    Q _presentationState;
    @"NSTimer" _presentationTimer;
    @"<CCUIStatusLabelViewControllerDelegate>" _delegate;
}

@property (T@"<CCUIStatusLabelViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T{UIEdgeInsets=dddd},D,N) edgeInsets;
@property (TQ,D,N) verticalAlignment;

/* instance methods */
-[CCUIStatusLabelViewController _notifyDelegateDidFinishStatusUpdates];
-[CCUIStatusLabelViewController viewWillLayoutSubviews];
-[CCUIStatusLabelViewController _advancePresentationStateFromReady];
-[CCUIStatusLabelViewController viewDidLoad];
-[CCUIStatusLabelViewController _advancePresentationStateFromFadeIn];
-[CCUIStatusLabelViewController setDelegate:];
-[CCUIStatusLabelViewController delegate];
-[CCUIStatusLabelViewController edgeInsets];
-[CCUIStatusLabelViewController viewWillDisappear:];
-[CCUIStatusLabelViewController initWithNibName:bundle:];
-[CCUIStatusLabelViewController verticalAlignment];
-[CCUIStatusLabelViewController setVerticalAlignment:];
-[CCUIStatusLabelViewController _resetPresentationStateAnimated:];
-[CCUIStatusLabelViewController setEdgeInsets:];
-[CCUIStatusLabelViewController _advancePresentationState];
-[CCUIStatusLabelViewController _advancePresentationStateFromFadeOut];
-[CCUIStatusLabelViewController _notifyDelegateWillBeginStatusUpdates];
-[CCUIStatusLabelViewController viewDidDisappear:];
-[CCUIStatusLabelViewController _canShowWhileLocked];
-[CCUIStatusLabelViewController _fadeInStatusLabel:];
-[CCUIStatusLabelViewController _advancePresentationStateFromPresenting];
-[CCUIStatusLabelViewController _fadeOutStatusLabel:];
-[CCUIStatusLabelViewController enqueueStatusUpdate:forIdentifier:];

@end

@interface CCUIStatusUpdateQueue : NSObject {
    /* instance variables */
    @"NSMutableArray" _queuedIdentifiers;
    @"NSMutableDictionary" _latestUpdateByIdentifier;
}

/* instance methods */
-[CCUIStatusUpdateQueue removeAllStatusUpdates];
-[CCUIStatusUpdateQueue dequeueNextStatusUpdate];
-[CCUIStatusUpdateQueue init];
-[CCUIStatusUpdateQueue enqueueStatusUpdate:forIdentifier:];

@end

@interface _CCUIPositionRememberingSeparator : UIView {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cachedExpandedRect;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_cachedExpandedRect) cachedExpandedRect;

/* instance methods */
-[_CCUIPositionRememberingSeparator cachedExpandedRect];
-[_CCUIPositionRememberingSeparator setCachedExpandedRect:];

@end

@interface NSValue (CCUILayout)

/* class methods */
+[NSValue  ccui_valueWithLayoutPoint:];
+[NSValue  ccui_valueWithLayoutRect:];
+[NSValue  ccui_valueWithLayoutSize:];

/* instance methods */
-[NSValue  ccui_pointValue];
-[NSValue  ccui_rectValue];
-[NSValue  ccui_sizeValue];

@end

@interface UIScrollView (ControlCenterUI)

/* instance methods */
-[UIScrollView  ccui_relativeContentOffset];
-[UIScrollView  ccui_setContentInsetPreservingOffset:];
-[UIScrollView  ccui_setRelativeContentOffset:];

@end

@interface UIView (ControlCenterUI)

/* instance methods */
-[UIView  ccui_setFramePreservingTransform:];

@end

@interface NSBundle (ControlCenterUIPrototyping)

/* instance methods */
-[NSBundle  ccui_prototypeModuleSize];

@end

@interface UIViewController (SafeAppearancePropagation)

/* instance methods */
-[UIViewController  ccui_shouldPropagateAppearanceCalls];
-[UIViewController  _ccui_childViewControllersForAppearancePropagation];
-[UIViewController  ccui_safelyBeginAppearanceTransition:animated:];
-[UIViewController  ccui_safelyBeginAppearanceTransitionForChildViewControllers:animated:];
-[UIViewController  ccui_safelyEndAppearanceTransition];
-[UIViewController  ccui_safelyEndAppearanceTransitionForChildViewControllers];

@end

