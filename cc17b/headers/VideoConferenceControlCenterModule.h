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

@protocol NSCoding

@required

/* required instance methods */
-[NSCoding encodeWithCoder:];
-[NSCoding initWithCoder:];

@optional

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

@protocol NSSecureCoding <NSCoding>

@required

@property (class, TB,R) supportsSecureCoding;

/* class methods */
+[NSSecureCoding supportsSecureCoding];

@optional

@end

@protocol RPCCActivityDescribing <NSObject, NSCopying>

@required

@property (T@"NSString",R,C,N) activityIdentifier;
@property (T@"NSUUID",R,C,N) activityUniqueIdentifier;
@property (T@"NSString",R,C,N) activityDisplayName;
@property (T@"NSString",R,C,N) activitySymbolImageName;
@property (T@"NSString",R,C,N) activityColorName;
@property (T@"NSString",R,C,N) intensityName;
@property (T@"NSDate",R,C,N) activityCreationDate;
@property (T@"NSString",R,C,N) activityDetailText;
@property (T@"NSArray",R,C,N) activityLifetimeDescriptions;
@property (T@"NSString",R,C,N) activityLifetimesAlternativeDescription;
@property (T@"NSURL",R,C,N) activitySettingsURL;
@property (T@"NSURL",R,C,N) activitySetupURL;
@property (TB,R,N,GisPlaceholder) placeholder;

/* required instance methods */
-[RPCCActivityDescribing activityIdentifier];
-[RPCCActivityDescribing activityUniqueIdentifier];
-[RPCCActivityDescribing activityDisplayName];
-[RPCCActivityDescribing activitySymbolImageName];
-[RPCCActivityDescribing activityColorName];
-[RPCCActivityDescribing intensityName];
-[RPCCActivityDescribing activityCreationDate];
-[RPCCActivityDescribing activityDetailText];
-[RPCCActivityDescribing activityLifetimeDescriptions];
-[RPCCActivityDescribing activityLifetimesAlternativeDescription];
-[RPCCActivityDescribing activitySettingsURL];
-[RPCCActivityDescribing activitySetupURL];
-[RPCCActivityDescribing isPlaceholder];

@optional

@end

@protocol RPCCActivityManagerObserving <NSObject>

@required

@optional

/* optional instance methods */
-[RPCCActivityManagerObserving availableActivitiesDidChangeForManager:];
-[RPCCActivityManagerObserving activityManager:lifetimeDescriptionsDidChangeForActivity:];
-[RPCCActivityManagerObserving activeActivityDidChangeForManager:];
-[RPCCActivityManagerObserving activeActivityLifetimeDidChangeForManager:];
-[RPCCActivityManagerObserving activityManager:suggestedActivityDidChangeForLocation:];
-[RPCCActivityManagerObserving externalCameraDidChangeForManager:];
-[RPCCActivityManagerObserving activeModeDidChangeForManager:];

@end

@protocol RPCCActivitySuggestionFeedbackAccepting <NSObject>

@required

/* required instance methods */
-[RPCCActivitySuggestionFeedbackAccepting didShowSuggestedActivity:location:];
-[RPCCActivitySuggestionFeedbackAccepting userDidSeeSuggestedActivity:location:];
-[RPCCActivitySuggestionFeedbackAccepting userDidAcceptSuggestedActivity:location:];
-[RPCCActivitySuggestionFeedbackAccepting userDidRejectSuggestedActivity:location:];

@optional

@end

@protocol RPCCModuleViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[RPCCModuleViewControllerDelegate moduleViewController:initialUseView:];

@optional

@end

@protocol RPCCUIActivityBaubleDescribing <NSObject>

@required

@property (T@"NSString",R,C,N) systemImageName;
@property (T@"UIColor",R,C,N) tintColor;

/* required instance methods */
-[RPCCUIActivityBaubleDescribing systemImageName];
-[RPCCUIActivityBaubleDescribing tintColor];

@optional

@end

@protocol RPCCUIActivityBaubleLayoutDescribing <NSObject>

@required

@property (Td,R,N) referencePointSize;
@property (Td,R,N) maximumPointSize;
@property (Td,R,N) referenceDimension;

/* required instance methods */
-[RPCCUIActivityBaubleLayoutDescribing referencePointSize];
-[RPCCUIActivityBaubleLayoutDescribing maximumPointSize];
-[RPCCUIActivityBaubleLayoutDescribing referenceDimension];

@optional

@end

@protocol RPCCUIActivityDisplaying <RPCCActivityDescribing>

@required

@property (T@"UIImage",C,N) activityIcon;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,N,GisSelected) selected;
@property (TB,N,GisSelectionHidden) selectionHidden;
@property (T@"NSString",C,N) detailText;

/* required instance methods */
-[RPCCUIActivityDisplaying activityIcon];
-[RPCCUIActivityDisplaying setActivityIcon:];
-[RPCCUIActivityDisplaying isHighlighted];
-[RPCCUIActivityDisplaying setHighlighted:];
-[RPCCUIActivityDisplaying isSelected];
-[RPCCUIActivityDisplaying setSelected:];
-[RPCCUIActivityDisplaying isSelectionHidden];
-[RPCCUIActivityDisplaying setSelectionHidden:];
-[RPCCUIActivityDisplaying detailText];
-[RPCCUIActivityDisplaying setDetailText:];

@optional

@end

@protocol RPCCUIAnimatedTransitionParticipating <NSObject>

@required

/* required instance methods */
-[RPCCUIAnimatedTransitionParticipating willPresent:withTargetContainerBounds:transitionCoordinator:];

@optional

@end

@protocol RPCCUIContentSizeCategoryAdjusting <UIContentSizeCategoryAdjusting>

@required

@property (T@"NSString",?,C,N) preferredContentSizeCategory;

/* required instance methods */
-[RPCCUIContentSizeCategoryAdjusting adjustForContentSizeCategoryChange];

@optional

/* optional instance methods */
-[RPCCUIContentSizeCategoryAdjusting preferredContentSizeCategory];
-[RPCCUIContentSizeCategoryAdjusting setPreferredContentSizeCategory:];

@end

@protocol RPCCUIContracting <NSObject>

@required

@property (TB,N,GisContracted) contracted;

/* required instance methods */
-[RPCCUIContracting isContracted];
-[RPCCUIContracting setContracted:];

@optional

@end

@protocol RPCCUIExpanding <NSObject>

@required

@property (TB,N,GisExpanded) expanded;
@property (T@"UIGestureRecognizer",?,R,N) gestureRecognizerForExclusionRelationships;

/* required instance methods */
-[RPCCUIExpanding isExpanded];
-[RPCCUIExpanding setExpanded:];

@optional

/* optional instance methods */
-[RPCCUIExpanding setExpanded:withTransitionCoordinator:];
-[RPCCUIExpanding gestureRecognizerForExclusionRelationships];

@end

@protocol RPCCUIExpandingContracting <RPCCUIExpanding, RPCCUIContracting>

@required

@optional

@end

@protocol RPCCUIHighlighting <NSObject>

@required

@property (TB,N,GisHighlighted) highlighted;

/* required instance methods */
-[RPCCUIHighlighting isHighlighted];
-[RPCCUIHighlighting setHighlighted:];

@optional

@end

@protocol RPCCUIMenuElement <NSObject>

@required

@property (TB,R,N,GisMenuElement) menuElement;
@property (T@"NSString",R,C,N) representedObjectIdentifier;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,?,N,GisSelected) selected;

/* required instance methods */
-[RPCCUIMenuElement performAction];
-[RPCCUIMenuElement isMenuElement];
-[RPCCUIMenuElement representedObjectIdentifier];
-[RPCCUIMenuElement isHighlighted];
-[RPCCUIMenuElement setHighlighted:];

@optional

/* optional instance methods */
-[RPCCUIMenuElement setSlider:];
-[RPCCUIMenuElement isSelected];
-[RPCCUIMenuElement setSelected:];

@end

@protocol RPCCVideoSettingsModuleViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[RPCCVideoSettingsModuleViewControllerDelegate updateBackgroundViewControllerAvailableLabel];

@end

@protocol UIContentSizeCategoryAdjusting <NSObject>

@required

@property (TB,N) adjustsFontForContentSizeCategory;

/* required instance methods */
-[UIContentSizeCategoryAdjusting adjustsFontForContentSizeCategory];
-[UIContentSizeCategoryAdjusting setAdjustsFontForContentSizeCategory:];

@optional

@end

@protocol UIGestureRecognizerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIGestureRecognizerDelegate gestureRecognizerShouldBegin:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRequireFailureOfGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldBeRequiredToFailByGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceiveTouch:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceivePress:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceiveEvent:];

@end

@protocol UIPointerInteractionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPointerInteractionDelegate pointerInteraction:regionForRequest:defaultRegion:];
-[UIPointerInteractionDelegate pointerInteraction:styleForRegion:];
-[UIPointerInteractionDelegate pointerInteraction:willEnterRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:willExitRegion:animator:];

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

@interface FCUIActivityListContentView : UIView <RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"NSMutableArray" _outgoingActivityViews;
    @"NSArray" _purgeableActivityViews;
    B _headerViewValid;
    B _footerViewValid;
    B _appNameViewValid;
    @"RPCCUIVideoView" _displayView;
    B _adjustsFontForContentSizeCategory;
    B _footerPinnedToBottom;
    B _contentDetached;
    @"UIView" _appNameView;
    @"UIView" _headerView;
    @"UIView" _footerView;
    @"NSArray" _activityViews;
    @"UIView<RPCCUIActivityDisplaying>" _compactActivityView;
    {CGSize="width"d"height"d} _collapsedSize;
}

@property (T@"UIView",&,N,V_appNameView) appNameView;
@property (T@"UIView",&,N,V_headerView) headerView;
@property (T@"UIView",&,N,V_footerView) footerView;
@property (TB,N,GisFooterPinnedToBottom,V_footerPinnedToBottom) footerPinnedToBottom;
@property (T@"NSArray",C,N,V_activityViews) activityViews;
@property (T@"UIView<RPCCUIActivityDisplaying>",&,N,V_compactActivityView) compactActivityView;
@property (T{CGSize=dd},N,V_collapsedSize) collapsedSize;
@property (TB,N,GisContentDetached,V_contentDetached) contentDetached;
@property (T@"NSString",?,C,N) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[FCUIActivityListContentView initWithFrame:];
-[FCUIActivityListContentView setHeaderView:];
-[FCUIActivityListContentView setAppNameView:];
-[FCUIActivityListContentView setFooterView:];
-[FCUIActivityListContentView setActivityViews:];
-[FCUIActivityListContentView setCompactActivityView:];
-[FCUIActivityListContentView sizeThatFitsCollapsedToPill:];
-[FCUIActivityListContentView subviewFramesInBounds:];
-[FCUIActivityListContentView sizeThatFits:];
-[FCUIActivityListContentView intrinsicContentSize];
-[FCUIActivityListContentView layoutSubviews];
-[FCUIActivityListContentView setAdjustsFontForContentSizeCategory:];
-[FCUIActivityListContentView adjustForContentSizeCategoryChange];
-[FCUIActivityListContentView _sizeThatFits:collapsedToPill:includingFooter:forceMeasurement:];
-[FCUIActivityListContentView _contentSizeCategoryAdjustingViews];
-[FCUIActivityListContentView enqueueSampleBuffer:];
-[FCUIActivityListContentView addVideoView];
-[FCUIActivityListContentView removeVideoView];
-[FCUIActivityListContentView adjustsFontForContentSizeCategory];
-[FCUIActivityListContentView appNameView];
-[FCUIActivityListContentView headerView];
-[FCUIActivityListContentView footerView];
-[FCUIActivityListContentView isFooterPinnedToBottom];
-[FCUIActivityListContentView setFooterPinnedToBottom:];
-[FCUIActivityListContentView activityViews];
-[FCUIActivityListContentView compactActivityView];
-[FCUIActivityListContentView collapsedSize];
-[FCUIActivityListContentView setCollapsedSize:];
-[FCUIActivityListContentView isContentDetached];
-[FCUIActivityListContentView setContentDetached:];

