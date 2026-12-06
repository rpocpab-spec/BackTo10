@protocol BNPresentable <BNPresentableIdentifying, BNPresentableObserving>

@required

@property (Tq,?,R,N) presentableBehavior;
@property (T@"<BNPresentableContext>",?,W,N) presentableContext;
@property (TB,?,R,N,GisDraggingDismissalEnabled) draggingDismissalEnabled;
@property (TB,?,R,N,GisDraggingInteractionEnabled) draggingInteractionEnabled;
@property (TB,?,R,N,GisTouchOutsideDismissalEnabled) touchOutsideDismissalEnabled;
@property (T@"UIViewController",?,R,N) viewController;
@property (Tq,?,R,N) presentableType;

@optional

/* optional instance methods */
-[BNPresentable viewController];
-[BNPresentable presentableType];
-[BNPresentable draggingDidBeginWithGestureProxy:];
-[BNPresentable isDraggingDismissalEnabled];
-[BNPresentable isDraggingInteractionEnabled];
-[BNPresentable isTouchOutsideDismissalEnabled];
-[BNPresentable presentableBehavior];
-[BNPresentable presentableContext];
-[BNPresentable presentableDescription];
-[BNPresentable setPresentableContext:];

@end

@protocol BNPresentableIdentifying <NSObject>

@required

@property (T@"NSString",R,C,N) requesterIdentifier;
@property (T@"NSString",R,C,N) requestIdentifier;

/* required instance methods */
-[BNPresentableIdentifying requestIdentifier];
-[BNPresentableIdentifying requesterIdentifier];

@optional

@end

@protocol BNPresentableObservable <NSObject>

@required

/* required instance methods */
-[BNPresentableObservable addPresentableObserver:];
-[BNPresentableObservable removePresentableObserver:];

@optional

@end

@protocol BNPresentableObserving <NSObject>

@required

@optional

/* optional instance methods */
-[BNPresentableObserving presentableWillNotAppearAsBanner:withReason:];
-[BNPresentableObserving presentableDidAppearAsBanner:];
-[BNPresentableObserving presentableWillDisappearAsBanner:withReason:];
-[BNPresentableObserving userInteractionWillBeginForBannerForPresentable:];
-[BNPresentableObserving presentableDidDisappearAsBanner:withReason:];
-[BNPresentableObserving userInteractionDidEndForBannerForPresentable:];
-[BNPresentableObserving presentableWillAppearAsBanner:];

@end

@protocol BNTemplateContentProviding <NSObject>

@required

@property (TB,R,N) providesTemplateContent;
@property (T@"<BNTemplateViewProviding>",?,R,N) leadingTemplateViewProvider;
@property (T@"<BNTemplateViewProviding>",?,R,N) trailingTemplateViewProvider;
@property (T@"<BNTemplateItemProviding>",?,R,N) primaryTemplateItemProvider;
@property (T@"<BNTemplateItemProviding>",?,R,N) secondaryTemplateItemProvider;
@property (T@"NSString",?,R,C,N) presentableAccessibilityIdentifier;

/* required instance methods */
-[BNTemplateContentProviding providesTemplateContent];

@optional

/* optional instance methods */
-[BNTemplateContentProviding handleTemplateContentEvent:];
-[BNTemplateContentProviding leadingTemplateViewProvider];
-[BNTemplateContentProviding presentableAccessibilityIdentifier];
-[BNTemplateContentProviding primaryTemplateItemProvider];
-[BNTemplateContentProviding secondaryTemplateItemProvider];
-[BNTemplateContentProviding trailingTemplateViewProvider];

@end

@protocol CAStateControllerDelegate

@required

@optional

/* optional instance methods */
-[CAStateControllerDelegate stateController:didSetStateOfLayer:];
-[CAStateControllerDelegate stateController:transitionDidStop:completed:];
-[CAStateControllerDelegate stateController:transitionDidStart:speed:];

@end

@protocol FCActivityDescribing <NSObject, NSCopying>

@required

@property (T@"NSString",R,C,N) activityIdentifier;
@property (T@"NSUUID",R,C,N) activityUniqueIdentifier;
@property (Tq,R,N) activitySemanticType;
@property (T@"NSString",R,C,N) activityDisplayName;
@property (T@"NSString",R,C,N) activitySymbolImageName;
@property (T@"NSString",R,C,N) activityColorName;
@property (T@"NSDate",R,C,N) activityCreationDate;
@property (T@"NSString",R,C,N) activityDetailText;
@property (T@"NSArray",R,C,N) activityLifetimeDescriptions;
@property (T@"NSString",R,C,N) activityLifetimesAlternativeDescription;
@property (T@"NSURL",R,C,N) activitySettingsURL;
@property (T@"NSURL",R,C,N) activitySetupURL;
@property (TB,R,N,GisPlaceholder) placeholder;

/* required instance methods */
-[FCActivityDescribing activityIdentifier];
-[FCActivityDescribing activityColorName];
-[FCActivityDescribing activityDisplayName];
-[FCActivityDescribing activitySetupURL];
-[FCActivityDescribing activityUniqueIdentifier];
-[FCActivityDescribing activitySemanticType];
-[FCActivityDescribing activityLifetimeDescriptions];
-[FCActivityDescribing activityDetailText];
-[FCActivityDescribing activityCreationDate];
-[FCActivityDescribing isPlaceholder];
-[FCActivityDescribing activityLifetimesAlternativeDescription];
-[FCActivityDescribing activitySymbolImageName];
-[FCActivityDescribing activitySettingsURL];

@optional

@end

@protocol FCActivityManagerObserving <NSObject>

@required

@optional

/* optional instance methods */
-[FCActivityManagerObserving activityManager:lifetimeDescriptionsDidChangeForActivity:];
-[FCActivityManagerObserving activeActivityDidChangeForManager:];
-[FCActivityManagerObserving activeActivityLifetimeDidChangeForManager:];
-[FCActivityManagerObserving availableActivitiesDidChangeForManager:];
-[FCActivityManagerObserving activeModeDidChangeForManager:];
-[FCActivityManagerObserving activityManager:suggestedActivityDidChangeForLocation:];

@end

@protocol FCUIActivityBaubleDescribing <NSObject>

@required

@property (T@"NSString",R,C,N) systemImageName;
@property (T@"UIColor",R,C,N) tintColor;

/* required instance methods */
-[FCUIActivityBaubleDescribing systemImageName];
-[FCUIActivityBaubleDescribing tintColor];

@optional

@end

@protocol FCUIActivityBaubleLayoutDescribing <NSObject>

@required

@property (Td,R,N) referencePointSize;
@property (Td,R,N) maximumPointSize;
@property (Td,R,N) referenceDimension;

/* required instance methods */
-[FCUIActivityBaubleLayoutDescribing referenceDimension];
-[FCUIActivityBaubleLayoutDescribing maximumPointSize];
-[FCUIActivityBaubleLayoutDescribing referencePointSize];

@optional

@end

@protocol FCUIActivityDisplaying <FCActivityDescribing>

@required

@property (T@"UIImage",C,N) activityIcon;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,N,GisSelected) selected;
@property (TB,N,GisSelectionHidden) selectionHidden;
@property (T@"NSString",C,N) detailText;

/* required instance methods */
-[FCUIActivityDisplaying isHighlighted];
-[FCUIActivityDisplaying isSelectionHidden];
-[FCUIActivityDisplaying activityIcon];
-[FCUIActivityDisplaying setActivityIcon:];
-[FCUIActivityDisplaying isSelected];
-[FCUIActivityDisplaying setHighlighted:];
-[FCUIActivityDisplaying setSelected:];
-[FCUIActivityDisplaying detailText];
-[FCUIActivityDisplaying setDetailText:];
-[FCUIActivityDisplaying setSelectionHidden:];

@optional

@end

@protocol FCUIAnimatedTransitionParticipating <NSObject>

@required

/* required instance methods */
-[FCUIAnimatedTransitionParticipating willPresent:withTargetContainerBounds:transitionCoordinator:];

@optional

@end

@protocol FCUIContentSizeCategoryAdjusting <UIContentSizeCategoryAdjusting>

@required

@property (T@"NSString",?,C,N) preferredContentSizeCategory;

/* required instance methods */
-[FCUIContentSizeCategoryAdjusting adjustForContentSizeCategoryChange];

@optional

/* optional instance methods */
-[FCUIContentSizeCategoryAdjusting setPreferredContentSizeCategory:];
-[FCUIContentSizeCategoryAdjusting preferredContentSizeCategory];

@end

@protocol FCUIContracting <NSObject>

@required

@property (TB,N,GisContracted) contracted;

/* required instance methods */
-[FCUIContracting isContracted];
-[FCUIContracting setContracted:];

@optional

@end

@protocol FCUIExpanding <NSObject>

@required

@property (TB,N,GisExpanded) expanded;
@property (T@"UIGestureRecognizer",?,R,N) gestureRecognizerForExclusionRelationships;

/* required instance methods */
-[FCUIExpanding setExpanded:];
-[FCUIExpanding isExpanded];

@optional

/* optional instance methods */
-[FCUIExpanding setExpanded:withTransitionCoordinator:];
-[FCUIExpanding gestureRecognizerForExclusionRelationships];

@end

@protocol FCUIExpandingContracting <FCUIExpanding, FCUIContracting>

@required

@optional

@end

@protocol FCUIHighlighting <NSObject>

@required

@property (TB,N,GisHighlighted) highlighted;

/* required instance methods */
-[FCUIHighlighting isHighlighted];
-[FCUIHighlighting setHighlighted:];

@optional

@end

@protocol FCUIMenuElement <NSObject>

@required

@property (TB,R,N,GisMenuElement) menuElement;
@property (T@"NSString",R,C,N) representedObjectIdentifier;
@property (TB,N,GisHighlighted) highlighted;
@property (TB,?,N,GisSelected) selected;

/* required instance methods */
-[FCUIMenuElement isHighlighted];
-[FCUIMenuElement setHighlighted:];
-[FCUIMenuElement representedObjectIdentifier];
-[FCUIMenuElement isMenuElement];
-[FCUIMenuElement performAction];

@optional

/* optional instance methods */
-[FCUIMenuElement isSelected];
-[FCUIMenuElement setSelected:];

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

@protocol SAActivityBehavior <NSObject>

@required

@property (T@"<SAActivityHosting>",?,W,N) activityHost;

/* required instance methods */
-[SAActivityBehavior hasActivityBehavior];

@optional

/* optional instance methods */
-[SAActivityBehavior activityHost];
-[SAActivityBehavior setActivityHost:];

@end

@protocol SAAlertBehavior <NSObject>

@required

@property (T@"<SAAlertHosting>",?,W,N) alertHost;

/* required instance methods */
-[SAAlertBehavior hasAlertBehavior];

