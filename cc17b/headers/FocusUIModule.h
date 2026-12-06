@protocol CCUIContentModule <NSObject>

@required

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

@optional

/* optional instance methods */
-[CCUIContentModule contentViewControllerForContext:];
-[CCUIContentModule backgroundViewControllerForContext:];
-[CCUIContentModule setContentModuleContext:];
-[CCUIContentModule contentViewController];
-[CCUIContentModule backgroundViewController];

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
-[CCUIContentModuleContentViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController shouldFinishTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController shouldExpandModuleOnTouch:];
-[CCUIContentModuleContentViewController shouldUseCompactContentFrameForExpandedContent];
-[CCUIContentModuleContentViewController willTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController didTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController moduleLayoutSizeForOrientation:];
-[CCUIContentModuleContentViewController canDismissPresentedContent];
-[CCUIContentModuleContentViewController dismissPresentedContentAnimated:completion:];
-[CCUIContentModuleContentViewController displayWillTurnOff];
-[CCUIContentModuleContentViewController controlCenterWillPresent];
-[CCUIContentModuleContentViewController controlCenterDidDismiss];
-[CCUIContentModuleContentViewController preferredExpandedContentWidth];
-[CCUIContentModuleContentViewController preferredExpandedContinuousCornerRadius];
-[CCUIContentModuleContentViewController providesOwnPlatter];
-[CCUIContentModuleContentViewController customAnimator];
-[CCUIContentModuleContentViewController shouldPerformHoverInteraction];
-[CCUIContentModuleContentViewController shouldPerformClickInteraction];

@end

@protocol FCActivityManagerObserving <NSObject>

@required

@optional

/* optional instance methods */
-[FCActivityManagerObserving availableActivitiesDidChangeForManager:];
-[FCActivityManagerObserving activityManager:lifetimeDescriptionsDidChangeForActivity:];
-[FCActivityManagerObserving activeActivityDidChangeForManager:];
-[FCActivityManagerObserving activeActivityLifetimeDidChangeForManager:];
-[FCActivityManagerObserving activityManager:suggestedActivityDidChangeForLocation:];
-[FCActivityManagerObserving activeModeDidChangeForManager:];

@end

@protocol FCCCModuleViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[FCCCModuleViewControllerDelegate moduleViewController:initialUseView:];

@optional

@end

@protocol FCUIContentSizeCategoryAdjusting <UIContentSizeCategoryAdjusting>

@required

@property (T@"NSString",?,C,N) preferredContentSizeCategory;

/* required instance methods */
-[FCUIContentSizeCategoryAdjusting adjustForContentSizeCategoryChange];

@optional

/* optional instance methods */
-[FCUIContentSizeCategoryAdjusting preferredContentSizeCategory];
-[FCUIContentSizeCategoryAdjusting setPreferredContentSizeCategory:];

@end

@protocol FCUIExpanding <NSObject>

@required

@property (TB,N,GisExpanded) expanded;
@property (T@"UIGestureRecognizer",?,R,N) gestureRecognizerForExclusionRelationships;

/* required instance methods */
-[FCUIExpanding isExpanded];
-[FCUIExpanding setExpanded:];

@optional

/* optional instance methods */
-[FCUIExpanding setExpanded:withTransitionCoordinator:];
-[FCUIExpanding gestureRecognizerForExclusionRelationships];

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
-[NSObject isEqual:];
-[NSObject class];
-[NSObject self];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isProxy];
-[NSObject isKindOfClass:];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject respondsToSelector:];
-[NSObject retain];
-[NSObject release];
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

@protocol UIContentSizeCategoryAdjusting <NSObject>

@required

@property (TB,N) adjustsFontForContentSizeCategory;

/* required instance methods */
-[UIContentSizeCategoryAdjusting adjustsFontForContentSizeCategory];
-[UIContentSizeCategoryAdjusting setAdjustsFontForContentSizeCategory:];

@optional

@end

