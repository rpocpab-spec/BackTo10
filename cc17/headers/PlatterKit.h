@protocol BSUIDateLabelDelegate <NSObject>

@required

/* required instance methods */
-[BSUIDateLabelDelegate dateLabelDidChange:];

@optional

@end

@protocol MTMaterialGrouping <NSObject>

@required

@property (T@"NSString",C,N) materialGroupNameBase;

/* required instance methods */
-[MTMaterialGrouping materialGroupNameBase];
-[MTMaterialGrouping setMaterialGroupNameBase:];

@optional

@end

@protocol MTVisualStylingProviderObservingPrivate <NSObject>

@required

/* required instance methods */
-[MTVisualStylingProviderObservingPrivate providedStylesDidChangeForProvider:];

@optional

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

@protocol PLClickPresentationInteractionPresentable <NSObject>

@required

@property (T@"<PLClickPresentationInteractionPresenting>",W,N) presenter;
@property (T@"UIView",?,R,N) viewWithContent;
@property (T@"UIView",?,R,N) viewForTouchContinuation;

/* required instance methods */
-[PLClickPresentationInteractionPresentable setPresenter:];
-[PLClickPresentationInteractionPresentable presenter];

@optional

/* optional instance methods */
-[PLClickPresentationInteractionPresentable viewForTouchContinuation];
-[PLClickPresentationInteractionPresentable viewWithContent];

@end

@protocol PLClickPresentationInteractionPresenting <NSObject>

@required

@property (T@"PLClickPresentationInteractionManager",R,N) clickPresentationInteractionManager;
@property (T@"UIView",R,N) viewForPreview;
@property (TB,?,N,GisHighlighted) highlighted;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},?,R,N) initialPresentedFrameOfViewForPreview;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},?,R,N) finalPresentedFrameOfViewForPreview;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},?,R,N) finalDismissedFrameOfViewForPreview;

/* required instance methods */
-[PLClickPresentationInteractionPresenting viewForPreview];
-[PLClickPresentationInteractionPresenting clickPresentationInteractionManager];

@optional

/* optional instance methods */
-[PLClickPresentationInteractionPresenting isHighlighted];
-[PLClickPresentationInteractionPresenting setHighlighted:];
-[PLClickPresentationInteractionPresenting finalDismissedFrameOfViewForPreview];
-[PLClickPresentationInteractionPresenting finalPresentedFrameOfViewForPreview];
-[PLClickPresentationInteractionPresenting initialPresentedFrameOfViewForPreview];

@end

@protocol PLContentSizeCategoryAdjusting <UIContentSizeCategoryAdjusting>

@required

@property (T@"NSString",?,C,N) preferredContentSizeCategory;

/* required instance methods */
-[PLContentSizeCategoryAdjusting adjustForContentSizeCategoryChange];

@optional

/* optional instance methods */
-[PLContentSizeCategoryAdjusting setPreferredContentSizeCategory:];
-[PLContentSizeCategoryAdjusting preferredContentSizeCategory];

@end

@protocol PLContentSizeManaging <NSObject>

@required

/* required instance methods */
-[PLContentSizeManaging sizeThatFitsContentWithSize:];
-[PLContentSizeManaging contentSizeForSize:];

@optional

@end

@protocol PLExpandedPlatter <PLPlatter>

@required

@property (T@"UIScrollView",R,N) scrollView;
@property (T{CGSize=dd},N) customContentSize;
@property (T@"NSArray",&,N) interfaceActions;
@property (TB,N,GisActionsHidden) actionsHidden;
@property (T@"UIControl",R,N) dismissControl;
@property (T{UIEdgeInsets=dddd},R,N) dismissControlInsets;
@property (Tq,N) dismissControlPosition;
@property (Td,N) contentBottomInset;
@property (TB,N) clipsVisibleContentToBounds;
@property (TB,N,GisDismissControlEnabled) dismissControlEnabled;
@property (TB,N,GisHeaderEnabled) headerEnabled;

/* required instance methods */
-[PLExpandedPlatter interfaceActions];
-[PLExpandedPlatter scrollView];
-[PLExpandedPlatter contentBottomInset];
-[PLExpandedPlatter setInterfaceActions:];
-[PLExpandedPlatter isActionsHidden];
-[PLExpandedPlatter setClipsVisibleContentToBounds:];
-[PLExpandedPlatter isHeaderEnabled];
-[PLExpandedPlatter scrollViewFrame];
-[PLExpandedPlatter actionsSizeThatFits:];
-[PLExpandedPlatter clipsVisibleContentToBounds];
-[PLExpandedPlatter contentSizeExcludingActions];
-[PLExpandedPlatter customContentSize];
-[PLExpandedPlatter dismissControl];
-[PLExpandedPlatter dismissControlInsets];
-[PLExpandedPlatter dismissControlPosition];
-[PLExpandedPlatter frameForPlatterFrame:];
-[PLExpandedPlatter isDismissControlEnabled];
-[PLExpandedPlatter minimumScrollViewContentInsets];
-[PLExpandedPlatter platterFrameForFrame:];
-[PLExpandedPlatter setActionsHidden:];
-[PLExpandedPlatter setContentBottomInset:];
-[PLExpandedPlatter setCustomContentSize:];
-[PLExpandedPlatter setDismissControlEnabled:];
-[PLExpandedPlatter setDismissControlPosition:];
-[PLExpandedPlatter setHeaderEnabled:];
-[PLExpandedPlatter sizeExcludingActions];

@optional

@end

@protocol PLExpandedPlatterPresentationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PLExpandedPlatterPresentationControllerDelegate expandedPlatterPresentationController:keyboardAssertionForGestureWindow:];
-[PLExpandedPlatterPresentationControllerDelegate expandedPlatterPresentationControllerShouldAllowKeyboardOnAppearance:];
-[PLExpandedPlatterPresentationControllerDelegate hideHomeAffordanceAnimationSettingsForExpandedPlatterPresentationController:];
-[PLExpandedPlatterPresentationControllerDelegate settleHomeAffordanceAnimationBehaviorDescriptionForExpandedPlatterPresentationController:];
-[PLExpandedPlatterPresentationControllerDelegate unhideHomeAffordanceAnimationSettingsForExpandedPlatterPresentationController:];

@end

@protocol PLPill <NSObject>

@required

@property (T@"UIView",R,N) leadingAccessoryView;
@property (T@"UIView",R,N) trailingAccessoryView;
@property (T@"NSArray",C,N) centerContentItems;
@property (T@"PLPillContentItem",C,N) referenceContentItemForIntrinsicContentSize;

/* required instance methods */
-[PLPill leadingAccessoryView];
-[PLPill trailingAccessoryView];
-[PLPill setCenterContentItems:animated:];
-[PLPill centerContentItems];
-[PLPill setCenterContentItems:];
-[PLPill referenceContentItemForIntrinsicContentSize];
-[PLPill setReferenceContentItemForIntrinsicContentSize:];
-[PLPill sizeThatFitsContentItem:];

@optional

@end

@protocol PLPillPrivate <PLPill>

@required

/* required instance methods */
-[PLPillPrivate updateCenterContentItem:withContentItem:];

@optional

@end

@protocol PLPlatter <PLContentSizeManaging>

@required

@property (T@"UIView",R,N) customContentView;
@property (TB,N) hasShadow;
@property (TB,N,GisBackgroundBlurred) backgroundBlurred;

/* required instance methods */
-[PLPlatter customContentView];
-[PLPlatter isBackgroundBlurred];
-[PLPlatter setHasShadow:];
-[PLPlatter setBackgroundBlurred:];
-[PLPlatter hasShadow];

@optional

@end

@protocol PLPlatterInternal <PLPlatter>

@required

@optional

@end

@protocol PLTitled <NSObject, PLContentSizeCategoryAdjusting>

@required

@property (T@"NSArray",C,N) icons;
@property (T@"NSString",C,N) title;
@property (T@"NSDate",C,N) date;
@property (TB,N,GisDateAllDay) dateAllDay;
@property (T@"NSTimeZone",C,N) timeZone;
@property (Tq,N) dateFormatStyle;
@property (T@"NSArray",R,N) iconButtons;
@property (T@"UIButton",R,N) utilityButton;

/* required instance methods */
-[PLTitled setTitle:];
-[PLTitled timeZone];
-[PLTitled date];
-[PLTitled title];
-[PLTitled setTimeZone:];
-[PLTitled isDateAllDay];
-[PLTitled dateFormatStyle];
-[PLTitled setDateAllDay:];
-[PLTitled setDateFormatStyle:];
-[PLTitled setIcons:];
-[PLTitled setDate:];
-[PLTitled icons];
-[PLTitled iconButtons];
-[PLTitled utilityButton];

@optional

@end

@protocol PLViewControllerAnimatorObserving <NSObject>

@required

@optional

/* optional instance methods */
-[PLViewControllerAnimatorObserving viewControllerAnimator:willBeginDismissalAnimationWithTransitionContext:];
-[PLViewControllerAnimatorObserving viewControllerAnimator:willBeginPresentationAnimationWithTransitionContext:];

@end

@protocol UIContentSizeCategoryAdjusting <NSObject>

@required

@property (TB,N) adjustsFontForContentSizeCategory;

/* required instance methods */
-[UIContentSizeCategoryAdjusting adjustsFontForContentSizeCategory];
-[UIContentSizeCategoryAdjusting setAdjustsFontForContentSizeCategory:];

@optional

@end

@protocol UIContextMenuInteractionDelegate <NSObject>

@required

/* required instance methods */
-[UIContextMenuInteractionDelegate contextMenuInteraction:configurationForMenuAtLocation:];

@optional

/* optional instance methods */
-[UIContextMenuInteractionDelegate contextMenuInteraction:previewForDismissingMenuWithConfiguration:];
-[UIContextMenuInteractionDelegate contextMenuInteraction:previewForHighlightingMenuWithConfiguration:];
-[UIContextMenuInteractionDelegate contextMenuInteraction:willPerformPreviewActionForMenuWithConfiguration:animator:];
-[UIContextMenuInteractionDelegate contextMenuInteraction:configuration:dismissalPreviewForItemWithIdentifier:];
-[UIContextMenuInteractionDelegate contextMenuInteraction:configuration:highlightPreviewForItemWithIdentifier:];
-[UIContextMenuInteractionDelegate contextMenuInteraction:willEndForConfiguration:animator:];
-[UIContextMenuInteractionDelegate contextMenuInteraction:willDisplayMenuForConfiguration:animator:];

@end

@protocol UIContextMenuInteractionDelegate_Private <UIContextMenuInteractionDelegate>

@required

@optional

/* optional instance methods */
-[UIContextMenuInteractionDelegate_Private _contextMenuInteraction:styleForMenuWithConfiguration:];
-[UIContextMenuInteractionDelegate_Private _contextMenuInteraction:accessoriesForMenuWithConfiguration:];
-[UIContextMenuInteractionDelegate_Private _contextMenuInteraction:shouldBeDelayedByGestureRecognizer:];
-[UIContextMenuInteractionDelegate_Private contextMenuInteraction:willCommitWithAnimator:];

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

@protocol UIInteraction <NSObject>

@required

@property (T@"UIView",R,W,N) view;

/* required instance methods */
-[UIInteraction view];
-[UIInteraction didMoveToView:];
-[UIInteraction willMoveToView:];

@optional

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

@interface PLActionButtonsPresentingView : UIView {
    /* instance variables */
    B _defaultActionTriggered;
    @"PLPlatterActionButtonsView" _actionButtonsView;
    Q _interfaceEdge;
    Q _layoutLocation;
}

@property (T@"PLPlatterActionButtonsView",&,N,V_actionButtonsView) actionButtonsView;
@property (TQ,N,V_interfaceEdge) interfaceEdge;
@property (TQ,N,V_layoutLocation) layoutLocation;
@property (TB,N,V_defaultActionTriggered) defaultActionTriggered;

/* instance methods */
-[PLActionButtonsPresentingView actionButtonsView];
-[PLActionButtonsPresentingView defaultActionTriggered];
-[PLActionButtonsPresentingView initWithActionButtonsView:interfaceEdge:layoutLocation:];
-[PLActionButtonsPresentingView interfaceEdge];
-[PLActionButtonsPresentingView layoutLocation];
-[PLActionButtonsPresentingView setActionButtonsView:];
-[PLActionButtonsPresentingView setDefaultActionTriggered:];
-[PLActionButtonsPresentingView setInterfaceEdge:];
-[PLActionButtonsPresentingView setLayoutLocation:];

@end

@interface PLClickPresentationDismissalTransition : PLClickPresentationTransition {
    /* instance variables */
    @"PLClickPresentationPresentationTransition" _presentationTransition;
}

@property (T@"PLClickPresentationPresentationTransition",W,N,V_presentationTransition) presentationTransition;

/* instance methods */
-[PLClickPresentationDismissalTransition presentationTransition];
-[PLClickPresentationDismissalTransition setPresentationTransition:];
-[PLClickPresentationDismissalTransition _configureTransitionContextWithFromView:toView:containerView:];
-[PLClickPresentationDismissalTransition _newAnimator];
-[PLClickPresentationDismissalTransition initWithTransitionDelegate:presentingViewController:presentedViewController:completion:];
-[PLClickPresentationDismissalTransition updateBackgroundViewForTransition];