@optional

/* optional instance methods */
-[SAAlertBehavior alertHost];
-[SAAlertBehavior setAlertHost:];

@end

@protocol SAElement <SAElementIdentifying>

@required

@property (T@"<SAElementHosting>",?,W,N) elementHost;

/* required instance methods */
-[SAElement viewProvider];

@optional

/* optional instance methods */
-[SAElement setElementHost:];
-[SAElement elementDescription];
-[SAElement elementHost];

@end

@protocol SAElementIdentifying <NSObject>

@required

@property (T@"NSString",R,C,N) clientIdentifier;
@property (T@"NSString",R,C,N) elementIdentifier;

/* required instance methods */
-[SAElementIdentifying clientIdentifier];
-[SAElementIdentifying elementIdentifier];

@optional

@end

@protocol SAElementViewProviding <NSObject>

@required

@property (T@"<SAElement>",R,W,N) element;

/* required instance methods */
-[SAElementViewProviding element];

@optional

/* optional instance methods */
-[SAElementViewProviding _canShowWhileLocked];
-[SAElementViewProviding handleElementViewEvent:];

@end

@protocol SAUIElementLayoutAxisObserving <NSObject>

@required

@property (TQ,?,N) layoutAxis;

@optional

/* optional instance methods */
-[SAUIElementLayoutAxisObserving setLayoutAxis:];
-[SAUIElementLayoutAxisObserving layoutAxis];

@end

@protocol SAUIElementViewProviding <SAElementViewProviding, SAUIElementLayoutAxisObserving>

@required

@property (T@"UIView",R,N) leadingView;
@property (T@"UIView",R,N) trailingView;
@property (T@"UIView",R,N) minimalView;
@property (T@"UIView",?,R,N) detachedMinimalView;

/* required instance methods */
-[SAUIElementViewProviding leadingView];
-[SAUIElementViewProviding trailingView];
-[SAUIElementViewProviding minimalView];

@optional

/* optional instance methods */
-[SAUIElementViewProviding detachedMinimalView];

@end

@protocol SAUILayoutSpecifying <NSObject>

@required

@property (Tq,R,N) layoutMode;
@property (Tq,R,N) minimumSupportedLayoutMode;
@property (Tq,R,N) maximumSupportedLayoutMode;
@property (Tq,R,N) preferredLayoutMode;
@property (T@"<SAUILayoutHosting>",?,W,N) layoutHost;
@property (TB,?,R,N,GisInteractiveDismissalEnabled) interactiveDismissalEnabled;
@property (TB,?,R,N,GisMinimalPresentationPossible) minimalPresentationPossible;
@property (TB,?,R,N,GisRequestingMenuPresentation) requestingMenuPresentation;

/* required instance methods */
-[SAUILayoutSpecifying layoutMode];
-[SAUILayoutSpecifying preferredLayoutMode];
-[SAUILayoutSpecifying maximumSupportedLayoutMode];
-[SAUILayoutSpecifying minimumSupportedLayoutMode];
-[SAUILayoutSpecifying setLayoutMode:reason:];

@optional

/* optional instance methods */
-[SAUILayoutSpecifying isInteractiveDismissalEnabled];
-[SAUILayoutSpecifying isMinimalPresentationPossible];
-[SAUILayoutSpecifying isProvidedViewConcentric:inLayoutMode:];
-[SAUILayoutSpecifying isRequestingMenuPresentation];
-[SAUILayoutSpecifying layoutHost];
-[SAUILayoutSpecifying layoutHostContainerViewDidLayoutSubviews:];
-[SAUILayoutSpecifying layoutHostContainerViewWillLayoutSubviews:];
-[SAUILayoutSpecifying preferredEdgeOutsetsForLayoutMode:suggestedOutsets:maximumOutsets:];
-[SAUILayoutSpecifying setLayoutHost:];
-[SAUILayoutSpecifying sizeThatFitsSize:forProvidedView:inLayoutMode:];

@end

@protocol SBUISystemApertureContentViewContaining <NSObject>

@required

@property (T{CGSize=dd},?,R,N) intrinsicCompactContainerSize;

/* required instance methods */
-[SBUISystemApertureContentViewContaining preferredContentSizeDidInvalidateForContentViewProvider:];

@optional

/* optional instance methods */
-[SBUISystemApertureContentViewContaining intrinsicCompactContainerSize];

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

@protocol _TtP7FocusUI32QuickStartViewControllerDelegate_ <NSObject>

@required

/* required instance methods */
-[_TtP7FocusUI32QuickStartViewControllerDelegate_ requestDismissal:];

@optional

@end

@protocol _TtP7FocusUI32QuickStartViewControllerDelegate_ <NSObject>

@required

/* required instance methods */
-[_TtP7FocusUI32QuickStartViewControllerDelegate_ requestDismissal:];

@optional

@end