@interface FCCCControlCenterModule : UIViewController <CCUIContentModule, CCUIContentModuleContentViewController, FCActivityManagerObserving, FCCCModuleViewControllerDelegate> {
    /* instance variables */
    @"FCActivityManager" _activityManager;
    @"UIView" _moduleContainerView;
    @"UIView" _backgroundView;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"FCCCModuleViewController" _moduleViewController;
    @"FCUIActivityPickerViewController" _activityPickerViewController;
    @"UITapGestureRecognizer" _tapGesture;
    @"<FCActivityDescribing>" _activeActivity;
    @"<FCActivityDescribing>" _previouslyActiveActivity;
    @"<FCActivityDescribing>" _suggestedActivity;
    @"NSObject<OS_dispatch_queue>" _activityManagerQueue;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _initialSourceViewFrame;
    {CGSize="width"d"height"d} _preferredExpandedContentSize;
    B _expanded;
    B _hasActiveSuggestion;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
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

/* instance methods */
-[FCCCControlCenterModule initWithNibName:bundle:];
-[FCCCControlCenterModule viewDidLoad];
-[FCCCControlCenterModule viewWillLayoutSubviews];
-[FCCCControlCenterModule viewDidLayoutSubviews];
-[FCCCControlCenterModule shouldAutomaticallyForwardAppearanceMethods];
-[FCCCControlCenterModule viewWillAppear:];
-[FCCCControlCenterModule viewDidAppear:];
-[FCCCControlCenterModule viewDidDisappear:];
-[FCCCControlCenterModule _canShowWhileLocked];
-[FCCCControlCenterModule viewWillTransitionToSize:withTransitionCoordinator:];
-[FCCCControlCenterModule preferredContentSizeDidChangeForChildContentContainer:];
-[FCCCControlCenterModule preferredExpandedContentHeight];
-[FCCCControlCenterModule preferredExpandedContentWidth];
-[FCCCControlCenterModule providesOwnPlatter];
-[FCCCControlCenterModule shouldPerformHoverInteraction];
-[FCCCControlCenterModule shouldExpandModuleOnTouch:];
-[FCCCControlCenterModule willTransitionToExpandedContentMode:];
-[FCCCControlCenterModule didTransitionToExpandedContentMode:];
-[FCCCControlCenterModule contentViewControllerForContext:];
-[FCCCControlCenterModule setContentModuleContext:];
-[FCCCControlCenterModule availableActivitiesDidChangeForManager:];
-[FCCCControlCenterModule activeActivityDidChangeForManager:];
-[FCCCControlCenterModule suggestedActivityDidChangeForManager:];
-[FCCCControlCenterModule activityManager:suggestedActivityDidChangeForLocation:];
-[FCCCControlCenterModule moduleViewController:initialUseView:];
-[FCCCControlCenterModule _activityManagerQueue];
-[FCCCControlCenterModule _preferredExpandedContentSize];
-[FCCCControlCenterModule _invalidatePreferredExpandedContentSize];
-[FCCCControlCenterModule _activityPickerExpandedFrameForBounds:];
-[FCCCControlCenterModule _invalidateAndAnimateViewLayoutIfAppropriate];
-[FCCCControlCenterModule _updateActiveActivity:];
-[FCCCControlCenterModule _updatePreviouslyActiveActivity:];
-[FCCCControlCenterModule _updateSuggestedActivity:];
-[FCCCControlCenterModule handleTap:];

@end

@interface FCCCModuleViewController : UIViewController <MTVisualStylingRequiring, FCUIExpanding, FCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UILabel" _activeTitleLabel;
    @"UILabel" _outgoingTitleLabel;
    @"UILabel" _onStateLabel;
    @"NSMutableArray" _buttonActions;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _compactBounds;
    q _expansionState;
    B _isRequestingInitialUseView;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
    @"<FCCCModuleViewControllerDelegate>" _delegate;
    @"<FCActivityDescribing>" _suggestedActivity;
    @"<FCActivityDescribing>" _activeActivity;
    @"CCUILabeledRoundButtonViewController" _roundButtonVC;
    @"UIView" _initialUseView;
}