@end

@interface RPCCActivityManager : NSObject <RPCCActivitySuggestionFeedbackAccepting> {
    /* instance variables */
    @"NSHashTable" _observers;
    @"NSMutableDictionary" _allActivitiesByIdentifier;
    @"<RPCCActivityLifetimeDescribing>" _lifetimeOfActiveActivity;
    B _activeModeAssertionIsValid;
    @"NSMutableArray" _availableActivities;
    @"NSMutableArray" _activeActivities;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"NSString" _applicationBundleID;
    @"NSString" _applicationDisplayName;
    q _currentCenterStageState;
    q _currentBackgroundBlurState;
    q _currentStudioLightState;
    q _currentGestureState;
    q _currentReactionsState;
    B _currentCenterStageEnabled;
    B _currentCenterStageSupported;
    B _currentBackgroundBlurEnabled;
    B _currentBackgroundBlurSupported;
    B _currentStudioLightEnabled;
    B _currentStudioLightSupported;
    B _currentGestureEnabled;
    B _currentGestureSupported;
    B _currentReactionsEnabled;
    B _currentReactionsSupported;
    B _currentCameraSupportsCenterStage;
    @"_RPCCVideoEffect" _centerStageEffect;
    @"_RPCCVideoEffect" _lightingEffect;
    @"_RPCCVideoEffect" _backgroundBlurEffect;
    @"_RPCCVideoEffect" _reactionsEffect;
    B _lifetimeDescriptionsUpdatingEnabled;
    B _shouldLoadFromSensor;
    @"<RPCCActivityDescribing>" _activeActivity;
    @"<RPCCActivityDescribing>" _defaultActivity;
    @"NSString" _identifier;
}

@property (T@"<RPCCActivityDescribing>",C,N,S_setDefaultActivity:,V_defaultActivity) defaultActivity;
@property (TB,N,V_shouldLoadFromSensor) shouldLoadFromSensor;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (TQ,R,N) maximumActivityCountForUserInterface;
@property (T@"NSArray",R,C,N,V_availableActivities) availableActivities;
@property (T@"NSArray",R,C,N,V_activeActivities) activeActivities;
@property (T@"<RPCCActivityDescribing>",R,C,N,V_activeActivity) activeActivity;
@property (TB,R,N,GisDefaultConfiguration) defaultConfiguration;
@property (T@"NSString",R,C,N) localizedTerminationDescriptionForActiveActivity;
@property (TB,N,GisLifetimeDescriptionsUpdatingEnabled,V_lifetimeDescriptionsUpdatingEnabled) lifetimeDescriptionsUpdatingEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[RPCCActivityManager newActivityManagerWithIdentifier:];
+[RPCCActivityManager newActivityManager];
+[RPCCActivityManager initialize];
+[RPCCActivityManager sharedActivityManager];
+[RPCCActivityManager activitiesSettingsURL];

/* instance methods */
-[RPCCActivityManager setActiveActivity:];
-[RPCCActivityManager setActiveActivity:reason:];
-[RPCCActivityManager setActiveActivity:withLifetime:reason:];
-[RPCCActivityManager promotePlaceholderActivity:];
-[RPCCActivityManager activityWithIdentifier:];
-[RPCCActivityManager _initWithIdentifier:];
-[RPCCActivityManager dealloc];
-[RPCCActivityManager description];
-[RPCCActivityManager setupInitialApplicationBundleID];
-[RPCCActivityManager setContentModuleContext:];
-[RPCCActivityManager setupInitialStateAndNotifications];
-[RPCCActivityManager setupCameraEffectsNotifications];
-[RPCCActivityManager setupCameraEffectsInitialState];
-[RPCCActivityManager handleAVControlCenterNotification:];
-[RPCCActivityManager _checkCenterStageAvailability];
-[RPCCActivityManager setState:forActivity:];
-[RPCCActivityManager setIntensity:forActivityIdentifier:];
-[RPCCActivityManager maximumActivityCountForUserInterface];
-[RPCCActivityManager availableActivities];
-[RPCCActivityManager activeActivities];
-[RPCCActivityManager activeActivity];
-[RPCCActivityManager defaultActivity];
-[RPCCActivityManager isDefaultConfiguration];
-[RPCCActivityManager localizedTerminationDescriptionForActiveActivity];
-[RPCCActivityManager setLifetimeDescriptionsUpdatingEnabled:];
-[RPCCActivityManager lifetimeOfActivity:];
-[RPCCActivityManager setActivity:active:reason:];
-[RPCCActivityManager setActivity:active:withLifetime:reason:];
-[RPCCActivityManager isActivityLocalUserInitiated:];
-[RPCCActivityManager shouldActivityShowStatusPill:];
-[RPCCActivityManager promotedPlaceholderActivity:];
-[RPCCActivityManager suggestedActivityForLocation:];
-[RPCCActivityManager suggestedActivityFeedbackReceiver];
-[RPCCActivityManager addObserver:];
-[RPCCActivityManager removeObserver:];
-[RPCCActivityManager getAppNameString];
-[RPCCActivityManager getUnavailableString];
-[RPCCActivityManager unavailableStringForReason:appName:forVideoEffect:];
-[RPCCActivityManager didShowSuggestedActivity:location:];
-[RPCCActivityManager userDidSeeSuggestedActivity:location:];
-[RPCCActivityManager userDidAcceptSuggestedActivity:location:];
-[RPCCActivityManager userDidRejectSuggestedActivity:location:];
-[RPCCActivityManager _enumerateObserversRespondingToSelector:usingBlock:];
-[RPCCActivityManager _updateCreationDateOfActivity:];
-[RPCCActivityManager _notifyObserversOfAvailableActivitiesChange];
-[RPCCActivityManager _setAvailableActivities:];
-[RPCCActivityManager _invalidateActiveModeAssertion];
-[RPCCActivityManager _doesActivity:identifySameModeAsActivity:];
-[RPCCActivityManager _updateActiveModeAssertionIfNecessary];
-[RPCCActivityManager _updateLifetimeForActiveActivity];
-[RPCCActivityManager _updateLifetimeForActiveActivityIfNecessary];
-[RPCCActivityManager _lifetimeForActiveActivity];
-[RPCCActivityManager _activityForATXActivityOrSuggestion:];
-[RPCCActivityManager _activityForModeIdentifier:];
-[RPCCActivityManager _activityForUniqueIdentifier:];
-[RPCCActivityManager _lifetimeForLifetimeDetailsIdentifier:ofActivity:];
-[RPCCActivityManager _updateActiveActivity:];
-[RPCCActivityManager _activeActivity];
-[RPCCActivityManager _setLifetimeForActiveActivity:];
-[RPCCActivityManager _setActiveActivity:withLifetime:reason:];
-[RPCCActivityManager _deactivateActivity:reason:];
-[RPCCActivityManager _notifyObserversOfLifetimeChangeForActivity:];
-[RPCCActivityManager _updateActivity:withLifetimeDescriptions:];
-[RPCCActivityManager _updateLifetimesAlternativeDescription:forActivity:];
-[RPCCActivityManager _updateLifetimesAlternativeDescriptionForActivity:];
-[RPCCActivityManager _updateLifetimesAlternativeDescriptionsForAvailableActivities];
-[RPCCActivityManager _updateSuggestedActivity:forLocation:];
-[RPCCActivityManager _updateActivitySuggestion:];
-[RPCCActivityManager _drivingTriggerDidChange];
-[RPCCActivityManager _setDefaultActivity:];
-[RPCCActivityManager isLifetimeDescriptionsUpdatingEnabled];
-[RPCCActivityManager shouldLoadFromSensor];
-[RPCCActivityManager setShouldLoadFromSensor:];
-[RPCCActivityManager identifier];

@end

@interface RPCCModuleViewController : CCUIButtonModuleViewController <MTVisualStylingRequiring, RPCCUIExpanding, RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UILabel" _activeTitleLabel;
    @"UILabel" _outgoingTitleLabel;
    @"UILabel" _activeEffectLabel;
    @"NSMutableArray" _buttonActions;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _compactBounds;
    q _expansionState;
    B _isRequestingInitialUseView;
    @"UIVisualEffectView" _subtitleEffectView;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
    @"<RPCCModuleViewControllerDelegate>" _delegate;
    @"<RPCCActivityDescribing>" _suggestedActivity;
    @"NSMutableArray" _activeActivities;
    @"UIView" _initialUseView;
}

@property (T@"UIView",&,N,G_initialUseView,S_setInitialUseView:,V_initialUseView) initialUseView;
@property (T@"<RPCCModuleViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"<RPCCActivityDescribing>",C,N,V_suggestedActivity) suggestedActivity;
@property (T@"NSMutableArray",C,N,V_activeActivities) activeActivities;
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
+[RPCCModuleViewController _preferredFont:textStyle:weight:additionalTraits:compatibleWithTraitCollection:];
+[RPCCModuleViewController _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[RPCCModuleViewController setSuggestedActivity:];
-[RPCCModuleViewController setActiveActivities:];
-[RPCCModuleViewController addButtonAction:];
-[RPCCModuleViewController removeButtonAction:];
-[RPCCModuleViewController updateActivteActivityText];
-[RPCCModuleViewController viewWillLayoutSubviews];
-[RPCCModuleViewController viewDidMoveToWindow:shouldAppearOrDisappear:];
-[RPCCModuleViewController _canShowWhileLocked];
-[RPCCModuleViewController requiredVisualStyleCategories];
-[RPCCModuleViewController setVisualStylingProvider:forCategory:];
-[RPCCModuleViewController isExpanded];
-[RPCCModuleViewController setExpanded:];
-[RPCCModuleViewController setExpanded:withTransitionCoordinator:];
-[RPCCModuleViewController setAdjustsFontForContentSizeCategory:];
-[RPCCModuleViewController adjustForContentSizeCategoryChange];
-[RPCCModuleViewController _isRequestingInitialUseView];
-[RPCCModuleViewController _setRequestingInitialUseView:];
-[RPCCModuleViewController _invalidateInitialUseView];
-[RPCCModuleViewController _configureInitialUseViewIfNecessary];
-[RPCCModuleViewController _updateTextAttributesForTitleLabel:];
-[RPCCModuleViewController _subtitleActivityFontActivityFontForSubTitleLabel:];
-[RPCCModuleViewController _newTitleLabelForOnState:];
-[RPCCModuleViewController _configureActiveTitleLabel:on:];
-[RPCCModuleViewController _configureActiveTitleLabelIfNecesaryForOnState:];
-[RPCCModuleViewController _configureActiveEffectLabelIfNecessary];
-[RPCCModuleViewController _setSelectedIfNeccessary];
-[RPCCModuleViewController _setSubtitleLabelText];
-[RPCCModuleViewController _setActiveEffectLabelVibrancy];
-[RPCCModuleViewController _textFrameInBounds:isRTL:];
-[RPCCModuleViewController _updateTitle:on:];
-[RPCCModuleViewController _effectiveTitle];
-[RPCCModuleViewController _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[RPCCModuleViewController _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[RPCCModuleViewController _needsTextAttributesUpdate];
-[RPCCModuleViewController _setNeedsTextAttributesUpdate];
-[RPCCModuleViewController _updateTextAttributes];
-[RPCCModuleViewController _updateTextAttributesIfNecessary];
-[RPCCModuleViewController _userInterfaceStyleForSelectedAppearance:];
-[RPCCModuleViewController adjustsFontForContentSizeCategory];
-[RPCCModuleViewController preferredContentSizeCategory];
-[RPCCModuleViewController setPreferredContentSizeCategory:];
-[RPCCModuleViewController delegate];
-[RPCCModuleViewController setDelegate:];
-[RPCCModuleViewController suggestedActivity];
-[RPCCModuleViewController activeActivities];
-[RPCCModuleViewController _initialUseView];
-[RPCCModuleViewController _setInitialUseView:];

@end

@interface RPCCMutableVideoEffect : RPCCVideoEffect

@property (T@"NSString",C,D,N) symbolImageName;
@property (T@"NSString",C,D,N) tintColorName;
@property (T@"NSString",C,D,N) name;

/* instance methods */
-[RPCCMutableVideoEffect setTintColorName:];
-[RPCCMutableVideoEffect setSymbolImageName:];
-[RPCCMutableVideoEffect setName:];
-[RPCCMutableVideoEffect setIntensityName:];
-[RPCCMutableVideoEffect copyWithZone:];

@end

@interface RPCCUIActivityBaubleCompleteDescription : RPCCUIActivityBaubleDescription <RPCCUIActivityBaubleLayoutDescribing> {
    /* instance variables */
    d _referencePointSize;
    d _maximumPointSize;
    d _referenceDimension;
}

@property (Td,R,N,V_referencePointSize) referencePointSize;
@property (Td,R,N,V_maximumPointSize) maximumPointSize;
@property (Td,R,N,V_referenceDimension) referenceDimension;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPCCUIActivityBaubleCompleteDescription initWithSystemImageName:tintColor:referencePointSize:maximumPointSize:referenceDimension:];
-[RPCCUIActivityBaubleCompleteDescription initWithActivityDescription:referencePointSize:maximumPointSize:referenceDimension:];
-[RPCCUIActivityBaubleCompleteDescription referencePointSize];
-[RPCCUIActivityBaubleCompleteDescription maximumPointSize];
-[RPCCUIActivityBaubleCompleteDescription referenceDimension];

@end

@interface RPCCUIActivityBaubleDescription : NSObject <RPCCUIActivityBaubleDescribing> {
    /* instance variables */
    @"NSString" _systemImageName;
    @"UIColor" _tintColor;
}

@property (T@"NSString",R,C,N,V_systemImageName) systemImageName;
@property (T@"UIColor",R,C,N,V_tintColor) tintColor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPCCUIActivityBaubleDescription completeDescriptionWithReferencePointSize:maximumPointSize:referenceDimension:];
-[RPCCUIActivityBaubleDescription initWithSystemImageName:tintColor:];
-[RPCCUIActivityBaubleDescription initWithActivityDescription:];
-[RPCCUIActivityBaubleDescription systemImageName];
-[RPCCUIActivityBaubleDescription tintColor];

@end

@interface RPCCUIActivityBaubleGroupView : UIView <RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"NSArray" _baubleViews;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
    q _baubleGroupType;
}

@property (Tq,R,N,V_baubleGroupType) baubleGroupType;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPCCUIActivityBaubleGroupView initWithBaubleDescriptions:baubleGroupType:];
-[RPCCUIActivityBaubleGroupView sizeThatFits:];
-[RPCCUIActivityBaubleGroupView layoutSubviews];
-[RPCCUIActivityBaubleGroupView setAdjustsFontForContentSizeCategory:];
-[RPCCUIActivityBaubleGroupView adjustForContentSizeCategoryChange];
-[RPCCUIActivityBaubleGroupView adjustsFontForContentSizeCategory];
-[RPCCUIActivityBaubleGroupView preferredContentSizeCategory];
-[RPCCUIActivityBaubleGroupView setPreferredContentSizeCategory:];
-[RPCCUIActivityBaubleGroupView baubleGroupType];