@end

@interface PLClickPresentationInteractionManager : NSObject <UIGestureRecognizerDelegate, _UIClickPresentationInteractionDelegate> {
    /* instance variables */
    B _didPresent;
    @"UIViewController<PLClickPresentationInteractionPresenting>" _presentingViewController;
    @"_UIClickPresentationInteraction" _clickPresentationInteraction;
    @"_UIClickPresentation" _clickPresentation;
    @? _presentationCompletion;
    @? _dismissalCompletion;
    {?="delegateImplementsContainerView"b1"delegateImplementsTransitioningDelegate"b1"delegateImplementsShouldBeginInteraction"b1"delegateImplementsShouldFinishInteraction"b1"delegateImplementsWillBeginUserInteraction"b1"delegateImplementsDidEndUserInteraction"b1"delegateImplementsWillDismissPresentedContent"b1"delegateImplementsDeclinedDismissingPresentedContent"b1"delegateImplementsShouldAllowLongPressGesture"b1"delegateShouldFinishInteraction"b1} _clickPresentationInteractionManagerDelegateFlags;
    B _didInteractionInitiateWithHint;
    B _willPresent;
    @"<PLClickPresentationInteractionManagerDelegate>" _delegate;
    @"UIViewController<PLClickPresentationInteractionPresentable>" _presentedViewController;
}

@property (TB,N,G_willPresent,S_setWillPresent:,V_willPresent) willPresent;
@property (TB,N,S_setDidInteractionInitiateWithHint:,V_didInteractionInitiateWithHint) didInteractionInitiateWithHint;
@property (T@"<PLClickPresentationInteractionManagerDelegate>",W,N,V_delegate) delegate;
@property (T@"UIViewController<PLClickPresentationInteractionPresentable>",R,W,N,V_presentedViewController) presentedViewController;
@property (TB,R,N,GhasCommittedToPresentation) committedToPresentation;
@property (T@"UIGestureRecognizer",R,N) gestureRecognizerForExclusionRelationship;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[PLClickPresentationInteractionManager initialize];

/* instance methods */
-[PLClickPresentationInteractionManager initWithPresentingViewController:delegate:];
-[PLClickPresentationInteractionManager initWithPresentingViewController:];
-[PLClickPresentationInteractionManager setDelegate:];
-[PLClickPresentationInteractionManager clickPresentationInteraction:previewForHighlightingAtLocation:];
-[PLClickPresentationInteractionManager delegate];
-[PLClickPresentationInteractionManager _willPresent];
-[PLClickPresentationInteractionManager clickPresentationInteraction:presentationForPresentingViewController:];
-[PLClickPresentationInteractionManager clickPresentationInteractionShouldBegin:];
-[PLClickPresentationInteractionManager _presentedViewController];
-[PLClickPresentationInteractionManager _setPresentingViewControllerHighlighted:animated:];
-[PLClickPresentationInteractionManager activationStyleForClickPresentationInteraction:];
-[PLClickPresentationInteractionManager clickPresentationInteractionEnded:wasCancelled:];
-[PLClickPresentationInteractionManager clickPresentationInteractionShouldPresent:];
-[PLClickPresentationInteractionManager gestureRecognizerForExclusionRelationship];
-[PLClickPresentationInteractionManager presentedViewController];
-[PLClickPresentationInteractionManager dismissIfPossible:];
-[PLClickPresentationInteractionManager hasCommittedToPresentation];
-[PLClickPresentationInteractionManager presentIfPossible:];
-[PLClickPresentationInteractionManager _clickInteractionDidEnd];
-[PLClickPresentationInteractionManager _clickPresentationTransitionDidDismiss:];
-[PLClickPresentationInteractionManager _clickPresentationTransitionDidPresent:];
-[PLClickPresentationInteractionManager _delegateContainerView];
-[PLClickPresentationInteractionManager _delegateDeclinedDismissingPresentedContentWithTrigger:];
-[PLClickPresentationInteractionManager _delegateDidEndUserInteraction];
-[PLClickPresentationInteractionManager _delegatePresentedViewController];
-[PLClickPresentationInteractionManager _delegateShouldAllowLongPressGesture];
-[PLClickPresentationInteractionManager _delegateShouldBeginInteractionWithTouchAtLocation:];
-[PLClickPresentationInteractionManager _delegateShouldFinishInteractionThatReachedForceThreshold:withCompletionBlock:];
-[PLClickPresentationInteractionManager _delegateTransitioningDelegate];
-[PLClickPresentationInteractionManager _delegateWillBeginUserInteraction];
-[PLClickPresentationInteractionManager _delegateWillDismissPresentedContentWithTrigger:];
-[PLClickPresentationInteractionManager _dismissIfPossibleWithTrigger:];
-[PLClickPresentationInteractionManager _setDidInteractionInitiateWithHint:];
-[PLClickPresentationInteractionManager _setWillPresent:];
-[PLClickPresentationInteractionManager didInteractionInitiateWithHint];
-[PLClickPresentationInteractionManager resetForInitialInteraction];

@end

@interface PLClickPresentationPresentationTransition : PLClickPresentationTransition

@property (T{CGAffineTransform=dddddd},R,N) targetTransform;

/* instance methods */
-[PLClickPresentationPresentationTransition targetTransform];
-[PLClickPresentationPresentationTransition _configureTransitionContextWithFromView:toView:containerView:];
-[PLClickPresentationPresentationTransition _newAnimator];
-[PLClickPresentationPresentationTransition initWithTransitionDelegate:presentingViewController:presentedViewController:completion:];
-[PLClickPresentationPresentationTransition updateBackgroundViewForTransition];

@end

@interface PLClickPresentationTransition : NSObject <_UIClickPresentationTransition> {
    /* instance variables */
    @"<UIViewControllerTransitioningDelegate>" _transitionDelegate;
    @"_PLViewControllerOneToOneTransitionContext" _transitionContext;
    @"PLViewControllerAnimator" _animator;
    @? _completion;
    B _propagatesPresentingViewTransform;
    @"MTMaterialView" _backgroundView;
}

@property (T@"MTMaterialView",W,N,V_backgroundView) backgroundView;
@property (TB,N,V_propagatesPresentingViewTransform) propagatesPresentingViewTransform;
@property (T@"UITargetedPreview",?,C,N) sourcePreview;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[PLClickPresentationTransition setBackgroundView:];
-[PLClickPresentationTransition _animator];
-[PLClickPresentationTransition backgroundView];
-[PLClickPresentationTransition customAnimator];
-[PLClickPresentationTransition performTransitionFromView:toView:containerView:];
-[PLClickPresentationTransition prepareTransitionFromView:toView:containerView:];
-[PLClickPresentationTransition transitionDidEnd:];
-[PLClickPresentationTransition _configureTransitionContextWithFromView:toView:containerView:];
-[PLClickPresentationTransition _newAnimator];
-[PLClickPresentationTransition initWithTransitionDelegate:presentingViewController:presentedViewController:completion:];
-[PLClickPresentationTransition propagatesPresentingViewTransform];
-[PLClickPresentationTransition setPropagatesPresentingViewTransform:];
-[PLClickPresentationTransition updateBackgroundViewForTransition];

@end

@interface PLContextMenuInteraction : UIContextMenuInteraction

/* instance methods */
-[PLContextMenuInteraction menuAppearance];

@end

@interface PLExpandedPlatterHeaderContentView : PLPlatterHeaderContentView

/* instance methods */
-[PLExpandedPlatterHeaderContentView _dynamicUserInterfaceTraitDidChange];
-[PLExpandedPlatterHeaderContentView _configureDateLabel];
-[PLExpandedPlatterHeaderContentView setDateAllDay:];
-[PLExpandedPlatterHeaderContentView sizeThatFits:];
-[PLExpandedPlatterHeaderContentView setDateFormatStyle:];
-[PLExpandedPlatterHeaderContentView setDate:];
-[PLExpandedPlatterHeaderContentView _configureIconButton:withIcon:];
-[PLExpandedPlatterHeaderContentView _configureUtilityButton];
-[PLExpandedPlatterHeaderContentView _ellipsisHighlightedBackgroundImage];
-[PLExpandedPlatterHeaderContentView _headerHeightForWidth:];
-[PLExpandedPlatterHeaderContentView _iconDimension];
-[PLExpandedPlatterHeaderContentView _iconLeadingPadding];
-[PLExpandedPlatterHeaderContentView _iconTrailingPadding];
-[PLExpandedPlatterHeaderContentView _largeTextLabelBaselineOffsetFromBottom];
-[PLExpandedPlatterHeaderContentView _largeTextTitleLabelBaselineOffset];
-[PLExpandedPlatterHeaderContentView _layoutDateLabelWithScale:];
-[PLExpandedPlatterHeaderContentView _layoutTitleLabelWithScale:];
-[PLExpandedPlatterHeaderContentView _layoutUtilityButtonWithScale:];
-[PLExpandedPlatterHeaderContentView _newIconButton];
-[PLExpandedPlatterHeaderContentView _titleFirstLineCenterY];
-[PLExpandedPlatterHeaderContentView _titleLabelBoundsForSize:];
-[PLExpandedPlatterHeaderContentView _updateStylingForTitleLabel:];
-[PLExpandedPlatterHeaderContentView _updateUtilityButtonFont];
-[PLExpandedPlatterHeaderContentView _updateUtilityButtonVibrantStyling];

@end

@interface PLExpandedPlatterInteractionManager : NSObject <UIContextMenuInteractionDelegate_Private> {
    /* instance variables */
    @"UIContextMenuInteraction" _contextMenuInteraction;
    @? _cachedCompletion;
    {?="delegateImplementsIdentifier"b1"delegateImplementsContentViewController"b1"delegateImplementsMenu"b1"delegateImplementsShouldBeginInteraction"b1"delegateImplementsWillPresentContent"b1"delegateImplementsShouldCommitInteraction"b1"delegateImplementsShouldAllowInitialSwipeToDismiss"b1"delegateImplementsWillDismissContent"b1"delegateImplementsShouldAllowLongPressGesture"b1} _expandedPlatterInteractionManagerDelegateFlags;
    B _initialPanOccurred;
    @"UIViewController<PLExpandedPlatterInteractionHosting>" _presentingViewController;
    @"<PLExpandedPlatterInteractionManagerDelegate>" _delegate;
}

@property (T@"UIViewController<PLExpandedPlatterInteractionHosting>",R,W,N,V_presentingViewController) presentingViewController;
@property (T@"<PLExpandedPlatterInteractionManagerDelegate>",R,W,N,V_delegate) delegate;
@property (TB,R,N,GreachedForceThreshold) reachedForceThreshold;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[PLExpandedPlatterInteractionManager initialize];

/* instance methods */
-[PLExpandedPlatterInteractionManager _contextMenuInteraction:styleForMenuWithConfiguration:];
-[PLExpandedPlatterInteractionManager contextMenuInteraction:configurationForMenuAtLocation:];
-[PLExpandedPlatterInteractionManager initWithPresentingViewController:delegate:];
-[PLExpandedPlatterInteractionManager dismiss];
-[PLExpandedPlatterInteractionManager _identifier];
-[PLExpandedPlatterInteractionManager presentingViewController];
-[PLExpandedPlatterInteractionManager _contextMenuConfigurationIdentifier];
-[PLExpandedPlatterInteractionManager contextMenuInteraction:configuration:highlightPreviewForItemWithIdentifier:];
-[PLExpandedPlatterInteractionManager contextMenuInteraction:willEndForConfiguration:animator:];
-[PLExpandedPlatterInteractionManager delegate];
-[PLExpandedPlatterInteractionManager contextMenuInteraction:willDisplayMenuForConfiguration:animator:];
-[PLExpandedPlatterInteractionManager _contextMenuInteraction:shouldPresentWithCompletion:];
-[PLExpandedPlatterInteractionManager _setPresentingViewControllerHighlighted:animated:];
-[PLExpandedPlatterInteractionManager updateVisibleMenuWithBlock:];
-[PLExpandedPlatterInteractionManager _contextMenuInteractionShouldAllowSwipeToDismiss:];
-[PLExpandedPlatterInteractionManager _activationMethodForContextMenuInteraction:];
-[PLExpandedPlatterInteractionManager presentAtLocation:completion:];
-[PLExpandedPlatterInteractionManager reachedForceThreshold];

@end

@interface PLExpandedPlatterPresentationController : UIPresentationController <PLViewControllerAnimatorObserving> {
    /* instance variables */
    @"UIView" _sourceView;
    @"UIView<PLExpandedPlatter>" _presentedExpandedPlatter;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _sourceViewInitialPresentationFrame;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _sourceViewFinalPresentationFrame;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _sourceViewFinalDismissalFrame;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _sourceViewInitialTransform;
    @"<UIViewControllerTransitionCoordinator>" _activeTransitionCoordinator;
    @"UIView" _dismissLabelContainerView;
    @"UILabel" _dismissLabel;
    @"_UIStatesFeedbackGenerator" _dismissFeedbackBehavior;
    @"UINotificationFeedbackGenerator" _homeAffordanceFeedbackGenerator;
    B _didPlayDismissHaptic;
    {CGSize="width"d"height"d} _childPreferredContentSize;
    @"MTLumaDodgePillView" _homeAffordanceView;
    B _listenToKeyboardEvents;
    {?="didPerformPresentedExpandedPlatterCheck"b1"didSetSourceViewInitialPresentationFrame"b1"didSetSourceViewFinalPresentationFrame"b1"didSetSourceViewFinalDismissalFrame"b1} _expandedPlatterPresentationControllerHelperFlags;
    B _homeAffordanceVisible;
    @"<PLExpandedPlatterPresentationControllerDelegate>" _presentationControllerDelegate;
    @"UIPanGestureRecognizer" _homeAffordancePanGesture;
    d _additionalHomeAffordanceSpacing;
    @"<PLKeyboardHomeAffordanceAssertion>" _keyboardHomeAffordance;
    {CGPoint="x"d"y"d} _additionalContentTranslation;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _keyboardFrame;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,G_keyboardFrame,S_setKeyboardFrame:,V_keyboardFrame) keyboardFrame;