@interface FCUIActivityBaubleCompleteDescription : FCUIActivityBaubleDescription <FCUIActivityBaubleLayoutDescribing> {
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
-[FCUIActivityBaubleCompleteDescription referenceDimension];
-[FCUIActivityBaubleCompleteDescription initWithActivityDescription:referencePointSize:maximumPointSize:referenceDimension:];
-[FCUIActivityBaubleCompleteDescription initWithSystemImageName:tintColor:referencePointSize:maximumPointSize:referenceDimension:];
-[FCUIActivityBaubleCompleteDescription maximumPointSize];
-[FCUIActivityBaubleCompleteDescription referencePointSize];

@end

@interface FCUIActivityBaubleDescription : NSObject <FCUIActivityBaubleDescribing> {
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
-[FCUIActivityBaubleDescription systemImageName];
-[FCUIActivityBaubleDescription tintColor];
-[FCUIActivityBaubleDescription completeDescriptionWithReferencePointSize:maximumPointSize:referenceDimension:];
-[FCUIActivityBaubleDescription initWithActivityDescription:];
-[FCUIActivityBaubleDescription initWithSystemImageName:tintColor:];

@end

@interface FCUIActivityBaubleGroupView : UIView <FCUIContentSizeCategoryAdjusting> {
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
-[FCUIActivityBaubleGroupView baubleGroupType];
-[FCUIActivityBaubleGroupView sizeThatFits:];
-[FCUIActivityBaubleGroupView setPreferredContentSizeCategory:];
-[FCUIActivityBaubleGroupView adjustsFontForContentSizeCategory];
-[FCUIActivityBaubleGroupView layoutSubviews];
-[FCUIActivityBaubleGroupView initWithBaubleDescriptions:baubleGroupType:];
-[FCUIActivityBaubleGroupView adjustForContentSizeCategoryChange];
-[FCUIActivityBaubleGroupView setAdjustsFontForContentSizeCategory:];
-[FCUIActivityBaubleGroupView preferredContentSizeCategory];

@end

@interface FCUIActivityBaubleView : UIView <FCUIContentSizeCategoryAdjusting, FCUIActivityBaubleLayoutDescribing> {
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
-[FCUIActivityBaubleView referenceDimension];
-[FCUIActivityBaubleView _scaledValueForValue:];
-[FCUIActivityBaubleView scaledValueForValue:];
-[FCUIActivityBaubleView tintColor];
-[FCUIActivityBaubleView setTintColor:];
-[FCUIActivityBaubleView maximumPointSize];
-[FCUIActivityBaubleView _updateTextAttributes];
-[FCUIActivityBaubleView _needsTextAttributesUpdate];
-[FCUIActivityBaubleView referencePointSize];
-[FCUIActivityBaubleView sizeThatFits:];
-[FCUIActivityBaubleView setPreferredContentSizeCategory:];
-[FCUIActivityBaubleView adjustsFontForContentSizeCategory];
-[FCUIActivityBaubleView initWithBaubleDescription:shadowAttributes:];
-[FCUIActivityBaubleView _setNeedsTextAttributesUpdate];
-[FCUIActivityBaubleView _updateTextAttributesIfNecessary];
-[FCUIActivityBaubleView layoutSubviews];
-[FCUIActivityBaubleView adjustForContentSizeCategoryChange];
-[FCUIActivityBaubleView setAdjustsFontForContentSizeCategory:];
-[FCUIActivityBaubleView preferredContentSizeCategory];

@end

@interface FCUIActivityControl : UIControl <UIPointerInteractionDelegate, FCUIActivityDisplaying, FCUIExpandingContracting, FCUIAnimatedTransitionParticipating, FCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UIView" _contentView;
    @"UIImageView" _activityIconImageView;
    @"FCUICAPackageView" _activityIconPackageView;
    @"UILabel" _activityTitleLabel;
    @"UILabel" _detailLabel;
    @"FCUIOptionsControl" _optionsButton;
    @"FCUIActivityControlMenuView" _menuView;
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
    @"<FCActivityDescribing>" _activityDescription;
    q _controlStyle;
}

@property (T@"<FCActivityDescribing>",C,N,V_activityDescription) activityDescription;
@property (Tq,R,N,V_controlStyle) controlStyle;
@property (T@"UIAction",C,N) defaultAction;
@property (T@"UIAction",C,N) optionsAction;
@property (T@"NSArray",C,N) menuItemActions;
@property (T@"NSArray",R,C,N) menuItemElements;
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
@property (Tq,R,N) activitySemanticType;
@property (T@"NSString",R,C,N) activityDisplayName;
@property (T@"NSString",R,C,N) activitySymbolImageName;
@property (T@"NSString",R,C,N) activityColorName;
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
+[FCUIActivityControl _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[FCUIActivityControl setMenuItemActions:];
-[FCUIActivityControl _visualStylingProviderDidChange:forCategory:outgoingProvider:];
-[FCUIActivityControl _recipe];
-[FCUIActivityControl addAction:forControlEvents:];
-[FCUIActivityControl _optionsControlTypeForControlStyle:];
-[FCUIActivityControl _updateAccessibilityIdentifier];
-[FCUIActivityControl footerAction];
-[FCUIActivityControl _sizeThatFits:withControlSize:];
-[FCUIActivityControl setFooterAction:];
-[FCUIActivityControl activityIdentifier];
-[FCUIActivityControl _configureActivityTitleLabelIfNecessary];
-[FCUIActivityControl _effectiveGlyphPointSize];
-[FCUIActivityControl activityColorName];
-[FCUIActivityControl description];
-[FCUIActivityControl setExpanded:];
-[FCUIActivityControl willPresent:withTargetContainerBounds:transitionCoordinator:];
-[FCUIActivityControl _isDrawingSelectedAppearance];
-[FCUIActivityControl isSelectionHidden];
-[FCUIActivityControl activityIcon];
-[FCUIActivityControl _setActivityIconPackageView:];
-[FCUIActivityControl isContracted];
-[FCUIActivityControl defaultAction];
-[FCUIActivityControl _configureContentViewIfNecessary];
-[FCUIActivityControl _scaledValueForValue:];
-[FCUIActivityControl activityDisplayName];
-[FCUIActivityControl isExpanded];
-[FCUIActivityControl optionsAction];
-[FCUIActivityControl setActivityIcon:];
-[FCUIActivityControl _configureActivityIconImageViewIfNecessaryForReference:];
-[FCUIActivityControl _isBackgroundViewHighlighted];
-[FCUIActivityControl setHighlighted:];
-[FCUIActivityControl _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[FCUIActivityControl _iconLayoutFrameForControlFrame:isRTL:controlSize:];
-[FCUIActivityControl setMenuAlternativeDescription:];
-[FCUIActivityControl _configureTextVisualStylingProviderIfNecessary];
-[FCUIActivityControl visualStylingProviderForCategory:];
-[FCUIActivityControl activitySetupURL];
-[FCUIActivityControl _updateTextAttributesForDetailLabel];
-[FCUIActivityControl menuItemElements];
-[FCUIActivityControl initWithActivityDescription:];
-[FCUIActivityControl _updateTextAttributesForActivityTitleLabel];
-[FCUIActivityControl setExpanded:withTransitionCoordinator:];
-[FCUIActivityControl _detailLabelVisualStyleForHighlightState:];
-[FCUIActivityControl setSelected:];
-[FCUIActivityControl _updateActivityDetail];
-[FCUIActivityControl activityUniqueIdentifier];
-[FCUIActivityControl _updateTextAttributes];
-[FCUIActivityControl _activityDetailText];
-[FCUIActivityControl _needsTextAttributesUpdate];
-[FCUIActivityControl pointerInteraction:styleForRegion:];
-[FCUIActivityControl setDefaultAction:];
-[FCUIActivityControl _updateActivityIcon];
-[FCUIActivityControl _userInterfaceStyleForSelectedAppearance:];
-[FCUIActivityControl activitySemanticType];
-[FCUIActivityControl activityLifetimeDescriptions];
-[FCUIActivityControl controlStyle];
-[FCUIActivityControl _cornerRadiusForControlFrame:];
-[FCUIActivityControl _titleLabelVisualStyleForHighlightState:];
-[FCUIActivityControl _setActivityIcon:forReference:];
-[FCUIActivityControl sizeThatFits:];
-[FCUIActivityControl _updateDrawingSelectedAppearance];
-[FCUIActivityControl _setBackgroundViewHighlighted:];
-[FCUIActivityControl _glyphFrameForLayoutFrame:sizeThatFits:];
-[FCUIActivityControl _highlightingBackgroundView];
-[FCUIActivityControl setOptionsAction:];
-[FCUIActivityControl _configureGlyphVisualStylingProviderIfNecessary];
-[FCUIActivityControl setContracted:];
-[FCUIActivityControl initWithActivityDescription:style:];
-[FCUIActivityControl activityDetailText];
-[FCUIActivityControl setPreferredContentSizeCategory:];
-[FCUIActivityControl detailText];
-[FCUIActivityControl _configureDetailLabelIfNecessary];
-[FCUIActivityControl adjustsFontForContentSizeCategory];
-[FCUIActivityControl _setNeedsTextAttributesUpdate];
-[FCUIActivityControl _updateTextAttributesForActivityItemImageView];
-[FCUIActivityControl _configureMenuViewIfNecessary];
-[FCUIActivityControl activityCreationDate];
-[FCUIActivityControl setDetailText:];
-[FCUIActivityControl menuAlternativeDescription];
-[FCUIActivityControl _updateTextAttributesIfNecessary];
-[FCUIActivityControl _configureBackgroundViewIfNecesssary];
-[FCUIActivityControl pointerInteraction:regionForRequest:defaultRegion:];
-[FCUIActivityControl isPlaceholder];
-[FCUIActivityControl activityLifetimesAlternativeDescription];
-[FCUIActivityControl copyWithZone:];
-[FCUIActivityControl _setDrawingSelectedAppearance:];
-[FCUIActivityControl _textFrameForControlFrame:iconLayoutFrame:isRTL:controlSize:];
-[FCUIActivityControl layoutSubviews];
-[FCUIActivityControl setActivityDescription:];
-[FCUIActivityControl adjustForContentSizeCategoryChange];
-[FCUIActivityControl activityDescription];
-[FCUIActivityControl _optionsButtonLayoutFrameForControlFrame:isRTL:];
-[FCUIActivityControl gestureRecognizerShouldBegin:];
-[FCUIActivityControl activitySymbolImageName];
-[FCUIActivityControl _configureOptionsButtonIfNecessary];
-[FCUIActivityControl setAdjustsFontForContentSizeCategory:];
-[FCUIActivityControl activitySettingsURL];
-[FCUIActivityControl gestureRecognizerForExclusionRelationships];
-[FCUIActivityControl _activityIconTintColorForSelectedAppearance:];
-[FCUIActivityControl _updateActivityTitle];
-[FCUIActivityControl _setTextLayoutDisabled:];
-[FCUIActivityControl menuItemActions];
-[FCUIActivityControl preferredContentSizeCategory];
-[FCUIActivityControl setSelectionHidden:];

@end

@interface FCUIActivityControlMenuItemView : UIView <UIPointerInteractionDelegate, FCUIMenuElement, FCUIContentSizeCategoryAdjusting, MTVisualStylingRequiring> {
    /* instance variables */
    @"UIView" _backgroundView;
    @"UILabel" _activationDescriptionLabel;
    @"UILabel" _activationDetailsLabel;
    @"UILabel" _alternativeDescriptionLabel;
    @"NSHashTable" _viewsRequiringUpdate;
    @"UIView" _highlightView;
    @"UIView" _separatorView;
    @"UIImageView" _accessoryImageView;
    @"NSMutableDictionary" _categoriesToVisualStylingProviders;
    @"NSStringDrawingContext" _drawingContext;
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
+[FCUIActivityControlMenuItemView _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[FCUIActivityControlMenuItemView isHighlighted];
-[FCUIActivityControlMenuItemView _configureBackgroundViewIfNecessary];
-[FCUIActivityControlMenuItemView _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[FCUIActivityControlMenuItemView touchesEnded:withEvent:];
-[FCUIActivityControlMenuItemView setVisualStylingProvider:forCategory:];
-[FCUIActivityControlMenuItemView _separatorHeight];
-[FCUIActivityControlMenuItemView defaultAction];
-[FCUIActivityControlMenuItemView touchesCancelled:withEvent:];
-[FCUIActivityControlMenuItemView _accessoryImage];
-[FCUIActivityControlMenuItemView _activationDescription];
-[FCUIActivityControlMenuItemView _addViewRequiringUpdate:];
-[FCUIActivityControlMenuItemView isSelected];
-[FCUIActivityControlMenuItemView _checkmarkImage];
-[FCUIActivityControlMenuItemView _configureAccessoryImageViewIfNecessary];
-[FCUIActivityControlMenuItemView setHighlighted:];
-[FCUIActivityControlMenuItemView _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[FCUIActivityControlMenuItemView _configureActivationDetailsLabelIfNecessary];
-[FCUIActivityControlMenuItemView _configureHighlightViewIfNecessary];
-[FCUIActivityControlMenuItemView _didPerformUpdate];
-[FCUIActivityControlMenuItemView requiredVisualStyleCategories];
-[FCUIActivityControlMenuItemView _accessoryImageFrameForBounds:];
-[FCUIActivityControlMenuItemView _newLabel];
-[FCUIActivityControlMenuItemView _setActivationDetails:];
-[FCUIActivityControlMenuItemView _configureSeparatorViewIfNecessary];
-[FCUIActivityControlMenuItemView _tearDownAccessoryImageViewIfNecessary];
-[FCUIActivityControlMenuItemView _tearDownCheckmarkImageViewIfNecessary];
-[FCUIActivityControlMenuItemView _tearDownSeparatorViewIfNecessary];
-[FCUIActivityControlMenuItemView touchesBegan:withEvent:];
-[FCUIActivityControlMenuItemView _updateTextAttributesForActivationDescriptionLabel];
-[FCUIActivityControlMenuItemView setSelected:];
-[FCUIActivityControlMenuItemView _updateTextAttributesForAlternativeDescriptionLabel];
-[FCUIActivityControlMenuItemView _updateTextAttributes];
-[FCUIActivityControlMenuItemView setSeparatorVisible:];
-[FCUIActivityControlMenuItemView _needsTextAttributesUpdate];
-[FCUIActivityControlMenuItemView _setActivationDescription:];
-[FCUIActivityControlMenuItemView pointerInteraction:styleForRegion:];
-[FCUIActivityControlMenuItemView setDefaultAction:];
-[FCUIActivityControlMenuItemView alternativeDescription];
-[FCUIActivityControlMenuItemView setAlternativeDescription:];
-[FCUIActivityControlMenuItemView representedObjectIdentifier];
-[FCUIActivityControlMenuItemView sizeThatFits:];
-[FCUIActivityControlMenuItemView isMenuElement];
-[FCUIActivityControlMenuItemView setPreferredContentSizeCategory:];
-[FCUIActivityControlMenuItemView adjustsFontForContentSizeCategory];
-[FCUIActivityControlMenuItemView _setNeedsTextAttributesUpdate];
-[FCUIActivityControlMenuItemView performAction];
-[FCUIActivityControlMenuItemView _activationDetails];
-[FCUIActivityControlMenuItemView _updateTextAttributesIfNecessary];
-[FCUIActivityControlMenuItemView _configureActivationDescriptionLabelIfNecessary];
-[FCUIActivityControlMenuItemView pointerInteraction:regionForRequest:defaultRegion:];
-[FCUIActivityControlMenuItemView _configureAlternativeDescriptionLabelIfNecessary];
-[FCUIActivityControlMenuItemView _configureCheckmarkImageViewIfNecessary];
-[FCUIActivityControlMenuItemView layoutSubviews];
-[FCUIActivityControlMenuItemView _isCheckmarkEnabled];
-[FCUIActivityControlMenuItemView _setAccessoryImage:];
-[FCUIActivityControlMenuItemView adjustForContentSizeCategoryChange];
-[FCUIActivityControlMenuItemView _textFrameForBounds:accessoryImageFrame:];
-[FCUIActivityControlMenuItemView setAdjustsFontForContentSizeCategory:];
-[FCUIActivityControlMenuItemView initWithFrame:];
-[FCUIActivityControlMenuItemView _updateTextAttributesForActivationDetailsLabel];
-[FCUIActivityControlMenuItemView preferredContentSizeCategory];
-[FCUIActivityControlMenuItemView isSeparatorVisible];

@end

@interface FCUIActivityControlMenuView : UIView <UIGestureRecognizerDelegate, FCUIContentSizeCategoryAdjusting, MTVisualStylingRequiring> {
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
-[FCUIActivityControlMenuView setMenuItemActions:];
-[FCUIActivityControlMenuView footerAction];
-[FCUIActivityControlMenuView setFooterAction:];
-[FCUIActivityControlMenuView _handlePressGesture:];
-[FCUIActivityControlMenuView _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[FCUIActivityControlMenuView setVisualStylingProvider:forCategory:];
-[FCUIActivityControlMenuView _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[FCUIActivityControlMenuView _toggleHighlightForMenuElement:];
-[FCUIActivityControlMenuView setMenuAlternativeDescription:];
-[FCUIActivityControlMenuView requiredVisualStyleCategories];
-[FCUIActivityControlMenuView menuItemElements];
-[FCUIActivityControlMenuView _setContinuousCornerRadius:];
-[FCUIActivityControlMenuView _configureFooterViewIfNecessary];
-[FCUIActivityControlMenuView pressGestureRecognizer];
-[FCUIActivityControlMenuView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[FCUIActivityControlMenuView sizeThatFits:];
-[FCUIActivityControlMenuView adjustsFontForContentSizeCategory];
-[FCUIActivityControlMenuView menuAlternativeDescription];
-[FCUIActivityControlMenuView layoutSubviews];
-[FCUIActivityControlMenuView adjustForContentSizeCategoryChange];
-[FCUIActivityControlMenuView _newMenuItemView];
-[FCUIActivityControlMenuView setAdjustsFontForContentSizeCategory:];
-[FCUIActivityControlMenuView initWithFrame:];
-[FCUIActivityControlMenuView _continuousCornerRadius];
-[FCUIActivityControlMenuView menuItemActions];

@end

@interface FCUIActivityListContentView : UIView <FCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"NSMutableArray" _outgoingActivityViews;
    @"NSArray" _purgeableActivityViews;
    B _headerViewValid;
    B _footerViewValid;
    B _adjustsFontForContentSizeCategory;
    B _footerPinnedToBottom;
    B _contentDetached;
    @"UIView" _headerView;
    @"UIView" _footerView;
    @"NSArray" _activityViews;
    @"UIView<FCUIActivityDisplaying>" _compactActivityView;
    {CGSize="width"d"height"d} _collapsedSize;
}

@property (T@"UIView",&,N,V_headerView) headerView;
@property (T@"UIView",&,N,V_footerView) footerView;
@property (TB,N,GisFooterPinnedToBottom,V_footerPinnedToBottom) footerPinnedToBottom;
@property (T@"NSArray",C,N,V_activityViews) activityViews;
@property (T@"UIView<FCUIActivityDisplaying>",&,N,V_compactActivityView) compactActivityView;
@property (T{CGSize=dd},N,V_collapsedSize) collapsedSize;
@property (TB,N,GisContentDetached,V_contentDetached) contentDetached;
@property (T@"NSString",?,C,N) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[FCUIActivityListContentView setFooterPinnedToBottom:];
-[FCUIActivityListContentView activityViews];
-[FCUIActivityListContentView subviewFramesInBounds:];
-[FCUIActivityListContentView setCollapsedSize:];
-[FCUIActivityListContentView footerView];
-[FCUIActivityListContentView setHeaderView:];
-[FCUIActivityListContentView sizeThatFitsCollapsedToPill:];
-[FCUIActivityListContentView isContentDetached];
-[FCUIActivityListContentView sizeThatFits:];
-[FCUIActivityListContentView compactActivityView];
-[FCUIActivityListContentView headerView];
-[FCUIActivityListContentView setActivityViews:];
-[FCUIActivityListContentView adjustsFontForContentSizeCategory];
-[FCUIActivityListContentView setCompactActivityView:];
-[FCUIActivityListContentView collapsedSize];
-[FCUIActivityListContentView intrinsicContentSize];
-[FCUIActivityListContentView setFooterView:];
-[FCUIActivityListContentView layoutSubviews];
-[FCUIActivityListContentView _sizeThatFits:collapsedToPill:includingFooter:forceMeasurement:];
-[FCUIActivityListContentView isFooterPinnedToBottom];
-[FCUIActivityListContentView adjustForContentSizeCategoryChange];
-[FCUIActivityListContentView _contentSizeCategoryAdjustingViews];
-[FCUIActivityListContentView setContentDetached:];
-[FCUIActivityListContentView setAdjustsFontForContentSizeCategory:];

@end

@interface FCUIActivityListView : UIScrollView <FCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"FCUIActivityListContentView" _contentView;
    @"UIView<FCUIActivityDisplaying><FCUIExpandingContracting>" _isolatedActivityView;
    {CGPoint="x"d"y"d} _initialContentOffset;
    B _contentSizeValid;
    B _footerPinnedToBottom;
}

@property (T@"NSArray",C,N) activityViews;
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
-[FCUIActivityListView setFooterPinnedToBottom:];
-[FCUIActivityListView activityViews];
-[FCUIActivityListView footerView];
-[FCUIActivityListView _configureContentViewIfNecessary];
-[FCUIActivityListView _contentViewFrameForContentSize:inBounds:];
-[FCUIActivityListView setNeedsLayout];
-[FCUIActivityListView _setExpandedFrame:initialFrame:viaScaleWithRepresentedActivity:transitionCoordinator:];
-[FCUIActivityListView setHeaderView:];
-[FCUIActivityListView _setExpandedFrame:initialFrame:viaResizeWithRepresentedActivity:transitionCoordinator:];
-[FCUIActivityListView endIsolation];
-[FCUIActivityListView setExpandedActivityView:withTransitionCoordinator:];
-[FCUIActivityListView setContractedFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[FCUIActivityListView _setContractedFrame:viaScaleWithRepresentedActivity:transitionCoordinator:];
-[FCUIActivityListView sizeThatFits:];
-[FCUIActivityListView isolateActivityView:withInset:];
-[FCUIActivityListView _contentSizeForBounds:];
-[FCUIActivityListView headerView];
-[FCUIActivityListView setActivityViews:];
-[FCUIActivityListView adjustsFontForContentSizeCategory];
-[FCUIActivityListView setFrame:];
-[FCUIActivityListView setExpandedFrame:initialFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[FCUIActivityListView _activityViewForRepresentedActivity:];
-[FCUIActivityListView touchesShouldCancelInContentView:];
-[FCUIActivityListView _orderedSubviewsIncludingHeader:andFooter:];
-[FCUIActivityListView intrinsicContentSize];
-[FCUIActivityListView _setContractedFrame:viaResizeWithRepresentedActivity:transitionCoordinator:];
-[FCUIActivityListView setFooterView:];
-[FCUIActivityListView layoutSubviews];
-[FCUIActivityListView isFooterPinnedToBottom];
-[FCUIActivityListView adjustForContentSizeCategoryChange];
-[FCUIActivityListView _recalculateContentSize];
-[FCUIActivityListView setAdjustsFontForContentSizeCategory:];
-[FCUIActivityListView initWithFrame:];
-[FCUIActivityListView _invalidateContentSize];
-[FCUIActivityListView _setExpandedFrame:initialFrame:representedActivity:anchorActivityView:collapsedSizeBlock:preludeBlock:activityViewAnimationBlock:transitionCoordinator:];

@end

@interface FCUIActivityPickerEducationCardView : UIView <FCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"MTMaterialView" _backgroundMaterialView;
    @"UIView" _prominentView;
    @"UILabel" _headlineLabel;
    @"UILabel" _bodyLabel;
    @"UITapGestureRecognizer" _defaultTapGesture;
    @"_FCUIActivityPickerOnboardingDismissControl" _dismissControl;
    @"NSStringDrawingContext" _drawingContext;
    B _textAttributesValid;
    B _adjustsFontForContentSizeCategory;
    @"NSString" _preferredContentSizeCategory;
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
@property (T@"NSString",?,C,N,V_preferredContentSizeCategory) preferredContentSizeCategory;
@property (TB,N,V_adjustsFontForContentSizeCategory) adjustsFontForContentSizeCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[FCUIActivityPickerEducationCardView _defaultPromimentViewWithBaubleDescriptions:];
+[FCUIActivityPickerEducationCardView defaultEducationCardViewActivityIdentifiers];
+[FCUIActivityPickerEducationCardView defaultEducationCardViewWithProminentViewBaubleDescriptions:dismissAction:];
+[FCUIActivityPickerEducationCardView defaultEducationCardViewFallbackBaubleDescriptions];
+[FCUIActivityPickerEducationCardView _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[FCUIActivityPickerEducationCardView _updateTextAttributesForBodyLabel];
-[FCUIActivityPickerEducationCardView _configureBodyLabelIfNecessary];
-[FCUIActivityPickerEducationCardView defaultAction];
-[FCUIActivityPickerEducationCardView _layoutSubviewInBounds:measuringOnly:];
-[FCUIActivityPickerEducationCardView _configureDismissControlIfNecessaryWithAction:];
-[FCUIActivityPickerEducationCardView _configureHeadlineLabelIfNecessary];
-[FCUIActivityPickerEducationCardView headlineText];
-[FCUIActivityPickerEducationCardView _updateTextAttributes];
-[FCUIActivityPickerEducationCardView _handleDefaultTap:];
-[FCUIActivityPickerEducationCardView _needsTextAttributesUpdate];
-[FCUIActivityPickerEducationCardView _updateTextAttributesForHeadlineLabel];
-[FCUIActivityPickerEducationCardView setDefaultAction:];
-[FCUIActivityPickerEducationCardView sizeThatFits:];
-[FCUIActivityPickerEducationCardView _configureBackgroundMaterialViewIfNecessary];
-[FCUIActivityPickerEducationCardView setPreferredContentSizeCategory:];
-[FCUIActivityPickerEducationCardView adjustsFontForContentSizeCategory];
-[FCUIActivityPickerEducationCardView _setNeedsTextAttributesUpdate];
-[FCUIActivityPickerEducationCardView _updateTextAttributesIfNecessary];
-[FCUIActivityPickerEducationCardView layoutSubviews];
-[FCUIActivityPickerEducationCardView bodyText];
-[FCUIActivityPickerEducationCardView adjustForContentSizeCategoryChange];
-[FCUIActivityPickerEducationCardView dismissAction];
-[FCUIActivityPickerEducationCardView prominentView];
-[FCUIActivityPickerEducationCardView setAdjustsFontForContentSizeCategory:];
-[FCUIActivityPickerEducationCardView initWithProminentView:headlineText:bodyText:dismissAction:];
-[FCUIActivityPickerEducationCardView preferredContentSizeCategory];

@end

@interface FCUIActivityPickerViewController : UIViewController <FCActivityManagerObserving> {
    /* instance variables */
    B _isConfiguringEducationCard;
    B _footerPinnedToBottom;
    @"FCActivityManager" _activityManager;
    @"_TtC7FocusUI26ActivityEditViewController" _editViewController;
}

@property (T@"FCActivityManager",&,N,G_activityManager,S_setActivityManager:,V_activityManager) activityManager;
@property (T@"_TtC7FocusUI26ActivityEditViewController",&,N,G_editViewController,S_setEditViewController:,V_editViewController) editViewController;
@property (TB,N,GisFooterPinnedToBottom,V_footerPinnedToBottom) footerPinnedToBottom;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[FCUIActivityPickerViewController initialize];
+[FCUIActivityPickerViewController isOnboardingEncountered];
+[FCUIActivityPickerViewController _markOnboardingComplete];
+[FCUIActivityPickerViewController _markOnboardingEncountered];
+[FCUIActivityPickerViewController isOnboardingComplete];

/* instance methods */
-[FCUIActivityPickerViewController setFooterPinnedToBottom:];
-[FCUIActivityPickerViewController _configureActivityView:withLifetimesDescriptionsForActivity:];
-[FCUIActivityPickerViewController activityManager:lifetimeDescriptionsDidChangeForActivity:];
-[FCUIActivityPickerViewController _updateSelectedStateOfActivityViews];
-[FCUIActivityPickerViewController _openURL:];
-[FCUIActivityPickerViewController viewDidLoad];
-[FCUIActivityPickerViewController _isConfiguringEducationCard];
-[FCUIActivityPickerViewController viewDidAppear:];
-[FCUIActivityPickerViewController _updatePreferredContentSize];
-[FCUIActivityPickerViewController _configureActivityListViewWithAvailableActivities:];
-[FCUIActivityPickerViewController viewWillAppear:];
-[FCUIActivityPickerViewController observeValueForKeyPath:ofObject:change:context:];
-[FCUIActivityPickerViewController viewWillDisappear:];
-[FCUIActivityPickerViewController initWithNibName:bundle:];
-[FCUIActivityPickerViewController _updateHeaderOrFooterIfNecessary];
-[FCUIActivityPickerViewController _openSetupUI:];
-[FCUIActivityPickerViewController activeActivityDidChangeForManager:];
-[FCUIActivityPickerViewController setContractedFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[FCUIActivityPickerViewController _activityListView];
-[FCUIActivityPickerViewController _presentActivityEditUI:];
-[FCUIActivityPickerViewController _dismissHeader];
-[FCUIActivityPickerViewController _updateSelectedStateOfActivityControl:activeActivity:lifetimeOfActiveActivity:];
-[FCUIActivityPickerViewController _setEditViewController:];
-[FCUIActivityPickerViewController _canShowWhileLocked];
-[FCUIActivityPickerViewController _configureEducationCardIfNecessary];
-[FCUIActivityPickerViewController setExpandedFrame:initialFrame:representedActivity:presentationStyle:transitionCoordinator:];
-[FCUIActivityPickerViewController activeActivityLifetimeDidChangeForManager:];
-[FCUIActivityPickerViewController loadView];
-[FCUIActivityPickerViewController _editViewController];
-[FCUIActivityPickerViewController _setActivityManager:];
-[FCUIActivityPickerViewController isFooterPinnedToBottom];
-[FCUIActivityPickerViewController _activityManager];
-[FCUIActivityPickerViewController dealloc];
-[FCUIActivityPickerViewController _openEditUI:];
-[FCUIActivityPickerViewController availableActivitiesDidChangeForManager:];
-[FCUIActivityPickerViewController _setConfiguringEducationCard:];

@end

@interface FCUIAddActivityFooterView : UIView <FCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"_FCUIAddActivityControl" _addActivityControl;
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
+[FCUIAddActivityFooterView _preferredFont:textStyle:weight:];

/* instance methods */
-[FCUIAddActivityFooterView initWithAction:];
-[FCUIAddActivityFooterView _updateTextAttributes];
-[FCUIAddActivityFooterView _needsTextAttributesUpdate];
-[FCUIAddActivityFooterView sizeThatFits:];
-[FCUIAddActivityFooterView setPreferredContentSizeCategory:];
-[FCUIAddActivityFooterView adjustsFontForContentSizeCategory];
-[FCUIAddActivityFooterView _setNeedsTextAttributesUpdate];
-[FCUIAddActivityFooterView _updateTextAttributesIfNecessary];
-[FCUIAddActivityFooterView layoutSubviews];
-[FCUIAddActivityFooterView adjustForContentSizeCategoryChange];
-[FCUIAddActivityFooterView setAdjustsFontForContentSizeCategory:];
-[FCUIAddActivityFooterView preferredContentSizeCategory];
-[FCUIAddActivityFooterView _updateTextAttributesForTitleLabel];
-[FCUIAddActivityFooterView _configureActivityTitleLabelIfNecessaryWithTitle:];
-[FCUIAddActivityFooterView _configureAddActivityControlIfNecessaryWithAction:];
-[FCUIAddActivityFooterView _layoutSubviewsInBounds:measuringOnly:];

@end

@interface FCUICAPackageView : UIView <CAStateControllerDelegate> {
    /* instance variables */
    @"CAStateController" _stateController;
    @"NSObject<CAStateControllerDelegate>" _stateControllerDelegate;
    @"CALayer" _rootLayer;
    {CGSize="width"d"height"d} _originalSize;
    @"NSString" _pendingCompletionToState;
    @"NSString" _pendingCompletionFromState;
    @? _pendingCompletion;
    @"NSDictionary" _publishedObjectMap;
}

@property (T@"NSArray",R,C,N) publishedObjectNames;
@property (T@"NSObject<CAStateControllerDelegate>",W,N) stateControllerDelegate;

/* class methods */
+[FCUICAPackageView packageViewForActivity:];

/* instance methods */
-[FCUICAPackageView setState:animated:];
-[FCUICAPackageView initWithPackageName:inBundle:];
-[FCUICAPackageView stateControllerDelegate];
-[FCUICAPackageView publishedObjectWithName:];
-[FCUICAPackageView setState:animated:transitionSpeed:completion:];
-[FCUICAPackageView setStateControllerDelegate:];
-[FCUICAPackageView stateController:didSetStateOfLayer:];
-[FCUICAPackageView stateController:transitionDidStop:completed:];
-[FCUICAPackageView setState:];
-[FCUICAPackageView publishedObjectNames];
-[FCUICAPackageView sizeThatFits:];
-[FCUICAPackageView stateController:transitionDidStart:speed:];
-[FCUICAPackageView layoutSubviews];
-[FCUICAPackageView setState:onLayer:animated:transitionSpeed:completion:];
-[FCUICAPackageView initWithURL:];
-[FCUICAPackageView _clearPendingCompletion];
-[FCUICAPackageView _setPendingCompletion:fromState:toState:];
-[FCUICAPackageView updateStateWithName:updateHandler:];

@end

@interface FCUIFocusEnablementIndicatorBannerManager : FCUIFocusEnablementIndicatorManager <FCActivityManagerObserving, BNPresentableObserving> {
    /* instance variables */
    @"NSMutableArray" _activeFlankingPresentables;
    @"NSMapTable" _flankingBannersToDismissTimers;
    @"<BNPosting>" _bannerPoster;
}

@property (T@"<BNPosting>",R,N,G_bannerPoster,V_bannerPoster) bannerPoster;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[FCUIFocusEnablementIndicatorBannerManager _flankingBannerRequesterIdentifier];
+[FCUIFocusEnablementIndicatorBannerManager managerWithBannerPoster:];

/* instance methods */
-[FCUIFocusEnablementIndicatorBannerManager presentableDidAppearAsBanner:];
-[FCUIFocusEnablementIndicatorBannerManager presentableDidDisappearAsBanner:withReason:];
-[FCUIFocusEnablementIndicatorBannerManager _bannerPoster];
-[FCUIFocusEnablementIndicatorBannerManager _addActivePresentable:];
-[FCUIFocusEnablementIndicatorBannerManager _initWithBannerPoster:];
-[FCUIFocusEnablementIndicatorBannerManager _invalidateDismissTimerForPresentable:];
-[FCUIFocusEnablementIndicatorBannerManager _removeFlankingPresentable:];
-[FCUIFocusEnablementIndicatorBannerManager _scheduleDismissTimerForPresentable:];
-[FCUIFocusEnablementIndicatorBannerManager postActivity:enabled:];
-[FCUIFocusEnablementIndicatorBannerManager revokeWithReason:];
-[FCUIFocusEnablementIndicatorBannerManager shouldKeepPresentingAfterActiveActivityDidChange:lastActivity:];

@end

@interface FCUIFocusEnablementIndicatorBannerPresentable : NSObject <BNPresentable, BNTemplateContentProviding, BNPresentableObservable> {
    /* instance variables */
    @"NSHashTable" _observers;
    B _activityEnabled;
    @"NSString" _requesterIdentifier;
    @"NSString" _requestIdentifier;
    @"<FCActivityDescribing>" _activityDescription;
}

@property (T@"<FCActivityDescribing>",R,C,N,V_activityDescription) activityDescription;
@property (TB,R,N,GisActivityEnabled,V_activityEnabled) activityEnabled;
@property (Tq,?,R,N) presentableBehavior;
@property (T@"<BNPresentableContext>",?,W,N) presentableContext;
@property (TB,?,R,N,GisDraggingDismissalEnabled) draggingDismissalEnabled;
@property (TB,?,R,N,GisDraggingInteractionEnabled) draggingInteractionEnabled;
@property (TB,?,R,N,GisTouchOutsideDismissalEnabled) touchOutsideDismissalEnabled;
@property (T@"UIViewController",?,R,N) viewController;
@property (Tq,?,R,N) presentableType;
@property (T@"NSString",R,C,N,V_requesterIdentifier) requesterIdentifier;
@property (T@"NSString",R,C,N,V_requestIdentifier) requestIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N) providesTemplateContent;
@property (T@"<BNTemplateViewProviding>",?,R,N) leadingTemplateViewProvider;
@property (T@"<BNTemplateViewProviding>",?,R,N) trailingTemplateViewProvider;
@property (T@"<BNTemplateItemProviding>",?,R,N) primaryTemplateItemProvider;
@property (T@"<BNTemplateItemProviding>",?,R,N) secondaryTemplateItemProvider;
@property (T@"NSString",?,R,C,N) presentableAccessibilityIdentifier;

/* class methods */
+[FCUIFocusEnablementIndicatorBannerPresentable accessibilityIdentifierForActivityDescription:];

/* instance methods */
-[FCUIFocusEnablementIndicatorBannerPresentable requestIdentifier];
-[FCUIFocusEnablementIndicatorBannerPresentable _enumerateObserversRespondingToSelector:usingBlock:];
-[FCUIFocusEnablementIndicatorBannerPresentable presentableDidAppearAsBanner:];
-[FCUIFocusEnablementIndicatorBannerPresentable presentableWillDisappearAsBanner:withReason:];
-[FCUIFocusEnablementIndicatorBannerPresentable userInteractionWillBeginForBannerForPresentable:];
-[FCUIFocusEnablementIndicatorBannerPresentable presentableDidDisappearAsBanner:withReason:];
-[FCUIFocusEnablementIndicatorBannerPresentable requesterIdentifier];
-[FCUIFocusEnablementIndicatorBannerPresentable activityDescription];
-[FCUIFocusEnablementIndicatorBannerPresentable userInteractionDidEndForBannerForPresentable:];
-[FCUIFocusEnablementIndicatorBannerPresentable presentableWillAppearAsBanner:];
-[FCUIFocusEnablementIndicatorBannerPresentable presentableBehavior];
-[FCUIFocusEnablementIndicatorBannerPresentable presentableDescription];
-[FCUIFocusEnablementIndicatorBannerPresentable addPresentableObserver:];
-[FCUIFocusEnablementIndicatorBannerPresentable handleTemplateContentEvent:];
-[FCUIFocusEnablementIndicatorBannerPresentable leadingTemplateViewProvider];
-[FCUIFocusEnablementIndicatorBannerPresentable presentableAccessibilityIdentifier];
-[FCUIFocusEnablementIndicatorBannerPresentable primaryTemplateItemProvider];
-[FCUIFocusEnablementIndicatorBannerPresentable providesTemplateContent];
-[FCUIFocusEnablementIndicatorBannerPresentable removePresentableObserver:];
-[FCUIFocusEnablementIndicatorBannerPresentable secondaryTemplateItemProvider];
-[FCUIFocusEnablementIndicatorBannerPresentable trailingTemplateViewProvider];
-[FCUIFocusEnablementIndicatorBannerPresentable isActivityEnabled];
-[FCUIFocusEnablementIndicatorBannerPresentable initWithActivityDescription:requesterIdentifier:enabled:];

@end

@interface FCUIFocusEnablementIndicatorManager : NSObject <FCActivityManagerObserving> {
    /* instance variables */
    @"FCActivityManager" _activityManager;
    @"<FCActivityDescribing>" _lastActiveActivity;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lastActiveActivityLock;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[FCUIFocusEnablementIndicatorManager managerWithBannerPoster:systemApertureElementRegistrar:];

/* instance methods */
-[FCUIFocusEnablementIndicatorManager activeActivityDidChangeForManager:];
-[FCUIFocusEnablementIndicatorManager init];
-[FCUIFocusEnablementIndicatorManager postPersistentActivityPickerWithSystemApertureElementProvider:];
-[FCUIFocusEnablementIndicatorManager postPersistentActivityWithModeIdentifier:systemApertureElementProvider:];
-[FCUIFocusEnablementIndicatorManager postActivity:enabled:];
-[FCUIFocusEnablementIndicatorManager postPersistentActivity:enabled:systemApertureElementProvider:pickerPresentation:];
-[FCUIFocusEnablementIndicatorManager revokeWithReason:];
-[FCUIFocusEnablementIndicatorManager shouldKeepPresentingAfterActiveActivityDidChange:];

@end

@interface FCUIFocusEnablementIndicatorSystemApertureActivityElement : FCUIFocusEnablementIndicatorSystemApertureElement <SAActivityBehavior> {
    /* instance variables */
    @"<SAActivityHosting>" _activityHost;
}

@property (T@"<SAActivityHosting>",?,W,N,V_activityHost) activityHost;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[FCUIFocusEnablementIndicatorSystemApertureActivityElement elementIdentifier];
-[FCUIFocusEnablementIndicatorSystemApertureActivityElement activityHost];
-[FCUIFocusEnablementIndicatorSystemApertureActivityElement hasActivityBehavior];
-[FCUIFocusEnablementIndicatorSystemApertureActivityElement hasAlertBehavior];
-[FCUIFocusEnablementIndicatorSystemApertureActivityElement setActivityHost:];

@end

@interface FCUIFocusEnablementIndicatorSystemApertureElement : NSObject <SBUISystemApertureContentViewContaining, SAElement, SAAlertBehavior, SAUIElementViewProviding, SAUILayoutSpecifying> {
    /* instance variables */
    @"SBUISystemApertureTextContentProvider" _onOffTrailingTextProvider;
    @"FCActivityManager" _activityManager;
    @"UIImageView" _activityIconImageView;
    @"FCUICAPackageView" _activityIconPackageView;
    @"UIButton" _activityIconButton;
    @"UILabel" _activityTitleLabel;
    @"UILabel" _activityOnOffLabel;
    d _sensorObstructionHeight;
    d _expandedHeight;
    B _isForPickerPresentation;
    @"UIImageView" _pickerTrailingView;
    B _activityEnabled;
    @"<SAAlertHosting>" _alertHost;
    @"UIView" _leadingView;
    q _layoutMode;
    q _preferredLayoutMode;
    @"<SAUILayoutHosting>" _layoutHost;
    @"<FCActivityDescribing>" _activityDescription;
}

@property (T@"<FCActivityDescribing>",R,C,N,V_activityDescription) activityDescription;
@property (TB,N,GisActivityEnabled,V_activityEnabled) activityEnabled;
@property (T{CGSize=dd},?,R,N) intrinsicCompactContainerSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<SAElementHosting>",?,W,N) elementHost;
@property (T@"NSString",R,C,N) clientIdentifier;
@property (T@"NSString",R,C,N) elementIdentifier;
@property (T@"<SAAlertHosting>",?,W,N,V_alertHost) alertHost;
@property (T@"UIView",R,N,V_leadingView) leadingView;
@property (T@"UIView",R,N) trailingView;
@property (T@"UIView",R,N) minimalView;
@property (T@"UIView",?,R,N) detachedMinimalView;
@property (T@"<SAElement>",R,W,N) element;
@property (TQ,?,N) layoutAxis;
@property (Tq,R,N,V_layoutMode) layoutMode;
@property (Tq,R,N) minimumSupportedLayoutMode;
@property (Tq,R,N) maximumSupportedLayoutMode;
@property (Tq,R,N,V_preferredLayoutMode) preferredLayoutMode;
@property (T@"<SAUILayoutHosting>",?,W,N,V_layoutHost) layoutHost;
@property (TB,?,R,N,GisInteractiveDismissalEnabled) interactiveDismissalEnabled;
@property (TB,?,R,N,GisMinimalPresentationPossible) minimalPresentationPossible;
@property (TB,?,R,N,GisRequestingMenuPresentation) requestingMenuPresentation;

/* instance methods */
-[FCUIFocusEnablementIndicatorSystemApertureElement element];
-[FCUIFocusEnablementIndicatorSystemApertureElement viewProvider];
-[FCUIFocusEnablementIndicatorSystemApertureElement leadingView];
-[FCUIFocusEnablementIndicatorSystemApertureElement clientIdentifier];
-[FCUIFocusEnablementIndicatorSystemApertureElement trailingView];
-[FCUIFocusEnablementIndicatorSystemApertureElement elementIdentifier];
-[FCUIFocusEnablementIndicatorSystemApertureElement _canShowWhileLocked];
-[FCUIFocusEnablementIndicatorSystemApertureElement activityDescription];
-[FCUIFocusEnablementIndicatorSystemApertureElement layoutMode];
-[FCUIFocusEnablementIndicatorSystemApertureElement _primaryColor];
-[FCUIFocusEnablementIndicatorSystemApertureElement keyColor];
-[FCUIFocusEnablementIndicatorSystemApertureElement minimalView];
-[FCUIFocusEnablementIndicatorSystemApertureElement preferredLayoutMode];
-[FCUIFocusEnablementIndicatorSystemApertureElement preferredContentSizeDidInvalidateForContentViewProvider:];
-[FCUIFocusEnablementIndicatorSystemApertureElement _configureCustomViewsIfNecessary];
-[FCUIFocusEnablementIndicatorSystemApertureElement _layoutHuggingObstructionForLabel:x:width:maxLabelHeight:];
-[FCUIFocusEnablementIndicatorSystemApertureElement alertHost];
-[FCUIFocusEnablementIndicatorSystemApertureElement contentProviderWillTransitionToSize:inContainerView:transitionCoordinator:];
-[FCUIFocusEnablementIndicatorSystemApertureElement hasAlertBehavior];
-[FCUIFocusEnablementIndicatorSystemApertureElement initForPickerWithActivityDescription:enabled:];
-[FCUIFocusEnablementIndicatorSystemApertureElement initWithActivityDescription:enabled:];
-[FCUIFocusEnablementIndicatorSystemApertureElement isActivityEnabled];
-[FCUIFocusEnablementIndicatorSystemApertureElement layoutHost];
-[FCUIFocusEnablementIndicatorSystemApertureElement layoutHostContainerViewDidLayoutSubviews:];
-[FCUIFocusEnablementIndicatorSystemApertureElement maximumSupportedLayoutMode];
-[FCUIFocusEnablementIndicatorSystemApertureElement minimumSupportedLayoutMode];
-[FCUIFocusEnablementIndicatorSystemApertureElement preferredEdgeOutsetsForLayoutMode:suggestedOutsets:maximumOutsets:];
-[FCUIFocusEnablementIndicatorSystemApertureElement setAlertHost:];
-[FCUIFocusEnablementIndicatorSystemApertureElement setLayoutHost:];
-[FCUIFocusEnablementIndicatorSystemApertureElement setLayoutMode:reason:];
-[FCUIFocusEnablementIndicatorSystemApertureElement shouldSuppressElementWhileOnCoversheet];
-[FCUIFocusEnablementIndicatorSystemApertureElement _enablementText];
-[FCUIFocusEnablementIndicatorSystemApertureElement _customLayoutFont];
-[FCUIFocusEnablementIndicatorSystemApertureElement _layoutCustomActivityButtonInContainerView:];
-[FCUIFocusEnablementIndicatorSystemApertureElement _layoutCustomTextViewsInContainerView:];
-[FCUIFocusEnablementIndicatorSystemApertureElement _updateOnOffTrailingLabelAnimated:];
-[FCUIFocusEnablementIndicatorSystemApertureElement _updateTrailingLabel];
-[FCUIFocusEnablementIndicatorSystemApertureElement _updateVisualStylingAnimated:];
-[FCUIFocusEnablementIndicatorSystemApertureElement setActivityEnabled:];

@end

@interface FCUIFocusEnablementIndicatorSystemApertureManager : FCUIFocusEnablementIndicatorManager <FCActivityManagerObserving> {
    /* instance variables */
    @"<SAElementRegistering>" _elementRegistrar;
    @"<FCUISystemApertureElementProviding>" _elementProvider;
    @"<SAInvalidatable>" _registeredElementAssertion;
    @"FCUIFocusEnablementIndicatorSystemApertureElement" _lastPresentedElement;
    @"<SAInvalidatable>" _registeredPersistentElementAssertion;
    @"FCUIFocusEnablementIndicatorSystemApertureActivityElement" _lastPresentedPersistentElement;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[FCUIFocusEnablementIndicatorSystemApertureManager managerWithSystemApertureElementRegistrar:];

/* instance methods */
-[FCUIFocusEnablementIndicatorSystemApertureManager _initWithSystemApertureElementRegistrar:];
-[FCUIFocusEnablementIndicatorSystemApertureManager postActivity:enabled:];
-[FCUIFocusEnablementIndicatorSystemApertureManager postPersistentActivity:enabled:systemApertureElementProvider:pickerPresentation:];
-[FCUIFocusEnablementIndicatorSystemApertureManager revokeWithReason:];
-[FCUIFocusEnablementIndicatorSystemApertureManager shouldKeepPresentingAfterActiveActivityDidChange:lastActivity:];

@end

@interface FCUIFocusSelectionViewController : UIViewController <FCActivityManagerObserving, UIScrollViewDelegate> {
    /* instance variables */
    @"MTMaterialView" _backgroundMaterialView;
    @"FCUIActivityListView" _activityListView;
    @"NSString" _subtitle;
    @"<FCUIFocusSelectionViewControllerDelegate>" _delegate;
    @"FCActivityManager" _activityManager;
    @"NSString" _selectedActivityIdentifier;
    @"FCUIActivityControl" _selectedControl;
}

@property (T@"FCActivityManager",&,N,G_activityManager,S_setActivityManager:,V_activityManager) activityManager;
@property (T@"NSString",&,N,V_selectedActivityIdentifier) selectedActivityIdentifier;
@property (T@"FCUIActivityControl",&,N,V_selectedControl) selectedControl;
@property (T@"<FCUIFocusSelectionViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[FCUIFocusSelectionViewController selectionControllerWithSelectedActivityIdentifier:title:subtitle:];

/* instance methods */
-[FCUIFocusSelectionViewController viewDidLoad];
-[FCUIFocusSelectionViewController scrollViewDidScroll:];
-[FCUIFocusSelectionViewController setDelegate:];
-[FCUIFocusSelectionViewController delegate];
-[FCUIFocusSelectionViewController _setActivityManager:];
-[FCUIFocusSelectionViewController _activityManager];
-[FCUIFocusSelectionViewController _closeButtonTapped:];
-[FCUIFocusSelectionViewController selectedControl];
-[FCUIFocusSelectionViewController _activityControlForActivity:];
-[FCUIFocusSelectionViewController _configureActivityListView];
-[FCUIFocusSelectionViewController _setSelectedControl:];
-[FCUIFocusSelectionViewController initWithSelectedActivityIdentifier:title:subtitle:];
-[FCUIFocusSelectionViewController selectedActivityIdentifier];
-[FCUIFocusSelectionViewController setSelectedActivityIdentifier:];
-[FCUIFocusSelectionViewController setSelectedControl:];

@end

@interface FCUIOnboardingPlatterDiscoveryView : PLPlatterDiscoveryView <_TtP7FocusUI32QuickStartViewControllerDelegate_> {
    /* instance variables */
    @"FCUIOnboardingStackedNotificationView" _notificationPlatterView1;
    @"FCUIOnboardingStackedNotificationView" _notificationPlatterView2;
    @"<FCUIOnboardingPlatterDiscoveryViewDelegate>" _delegate;
}

@property (T@"<FCUIOnboardingPlatterDiscoveryViewDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[FCUIOnboardingPlatterDiscoveryView _bodyStringForDNDModeSemanticType:];
+[FCUIOnboardingPlatterDiscoveryView onboardingPlatterDiscoveryViewForMode:];

/* instance methods */
-[FCUIOnboardingPlatterDiscoveryView initWithMode:];
-[FCUIOnboardingPlatterDiscoveryView setDelegate:];
-[FCUIOnboardingPlatterDiscoveryView delegate];
-[FCUIOnboardingPlatterDiscoveryView layoutSubviews];
-[FCUIOnboardingPlatterDiscoveryView _configureGraphicViewIfNecessary];
-[FCUIOnboardingPlatterDiscoveryView _layoutGraphicView];
-[FCUIOnboardingPlatterDiscoveryView presentQuickStartForModeIdentifier:];
-[FCUIOnboardingPlatterDiscoveryView requestDismissal:];

@end

@interface FCUIOnboardingStackedNotificationView : UIView {
    /* instance variables */
    @"MTMaterialView" _backgroundMaterialView;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"NSString" _assetImageName;
    @"UIView" _assetView;
    @"UIView" _line1TextView;
    @"UIView" _line2TextView;
}

/* instance methods */
-[FCUIOnboardingStackedNotificationView layoutSubviews];
-[FCUIOnboardingStackedNotificationView _configureViewIfNecessary];
-[FCUIOnboardingStackedNotificationView initWithBackgroundColor:assetImageName:];

@end

@interface FCUIOptionsControl : UIControl <UIPointerInteractionDelegate, FCUIContentSizeCategoryAdjusting, MTVisualStylingRequiring> {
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
-[FCUIOptionsControl pointerInteraction:willExitRegion:animator:];
-[FCUIOptionsControl _visualStylingProviderDidChange:forCategory:outgoingProvider:];
-[FCUIOptionsControl _configureBackgroundViewIfNecessary];
-[FCUIOptionsControl controlType];
-[FCUIOptionsControl initWithReferencePointSize:maximumPointSize:];
-[FCUIOptionsControl setVisualStylingProvider:forCategory:];
-[FCUIOptionsControl pointerInteraction:willEnterRegion:animator:];
-[FCUIOptionsControl _scaledValueForValue:];
-[FCUIOptionsControl setHighlighted:];
-[FCUIOptionsControl _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:];
-[FCUIOptionsControl requiredVisualStyleCategories];
-[FCUIOptionsControl setTintColor:];
-[FCUIOptionsControl _configureGlyphViewIfNecessary];
-[FCUIOptionsControl _glyphImageNameForCurrentStateWithControlType:];
-[FCUIOptionsControl _glyphViewVisualStyleForCurrentState];
-[FCUIOptionsControl isParentControlHighlighted];
-[FCUIOptionsControl setSelected:];
-[FCUIOptionsControl isParentControlSelected];
-[FCUIOptionsControl _updateTextAttributes];
-[FCUIOptionsControl _needsTextAttributesUpdate];
-[FCUIOptionsControl setControlType:];
-[FCUIOptionsControl pointerInteraction:styleForRegion:];
-[FCUIOptionsControl setParentControlHighlighted:];
-[FCUIOptionsControl sizeThatFits:];
-[FCUIOptionsControl setPreferredContentSizeCategory:];
-[FCUIOptionsControl adjustsFontForContentSizeCategory];
-[FCUIOptionsControl _setNeedsTextAttributesUpdate];
-[FCUIOptionsControl setGlyphVisualStylingProvider:];
-[FCUIOptionsControl _updateTextAttributesIfNecessary];
-[FCUIOptionsControl pointerInteraction:regionForRequest:defaultRegion:];
-[FCUIOptionsControl layoutSubviews];
-[FCUIOptionsControl adjustForContentSizeCategoryChange];
-[FCUIOptionsControl gestureRecognizerShouldBegin:];
-[FCUIOptionsControl setAdjustsFontForContentSizeCategory:];
-[FCUIOptionsControl preferredContentSizeCategory];
-[FCUIOptionsControl setParentControlSelected:];

@end

@interface _FCCCAnimator : NSObject <UIViewControllerAnimatedTransitioning>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_FCCCAnimator transitionDuration:];
-[_FCCCAnimator animateTransition:];

@end

@interface _FCUIActivityControlBackgroundView : UIView <FCUIHighlighting> {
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
-[_FCUIActivityControlBackgroundView isHighlighted];
-[_FCUIActivityControlBackgroundView _setCornerRadius:];
-[_FCUIActivityControlBackgroundView setHighlighted:];
-[_FCUIActivityControlBackgroundView _configureHighlightViewIfNecessary];
-[_FCUIActivityControlBackgroundView _setContinuousCornerRadius:];
-[_FCUIActivityControlBackgroundView initWithFrame:];
-[_FCUIActivityControlBackgroundView initWithControlStyle:];

@end

@interface _FCUIActivityControlContentView : UIView

/* instance methods */
-[_FCUIActivityControlContentView hitTest:withEvent:];

@end

@interface _FCUIActivityControlMenuFooterView : UIView <FCUIMenuElement, MTVisualStylingRequiring, FCUIContentSizeCategoryAdjusting> {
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
-[_FCUIActivityControlMenuFooterView isHighlighted];
-[_FCUIActivityControlMenuFooterView footerAction];
-[_FCUIActivityControlMenuFooterView setFooterAction:];
-[_FCUIActivityControlMenuFooterView _visualStylingProvider:didChangeForCategory:outgoingProvider:];
-[_FCUIActivityControlMenuFooterView touchesEnded:withEvent:];
-[_FCUIActivityControlMenuFooterView setVisualStylingProvider:forCategory:];
-[_FCUIActivityControlMenuFooterView _configureFooterLabelIfNecessary];
-[_FCUIActivityControlMenuFooterView touchesCancelled:withEvent:];
-[_FCUIActivityControlMenuFooterView setHighlighted:];
-[_FCUIActivityControlMenuFooterView requiredVisualStyleCategories];
-[_FCUIActivityControlMenuFooterView _setContinuousCornerRadius:];
-[_FCUIActivityControlMenuFooterView touchesBegan:withEvent:];
-[_FCUIActivityControlMenuFooterView _updateTextAttributes];
-[_FCUIActivityControlMenuFooterView _needsTextAttributesUpdate];
-[_FCUIActivityControlMenuFooterView representedObjectIdentifier];
-[_FCUIActivityControlMenuFooterView _updateTextAttributesForFooterLabel];
-[_FCUIActivityControlMenuFooterView sizeThatFits:];
-[_FCUIActivityControlMenuFooterView isMenuElement];
-[_FCUIActivityControlMenuFooterView setPreferredContentSizeCategory:];
-[_FCUIActivityControlMenuFooterView adjustsFontForContentSizeCategory];
-[_FCUIActivityControlMenuFooterView _setNeedsTextAttributesUpdate];
-[_FCUIActivityControlMenuFooterView performAction];
-[_FCUIActivityControlMenuFooterView _updateVisualStylingOfView:style:visualStylingProvider:outgoingProvider:observerBlock:];
-[_FCUIActivityControlMenuFooterView _updateTextAttributesIfNecessary];
-[_FCUIActivityControlMenuFooterView layoutSubviews];
-[_FCUIActivityControlMenuFooterView adjustForContentSizeCategoryChange];
-[_FCUIActivityControlMenuFooterView _configureHightlightViewIfNecessary];
-[_FCUIActivityControlMenuFooterView setAdjustsFontForContentSizeCategory:];
-[_FCUIActivityControlMenuFooterView _continuousCornerRadius];
-[_FCUIActivityControlMenuFooterView preferredContentSizeCategory];

@end

@interface _FCUIActivityPickerOnboardingDismissControl : UIControl <FCUIContentSizeCategoryAdjusting> {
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
-[_FCUIActivityPickerOnboardingDismissControl initWithAction:];
-[_FCUIActivityPickerOnboardingDismissControl _scaledValueForValue:];
-[_FCUIActivityPickerOnboardingDismissControl _imageViewFrameWithBounds:];
-[_FCUIActivityPickerOnboardingDismissControl _updateTextAttributes];
-[_FCUIActivityPickerOnboardingDismissControl _needsTextAttributesUpdate];
-[_FCUIActivityPickerOnboardingDismissControl sizeThatFits:];
-[_FCUIActivityPickerOnboardingDismissControl setPreferredContentSizeCategory:];
-[_FCUIActivityPickerOnboardingDismissControl adjustsFontForContentSizeCategory];
-[_FCUIActivityPickerOnboardingDismissControl _setNeedsTextAttributesUpdate];
-[_FCUIActivityPickerOnboardingDismissControl _updateTextAttributesIfNecessary];
-[_FCUIActivityPickerOnboardingDismissControl contentInsetsWithBounds:];
-[_FCUIActivityPickerOnboardingDismissControl layoutSubviews];
-[_FCUIActivityPickerOnboardingDismissControl adjustForContentSizeCategoryChange];
-[_FCUIActivityPickerOnboardingDismissControl gestureRecognizerShouldBegin:];
-[_FCUIActivityPickerOnboardingDismissControl setAdjustsFontForContentSizeCategory:];
-[_FCUIActivityPickerOnboardingDismissControl preferredContentSizeCategory];

@end

@interface _FCUIAddActivityControl : UIControl <FCUIContentSizeCategoryAdjusting, MTVisualStylingProviding, UIPointerInteractionDelegate> {
    /* instance variables */
    @"MTMaterialView" _backgroundMaterialView;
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
-[_FCUIAddActivityControl initWithAction:];
-[_FCUIAddActivityControl visualStylingProviderForCategory:];
-[_FCUIAddActivityControl pointerInteraction:styleForRegion:];
-[_FCUIAddActivityControl sizeThatFits:];
-[_FCUIAddActivityControl setPreferredContentSizeCategory:];
-[_FCUIAddActivityControl adjustsFontForContentSizeCategory];
-[_FCUIAddActivityControl pointerInteraction:regionForRequest:defaultRegion:];
-[_FCUIAddActivityControl layoutSubviews];
-[_FCUIAddActivityControl adjustForContentSizeCategoryChange];
-[_FCUIAddActivityControl gestureRecognizerShouldBegin:];
-[_FCUIAddActivityControl setAdjustsFontForContentSizeCategory:];
-[_FCUIAddActivityControl preferredContentSizeCategory];
-[_FCUIAddActivityControl _configureGlyphImageViewIfNecessary];
-[_FCUIAddActivityControl _configureBackgroundMaterialViewIfNecesssary];

@end

@interface _FCUIFocusSelectionFooterView : _FCUIFocusSelectionHeaderFooterView

/* instance methods */
-[_FCUIFocusSelectionFooterView _openURL:];
-[_FCUIFocusSelectionFooterView _configureLabel:];
-[_FCUIFocusSelectionFooterView _attributedTextForText:];
-[_FCUIFocusSelectionFooterView _handleLabelTap:];
-[_FCUIFocusSelectionFooterView _layoutLabel:inBounds:measuringOnly:];

@end

@interface _FCUIFocusSelectionHeaderFooterView : UIView <FCUIContentSizeCategoryAdjusting> {
    /* instance variables */
    @"UILabel" _label;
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
+[_FCUIFocusSelectionHeaderFooterView _preferredFont:textStyle:weight:additionalTraits:];

/* instance methods */
-[_FCUIFocusSelectionHeaderFooterView _labelFont];
-[_FCUIFocusSelectionHeaderFooterView initWithText:];
-[_FCUIFocusSelectionHeaderFooterView _updateTextAttributes];
-[_FCUIFocusSelectionHeaderFooterView _needsTextAttributesUpdate];
-[_FCUIFocusSelectionHeaderFooterView sizeThatFits:];
-[_FCUIFocusSelectionHeaderFooterView setPreferredContentSizeCategory:];
-[_FCUIFocusSelectionHeaderFooterView adjustsFontForContentSizeCategory];
-[_FCUIFocusSelectionHeaderFooterView _setNeedsTextAttributesUpdate];
-[_FCUIFocusSelectionHeaderFooterView _updateTextAttributesIfNecessary];
-[_FCUIFocusSelectionHeaderFooterView layoutSubviews];
-[_FCUIFocusSelectionHeaderFooterView adjustForContentSizeCategoryChange];
-[_FCUIFocusSelectionHeaderFooterView setAdjustsFontForContentSizeCategory:];
-[_FCUIFocusSelectionHeaderFooterView preferredContentSizeCategory];
-[_FCUIFocusSelectionHeaderFooterView _configureLabel:];
-[_FCUIFocusSelectionHeaderFooterView _configureLabelIfNecessary];
-[_FCUIFocusSelectionHeaderFooterView _attributedTextForText:];
-[_FCUIFocusSelectionHeaderFooterView _layoutLabel:inBounds:measuringOnly:];
-[_FCUIFocusSelectionHeaderFooterView _layoutSubviewsInBounds:measuringOnly:];
-[_FCUIFocusSelectionHeaderFooterView _updateTextAttributesForLabel:];

@end

@interface _FCUIFocusSelectionHeaderView : _FCUIFocusSelectionHeaderFooterView

/* instance methods */
-[_FCUIFocusSelectionHeaderView _layoutLabel:inBounds:measuringOnly:];

@end

@interface _TtC7FocusUI24QuickStartViewController : UIViewController {
    /* instance variables */
    FocusUI32QuickStartViewControllerDelegate_pSgXw delegate;
    _$sSS modeIdentifier;
}

@property (T@"<_TtP7FocusUI32QuickStartViewControllerDelegate_>",N,W,Vdelegate) delegate;

/* instance methods */
-[_TtC7FocusUI24QuickStartViewController viewDidLoad];
-[_TtC7FocusUI24QuickStartViewController setDelegate:];
-[_TtC7FocusUI24QuickStartViewController delegate];
-[_TtC7FocusUI24QuickStartViewController viewWillAppear:];
-[_TtC7FocusUI24QuickStartViewController initWithNibName:bundle:];
-[_TtC7FocusUI24QuickStartViewController initWithCoder:];
-[_TtC7FocusUI24QuickStartViewController handleTap:];
-[_TtC7FocusUI24QuickStartViewController initWithModeIdentifier:];

@end

@interface _TtC7FocusUI26ActivityEditViewController : UIViewController {
    /* instance variables */
    _$sSo20FCActivityDescribing_p activityDescription;
    CoreGraphics.CGFloat visibleHeight;
    FocusUI.ActivityEditViewController _$scSg -> willDisappearBlock;
}

@property (Td,N,R,VvisibleHeight) visibleHeight;
@property (T@?,N,C) willDisappearBlock;

/* instance methods */
-[_TtC7FocusUI26ActivityEditViewController visibleHeight];
-[_TtC7FocusUI26ActivityEditViewController viewDidLoad];
-[_TtC7FocusUI26ActivityEditViewController viewWillAppear:];
-[_TtC7FocusUI26ActivityEditViewController initWithActivityDescription:];
-[_TtC7FocusUI26ActivityEditViewController viewWillDisappear:];
-[_TtC7FocusUI26ActivityEditViewController initWithNibName:bundle:];
-[_TtC7FocusUI26ActivityEditViewController initWithCoder:];
-[_TtC7FocusUI26ActivityEditViewController handleTap:];
-[_TtC7FocusUI26ActivityEditViewController setWillDisappearBlock:];
-[_TtC7FocusUI26ActivityEditViewController willDisappearBlock];

@end

@interface UIViewController (FocusUI)

/* instance methods */
-[UIViewController  fcui_layoutViewIfNeededAndAppearingOrAppearedWithAnimation:];
-[UIViewController  fcui_layoutViewIfNeededAndAppearingOrAppearedWithSelectionAnimation];

@end

@interface UILabel (FocusUI)

/* class methods */
+[UILabel  fcui_layoutPrimaryLabel:secondaryLabel:inTextFrame:primaryLabelFrame:secondaryLabelFrame:drawingContext:];

/* instance methods */
-[UILabel  fcui_drawingHeightWithNumberOfLines:];
-[UILabel  fcui_measuringHeightWithNumberOfLines:];
-[UILabel  fcui_numberOfLinesInFrame:maximum:drawingContext:];

@end

@interface UIView (FocusUI)

/* class methods */
+[UIView  fcui_animateWithAnimationType:actions:completion:];
+[UIView  fcui_animateWithDefaultParameters:completion:];
+[UIView  fcui_animateWithSelectionParameters:completion:];

@end

@interface UIAction (FocusUI)

/* instance methods */
-[UIAction  fcui_isEqualToAction:];

@end

@interface NSArray (FocusUI)

/* instance methods */
-[NSArray  fcui_isEqualToActionArray:];

@end

@interface UIColor (FocusUIAdditions)

/* class methods */
+[UIColor  fcui_colorForActivity:];

@end

@interface UIFont (FocusUIAdditions)

/* class methods */
+[UIFont  fcui_excessiveLineHeightChars];
+[UIFont  fcui_exuberatedValueForValue:];

/* instance methods */
-[UIFont  fcui_drawingHeightForText:withNumberOfLines:additionalPadding:];
-[UIFont  fcui_effectiveLineHeightForText:];
-[UIFont  fcui_effectiveScaledValueForValue:hasExuberatedLineHeight:];
-[UIFont  fcui_hasExuberatedLineHeight];
-[UIFont  fcui_hasExuberatedLineHeightForText:];
-[UIFont  fcui_measuringHeightForText:withNumberOfLines:];
-[UIFont  fcui_numberOfLinesForText:inFrame:maximum:drawingContext:];

@end

@interface NSString (UserNotificationsUIKit)

/* instance methods */
-[NSString  fcui_containsExcessiveLineHeightCharacters];

@end