@end

@interface RPCCUIActivityBaubleView : UIView <RPCCUIContentSizeCategoryAdjusting, RPCCUIActivityBaubleLayoutDescribing> {
    /* instance variables */
    @"UIImageView" _glyphImageView;
    @"UIFont" _referenceFont;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
    d _referencePointSize;
    d _maximumPointSize;
    d _referenceDimension;
}

@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Td,R,N,V_referencePointSize) referencePointSize;
@property (Td,R,N,V_maximumPointSize) maximumPointSize;
@property (Td,R,N,V_referenceDimension) referenceDimension;

/* instance methods */
-[RPCCUIActivityBaubleView initWithBaubleDescription:shadowAttributes:];
-[RPCCUIActivityBaubleView scaledValueForValue:];
-[RPCCUIActivityBaubleView sizeThatFits:];
-[RPCCUIActivityBaubleView layoutSubviews];
-[RPCCUIActivityBaubleView tintColor];
-[RPCCUIActivityBaubleView setTintColor:];
-[RPCCUIActivityBaubleView setAdjustsFontForContentSizeCategory:];
-[RPCCUIActivityBaubleView adjustForContentSizeCategoryChange];
-[RPCCUIActivityBaubleView _scaledValueForValue:];
-[RPCCUIActivityBaubleView _needsTextAttributesUpdate];
-[RPCCUIActivityBaubleView _setNeedsTextAttributesUpdate];
-[RPCCUIActivityBaubleView _updateTextAttributes];
-[RPCCUIActivityBaubleView _updateTextAttributesIfNecessary];
-[RPCCUIActivityBaubleView adjustsFontForContentSizeCategory];
-[RPCCUIActivityBaubleView preferredContentSizeCategory];
-[RPCCUIActivityBaubleView setPreferredContentSizeCategory:];
-[RPCCUIActivityBaubleView referencePointSize];
-[RPCCUIActivityBaubleView maximumPointSize];
-[RPCCUIActivityBaubleView referenceDimension];

@end

@interface RPCCUIActivityControl : UIControl <UIPointerInteractionDelegate, RPCCUIActivityDisplaying, RPCCUIExpandingContracting, RPCCUIAnimatedTransitionParticipating, RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UIView" _contentView;
    @"UIImageView" _activityIconImageView;
    @"BSUICAPackageView" _activityIconPackageView;
    @"UILabel" _activityTitleLabel;
    @"UILabel" _detailLabel;
    @"RPCCUIOptionsControl" _optionsButton;
    @"UIView" _backgroundView;
    @"MTVisualStylingProvider" _textVisualStylingProvider;
    @"MTVisualStylingProvider" _glyphVisualStylingProvider;
    @"NSStringDrawingContext" _drawingContext;
    q _controlSize;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _targetContainerBounds;
    B _drawingSelectedAppearance;
    B _textLayoutDisabled;
    B _selectionHidden;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
    @"<RPCCActivityDescribing>" _activityDescription;
    q _controlStyle;
    @"RPCCUIActivityControlMenuView" _menuView;
}

@property (T@"<RPCCActivityDescribing>",C,N,V_activityDescription) activityDescription;
@property (Tq,R,N,V_controlStyle) controlStyle;
@property (T@"UIAction",C,N) defaultAction;
@property (T@"UIAction",C,N) optionsAction;
@property (T@"NSArray",C,N) menuItemActions;
@property (T@"NSArray",R,C,N) menuItemElements;
@property (T@"RPCCUIActivityControlMenuView",&,N,V_menuView) menuView;
@property (T@"NSString",C,N) menuAlternativeDescription;
@property (T@"UIAction",C,N) footerAction;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIImage",C,N) activityIcon;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,N,GisSelected) selected;
@property (TB,N,GisSelectionHidden,V_selectionHidden) selectionHidden;
@property (T@"NSString",C,N) detailText;
@property (T@"NSString",R,C,N) activityIdentifier;
@property (T@"NSUUID",R,C,N) activityUniqueIdentifier;
@property (T@"NSString",R,C,N) activityDisplayName;
@property (T@"NSString",R,C,N) activitySymbolImageName;
@property (T@"NSString",R,C,N) activityColorName;
@property (T@"NSString",R,C,N) intensityName;
@property (T@"NSDate",R,C,N) activityCreationDate;
@property (T@"NSString",R,C,N) activityDetailText;
@property (T@"NSArray",R,C,N) activityLifetimeDescriptions;
@property (T@"NSString",R,C,N) activityLifetimesAlternativeDescription;
@property (T@"NSURL",R,C,N) activitySettingsURL;
@property (T@"NSURL",R,C,N) activitySetupURL;
@property (TB,R,N,GisPlaceholder) placeholder;
@property (TB,N,GisExpanded) expanded;
@property (T@"UIGestureRecognizer",?,R,N) gestureRecognizerForExclusionRelationships;
@property (TB,N,GisContracted) contracted;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;