@property (T@"<PLKeyboardHomeAffordanceAssertion>",&,N,G_keyboardHomeAffordance,S_setKeyboardHomeAffordance:,V_keyboardHomeAffordance) keyboardHomeAffordance;
@property (T@"<PLExpandedPlatterPresentationControllerDelegate>",W,N,V_presentationControllerDelegate) presentationControllerDelegate;
@property (TB,N,GisHomeAffordanceVisible,V_homeAffordanceVisible) homeAffordanceVisible;
@property (T@"UIPanGestureRecognizer",&,N,V_homeAffordancePanGesture) homeAffordancePanGesture;
@property (Td,N,V_additionalHomeAffordanceSpacing) additionalHomeAffordanceSpacing;
@property (T{CGPoint=dd},N,V_additionalContentTranslation) additionalContentTranslation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[PLExpandedPlatterPresentationController useableContainerViewBoundsForExpandedPlatter:inContainerViewWithBounds:];
+[PLExpandedPlatterPresentationController _sizeOfExpandedPlatter:withPreferredContentSize:inContainerViewWithBounds:];
+[PLExpandedPlatterPresentationController _sizeOfViewWithPreferredContentSize:inUseableContainerViewBounds:];

/* instance methods */
-[PLExpandedPlatterPresentationController keyboardWillHide:];
-[PLExpandedPlatterPresentationController frameOfPresentedViewInContainerView];
-[PLExpandedPlatterPresentationController preferredContentSizeDidChangeForChildContentContainer:];
-[PLExpandedPlatterPresentationController _shouldDisableInteractionDuringTransitions];
-[PLExpandedPlatterPresentationController containerViewWillLayoutSubviews];
-[PLExpandedPlatterPresentationController _setKeyboardHomeAffordanceVisible:];
-[PLExpandedPlatterPresentationController keyboardWillShow:];
-[PLExpandedPlatterPresentationController presentationTransitionWillBegin];
-[PLExpandedPlatterPresentationController setHomeAffordanceVisible:];
-[PLExpandedPlatterPresentationController _keyboardFrame];
-[PLExpandedPlatterPresentationController viewWillTransitionToSize:withTransitionCoordinator:];
-[PLExpandedPlatterPresentationController dismissalTransitionWillBegin];
-[PLExpandedPlatterPresentationController _setKeyboardFrame:];
-[PLExpandedPlatterPresentationController homeAffordancePanGesture];
-[PLExpandedPlatterPresentationController isHomeAffordanceVisible];
-[PLExpandedPlatterPresentationController setHomeAffordancePanGesture:];
-[PLExpandedPlatterPresentationController _shouldMakePresentedViewControllerFirstResponder];
-[PLExpandedPlatterPresentationController _handleBackgroundTap:];
-[PLExpandedPlatterPresentationController _clickPresentationInteractionManager];
-[PLExpandedPlatterPresentationController initWithPresentedViewController:presentingViewController:sourceViewController:sourceView:];
-[PLExpandedPlatterPresentationController presentationControllerDelegate];
-[PLExpandedPlatterPresentationController viewControllerAnimator:willBeginDismissalAnimationWithTransitionContext:];
-[PLExpandedPlatterPresentationController viewControllerAnimator:willBeginPresentationAnimationWithTransitionContext:];
-[PLExpandedPlatterPresentationController _setLocalHomeAffordanceVisible:];
-[PLExpandedPlatterPresentationController additionalHomeAffordanceSpacing];
-[PLExpandedPlatterPresentationController _actuateFeedbackForDismissalIfNecessary];
-[PLExpandedPlatterPresentationController _actuateFeedbackForDismissalInvalidationIfNecessary];
-[PLExpandedPlatterPresentationController _configureDismissFeedbackIfNecessary];
-[PLExpandedPlatterPresentationController _configureDismissLabelIfNecessary];
-[PLExpandedPlatterPresentationController _contentInsetWithPresentedFrame:inContainerViewWithBounds:];
-[PLExpandedPlatterPresentationController _contentOffsetForPresentedExpandedPlatterView:];
-[PLExpandedPlatterPresentationController _dismissExpandedPlatterWithTrigger:];
-[PLExpandedPlatterPresentationController _dismissLabelContainerViewFrameForPresentedViewFrame:];
-[PLExpandedPlatterPresentationController _fireHomeGesture];
-[PLExpandedPlatterPresentationController _frameOfPresentedViewInContainerViewWithBounds:];
-[PLExpandedPlatterPresentationController _handleHomeAffordancePan:];
-[PLExpandedPlatterPresentationController _isKeyboardHomeAffordanceVisible];
-[PLExpandedPlatterPresentationController _isLocalHomeAffordanceVisible];
-[PLExpandedPlatterPresentationController _keyboardHomeAffordance];
-[PLExpandedPlatterPresentationController _popDismissLabel];
-[PLExpandedPlatterPresentationController _presentedExpandedPlatter];
-[PLExpandedPlatterPresentationController _setHomeAffordanceVisible:];
-[PLExpandedPlatterPresentationController _setKeyboardHomeAffordance:];
-[PLExpandedPlatterPresentationController _settleHomeAffordance];
-[PLExpandedPlatterPresentationController _sourceViewFinalDismissalFrame];
-[PLExpandedPlatterPresentationController _sourceViewFinalPresentationFrame];
-[PLExpandedPlatterPresentationController _sourceViewInitialPresentationFrame];
-[PLExpandedPlatterPresentationController additionalContentTranslation];
-[PLExpandedPlatterPresentationController completeDismissal];
-[PLExpandedPlatterPresentationController finalDismissalFrameOfPresentingViewInContainerView];
-[PLExpandedPlatterPresentationController finalPresentationFrameOfPresentingViewInContainerView];
-[PLExpandedPlatterPresentationController hintDismissalWithCommitProgress:overallProgress:];
-[PLExpandedPlatterPresentationController initialFrameOfPresentedViewInContainerView];
-[PLExpandedPlatterPresentationController initialPresentationFrameOfPresentingViewInContainerView];
-[PLExpandedPlatterPresentationController setAdditionalContentTranslation:];
-[PLExpandedPlatterPresentationController setAdditionalHomeAffordanceSpacing:];
-[PLExpandedPlatterPresentationController setPresentationControllerDelegate:];

@end

@interface PLExpandedPlatterPresentationView : UIView <UIScrollViewDelegate, PLContentSizeManaging> {
    /* instance variables */
    @"UIView<PLExpandedPlatter><PLContentSizeCategoryAdjusting>" _expandedPlatterView;
    @"UIScrollView" _scrollView;
    @"UIViewController<PLClickPresentationInteractionPresentable>" _presentableViewController;
    @"<PLExpandedPlatterPresentationViewDelegate>" _delegate;
}

@property (T@"UIView<PLExpandedPlatter><PLContentSizeCategoryAdjusting>",R,N,V_expandedPlatterView) expandedPlatterView;
@property (T@"UIScrollView",R,N,V_scrollView) scrollView;
@property (T@"UIViewController<PLClickPresentationInteractionPresentable>",W,N,V_presentableViewController) presentableViewController;
@property (T@"<PLExpandedPlatterPresentationViewDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[PLExpandedPlatterPresentationView sizeThatFitsContentWithSize:];
-[PLExpandedPlatterPresentationView contentSizeForSize:];
-[PLExpandedPlatterPresentationView scrollViewDidScroll:];
-[PLExpandedPlatterPresentationView setDelegate:];
-[PLExpandedPlatterPresentationView delegate];
-[PLExpandedPlatterPresentationView forwardInvocation:];
-[PLExpandedPlatterPresentationView sizeThatFits:];
-[PLExpandedPlatterPresentationView respondsToSelector:];
-[PLExpandedPlatterPresentationView hitTest:withEvent:];
-[PLExpandedPlatterPresentationView scrollView];
-[PLExpandedPlatterPresentationView layoutSubviews];
-[PLExpandedPlatterPresentationView scrollViewDidEndDragging:willDecelerate:];
-[PLExpandedPlatterPresentationView initWithFrame:];
-[PLExpandedPlatterPresentationView _handleDismissButton:];
-[PLExpandedPlatterPresentationView setPresentableViewController:];
-[PLExpandedPlatterPresentationView _configureScrollViewIfNecessary];
-[PLExpandedPlatterPresentationView _configureExpandedPlatterViewIfNecessary];
-[PLExpandedPlatterPresentationView _dismissExpandedPlatterWithTrigger:];
-[PLExpandedPlatterPresentationView _translationWithVelocity:acceleration:];
-[PLExpandedPlatterPresentationView expandedPlatterView];
-[PLExpandedPlatterPresentationView presentableViewController];

@end

@interface PLExpandedPlatterTransitioningDelegate : NSObject <UIViewControllerTransitioningDelegate> {
    /* instance variables */
    @"UIPresentationController" _presentationController;
}

@property (T@"UIPresentationController",&,N,G_presentationController,S_setPresentationController:,V_presentationController) presentationController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[PLExpandedPlatterTransitioningDelegate animationControllerForPresentedController:presentingController:sourceController:];
-[PLExpandedPlatterTransitioningDelegate animationControllerForDismissedController:];
-[PLExpandedPlatterTransitioningDelegate presentationControllerForPresentedViewController:presentingViewController:sourceViewController:];
-[PLExpandedPlatterTransitioningDelegate _presentationController];
-[PLExpandedPlatterTransitioningDelegate _setPresentationController:];
-[PLExpandedPlatterTransitioningDelegate viewControllerAnimator:willBeginDismissalAnimationWithTransitionContext:];
-[PLExpandedPlatterTransitioningDelegate viewControllerAnimator:willBeginPresentationAnimationWithTransitionContext:];

@end

@interface PLExpandedPlatterView : UIView <UIGestureRecognizerDelegate, UIScrollViewDelegate, UIPointerInteractionDelegate, PLExpandedPlatter, PLTitled, PLContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UIView" _headerContainerView;
    @"UIView" _headerBackgroundView;
    @"UIView" _headerKeyLineView;
    @"UIView" _headerTintView;
    @"PLPlatterHeaderContentView" _headerContentView;
    @"UIView" _scrollViewContentView;
    @"UIView" _topRubberbandingView;
    @"UIView" _customContentView;
    @"MTMaterialView" _actionsBackgroundView;
    @"PLInterfaceActionGroupView" _actionsView;
    B _actionsHidden;
    B _clipsVisibleContentToBounds;
    B _dismissControlEnabled;
    B _headerEnabled;
    @"UIScrollView" _scrollView;
    @"UIControl" _dismissControl;
    d _contentBottomInset;
    q _dismissControlPosition;
    @"<PLExpandedPlatterViewDelegate>" _delegate;
    @"UIView" _mainContentView;
    {CGSize="width"d"height"d} _customContentSize;
}

@property (T@"UIView",R,N,G_mainContentView) mainContentView;
@property (T@"UIView",R,N,G_headerContentView) headerContentView;
@property (T@"UIView",&,N,G_mainContentView,V_mainContentView) mainContentView;
@property (T@"<PLExpandedPlatterViewDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIScrollView",R,N,V_scrollView) scrollView;
@property (T{CGSize=dd},N,V_customContentSize) customContentSize;
@property (T@"NSArray",&,N) interfaceActions;
@property (TB,N,GisActionsHidden,V_actionsHidden) actionsHidden;
@property (T@"UIControl",R,N,V_dismissControl) dismissControl;
@property (T{UIEdgeInsets=dddd},R,N) dismissControlInsets;
@property (Tq,N,V_dismissControlPosition) dismissControlPosition;
@property (Td,N,V_contentBottomInset) contentBottomInset;
@property (TB,N,V_clipsVisibleContentToBounds) clipsVisibleContentToBounds;
@property (TB,N,GisDismissControlEnabled,V_dismissControlEnabled) dismissControlEnabled;
@property (TB,N,GisHeaderEnabled,V_headerEnabled) headerEnabled;
@property (T@"UIView",R,N,V_customContentView) customContentView;
@property (TB,N) hasShadow;
@property (TB,N,GisBackgroundBlurred) backgroundBlurred;
@property (T@"NSArray",C,N) icons;
@property (T@"NSString",C,N) title;
@property (T@"NSDate",C,N) date;
@property (TB,N,GisDateAllDay) dateAllDay;
@property (T@"NSTimeZone",C,N) timeZone;
@property (Tq,N) dateFormatStyle;
@property (T@"NSArray",R,N) iconButtons;
@property (T@"UIButton",R,N) utilityButton;
@property (T@"NSString",?,C,N) preferredContentSizeCategory;
@property (TB,N) adjustsFontForContentSizeCategory;