@property (T@"CCUILabeledRoundButtonViewController",&,N,G_roundButtonVC,S_setRoundButtonVC:,V_roundButtonVC) roundButtonVC;
@property (T@"UIView",&,N,G_initialUseView,S_setInitialUseView:,V_initialUseView) initialUseView;
@property (T@"<FCCCModuleViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"<FCActivityDescribing>",C,N,V_suggestedActivity) suggestedActivity;
@property (T@"<FCActivityDescribing>",C,N,V_activeActivity) activeActivity;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,N,GisExpanded) expanded;
@property (T@"UIGestureRecognizer",?,R,N) gestureRecognizerForExclusionRelationships;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;

/* class methods */
+[FCCCModuleViewController _preferredFont:textStyle:weight:additionalTraits:compatibleWithTraitCollection:];
+[FCCCModuleViewController _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[FCCCModuleViewController setSuggestedActivity:];
-[FCCCModuleViewController setActiveActivity:];
-[FCCCModuleViewController addButtonAction:];
-[FCCCModuleViewController removeButtonAction:];
-[FCCCModuleViewController viewWillLayoutSubviews];
-[FCCCModuleViewController viewDidMoveToWindow:shouldAppearOrDisappear:];
-[FCCCModuleViewController _canShowWhileLocked];
-[FCCCModuleViewController requiredVisualStyleCategories];
-[FCCCModuleViewController setVisualStylingProvider:forCategory:];
-[FCCCModuleViewController isExpanded];
-[FCCCModuleViewController setExpanded:];
-[FCCCModuleViewController setExpanded:withTransitionCoordinator:];
-[FCCCModuleViewController setAdjustsFontForContentSizeCategory:];
-[FCCCModuleViewController adjustForContentSizeCategoryChange];
-[FCCCModuleViewController _invalidateRoundButtonViewController];
-[FCCCModuleViewController _configureRoundButtonViewControllerIfNecessary];
-[FCCCModuleViewController _isRequestingInitialUseView];
-[FCCCModuleViewController _setRequestingInitialUseView:];
-[FCCCModuleViewController _invalidateInitialUseView];
-[FCCCModuleViewController _configureInitialUseViewIfNecessary];
-[FCCCModuleViewController _updateTextAttributesForTitleLabel:on:];
-[FCCCModuleViewController _newTitleLabelForOnState:];
-[FCCCModuleViewController _configureActiveTitleLabel:on:];
-[FCCCModuleViewController _configureActiveTitleLabelIfNecesaryForOnState:];
-[FCCCModuleViewController _updateTextAttributesForOnStateLabel];
-[FCCCModuleViewController _configureOnStateLabelIfNecessary];
-[FCCCModuleViewController _textFrameWithButtonOfSize:inBounds:isRTL:];
-[FCCCModuleViewController _updateTitle:on:buttonSize:];
-[FCCCModuleViewController _effectiveTitle];
-[FCCCModuleViewController _imageForActivity:];
-[FCCCModuleViewController _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[FCCCModuleViewController _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[FCCCModuleViewController _needsTextAttributesUpdate];
-[FCCCModuleViewController _setNeedsTextAttributesUpdate];
-[FCCCModuleViewController _updateTextAttributes];
-[FCCCModuleViewController _updateTextAttributesIfNecessary];
-[FCCCModuleViewController _userInterfaceStyleForSelectedAppearance:];
-[FCCCModuleViewController adjustsFontForContentSizeCategory];
-[FCCCModuleViewController preferredContentSizeCategory];
-[FCCCModuleViewController setPreferredContentSizeCategory:];
-[FCCCModuleViewController delegate];
-[FCCCModuleViewController setDelegate:];
-[FCCCModuleViewController suggestedActivity];
-[FCCCModuleViewController activeActivity];
-[FCCCModuleViewController _roundButtonVC];
-[FCCCModuleViewController _setRoundButtonVC:];
-[FCCCModuleViewController _initialUseView];
-[FCCCModuleViewController _setInitialUseView:];

@end

@interface CCUICAPackageDescription (FocusUIModule)

/* class methods */
+[CCUICAPackageDescription  packageDescriptionForActivity:];

@end