/* class methods */
+[RPCCUIActivityControl _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[RPCCUIActivityControl initWithActivityDescription:style:];
-[RPCCUIActivityControl initWithActivityDescription:];
-[RPCCUIActivityControl setActivityDescription:];
-[RPCCUIActivityControl defaultAction];
-[RPCCUIActivityControl setDefaultAction:];
-[RPCCUIActivityControl optionsAction];
-[RPCCUIActivityControl setOptionsAction:];
-[RPCCUIActivityControl menuItemActions];
-[RPCCUIActivityControl setMenuItemActions:];
-[RPCCUIActivityControl menuItemElements];
-[RPCCUIActivityControl menuAlternativeDescription];
-[RPCCUIActivityControl setMenuAlternativeDescription:];
-[RPCCUIActivityControl footerAction];
-[RPCCUIActivityControl setFooterAction:];
-[RPCCUIActivityControl sizeThatFits:];
-[RPCCUIActivityControl layoutSubviews];
-[RPCCUIActivityControl gestureRecognizerShouldBegin:];
-[RPCCUIActivityControl setHighlighted:];
-[RPCCUIActivityControl setSelected:];
-[RPCCUIActivityControl addAction:forControlEvents:];
-[RPCCUIActivityControl activityIdentifier];
-[RPCCUIActivityControl activityUniqueIdentifier];
-[RPCCUIActivityControl activityDisplayName];
-[RPCCUIActivityControl activitySymbolImageName];
-[RPCCUIActivityControl activityColorName];
-[RPCCUIActivityControl intensityName];
-[RPCCUIActivityControl activityCreationDate];
-[RPCCUIActivityControl activityDetailText];
-[RPCCUIActivityControl activitySettingsURL];
-[RPCCUIActivityControl activitySetupURL];
-[RPCCUIActivityControl activityLifetimeDescriptions];
-[RPCCUIActivityControl activityLifetimesAlternativeDescription];
-[RPCCUIActivityControl isPlaceholder];
-[RPCCUIActivityControl activityIcon];
-[RPCCUIActivityControl setActivityIcon:];
-[RPCCUIActivityControl detailText];
-[RPCCUIActivityControl setDetailText:];
-[RPCCUIActivityControl setSelectionHidden:];
-[RPCCUIActivityControl isExpanded];
-[RPCCUIActivityControl setExpanded:];
-[RPCCUIActivityControl gestureRecognizerForExclusionRelationships];
-[RPCCUIActivityControl setExpanded:withTransitionCoordinator:];
-[RPCCUIActivityControl isContracted];
-[RPCCUIActivityControl setContracted:];
-[RPCCUIActivityControl willPresent:withTargetContainerBounds:transitionCoordinator:];
-[RPCCUIActivityControl setAdjustsFontForContentSizeCategory:];
-[RPCCUIActivityControl adjustForContentSizeCategoryChange];
-[RPCCUIActivityControl visualStylingProviderForCategory:];
-[RPCCUIActivityControl pointerInteraction:regionForRequest:defaultRegion:];
-[RPCCUIActivityControl pointerInteraction:styleForRegion:];
-[RPCCUIActivityControl copyWithZone:];
-[RPCCUIActivityControl _cornerRadiusForControlFrame:];
-[RPCCUIActivityControl _isDrawingSelectedAppearance];
-[RPCCUIActivityControl _setDrawingSelectedAppearance:];
-[RPCCUIActivityControl _updateDrawingSelectedAppearance];
-[RPCCUIActivityControl _scaledValueForValue:];
-[RPCCUIActivityControl _effectiveGlyphPointSize];
-[RPCCUIActivityControl _updateTextAttributesForActivityItemImageView];
-[RPCCUIActivityControl _updateTextAttributesForActivityTitleLabel];
-[RPCCUIActivityControl _updateTextAttributesForDetailLabel];
-[RPCCUIActivityControl _needsTextAttributesUpdate];
-[RPCCUIActivityControl _setNeedsTextAttributesUpdate];
-[RPCCUIActivityControl _updateTextAttributes];
-[RPCCUIActivityControl _updateTextAttributesIfNecessary];
-[RPCCUIActivityControl _configureTextVisualStylingProviderIfNecessary];
-[RPCCUIActivityControl _configureGlyphVisualStylingProviderIfNecessary];
-[RPCCUIActivityControl _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[RPCCUIActivityControl _visualStylingProviderDidChange:forCategory:outgoingProvider:];
-[RPCCUIActivityControl _configureContentViewIfNecessary];
-[RPCCUIActivityControl _configureActivityIconImageViewIfNecessaryForReference:];
-[RPCCUIActivityControl _activityIconTintColorForSelectedAppearance:];
-[RPCCUIActivityControl _setActivityIcon:forReference:];
-[RPCCUIActivityControl _titleLabelVisualStyleForHighlightState:];
-[RPCCUIActivityControl _configureActivityTitleLabelIfNecessary];
-[RPCCUIActivityControl _detailLabelVisualStyleForHighlightState:];
-[RPCCUIActivityControl _configureDetailLabelIfNecessary];
-[RPCCUIActivityControl _optionsControlTypeForControlStyle:];
-[RPCCUIActivityControl _configureOptionsButtonIfNecessary];
-[RPCCUIActivityControl _configureMenuViewIfNecessary];
-[RPCCUIActivityControl _configureBackgroundViewIfNecesssary];
-[RPCCUIActivityControl _setActivityIconPackageView:];
-[RPCCUIActivityControl _updateActivityIcon];
-[RPCCUIActivityControl _updateActivityTitle];
-[RPCCUIActivityControl _updateActivityDetail];
-[RPCCUIActivityControl _updateAccessibilityIdentifier];
-[RPCCUIActivityControl _highlightingBackgroundView];
-[RPCCUIActivityControl _isBackgroundViewHighlighted];
-[RPCCUIActivityControl _userInterfaceStyleForSelectedAppearance:];
-[RPCCUIActivityControl _setBackgroundViewHighlighted:];
-[RPCCUIActivityControl _iconLayoutFrameForControlFrame:isRTL:controlSize:];
-[RPCCUIActivityControl _optionsButtonLayoutFrameForControlFrame:isRTL:];
-[RPCCUIActivityControl _glyphFrameForLayoutFrame:sizeThatFits:];
-[RPCCUIActivityControl _textFrameForControlFrame:iconLayoutFrame:isRTL:controlSize:];
-[RPCCUIActivityControl _sizeThatFits:withControlSize:];
-[RPCCUIActivityControl _recipe];
-[RPCCUIActivityControl _activityDetailText];
-[RPCCUIActivityControl _setTextLayoutDisabled:];
-[RPCCUIActivityControl description];
-[RPCCUIActivityControl updateActivityIconImageView];
-[RPCCUIActivityControl isSelectionHidden];
-[RPCCUIActivityControl adjustsFontForContentSizeCategory];
-[RPCCUIActivityControl preferredContentSizeCategory];
-[RPCCUIActivityControl setPreferredContentSizeCategory:];
-[RPCCUIActivityControl activityDescription];
-[RPCCUIActivityControl controlStyle];
-[RPCCUIActivityControl menuView];
-[RPCCUIActivityControl setMenuView:];

@end

@interface RPCCUIActivityControlMenuItemView : UIView <UIPointerInteractionDelegate, RPCCUIMenuElement, RPCCUIContentSizeCategoryAdjusting, MTVisualStylingRequiring> {
    /* instance variables */
    @"UIView" _backgroundView;
    @"UILabel" _activationDescriptionLabel;
    @"UILabel" _activationDetailsLabel;
    @"UILabel" _alternativeDescriptionLabel;
    @"UISlider" _slider;
    @"NSHashTable" _viewsRequiringUpdate;
    @"UIView" _highlightView;
    @"UIView" _separatorView;
    @"UIImageView" _accessoryImageView;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    @"NSStringDrawingContext" _drawingContext;
    @"UIImage" _minImageOn;
    @"UIImage" _maxImageOn;
    @"UIImage" _minImageOff;
    @"UIImage" _maxImageOff;
    B _adjustsFontForContentSizeCategory;
    B _separatorVisible;
    @"NSString" _preferredContentSizeCategory;
    @"UIAction" _defaultAction;
}

@property (T@"UIAction",C,N,V_defaultAction) defaultAction;
@property (T@"NSString",C,N) alternativeDescription;
@property (TB,N,GisSeparatorVisible,V_separatorVisible) separatorVisible;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisMenuElement) menuElement;
@property (T@"NSString",R,C,N) representedObjectIdentifier;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,?,N,GisSelected) selected;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* class methods */
+[RPCCUIActivityControlMenuItemView _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[RPCCUIActivityControlMenuItemView setDefaultAction:];
-[RPCCUIActivityControlMenuItemView alternativeDescription];
-[RPCCUIActivityControlMenuItemView setAlternativeDescription:];
-[RPCCUIActivityControlMenuItemView setSeparatorVisible:];
-[RPCCUIActivityControlMenuItemView initWithFrame:];
-[RPCCUIActivityControlMenuItemView sizeThatFits:];
-[RPCCUIActivityControlMenuItemView layoutSubviews];
-[RPCCUIActivityControlMenuItemView touchesBegan:withEvent:];
-[RPCCUIActivityControlMenuItemView touchesEnded:withEvent:];
-[RPCCUIActivityControlMenuItemView touchesCancelled:withEvent:];
-[RPCCUIActivityControlMenuItemView isMenuElement];
-[RPCCUIActivityControlMenuItemView representedObjectIdentifier];
-[RPCCUIActivityControlMenuItemView isHighlighted];
-[RPCCUIActivityControlMenuItemView setHighlighted:];
-[RPCCUIActivityControlMenuItemView performAction];
-[RPCCUIActivityControlMenuItemView isSelected];
-[RPCCUIActivityControlMenuItemView setSelected:];
-[RPCCUIActivityControlMenuItemView setSlider:];
-[RPCCUIActivityControlMenuItemView requiredVisualStyleCategories];
-[RPCCUIActivityControlMenuItemView setVisualStylingProvider:forCategory:];
-[RPCCUIActivityControlMenuItemView setAdjustsFontForContentSizeCategory:];
-[RPCCUIActivityControlMenuItemView adjustForContentSizeCategoryChange];
-[RPCCUIActivityControlMenuItemView pointerInteraction:regionForRequest:defaultRegion:];
-[RPCCUIActivityControlMenuItemView pointerInteraction:styleForRegion:];
-[RPCCUIActivityControlMenuItemView _activationDescription];
-[RPCCUIActivityControlMenuItemView _setActivationDescription:];
-[RPCCUIActivityControlMenuItemView _activationDetails];
-[RPCCUIActivityControlMenuItemView _setActivationDetails:];
-[RPCCUIActivityControlMenuItemView _accessoryImage];
-[RPCCUIActivityControlMenuItemView _setAccessoryImage:];
-[RPCCUIActivityControlMenuItemView _separatorHeight];
-[RPCCUIActivityControlMenuItemView _needsTextAttributesUpdate];
-[RPCCUIActivityControlMenuItemView _setNeedsTextAttributesUpdate];
-[RPCCUIActivityControlMenuItemView _updateTextAttributes];
-[RPCCUIActivityControlMenuItemView _updateTextAttributesIfNecessary];
-[RPCCUIActivityControlMenuItemView _updateTextAttributesForActivationDescriptionLabel];
-[RPCCUIActivityControlMenuItemView _updateTextAttributesForActivationDetailsLabel];
-[RPCCUIActivityControlMenuItemView _updateTextAttributesForAlternativeDescriptionLabel];
-[RPCCUIActivityControlMenuItemView _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[RPCCUIActivityControlMenuItemView _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[RPCCUIActivityControlMenuItemView _configureBackgroundViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _newLabel];
-[RPCCUIActivityControlMenuItemView _newSlider];
-[RPCCUIActivityControlMenuItemView _addViewRequiringUpdate:];
-[RPCCUIActivityControlMenuItemView _didPerformUpdate];
-[RPCCUIActivityControlMenuItemView _configureActivationDescriptionLabelIfNecessary];
-[RPCCUIActivityControlMenuItemView _configureActivationDetailsLabelIfNecessary];
-[RPCCUIActivityControlMenuItemView _configureSliderIfNecessary];
-[RPCCUIActivityControlMenuItemView _setSliderAction:];
-[RPCCUIActivityControlMenuItemView _configureAlternativeDescriptionLabelIfNecessary];
-[RPCCUIActivityControlMenuItemView _configureAccessoryImageViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _isCheckmarkEnabled];
-[RPCCUIActivityControlMenuItemView _checkmarkImage];
-[RPCCUIActivityControlMenuItemView _configureCheckmarkImageViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _tearDownAccessoryImageViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _tearDownCheckmarkImageViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _configureSeparatorViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _tearDownSeparatorViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _configureHighlightViewIfNecessary];
-[RPCCUIActivityControlMenuItemView _accessoryImageFrameForBounds:];
-[RPCCUIActivityControlMenuItemView _textFrameForBounds:accessoryImageFrame:];
-[RPCCUIActivityControlMenuItemView updateItemViewWithState:];
-[RPCCUIActivityControlMenuItemView adjustsFontForContentSizeCategory];
-[RPCCUIActivityControlMenuItemView preferredContentSizeCategory];
-[RPCCUIActivityControlMenuItemView setPreferredContentSizeCategory:];
-[RPCCUIActivityControlMenuItemView defaultAction];
-[RPCCUIActivityControlMenuItemView isSeparatorVisible];

@end

@interface RPCCUIActivityControlMenuView : UIView <UIGestureRecognizerDelegate, RPCCUIContentSizeCategoryAdjusting, MTVisualStylingRequiring> {
    /* instance variables */
    @"NSArray" _menuItemViews;
    @"NSMutableArray" _outgoingMenuItemViews;
    @"NSArray" _purgeableMenuItemViews;
    @"_FCUIActivityControlMenuFooterView" _footerView;
    @"UISelectionFeedbackGenerator" _feedbackGenerator;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    B _adjustsFontForContentSizeCategory;
    @"UIGestureRecognizer" _pressGestureRecognizer;
}

@property (T@"NSArray",C,N) menuItemActions;
@property (T@"NSArray",R,C,N) menuItemElements;
@property (T@"NSString",C,N) menuAlternativeDescription;
@property (T@"UIAction",C,N) footerAction;
@property (T@"UIGestureRecognizer",R,N,V_pressGestureRecognizer) pressGestureRecognizer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",?,C,N) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* instance methods */
-[RPCCUIActivityControlMenuView initWithFrame:];
-[RPCCUIActivityControlMenuView menuItemActions];
-[RPCCUIActivityControlMenuView _newMenuItemView];
-[RPCCUIActivityControlMenuView setMenuItemActions:];
-[RPCCUIActivityControlMenuView menuItemElements];
-[RPCCUIActivityControlMenuView menuAlternativeDescription];
-[RPCCUIActivityControlMenuView setMenuAlternativeDescription:];
-[RPCCUIActivityControlMenuView footerAction];
-[RPCCUIActivityControlMenuView setFooterAction:];
-[RPCCUIActivityControlMenuView sizeThatFits:];
-[RPCCUIActivityControlMenuView layoutSubviews];
-[RPCCUIActivityControlMenuView _continuousCornerRadius];
-[RPCCUIActivityControlMenuView _setContinuousCornerRadius:];
-[RPCCUIActivityControlMenuView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[RPCCUIActivityControlMenuView requiredVisualStyleCategories];
-[RPCCUIActivityControlMenuView setVisualStylingProvider:forCategory:];
-[RPCCUIActivityControlMenuView setAdjustsFontForContentSizeCategory:];
-[RPCCUIActivityControlMenuView adjustForContentSizeCategoryChange];
-[RPCCUIActivityControlMenuView _configureFooterViewIfNecessary];
-[RPCCUIActivityControlMenuView _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[RPCCUIActivityControlMenuView _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[RPCCUIActivityControlMenuView _toggleHighlightForMenuElement:];
-[RPCCUIActivityControlMenuView _handlePressGesture:];
-[RPCCUIActivityControlMenuView updateMenuItemViewWithState:];
-[RPCCUIActivityControlMenuView adjustsFontForContentSizeCategory];
-[RPCCUIActivityControlMenuView pressGestureRecognizer];

@end

@interface RPCCUIActivityListView : UIScrollView <RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"FCUIActivityListContentView" _contentView;
    @"UIView<RPCCUIActivityDisplaying><RPCCUIExpandingContracting>" _isolatedActivityView;
    {CGPoint="x"d"y"d} _initialContentOffset;
    B _contentSizeValid;
    @"UIView<RPCCUIActivityDisplaying><RPCCUIExpandingContracting>" _currentExpandedActivityView;
    B _footerPinnedToBottom;
}

@property (T@"NSArray",C,N) activityViews;
@property (T@"UIView",&,N) appNameView;
@property (T@"UIView",&,N) headerView;
@property (T@"UIView",&,N) footerView;
@property (TB,N,GisFooterPinnedToBottom,V_footerPinnedToBottom) footerPinnedToBottom;
@property (T@"NSString",?,C,N) preferredContentSizeCategory;
@property (TB,N) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPCCUIActivityListView initWithFrame:];
-[RPCCUIActivityListView viewDidLoad];
-[RPCCUIActivityListView activityViews];
-[RPCCUIActivityListView setActivityViews:];
-[RPCCUIActivityListView headerView];
-[RPCCUIActivityListView setHeaderView:];
-[RPCCUIActivityListView footerView];
-[RPCCUIActivityListView appNameView];
-[RPCCUIActivityListView setAppNameView:];
-[RPCCUIActivityListView setFooterView:];
-[RPCCUIActivityListView setFooterPinnedToBottom:];
-[RPCCUIActivityListView _setExpandedFrame:initialFrame:representedActivity:anchorActivityView:collapsedSizeBlock:preludeBlock:activityViewAnimationBlock:transitionCoordinator:];
-[RPCCUIActivityListView _setExpandedFrame:initialFrame:viaScaleWithRepresentedActivity:transitionCoordinator:];
-[RPCCUIActivityListView _setExpandedFrame:initialFrame:viaResizeWithRepresentedActivity:transitionCoordinator:];
-[RPCCUIActivityListView setExpandedFrame:initialFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[RPCCUIActivityListView setContractedFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[RPCCUIActivityListView toggleExpandedActivityView:withTransitionCoordinator:];
-[RPCCUIActivityListView isolateActivityView:withInset:];
-[RPCCUIActivityListView endIsolation];
-[RPCCUIActivityListView sizeThatFits:];
-[RPCCUIActivityListView intrinsicContentSize];
-[RPCCUIActivityListView setNeedsLayout];
-[RPCCUIActivityListView setFrame:];
-[RPCCUIActivityListView viewWillLayoutSubviews];
-[RPCCUIActivityListView layoutSubviews];
-[RPCCUIActivityListView touchesShouldCancelInContentView:];
-[RPCCUIActivityListView adjustsFontForContentSizeCategory];
-[RPCCUIActivityListView setAdjustsFontForContentSizeCategory:];
-[RPCCUIActivityListView adjustForContentSizeCategoryChange];
-[RPCCUIActivityListView _configureContentViewIfNecessary];
-[RPCCUIActivityListView _contentSizeForBounds:];
-[RPCCUIActivityListView _contentViewFrameForContentSize:inBounds:];
-[RPCCUIActivityListView _recalculateContentSize];
-[RPCCUIActivityListView _invalidateContentSize];
-[RPCCUIActivityListView _activityViewForRepresentedActivity:];
-[RPCCUIActivityListView _orderedSubviewsIncludingHeader:andFooter:];
-[RPCCUIActivityListView _setContractedFrame:viaScaleWithRepresentedActivity:transitionCoordinator:];
-[RPCCUIActivityListView _setContractedFrame:viaResizeWithRepresentedActivity:transitionCoordinator:];
-[RPCCUIActivityListView enqueueSampleBuffer:];
-[RPCCUIActivityListView addVideoView];
-[RPCCUIActivityListView removeVideoView];
-[RPCCUIActivityListView isFooterPinnedToBottom];

@end

@interface RPCCUIActivityPickerEducationCardView : UIView <RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UILabel" _headlineLabel;
    @"UILabel" _bodyLabel;
    @"UITapGestureRecognizer" _defaultTapGesture;
    @"_RPCCUIActivityPickerOnboardingDismissControl" _dismissControl;
    @"NSStringDrawingContext" _drawingContext;
    B _textAttributesValid;
    B _adjustsFontForContentSizeCategory;
    B _shouldCreateVideoPreview;
    @"NSString" _preferredContentSizeCategory;
    @"UIView" _prominentView;
    @"NSString" _headlineText;
    @"NSString" _bodyText;
    @"UIAction" _defaultAction;
    @"UIAction" _dismissAction;
}

@property (T@"UIView",R,N,V_prominentView) prominentView;
@property (T@"NSString",R,C,N,V_headlineText) headlineText;
@property (T@"NSString",R,C,N,V_bodyText) bodyText;
@property (T@"UIAction",C,N,V_defaultAction) defaultAction;
@property (T@"UIAction",R,C,N,V_dismissAction) dismissAction;
@property (TB,N,V_shouldCreateVideoPreview) shouldCreateVideoPreview;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[RPCCUIActivityPickerEducationCardView defaultEducationCardViewActivityIdentifiers];
+[RPCCUIActivityPickerEducationCardView defaultEducationCardViewWithDismissAction:];
+[RPCCUIActivityPickerEducationCardView _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[RPCCUIActivityPickerEducationCardView initWithHeadlineText:bodyText:dismissAction:];
-[RPCCUIActivityPickerEducationCardView setDefaultAction:];
-[RPCCUIActivityPickerEducationCardView _layoutSubviewInBounds:measuringOnly:];
-[RPCCUIActivityPickerEducationCardView sizeThatFits:];
-[RPCCUIActivityPickerEducationCardView layoutSubviews];
-[RPCCUIActivityPickerEducationCardView setFrame:];
-[RPCCUIActivityPickerEducationCardView setAdjustsFontForContentSizeCategory:];
-[RPCCUIActivityPickerEducationCardView adjustForContentSizeCategoryChange];
-[RPCCUIActivityPickerEducationCardView _updateTextAttributesForHeadlineLabel];
-[RPCCUIActivityPickerEducationCardView _updateTextAttributesForBodyLabel];
-[RPCCUIActivityPickerEducationCardView _needsTextAttributesUpdate];
-[RPCCUIActivityPickerEducationCardView _setNeedsTextAttributesUpdate];
-[RPCCUIActivityPickerEducationCardView _updateTextAttributes];
-[RPCCUIActivityPickerEducationCardView _updateTextAttributesIfNecessary];
-[RPCCUIActivityPickerEducationCardView _configureHeadlineLabelIfNecessary];
-[RPCCUIActivityPickerEducationCardView _configureBodyLabelIfNecessary];
-[RPCCUIActivityPickerEducationCardView _configureDismissControlIfNecessaryWithAction:];
-[RPCCUIActivityPickerEducationCardView _handleDefaultTap:];
-[RPCCUIActivityPickerEducationCardView adjustsFontForContentSizeCategory];
-[RPCCUIActivityPickerEducationCardView preferredContentSizeCategory];
-[RPCCUIActivityPickerEducationCardView setPreferredContentSizeCategory:];
-[RPCCUIActivityPickerEducationCardView prominentView];
-[RPCCUIActivityPickerEducationCardView headlineText];
-[RPCCUIActivityPickerEducationCardView bodyText];
-[RPCCUIActivityPickerEducationCardView defaultAction];
-[RPCCUIActivityPickerEducationCardView dismissAction];
-[RPCCUIActivityPickerEducationCardView shouldCreateVideoPreview];
-[RPCCUIActivityPickerEducationCardView setShouldCreateVideoPreview:];

@end

@interface RPCCUIActivityPickerViewController : UIViewController <RPCCActivityManagerObserving> {
    /* instance variables */
    B _isConfiguringEducationCard;
    @"CMCaptureFrameReceiver" _frameReceiver;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"NSString" _applicationBundleID;
    @"NSString" _applicationDisplayName;
    @"<UITraitChangeRegistration>" _traitRegistration;
    B _footerPinnedToBottom;
    @"RPCCActivityManager" _activityManager;
}

@property (T@"RPCCActivityManager",&,N,G_activityManager,S_setActivityManager:,V_activityManager) activityManager;
@property (TB,N,GisFooterPinnedToBottom,V_footerPinnedToBottom) footerPinnedToBottom;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[RPCCUIActivityPickerViewController initialize];
+[RPCCUIActivityPickerViewController isOnboardingEncountered];
+[RPCCUIActivityPickerViewController isOnboardingComplete];
+[RPCCUIActivityPickerViewController _markOnboardingEncountered];
+[RPCCUIActivityPickerViewController _markOnboardingComplete];

/* instance methods */
-[RPCCUIActivityPickerViewController setExpandedFrame:initialFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[RPCCUIActivityPickerViewController setContractedFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[RPCCUIActivityPickerViewController refreshSensorActivityData];
-[RPCCUIActivityPickerViewController setContentModuleContext:];
-[RPCCUIActivityPickerViewController initWithNibName:bundle:];
-[RPCCUIActivityPickerViewController dealloc];
-[RPCCUIActivityPickerViewController loadView];
-[RPCCUIActivityPickerViewController viewDidLoad];
-[RPCCUIActivityPickerViewController startFrameReceiver];
-[RPCCUIActivityPickerViewController checkLockStatus];
-[RPCCUIActivityPickerViewController viewWillLayoutSubviews];
-[RPCCUIActivityPickerViewController viewDidLayoutSubviews];
-[RPCCUIActivityPickerViewController viewWillAppear:];
-[RPCCUIActivityPickerViewController removeVideoPreview];
-[RPCCUIActivityPickerViewController viewDidAppear:];
-[RPCCUIActivityPickerViewController viewDidDisappear:];
-[RPCCUIActivityPickerViewController viewWillDisappear:];
-[RPCCUIActivityPickerViewController _canShowWhileLocked];
-[RPCCUIActivityPickerViewController availableActivitiesDidChangeForManager:];
-[RPCCUIActivityPickerViewController activityManager:lifetimeDescriptionsDidChangeForActivity:];
-[RPCCUIActivityPickerViewController activeActivityDidChangeForManager:];
-[RPCCUIActivityPickerViewController activeActivityLifetimeDidChangeForManager:];
-[RPCCUIActivityPickerViewController externalCameraDidChangeForManager:];
-[RPCCUIActivityPickerViewController observeValueForKeyPath:ofObject:change:context:];
-[RPCCUIActivityPickerViewController _activityListView];
-[RPCCUIActivityPickerViewController _updatePreferredContentSize];
-[RPCCUIActivityPickerViewController _updateSelectedStateOfActivityControl:activeActivity:lifetimeOfActiveActivity:];
-[RPCCUIActivityPickerViewController _updateSelectedStateOfActivityViews];
-[RPCCUIActivityPickerViewController _presentActivityEditUI:];
-[RPCCUIActivityPickerViewController _openURL:];
-[RPCCUIActivityPickerViewController _openEditUI:];
-[RPCCUIActivityPickerViewController _openSetupUI:];
-[RPCCUIActivityPickerViewController _dismissHeader];
-[RPCCUIActivityPickerViewController _isConfiguringEducationCard];
-[RPCCUIActivityPickerViewController _setConfiguringEducationCard:];
-[RPCCUIActivityPickerViewController _configureEducationCardIfNecessary];
-[RPCCUIActivityPickerViewController _updateAppNameView];
-[RPCCUIActivityPickerViewController _updateHeaderOrFooterIfNecessary];
-[RPCCUIActivityPickerViewController _configureActivityView:withLifetimesDescriptionsForActivity:];
-[RPCCUIActivityPickerViewController _configureActivityListViewWithAvailableActivities:];
-[RPCCUIActivityPickerViewController isFooterPinnedToBottom];
-[RPCCUIActivityPickerViewController setFooterPinnedToBottom:];
-[RPCCUIActivityPickerViewController _activityManager];
-[RPCCUIActivityPickerViewController _setActivityManager:];

@end

@interface RPCCUIAddActivityFooterView : UIView <RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"_RPCCUIAddActivityControl" _addActivityControl;
    @"UILabel" _titleLabel;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
}

@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[RPCCUIAddActivityFooterView _preferredFont:textStyle:weight:];

/* instance methods */
-[RPCCUIAddActivityFooterView initWithAction:];
-[RPCCUIAddActivityFooterView sizeThatFits:];
-[RPCCUIAddActivityFooterView layoutSubviews];
-[RPCCUIAddActivityFooterView setAdjustsFontForContentSizeCategory:];
-[RPCCUIAddActivityFooterView adjustForContentSizeCategoryChange];
-[RPCCUIAddActivityFooterView _layoutSubviewsInBounds:measuringOnly:];
-[RPCCUIAddActivityFooterView _configureAddActivityControlIfNecessaryWithAction:];
-[RPCCUIAddActivityFooterView _updateTextAttributesForTitleLabel];
-[RPCCUIAddActivityFooterView _needsTextAttributesUpdate];
-[RPCCUIAddActivityFooterView _setNeedsTextAttributesUpdate];
-[RPCCUIAddActivityFooterView _updateTextAttributes];
-[RPCCUIAddActivityFooterView _updateTextAttributesIfNecessary];
-[RPCCUIAddActivityFooterView _configureActivityTitleLabelIfNecessaryWithTitle:];
-[RPCCUIAddActivityFooterView adjustsFontForContentSizeCategory];
-[RPCCUIAddActivityFooterView preferredContentSizeCategory];
-[RPCCUIAddActivityFooterView setPreferredContentSizeCategory:];

@end

@interface RPCCUIOptionsControl : UIControl <UIPointerInteractionDelegate, RPCCUIContentSizeCategoryAdjusting, MTVisualStylingRequiring> {
    /* instance variables */
    @"UIView" _backgroundView;
    @"UIImageView" _glyphView;
    @"MTVisualStylingProvider" _glyphVisualStylingProvider;
    @"UIFont" _referenceFont;
    d _referencePointSize;
    d _maxPointSize;
    B _adjustsFontForContentSizeCategory;
    B _parentControlHighlighted;
    B _parentControlSelected;
    @"NSString" _preferredContentSizeCategory;
    q _controlType;
}

@property (Tq,N,V_controlType) controlType;
@property (TB,N,GisParentControlHighlighted,V_parentControlHighlighted) parentControlHighlighted;
@property (TB,N,GisParentControlSelected,V_parentControlSelected) parentControlSelected;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* instance methods */
-[RPCCUIOptionsControl initWithReferencePointSize:maximumPointSize:];
-[RPCCUIOptionsControl setControlType:];
-[RPCCUIOptionsControl setGlyphVisualStylingProvider:];
-[RPCCUIOptionsControl setParentControlHighlighted:];
-[RPCCUIOptionsControl setParentControlSelected:];
-[RPCCUIOptionsControl sizeThatFits:];
-[RPCCUIOptionsControl layoutSubviews];
-[RPCCUIOptionsControl gestureRecognizerShouldBegin:];
-[RPCCUIOptionsControl setHighlighted:];
-[RPCCUIOptionsControl setSelected:];
-[RPCCUIOptionsControl setAdjustsFontForContentSizeCategory:];
-[RPCCUIOptionsControl adjustForContentSizeCategoryChange];
-[RPCCUIOptionsControl requiredVisualStyleCategories];
-[RPCCUIOptionsControl setVisualStylingProvider:forCategory:];
-[RPCCUIOptionsControl pointerInteraction:regionForRequest:defaultRegion:];
-[RPCCUIOptionsControl pointerInteraction:styleForRegion:];
-[RPCCUIOptionsControl pointerInteraction:willEnterRegion:animator:];
-[RPCCUIOptionsControl pointerInteraction:willExitRegion:animator:];
-[RPCCUIOptionsControl _scaledValueForValue:];
-[RPCCUIOptionsControl _needsTextAttributesUpdate];
-[RPCCUIOptionsControl _setNeedsTextAttributesUpdate];
-[RPCCUIOptionsControl _updateTextAttributes];
-[RPCCUIOptionsControl _updateTextAttributesIfNecessary];
-[RPCCUIOptionsControl _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[RPCCUIOptionsControl _glyphImageNameForCurrentStateWithControlType:];
-[RPCCUIOptionsControl _glyphViewVisualStyleForCurrentState];
-[RPCCUIOptionsControl _visualStylingProviderDidChange:forCategory:outgoingProvider:];
-[RPCCUIOptionsControl _configureBackgroundViewIfNecessary];
-[RPCCUIOptionsControl _configureGlyphViewIfNecessary];
-[RPCCUIOptionsControl setTintColor:];
-[RPCCUIOptionsControl adjustsFontForContentSizeCategory];
-[RPCCUIOptionsControl preferredContentSizeCategory];
-[RPCCUIOptionsControl setPreferredContentSizeCategory:];
-[RPCCUIOptionsControl controlType];
-[RPCCUIOptionsControl isParentControlHighlighted];
-[RPCCUIOptionsControl isParentControlSelected];

@end

@interface RPCCUIVideoView : UIView {
    /* instance variables */
    @"NSNumber" _currentRotation;
    i _mirrorType;
    q _orientation;
    @"NSString" _portType;
    @"NSNumber" _deviceType;
}

/* class methods */
+[RPCCUIVideoView layerClass];

/* instance methods */
-[RPCCUIVideoView init];
-[RPCCUIVideoView flushVideoView];
-[RPCCUIVideoView enqueueSampleBuffer:];
-[RPCCUIVideoView applyTransformForExternalCamera];
-[RPCCUIVideoView applyTransformWithOrientation];
-[RPCCUIVideoView applyTransformForPortrait];
-[RPCCUIVideoView applyTransformationForLandscapeRight];
-[RPCCUIVideoView applyTransformationForPortraitUpsideDown];
-[RPCCUIVideoView applyTransformationForLandscapeLeft];

@end

@interface RPCCVideoEffect : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _name;
    @"NSString" _symbolImageName;
    @"NSString" _tintColorName;
    @"NSString" _intensityName;
    @"NSString" _effectIdentifier;
    @"NSUUID" _identifier;
}

@property (T@"NSString",C,N,V_symbolImageName) symbolImageName;
@property (T@"NSString",R,C,N,V_tintColorName) tintColorName;
@property (T@"NSString",R,C,N,V_name) name;
@property (T@"NSString",R,C,N,V_effectIdentifier) effectIdentifier;
@property (T@"NSUUID",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_intensityName) intensityName;

/* class methods */
+[RPCCVideoEffect maxUIAddableEffects];
+[RPCCVideoEffect defaultEffect];
+[RPCCVideoEffect placeholderEffectFromEffect:];
+[RPCCVideoEffect defaultTintColorName];
+[RPCCVideoEffect supportsSecureCoding];

/* instance methods */
-[RPCCVideoEffect initWithName:effectIdentifier:symbolImageName:tintColorName:intensityName:];
-[RPCCVideoEffect initWithName:effectIdentifier:symbolImageName:tintColorName:intensityName:identifier:];
-[RPCCVideoEffect _initWithEffect:];
-[RPCCVideoEffect name];
-[RPCCVideoEffect isPlaceholder];
-[RPCCVideoEffect settingsURL];
-[RPCCVideoEffect setupURL];
-[RPCCVideoEffect _name];
-[RPCCVideoEffect hash];
-[RPCCVideoEffect isEqual:];
-[RPCCVideoEffect description];
-[RPCCVideoEffect copyWithZone:];
-[RPCCVideoEffect mutableCopyWithZone:];
-[RPCCVideoEffect initWithCoder:];
-[RPCCVideoEffect encodeWithCoder:];
-[RPCCVideoEffect effectIdentifier];
-[RPCCVideoEffect symbolImageName];
-[RPCCVideoEffect setSymbolImageName:];
-[RPCCVideoEffect tintColorName];
-[RPCCVideoEffect identifier];
-[RPCCVideoEffect intensityName];

@end

@interface RPCCVideoSettingsModule : NSObject <RPCCVideoSettingsModuleViewControllerDelegate, CCUIContentModule> {
    /* instance variables */
    @"RPCCVideoSettingsModuleViewController" _currentContentViewController;
    @"RPCCVideoSettingsModuleBackgroundViewController" _backgroundViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

/* instance methods */
-[RPCCVideoSettingsModule init];
-[RPCCVideoSettingsModule dealloc];
-[RPCCVideoSettingsModule contentViewControllerForContext:];
-[RPCCVideoSettingsModule backgroundViewControllerForContext:];
-[RPCCVideoSettingsModule setContentModuleContext:];
-[RPCCVideoSettingsModule updateBackgroundViewControllerAvailableLabel];

@end

@interface RPCCVideoSettingsModuleBackgroundViewController : UIViewController <CCUIContentModuleBackgroundViewController> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"NSString" _applicationBundleID;
    @"NSString" _applicationDisplayName;
    @"NSUserDefaults" _sharedDefaults;
    @"UILabel" _supportedLabel;
    B _currentCenterStageEnabled;
    B _currentBackgroundBlurEnabled;
    B _currentCenterStageSupported;
    B _currentBackgroundBlurSupported;
    q _currentCenterStageState;
    q _currentBackgroundBlurState;
    B _shouldLoadFromSensor;
    @"UIViewController<CCUIContentModuleContentViewController>" _contentViewController;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",W,N,V_contentViewController) contentViewController;
@property (TB,N,V_shouldLoadFromSensor) shouldLoadFromSensor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPCCVideoSettingsModuleBackgroundViewController viewDidLoad];
-[RPCCVideoSettingsModuleBackgroundViewController viewWillAppear:];
-[RPCCVideoSettingsModuleBackgroundViewController viewWillLayoutSubviews];
-[RPCCVideoSettingsModuleBackgroundViewController setupCameraEffectsInitialState];
-[RPCCVideoSettingsModuleBackgroundViewController updateUnavailableLabel];
-[RPCCVideoSettingsModuleBackgroundViewController setupUnavailableLabel];
-[RPCCVideoSettingsModuleBackgroundViewController getUnavailableString];
-[RPCCVideoSettingsModuleBackgroundViewController unavailableStringForReason:appName:forVideoEffect:];
-[RPCCVideoSettingsModuleBackgroundViewController updateSupportedLabelFont];
-[RPCCVideoSettingsModuleBackgroundViewController updateSupportedLabelConstraints];
-[RPCCVideoSettingsModuleBackgroundViewController _canShowWhileLocked];
-[RPCCVideoSettingsModuleBackgroundViewController setContentModuleContext:];
-[RPCCVideoSettingsModuleBackgroundViewController CCUIMenuModuleViewHeight];
-[RPCCVideoSettingsModuleBackgroundViewController CCUIMenuModuleViewWidth];
-[RPCCVideoSettingsModuleBackgroundViewController contentViewController];
-[RPCCVideoSettingsModuleBackgroundViewController setContentViewController:];
-[RPCCVideoSettingsModuleBackgroundViewController shouldLoadFromSensor];
-[RPCCVideoSettingsModuleBackgroundViewController setShouldLoadFromSensor:];

@end

@interface RPCCVideoSettingsModuleHelper : NSObject <CCUIContentModule>

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPCCVideoSettingsModuleHelper init];
-[RPCCVideoSettingsModuleHelper dealloc];

@end

@interface RPCCVideoSettingsModuleViewController : CCUIMenuModuleViewController <CCUIContentModuleContentViewController> {
    /* instance variables */
    @"UILabel" _unexpandedTitleLabel;
    @"UILabel" _unexpandedSubtitleLabel;
    @"UIVisualEffectView" _subtitleEffectView;
    @"UIImageView" _videoImageView;
    @"UIImageView" _videoOffImageView;
    @"UIImage" _videoImage;
    @"UIImage" _videoOffImage;
    @"CCUILabeledRoundButtonViewController" _portraitBlurButton;
    @"CCUILabeledRoundButtonViewController" _cinematicFrameButton;
    @"CCUILabeledRoundButtonViewController" _studioLightButton;
    @"CCUILabeledRoundButtonViewController" _gestureButton;
    @"UIImage" _expandedGlyphImage;
    @"UIImage" _expandedOffGlyphImage;
    @"CCUIContentModuleContext" _contentModuleContext;
    q _currentCenterStageState;
    q _currentBackgroundBlurState;
    q _currentStudioLightState;
    q _currentGestureState;
    B _currentCenterStageEnabled;
    B _currentBackgroundBlurEnabled;
    B _currentCenterStageSupported;
    B _currentBackgroundBlurSupported;
    B _currentStudioLightSupported;
    B _currentStudioLightEnabled;
    B _currentGestureSupported;
    B _currentGestureEnabled;
    B _shouldIlluminate;
    B _gesturesEnabled;
    B _shouldUseExpandedHeight;
    B _isVideoModuleOn;
    @"NSString" _applicationBundleID;
    @"NSString" _applicationDisplayName;
    @"NSURL" _applicationContainerPath;
    B _shouldLoadFromSensor;
    @"<RPCCVideoSettingsModuleViewControllerDelegate>" _delegate;
}

@property (T@"<RPCCVideoSettingsModuleViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,V_shouldLoadFromSensor) shouldLoadFromSensor;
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
-[RPCCVideoSettingsModuleViewController viewDidLoad];
-[RPCCVideoSettingsModuleViewController viewWillDisappear:];
-[RPCCVideoSettingsModuleViewController viewWillAppear:];
-[RPCCVideoSettingsModuleViewController setupInitialStateAndNotifications];
-[RPCCVideoSettingsModuleViewController setupCameraEffectsNotifications];
-[RPCCVideoSettingsModuleViewController setupCameraEffectsInitialState];
-[RPCCVideoSettingsModuleViewController updateVideoImageViewWithCameraOn:];
-[RPCCVideoSettingsModuleViewController updateModuleImageView];
-[RPCCVideoSettingsModuleViewController handleAVControlCenterNotification:];
-[RPCCVideoSettingsModuleViewController _canShowWhileLocked];
-[RPCCVideoSettingsModuleViewController setupInitialModuleState];
-[RPCCVideoSettingsModuleViewController setupModuleImageView];
-[RPCCVideoSettingsModuleViewController setupTitleLabelViews];
-[RPCCVideoSettingsModuleViewController setupModuleButtons];
-[RPCCVideoSettingsModuleViewController viewWillLayoutSubviews];
-[RPCCVideoSettingsModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[RPCCVideoSettingsModuleViewController layoutVideoConferenceSubviews];
-[RPCCVideoSettingsModuleViewController isVideoModuleEnabled];
-[RPCCVideoSettingsModuleViewController _unexpandedTitleFont];
-[RPCCVideoSettingsModuleViewController _unexpandedSubtitleFont];
-[RPCCVideoSettingsModuleViewController _fontForTitleLabel];
-[RPCCVideoSettingsModuleViewController _imageSymbolConfiguration];
-[RPCCVideoSettingsModuleViewController _cameraIndicatorImage];
-[RPCCVideoSettingsModuleViewController _cameraOffIndicatorImage];
-[RPCCVideoSettingsModuleViewController updateModuleSubtitle];
-[RPCCVideoSettingsModuleViewController updateVideoButtonConstraints];
-[RPCCVideoSettingsModuleViewController portraitBlurButtonPressed:];
-[RPCCVideoSettingsModuleViewController cinematicFrameButtonPressed:];
-[RPCCVideoSettingsModuleViewController studioLightButtonPressed:];
-[RPCCVideoSettingsModuleViewController gestureButtonPressed:];
-[RPCCVideoSettingsModuleViewController setPortraitBlurButtonSubtitle:];
-[RPCCVideoSettingsModuleViewController setCinematicFrameButtonSubtitle:];
-[RPCCVideoSettingsModuleViewController setStudioLightButtonSubtitle:];
-[RPCCVideoSettingsModuleViewController setGestureButtonSubtitle:];
-[RPCCVideoSettingsModuleViewController hideVideoConferenceButtons:];
-[RPCCVideoSettingsModuleViewController shouldBeginTransitionToExpandedContentModule];
-[RPCCVideoSettingsModuleViewController preferredExpandedContentHeight];
-[RPCCVideoSettingsModuleViewController setContentModuleContext:];
-[RPCCVideoSettingsModuleViewController buttonTapped:forEvent:];
-[RPCCVideoSettingsModuleViewController delegate];
-[RPCCVideoSettingsModuleViewController setDelegate:];
-[RPCCVideoSettingsModuleViewController shouldLoadFromSensor];
-[RPCCVideoSettingsModuleViewController setShouldLoadFromSensor:];

@end

@interface RPVideoEffectsControlCenterModule : CCUIMenuModuleViewController <RPCCActivityManagerObserving, RPCCModuleViewControllerDelegate> {
    /* instance variables */
    @"RPCCActivityManager" _activityManager;
    @"UIView" _moduleContainerView;
    @"UIView" _backgroundView;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"RPCCModuleViewController" _moduleViewController;
    @"RPCCUIActivityPickerViewController" _activityPickerViewController;
    @"UITapGestureRecognizer" _tapGesture;
    @"<RPCCActivityDescribing>" _activeActivity;
    @"<RPCCActivityDescribing>" _previouslyActiveActivity;
    @"<RPCCActivityDescribing>" _suggestedActivity;
    @"NSObject<OS_dispatch_queue>" _activityManagerQueue;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _initialSourceViewFrame;
    {CGSize="width"d"height"d} _preferredExpandedContentSize;
    B _expanded;
    B _hasActiveSuggestion;
    @"UIImage" _videoImage;
    @"UIImage" _videoOffImage;
    @"UIImageView" _videoImageView;
    @"UIImageView" _videoOffImageView;
    @"UIImage" _expandedGlyphImage;
    @"UIImage" _expandedOffGlyphImage;
    B _isVideoModuleOn;
    @"NSString" _applicationBundleID;
    @"NSString" _applicationDisplayName;
    @"NSURL" _applicationContainerPath;
    B _shouldIlluminate;
    @"<UITraitChangeRegistration>" _traitRegistration;
    B _shouldLoadFromSensor;
}

@property (TB,V_shouldLoadFromSensor) shouldLoadFromSensor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPVideoEffectsControlCenterModule initWithNibName:bundle:];
-[RPVideoEffectsControlCenterModule dealloc];
-[RPVideoEffectsControlCenterModule viewDidLoad];
-[RPVideoEffectsControlCenterModule viewWillLayoutSubviews];
-[RPVideoEffectsControlCenterModule viewDidLayoutSubviews];
-[RPVideoEffectsControlCenterModule shouldAutomaticallyForwardAppearanceMethods];
-[RPVideoEffectsControlCenterModule viewWillAppear:];
-[RPVideoEffectsControlCenterModule viewDidAppear:];
-[RPVideoEffectsControlCenterModule viewDidDisappear:];
-[RPVideoEffectsControlCenterModule _canShowWhileLocked];
-[RPVideoEffectsControlCenterModule viewWillTransitionToSize:withTransitionCoordinator:];
-[RPVideoEffectsControlCenterModule preferredContentSizeDidChangeForChildContentContainer:];
-[RPVideoEffectsControlCenterModule preferredExpandedContentHeight];
-[RPVideoEffectsControlCenterModule preferredExpandedContentWidth];
-[RPVideoEffectsControlCenterModule providesOwnPlatter];
-[RPVideoEffectsControlCenterModule shouldPerformHoverInteraction];
-[RPVideoEffectsControlCenterModule shouldExpandModuleOnTouch:];
-[RPVideoEffectsControlCenterModule shouldBeginTransitionToExpandedContentModule];
-[RPVideoEffectsControlCenterModule _expandActivityPicker];
-[RPVideoEffectsControlCenterModule willTransitionToExpandedContentMode:];
-[RPVideoEffectsControlCenterModule didTransitionToExpandedContentMode:];
-[RPVideoEffectsControlCenterModule setContentModuleContext:];
-[RPVideoEffectsControlCenterModule availableActivitiesDidChangeForManager:];
-[RPVideoEffectsControlCenterModule activeActivityDidChangeForManager:];
-[RPVideoEffectsControlCenterModule activityManager:suggestedActivityDidChangeForLocation:];
-[RPVideoEffectsControlCenterModule moduleViewController:initialUseView:];
-[RPVideoEffectsControlCenterModule _activityManagerQueue];
-[RPVideoEffectsControlCenterModule _preferredExpandedContentSize];
-[RPVideoEffectsControlCenterModule _invalidatePreferredExpandedContentSize];
-[RPVideoEffectsControlCenterModule _activityPickerExpandedFrameForBounds:];
-[RPVideoEffectsControlCenterModule _invalidateAndAnimateViewLayoutIfAppropriate];
-[RPVideoEffectsControlCenterModule _updateActiveActivity:];
-[RPVideoEffectsControlCenterModule _updatePreviouslyActiveActivity:];
-[RPVideoEffectsControlCenterModule _updateSuggestedActivity:];
-[RPVideoEffectsControlCenterModule handleTap:];
-[RPVideoEffectsControlCenterModule _updateModuleImageView];
-[RPVideoEffectsControlCenterModule _updateVideoImageViewWithCameraOn:];
-[RPVideoEffectsControlCenterModule _cameraIndicatorImage];
-[RPVideoEffectsControlCenterModule _cameraOffIndicatorImage];
-[RPVideoEffectsControlCenterModule _imageSymbolConfiguration];
-[RPVideoEffectsControlCenterModule _fontForTitleLabel];
-[RPVideoEffectsControlCenterModule _setupModuleImageView];
-[RPVideoEffectsControlCenterModule _setupVideoImageTint];
-[RPVideoEffectsControlCenterModule _updateCameraState];
-[RPVideoEffectsControlCenterModule updateCameraStateExternal];
-[RPVideoEffectsControlCenterModule _updateCameraStateControlCenter];
-[RPVideoEffectsControlCenterModule _isVideoModuleEnabled];
-[RPVideoEffectsControlCenterModule _updateActiveActivities];
-[RPVideoEffectsControlCenterModule shouldLoadFromSensor];
-[RPVideoEffectsControlCenterModule setShouldLoadFromSensor:];

@end

@interface RPVideoEffectsModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"RPVideoEffectsControlCenterModule" _currentContentViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPVideoEffectsModule init];
-[RPVideoEffectsModule contentViewControllerForContext:];
-[RPVideoEffectsModule setContentModuleContext:];
-[RPVideoEffectsModule dealloc];

@end

@interface _FCCCAnimator : NSObject <UIViewControllerAnimatedTransitioning>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_FCCCAnimator animateTransition:];
-[_FCCCAnimator transitionDuration:];

@end

@interface _FCUIActivityControlMenuFooterView : UIView <RPCCUIMenuElement, MTVisualStylingRequiring, RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UILabel" _footerLabel;
    @"UIView" _highlightView;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
    @"UIAction" _footerAction;
}

@property (T@"UIAction",C,N,V_footerAction) footerAction;
@property (TB,R,N,GisMenuElement) menuElement;
@property (T@"NSString",R,C,N) representedObjectIdentifier;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,?,N,GisSelected) selected;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;

/* class methods */
+[_FCUIActivityControlMenuFooterView _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[_FCUIActivityControlMenuFooterView setFooterAction:];
-[_FCUIActivityControlMenuFooterView sizeThatFits:];
-[_FCUIActivityControlMenuFooterView layoutSubviews];
-[_FCUIActivityControlMenuFooterView touchesBegan:withEvent:];
-[_FCUIActivityControlMenuFooterView touchesEnded:withEvent:];
-[_FCUIActivityControlMenuFooterView touchesCancelled:withEvent:];
-[_FCUIActivityControlMenuFooterView _continuousCornerRadius];
-[_FCUIActivityControlMenuFooterView _setContinuousCornerRadius:];
-[_FCUIActivityControlMenuFooterView isMenuElement];
-[_FCUIActivityControlMenuFooterView representedObjectIdentifier];
-[_FCUIActivityControlMenuFooterView isHighlighted];
-[_FCUIActivityControlMenuFooterView setHighlighted:];
-[_FCUIActivityControlMenuFooterView performAction];
-[_FCUIActivityControlMenuFooterView setAdjustsFontForContentSizeCategory:];
-[_FCUIActivityControlMenuFooterView adjustForContentSizeCategoryChange];
-[_FCUIActivityControlMenuFooterView requiredVisualStyleCategories];
-[_FCUIActivityControlMenuFooterView setVisualStylingProvider:forCategory:];
-[_FCUIActivityControlMenuFooterView _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:observerBlock:];
-[_FCUIActivityControlMenuFooterView _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[_FCUIActivityControlMenuFooterView _needsTextAttributesUpdate];
-[_FCUIActivityControlMenuFooterView _setNeedsTextAttributesUpdate];
-[_FCUIActivityControlMenuFooterView _updateTextAttributes];
-[_FCUIActivityControlMenuFooterView _updateTextAttributesIfNecessary];
-[_FCUIActivityControlMenuFooterView _updateTextAttributesForFooterLabel];
-[_FCUIActivityControlMenuFooterView _configureFooterLabelIfNecessary];
-[_FCUIActivityControlMenuFooterView _configureHightlightViewIfNecessary];
-[_FCUIActivityControlMenuFooterView adjustsFontForContentSizeCategory];
-[_FCUIActivityControlMenuFooterView preferredContentSizeCategory];
-[_FCUIActivityControlMenuFooterView setPreferredContentSizeCategory:];
-[_FCUIActivityControlMenuFooterView footerAction];

@end

@interface _RPCCUIActivityControlBackgroundView : UIView <RPCCUIHighlighting> {
    /* instance variables */
    q _controlStyle;
    @"UIView" _highlightView;
    B _highlighted;
}

@property (TB,N,GisHighlighted,V_highlighted) highlighted;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_RPCCUIActivityControlBackgroundView initWithControlStyle:];
-[_RPCCUIActivityControlBackgroundView initWithFrame:];
-[_RPCCUIActivityControlBackgroundView _setContinuousCornerRadius:];
-[_RPCCUIActivityControlBackgroundView _setCornerRadius:];
-[_RPCCUIActivityControlBackgroundView setHighlighted:];
-[_RPCCUIActivityControlBackgroundView _configureHighlightViewIfNecessary];
-[_RPCCUIActivityControlBackgroundView isHighlighted];

@end

@interface _RPCCUIActivityControlContentView : UIView

/* instance methods */
-[_RPCCUIActivityControlContentView hitTest:withEvent:];

@end

@interface _RPCCUIActivityPickerOnboardingDismissControl : UIControl <RPCCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UIImageView" _imageView;
    @"UIFont" _referenceFont;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
}

@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_RPCCUIActivityPickerOnboardingDismissControl initWithAction:];
-[_RPCCUIActivityPickerOnboardingDismissControl layoutSubviews];
-[_RPCCUIActivityPickerOnboardingDismissControl contentInsetsWithBounds:];
-[_RPCCUIActivityPickerOnboardingDismissControl sizeThatFits:];
-[_RPCCUIActivityPickerOnboardingDismissControl gestureRecognizerShouldBegin:];
-[_RPCCUIActivityPickerOnboardingDismissControl setAdjustsFontForContentSizeCategory:];
-[_RPCCUIActivityPickerOnboardingDismissControl adjustForContentSizeCategoryChange];
-[_RPCCUIActivityPickerOnboardingDismissControl _scaledValueForValue:];
-[_RPCCUIActivityPickerOnboardingDismissControl _needsTextAttributesUpdate];
-[_RPCCUIActivityPickerOnboardingDismissControl _setNeedsTextAttributesUpdate];
-[_RPCCUIActivityPickerOnboardingDismissControl _updateTextAttributes];
-[_RPCCUIActivityPickerOnboardingDismissControl _updateTextAttributesIfNecessary];
-[_RPCCUIActivityPickerOnboardingDismissControl _imageViewFrameWithBounds:];
-[_RPCCUIActivityPickerOnboardingDismissControl adjustsFontForContentSizeCategory];
-[_RPCCUIActivityPickerOnboardingDismissControl preferredContentSizeCategory];
-[_RPCCUIActivityPickerOnboardingDismissControl setPreferredContentSizeCategory:];

@end

@interface _RPCCUIAddActivityControl : UIControl <RPCCUIContentSizeCategoryAdjusting, MTVisualStylingProviding, UIPointerInteractionDelegate> {
    /* instance variables */
    @"UIImageView" _glyphImageView;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
}

@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_RPCCUIAddActivityControl initWithAction:];
-[_RPCCUIAddActivityControl sizeThatFits:];
-[_RPCCUIAddActivityControl layoutSubviews];
-[_RPCCUIAddActivityControl gestureRecognizerShouldBegin:];
-[_RPCCUIAddActivityControl visualStylingProviderForCategory:];
-[_RPCCUIAddActivityControl adjustForContentSizeCategoryChange];
-[_RPCCUIAddActivityControl pointerInteraction:regionForRequest:defaultRegion:];
-[_RPCCUIAddActivityControl pointerInteraction:styleForRegion:];
-[_RPCCUIAddActivityControl _configureBackgroundMaterialViewIfNecesssary];
-[_RPCCUIAddActivityControl _configureGlyphImageViewIfNecessary];
-[_RPCCUIAddActivityControl adjustsFontForContentSizeCategory];
-[_RPCCUIAddActivityControl setAdjustsFontForContentSizeCategory:];
-[_RPCCUIAddActivityControl preferredContentSizeCategory];
-[_RPCCUIAddActivityControl setPreferredContentSizeCategory:];

@end

@interface _RPCCVideoEffect : NSObject <RPCCActivityDescribing> {
    /* instance variables */
    @"NSDate" _activityCreationDate;
    @"NSArray" _activityLifetimeDescriptions;
    @"RPCCVideoEffect" _effect;
    @"NSString" _activityLifetimesAlternativeDescription;
}

@property (T@"RPCCVideoEffect",C,G_effect,S_setEffect:,V_effect) effect;
@property (T@"NSDate",C,N,S_setActivityCreationDate:,V_activityCreationDate) activityCreationDate;
@property (T@"NSArray",C,N,S_setActivityLifetimeDescriptions:,V_activityLifetimeDescriptions) activityLifetimeDescriptions;
@property (T@"NSString",C,N,S_setActivityLifetimesAlternativeDescription:,V_activityLifetimesAlternativeDescription) activityLifetimesAlternativeDescription;
@property (TB,R,N) supportsDiscreteLifetimes;
@property (TB,R,N,GisDrivingActivity) drivingActivity;
@property (TB,R,N,GisSleepActivity) sleepActivity;
@property (T@"NSString",R,C,N) activityIdentifier;
@property (T@"NSUUID",R,C,N) activityUniqueIdentifier;
@property (T@"NSString",R,C,N) activityDisplayName;
@property (T@"NSString",R,C,N) activitySymbolImageName;
@property (T@"NSString",R,C,N) activityColorName;
@property (T@"NSString",R,C,N) intensityName;
@property (T@"NSString",R,C,N) activityDetailText;
@property (T@"NSURL",R,C,N) activitySettingsURL;
@property (T@"NSURL",R,C,N) activitySetupURL;
@property (TB,R,N,GisPlaceholder) placeholder;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_RPCCVideoEffect initWithMode:];
-[_RPCCVideoEffect supportsDiscreteLifetimes];
-[_RPCCVideoEffect isDrivingActivity];
-[_RPCCVideoEffect isSleepActivity];
-[_RPCCVideoEffect _setActivityCreationDate:];
-[_RPCCVideoEffect _setActivityLifetimeDescriptions:];
-[_RPCCVideoEffect _setActivityLifetimesAlternativeDescription:];
-[_RPCCVideoEffect _updateEffect:];
-[_RPCCVideoEffect activityIdentifier];
-[_RPCCVideoEffect activityUniqueIdentifier];
-[_RPCCVideoEffect activityDisplayName];
-[_RPCCVideoEffect activitySymbolImageName];
-[_RPCCVideoEffect activityColorName];
-[_RPCCVideoEffect intensityName];
-[_RPCCVideoEffect activityCreationDate];
-[_RPCCVideoEffect activityDetailText];
-[_RPCCVideoEffect activitySettingsURL];
-[_RPCCVideoEffect activitySetupURL];
-[_RPCCVideoEffect isPlaceholder];
-[_RPCCVideoEffect activityLifetimeDescriptions];
-[_RPCCVideoEffect hash];
-[_RPCCVideoEffect isEqual:];
-[_RPCCVideoEffect description];
-[_RPCCVideoEffect debugDescription];
-[_RPCCVideoEffect copyWithZone:];
-[_RPCCVideoEffect _effect];
-[_RPCCVideoEffect _setEffect:];
-[_RPCCVideoEffect activityLifetimesAlternativeDescription];