/* instance methods */
-[PLExpandedPlatterView customContentView];
-[PLExpandedPlatterView isBackgroundBlurred];
-[PLExpandedPlatterView setTitle:];
-[PLExpandedPlatterView timeZone];
-[PLExpandedPlatterView sizeThatFitsContentWithSize:];
-[PLExpandedPlatterView contentSizeForSize:];
-[PLExpandedPlatterView date];
-[PLExpandedPlatterView scrollViewDidScroll:];
-[PLExpandedPlatterView title];
-[PLExpandedPlatterView setTimeZone:];
-[PLExpandedPlatterView _layoutScrollView];
-[PLExpandedPlatterView isDateAllDay];
-[PLExpandedPlatterView setHasShadow:];
-[PLExpandedPlatterView setDelegate:];
-[PLExpandedPlatterView pointInside:withEvent:];
-[PLExpandedPlatterView interfaceActions];
-[PLExpandedPlatterView dateFormatStyle];
-[PLExpandedPlatterView delegate];
-[PLExpandedPlatterView setBackgroundBlurred:];
-[PLExpandedPlatterView forwardInvocation:];
-[PLExpandedPlatterView pointerInteraction:styleForRegion:];
-[PLExpandedPlatterView setDateAllDay:];
-[PLExpandedPlatterView sizeThatFits:];
-[PLExpandedPlatterView respondsToSelector:];
-[PLExpandedPlatterView setDateFormatStyle:];
-[PLExpandedPlatterView adjustsFontForContentSizeCategory];
-[PLExpandedPlatterView setIcons:];
-[PLExpandedPlatterView setDate:];
-[PLExpandedPlatterView scrollView];
-[PLExpandedPlatterView pointerInteraction:regionForRequest:defaultRegion:];
-[PLExpandedPlatterView hasShadow];
-[PLExpandedPlatterView layoutSubviews];
-[PLExpandedPlatterView adjustForContentSizeCategoryChange];
-[PLExpandedPlatterView scrollViewDidEndDragging:willDecelerate:];
-[PLExpandedPlatterView dealloc];
-[PLExpandedPlatterView icons];
-[PLExpandedPlatterView setAdjustsFontForContentSizeCategory:];
-[PLExpandedPlatterView _headerFrame];
-[PLExpandedPlatterView initWithFrame:];
-[PLExpandedPlatterView contentBottomInset];
-[PLExpandedPlatterView setInterfaceActions:];
-[PLExpandedPlatterView _headerContentView];
-[PLExpandedPlatterView _contentViewSize];
-[PLExpandedPlatterView isActionsHidden];
-[PLExpandedPlatterView setClipsVisibleContentToBounds:];
-[PLExpandedPlatterView isHeaderEnabled];
-[PLExpandedPlatterView scrollViewFrame];
-[PLExpandedPlatterView _actionsViewFrame];
-[PLExpandedPlatterView _configureCustomContentView];
-[PLExpandedPlatterView _configureMainContentViewIfNecessary];
-[PLExpandedPlatterView _contentSizeThatFitsContentWithSizeExcludingActions:];
-[PLExpandedPlatterView _flexibleAreaSizeForBounds:];
-[PLExpandedPlatterView _layoutCustomContentView];
-[PLExpandedPlatterView _layoutMainContentViewIfNecessary];
-[PLExpandedPlatterView _mainContentView];
-[PLExpandedPlatterView _mainContentViewFrame];
-[PLExpandedPlatterView actionsSizeThatFits:];
-[PLExpandedPlatterView clipsVisibleContentToBounds];
-[PLExpandedPlatterView contentSizeExcludingActions];
-[PLExpandedPlatterView customContentSize];
-[PLExpandedPlatterView dismissControl];
-[PLExpandedPlatterView dismissControlInsets];
-[PLExpandedPlatterView dismissControlPosition];
-[PLExpandedPlatterView frameForPlatterFrame:];
-[PLExpandedPlatterView iconButtons];
-[PLExpandedPlatterView isDismissControlEnabled];
-[PLExpandedPlatterView minimumScrollViewContentInsets];
-[PLExpandedPlatterView platterFrameForFrame:];
-[PLExpandedPlatterView setActionsHidden:];
-[PLExpandedPlatterView setContentBottomInset:];
-[PLExpandedPlatterView setCustomContentSize:];
-[PLExpandedPlatterView setDismissControlEnabled:];
-[PLExpandedPlatterView setDismissControlPosition:];
-[PLExpandedPlatterView setHeaderEnabled:];
-[PLExpandedPlatterView sizeExcludingActions];
-[PLExpandedPlatterView utilityButton];
-[PLExpandedPlatterView _reduceTransparencyDidChange:];
-[PLExpandedPlatterView _configureScrollViewIfNecessary];
-[PLExpandedPlatterView _actionsSizeThatFits:includingPadding:];
-[PLExpandedPlatterView _boundsInsetHorizontallyFromDismissControlIfNecessary];
-[PLExpandedPlatterView _configureActionViewIfNecessaryWithActions:];
-[PLExpandedPlatterView _configureActionsBackgroundViewIfNecessaryWithActions:];
-[PLExpandedPlatterView _configureCustomContentViewIfNecessary];
-[PLExpandedPlatterView _configureDismissControlIfNecessary];
-[PLExpandedPlatterView _configureHeaderBackgroundDefaultIfNecessary];
-[PLExpandedPlatterView _configureHeaderBackgroundForReduceTransparencyIfNecessary];
-[PLExpandedPlatterView _configureHeaderBackgroundViewsIfCanScroll];
-[PLExpandedPlatterView _configureHeaderBackgroundViewsIfNecessary];
-[PLExpandedPlatterView _configureHeaderContainerViewIfNecessary];
-[PLExpandedPlatterView _configureHeaderContentViewIfNecessary];
-[PLExpandedPlatterView _configureScrollViewContentViewIfNecessary];
-[PLExpandedPlatterView _dismissControlTotalOutset];
-[PLExpandedPlatterView _effectiveMainContentViewFrame];
-[PLExpandedPlatterView _headerKeyLineAlphaForContentOffset];
-[PLExpandedPlatterView _invalidateHeaderBackgroundViews];
-[PLExpandedPlatterView _layoutActionsView];
-[PLExpandedPlatterView _layoutDismissControl];
-[PLExpandedPlatterView _layoutHeaderBackgroundViewsWithFrame:];
-[PLExpandedPlatterView _layoutHeaderContainerViewWithFrame:];
-[PLExpandedPlatterView _layoutHeaderContentViewWithFrame:];
-[PLExpandedPlatterView _layoutMainContentView];
-[PLExpandedPlatterView _layoutScrollViewContentView];
-[PLExpandedPlatterView _layoutTopRubberbandingView];
-[PLExpandedPlatterView _scrollViewContentViewFrame];
-[PLExpandedPlatterView _sizeThatFitsContentExcludingActionsWithSize:];
-[PLExpandedPlatterView _updateHeaderKeyLineAlphaIfNecessaryAnimated:];
-[PLExpandedPlatterView setMainContentView:];

@end

@interface PLGlyphControl : UIControl <MTMaterialGrouping, MTVisualStylingRequiring> {
    /* instance variables */
    @"MTVisualStylingProvider" _visualStylingProvider;
    B _blurEnabled;
    q _materialRecipe;
    q _visualStyle;
    @"UIImageView" _glyphView;
    @"MTMaterialView" _backgroundMaterialView;
}

@property (T@"UIImageView",R,N,G_glyphView) glyphView;
@property (T@"MTMaterialView",R,N,G_backgroundMaterialView) backgroundMaterialView;
@property (T@"UIImageView",&,N,G_glyphView,V_glyphView) glyphView;
@property (T@"MTMaterialView",&,N,G_backgroundMaterialView,V_backgroundMaterialView) backgroundMaterialView;
@property (T@"UIImage",C,N) glyph;
@property (Tq,R,N,V_materialRecipe) materialRecipe;
@property (Tq,N,V_visualStyle) visualStyle;
@property (TB,N,GisBlurEnabled,V_blurEnabled) blurEnabled;
@property (T@"NSString",C,N) materialGroupNameBase;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* class methods */
+[PLGlyphControl dismissControlWithMaterialRecipe:];

/* instance methods */
-[PLGlyphControl setVisualStyle:];
-[PLGlyphControl _updateVisualStylingOfView:];
-[PLGlyphControl setBlurEnabled:];
-[PLGlyphControl setGlyphView:];
-[PLGlyphControl _updateAllVisualStyling];
-[PLGlyphControl isBlurEnabled];
-[PLGlyphControl _handleTouchUpInsideWithEvent:];
-[PLGlyphControl setGlyph:];
-[PLGlyphControl initWithMaterialRecipe:];
-[PLGlyphControl setVisualStylingProvider:forCategory:];
-[PLGlyphControl _configureMaterialViewIfNecessary:positioningAtIndex:];
-[PLGlyphControl _cornerRadius];
-[PLGlyphControl setHighlighted:];
-[PLGlyphControl requiredVisualStyleCategories];
-[PLGlyphControl visualStyle];
-[PLGlyphControl visualStylingProviderForCategory:];
-[PLGlyphControl _sendActionsForEvents:withEvent:];
-[PLGlyphControl glyph];
-[PLGlyphControl _removeVisualStylingOfView:];
-[PLGlyphControl sizeThatFits:];
-[PLGlyphControl _removeAllVisualStyling];
-[PLGlyphControl _configureBackgroundMaterialViewIfNecessary];
-[PLGlyphControl _configureGlyphViewIfNecessaryWithImage:];
-[PLGlyphControl _glyphView];
-[PLGlyphControl materialGroupNameBase];
-[PLGlyphControl setBackgroundMaterialView:];
-[PLGlyphControl _backgroundMaterialView];
-[PLGlyphControl _updateGlyphViewVisualStyling];
-[PLGlyphControl setMaterialGroupNameBase:];
-[PLGlyphControl materialRecipe];
-[PLGlyphControl layoutSubviews];
-[PLGlyphControl gestureRecognizerShouldBegin:];

@end

@interface PLGrabberView : UIView {
    /* instance variables */
    @"MTMaterialView" _materialView;
}

@property (Td,N) weighting;

/* instance methods */
-[PLGrabberView setWeighting:];
-[PLGrabberView weighting];
-[PLGrabberView sizeThatFits:];
-[PLGrabberView intrinsicContentSize];
-[PLGrabberView layoutSubviews];
-[PLGrabberView initWithFrame:];
-[PLGrabberView sizeThatFitsContainerWithSize:];
-[PLGrabberView _configureMaterialViewIfNecessary];
-[PLGrabberView _defaultContainerSize];
-[PLGrabberView _intrinsicContentSizeWithContainerSize:];

@end

@interface PLInterfaceActionGroupView : UIView <MTVisualStylingProviderObservingPrivate, MTVisualStylingRequiring> {
    /* instance variables */
    @"UIInterfaceActionGroupView" _actionsGroupView;
    B _actionsDirty;
    @"NSMutableDictionary" _categoriesToProviders;
    d _cornerRadius;
}

@property (T@"NSArray",&,N) actions;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* class methods */
+[PLInterfaceActionGroupView initialize];

/* instance methods */
-[PLInterfaceActionGroupView setCornerRadius:];
-[PLInterfaceActionGroupView setVisualStylingProvider:forCategory:];
-[PLInterfaceActionGroupView cornerRadius];
-[PLInterfaceActionGroupView requiredVisualStyleCategories];
-[PLInterfaceActionGroupView visualStylingProviderForCategory:];
-[PLInterfaceActionGroupView providedStylesDidChangeForProvider:];
-[PLInterfaceActionGroupView sizeThatFits:];
-[PLInterfaceActionGroupView setActions:];
-[PLInterfaceActionGroupView layoutSubviews];
-[PLInterfaceActionGroupView actions];
-[PLInterfaceActionGroupView initWithFrame:];
-[PLInterfaceActionGroupView _newInterfaceActionGroupViewWithActions:];
-[PLInterfaceActionGroupView _updateStylingOfInterfaceActionGroupView:];

@end

@interface PLLargeTextPlatterHeaderContentViewLayoutManager : PLPlatterHeaderContentViewLayoutManager {
    /* instance variables */
    @"NSStringDrawingContext" _drawingContext;
    d _referenceWidth;
    {CGSize="width"d"height"d} _cachedTitleBoundingRectSize;
    Q _cachedTitleNumberOfLines;
}

/* class methods */
+[PLLargeTextPlatterHeaderContentViewLayoutManager contentBaselineToBoundsBottomWithFont:boundsWidth:scale:];

/* instance methods */
-[PLLargeTextPlatterHeaderContentViewLayoutManager _dateLabelFont];
-[PLLargeTextPlatterHeaderContentViewLayoutManager headerHeightForWidth:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _titleLabelBoundsThatFitsWidth:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager contentBaseline];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _boundingRectSizeForLabel:width:numberOfLines:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _dateLabelBaselineOffset];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _dateLabelBoundsThatFitsWidth:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _largeTextLabelBaselineOffsetFromBottom];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _largeTextUtilityLabelBaselineOffset];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _titleLabelBaselineOffset];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _titleLabelNumberOfLinesThatFitsWidth:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _updateCachedTitleLabelSizeInfoIfNecessaryWithWidth:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager _utilityViewSizeThatFitsWidth:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager invalidateCachedSizeInfo];
-[PLLargeTextPlatterHeaderContentViewLayoutManager layoutDateLabelWithScale:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager layoutIconButtonsWithScale:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager layoutTitleLabelWithTrailingXLimit:scale:];
-[PLLargeTextPlatterHeaderContentViewLayoutManager layoutUtilityButtonWithScale:];

@end

@interface PLMappedImageCache : BSUIMappedImageCache

/* class methods */
+[PLMappedImageCache sharedCache];

@end

@interface PLPillContentItem : NSObject {
    /* instance variables */
    B _solo;
    @"PLPillContentWrapperView" _wrapperView;
    @ _text;
    Q _style;
    @"UIView" _accessoryView;
    @"NSString" _identifier;
}

@property (T@"PLPillContentWrapperView",W,N) wrapperView;
@property (TB,R,N,GisSolo) solo;
@property (T@"NSString",R,C,N,G_identifier,V_identifier) identifier;
@property (T@"NSString",R,N) text;
@property (T@"NSAttributedString",R,N) attributedText;
@property (TQ,R,N,V_style) style;
@property (T@"UIView",R,N,V_accessoryView) accessoryView;

/* instance methods */
-[PLPillContentItem _identifier];
-[PLPillContentItem wrapperView];
-[PLPillContentItem initWithText:];
-[PLPillContentItem text];
-[PLPillContentItem debugDescription];
-[PLPillContentItem attributedText];
-[PLPillContentItem descriptionWithMultilinePrefix:];
-[PLPillContentItem descriptionBuilderWithMultilinePrefix:];
-[PLPillContentItem hash];
-[PLPillContentItem style];
-[PLPillContentItem isEqual:];
-[PLPillContentItem accessoryView];
-[PLPillContentItem initWithAttributedText:];
-[PLPillContentItem initWithAttributedText:style:];
-[PLPillContentItem initWithText:style:];
-[PLPillContentItem initWithAccessoryView:];
-[PLPillContentItem setWrapperView:];
-[PLPillContentItem _initWithIdentifier:text:style:accessoryView:solo:];
-[PLPillContentItem initWithAttributedText:style:accessoryView:];
-[PLPillContentItem initWithText:style:accessoryView:];
-[PLPillContentItem isLikePillContentItem:];
-[PLPillContentItem isSolo];
-[PLPillContentItem itemWithAttributedText:];
-[PLPillContentItem itemWithAttributedText:style:];
-[PLPillContentItem itemWithAttributedText:style:accessoryView:];
-[PLPillContentItem itemWithStyle:];
-[PLPillContentItem itemWithText:];
-[PLPillContentItem itemWithText:style:];
-[PLPillContentItem itemWithText:style:accessoryView:];
-[PLPillContentItem soloItem];
-[PLPillContentItem updateWithContentItem:];

@end

@interface PLPillContentView : UIView <PLPillPrivate, PLContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UIStackView" _centerStackView;
    @"UIView" _referenceContentItemView;
    @"NSMapTable" _wrapperViewsToConstraints;
    @"NSMapTable" _accessoryViewsToConstraints;
    B _adjustsFontForContentSizeCategory;
    @"UIView" _leadingAccessoryView;
    @"UIView" _trailingAccessoryView;
    @"NSArray" _centerContentItems;
    @"PLPillContentItem" _referenceContentItemForIntrinsicContentSize;
    @"NSString" _preferredContentSizeCategory;
}

@property (T@"UIView",R,N,V_leadingAccessoryView) leadingAccessoryView;
@property (T@"UIView",R,N,V_trailingAccessoryView) trailingAccessoryView;
@property (T@"NSArray",C,N,V_centerContentItems) centerContentItems;
@property (T@"PLPillContentItem",C,N,V_referenceContentItemForIntrinsicContentSize) referenceContentItemForIntrinsicContentSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;

/* class methods */
+[PLPillContentView requiresConstraintBasedLayout];

/* instance methods */
-[PLPillContentView updateConstraints];
-[PLPillContentView setPreferredContentSizeCategory:];
-[PLPillContentView hitTest:withEvent:];
-[PLPillContentView adjustsFontForContentSizeCategory];
-[PLPillContentView intrinsicContentSize];
-[PLPillContentView init];
-[PLPillContentView adjustForContentSizeCategoryChange];
-[PLPillContentView setAdjustsFontForContentSizeCategory:];
-[PLPillContentView preferredContentSizeCategory];
-[PLPillContentView leadingAccessoryView];
-[PLPillContentView trailingAccessoryView];
-[PLPillContentView setCenterContentItems:animated:];
-[PLPillContentView centerContentItems];
-[PLPillContentView initWithLeadingAccessoryView:trailingAccessoryView:];
-[PLPillContentView setCenterContentItems:];
-[PLPillContentView initWithLeadingAccessoryView:];
-[PLPillContentView _arrangedSubviewForContentItem:];
-[PLPillContentView _capInsetForAccessoryView:];
-[PLPillContentView _capWidthWithAccessoryView:];
-[PLPillContentView _cleanupStackView];
-[PLPillContentView _configureCenterStackViewIfNecessary];
-[PLPillContentView _incomingTopWrapperView:incomingBottomWrapperView:outgoingWrapperViews:forOutgoingContentItems:incomingContentItems:existingWrapperViews:];
-[PLPillContentView _intrinsicContentSizeWithReferenceView:];
-[PLPillContentView _invalidateVerticalCenterConstraintsForAccessoryView:];
-[PLPillContentView _isAccessoryPinnedToTopLine];
-[PLPillContentView _isWrappingRequiredForCenterContentItemView:inBounds:];
-[PLPillContentView _referenceContentItemView];
-[PLPillContentView _updateConstraintsForAccessoryView:];
-[PLPillContentView _updateConstraintsForWrapperView:];
-[PLPillContentView initWithTrailingAccessoryView:];
-[PLPillContentView isWrappingRequiredForCenterContentItem:inBounds:];
-[PLPillContentView referenceContentItemForIntrinsicContentSize];
-[PLPillContentView setReferenceContentItemForIntrinsicContentSize:];
-[PLPillContentView sizeThatFitsContentItem:];
-[PLPillContentView updateCenterContentItem:withContentItem:];

@end

@interface PLPillContentWrapperView : UIView <PLContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UIView" _contentView;
    @"NSLayoutConstraint" _topConstraint;
    @"NSLayoutConstraint" _bottomConstraint;
    B _adjustsFontForContentSizeCategory;
    B _topConstraintBreakable;
    @"NSString" _preferredContentSizeCategory;
    @"PLPillContentItem" _contentItem;
    q _appearState;
}

@property (TB,N,GisTopConstraintBreakable,V_topConstraintBreakable) topConstraintBreakable;
@property (T@"PLPillContentItem",&,N,V_contentItem) contentItem;
@property (Tq,R,N,V_appearState) appearState;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[PLPillContentWrapperView sizeThatFits:];
-[PLPillContentWrapperView setPreferredContentSizeCategory:];
-[PLPillContentWrapperView adjustsFontForContentSizeCategory];
-[PLPillContentWrapperView intrinsicContentSize];
-[PLPillContentWrapperView adjustForContentSizeCategoryChange];
-[PLPillContentWrapperView setAdjustsFontForContentSizeCategory:];
-[PLPillContentWrapperView initWithFrame:];
-[PLPillContentWrapperView preferredContentSizeCategory];
-[PLPillContentWrapperView _contentLabel];
-[PLPillContentWrapperView setContentItem:];
-[PLPillContentWrapperView contentItem];
-[PLPillContentWrapperView appearState];
-[PLPillContentWrapperView _makeBottomConstraintBreakable];
-[PLPillContentWrapperView _makeTopConstraintBreakable];
-[PLPillContentWrapperView _setContentView:transitionCoordinator:];
-[PLPillContentWrapperView _updateConstraintsPriority];
-[PLPillContentWrapperView beginAppearanceTransition:];
-[PLPillContentWrapperView endAppearanceTransition:];
-[PLPillContentWrapperView isTopConstraintBreakable];
-[PLPillContentWrapperView setContentItem:transitionCoordinator:];
-[PLPillContentWrapperView setTopConstraintBreakable:];
-[PLPillContentWrapperView updateWithContentItem:];

@end

@interface PLPillControl : UIControl <UIPointerInteractionDelegate, PLPill, PLContentSizeCategoryAdjusting> {
    /* instance variables */
    @"PLPillContentView" _contentView;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIView",R,N) leadingAccessoryView;
@property (T@"UIView",R,N) trailingAccessoryView;
@property (T@"NSArray",C,N) centerContentItems;
@property (T@"PLPillContentItem",C,N) referenceContentItemForIntrinsicContentSize;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;

/* instance methods */
-[PLPillControl setHighlighted:];
-[PLPillControl pointerInteraction:styleForRegion:];
-[PLPillControl setPreferredContentSizeCategory:];
-[PLPillControl adjustsFontForContentSizeCategory];
-[PLPillControl intrinsicContentSize];
-[PLPillControl pointerInteraction:regionForRequest:defaultRegion:];
-[PLPillControl layoutSubviews];
-[PLPillControl init];
-[PLPillControl adjustForContentSizeCategoryChange];
-[PLPillControl setAdjustsFontForContentSizeCategory:];
-[PLPillControl preferredContentSizeCategory];
-[PLPillControl leadingAccessoryView];
-[PLPillControl trailingAccessoryView];
-[PLPillControl setCenterContentItems:animated:];
-[PLPillControl centerContentItems];
-[PLPillControl initWithLeadingAccessoryView:trailingAccessoryView:];
-[PLPillControl setCenterContentItems:];
-[PLPillControl initWithLeadingAccessoryView:];
-[PLPillControl _configureShadowNecessary];
-[PLPillControl _performHighlight:];
-[PLPillControl initWithTrailingAccessoryView:];
-[PLPillControl referenceContentItemForIntrinsicContentSize];
-[PLPillControl setReferenceContentItemForIntrinsicContentSize:];
-[PLPillControl sizeThatFitsContentItem:];

@end

@interface PLPillView : UIView <PLPill, PLContentSizeCategoryAdjusting, MTMaterialGrouping, MTVisualStylingProviding> {
    /* instance variables */
    @"MTMaterialView" _materialView;
    @"MTShadowView" _shadowView;
    @"PLPillContentView" _contentView;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
}

@property (T{UIEdgeInsets=dddd},R,N) shadowOutsets;
@property (T@"UIView",R,N) leadingAccessoryView;
@property (T@"UIView",R,N) trailingAccessoryView;
@property (T@"NSArray",C,N) centerContentItems;
@property (T@"PLPillContentItem",C,N) referenceContentItemForIntrinsicContentSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (T@"NSString",C,N) materialGroupNameBase;

/* instance methods */
-[PLPillView visualStylingProviderForCategory:];
-[PLPillView materialGroupNameBase];
-[PLPillView setPreferredContentSizeCategory:];
-[PLPillView adjustsFontForContentSizeCategory];
-[PLPillView setMaterialGroupNameBase:];
-[PLPillView intrinsicContentSize];
-[PLPillView layoutSubviews];
-[PLPillView init];
-[PLPillView _effectiveCornerRadius];
-[PLPillView adjustForContentSizeCategoryChange];
-[PLPillView setAdjustsFontForContentSizeCategory:];
-[PLPillView preferredContentSizeCategory];
-[PLPillView leadingAccessoryView];
-[PLPillView trailingAccessoryView];
-[PLPillView shadowOutsets];
-[PLPillView setCenterContentItems:animated:];
-[PLPillView centerContentItems];
-[PLPillView initWithLeadingAccessoryView:trailingAccessoryView:];
-[PLPillView setCenterContentItems:];
-[PLPillView initWithLeadingAccessoryView:];
-[PLPillView _configureShadowViewIfNecessary];
-[PLPillView initWithTrailingAccessoryView:];
-[PLPillView referenceContentItemForIntrinsicContentSize];
-[PLPillView setReferenceContentItemForIntrinsicContentSize:];
-[PLPillView sizeThatFitsContentItem:];
-[PLPillView updateCenterContentItem:withContentItem:];

@end

@interface PLPlatterActionButton : UIControl <PLContentSizeCategoryAdjusting, MTMaterialGrouping> {
    /* instance variables */
    @"UIView" _backgroundTintColoringView;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
    @"NSString" _materialGroupNameBase;
    @"NSString" _title;
    @"UIFont" _font;
    q _backgroundMaterialRecipe;
    @"UIColor" _backgroundTintColor;
    @"UIColor" _textColor;
    d _cornerRadius;
    @"BSUIFontProvider" _fontProvider;
    @"UILabel" _titleLabel;
    @"MTVisualStylingProvider" _titleLabelVisualStylingProvider;
    @"MTMaterialView" _backgroundView;
}

@property (T@"BSUIFontProvider",&,N,G_fontProvider,S_setFontProvider:,V_fontProvider) fontProvider;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"MTVisualStylingProvider",&,N,V_titleLabelVisualStylingProvider) titleLabelVisualStylingProvider;
@property (T@"MTMaterialView",&,N,V_backgroundView) backgroundView;
@property (T@"NSString",C,N,V_title) title;
@property (T@"UIFont",C,N,V_font) font;
@property (Tq,N,V_backgroundMaterialRecipe) backgroundMaterialRecipe;
@property (T@"UIColor",C,N,V_backgroundTintColor) backgroundTintColor;
@property (T@"UIColor",C,N,V_textColor) textColor;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",C,N,V_materialGroupNameBase) materialGroupNameBase;