@end

@interface UIViewController (ReplayKitCCUI)

/* instance methods */
-[UIViewController  rpccui_layoutViewIfNeededAndAppearingOrAppearedWithAnimation:];
-[UIViewController  rpccui_layoutViewIfNeededAndAppearingOrAppearedWithSelectionAnimation];

@end

@interface UIAction (ReplayKitCCUI)

/* instance methods */
-[UIAction  rpccui_isEqualToAction:];

@end

@interface NSArray (ReplayKitCCUI)

/* instance methods */
-[NSArray  rpccui_isEqualToActionArray:];

@end

@interface UIView (ReplayKitCCUI)

/* class methods */
+[UIView  rpccui_animateWithAnimationType:actions:completion:];
+[UIView  rpccui_animateWithDefaultParameters:completion:];
+[UIView  rpccui_animateWithSelectionParameters:completion:];

@end

@interface UIFont (ReplayKitCCUI)

/* class methods */
+[UIFont  rpccui_excessiveLineHeightChars];
+[UIFont  rpccui_exuberatedValueForValue:];

/* instance methods */
-[UIFont  rpccui_hasExuberatedLineHeight];
-[UIFont  rpccui_hasExuberatedLineHeightForText:];
-[UIFont  rpccui_effectiveScaledValueForValue:hasExuberatedLineHeight:];
-[UIFont  rpccui_effectiveLineHeightForText:];
-[UIFont  rpccui_numberOfLinesForText:inFrame:maximum:drawingContext:];
-[UIFont  rpccui_measuringHeightForText:withNumberOfLines:];
-[UIFont  rpccui_drawingHeightForText:withNumberOfLines:additionalPadding:];

@end

@interface UILabel (ReplayKitCCUI)

/* class methods */
+[UILabel  rpccui_layoutPrimaryLabel:secondaryLabel:inTextFrame:primaryLabelFrame:secondaryLabelFrame:drawingContext:];

/* instance methods */
-[UILabel  rpccui_numberOfLinesInFrame:maximum:drawingContext:];
-[UILabel  rpccui_measuringHeightWithNumberOfLines:];
-[UILabel  rpccui_drawingHeightWithNumberOfLines:];

@end

@interface UIColor (ReplayKitCCUIAdditions)

/* class methods */
+[UIColor  rpccui_colorForActivity:];

@end

@interface NSString (UserNotificationsUIKit)

/* instance methods */
-[NSString  rpccui_containsExcessiveLineHeightCharacters];

@end