/* instance methods */
-[PLPlatterActionButton _setFontProvider:];
-[PLPlatterActionButton _fontProvider];
-[PLPlatterActionButton setTextColor:];
-[PLPlatterActionButton setTitle:];
-[PLPlatterActionButton textColor];
-[PLPlatterActionButton _configureBackgroundViewIfNecessary];
-[PLPlatterActionButton font];
-[PLPlatterActionButton setCornerRadius:];
-[PLPlatterActionButton titleLabel];
-[PLPlatterActionButton willMoveToSuperview:];
-[PLPlatterActionButton title];
-[PLPlatterActionButton setBackgroundView:];
-[PLPlatterActionButton cornerRadius];
-[PLPlatterActionButton setHighlighted:];
-[PLPlatterActionButton _updateTitleLabelFont];
-[PLPlatterActionButton setTitleLabel:];
-[PLPlatterActionButton sizeThatFits:];
-[PLPlatterActionButton materialGroupNameBase];
-[PLPlatterActionButton setPreferredContentSizeCategory:];
-[PLPlatterActionButton adjustsFontForContentSizeCategory];
-[PLPlatterActionButton setMaterialGroupNameBase:];
-[PLPlatterActionButton _configureTitleLabelIfNecessary];
-[PLPlatterActionButton layoutSubviews];
-[PLPlatterActionButton adjustForContentSizeCategoryChange];
-[PLPlatterActionButton _layoutTitleLabel];
-[PLPlatterActionButton setFont:];
-[PLPlatterActionButton setAdjustsFontForContentSizeCategory:];
-[PLPlatterActionButton initWithFrame:];
-[PLPlatterActionButton preferredContentSizeCategory];
-[PLPlatterActionButton backgroundView];
-[PLPlatterActionButton backgroundTintColor];
-[PLPlatterActionButton setBackgroundTintColor:];
-[PLPlatterActionButton _layoutBackgroundView];
-[PLPlatterActionButton setBackgroundMaterialRecipe:];
-[PLPlatterActionButton titleLabelVisualStylingProvider];
-[PLPlatterActionButton _configureBackgroundColoringViewIfNecessary];
-[PLPlatterActionButton _configureTitleLabelEffects];
-[PLPlatterActionButton _handleHoverGestureRecognizerEvent:];
-[PLPlatterActionButton _wordCountForText:];
-[PLPlatterActionButton backgroundMaterialRecipe];
-[PLPlatterActionButton setTitleLabelVisualStylingProvider:];

@end

@interface PLPlatterActionButtonsView : UIView <PLContentSizeCategoryAdjusting, MTMaterialGrouping> {
    /* instance variables */
    B _adjustsFontForContentSizeCategory;
    B _highlightDefaultActionButton;
    B _verticallyStacked;
    B _didPlayHaptic;
    @"NSString" _materialGroupNameBase;
    d _stretchedWidth;
    d _defaultWidth;
    q _backgroundMaterialRecipe;
    @"UIColor" _backgroundTintColor;
    @"UIColor" _textColor;
    @"UIAction" _defaultAction;
    @"UIView" _clippingView;
    @"UIStackView" _buttonsStackView;
    @"PLPlatterActionButton" _defaultActionButton;
    @"_UIStatesFeedbackGenerator" _defaultActionFeedbackGenerator;
}

@property (T@"UIView",&,N,V_clippingView) clippingView;
@property (T@"UIStackView",&,N,V_buttonsStackView) buttonsStackView;
@property (T@"PLPlatterActionButton",&,N,V_defaultActionButton) defaultActionButton;
@property (T@"_UIStatesFeedbackGenerator",&,N,V_defaultActionFeedbackGenerator) defaultActionFeedbackGenerator;
@property (TB,N,V_didPlayHaptic) didPlayHaptic;
@property (TB,N,V_highlightDefaultActionButton) highlightDefaultActionButton;
@property (Td,N,V_stretchedWidth) stretchedWidth;
@property (Td,R,N,V_defaultWidth) defaultWidth;
@property (Tq,N,V_backgroundMaterialRecipe) backgroundMaterialRecipe;
@property (T@"UIColor",&,N,V_backgroundTintColor) backgroundTintColor;
@property (T@"UIColor",&,N,V_textColor) textColor;
@property (T@"UIAction",R,N,V_defaultAction) defaultAction;
@property (TB,R,N,GisVerticallyStacked,V_verticallyStacked) verticallyStacked;
@property (T@"NSString",?,C,N) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",C,N,V_materialGroupNameBase) materialGroupNameBase;

/* instance methods */
-[PLPlatterActionButtonsView setTextColor:];
-[PLPlatterActionButtonsView textColor];
-[PLPlatterActionButtonsView willMoveToSuperview:];
-[PLPlatterActionButtonsView defaultAction];
-[PLPlatterActionButtonsView clippingView];
-[PLPlatterActionButtonsView sizeThatFits:];
-[PLPlatterActionButtonsView materialGroupNameBase];
-[PLPlatterActionButtonsView adjustsFontForContentSizeCategory];
-[PLPlatterActionButtonsView setMaterialGroupNameBase:];
-[PLPlatterActionButtonsView layoutSubviews];
-[PLPlatterActionButtonsView adjustForContentSizeCategoryChange];
-[PLPlatterActionButtonsView setClippingView:];
-[PLPlatterActionButtonsView senderForActionWithIdentifier:];
-[PLPlatterActionButtonsView setAdjustsFontForContentSizeCategory:];
-[PLPlatterActionButtonsView defaultWidth];
-[PLPlatterActionButtonsView backgroundTintColor];
-[PLPlatterActionButtonsView setBackgroundTintColor:];
-[PLPlatterActionButtonsView setBackgroundMaterialRecipe:];
-[PLPlatterActionButtonsView _actuateFeedbackForDefaultActionLockedIfNecessary];
-[PLPlatterActionButtonsView _actuateFeedbackForDefaultActionUnlockedIfNecessary];
-[PLPlatterActionButtonsView _configureDefaultActionFeedbackIfNecessary];
-[PLPlatterActionButtonsView _hideNonDefaultActionButtons];
-[PLPlatterActionButtonsView _layoutButtonsStackView];
-[PLPlatterActionButtonsView _layoutClippingView];
-[PLPlatterActionButtonsView _maxAllowedButtonWidth];
-[PLPlatterActionButtonsView _performNonDefaultActionButtonsHideRevealAnimation:];
-[PLPlatterActionButtonsView _revealNonDefaultActionButtons];
-[PLPlatterActionButtonsView _widthMultipleForVerticallyStackedButtonsWithCount:];
-[PLPlatterActionButtonsView backgroundMaterialRecipe];
-[PLPlatterActionButtonsView buttonsStackView];
-[PLPlatterActionButtonsView defaultActionButton];
-[PLPlatterActionButtonsView defaultActionFeedbackGenerator];
-[PLPlatterActionButtonsView didPlayHaptic];
-[PLPlatterActionButtonsView highlightDefaultActionButton];
-[PLPlatterActionButtonsView initWithFrame:actions:cornerRadius:shouldVerticallyStack:];
-[PLPlatterActionButtonsView isVerticallyStacked];
-[PLPlatterActionButtonsView setButtonsStackView:];
-[PLPlatterActionButtonsView setDefaultActionButton:];
-[PLPlatterActionButtonsView setDefaultActionFeedbackGenerator:];
-[PLPlatterActionButtonsView setDidPlayHaptic:];
-[PLPlatterActionButtonsView setHighlightDefaultActionButton:];
-[PLPlatterActionButtonsView setStretchedWidth:];
-[PLPlatterActionButtonsView stretchedWidth];

@end

@interface PLPlatterCustomContentView : UIView {
    /* instance variables */
    @"PLPlatterView" _ancestorPlatterView;
}

/* instance methods */
-[PLPlatterCustomContentView willRemoveSubview:];
-[PLPlatterCustomContentView initWithAncestorPlatterView:];

@end

@interface PLPlatterDiscoveryView : PLPlatterView {
    /* instance variables */
    @"UILabel" _titleTextLabel;
    @"UILabel" _bodyTextLabel;
    @"UIView" _graphicContainerView;
    @"MTVisualStylingProvider" _strokeVisualStylingProvider;
    @"UIButton" _clearButton;
    @"UIAction" _defaultAction;
    @"UIAction" _clearAction;
}

@property (T@"NSString",C,N) titleText;
@property (T@"NSString",C,N) bodyText;
@property (T@"UIAction",&,N,V_defaultAction) defaultAction;
@property (T@"UIView",&,N) graphicView;
@property (T@"MTVisualStylingProvider",&,N,V_strokeVisualStylingProvider) strokeVisualStylingProvider;
@property (T@"UIAction",&,N,V_clearAction) clearAction;

/* instance methods */
-[PLPlatterDiscoveryView titleText];
-[PLPlatterDiscoveryView setVisualStylingProvider:forCategory:];
-[PLPlatterDiscoveryView clearAction];
-[PLPlatterDiscoveryView defaultAction];
-[PLPlatterDiscoveryView _layoutSubviewInBounds:measuringOnly:];
-[PLPlatterDiscoveryView setTitleText:];
-[PLPlatterDiscoveryView setBodyText:];
-[PLPlatterDiscoveryView requiredVisualStyleCategories];
-[PLPlatterDiscoveryView visualStylingProviderForCategory:];
-[PLPlatterDiscoveryView setDefaultAction:];
-[PLPlatterDiscoveryView sizeThatFits:];
-[PLPlatterDiscoveryView setClearAction:];
-[PLPlatterDiscoveryView layoutSubviews];
-[PLPlatterDiscoveryView bodyText];
-[PLPlatterDiscoveryView init];
-[PLPlatterDiscoveryView setGraphicView:];
-[PLPlatterDiscoveryView graphicView];
-[PLPlatterDiscoveryView strokeVisualStylingProvider];
-[PLPlatterDiscoveryView updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[PLPlatterDiscoveryView visualStylingProviderDidChange:forCategory:outgoingProvider:];
-[PLPlatterDiscoveryView _configureBodyLabelIfNeccessary];
-[PLPlatterDiscoveryView setStrokeVisualStylingProvider:];
-[PLPlatterDiscoveryView _configureClearButtonIfNeccessary];
-[PLPlatterDiscoveryView _configureTitleTextLabelIfNeccessary];

@end

@interface PLPlatterHeaderContentView : UIView <BSUIDateLabelDelegate, MTVisualStylingRequiring, PLContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UILabel<BSUIDateLabel>" _dateLabel;
    @"NSArray" _iconButtons;
    @"UIButton" _utilityButton;
    @"PLPlatterHeaderContentViewLayoutManager" _layoutManager;
    B _hasUpdatedContent;
    @"MTVisualStylingProvider" _visualStylingProvider;
    B _adjustsFontForContentSizeCategory;
    B _dateAllDay;
    B _heedsHorizontalLayoutMargins;
    B _usesLargeTextLayout;
    @"NSString" _preferredContentSizeCategory;
    @"NSDate" _date;
    @"NSTimeZone" _timeZone;
    q _dateFormatStyle;
    @"UIView" _utilityView;
    @"BSUIFontProvider" _fontProvider;
    @"UILabel" _titleLabel;
    d _utilityButtonHorizontalLayoutReference;
}

@property (T@"UILabel",R,N,G_titleLabel) titleLabel;
@property (T@"UILabel",R,N,G_dateLabel) dateLabel;
@property (T@"UIFont",R,N,G_titleLabelFont) titleLabelFont;
@property (T@"UIFont",R,N,G_dateLabelFont) dateLabelFont;
@property (T@"BSUIFontProvider",&,N,G_fontProvider,S_setFontProvider:) fontProvider;
@property (TB,N,G_usesLargeTextLayout,S_setUsesLargeTextLayout:) usesLargeTextLayout;
@property (Td,N,G_utilityButtonHorizontalLayoutReference,S_setUtilityButtonHorizontalLayoutReference:) utilityButtonHorizontalLayoutReference;
@property (Td,R,N,G_iconDimension) iconDimension;
@property (Td,R,N,G_iconLeadingPadding) iconLeadingPadding;
@property (Td,R,N,G_iconTrailingPadding) iconTrailingPadding;
@property (T@"BSUIFontProvider",&,N,G_fontProvider,S_setFontProvider:,V_fontProvider) fontProvider;
@property (T@"UILabel",&,N,G_titleLabel,S_setTitleLabel:,V_titleLabel) titleLabel;
@property (TB,N,G_usesLargeTextLayout,S_setUsesLargeTextLayout:,V_usesLargeTextLayout) usesLargeTextLayout;
@property (Td,N,G_utilityButtonHorizontalLayoutReference,S_setUtilityButtonHorizontalLayoutReference:,V_utilityButtonHorizontalLayoutReference) utilityButtonHorizontalLayoutReference;
@property (T@"NSArray",C,N) icons;
@property (T@"NSString",C,N) title;
@property (T@"NSDate",C,N,V_date) date;
@property (TB,N,GisDateAllDay,V_dateAllDay) dateAllDay;
@property (T@"NSTimeZone",C,N,V_timeZone) timeZone;
@property (Tq,N,V_dateFormatStyle) dateFormatStyle;
@property (T@"NSArray",R,N,V_iconButtons) iconButtons;
@property (T@"UIButton",R,N) utilityButton;
@property (T@"UIView",&,N,V_utilityView) utilityView;
@property (TB,N,V_heedsHorizontalLayoutMargins) heedsHorizontalLayoutMargins;
@property (Td,R,N) contentBaseline;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;

/* class methods */
+[PLPlatterHeaderContentView _titleLabelFontFromFontProvider:];
+[PLPlatterHeaderContentView contentBaselineToBoundsBottomWithWidth:scale:];

/* instance methods */
-[PLPlatterHeaderContentView _setFontProvider:];
-[PLPlatterHeaderContentView _fontProvider];
-[PLPlatterHeaderContentView layoutMarginsDidChange];
-[PLPlatterHeaderContentView setTitle:];
-[PLPlatterHeaderContentView timeZone];
-[PLPlatterHeaderContentView _titleLabel];
-[PLPlatterHeaderContentView _darkerSystemColorsStatusDidChange:];
-[PLPlatterHeaderContentView date];
-[PLPlatterHeaderContentView _configureDateLabel];
-[PLPlatterHeaderContentView title];
-[PLPlatterHeaderContentView setTimeZone:];
-[PLPlatterHeaderContentView isDateAllDay];
-[PLPlatterHeaderContentView setVisualStylingProvider:forCategory:];
-[PLPlatterHeaderContentView dateFormatStyle];
-[PLPlatterHeaderContentView _configureDateLabelIfNecessary];
-[PLPlatterHeaderContentView _tearDownDateLabel];
-[PLPlatterHeaderContentView _layoutManager];
-[PLPlatterHeaderContentView requiredVisualStyleCategories];
-[PLPlatterHeaderContentView visualStylingProviderForCategory:];
-[PLPlatterHeaderContentView setVisualStylingProvider:];
-[PLPlatterHeaderContentView _titleLabelFont];
-[PLPlatterHeaderContentView _recycleDateLabel];
-[PLPlatterHeaderContentView setDateAllDay:];
-[PLPlatterHeaderContentView sizeThatFits:];
-[PLPlatterHeaderContentView dateLabelDidChange:];
-[PLPlatterHeaderContentView setDateFormatStyle:];
-[PLPlatterHeaderContentView _dateLabelPreferredFont];
-[PLPlatterHeaderContentView _updateTextAttributesForDateLabel];
-[PLPlatterHeaderContentView setPreferredContentSizeCategory:];
-[PLPlatterHeaderContentView adjustsFontForContentSizeCategory];
-[PLPlatterHeaderContentView setIcons:];
-[PLPlatterHeaderContentView setDate:];
-[PLPlatterHeaderContentView visualStylingProvider];
-[PLPlatterHeaderContentView layoutSubviews];
-[PLPlatterHeaderContentView init];
-[PLPlatterHeaderContentView adjustForContentSizeCategoryChange];
-[PLPlatterHeaderContentView _dateLabelFont];
-[PLPlatterHeaderContentView _reduceTransparencyStatusDidChange:];
-[PLPlatterHeaderContentView dealloc];
-[PLPlatterHeaderContentView icons];
-[PLPlatterHeaderContentView setAdjustsFontForContentSizeCategory:];
-[PLPlatterHeaderContentView preferredContentSizeCategory];
-[PLPlatterHeaderContentView _dateLabel];
-[PLPlatterHeaderContentView _newTitleLabel];
-[PLPlatterHeaderContentView _setTitleLabel:];
-[PLPlatterHeaderContentView iconButtons];
-[PLPlatterHeaderContentView utilityButton];
-[PLPlatterHeaderContentView contentBaseline];
-[PLPlatterHeaderContentView _lazyTitleLabel];
-[PLPlatterHeaderContentView setUtilityView:];
-[PLPlatterHeaderContentView _attributedStringForTitle:];
-[PLPlatterHeaderContentView _configureIconButton:withIcon:];
-[PLPlatterHeaderContentView _configureIconButtonsForIcons:];
-[PLPlatterHeaderContentView _configureTitleLabel:];
-[PLPlatterHeaderContentView _configureUtilityButton];
-[PLPlatterHeaderContentView _configureUtilityButtonIfNecessary];
-[PLPlatterHeaderContentView _headerHeightForWidth:];
-[PLPlatterHeaderContentView _iconDimension];
-[PLPlatterHeaderContentView _iconLeadingPadding];
-[PLPlatterHeaderContentView _iconTrailingPadding];
-[PLPlatterHeaderContentView _layoutDateLabelWithScale:];
-[PLPlatterHeaderContentView _layoutIconButtonsWithScale:];
-[PLPlatterHeaderContentView _layoutTitleLabelWithScale:];
-[PLPlatterHeaderContentView _layoutUtilityButtonWithScale:];
-[PLPlatterHeaderContentView _newIconButton];
-[PLPlatterHeaderContentView _setUsesLargeTextLayout:];
-[PLPlatterHeaderContentView _setUtilityButtonHorizontalLayoutReference:];
-[PLPlatterHeaderContentView _titleLabelPreferredFont];
-[PLPlatterHeaderContentView _updateStylingForTitleLabel:];
-[PLPlatterHeaderContentView _updateTextAttributesForTitleLabel:];
-[PLPlatterHeaderContentView _updateTitleAttributesForAttributedString:];
-[PLPlatterHeaderContentView _updateUtilityButtonFont];
-[PLPlatterHeaderContentView _updateUtilityButtonVisualStyling];
-[PLPlatterHeaderContentView _usesLargeTextLayout];
-[PLPlatterHeaderContentView _utilityButton];
-[PLPlatterHeaderContentView _utilityButtonHorizontalLayoutReference];
-[PLPlatterHeaderContentView heedsHorizontalLayoutMargins];
-[PLPlatterHeaderContentView setHeedsHorizontalLayoutMargins:];
-[PLPlatterHeaderContentView utilityView];

@end

@interface PLPlatterHeaderContentViewLayoutManager : NSObject {
    /* instance variables */
    @"PLPlatterHeaderContentView" _headerContentView;
}

@property (TB,R,N,G_shouldReverseLayoutDirection) shouldReverseLayoutDirection;
@property (TB,R,N,G_heedsHorizontalLayoutMargins) heedsHorizontalLayoutMargins;
@property (T@"NSArray",R,N,G_iconButtons) iconButtons;
@property (T@"UILabel",R,N,G_titleLabel) titleLabel;
@property (T@"NSDate",R,N,G_date) date;
@property (T@"UILabel",R,N,G_dateLabel) dateLabel;
@property (T@"UIView",R,N,G_utilityView) utilityView;
@property (T@"UIButton",R,N,G_utilityButton) utilityButton;
@property (T{UIEdgeInsets=dddd},R,N,G_layoutMargins) layoutMargins;
@property (T@"PLPlatterHeaderContentView",R,W,N,V_headerContentView) headerContentView;
@property (Td,R,N) contentBaseline;

/* class methods */
+[PLPlatterHeaderContentViewLayoutManager _headerHeightWithFont:forWidth:];
+[PLPlatterHeaderContentViewLayoutManager _titleLabelBaselineOffsetWithFont:];
+[PLPlatterHeaderContentViewLayoutManager contentBaselineToBoundsBottomWithFont:boundsWidth:scale:];

/* instance methods */
-[PLPlatterHeaderContentViewLayoutManager _titleLabel];
-[PLPlatterHeaderContentViewLayoutManager _shouldReverseLayoutDirection];
-[PLPlatterHeaderContentViewLayoutManager _date];
-[PLPlatterHeaderContentViewLayoutManager _dateLabel];
-[PLPlatterHeaderContentViewLayoutManager _layoutMargins];
-[PLPlatterHeaderContentViewLayoutManager headerContentView];
-[PLPlatterHeaderContentViewLayoutManager headerHeightForWidth:];
-[PLPlatterHeaderContentViewLayoutManager contentBaseline];
-[PLPlatterHeaderContentViewLayoutManager _heedsHorizontalLayoutMargins];
-[PLPlatterHeaderContentViewLayoutManager _iconButtons];
-[PLPlatterHeaderContentViewLayoutManager _measuringSizeForWidth:];
-[PLPlatterHeaderContentViewLayoutManager _titleLabelBaselineOffset];
-[PLPlatterHeaderContentViewLayoutManager _titleLabelBoundsForSize:withNumberOfLines:];
-[PLPlatterHeaderContentViewLayoutManager _utilityButton];
-[PLPlatterHeaderContentViewLayoutManager _utilityView];
-[PLPlatterHeaderContentViewLayoutManager initWithPlatterHeaderContentView:];
-[PLPlatterHeaderContentViewLayoutManager invalidateCachedSizeInfo];
-[PLPlatterHeaderContentViewLayoutManager layoutDateLabelWithScale:];
-[PLPlatterHeaderContentViewLayoutManager layoutIconButtonsWithScale:];
-[PLPlatterHeaderContentViewLayoutManager layoutTitleLabelWithTrailingXLimit:scale:];
-[PLPlatterHeaderContentViewLayoutManager layoutUtilityButtonWithScale:];

@end

@interface PLPlatterHeaderViewDateLabelFactory : BSUIDateLabelFactory

/* class methods */
+[PLPlatterHeaderViewDateLabelFactory sharedInstance];

@end

@interface PLPlatterView : UIView <PLPlatterInternal, PLPlatter, MTVisualStylingProviding, MTVisualStylingRequiring, MTMaterialGrouping> {
    /* instance variables */
    @"MTShadowView" _shadowView;
    @"UIView" _customContentView;
    B _recipeDynamic;
    @"NSMutableDictionary" _categoriesToProviders;
    @"NSDictionary" _recipeNamesByTraitCollection;
    @"NSBundle" _recipeBundle;
    d _cornerRadius;
    B _backgroundBlurred;
    B _usesBackgroundView;
    @"NSString" _materialGroupNameBase;
    @"UIView" _backgroundView;
    q _materialRecipe;
    {?="opacity"f"offset"{CGSize="width"d"height"d}"radius"d} _shadowAttributes;
}

@property (T@"MTMaterialView",R,N) backgroundMaterialView;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,N,GisRecipeDynamic) recipeDynamic;
@property (T@"MTMaterialShadowView",R,N) backgroundMaterialShadowView;
@property (Td,N) cornerRadius;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (TB,N,V_usesBackgroundView) usesBackgroundView;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (Tq,N,V_materialRecipe) materialRecipe;
@property (T{?=f{CGSize=dd}d},N,V_shadowAttributes) shadowAttributes;
@property (T{UIEdgeInsets=dddd},R,N) shadowOutsets;
@property (T@"UIView",R,N,V_customContentView) customContentView;
@property (TB,N) hasShadow;
@property (TB,N,GisBackgroundBlurred,V_backgroundBlurred) backgroundBlurred;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;
@property (T@"NSString",C,N,V_materialGroupNameBase) materialGroupNameBase;

/* class methods */
+[PLPlatterView platterViewWithStyle:];
+[PLPlatterView platterViewWithBlurEffectStyle:];
+[PLPlatterView platterViewWithStyle:inBundle:];

/* instance methods */
-[PLPlatterView customContentView];
-[PLPlatterView isBackgroundBlurred];
-[PLPlatterView isHighlighted];
-[PLPlatterView _configureBackgroundViewIfNecessary];
-[PLPlatterView sizeThatFitsContentWithSize:];
-[PLPlatterView setCornerRadius:];
-[PLPlatterView setCornerRadius:];
-[PLPlatterView contentSizeForSize:];
-[PLPlatterView setMaterialRecipe:];
-[PLPlatterView setBackgroundView:];
-[PLPlatterView setHasShadow:];
-[PLPlatterView setVisualStylingProvider:forCategory:];
-[PLPlatterView cornerRadius];
-[PLPlatterView cornerRadius];
-[PLPlatterView usesBackgroundView];
-[PLPlatterView setHighlighted:];
-[PLPlatterView _newDefaultBackgroundView];
-[PLPlatterView requiredVisualStyleCategories];
-[PLPlatterView setBackgroundBlurred:];
-[PLPlatterView visualStylingProviderForCategory:];
-[PLPlatterView _setContinuousCornerRadius:];
-[PLPlatterView sizeThatFits:];
-[PLPlatterView initWithRecipe:];
-[PLPlatterView materialGroupNameBase];
-[PLPlatterView backgroundMaterialView];
-[PLPlatterView setMaterialGroupNameBase:];
-[PLPlatterView materialRecipe];
-[PLPlatterView hasShadow];
-[PLPlatterView layoutSubviews];
-[PLPlatterView initWithFrame:];
-[PLPlatterView _continuousCornerRadius];
-[PLPlatterView backgroundView];
-[PLPlatterView shadowOutsets];
-[PLPlatterView _configureBackgroundView:];
-[PLPlatterView _layoutShadowView];
-[PLPlatterView _configureCustomContentView];
-[PLPlatterView setUsesBackgroundView:];
-[PLPlatterView initWithRecipeNamesByTraitCollection:inBundle:];
-[PLPlatterView setShadowAttributes:];
-[PLPlatterView _configureShadowViewIfNecessary];
-[PLPlatterView isRecipeDynamic];
-[PLPlatterView _configureCustomContentViewIfNecessary];
-[PLPlatterView _initWithBlurEffectStyle:];
-[PLPlatterView _initWithCarPlayBannerStyle];
-[PLPlatterView _initWithNavigationBannerStyle];
-[PLPlatterView _initWithNotificationsBannerStyle];
-[PLPlatterView _initWithRecipe:orRecipeNamesByTraitCollection:inBundle:];
-[PLPlatterView _invalidateShadowView];
-[PLPlatterView _isMaterialViewSufficientlySpecified];
-[PLPlatterView _newCarPlayBannerStrokeView];
-[PLPlatterView _willRemoveCustomContent:];
-[PLPlatterView backgroundMaterialShadowView];
-[PLPlatterView setRecipeDynamic:];
-[PLPlatterView shadowAttributes];

@end

@interface PLSwipeInteraction : NSObject <UIGestureRecognizerDelegate, UIInteraction, MTMaterialGrouping> {
    /* instance variables */
    @"UIPanGestureRecognizer" _panGestureRecognizer;
    d _panGestureStartingPosition;
    @"UIViewFloatAnimatableProperty" _targetPositionAnimatableProperty;
    @"PLActionButtonsPresentingView" _actionButtonsPresentingView;
    @? _swipeHintingHideAnimationBlock;
    @? _animationCompletion;
    @? _performWithoutRetargetingAnimationCompletion;
    Q _animationCount;
    B _performingSwipeHinting;
    @"NSString" _materialGroupNameBase;
    @"UIView" _view;
    @"UIView" _viewToMove;
    @"<PLSwipeInteractionDelegate>" _delegate;
}

@property (T@"UIView",W,N,V_view) view;
@property (T@"UIView",W,N,V_viewToMove) viewToMove;
@property (T@"<PLSwipeInteractionDelegate>",R,W,N,V_delegate) delegate;
@property (TB,N,GisPerformingSwipeHinting,V_performingSwipeHinting) performingSwipeHinting;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",C,N,V_materialGroupNameBase) materialGroupNameBase;

/* instance methods */
-[PLSwipeInteraction setPerformingSwipeHinting:];
-[PLSwipeInteraction initWithDelegate:];
-[PLSwipeInteraction _setupContentOffsetFloatAnimatableProperty];
-[PLSwipeInteraction _removeActionButtons];
-[PLSwipeInteraction setViewToMove:];
-[PLSwipeInteraction _updateActionRevealStateForTargetPosition:currentPosition:velocity:];
-[PLSwipeInteraction _addActionButtonViewsAtLayoutLocation:interfaceEdge:];
-[PLSwipeInteraction _interfaceEdgeForLayoutLocation:];
-[PLSwipeInteraction view];
-[PLSwipeInteraction _addActionButtonsAndRevealAnimated:fastAnimation:layoutLocation:completion:];
-[PLSwipeInteraction _shouldContinuePresentingActionButtons];
-[PLSwipeInteraction _panHorizontalVelocity];
-[PLSwipeInteraction delegate];
-[PLSwipeInteraction _performSwipeHintingForLayoutLocation:];
-[PLSwipeInteraction revealActionsForLayoutLocation:completion:];
-[PLSwipeInteraction _interfaceEdgeToPresentOnForAbsoluteTranslation:];
-[PLSwipeInteraction _updatePosition:];
-[PLSwipeInteraction _hideAnimated:fastAnimation:velocity:completion:];
-[PLSwipeInteraction _actionButtonTriggerDistanceForView:];
-[PLSwipeInteraction _updateRevealPercentage:];
-[PLSwipeInteraction _panHorizontalTranslation];
-[PLSwipeInteraction didMoveToView:];
-[PLSwipeInteraction _setViewPosition:withVelocity:usingNonInteractiveSpring:animated:completion:];
-[PLSwipeInteraction willMoveToView:];
-[PLSwipeInteraction _setViewPositionHelper:withVelocity:usingNonInteractiveSpring:animated:completion:];
-[PLSwipeInteraction _interfaceEdgeToPresentOnForInitialPanTranslation:andInitialPanVelocity:];
-[PLSwipeInteraction viewToMove];
-[PLSwipeInteraction materialGroupNameBase];
-[PLSwipeInteraction setView:];
-[PLSwipeInteraction _layoutLocationForInterfaceEdge:];
-[PLSwipeInteraction _revealToPosition:animated:fastAnimation:velocity:completion:];
-[PLSwipeInteraction _updateActionButtonRevealPercentageForTargetPosition:];
-[PLSwipeInteraction setMaterialGroupNameBase:];
-[PLSwipeInteraction hideActionsAnimated:fastAnimation:completion:];
-[PLSwipeInteraction _interfaceEdgeToPresentOnForComparisonValue:];
-[PLSwipeInteraction _updateTargetPosition:];
-[PLSwipeInteraction _handlePanGesture:];
-[PLSwipeInteraction gestureRecognizerShouldBegin:];
-[PLSwipeInteraction isPerformingSwipeHinting];
-[PLSwipeInteraction senderForActionWithIdentifier:];
-[PLSwipeInteraction hintActionsForLayoutLocation:];

@end

@interface PLTitledPlatterView : PLPlatterView <PLPlatterInternal, PLTitled, PLContentSizeCategoryAdjusting> {
    /* instance variables */
    @"PLPlatterHeaderContentView" _headerContentView;
    B _largerHeaderMarginEnabled;
}

@property (TB,N,GisSashHidden) sashHidden;
@property (TB,N,GisLargerHeaderMarginEnabled,V_largerHeaderMarginEnabled) largerHeaderMarginEnabled;
@property (T@"UIView",R,N) customContentView;
@property (TB,N) hasShadow;
@property (TB,N,GisBackgroundBlurred) backgroundBlurred;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",C,N) icons;
@property (T@"NSString",C,N) title;
@property (T@"NSDate",C,N) date;
@property (TB,N,GisDateAllDay) dateAllDay;
@property (T@"NSTimeZone",C,N) timeZone;
@property (Tq,N) dateFormatStyle;
@property (T@"NSArray",R,N) iconButtons;
@property (T@"UIButton",R,N) utilityButton;
@property (T@"NSString",?,C,N) preferredContentSizeCategory;
@property (TB,N) adjustsFontForContentSizeCategory;

/* instance methods */
-[PLTitledPlatterView setTitle:];
-[PLTitledPlatterView timeZone];
-[PLTitledPlatterView sizeThatFitsContentWithSize:];
-[PLTitledPlatterView date];
-[PLTitledPlatterView title];
-[PLTitledPlatterView setTimeZone:];
-[PLTitledPlatterView setBackgroundView:];
-[PLTitledPlatterView isDateAllDay];
-[PLTitledPlatterView setVisualStylingProvider:forCategory:];
-[PLTitledPlatterView dateFormatStyle];
-[PLTitledPlatterView setNeedsLayout];
-[PLTitledPlatterView setDateAllDay:];
-[PLTitledPlatterView setDateFormatStyle:];
-[PLTitledPlatterView adjustsFontForContentSizeCategory];
-[PLTitledPlatterView setIcons:];
-[PLTitledPlatterView setDate:];
-[PLTitledPlatterView layoutSubviews];
-[PLTitledPlatterView adjustForContentSizeCategoryChange];
-[PLTitledPlatterView icons];
-[PLTitledPlatterView setAdjustsFontForContentSizeCategory:];
-[PLTitledPlatterView _headerContentView];
-[PLTitledPlatterView iconButtons];
-[PLTitledPlatterView utilityButton];
-[PLTitledPlatterView setUtilityView:];
-[PLTitledPlatterView _configureHeaderContentView];
-[PLTitledPlatterView _configureHeaderContentViewIfNecessary];
-[PLTitledPlatterView _layoutHeaderViews];
-[PLTitledPlatterView _mainContentFrame];
-[PLTitledPlatterView headerHeedsHorizontalLayoutMargins];
-[PLTitledPlatterView isLargerHeaderMarginEnabled];
-[PLTitledPlatterView isSashHidden];
-[PLTitledPlatterView setHeaderHeedsHorizontalLayoutMargins:];
-[PLTitledPlatterView setLargerHeaderMarginEnabled:];
-[PLTitledPlatterView setSashHidden:];
-[PLTitledPlatterView utilityView];

@end

@interface PLViewControllerAnimator : NSObject <UIViewControllerAnimatedTransitioning> {
    /* instance variables */
    @"UIView" _sourceView;
    @"NSPointerArray" _observers;
    B _didPrepareForTransition;
    B _presenting;
    B _includePresentingViewInAnimation;
    B _runAlongsideAnimationsManually;
    @"UIViewPropertyAnimator" _propertyAnimator;
}

@property (TB,R,N,GisPresenting,V_presenting) presenting;
@property (TB,N,V_includePresentingViewInAnimation) includePresentingViewInAnimation;
@property (TB,N,V_runAlongsideAnimationsManually) runAlongsideAnimationsManually;
@property (T@"UIViewPropertyAnimator",R,N,V_propertyAnimator) propertyAnimator;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[PLViewControllerAnimator drivesAnimation];

/* instance methods */
-[PLViewControllerAnimator transitionDuration:];
-[PLViewControllerAnimator animateTransition:];
-[PLViewControllerAnimator isPresenting];
-[PLViewControllerAnimator propertyAnimator];
-[PLViewControllerAnimator animationEnded:];
-[PLViewControllerAnimator addObserver:];
-[PLViewControllerAnimator removeObserver:];
-[PLViewControllerAnimator _notifyObserversWithBlock:];
-[PLViewControllerAnimator _newPropertyAnimator];
-[PLViewControllerAnimator _presentingViewControllerForPresentation:withTransitionContext:];
-[PLViewControllerAnimator _animateTransitionWithContext:completion:];
-[PLViewControllerAnimator _isTransitionAnimated];
-[PLViewControllerAnimator _performTransitionWithContext:];
-[PLViewControllerAnimator _presentedExpandedPlatterForPresentedView:];
-[PLViewControllerAnimator _presentedViewControllerForPresentation:withTransitionContext:];
-[PLViewControllerAnimator _presentedViewForPresentation:withTransitionContext:];
-[PLViewControllerAnimator _presentingViewForPresentation:withTransitionContext:];
-[PLViewControllerAnimator _previewInteractionPresentableViewControllerForPresentation:withTransitionContext:];
-[PLViewControllerAnimator _sourceViewForPresentation:withTransitionContext:];
-[PLViewControllerAnimator includePresentingViewInAnimation];
-[PLViewControllerAnimator initForPresentation:withSourceView:];
-[PLViewControllerAnimator performTransitionWithContext:];
-[PLViewControllerAnimator prepareForTransitionWithContext:];
-[PLViewControllerAnimator runAlongsideAnimationsManually];
-[PLViewControllerAnimator setIncludePresentingViewInAnimation:];
-[PLViewControllerAnimator setRunAlongsideAnimationsManually:];

@end

@interface PLViewControllerEdgeAnimator : PLViewControllerAnimator

/* class methods */
+[PLViewControllerEdgeAnimator drivesAnimation];

/* instance methods */
-[PLViewControllerEdgeAnimator _newPropertyAnimator];
-[PLViewControllerEdgeAnimator _animateTransitionToEdge:withTransitionContext:];
-[PLViewControllerEdgeAnimator _performTransitionWithContext:];

@end

@interface _PLPillAccessoryWrapperView : UIView

/* instance methods */
-[_PLPillAccessoryWrapperView addSubview:];
-[_PLPillAccessoryWrapperView intrinsicContentSize];
-[_PLPillAccessoryWrapperView layoutSubviews];
-[_PLPillAccessoryWrapperView initWithFrame:];
-[_PLPillAccessoryWrapperView initWithManagedSubview:];

@end

@interface _PLViewControllerOneToOneTransitionContext : _UIViewControllerOneToOneTransitionContext {
    /* instance variables */
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _targetTransform;
}

@property (T{CGAffineTransform=dddddd},N,V_targetTransform) targetTransform;

/* instance methods */
-[_PLViewControllerOneToOneTransitionContext targetTransform];
-[_PLViewControllerOneToOneTransitionContext setTargetTransform:];

@end

@interface UIView (PLCrossFade)

/* instance methods */
-[UIView  pl_performCrossFadeIfNecessary];
-[UIView  pl_isScrollViewDelegateMethod:];

@end

@interface UIAction (PLSwipeInteractionAdditions)

/* instance methods */
-[UIAction  pl_isDefaultAction];
-[UIAction  setPl_defaultAction:];

@end

@interface UIViewController (PlatterKitAdditions)

/* instance methods */
-[UIViewController  expandedPlatterPresentationController];
-[UIViewController  pl_containingClickPresentationInteractionPresentingViewController];
-[UIViewController  pl_presentationControllerIfPresented];
-[UIViewController  pl_presentingPresentationController];

@end

