@protocol BSDebugDescriptionProviding <BSDescriptionProviding>

@required

/* required instance methods */
-[BSDebugDescriptionProviding debugDescriptionWithMultilinePrefix:];

@optional

@end

@protocol BSDescriptionProviding <NSObject>

@required

/* required instance methods */
-[BSDescriptionProviding succinctDescriptionBuilder];
-[BSDescriptionProviding descriptionWithMultilinePrefix:];
-[BSDescriptionProviding descriptionBuilderWithMultilinePrefix:];
-[BSDescriptionProviding succinctDescription];

@optional

@end

@protocol BSInvalidatable <NSObject>

@required

/* required instance methods */
-[BSInvalidatable invalidate];

@optional

@end

@protocol CAAnimationDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CAAnimationDelegate animationDidStart:];
-[CAAnimationDelegate animationDidStop:finished:];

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

@protocol NSSecureCoding <NSCoding>

@required

@property (class, TB,R) supportsSecureCoding;

/* class methods */
+[NSSecureCoding supportsSecureCoding];

@optional

@end

@protocol STBackgroundActivityManagerClient <NSObject>

@required

/* required instance methods */
-[STBackgroundActivityManagerClient activeBackgroundActivitiesDidUpdate:];

@optional

@end

@protocol STMutableStatusDomainData <STStatusDomainData>

@required

@optional

@end

@protocol STStatusDomainData <NSCopying, NSMutableCopying, BSDescriptionProviding>

@required

@optional

@end

@protocol STUIStatusBarActionable <NSObject>

@required

@property (T@"STUIStatusBarAction",&,N) action;
@property (T@"STUIStatusBarAction",&,N) hoverAction;
@property (T@"UIView",R,N) hoverView;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) absoluteHoverFrame;
@property (TB,R,N) hoverHighlightsAsRegion;
@property (T{NSDirectionalEdgeInsets=dddd},N) extendedHoverInsets;
@property (T{UIEdgeInsets=dddd},N) actionInsets;
@property (T@"<UILayoutItem>",R,N) layoutItem;

/* required instance methods */
-[STUIStatusBarActionable setExtendedHoverInsets:];
-[STUIStatusBarActionable setActionInsets:];
-[STUIStatusBarActionable hoverHighlightsAsRegion];
-[STUIStatusBarActionable setHoverAction:];
-[STUIStatusBarActionable hoverAction];
-[STUIStatusBarActionable absoluteHoverFrame];
-[STUIStatusBarActionable actionInsets];
-[STUIStatusBarActionable disableWithToken:];
-[STUIStatusBarActionable setAction:];
-[STUIStatusBarActionable layoutItem];
-[STUIStatusBarActionable extendedHoverInsets];
-[STUIStatusBarActionable enableWithToken:];
-[STUIStatusBarActionable hoverView];
-[STUIStatusBarActionable action];

@optional

@end

@protocol STUIStatusBarCellularItemTypeStringProvider <NSObject>

@required

/* required instance methods */
-[STUIStatusBarCellularItemTypeStringProvider stringForCellularType:condensed:];
-[STUIStatusBarCellularItemTypeStringProvider animatedTypeDisplayItemSpacingFactorForCellularType:];
-[STUIStatusBarCellularItemTypeStringProvider condensedFontForCellularType:defaultFont:baselineOffset:];

@optional

@end

@protocol STUIStatusBarDataAggregatorUpdateDelayToken <NSObject>

@required

@optional

@end

@protocol STUIStatusBarDataBroadcasterListener <NSObject>

@required

/* required instance methods */
-[STUIStatusBarDataBroadcasterListener updateForDataChange:];

@optional

@end

@protocol STUIStatusBarDisplayable <NSObject>

@required

@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;

@optional

/* optional instance methods */
-[STUIStatusBarDisplayable prefersBaselineAlignment];
-[STUIStatusBarDisplayable accessibilityHUDRepresentation];
-[STUIStatusBarDisplayable applyStyleAttributes:];
-[STUIStatusBarDisplayable overriddenVerticalAlignment];
-[STUIStatusBarDisplayable wantsCrossfade];
-[STUIStatusBarDisplayable prefersCenterVerticalAlignment];

@end

@protocol STUIStatusBarPersistentAnimation <NSObject>

@required

@optional

/* optional instance methods */
-[STUIStatusBarPersistentAnimation pausePersistentAnimation];
-[STUIStatusBarPersistentAnimation resumePersistentAnimation];

@end

@protocol STUIStatusBarPillRegionVisualProvider <STUIStatusBarVisualProvider>

@required

@property (TB,N) expanded;
@property (T@"STUIStatusBarVisualProvider_PillRegionCoordinator",&,N) pillRegionCoordinator;

/* required instance methods */
-[STUIStatusBarPillRegionVisualProvider expanded];
-[STUIStatusBarPillRegionVisualProvider setExpanded:];
-[STUIStatusBarPillRegionVisualProvider pillRegionCoordinator];
-[STUIStatusBarPillRegionVisualProvider setPillRegionCoordinator:];

@optional

/* optional instance methods */
-[STUIStatusBarPillRegionVisualProvider animationForBackgroundActivityPillAnimation:duration:scale:];

@end

@protocol STUIStatusBarPrioritized

@required

@property (Tq,R,N) priority;

/* required instance methods */
-[STUIStatusBarPrioritized priority];

@optional

@end

@protocol STUIStatusBarRegionAxisLayout <NSObject>

@required

@property (TB,R,N) canOverflowItems;

/* required instance methods */
-[STUIStatusBarRegionAxisLayout canOverflowItems];
-[STUIStatusBarRegionAxisLayout constraintsForDisplayItems:layoutGuides:inContainerItem:axis:];

@optional

/* optional instance methods */
-[STUIStatusBarRegionAxisLayout mayFitDisplayItems:inContainerItem:axis:];

@end

@protocol STUIStatusBarRegionAxisSquishyLayoutDynamicHidingDelegate <NSObject>

@required

/* required instance methods */
-[STUIStatusBarRegionAxisSquishyLayoutDynamicHidingDelegate updateDisplayItem:toDynamicallyHidden:scale:];
-[STUIStatusBarRegionAxisSquishyLayoutDynamicHidingDelegate updateDisplayItem:toScale:];

@optional

@end

@protocol STUIStatusBarRegionCursorInsetProvider <STUIStatusBarVisualProvider>

@required

@property (class, T{UIEdgeInsets=dddd},R,N) regionCursorInsets;
@property (class, TB,R,N) regionCursorIsPill;
@property (class, Td,R,N) regionCursorCornerRadius;

/* class methods */
+[STUIStatusBarRegionCursorInsetProvider regionCursorCornerRadius];
+[STUIStatusBarRegionCursorInsetProvider regionCursorInsets];
+[STUIStatusBarRegionCursorInsetProvider regionCursorIsPill];

@optional

@end

@protocol STUIStatusBarRegionLayout <NSObject>

@required

@property (T@"STUIStatusBarRegion",W,N) region;
@property (T@"NSArray",C,N) displayItems;
@property (TB,R,N) fitsAllItems;
@property (TB,R,N) canOverflowItems;

/* required instance methods */
-[STUIStatusBarRegionLayout setDisplayItems:];
-[STUIStatusBarRegionLayout canOverflowItems];
-[STUIStatusBarRegionLayout displayItems];
-[STUIStatusBarRegionLayout setRegion:];
-[STUIStatusBarRegionLayout fitsAllItems];
-[STUIStatusBarRegionLayout region];
-[STUIStatusBarRegionLayout invalidate];

@optional

/* optional instance methods */
-[STUIStatusBarRegionLayout mayFitDisplayItems:inContainerItem:];

@end

@protocol STUIStatusBarVisualProvider <NSObject>

@required

@property (T@"STUIStatusBar",W,N) statusBar;
@property (TB,R,N) supportsIndirectPointerTouchActions;
@property (T@"UIFont",R,N) clockFont;
@property (TB,?,R,N) canFixupDisplayItemAttributes;

@property (class, TB,R,N) scalesWithScreenNativeScale;
@property (class, TB,R,N) requiresIterativeOverflowLayout;

/* class methods */
+[STUIStatusBarVisualProvider requiresIterativeOverflowLayout];
+[STUIStatusBarVisualProvider intrinsicContentSizeForOrientation:];
+[STUIStatusBarVisualProvider scalesWithScreenNativeScale];

/* required instance methods */
-[STUIStatusBarVisualProvider styleAttributesForStyle:];
-[STUIStatusBarVisualProvider setStatusBar:];
-[STUIStatusBarVisualProvider statusBar];
-[STUIStatusBarVisualProvider clockFont];
-[STUIStatusBarVisualProvider orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider setupInContainerView:];
-[STUIStatusBarVisualProvider supportsIndirectPointerTouchActions];

@optional

/* optional instance methods */
-[STUIStatusBarVisualProvider actionable:highlighted:initialPress:];
-[STUIStatusBarVisualProvider additionAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider avoidanceFrameUpdatedFromFrame:withAnimationSettings:options:];
-[STUIStatusBarVisualProvider canFixupDisplayItemAttributes];
-[STUIStatusBarVisualProvider clockBoundsForLayoutItem:];
-[STUIStatusBarVisualProvider dataUpdated:];
-[STUIStatusBarVisualProvider displayItemIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider itemCreated:];
-[STUIStatusBarVisualProvider modeUpdatedFromMode:];
-[STUIStatusBarVisualProvider orientationUpdatedFromOrientation:];
-[STUIStatusBarVisualProvider overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider region:willSetDisplayItems:];
-[STUIStatusBarVisualProvider regionIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider removalAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider showSensorActivityIndicatorWithoutPortalView];
-[STUIStatusBarVisualProvider sizeUpdatedFromSize:];
-[STUIStatusBarVisualProvider statusBarEnabledPartsUpdated];
-[STUIStatusBarVisualProvider statusBarRegionsUpdated];
-[STUIStatusBarVisualProvider styleUpdatedFromStyle:];
-[STUIStatusBarVisualProvider willUpdateWithData:];
-[STUIStatusBarVisualProvider updateLumaTracking:];

@end

@protocol STUIStatusBarVisualProvider_CustomSplit <NSObject>

@required

@property (class, T{CGSize=dd},R) notchSize;
@property (class, Td,R) nativeDisplayWidth;

/* class methods */
+[STUIStatusBarVisualProvider_CustomSplit nativeDisplayWidth];
+[STUIStatusBarVisualProvider_CustomSplit notchSize];

@optional

@end

@protocol UIAccessibilityHUDGestureDelegate <NSObject>

@required

/* required instance methods */
-[UIAccessibilityHUDGestureDelegate _accessibilityHUDGestureManager:HUDItemForPoint:];
-[UIAccessibilityHUDGestureDelegate _accessibilityHUDGestureManager:gestureLiftedAtPoint:];
-[UIAccessibilityHUDGestureDelegate _accessibilityHUDGestureManager:shouldRecognizeSimultaneouslyWithGestureRecognizer:];

@optional

/* optional instance methods */
-[UIAccessibilityHUDGestureDelegate _accessibilityHUDGestureManager:shouldBeginAtPoint:];
-[UIAccessibilityHUDGestureDelegate _accessibilityHUDGestureManager:shouldTerminateHUDGestureForOtherGestureRecognizer:];
-[UIAccessibilityHUDGestureDelegate _accessibilityHUDGestureManager:showHUDItem:];
-[UIAccessibilityHUDGestureDelegate _dismissAccessibilityHUDForGestureManager:];
-[UIAccessibilityHUDGestureDelegate _accessibilityHUDGestureManagerCancelsTouchesInView:];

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

@protocol UILayoutItem <UITraitEnvironment>

@required

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) _ui_bounds;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) _ui_frame;
@property (T@"UIView",R,N) _ui_superview;
@property (T@"UIView",R,N) _ui_view;
@property (TB,N) _ui_usesManualLayout;
@property (T@"NSLayoutXAxisAnchor",R,N) leadingAnchor;
@property (T@"NSLayoutXAxisAnchor",R,N) trailingAnchor;
@property (T@"NSLayoutXAxisAnchor",R,N) leftAnchor;
@property (T@"NSLayoutXAxisAnchor",R,N) rightAnchor;
@property (T@"NSLayoutYAxisAnchor",R,N) topAnchor;
@property (T@"NSLayoutYAxisAnchor",R,N) bottomAnchor;
@property (T@"NSLayoutDimension",R,N) widthAnchor;
@property (T@"NSLayoutDimension",R,N) heightAnchor;
@property (T@"NSLayoutXAxisAnchor",R,N) centerXAnchor;
@property (T@"NSLayoutYAxisAnchor",R,N) centerYAnchor;
@property (T@"NSLayoutYAxisAnchor",R,N) firstBaselineAnchor;
@property (T@"NSLayoutYAxisAnchor",R,N) lastBaselineAnchor;

/* required instance methods */
-[UILayoutItem _ui_addSubLayoutItem:];
-[UILayoutItem _ui_bounds];
-[UILayoutItem _ui_frame];
-[UILayoutItem _ui_insertSubLayoutItem:atIndex:];
-[UILayoutItem _ui_removeFromParentLayoutItem];
-[UILayoutItem _ui_superview];
-[UILayoutItem _ui_usesManualLayout];
-[UILayoutItem _ui_view];
-[UILayoutItem bottomAnchor];
-[UILayoutItem centerXAnchor];
-[UILayoutItem centerYAnchor];
-[UILayoutItem firstBaselineAnchor];
-[UILayoutItem heightAnchor];
-[UILayoutItem lastBaselineAnchor];
-[UILayoutItem leadingAnchor];
-[UILayoutItem leftAnchor];
-[UILayoutItem rightAnchor];
-[UILayoutItem set_ui_frame:];
-[UILayoutItem set_ui_usesManualLayout:];
-[UILayoutItem topAnchor];
-[UILayoutItem trailingAnchor];
-[UILayoutItem widthAnchor];

@optional

@end

@protocol UILayoutItem_Internal <UILayoutItem>

@required

/* required instance methods */
-[UILayoutItem_Internal _ui_addToView:atIndex:];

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

@protocol UITraitEnvironment <NSObject>

@required

@property (T@"UITraitCollection",R,N) traitCollection;

/* required instance methods */
-[UITraitEnvironment traitCollection];
-[UITraitEnvironment traitCollectionDidChange:];

@optional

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

@protocol _UILumaTrackingGroupDelegate

@required

/* required instance methods */
-[_UILumaTrackingGroupDelegate backgroundLumaGroup:didTransitionToLevel:viewsWithDifferentLevels:];

@optional

@end

@interface STStatusBarDataTestEntry : STStatusBarDataStringEntry

/* instance methods */
-[STStatusBarDataTestEntry isEqual:];

@end

@interface STUIDataAccessAttribution : NSObject <BSDescriptionProviding, NSCopying> {
    /* instance variables */
    B _recent;
    Q _dataAccessType;
    @"STMediaStatusDomainMicrophoneRecordingAttribution" _microphoneRecordingAttribution;
    @"STMediaStatusDomainCameraCaptureAttribution" _cameraCaptureAttribution;
    @"STLocationStatusDomainLocationAttribution" _locationAttribution;
    @"NSDate" _accessStartDate;
    @"NSDate" _accessEndDate;
}

@property (TQ,R,N,V_dataAccessType) dataAccessType;
@property (T@"STMediaStatusDomainMicrophoneRecordingAttribution",R,C,N,V_microphoneRecordingAttribution) microphoneRecordingAttribution;
@property (T@"STMediaStatusDomainCameraCaptureAttribution",R,C,N,V_cameraCaptureAttribution) cameraCaptureAttribution;
@property (T@"STLocationStatusDomainLocationAttribution",R,C,N,V_locationAttribution) locationAttribution;
@property (T@"STAttributedEntity",R,C,N) attributedEntity;
@property (TB,R,N,GisRecent,V_recent) recent;
@property (T@"NSDate",R,C,N,V_accessStartDate) accessStartDate;
@property (T@"NSDate",R,C,N,V_accessEndDate) accessEndDate;
@property (T@"STActivityAttribution",R,C,N) audioRecordingActivityAttribution;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIDataAccessAttribution microphoneRecordingAttribution];
-[STUIDataAccessAttribution dataAccessType];
-[STUIDataAccessAttribution description];
-[STUIDataAccessAttribution initWithMicrophoneRecordingAttribution:recent:startDate:endDate:];
-[STUIDataAccessAttribution audioRecordingActivityAttribution];
-[STUIDataAccessAttribution succinctDescriptionBuilder];
-[STUIDataAccessAttribution locationAttribution];
-[STUIDataAccessAttribution descriptionWithMultilinePrefix:];
-[STUIDataAccessAttribution descriptionBuilderWithMultilinePrefix:];
-[STUIDataAccessAttribution hash];
-[STUIDataAccessAttribution cameraCaptureAttribution];
-[STUIDataAccessAttribution accessStartDate];
-[STUIDataAccessAttribution isRecent];
-[STUIDataAccessAttribution isEqual:];
-[STUIDataAccessAttribution initWithAudioRecordingActivityAttribution:recent:startDate:endDate:];
-[STUIDataAccessAttribution accessEndDate];
-[STUIDataAccessAttribution copyWithZone:];
-[STUIDataAccessAttribution initWithLocationAttribution:recent:startDate:endDate:];
-[STUIDataAccessAttribution succinctDescription];
-[STUIDataAccessAttribution initWithCameraCaptureAttribution:recent:startDate:endDate:];
-[STUIDataAccessAttribution attributedEntity];

@end

@interface STUIDataAccessStatusDomain : STStatusDomain {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"NSObject<OS_dispatch_queue>" _clientQueue;
    @"<BSInvalidatable>" _stateCaptureHandle;
    @"STLocationStatusDomain" _locationDomain;
    @"STMediaStatusDomain" _mediaDomain;
    @"STUIDataAccessStatusDomainData" _currentData;
    @"NSSet" _activeAttributions;
    @"NSMutableArray" _attributionsWaitingForMinimumDisplayTime;
    @"NSMutableDictionary" _activeAttributionMinimumDisplayTimers;
    @"NSMutableArray" _recentAttributions;
    @"NSMutableDictionary" _recentAttributionExpirationTimers;
}

/* class methods */
+[STUIDataAccessStatusDomain statusDomainName];

/* instance methods */
-[STUIDataAccessStatusDomain data];
-[STUIDataAccessStatusDomain initWithServerHandle:];
-[STUIDataAccessStatusDomain invalidate];
-[STUIDataAccessStatusDomain dealloc];

@end

@interface STUIDataAccessStatusDomainData : NSObject <STStatusDomainData> {
    /* instance variables */
    @"NSSet" _userIdentities;
    @"STListData" _attributionListData;
}

@property (T@"STListData",R,C,N,V_attributionListData) attributionListData;
@property (T@"NSArray",R,C,N) dataAccessAttributions;
@property (T@"NSSet",R,C,N) attributedEntities;
@property (T@"NSSet",R,C,N) executableIdentities;
@property (T@"NSSet",R,C,N,V_userIdentities) userIdentities;
@property (T@"STUIDataAccessStatusDomainData",R,C,N) activeAttributionData;
@property (T@"STUIDataAccessStatusDomainData",R,C,N) recentAttributionData;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIDataAccessStatusDomainData activeAttributionData];
-[STUIDataAccessStatusDomainData dataWithAccessType:];
-[STUIDataAccessStatusDomainData dataWithAttributedEntity:];
-[STUIDataAccessStatusDomainData description];
-[STUIDataAccessStatusDomainData attributionListData];
-[STUIDataAccessStatusDomainData _initWithAttributionListData:];
-[STUIDataAccessStatusDomainData attributedEntities];
-[STUIDataAccessStatusDomainData mutableCopyWithZone:];
-[STUIDataAccessStatusDomainData recentAttributionData];
-[STUIDataAccessStatusDomainData succinctDescriptionBuilder];
-[STUIDataAccessStatusDomainData descriptionWithMultilinePrefix:];
-[STUIDataAccessStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STUIDataAccessStatusDomainData hash];
-[STUIDataAccessStatusDomainData dataWithEntitiesThatAreSystemServices:];
-[STUIDataAccessStatusDomainData dataWithExecutableIdentity:];
-[STUIDataAccessStatusDomainData initWithAttributionListData:];
-[STUIDataAccessStatusDomainData isEqual:];
-[STUIDataAccessStatusDomainData copyWithZone:];
-[STUIDataAccessStatusDomainData init];
-[STUIDataAccessStatusDomainData executableIdentities];
-[STUIDataAccessStatusDomainData initWithData:];
-[STUIDataAccessStatusDomainData succinctDescription];
-[STUIDataAccessStatusDomainData dataAccessAttributions];
-[STUIDataAccessStatusDomainData userIdentities];

@end

@interface STUIItemSettings : PTSettings {
    /* instance variables */
    B _batteryPercentageAlwaysEnabled;
    B _batteryCondensedPercentageForceEnabled;
    B _showBothDualCarrierNames;
    B _secondarySIMUnderBaseline;
    B _showRingerWhenSilenced;
    B _showRingerOnAODLockScreen;
    B _showRingerOffLockScreen;
}

@property (TB,N,V_batteryPercentageAlwaysEnabled) batteryPercentageAlwaysEnabled;
@property (TB,N,V_batteryCondensedPercentageForceEnabled) batteryCondensedPercentageForceEnabled;
@property (TB,N,V_showBothDualCarrierNames) showBothDualCarrierNames;
@property (TB,N,V_secondarySIMUnderBaseline) secondarySIMUnderBaseline;
@property (TB,N,V_showRingerWhenSilenced) showRingerWhenSilenced;
@property (TB,N,V_showRingerOnAODLockScreen) showRingerOnAODLockScreen;
@property (TB,N,V_showRingerOffLockScreen) showRingerOffLockScreen;

/* class methods */
+[STUIItemSettings settingsControllerModule];

/* instance methods */
-[STUIItemSettings setDefaultValues];
-[STUIItemSettings batteryCondensedPercentageForceEnabled];
-[STUIItemSettings batteryPercentageAlwaysEnabled];
-[STUIItemSettings secondarySIMUnderBaseline];
-[STUIItemSettings setBatteryCondensedPercentageForceEnabled:];
-[STUIItemSettings setBatteryPercentageAlwaysEnabled:];
-[STUIItemSettings setSecondarySIMUnderBaseline:];
-[STUIItemSettings setShowBothDualCarrierNames:];
-[STUIItemSettings setShowRingerOffLockScreen:];
-[STUIItemSettings setShowRingerOnAODLockScreen:];
-[STUIItemSettings setShowRingerWhenSilenced:];
-[STUIItemSettings showBothDualCarrierNames];
-[STUIItemSettings showRingerOffLockScreen];
-[STUIItemSettings showRingerOnAODLockScreen];
-[STUIItemSettings showRingerWhenSilenced];

@end

@interface STUIMutableDataAccessStatusDomainData : STUIDataAccessStatusDomainData <STMutableStatusDomainData>

@property (T@"STMutableListData",R,C,N) attributionListData;
@property (T@"NSArray",C,D,N) dataAccessAttributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIMutableDataAccessStatusDomainData attributionListData];
-[STUIMutableDataAccessStatusDomainData setDataAccessAttributions:];
-[STUIMutableDataAccessStatusDomainData initWithAttributionListData:];
-[STUIMutableDataAccessStatusDomainData copyWithZone:];

@end

@interface STUIStatusBar : UIView <UIGestureRecognizerDelegate, UIAccessibilityHUDGestureDelegate, BSDebugDescriptionProviding, STUIStatusBarDataBroadcasterListener, UIPointerInteractionDelegate> {
    /* instance variables */
    @"STMutableStatusBarData" _currentData;
    @"STMutableStatusBarData" _currentAggregatedData;
    @"<STUIStatusBarVisualProvider>" _visualProvider;
    {?="needsLayoutUpdateForPartFrames"b1"visualProviderClassScalesWithScreenNativeScale"b1"visualProviderClassImplementsReferenceScreenScale"b1"visualProviderClassRequiresIterativeOverflow"b1"visualProviderImplementsModeUpdatedFromMode"b1"visualProviderImplementsOrientationUpdatedFromOrientation"b1"visualProviderImplementsAvoidanceFrameUpdatedFromFrame"b1"visualProviderImplementsStyleUpdatedFromStyle"b1"visualProviderImplementsWillUpdateWithData"b1"visualProviderImplementsDataUpdated"b1"visualProviderImplementsCanFixupDisplayItemAttributes"b1"visualProviderImplementsSizeUpdatedFromSize"b1"visualProviderImplementsRegionWillSetDisplayItems"b1"visualProviderImplementsStatusBarRegionsUpdated"b1"visualProviderImplementsActionableHighlightedInitialPress"b1"visualProviderImplementsDisplayItemIdentifiersForPartWithIdentifier"b1"visualProviderImplementsRegionIdentifiersForPartWithIdentifier"b1"visualProviderImplementsStatusBarEnabledPartsUpdated"b1"visualProviderImplementsItemCreated"b1"visualProviderImplementsUpdateLumaTracking"b1"updatingStates"b1"forcingIterativeOverflow"b1"alwaysAutomaticStyle"b1"statusBarHidden"b1} _statusBarFlags;
    @"UIScreen" _targetScreen;
    @"NSDictionary" _visualProviderInfo;
    q _style;
    @"UIColor" _foregroundColor;
    q _mode;
    q _orientation;
    @"UIGestureRecognizer" _actionGestureRecognizer;
    @"NSArray" _enabledPartIdentifiers;
    @"NSArray" _disabledPartIdentifiers;
    q _automaticStyle;
    @"NSDictionary" _automaticStyleOutliers;
    @"NSMutableDictionary" _items;
    @"NSMutableDictionary" _displayItemStates;
    @? _updateCompletionHandler;
    @"UIView" _foregroundView;
    @"<STUIStatusBarActionable>" _targetActionable;
    @"UIPointerInteraction" _pointerInteraction;
    @"<STUIStatusBarActionable>" _hoveredActionable;
    @"UIAccessibilityHUDGestureManager" _accessibilityHUDGestureManager;
    # _visualProviderClass;
    @"NSDictionary" _regions;
    @"STUIStatusBarDataAggregator" _dataAggregator;
    @"STUIStatusBarStyleAttributes" _styleAttributes;
    @"STUIStatusBarAction" _action;
    @? _regionActionValidationBlock;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _avoidanceFrame;
}

@property (Tq,N,V_automaticStyle) automaticStyle;
@property (T@"NSDictionary",&,N,V_automaticStyleOutliers) automaticStyleOutliers;
@property (T@"NSMutableDictionary",&,N,V_items) items;
@property (T@"NSMutableDictionary",&,N,V_displayItemStates) displayItemStates;
@property (T@?,C,N,V_updateCompletionHandler) updateCompletionHandler;
@property (T@"UIView",&,N,V_foregroundView) foregroundView;
@property (T@"<STUIStatusBarActionable>",W,N,V_targetActionable) targetActionable;
@property (T@"UIPointerInteraction",&,N,V_pointerInteraction) pointerInteraction;
@property (T@"<STUIStatusBarActionable>",W,N,V_hoveredActionable) hoveredActionable;
@property (T@"UIAccessibilityHUDGestureManager",&,N,V_accessibilityHUDGestureManager) accessibilityHUDGestureManager;
@property (T@"NSString",&,N,G_visualProviderClassName,S_setVisualProviderClassName:) visualProviderClassName;
@property (T#,&,N,G_visualProviderClass,S_setVisualProviderClass:,V_visualProviderClass) visualProviderClass;
@property (T@"<STUIStatusBarVisualProvider>",R,N) visualProvider;
@property (T@"NSDictionary",R,N,V_regions) regions;
@property (T@"STUIStatusBarDataAggregator",R,N,V_dataAggregator) dataAggregator;
@property (T@"STStatusBarData",R,N) currentAggregatedData;
@property (T@"UIView",R,N) containerView;
@property (TI,R,N) animationContextId;
@property (TB,R,N,GareAnimationsEnabled) animationsEnabled;
@property (T@"STUIStatusBarStyleAttributes",&,N,V_styleAttributes) styleAttributes;
@property (T@"STUIStatusBarAction",&,N,V_action) action;
@property (TB,R,N,G_useAutomaticStyle) useAutomaticStyle;
@property (T@"UIScreen",R,N,G_effectiveTargetScreen) effectiveTargetScreen;
@property (T@?,C,N,V_regionActionValidationBlock) regionActionValidationBlock;
@property (T{CGAffineTransform=dddddd},R,N,G_effectiveScaleTransform) effectiveScaleTransform;
@property (T@"UIScreen",&,N,V_targetScreen) targetScreen;
@property (T@"NSDictionary",&,N,V_visualProviderInfo) visualProviderInfo;
@property (Tq,N,V_style) style;
@property (T@"UIColor",C,N,V_foregroundColor) foregroundColor;
@property (Tq,N,V_mode) mode;
@property (Tq,N,V_orientation) orientation;
@property (T@"STStatusBarData",R,N) currentData;
@property (T@"NSSet",R,N) dependentDataEntryKeys;
@property (T@"STStatusBarData",C,N) overlayData;
@property (T@"UIGestureRecognizer",R,N,V_actionGestureRecognizer) actionGestureRecognizer;
@property (T@"NSArray",C,N,V_enabledPartIdentifiers) enabledPartIdentifiers;
@property (T@"NSArray",C,N,V_disabledPartIdentifiers) disabledPartIdentifiers;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_avoidanceFrame) avoidanceFrame;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBar sensorActivityIndicatorPartIdentifier];
+[STUIStatusBar _effectiveScaleForVisualProviderClass:targetScreen:];
+[STUIStatusBar sensorActivityIndicatorForScreen:];
+[STUIStatusBar intrinsicContentSizeForTargetScreen:orientation:onLockScreen:isAzulBLinked:];
+[STUIStatusBar intrinsicContentSizeForTargetScreen:orientation:onLockScreen:];
+[STUIStatusBar registerSensorActivityIndicator:forScreen:];
+[STUIStatusBar stringForStatusBarStyle:];

/* instance methods */
-[STUIStatusBar setAvoidanceFrame:animationSettings:options:];
-[STUIStatusBar _accessibilityHUDGestureManager:shouldBeginAtPoint:];
-[STUIStatusBar frameForDisplayItemWithIdentifier:];
-[STUIStatusBar pointerInteraction:willExitRegion:animator:];
-[STUIStatusBar actionForPartWithIdentifier:];
-[STUIStatusBar updateWithAnimations:];
-[STUIStatusBar setForegroundView:];
-[STUIStatusBar itemWithIdentifier:];
-[STUIStatusBar _expandedDescription];
-[STUIStatusBar disabledPartIdentifiers];
-[STUIStatusBar _cursorLocation:isInsideActionable:];
-[STUIStatusBar targetActionable];
-[STUIStatusBar itemIdentifiersInRegionsWithIdentifiers:];
-[STUIStatusBar animationContextId];
-[STUIStatusBar setStyle:forPartWithIdentifier:];
-[STUIStatusBar areAnimationsEnabled];
-[STUIStatusBar targetScreen];
-[STUIStatusBar itemsDependingOnKeys:];
-[STUIStatusBar _regionsForPartWithIdentifier:includeInternalItems:];
-[STUIStatusBar updateWithData:];
-[STUIStatusBar styleAttributesForStyle:];
-[STUIStatusBar _gestureRecognizer:isInsideActionable:];
-[STUIStatusBar displayItemWithIdentifier:];
-[STUIStatusBar frameForPartWithIdentifier:includeInternalItems:];
-[STUIStatusBar frameForPartWithIdentifier:];
-[STUIStatusBar _statusBarWindowForAccessibilityHUD];
-[STUIStatusBar _accessibilityHUDGestureManager:shouldTerminateHUDGestureForOtherGestureRecognizer:];
-[STUIStatusBar setTargetActionable:];
-[STUIStatusBar initWithStyle:];
-[STUIStatusBar enabledPartIdentifiers];
-[STUIStatusBar setItems:];
-[STUIStatusBar _fixupDisplayItemAttributes];
-[STUIStatusBar dataEntryKeysForItemsWithIdentifiers:];
-[STUIStatusBar _accessibilityHUDGestureManager:HUDItemForPoint:];
-[STUIStatusBar _setVisualProviderClass:];
-[STUIStatusBar setUpdateCompletionHandler:];
-[STUIStatusBar _updateActionGestureRecognizerAllowableTouchTypesIfNeeded];
-[STUIStatusBar description];
-[STUIStatusBar setAction:];
-[STUIStatusBar resizeSubviewsWithOldSize:];
-[STUIStatusBar _frameForActionable:actionInsets:];
-[STUIStatusBar _forceLayoutEngineSolutionInRationalEdges];
-[STUIStatusBar setEnabledPartIdentifiers:];
-[STUIStatusBar _performAnimations:];
-[STUIStatusBar _accessibilityHUDGestureManager:gestureLiftedAtPoint:];
-[STUIStatusBar regions];
-[STUIStatusBar setStyleAttributes:];
-[STUIStatusBar setOffset:forPartWithIdentifier:];
-[STUIStatusBar offsetForPartWithIdentifier:];
-[STUIStatusBar currentData];
-[STUIStatusBar statusBarGesture:];
-[STUIStatusBar foregroundColor];
-[STUIStatusBar displayItemStates];
-[STUIStatusBar _visualProviderClass];
-[STUIStatusBar dataAggregator];
-[STUIStatusBar _gestureRecognizer:pressInsideActionable:];
-[STUIStatusBar setAlpha:forPartWithIdentifier:];
-[STUIStatusBar styleAttributes];
-[STUIStatusBar pointerInteraction:willEnterRegion:animator:];
-[STUIStatusBar _actionablesForPartWithIdentifier:includeInternalItems:onlyVisible:];
-[STUIStatusBar _cursorLocation:isInsideHoverableActionable:];
-[STUIStatusBar _accessibilityHUDGestureManager:showHUDItem:];
-[STUIStatusBar debugDescription];
-[STUIStatusBar hoveredActionable];
-[STUIStatusBar setDisabledPartIdentifiers:];
-[STUIStatusBar setTargetScreen:];
-[STUIStatusBar setDisplayItemStates:];
-[STUIStatusBar setVisualProviderInfo:];
-[STUIStatusBar _frameForActionable:];
-[STUIStatusBar dependentDataEntryKeys];
-[STUIStatusBar items];
-[STUIStatusBar setAvoidanceFrame:];
-[STUIStatusBar _updateWithData:completionHandler:];
-[STUIStatusBar _prepareAnimations:];
-[STUIStatusBar updateConstraints];
-[STUIStatusBar visualProviderInfo];
-[STUIStatusBar _traitCollectionForChildEnvironment:];
-[STUIStatusBar regionWithIdentifier:];
-[STUIStatusBar _itemWithIdentifier:createIfNeeded:];
-[STUIStatusBar setAction:forPartWithIdentifier:];
-[STUIStatusBar pointerInteraction];
-[STUIStatusBar overlayData];
-[STUIStatusBar _setVisualProviderClassName:];
-[STUIStatusBar automaticStyleOutliers];
-[STUIStatusBar stateForDisplayItemWithIdentifier:];
-[STUIStatusBar setForegroundColor:];
-[STUIStatusBar succinctDescriptionBuilder];
-[STUIStatusBar updateForcingIterativeOverflow];
-[STUIStatusBar _prepareVisualProviderIfNeeded];
-[STUIStatusBar _dismissAccessibilityHUDForGestureManager:];
-[STUIStatusBar _pressFrameForActionable:];
-[STUIStatusBar setAccessibilityHUDGestureManager:];
-[STUIStatusBar regionActionValidationBlock];
-[STUIStatusBar _effectiveStyleFromStyle:];
-[STUIStatusBar setRegionActionValidationBlock:];
-[STUIStatusBar displayItemIdentifiersInRegionsWithIdentifiers:];
-[STUIStatusBar setHoveredActionable:];
-[STUIStatusBar visualProvider];
-[STUIStatusBar _performWithInheritedAnimation:];
-[STUIStatusBar setOrientation:];
-[STUIStatusBar avoidanceFrame];
-[STUIStatusBar styleForPartWithIdentifier:];
-[STUIStatusBar _updateRegionItems];
-[STUIStatusBar _gestureRecognizer:touchInsideActionable:];
-[STUIStatusBar alphaForPartWithIdentifier:];
-[STUIStatusBar _extendedHoverFrameForActionable:];
-[STUIStatusBar setPointerInteraction:];
-[STUIStatusBar foregroundView];
-[STUIStatusBar containerView];
-[STUIStatusBar _delayUpdatesWithKeys:fromAnimation:];
-[STUIStatusBar _updateWithAggregatedData:];
-[STUIStatusBar accessibilityHUDGestureManager];
-[STUIStatusBar actionGestureRecognizer];
-[STUIStatusBar _accessibilityHUDGestureManager:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[STUIStatusBar setOverlayData:];
-[STUIStatusBar updateCompletionHandler];
-[STUIStatusBar _rearrangeOverflowedItems];
-[STUIStatusBar descriptionWithMultilinePrefix:];
-[STUIStatusBar _visualProviderClassName];
-[STUIStatusBar _updateDisplayedItemsWithData:styleAttributes:extraAnimations:];
-[STUIStatusBar resetVisualProvider];
-[STUIStatusBar _useAutomaticStyle];
-[STUIStatusBar automaticStyle];
-[STUIStatusBar _effectiveTargetScreen];
-[STUIStatusBar pointerInteraction:styleForRegion:];
-[STUIStatusBar currentAggregatedData];
-[STUIStatusBar descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBar _effectiveScaleTransform];
-[STUIStatusBar setAutomaticStyleOutliers:];
-[STUIStatusBar _updateStyleAttributes];
-[STUIStatusBar updateForDataChange:];
-[STUIStatusBar orientation];
-[STUIStatusBar style];
-[STUIStatusBar setStyle:];
-[STUIStatusBar mode];
-[STUIStatusBar intrinsicContentSize];
-[STUIStatusBar pointerInteraction:regionForRequest:defaultRegion:];
-[STUIStatusBar layoutSubviews];
-[STUIStatusBar action];
-[STUIStatusBar gestureRecognizerShouldBegin:];
-[STUIStatusBar setMode:];
-[STUIStatusBar succinctDescription];
-[STUIStatusBar dealloc];
-[STUIStatusBar _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBar _expandedDescriptionBuilderWithMultilinePrefix:];
-[STUIStatusBar _setAutomaticStyle:additionalStylesForRegionIdentifiers:];
-[STUIStatusBar reinitializeStatusBar];
-[STUIStatusBar debugDescriptionWithMultilinePrefix:];
-[STUIStatusBar setAutomaticStyle:];
-[STUIStatusBar setHidden:animationParameters:];

@end

@interface STUIStatusBarAction : NSObject {
    /* instance variables */
    B _enabled;
    @? _block;
}

@property (T@?,C,N,V_block) block;
@property (TB,N,GisEnabled,V_enabled) enabled;

/* class methods */
+[STUIStatusBarAction actionWithBlock:];

/* instance methods */
-[STUIStatusBarAction block];
-[STUIStatusBarAction isEnabled];
-[STUIStatusBarAction setEnabled:];
-[STUIStatusBarAction setBlock:];
-[STUIStatusBarAction performWithStatusBar:completionHandler:];

@end

@interface STUIStatusBarActionGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    B _highlighted;
}

@property (TB,N,V_highlighted) highlighted;

/* instance methods */
-[STUIStatusBarActionGestureRecognizer highlighted];
-[STUIStatusBarActionGestureRecognizer pressesEnded:withEvent:];
-[STUIStatusBarActionGestureRecognizer touchesEnded:withEvent:];
-[STUIStatusBarActionGestureRecognizer pressesCancelled:withEvent:];
-[STUIStatusBarActionGestureRecognizer touchesCancelled:withEvent:];
-[STUIStatusBarActionGestureRecognizer setHighlighted:];
-[STUIStatusBarActionGestureRecognizer pressesChanged:withEvent:];
-[STUIStatusBarActionGestureRecognizer touchesBegan:withEvent:];
-[STUIStatusBarActionGestureRecognizer touchesMoved:withEvent:];
-[STUIStatusBarActionGestureRecognizer pressesBegan:withEvent:];

@end

@interface STUIStatusBarActivityAction : STUIStatusBarAction

/* class methods */
+[STUIStatusBarActivityAction actionForBackgroundActivityWithIdentifier:];

@end

@interface STUIStatusBarActivityIconView : STUIStatusBarImageView <STUIStatusBarPersistentAnimation> {
    /* instance variables */
    B _ringing;
    d _ringingIconScale;
    @"NSSymbolPulseEffect" _symbolPulseEffect;
    @"CAShapeLayer" _innerRingShapeLayer;
    @"CAShapeLayer" _outerRingShapeLayer;
}

@property (T@"CAShapeLayer",&,N,V_innerRingShapeLayer) innerRingShapeLayer;
@property (T@"CAShapeLayer",&,N,V_outerRingShapeLayer) outerRingShapeLayer;
@property (TB,R,N,GisRinging) ringing;
@property (TB,R,N,GisSymbolPulsing) symbolPulsing;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarActivityIconView actionForLayer:forKey:];
-[STUIStatusBarActivityIconView outerRingShapeLayer];
-[STUIStatusBarActivityIconView alignmentRectInsets];
-[STUIStatusBarActivityIconView applyStyleAttributes:];
-[STUIStatusBarActivityIconView innerRingShapeLayer];
-[STUIStatusBarActivityIconView _setupRingingLayersForStyleAttributes:];
-[STUIStatusBarActivityIconView setRinging:forUpdate:];
-[STUIStatusBarActivityIconView resumePersistentAnimation];
-[STUIStatusBarActivityIconView setInnerRingShapeLayer:];
-[STUIStatusBarActivityIconView _teardownRingingLayers];
-[STUIStatusBarActivityIconView layoutSubviews];
-[STUIStatusBarActivityIconView setOuterRingShapeLayer:];
-[STUIStatusBarActivityIconView isSymbolPulsing];
-[STUIStatusBarActivityIconView isRinging];
-[STUIStatusBarActivityIconView setSymbolPulsing:forUpdate:];

@end

@interface STUIStatusBarActivityIndicator : UIActivityIndicatorView <STUIStatusBarDisplayable> {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _alignmentRectInsets;
}

@property (T{UIEdgeInsets=dddd},N,V_alignmentRectInsets) alignmentRectInsets;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarActivityIndicator setAlignmentRectInsets:];
-[STUIStatusBarActivityIndicator alignmentRectInsets];
-[STUIStatusBarActivityIndicator applyStyleAttributes:];
-[STUIStatusBarActivityIndicator wantsCrossfade];

@end

@interface STUIStatusBarActivityItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarActivityIndicator" _activityIndicator;
}

@property (T@"STUIStatusBarActivityIndicator",&,N,V_activityIndicator) activityIndicator;
@property (T{UIEdgeInsets=dddd},R,N) activityIndicatorAlignmentRectInsets;

/* instance methods */
-[STUIStatusBarActivityItem _enableForType:];
-[STUIStatusBarActivityItem viewForIdentifier:];
-[STUIStatusBarActivityItem applyUpdate:toDisplayItem:];
-[STUIStatusBarActivityItem activityIndicatorAlignmentRectInsets];
-[STUIStatusBarActivityItem setActivityIndicator:];
-[STUIStatusBarActivityItem dependentEntryKeys];
-[STUIStatusBarActivityItem activityIndicator];
-[STUIStatusBarActivityItem _create_activityIndicator];

@end

@interface STUIStatusBarActivityItem_Split : STUIStatusBarActivityItem_SyncOnly {
    /* instance variables */
    @"STUIStatusBarActivityView" _activityView;
    @"STUIStatusBarActivityIndicator" _syncStartView;
}

@property (T@"STUIStatusBarActivityView",&,N,V_activityView) activityView;
@property (T@"STUIStatusBarActivityIndicator",&,N,V_syncStartView) syncStartView;

/* class methods */
+[STUIStatusBarActivityItem_Split syncStartDisplayIdentifier];
+[STUIStatusBarActivityItem_Split pillDisplayIdentifier];

/* instance methods */
-[STUIStatusBarActivityItem_Split setActivityView:];
-[STUIStatusBarActivityItem_Split _create_activityView];
-[STUIStatusBarActivityItem_Split viewForIdentifier:];
-[STUIStatusBarActivityItem_Split _create_syncStartView];
-[STUIStatusBarActivityItem_Split removalAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarActivityItem_Split additionAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarActivityItem_Split applyUpdate:toDisplayItem:];
-[STUIStatusBarActivityItem_Split syncStartView];
-[STUIStatusBarActivityItem_Split activityIndicatorAlignmentRectInsets];
-[STUIStatusBarActivityItem_Split setSyncStartView:];
-[STUIStatusBarActivityItem_Split activityView];

@end

@interface STUIStatusBarActivityItem_SyncOnly : STUIStatusBarActivityItem

/* instance methods */
-[STUIStatusBarActivityItem_SyncOnly _enableForType:];

@end

@interface STUIStatusBarActivityView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    B _isSlow;
    @"UIColor" _color;
    @"CALayer" _mainLayer;
    @"CAGradientLayer" _barLayer;
    @"CALayer" _pointLayer;
    d _thickness;
    @"STUIStatusBarCycleAnimation" _cycleAnimation;
}

@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"CALayer",&,N,V_mainLayer) mainLayer;
@property (T@"CAGradientLayer",&,N,V_barLayer) barLayer;
@property (T@"CALayer",&,N,V_pointLayer) pointLayer;
@property (Td,N,V_thickness) thickness;
@property (T@"STUIStatusBarCycleAnimation",&,N,V_cycleAnimation) cycleAnimation;
@property (TB,N,V_isSlow) isSlow;
@property (T@"UIColor",C,N,V_color) color;

/* instance methods */
-[STUIStatusBarActivityView startAnimating];
-[STUIStatusBarActivityView setMainLayer:];
-[STUIStatusBarActivityView setColor:];
-[STUIStatusBarActivityView applyStyleAttributes:];
-[STUIStatusBarActivityView cycleAnimation];
-[STUIStatusBarActivityView color];
-[STUIStatusBarActivityView initWithCoder:];
-[STUIStatusBarActivityView mainLayer];
-[STUIStatusBarActivityView setCycleAnimation:];
-[STUIStatusBarActivityView intrinsicContentSize];
-[STUIStatusBarActivityView _commonInit];
-[STUIStatusBarActivityView initWithFrame:];
-[STUIStatusBarActivityView _stopAnimatingWithStoppingAnimations:completionHandler:];
-[STUIStatusBarActivityView _thicknessForTraitCollection:];
-[STUIStatusBarActivityView barLayer];
-[STUIStatusBarActivityView isSlow];
-[STUIStatusBarActivityView pointLayer];
-[STUIStatusBarActivityView setBarLayer:];
-[STUIStatusBarActivityView setIsSlow:];
-[STUIStatusBarActivityView setPointLayer:];
-[STUIStatusBarActivityView setThickness:];
-[STUIStatusBarActivityView stopAnimatingWithCompletionHandler:];
-[STUIStatusBarActivityView thickness];
-[STUIStatusBarActivityView _displayScaleChanged];

@end

@interface STUIStatusBarAnimation : NSObject <BSDebugDescriptionProviding, NSCopying, STUIStatusBarPrioritized> {
    /* instance variables */
    B _delaysAnimatingItems;
    B _delaysDependentItems;
    B _enabled;
    q _priority;
    @"STUIStatusBarIdentifier" _displayItemIdentifier;
    @"NSString" _identifier;
    @"NSString" _exclusivityGroupIdentifier;
    q _type;
    @? _prepareBlock;
    @"NSSet" _delayedItemIdentifiers;
    @"NSSet" _delayedDisplayItemPlacements;
    @"NSMutableArray" _subAnimations;
    @"STUIStatusBarAnimation" _parentAnimation;
    d _timeout;
    @? _animationBlock;
    @? _timeoutBlock;
    @"NSMutableArray" _completionHandlers;
}

@property (T@"NSMutableArray",&,N,V_subAnimations) subAnimations;
@property (T@"STUIStatusBarAnimation",W,N,V_parentAnimation) parentAnimation;
@property (Td,N,V_timeout) timeout;
@property (T@?,C,N,V_animationBlock) animationBlock;
@property (T@?,C,N,V_timeoutBlock) timeoutBlock;
@property (T@"NSMutableArray",&,N,V_completionHandlers) completionHandlers;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (Tq,N,V_type) type;
@property (T@"NSSet",R,N) effectiveDelayedItemIdentifiers;
@property (T@"STUIStatusBarIdentifier",C,N,V_displayItemIdentifier) displayItemIdentifier;
@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSString",C,N,V_exclusivityGroupIdentifier) exclusivityGroupIdentifier;
@property (T@?,C,N,V_prepareBlock) prepareBlock;
@property (T@"NSSet",C,N,V_delayedItemIdentifiers) delayedItemIdentifiers;
@property (T@"NSSet",C,N,V_delayedDisplayItemPlacements) delayedDisplayItemPlacements;
@property (TB,N,V_delaysAnimatingItems) delaysAnimatingItems;
@property (TB,N,V_delaysDependentItems) delaysDependentItems;
@property (Tq,N,V_priority) priority;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarAnimation initialize];
+[STUIStatusBarAnimation _addAnimations:toDispatchGroup:];
+[STUIStatusBarAnimation _addAnimations:toPreparingAnimations:exclusiveAnimations:visitedDisplayItemIdentifiers:];
+[STUIStatusBarAnimation prepareAnimations:forStatusBar:];
+[STUIStatusBarAnimation animationWithBlock:];

/* instance methods */
-[STUIStatusBarAnimation delayedItemIdentifiers];
-[STUIStatusBarAnimation animationBlock];
-[STUIStatusBarAnimation _prepareForStatusBar:preparingAnimations:exclusiveAnimations:];
-[STUIStatusBarAnimation setAnimationBlock:];
-[STUIStatusBarAnimation setTimeoutBlock:];
-[STUIStatusBarAnimation timeout];
-[STUIStatusBarAnimation description];
-[STUIStatusBarAnimation addCompletionHandler:];
-[STUIStatusBarAnimation setCompletionHandlers:];
-[STUIStatusBarAnimation setDelaysDependentItems:];
-[STUIStatusBarAnimation setTimeout:];
-[STUIStatusBarAnimation subAnimations];
-[STUIStatusBarAnimation prepareBlock];
-[STUIStatusBarAnimation debugDescription];
-[STUIStatusBarAnimation timeoutBlock];
-[STUIStatusBarAnimation setPriority:];
-[STUIStatusBarAnimation setType:];
-[STUIStatusBarAnimation displayItemIdentifier];
-[STUIStatusBarAnimation effectiveDelayedItemIdentifiers];
-[STUIStatusBarAnimation exclusivityGroupIdentifier];
-[STUIStatusBarAnimation succinctDescriptionBuilder];
-[STUIStatusBarAnimation isEnabled];
-[STUIStatusBarAnimation _dependentItemIdentifiersEnabledOnly:];
-[STUIStatusBarAnimation setExclusivityGroupIdentifier:];
-[STUIStatusBarAnimation delaysDependentItems];
-[STUIStatusBarAnimation setParentAnimation:];
-[STUIStatusBarAnimation setPrepareBlock:];
-[STUIStatusBarAnimation setDisplayItemIdentifier:];
-[STUIStatusBarAnimation setIdentifier:];
-[STUIStatusBarAnimation descriptionWithMultilinePrefix:];
-[STUIStatusBarAnimation setDelaysAnimatingItems:];
-[STUIStatusBarAnimation addTotalCompletionHandler:];
-[STUIStatusBarAnimation descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarAnimation setEnabled:];
-[STUIStatusBarAnimation setSubAnimations:];
-[STUIStatusBarAnimation delayedDisplayItemPlacements];
-[STUIStatusBarAnimation setDelayedDisplayItemPlacements:];
-[STUIStatusBarAnimation type];
-[STUIStatusBarAnimation performForStatusBar:];
-[STUIStatusBarAnimation parentAnimation];
-[STUIStatusBarAnimation addSubAnimation:forDisplayItemWithIdentifier:];
-[STUIStatusBarAnimation copyWithZone:];
-[STUIStatusBarAnimation identifier];
-[STUIStatusBarAnimation setDelayedItemIdentifiers:];
-[STUIStatusBarAnimation delaysAnimatingItems];
-[STUIStatusBarAnimation succinctDescription];
-[STUIStatusBarAnimation _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarAnimation completionHandlers];
-[STUIStatusBarAnimation addTimeout:withHandler:];
-[STUIStatusBarAnimation priority];
-[STUIStatusBarAnimation debugDescriptionWithMultilinePrefix:];
-[STUIStatusBarAnimation cancel];

@end

@interface STUIStatusBarAnimationFactory : NSObject

/* class methods */
+[STUIStatusBarAnimationFactory fadeAnimationWithDuration:];
+[STUIStatusBarAnimationFactory fadeAnimationWithDuration:scale:];
+[STUIStatusBarAnimationFactory fadeAnimationWithDuration:scale:offset:];
+[STUIStatusBarAnimationFactory noAnimation];
+[STUIStatusBarAnimationFactory pulseAnimationWithDuration:scale:];

@end

@interface STUIStatusBarBackgroundActivityItem : STUIStatusBarIndicatorItem {
    /* instance variables */
    @"STUIStatusBarPillView" _backgroundView;
    @"STUIStatusBarActivityIconView" _iconView;
    @"STUIStatusBarImageView" _secondaryIconView;
    @"NSString" _previousBackgroundActivityIdentifier;
}

@property (T@"STUIStatusBarPillView",&,N,V_backgroundView) backgroundView;
@property (T@"STUIStatusBarActivityIconView",&,N,V_iconView) iconView;
@property (T@"STUIStatusBarImageView",&,N,V_secondaryIconView) secondaryIconView;
@property (T@"NSString",&,N,V_previousBackgroundActivityIdentifier) previousBackgroundActivityIdentifier;

/* class methods */
+[STUIStatusBarBackgroundActivityItem _identifierContainsItemImage:];
+[STUIStatusBarBackgroundActivityItem _identifierContainsSecondaryItemImage:];
+[STUIStatusBarBackgroundActivityItem backgroundDisplayIdentifier];
+[STUIStatusBarBackgroundActivityItem secondaryIconDisplayIdentifier];
+[STUIStatusBarBackgroundActivityItem _fontSizeAdjustmentForActivityWithIdentifier:];
+[STUIStatusBarBackgroundActivityItem _verticalOffsetForActivityWithIdentifier:];

/* instance methods */
-[STUIStatusBarBackgroundActivityItem systemImageNameForUpdate:];
-[STUIStatusBarBackgroundActivityItem viewForIdentifier:];
-[STUIStatusBarBackgroundActivityItem setBackgroundView:];
-[STUIStatusBarBackgroundActivityItem removalAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarBackgroundActivityItem _backgroundActivityViewForIdentifier:];
-[STUIStatusBarBackgroundActivityItem additionAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarBackgroundActivityItem setIconView:];
-[STUIStatusBarBackgroundActivityItem imageForUpdate:];
-[STUIStatusBarBackgroundActivityItem createDisplayItemForIdentifier:];
-[STUIStatusBarBackgroundActivityItem applyUpdate:toDisplayItem:];
-[STUIStatusBarBackgroundActivityItem imageView];
-[STUIStatusBarBackgroundActivityItem iconView];
-[STUIStatusBarBackgroundActivityItem applyStyleAttributes:toDisplayItem:];
-[STUIStatusBarBackgroundActivityItem imageNameForUpdate:];
-[STUIStatusBarBackgroundActivityItem indicatorEntryKey];
-[STUIStatusBarBackgroundActivityItem canEnableDisplayItem:fromData:];
-[STUIStatusBarBackgroundActivityItem backgroundView];
-[STUIStatusBarBackgroundActivityItem _create_backgroundView];
-[STUIStatusBarBackgroundActivityItem _create_iconView];
-[STUIStatusBarBackgroundActivityItem _create_secondaryIconView];
-[STUIStatusBarBackgroundActivityItem crossfadeForUpdate:];
-[STUIStatusBarBackgroundActivityItem secondaryIconView];
-[STUIStatusBarBackgroundActivityItem secondaryImageForUpdate:];
-[STUIStatusBarBackgroundActivityItem setSecondaryIconView:];
-[STUIStatusBarBackgroundActivityItem updatedDisplayItemsWithData:];
-[STUIStatusBarBackgroundActivityItem _backgroundColorForActivityWithIdentifier:];
-[STUIStatusBarBackgroundActivityItem _imageNameForActivityWithIdentifier:];
-[STUIStatusBarBackgroundActivityItem _secondarySystemImageNameForActivityWithIdentifier:];
-[STUIStatusBarBackgroundActivityItem _shouldPulseBackgroundForActivityWithIdentifier:traitCollection:];
-[STUIStatusBarBackgroundActivityItem _shouldPulseSymbolForActivityWithIdentifier:traitCollection:];
-[STUIStatusBarBackgroundActivityItem _shouldRingForActivityWithIdentifier:traitCollection:];
-[STUIStatusBarBackgroundActivityItem _systemImageNameForActivityWithIdentifier:];
-[STUIStatusBarBackgroundActivityItem _textLabelForActivityWithIdentifier:];
-[STUIStatusBarBackgroundActivityItem _visualEffectForActivityWithIdentifier:traitCollection:];
-[STUIStatusBarBackgroundActivityItem previousBackgroundActivityIdentifier];
-[STUIStatusBarBackgroundActivityItem setPreviousBackgroundActivityIdentifier:];

@end

@interface STUIStatusBarBadgeView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    @"UILabel" _label;
    @"NSArray" _constraintsWithConstant;
}

@property (T@"UILabel",&,N,V_label) label;
@property (T@"NSArray",&,N,V_constraintsWithConstant) constraintsWithConstant;
@property (T@"NSString",C,N) text;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarBadgeView setText:];
-[STUIStatusBarBadgeView text];
-[STUIStatusBarBadgeView applyStyleAttributes:];
-[STUIStatusBarBadgeView setLabel:];
-[STUIStatusBarBadgeView label];
-[STUIStatusBarBadgeView viewForLastBaselineLayout];
-[STUIStatusBarBadgeView initWithFrame:];
-[STUIStatusBarBadgeView constraintsWithConstant];
-[STUIStatusBarBadgeView setConstraintsWithConstant:];

@end

@interface STUIStatusBarBatteryItem : STUIStatusBarItem {
    /* instance variables */
    B _highlighted;
    B _usesCondensedPercentageDisplay;
    @"STUIStatusBarBatteryView" _batteryView;
    @"STUIStatusBarStaticBatteryView" _staticBatteryView;
    @"STUIStatusBarImageView" _chargingView;
    @"STUIStatusBarStringView" _percentView;
}

@property (T@"STUIStatusBarBatteryView",&,N,V_batteryView) batteryView;
@property (T@"STUIStatusBarStaticBatteryView",&,N,V_staticBatteryView) staticBatteryView;
@property (T@"STUIStatusBarImageView",&,N,V_chargingView) chargingView;
@property (T@"STUIStatusBarStringView",&,N,V_percentView) percentView;
@property (TB,N,V_highlighted) highlighted;
@property (TB,N,V_usesCondensedPercentageDisplay) usesCondensedPercentageDisplay;

/* class methods */
+[STUIStatusBarBatteryItem staticIconDisplayIdentifier];
+[STUIStatusBarBatteryItem iconDisplayIdentifier];
+[STUIStatusBarBatteryItem chargingDisplayIdentifier];
+[STUIStatusBarBatteryItem percentDisplayIdentifier];

/* instance methods */
-[STUIStatusBarBatteryItem _create_percentView];
-[STUIStatusBarBatteryItem highlighted];
-[STUIStatusBarBatteryItem viewForIdentifier:];
-[STUIStatusBarBatteryItem _create_chargingView];
-[STUIStatusBarBatteryItem setBatteryView:];
-[STUIStatusBarBatteryItem setHighlighted:];
-[STUIStatusBarBatteryItem applyUpdate:toDisplayItem:];
-[STUIStatusBarBatteryItem chargingView];
-[STUIStatusBarBatteryItem batteryView];
-[STUIStatusBarBatteryItem staticBatteryView];
-[STUIStatusBarBatteryItem setStaticBatteryView:];
-[STUIStatusBarBatteryItem _create_batteryView];
-[STUIStatusBarBatteryItem _create_staticBatteryView];
-[STUIStatusBarBatteryItem usesCondensedPercentageDisplay];
-[STUIStatusBarBatteryItem dependentEntryKeys];
-[STUIStatusBarBatteryItem setUsesCondensedPercentageDisplay:];
-[STUIStatusBarBatteryItem setPercentView:];
-[STUIStatusBarBatteryItem setChargingView:];
-[STUIStatusBarBatteryItem percentView];

@end

@interface STUIStatusBarBatteryView : _UIBatteryView <STUIStatusBarDisplayable>

@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarBatteryView _insideCornerRadiusForIconSize:];
+[STUIStatusBarBatteryView _lineWidthAndInterspaceForIconSize:];
+[STUIStatusBarBatteryView _pinSizeForIconSize:];
+[STUIStatusBarBatteryView _outsideCornerRadiusForIconSize:];
+[STUIStatusBarBatteryView _batterySizeForIconSize:];
+[STUIStatusBarBatteryView _statusBarIntrinsicContentSizeForIconSize:];

/* instance methods */
-[STUIStatusBarBatteryView _percentageFontCondensedWhenChargingForIconSize:];
-[STUIStatusBarBatteryView _percentageFontSizeForIconSize:];
-[STUIStatusBarBatteryView _percentTextVerticalAdjustmentForIconSize:];
-[STUIStatusBarBatteryView hasValidIconSize];
-[STUIStatusBarBatteryView _batteryBoltScaleFactorMultiplier];
-[STUIStatusBarBatteryView _percentageBatteryBoltScaleFactorMultiplier];
-[STUIStatusBarBatteryView applyStyleAttributes:];
-[STUIStatusBarBatteryView _percentTextXAdjustmentWhenFullForIconSize:];

@end

@interface STUIStatusBarBezierView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    @"UIBezierPath" _bezierPath;
    @"UIColor" _fillColor;
    @"UIColor" _strokeColor;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _alignmentRectInsets;
}

@property (T@"CAShapeLayer",R,N) shapeLayer;
@property (T{UIEdgeInsets=dddd},N,V_alignmentRectInsets) alignmentRectInsets;
@property (T@"UIBezierPath",&,N,V_bezierPath) bezierPath;
@property (T@"UIColor",C,N,V_fillColor) fillColor;
@property (T@"UIColor",C,N,V_strokeColor) strokeColor;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarBezierView layerClass];

/* instance methods */
-[STUIStatusBarBezierView setAlignmentRectInsets:];
-[STUIStatusBarBezierView _shouldAnimatePropertyWithKey:];
-[STUIStatusBarBezierView setFillColor:];
-[STUIStatusBarBezierView alignmentRectInsets];
-[STUIStatusBarBezierView fillColor];
-[STUIStatusBarBezierView strokeColor];
-[STUIStatusBarBezierView setStrokeColor:];
-[STUIStatusBarBezierView intrinsicContentSize];
-[STUIStatusBarBezierView initWithFrame:];
-[STUIStatusBarBezierView shapeLayer];
-[STUIStatusBarBezierView bezierPath];
-[STUIStatusBarBezierView setBezierPath:];

@end

@interface STUIStatusBarBluetoothItem : STUIStatusBarIndicatorItem {
    /* instance variables */
    @"STUIStatusBarImageView" _batteryImageView;
}

@property (T@"STUIStatusBarImageView",&,N,V_batteryImageView) batteryImageView;

/* class methods */
+[STUIStatusBarBluetoothItem batteryDisplayIdentifier];
+[STUIStatusBarBluetoothItem alwaysShowRegulatoryBluetoothIndicator];

/* instance methods */
-[STUIStatusBarBluetoothItem systemImageNameForUpdate:];
-[STUIStatusBarBluetoothItem viewForIdentifier:];
-[STUIStatusBarBluetoothItem _batteryFillColorForEntry:usingTintColor:];
-[STUIStatusBarBluetoothItem applyUpdate:toDisplayItem:];
-[STUIStatusBarBluetoothItem setBatteryImageView:];
-[STUIStatusBarBluetoothItem _create_batteryImageView];
-[STUIStatusBarBluetoothItem batteryImageView];
-[STUIStatusBarBluetoothItem indicatorEntryKey];

@end

@interface STUIStatusBarBuildVersionItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarStringView" _buildVersionView;
}

@property (T@"STUIStatusBarStringView",&,N,V_buildVersionView) buildVersionView;

/* instance methods */
-[STUIStatusBarBuildVersionItem viewForIdentifier:];
-[STUIStatusBarBuildVersionItem buildVersionView];
-[STUIStatusBarBuildVersionItem _create_buildVersionView];
-[STUIStatusBarBuildVersionItem needsUpdate];
-[STUIStatusBarBuildVersionItem setBuildVersionView:];
-[STUIStatusBarBuildVersionItem canEnableDisplayItem:fromData:];

@end

@interface STUIStatusBarCellularCondensedItem : STUIStatusBarCellularItem {
    /* instance variables */
    B _reducesFontSize;
    @"STUIStatusBarDualCellularSignalView" _dualSignalView;
    @"STUIStatusBarMultilineStringView" _dualNameView;
    @"STUIStatusBarStringView" _dualSingleLineNameView;
    @"STUIStatusBarStringView" _dualSingleLineNameAndTypeView;
    @"STUIStatusBarEmergencySignalView" _sosSignalView;
    @"STUIStatusBarCellularNetworkTypeView" _animatedNetworkTypeView;
}

@property (T@"STUIStatusBarDualCellularSignalView",&,N,V_dualSignalView) dualSignalView;
@property (T@"STUIStatusBarMultilineStringView",&,N,V_dualNameView) dualNameView;
@property (T@"STUIStatusBarStringView",&,N,V_dualSingleLineNameView) dualSingleLineNameView;
@property (T@"STUIStatusBarStringView",&,N,V_dualSingleLineNameAndTypeView) dualSingleLineNameAndTypeView;
@property (T@"STUIStatusBarEmergencySignalView",&,N,V_sosSignalView) sosSignalView;
@property (T@"STUIStatusBarCellularNetworkTypeView",&,N,V_animatedNetworkTypeView) animatedNetworkTypeView;
@property (TB,N,V_reducesFontSize) reducesFontSize;

/* class methods */
+[STUIStatusBarCellularCondensedItem dualSingleLineNameDisplayIdentifier];
+[STUIStatusBarCellularCondensedItem sosSignalStrengthDisplayIdentifier];
+[STUIStatusBarCellularCondensedItem animatedTypeDisplayIdentifier];
+[STUIStatusBarCellularCondensedItem dualNameDisplayIdentifier];
+[STUIStatusBarCellularCondensedItem dualSignalStrengthDisplayIdentifier];
+[STUIStatusBarCellularCondensedItem groupWithHighPriority:lowPriority:typeClass:allowDualNetwork:];
+[STUIStatusBarCellularCondensedItem dualSingleLineNameAndTypeDisplayIdentifier];

/* instance methods */
-[STUIStatusBarCellularCondensedItem _create_dualSingleLineNameView];
-[STUIStatusBarCellularCondensedItem setDualNameView:];
-[STUIStatusBarCellularCondensedItem viewForIdentifier:];
-[STUIStatusBarCellularCondensedItem reducesFontSize];
-[STUIStatusBarCellularCondensedItem dualSingleLineNameView];
-[STUIStatusBarCellularCondensedItem _nonCondensedFontRangeForEntry:];
-[STUIStatusBarCellularCondensedItem _create_dualSingleLineNameAndTypeView];
-[STUIStatusBarCellularCondensedItem applyUpdate:toDisplayItem:];
-[STUIStatusBarCellularCondensedItem dualSingleLineNameAndTypeView];
-[STUIStatusBarCellularCondensedItem _create_dualNameView];
-[STUIStatusBarCellularCondensedItem _singleCellularEntryMatching:];
-[STUIStatusBarCellularCondensedItem initWithIdentifier:statusBar:];
-[STUIStatusBarCellularCondensedItem prepareAnimation:forDisplayItem:];
-[STUIStatusBarCellularCondensedItem _fontForEntry:styleAttributes:baselineOffset:];
-[STUIStatusBarCellularCondensedItem _showCallFowardingForEntry:];
-[STUIStatusBarCellularCondensedItem dualNameView];
-[STUIStatusBarCellularCondensedItem _create_animatedNetworkTypeView];
-[STUIStatusBarCellularCondensedItem setReducesFontSize:];
-[STUIStatusBarCellularCondensedItem entryForDisplayItemWithIdentifier:];
-[STUIStatusBarCellularCondensedItem _animateServiceType:prefixLength:currentType:];
-[STUIStatusBarCellularCondensedItem applyStyleAttributes:toDisplayItem:];
-[STUIStatusBarCellularCondensedItem _create_dualSignalView];
-[STUIStatusBarCellularCondensedItem _create_sosSignalView];
-[STUIStatusBarCellularCondensedItem _stringForCellularType:];
-[STUIStatusBarCellularCondensedItem animatedNetworkTypeView];
-[STUIStatusBarCellularCondensedItem setDualSingleLineNameAndTypeView:];
-[STUIStatusBarCellularCondensedItem dualSignalView];
-[STUIStatusBarCellularCondensedItem dependentEntryKeys];
-[STUIStatusBarCellularCondensedItem setDualSignalView:];
-[STUIStatusBarCellularCondensedItem setSosSignalView:];
-[STUIStatusBarCellularCondensedItem setAnimatedNetworkTypeView:];
-[STUIStatusBarCellularCondensedItem setDualSingleLineNameView:];
-[STUIStatusBarCellularCondensedItem canEnableDisplayItem:fromData:];
-[STUIStatusBarCellularCondensedItem sosSignalView];

@end

@interface STUIStatusBarCellularExpandedItem : STUIStatusBarCellularItem {
    /* instance variables */
    @"STUIStatusBarBadgeView" _badgeView;
}

@property (T@"STUIStatusBarBadgeView",&,N,V_badgeView) badgeView;

/* class methods */
+[STUIStatusBarCellularExpandedItem badgeDisplayIdentifier];
+[STUIStatusBarCellularExpandedItem groupWithHighPriority:lowPriority:typeClass:allowDualNetwork:];

/* instance methods */
-[STUIStatusBarCellularExpandedItem viewForIdentifier:];
-[STUIStatusBarCellularExpandedItem _create_badgeView];
-[STUIStatusBarCellularExpandedItem setBadgeView:];
-[STUIStatusBarCellularExpandedItem applyUpdate:toDisplayItem:];
-[STUIStatusBarCellularExpandedItem badgeView];

@end

@interface STUIStatusBarCellularFlatSignalView : STUIStatusBarCellularSmallSignalView

/* class methods */
+[STUIStatusBarCellularFlatSignalView _heightForNormalBarAtIndex:iconSize:];

@end

@interface STUIStatusBarCellularItem : STUIStatusBarItem {
    /* instance variables */
    B _showsDisabledSignalBars;
    B _marqueeServiceName;
    @"<STUIStatusBarCellularItemTypeStringProvider>" _typeStringProvider;
    @"STUIStatusBarStringView" _serviceNameView;
    @"STUIStatusBarCellularSignalView" _signalView;
    @"STUIStatusBarStringView" _networkTypeView;
    @"STUIStatusBarImageView" _sosView;
    @"STUIStatusBarImageView" _warningView;
    @"STUIStatusBarImageView" _callForwardingView;
    @"STUIStatusBarStringView" _rawStringView;
}

@property (T@"NSString",R,N) cellularDataEntryKey;
@property (T@"STUIStatusBarStringView",&,N,V_serviceNameView) serviceNameView;
@property (T@"STUIStatusBarCellularSignalView",&,N,V_signalView) signalView;
@property (T@"STUIStatusBarStringView",&,N,V_networkTypeView) networkTypeView;
@property (T@"STUIStatusBarImageView",&,N,V_sosView) sosView;
@property (T@"STUIStatusBarImageView",&,N,V_warningView) warningView;
@property (T@"STUIStatusBarImageView",&,N,V_callForwardingView) callForwardingView;
@property (T@"STUIStatusBarStringView",&,N,V_rawStringView) rawStringView;
@property (TB,N,V_showsDisabledSignalBars) showsDisabledSignalBars;
@property (TB,N,V_marqueeServiceName) marqueeServiceName;
@property (T@"<STUIStatusBarCellularItemTypeStringProvider>",W,N,V_typeStringProvider) typeStringProvider;

/* class methods */
+[STUIStatusBarCellularItem signalStrengthDisplayIdentifier];
+[STUIStatusBarCellularItem rawDisplayIdentifier];
+[STUIStatusBarCellularItem groupWithHighPriority:lowPriority:typeClass:allowDualNetwork:];
+[STUIStatusBarCellularItem callForwardingDisplayIdentifier];
+[STUIStatusBarCellularItem nameDisplayIdentifier];
+[STUIStatusBarCellularItem typeDisplayIdentifier];
+[STUIStatusBarCellularItem warningDisplayIdentifier];
+[STUIStatusBarCellularItem sosDisplayIdentifier];

/* instance methods */
-[STUIStatusBarCellularItem warningView];
-[STUIStatusBarCellularItem _backgroundColorForUpdate:entry:];
-[STUIStatusBarCellularItem viewForIdentifier:];
-[STUIStatusBarCellularItem networkTypeView];
-[STUIStatusBarCellularItem callForwardingView];
-[STUIStatusBarCellularItem setWarningView:];
-[STUIStatusBarCellularItem marqueeServiceName];
-[STUIStatusBarCellularItem _create_warningView];
-[STUIStatusBarCellularItem _fillColorForUpdate:entry:];
-[STUIStatusBarCellularItem _create_serviceNameView];
-[STUIStatusBarCellularItem setTypeStringProvider:];
-[STUIStatusBarCellularItem applyUpdate:toDisplayItem:];
-[STUIStatusBarCellularItem initWithIdentifier:statusBar:];
-[STUIStatusBarCellularItem prepareAnimation:forDisplayItem:];
-[STUIStatusBarCellularItem signalView];
-[STUIStatusBarCellularItem cellularDataEntryKey];
-[STUIStatusBarCellularItem _showCallFowardingForEntry:];
-[STUIStatusBarCellularItem serviceNameView];
-[STUIStatusBarCellularItem setNetworkTypeView:];
-[STUIStatusBarCellularItem entryForDisplayItemWithIdentifier:];
-[STUIStatusBarCellularItem _create_callForwardingView];
-[STUIStatusBarCellularItem rawStringView];
-[STUIStatusBarCellularItem showsDisabledSignalBars];
-[STUIStatusBarCellularItem setmarqueeServiceName:];
-[STUIStatusBarCellularItem setMarqueeServiceName:];
-[STUIStatusBarCellularItem setCallForwardingView:];
-[STUIStatusBarCellularItem _stringForCellularType:];
-[STUIStatusBarCellularItem _updateSignalView:withUpdate:entry:forceShowingDisabledSignalBars:];
-[STUIStatusBarCellularItem setRawStringView:];
-[STUIStatusBarCellularItem setShowsDisabledSignalBars:];
-[STUIStatusBarCellularItem dependentEntryKeys];
-[STUIStatusBarCellularItem setServiceNameView:];
-[STUIStatusBarCellularItem setSignalView:];
-[STUIStatusBarCellularItem _create_rawStringView];
-[STUIStatusBarCellularItem _create_networkTypeView];
-[STUIStatusBarCellularItem typeStringProvider];
-[STUIStatusBarCellularItem _create_signalView];
-[STUIStatusBarCellularItem sosView];
-[STUIStatusBarCellularItem _create_sosView];
-[STUIStatusBarCellularItem setSosView:];

@end

@interface STUIStatusBarCellularNetworkTypeView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    B _animatingUpdate;
    q _type;
    @"STUIStatusBarStringView" _stringView;
    @"UIVectorLabel" _prefixLabel;
    @"UIVectorLabel" _accessoryLabel;
    @"NSLayoutConstraint" _widthConstraint;
}

@property (Tq,N,V_type) type;
@property (T@"STUIStatusBarStringView",&,N,V_stringView) stringView;
@property (T@"UIVectorLabel",&,N,V_prefixLabel) prefixLabel;
@property (T@"UIVectorLabel",&,N,V_accessoryLabel) accessoryLabel;
@property (T@"NSLayoutConstraint",&,N,V_widthConstraint) widthConstraint;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarCellularNetworkTypeView accessibilityHUDRepresentation];
-[STUIStatusBarCellularNetworkTypeView widthConstraint];
-[STUIStatusBarCellularNetworkTypeView applyStyleAttributes:];
-[STUIStatusBarCellularNetworkTypeView setType:];
-[STUIStatusBarCellularNetworkTypeView viewForLastBaselineLayout];
-[STUIStatusBarCellularNetworkTypeView type];
-[STUIStatusBarCellularNetworkTypeView setWidthConstraint:];
-[STUIStatusBarCellularNetworkTypeView initWithFrame:];
-[STUIStatusBarCellularNetworkTypeView setPrefixLabel:];
-[STUIStatusBarCellularNetworkTypeView _animateUpdateToText:prefixLength:styleAttributes:attributedText:type:];
-[STUIStatusBarCellularNetworkTypeView accessoryLabel];
-[STUIStatusBarCellularNetworkTypeView prefixLabel];
-[STUIStatusBarCellularNetworkTypeView setAccessoryLabel:];
-[STUIStatusBarCellularNetworkTypeView setAttributedText:prefixLength:forType:animated:];
-[STUIStatusBarCellularNetworkTypeView setFixedWidth:];
-[STUIStatusBarCellularNetworkTypeView setStringView:];
-[STUIStatusBarCellularNetworkTypeView setText:prefixLength:withStyleAttributes:forType:animated:];
-[STUIStatusBarCellularNetworkTypeView stringView];
-[STUIStatusBarCellularNetworkTypeView _isAnimatingUpdate];

@end

@interface STUIStatusBarCellularSignalView : STUIStatusBarSignalView {
    /* instance variables */
    B _needsLargerScale;
    B _needsCycleAnimationUpdate;
    @"STUIStatusBarCycleAnimation" _cycleAnimation;
}

@property (TB,N,V_needsLargerScale) needsLargerScale;
@property (TB,N,V_needsCycleAnimationUpdate) needsCycleAnimationUpdate;
@property (T@"STUIStatusBarCycleAnimation",&,N,V_cycleAnimation) cycleAnimation;

/* class methods */
+[STUIStatusBarCellularSignalView _intrinsicContentSizeForNumberOfBars:iconSize:];
+[STUIStatusBarCellularSignalView _interspaceForIconSize:];
+[STUIStatusBarCellularSignalView _barWidthForIconSize:];
+[STUIStatusBarCellularSignalView _heightForNormalBarAtIndex:iconSize:];
+[STUIStatusBarCellularSignalView _barCornerRadiusForIconSize:];

/* instance methods */
-[STUIStatusBarCellularSignalView accessibilityHUDRepresentation];
-[STUIStatusBarCellularSignalView _heightForBarAtIndex:mode:];
-[STUIStatusBarCellularSignalView applyStyleAttributes:];
-[STUIStatusBarCellularSignalView didMoveToWindow];
-[STUIStatusBarCellularSignalView needsLargerScale];
-[STUIStatusBarCellularSignalView setNeedsLargerScale:];
-[STUIStatusBarCellularSignalView cycleAnimation];
-[STUIStatusBarCellularSignalView _iconSizeDidChange];
-[STUIStatusBarCellularSignalView _colorsDidChange];
-[STUIStatusBarCellularSignalView needsCycleAnimationUpdate];
-[STUIStatusBarCellularSignalView setCycleAnimation:];
-[STUIStatusBarCellularSignalView _updateFromMode:];
-[STUIStatusBarCellularSignalView _updateBars];
-[STUIStatusBarCellularSignalView _setNeedsUpdateCycleAnimation];
-[STUIStatusBarCellularSignalView intrinsicContentSize];
-[STUIStatusBarCellularSignalView setNeedsCycleAnimationUpdate:];
-[STUIStatusBarCellularSignalView layoutSubviews];
-[STUIStatusBarCellularSignalView _updateActiveBars];
-[STUIStatusBarCellularSignalView _updateCycleAnimationNow];
-[STUIStatusBarCellularSignalView _updateCycleAnimationIfNeeded];
-[STUIStatusBarCellularSignalView _heightForBarAtIndex:];

@end

@interface STUIStatusBarCellularSmallSignalView : STUIStatusBarCellularSignalView

/* class methods */
+[STUIStatusBarCellularSmallSignalView _interspaceForIconSize:];
+[STUIStatusBarCellularSmallSignalView _barWidthForIconSize:];
+[STUIStatusBarCellularSmallSignalView _heightForNormalBarAtIndex:iconSize:];
+[STUIStatusBarCellularSmallSignalView _barCornerRadiusForIconSize:];

@end

@interface STUIStatusBarControlCenterGrabberView : STUIStatusBarRoundedCornerView <STUIStatusBarDisplayable>

@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarControlCenterGrabberView canBecomeFocused];
-[STUIStatusBarControlCenterGrabberView isUserInteractionEnabled];
-[STUIStatusBarControlCenterGrabberView applyStyleAttributes:];
-[STUIStatusBarControlCenterGrabberView initWithFrame:];

@end

@interface STUIStatusBarControlCenterIndicatorView : STUIStatusBarImageView {
    /* instance variables */
    B _hidingWithMask;
    @"CALayer" _maskSolidLayer;
    @"CAGradientLayer" _maskGradientLayer;
}

@property (TB,N) hideWithWipe;

/* instance methods */
-[STUIStatusBarControlCenterIndicatorView layoutSubviews];
-[STUIStatusBarControlCenterIndicatorView _setupMaskView];
-[STUIStatusBarControlCenterIndicatorView _updateMaskFrame];
-[STUIStatusBarControlCenterIndicatorView _updateMaskLayersFrames];
-[STUIStatusBarControlCenterIndicatorView hideWithWipe];
-[STUIStatusBarControlCenterIndicatorView setHideWithWipe:];

@end

@interface STUIStatusBarControlCenterItem : STUIStatusBarIndicatorItem {
    /* instance variables */
    @"STUIStatusBarControlCenterGrabberView" _grabberView;
}

@property (T@"STUIStatusBarControlCenterGrabberView",&,N,V_grabberView) grabberView;

/* class methods */
+[STUIStatusBarControlCenterItem grabberIdentifier];

/* instance methods */
-[STUIStatusBarControlCenterItem systemImageNameForUpdate:];
-[STUIStatusBarControlCenterItem viewForIdentifier:];
-[STUIStatusBarControlCenterItem grabberView];
-[STUIStatusBarControlCenterItem indicatorEntryKey];
-[STUIStatusBarControlCenterItem setGrabberView:];
-[STUIStatusBarControlCenterItem _create_grabberView];
-[STUIStatusBarControlCenterItem imageViewClass];

@end

@interface STUIStatusBarCycleAnimation : NSObject <CAAnimationDelegate, BSDebugDescriptionProviding, STUIStatusBarPersistentAnimation> {
    /* instance variables */
    B _stopsAfterReversing;
    B _visible;
    @"NSArray" _layerAnimations;
    q _state;
    @"NSArray" _stoppingLayerAnimations;
    @"NSMutableArray" _completionHandlers;
}

@property (TB,N,V_visible) visible;
@property (T@"STUIStatusBarCycleLayerAnimation",R,N) mainLayerAnimation;
@property (T@"NSMutableArray",&,N,V_completionHandlers) completionHandlers;
@property (T@"NSArray",R,N,V_layerAnimations) layerAnimations;
@property (Tq,R,N,V_state) state;
@property (TB,N,V_stopsAfterReversing) stopsAfterReversing;
@property (T@"NSArray",&,N,V_stoppingLayerAnimations) stoppingLayerAnimations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarCycleAnimation layerAnimations];
-[STUIStatusBarCycleAnimation description];
-[STUIStatusBarCycleAnimation setCompletionHandlers:];
-[STUIStatusBarCycleAnimation state];
-[STUIStatusBarCycleAnimation visible];
-[STUIStatusBarCycleAnimation animationDidStop:finished:];
-[STUIStatusBarCycleAnimation stopWithCompletionHandler:];
-[STUIStatusBarCycleAnimation debugDescription];
-[STUIStatusBarCycleAnimation setStopsAfterReversing:];
-[STUIStatusBarCycleAnimation stoppingLayerAnimations];
-[STUIStatusBarCycleAnimation pausePersistentAnimation];
-[STUIStatusBarCycleAnimation setStoppingLayerAnimations:];
-[STUIStatusBarCycleAnimation succinctDescriptionBuilder];
-[STUIStatusBarCycleAnimation setVisible:];
-[STUIStatusBarCycleAnimation descriptionWithMultilinePrefix:];
-[STUIStatusBarCycleAnimation stopsAfterReversing];
-[STUIStatusBarCycleAnimation descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarCycleAnimation initWithLayerAnimations:];
-[STUIStatusBarCycleAnimation _sendCompletionsWithFinished:];
-[STUIStatusBarCycleAnimation start];
-[STUIStatusBarCycleAnimation resumePersistentAnimation];
-[STUIStatusBarCycleAnimation _startAnimations];
-[STUIStatusBarCycleAnimation mainLayerAnimation];
-[STUIStatusBarCycleAnimation succinctDescription];
-[STUIStatusBarCycleAnimation dealloc];
-[STUIStatusBarCycleAnimation _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarCycleAnimation completionHandlers];
-[STUIStatusBarCycleAnimation _stopStoppingAnimations];
-[STUIStatusBarCycleAnimation _stopAnimations];
-[STUIStatusBarCycleAnimation debugDescriptionWithMultilinePrefix:];

@end

@interface STUIStatusBarCycleLayerAnimation : NSObject <BSDebugDescriptionProviding> {
    /* instance variables */
    @"CALayer" _layer;
    @"CAAnimation" _animation;
    @"CAAnimation" _originalAnimation;
    @"NSString" _key;
}

@property (T@"CALayer",&,N,V_layer) layer;
@property (T@"CAAnimation",&,N,V_animation) animation;
@property (T@"CAAnimation",&,N,V_originalAnimation) originalAnimation;
@property (T@"NSString",C,N,V_key) key;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarCycleLayerAnimation cycleAnimationWithLayer:animation:key:];

/* instance methods */
-[STUIStatusBarCycleLayerAnimation setLayer:];
-[STUIStatusBarCycleLayerAnimation key];
-[STUIStatusBarCycleLayerAnimation description];
-[STUIStatusBarCycleLayerAnimation animation];
-[STUIStatusBarCycleLayerAnimation setKey:];
-[STUIStatusBarCycleLayerAnimation layer];
-[STUIStatusBarCycleLayerAnimation setAnimation:];
-[STUIStatusBarCycleLayerAnimation debugDescription];
-[STUIStatusBarCycleLayerAnimation succinctDescriptionBuilder];
-[STUIStatusBarCycleLayerAnimation descriptionWithMultilinePrefix:];
-[STUIStatusBarCycleLayerAnimation descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarCycleLayerAnimation setOriginalAnimation:];
-[STUIStatusBarCycleLayerAnimation originalAnimation];
-[STUIStatusBarCycleLayerAnimation succinctDescription];
-[STUIStatusBarCycleLayerAnimation _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarCycleLayerAnimation debugDescriptionWithMultilinePrefix:];

@end

@interface STUIStatusBarData : STMutableStatusBarData

@end

@interface STUIStatusBarDataAggregator : NSObject <BSDescriptionProviding> {
    /* instance variables */
    @"STStatusBarData" _overlayData;
    @? _updateBlock;
    # _dataClass;
    @"NSCountedSet" _delayedKeys;
    @"NSMutableDictionary" _pendingUpdates;
    @"NSMutableDictionary" _coalescedKeys;
    @"NSMutableDictionary" _coalescedTimers;
    @"<BSInvalidatable>" _stateCaptureHandle;
}

@property (T@?,C,N,V_updateBlock) updateBlock;
@property (T#,C,N,V_dataClass) dataClass;
@property (T@"NSCountedSet",&,N,V_delayedKeys) delayedKeys;
@property (T@"NSMutableDictionary",&,N,V_pendingUpdates) pendingUpdates;
@property (T@"NSMutableDictionary",&,N,V_coalescedKeys) coalescedKeys;
@property (T@"NSMutableDictionary",&,N,V_coalescedTimers) coalescedTimers;
@property (T@"<BSInvalidatable>",R,N,V_stateCaptureHandle) stateCaptureHandle;
@property (T@"STStatusBarData",C,N,V_overlayData) overlayData;
@property (T@"NSSet",R,C,N) delayedEntryKeys;
@property (T@"NSSet",R,C,N) coalescedEntryKeys;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarDataAggregator initialize];

/* instance methods */
-[STUIStatusBarDataAggregator stateCaptureHandle];
-[STUIStatusBarDataAggregator updateWithData:];
-[STUIStatusBarDataAggregator description];
-[STUIStatusBarDataAggregator coalescedEntryKeys];
-[STUIStatusBarDataAggregator pendingUpdates];
-[STUIStatusBarDataAggregator updateBlock];
-[STUIStatusBarDataAggregator setCoalescedKeys:];
-[STUIStatusBarDataAggregator initWithUpdateBlock:];
-[STUIStatusBarDataAggregator overlayData];
-[STUIStatusBarDataAggregator succinctDescriptionBuilder];
-[STUIStatusBarDataAggregator _updateFromPendingUpdatesForKeys:block:];
-[STUIStatusBarDataAggregator setUpdateBlock:];
-[STUIStatusBarDataAggregator setDelayedKeys:];
-[STUIStatusBarDataAggregator dataClass];
-[STUIStatusBarDataAggregator delayedKeys];
-[STUIStatusBarDataAggregator setOverlayData:];
-[STUIStatusBarDataAggregator descriptionWithMultilinePrefix:];
-[STUIStatusBarDataAggregator _updatedDataFromData:delayedKeys:];
-[STUIStatusBarDataAggregator descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarDataAggregator setDataClass:];
-[STUIStatusBarDataAggregator _coalescedUpdateForEntryKeys:];
-[STUIStatusBarDataAggregator _updateForOverlayWithData:];
-[STUIStatusBarDataAggregator setCoalescedTimers:];
-[STUIStatusBarDataAggregator beginDelayingUpdatesForEntryKeys:];
-[STUIStatusBarDataAggregator _updateForCoalescedKeysWithData:];
-[STUIStatusBarDataAggregator coalescedKeys];
-[STUIStatusBarDataAggregator setPendingUpdates:];
-[STUIStatusBarDataAggregator _updateForDelayedKeysWithData:];
-[STUIStatusBarDataAggregator coalescedTimers];
-[STUIStatusBarDataAggregator succinctDescription];
-[STUIStatusBarDataAggregator dealloc];
-[STUIStatusBarDataAggregator delayedEntryKeys];
-[STUIStatusBarDataAggregator endCoalescingUpdatesForEntryKeys:];
-[STUIStatusBarDataAggregator beginCoalescingUpdatesForEntryKeys:delay:];
-[STUIStatusBarDataAggregator endDelayingUpdates:];

@end

@interface STUIStatusBarDataAggregatorUpdate : NSObject {
    /* instance variables */
    B _animated;
    @"STStatusBarDataEntry" _entry;
}

@property (T@"STStatusBarDataEntry",&,N,V_entry) entry;
@property (TB,N,V_animated) animated;

/* class methods */
+[STUIStatusBarDataAggregatorUpdate updateWithEntry:];

/* instance methods */
-[STUIStatusBarDataAggregatorUpdate setAnimated:];
-[STUIStatusBarDataAggregatorUpdate entry];
-[STUIStatusBarDataAggregatorUpdate animated];
-[STUIStatusBarDataAggregatorUpdate setEntry:];

@end

@interface STUIStatusBarDataAggregatorUpdateDelayToken : NSObject <STUIStatusBarDataAggregatorUpdateDelayToken, BSInvalidatable> {
    /* instance variables */
    B _invalidated;
    @"NSSet" _delayedKeys;
    @"NSTimer" _timeoutTimer;
    @? _timeoutBlock;
}

@property (T@"NSSet",R,N,V_delayedKeys) delayedKeys;
@property (TB,R,N,GisInvalidated,V_invalidated) invalidated;
@property (T@"NSTimer",R,N,V_timeoutTimer) timeoutTimer;
@property (T@?,R,C,N,V_timeoutBlock) timeoutBlock;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarDataAggregatorUpdateDelayToken isInvalidated];
-[STUIStatusBarDataAggregatorUpdateDelayToken timeoutBlock];
-[STUIStatusBarDataAggregatorUpdateDelayToken delayedKeys];
-[STUIStatusBarDataAggregatorUpdateDelayToken invalidate];
-[STUIStatusBarDataAggregatorUpdateDelayToken dealloc];
-[STUIStatusBarDataAggregatorUpdateDelayToken timeoutTimer];
-[STUIStatusBarDataAggregatorUpdateDelayToken initWithEntryKeys:timeout:timeoutBlock:];

@end

@interface STUIStatusBarDataBroadcaster : NSObject {
    /* instance variables */
    @"NSHashTable" _dataListeners;
    @"STStatusBarOverridesStatusDomain" _overridesDomain;
    @"STStatusBarData" _broadcastData;
}

@property (T@"STStatusBarData",R,N) currentData;

/* class methods */
+[STUIStatusBarDataBroadcaster sharedInstance];

/* instance methods */
-[STUIStatusBarDataBroadcaster updateWithData:];
-[STUIStatusBarDataBroadcaster registerListener:];
-[STUIStatusBarDataBroadcaster currentData];
-[STUIStatusBarDataBroadcaster unregisterListener:];
-[STUIStatusBarDataBroadcaster dealloc];
-[STUIStatusBarDataBroadcaster _init];

@end

@interface STUIStatusBarDataConverter : NSObject

/* class methods */
+[STUIStatusBarDataConverter convertData:fromReferenceData:];
+[STUIStatusBarDataConverter _cellularEntryWithData:signalStrengthEnabled:serviceEnabled:dataNetworkEnabled:serviceString:serviceCrossfadeString:serviceBadgeString:serviceContentType:dataNetworkType:gsmSignalStrengthRaw:gsmSignalStrengthBars:callForwardingType:lowDataModeActive:];

@end

@interface STUIStatusBarDataStringEntry : STStatusBarDataStringEntry

@end

@interface STUIStatusBarDeviceNameItem : STUIStatusBarNameItem

/* instance methods */
-[STUIStatusBarDeviceNameItem nameEntryKey];

@end

@interface STUIStatusBarDisplayItem : NSObject <BSDebugDescriptionProviding, STUIStatusBarPrioritized, STUIStatusBarActionable> {
    /* instance variables */
    B _wasPreviouslyDisabledWithToken;
    B _enabled;
    B _background;
    B _dynamicallyHidden;
    B _floating;
    B _needsAddingToLayout;
    @"UIView<STUIStatusBarDisplayable>" _view;
    @"STUIStatusBarAction" _action;
    @"STUIStatusBarAction" _hoverAction;
    @"STUIStatusBarIdentifier" _identifier;
    @"STUIStatusBarItem" _item;
    @"<UILayoutItem>" _layoutItem;
    @"UIView" _highlightView;
    d _alpha;
    d _viewAlpha;
    d _baselineOffset;
    d _centerOffset;
    @"STUIStatusBarStyleAttributes" _overriddenStyleAttributes;
    q _overriddenVerticalAlignment;
    @"STUIStatusBarRegion" _region;
    @"UIView" _containerView;
    d _dynamicHidingAlpha;
    d _additionalDynamicPadding;
    @"NSMutableIndexSet" _disablingTokens;
    @"NSTimer" _floatingTimer;
    @"STUIStatusBarDisplayItemPlacement" _placement;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _actionInsets;
    {NSDirectionalEdgeInsets="top"d"leading"d"bottom"d"trailing"d} _extendedHoverInsets;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _transform;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _viewTransform;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _dynamicHidingTransform;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _dynamicScaleTransform;
}

@property (T@"NSMutableIndexSet",&,N,V_disablingTokens) disablingTokens;
@property (T@"NSTimer",&,N,V_floatingTimer) floatingTimer;
@property (T@"<UILayoutItem>",&,N,V_layoutItem) layoutItem;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_placement) placement;
@property (TB,N,V_needsAddingToLayout) needsAddingToLayout;
@property (T@"STUIStatusBarIdentifier",R,C,N,V_identifier) identifier;
@property (T@"STUIStatusBarItem",R,W,N,V_item) item;
@property (T@"<STUIStatusBarDisplayable>",R,N) displayable;
@property (T@"UIView<STUIStatusBarDisplayable>",R,N,V_view) view;
@property (T@"UIView",&,N,V_highlightView) highlightView;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (TB,R,N) visible;
@property (TB,N,GisBackground,V_background) background;
@property (Td,N,V_alpha) alpha;
@property (Td,N,V_viewAlpha) viewAlpha;
@property (T{CGAffineTransform=dddddd},N,V_transform) transform;
@property (T{CGAffineTransform=dddddd},N,V_viewTransform) viewTransform;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) absoluteFrame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) absolutePresentationFrame;
@property (Td,N,V_baselineOffset) baselineOffset;
@property (Td,N,V_centerOffset) centerOffset;
@property (T@"STUIStatusBarStyleAttributes",&,N,V_overriddenStyleAttributes) overriddenStyleAttributes;
@property (Tq,N,V_overriddenVerticalAlignment) overriddenVerticalAlignment;
@property (T@"STUIStatusBarRegion",W,N,V_region) region;
@property (T@"UIView",W,N,V_containerView) containerView;
@property (TB,N,V_dynamicallyHidden) dynamicallyHidden;
@property (Td,N,V_dynamicHidingAlpha) dynamicHidingAlpha;
@property (T{CGAffineTransform=dddddd},N,V_dynamicHidingTransform) dynamicHidingTransform;
@property (T{CGAffineTransform=dddddd},N,V_dynamicScaleTransform) dynamicScaleTransform;
@property (Td,N,V_additionalDynamicPadding) additionalDynamicPadding;
@property (TB,N,V_floating) floating;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Tq,R,N) priority;
@property (T@"STUIStatusBarAction",&,N,V_action) action;
@property (T@"STUIStatusBarAction",&,N,V_hoverAction) hoverAction;
@property (T@"UIView",R,N) hoverView;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) absoluteHoverFrame;
@property (TB,R,N) hoverHighlightsAsRegion;
@property (T{NSDirectionalEdgeInsets=dddd},N,V_extendedHoverInsets) extendedHoverInsets;
@property (T{UIEdgeInsets=dddd},N,V_actionInsets) actionInsets;

/* instance methods */
-[STUIStatusBarDisplayItem setCenterOffset:];
-[STUIStatusBarDisplayItem initWithIdentifier:item:];
-[STUIStatusBarDisplayItem setExtendedHoverInsets:];
-[STUIStatusBarDisplayItem setDynamicHidingAlpha:];
-[STUIStatusBarDisplayItem dynamicScaleTransform];
-[STUIStatusBarDisplayItem viewTransform];
-[STUIStatusBarDisplayItem setActionInsets:];
-[STUIStatusBarDisplayItem placement];
-[STUIStatusBarDisplayItem setPlacement:];
-[STUIStatusBarDisplayItem hoverHighlightsAsRegion];
-[STUIStatusBarDisplayItem overriddenStyleAttributes];
-[STUIStatusBarDisplayItem centerOffset];
-[STUIStatusBarDisplayItem setHoverAction:];
-[STUIStatusBarDisplayItem setAbsoluteFrame:];
-[STUIStatusBarDisplayItem viewAlpha];
-[STUIStatusBarDisplayItem needsAddingToLayout];
-[STUIStatusBarDisplayItem setOverriddenStyleAttributes:];
-[STUIStatusBarDisplayItem setBaselineOffset:];
-[STUIStatusBarDisplayItem hoverAction];
-[STUIStatusBarDisplayItem absoluteHoverFrame];
-[STUIStatusBarDisplayItem isBackground];
-[STUIStatusBarDisplayItem setDynamicallyHidden:];
-[STUIStatusBarDisplayItem absoluteFrame];
-[STUIStatusBarDisplayItem actionInsets];
-[STUIStatusBarDisplayItem absolutePresentationFrame];
-[STUIStatusBarDisplayItem disableWithToken:];
-[STUIStatusBarDisplayItem setLayoutItem:];
-[STUIStatusBarDisplayItem _updateComputedAlpha];
-[STUIStatusBarDisplayItem alpha];
-[STUIStatusBarDisplayItem floating];
-[STUIStatusBarDisplayItem view];
-[STUIStatusBarDisplayItem baselineOffset];
-[STUIStatusBarDisplayItem setRegion:];
-[STUIStatusBarDisplayItem description];
-[STUIStatusBarDisplayItem setAction:];
-[STUIStatusBarDisplayItem setFloatingTimer:];
-[STUIStatusBarDisplayItem displayable];
-[STUIStatusBarDisplayItem setContainerView:];
-[STUIStatusBarDisplayItem dynamicallyHidden];
-[STUIStatusBarDisplayItem disablingTokens];
-[STUIStatusBarDisplayItem floatingTimer];
-[STUIStatusBarDisplayItem clearPreviousTokenDisablementIfNecessary];
-[STUIStatusBarDisplayItem setFloating:];
-[STUIStatusBarDisplayItem setDynamicScaleTransform:];
-[STUIStatusBarDisplayItem setDisablingTokens:];
-[STUIStatusBarDisplayItem visible];
-[STUIStatusBarDisplayItem dynamicHidingAlpha];
-[STUIStatusBarDisplayItem setHighlightView:];
-[STUIStatusBarDisplayItem applyStyleAttributes:];
-[STUIStatusBarDisplayItem dynamicHidingTransform];
-[STUIStatusBarDisplayItem layoutItem];
-[STUIStatusBarDisplayItem extendedHoverInsets];
-[STUIStatusBarDisplayItem enableWithToken:];
-[STUIStatusBarDisplayItem setDynamicHidingTransform:];
-[STUIStatusBarDisplayItem overriddenVerticalAlignment];
-[STUIStatusBarDisplayItem setViewAlpha:];
-[STUIStatusBarDisplayItem highlightView];
-[STUIStatusBarDisplayItem setNeedsAddingToLayout:];
-[STUIStatusBarDisplayItem debugDescription];
-[STUIStatusBarDisplayItem _updateComputedTransform];
-[STUIStatusBarDisplayItem setViewTransform:];
-[STUIStatusBarDisplayItem _detectedErrorInFloatingState];
-[STUIStatusBarDisplayItem hoverView];
-[STUIStatusBarDisplayItem setOverriddenVerticalAlignment:];
-[STUIStatusBarDisplayItem transform];
-[STUIStatusBarDisplayItem item];
-[STUIStatusBarDisplayItem setTransform:];
-[STUIStatusBarDisplayItem succinctDescriptionBuilder];
-[STUIStatusBarDisplayItem isEnabled];
-[STUIStatusBarDisplayItem containerView];
-[STUIStatusBarDisplayItem descriptionWithMultilinePrefix:];
-[STUIStatusBarDisplayItem descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarDisplayItem region];
-[STUIStatusBarDisplayItem setEnabled:];
-[STUIStatusBarDisplayItem setBackground:];
-[STUIStatusBarDisplayItem setAlpha:];
-[STUIStatusBarDisplayItem identifier];
-[STUIStatusBarDisplayItem action];
-[STUIStatusBarDisplayItem succinctDescription];
-[STUIStatusBarDisplayItem _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarDisplayItem priority];
-[STUIStatusBarDisplayItem debugDescriptionWithMultilinePrefix:];
-[STUIStatusBarDisplayItem additionalDynamicPadding];
-[STUIStatusBarDisplayItem setAdditionalDynamicPadding:];

@end

@interface STUIStatusBarDisplayItemDependencyRelation : STUIStatusBarDisplayItemRelation {
    /* instance variables */
    B _requirement;
    @"STUIStatusBarDisplayItemState" _itemState;
    @"STUIStatusBarDisplayItemPlacement" _placement;
}

@property (T@"STUIStatusBarDisplayItemState",W,N,V_itemState) itemState;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_placement) placement;
@property (TB,N,V_requirement) requirement;

/* instance methods */
-[STUIStatusBarDisplayItemDependencyRelation setRequirement:];
-[STUIStatusBarDisplayItemDependencyRelation placement];
-[STUIStatusBarDisplayItemDependencyRelation setPlacement:];
-[STUIStatusBarDisplayItemDependencyRelation requirement];
-[STUIStatusBarDisplayItemDependencyRelation type];
-[STUIStatusBarDisplayItemDependencyRelation isFulfilled];
-[STUIStatusBarDisplayItemDependencyRelation itemStates];
-[STUIStatusBarDisplayItemDependencyRelation _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarDisplayItemDependencyRelation setItemState:];
-[STUIStatusBarDisplayItemDependencyRelation itemState];

@end

@interface STUIStatusBarDisplayItemGroupRelation : STUIStatusBarDisplayItemRelation {
    /* instance variables */
    B _requiresAll;
    @"NSArray" _relations;
}

@property (T@"NSArray",&,N,V_relations) relations;
@property (TB,N,V_requiresAll) requiresAll;

/* instance methods */
-[STUIStatusBarDisplayItemGroupRelation requiresAll];
-[STUIStatusBarDisplayItemGroupRelation setRequiresAll:];
-[STUIStatusBarDisplayItemGroupRelation setRelations:];
-[STUIStatusBarDisplayItemGroupRelation type];
-[STUIStatusBarDisplayItemGroupRelation isFulfilled];
-[STUIStatusBarDisplayItemGroupRelation itemStates];
-[STUIStatusBarDisplayItemGroupRelation _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarDisplayItemGroupRelation relations];

@end

@interface STUIStatusBarDisplayItemPlacement : NSObject <STUIStatusBarPrioritized> {
    /* instance variables */
    B _enabled;
    q _priority;
    @"STUIStatusBarIdentifier" _identifier;
    @"NSHashTable" _excludedPlacements;
    @"NSSet" _excludedRegionIdentifiers;
    @"NSHashTable" _includedPlacements;
    @"NSHashTable" _allRequiredPlacements;
    @"NSHashTable" _anyRequiredPlacements;
    @"NSDictionary" _itemInfo;
}

@property (Tq,N,V_priority) priority;
@property (T@"STUIStatusBarIdentifier",R,C,N,V_identifier) identifier;
@property (T@"NSHashTable",R,C,N,V_excludedPlacements) excludedPlacements;
@property (T@"NSSet",R,C,N,V_excludedRegionIdentifiers) excludedRegionIdentifiers;
@property (T@"NSHashTable",R,C,N,V_includedPlacements) includedPlacements;
@property (T@"NSHashTable",R,C,N,V_allRequiredPlacements) allRequiredPlacements;
@property (T@"NSHashTable",R,C,N,V_anyRequiredPlacements) anyRequiredPlacements;
@property (T@"NSDictionary",R,C,N,V_itemInfo) itemInfo;
@property (TB,N,GisEnabled,V_enabled) enabled;

/* class methods */
+[STUIStatusBarDisplayItemPlacement placementWithIdentifier:priority:];
+[STUIStatusBarDisplayItemPlacement spacerPlacementWithSize:priority:];

/* instance methods */
-[STUIStatusBarDisplayItemPlacement anyRequiredPlacements];
-[STUIStatusBarDisplayItemPlacement requiringAnyPlacements:];
-[STUIStatusBarDisplayItemPlacement excludingAllPlacementsInRegions:];
-[STUIStatusBarDisplayItemPlacement description];
-[STUIStatusBarDisplayItemPlacement requiringAllPlacements:];
-[STUIStatusBarDisplayItemPlacement withItemInfo:];
-[STUIStatusBarDisplayItemPlacement excludedPlacements];
-[STUIStatusBarDisplayItemPlacement debugDescription];
-[STUIStatusBarDisplayItemPlacement setPriority:];
-[STUIStatusBarDisplayItemPlacement disabledPlacement];
-[STUIStatusBarDisplayItemPlacement succinctDescriptionBuilder];
-[STUIStatusBarDisplayItemPlacement excludingAllPlacementsInRegions:exceptPlacements:];
-[STUIStatusBarDisplayItemPlacement isEnabled];
-[STUIStatusBarDisplayItemPlacement excludedRegionIdentifiers];
-[STUIStatusBarDisplayItemPlacement excludingPlacements:];
-[STUIStatusBarDisplayItemPlacement includedPlacements];
-[STUIStatusBarDisplayItemPlacement descriptionWithMultilinePrefix:];
-[STUIStatusBarDisplayItemPlacement descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarDisplayItemPlacement setEnabled:];
-[STUIStatusBarDisplayItemPlacement hash];
-[STUIStatusBarDisplayItemPlacement allRequiredPlacements];
-[STUIStatusBarDisplayItemPlacement isEqual:];
-[STUIStatusBarDisplayItemPlacement itemInfo];
-[STUIStatusBarDisplayItemPlacement identifier];
-[STUIStatusBarDisplayItemPlacement succinctDescription];
-[STUIStatusBarDisplayItemPlacement _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarDisplayItemPlacement priority];
-[STUIStatusBarDisplayItemPlacement debugDescriptionWithMultilinePrefix:];

@end

@interface STUIStatusBarDisplayItemPlacementBatteryGroup : STUIStatusBarDisplayItemPlacementGroup

/* class methods */
+[STUIStatusBarDisplayItemPlacementBatteryGroup groupWithHighPriority:lowPriority:];

@end

@interface STUIStatusBarDisplayItemPlacementCellularGroup : STUIStatusBarDisplayItemPlacementGroup {
    /* instance variables */
    @"STUIStatusBarDisplayItemPlacement" _signalStrengthPlacement;
    @"STUIStatusBarDisplayItemPlacement" _warningPlacement;
    @"STUIStatusBarDisplayItemPlacement" _typePlacement;
    @"STUIStatusBarDisplayItemPlacement" _namePlacement;
    @"STUIStatusBarDisplayItemPlacement" _callForwardingPlacement;
    @"STUIStatusBarDisplayItemPlacement" _badgePlacement;
    @"STUIStatusBarDisplayItemPlacement" _rawPlacement;
    @"STUIStatusBarDisplayItemPlacement" _dualSignalStrengthPlacement;
    @"STUIStatusBarDisplayItemPlacement" _dualNamePlacement;
    @"STUIStatusBarDisplayItemPlacement" _dualNameAndTypePlacement;
    @"NSArray" _placementsAffectedByAirplaneMode;
}

@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_signalStrengthPlacement) signalStrengthPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_warningPlacement) warningPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_typePlacement) typePlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_namePlacement) namePlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_callForwardingPlacement) callForwardingPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_badgePlacement) badgePlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_rawPlacement) rawPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_dualSignalStrengthPlacement) dualSignalStrengthPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_dualNamePlacement) dualNamePlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_dualNameAndTypePlacement) dualNameAndTypePlacement;
@property (T@"NSArray",&,N,V_placementsAffectedByAirplaneMode) placementsAffectedByAirplaneMode;

/* instance methods */
-[STUIStatusBarDisplayItemPlacementCellularGroup namePlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup rawPlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup setTypePlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup setCallForwardingPlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup signalStrengthPlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup setWarningPlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup setSignalStrengthPlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup typePlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup warningPlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup setDualSignalStrengthPlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup badgePlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup placementsAffectedByAirplaneMode];
-[STUIStatusBarDisplayItemPlacementCellularGroup setBadgePlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup dualSignalStrengthPlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup callForwardingPlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup dualNamePlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup setRawPlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup setDualNamePlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup setNamePlacement:];
-[STUIStatusBarDisplayItemPlacementCellularGroup dualNameAndTypePlacement];
-[STUIStatusBarDisplayItemPlacementCellularGroup setPlacementsAffectedByAirplaneMode:];
-[STUIStatusBarDisplayItemPlacementCellularGroup setDualNameAndTypePlacement:];

@end

@interface STUIStatusBarDisplayItemPlacementExpandedIndicatorsGroup : STUIStatusBarDisplayItemPlacementIndicatorsGroup

/* class methods */
+[STUIStatusBarDisplayItemPlacementExpandedIndicatorsGroup activityItemDisplayIdentifier];

@end

@interface STUIStatusBarDisplayItemPlacementGroup : NSObject {
    /* instance variables */
    @"NSArray" _placements;
    q _minimumPriority;
    q _maximumPriority;
}

@property (T@"NSArray",C,N,V_placements) placements;
@property (TB,N) enabled;
@property (Tq,R,N,V_minimumPriority) minimumPriority;
@property (Tq,R,N,V_maximumPriority) maximumPriority;

/* class methods */
+[STUIStatusBarDisplayItemPlacementGroup groupWithPriority:placements:];

/* instance methods */
-[STUIStatusBarDisplayItemPlacementGroup setEnabled:];
-[STUIStatusBarDisplayItemPlacementGroup placements];
-[STUIStatusBarDisplayItemPlacementGroup enabled];
-[STUIStatusBarDisplayItemPlacementGroup maximumPriority];
-[STUIStatusBarDisplayItemPlacementGroup minimumPriority];
-[STUIStatusBarDisplayItemPlacementGroup setPlacements:];

@end

@interface STUIStatusBarDisplayItemPlacementIndicatorsGroup : STUIStatusBarDisplayItemPlacementGroup {
    /* instance variables */
    @"NSArray" _stablePlacements;
    @"NSArray" _unstablePlacements;
    @"STUIStatusBarDisplayItemPlacement" _bluetoothInsetPaddingItem;
}

@property (T@"NSArray",R,C,N,V_stablePlacements) stablePlacements;
@property (T@"NSArray",R,C,N,V_unstablePlacements) unstablePlacements;
@property (T@"STUIStatusBarDisplayItemPlacement",R,N,V_bluetoothInsetPaddingItem) bluetoothInsetPaddingItem;

/* class methods */
+[STUIStatusBarDisplayItemPlacementIndicatorsGroup groupWithHighPriority:lowPriority:bluetoothPaddingInset:];
+[STUIStatusBarDisplayItemPlacementIndicatorsGroup activityItemDisplayIdentifier];

/* instance methods */
-[STUIStatusBarDisplayItemPlacementIndicatorsGroup unstablePlacements];
-[STUIStatusBarDisplayItemPlacementIndicatorsGroup bluetoothInsetPaddingItem];
-[STUIStatusBarDisplayItemPlacementIndicatorsGroup stablePlacements];

@end

@interface STUIStatusBarDisplayItemPlacementLocationGroup : STUIStatusBarDisplayItemPlacementGroup {
    /* instance variables */
    @"STUIStatusBarDisplayItemPlacement" _regularPlacement;
    @"STUIStatusBarDisplayItemPlacement" _prominentPlacement;
}

@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_regularPlacement) regularPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_prominentPlacement) prominentPlacement;

/* instance methods */
-[STUIStatusBarDisplayItemPlacementLocationGroup setRegularPlacement:];
-[STUIStatusBarDisplayItemPlacementLocationGroup regularPlacement];
-[STUIStatusBarDisplayItemPlacementLocationGroup prominentPlacement];
-[STUIStatusBarDisplayItemPlacementLocationGroup setProminentPlacement:];

@end

@interface STUIStatusBarDisplayItemPlacementNetworkGroup : STUIStatusBarDisplayItemPlacementGroup {
    /* instance variables */
    @"STUIStatusBarDisplayItemPlacementCellularGroup" _cellularGroup;
    @"STUIStatusBarDisplayItemPlacementWifiGroup" _wifiGroup;
}

@property (T@"STUIStatusBarDisplayItemPlacementCellularGroup",R,N,V_cellularGroup) cellularGroup;
@property (T@"STUIStatusBarDisplayItemPlacementWifiGroup",R,N,V_wifiGroup) wifiGroup;

/* class methods */
+[STUIStatusBarDisplayItemPlacementNetworkGroup secondaryGroupWithHighPriority:lowPriority:cellularItemClass:wifiItemClass:];
+[STUIStatusBarDisplayItemPlacementNetworkGroup _groupWithCellularGroup:wifiGroup:includeCellularName:];
+[STUIStatusBarDisplayItemPlacementNetworkGroup groupWithHighPriority:lowPriority:cellularItemClass:wifiItemClass:cellularTypeClass:includeCellularName:allowDualNetwork:];
+[STUIStatusBarDisplayItemPlacementNetworkGroup groupWithHighPriority:lowPriority:cellularItemClass:wifiItemClass:includeCellularName:];

/* instance methods */
-[STUIStatusBarDisplayItemPlacementNetworkGroup cellularGroup];
-[STUIStatusBarDisplayItemPlacementNetworkGroup wifiGroup];

@end

@interface STUIStatusBarDisplayItemPlacementState : NSObject <STUIStatusBarPrioritized> {
    /* instance variables */
    @"STUIStatusBarDisplayItemPlacement" _placement;
    @"STUIStatusBarRegion" _region;
    @"NSMutableArray" _relations;
}

@property (T@"NSMutableArray",&,N,V_relations) relations;
@property (T@"STUIStatusBarDisplayItemPlacement",R,N,V_placement) placement;
@property (T@"STUIStatusBarRegion",R,W,N,V_region) region;
@property (TB,R,N,GareRelationsFulfilled) relationsFulfilled;
@property (TB,R,N) canBeEnabled;
@property (TB,R,N,GisEnabled) enabled;
@property (Tq,R,N) priority;

/* class methods */
+[STUIStatusBarDisplayItemPlacementState stateForDisplayItemPlacement:region:];

/* instance methods */
-[STUIStatusBarDisplayItemPlacementState placement];
-[STUIStatusBarDisplayItemPlacementState description];
-[STUIStatusBarDisplayItemPlacementState debugDescription];
-[STUIStatusBarDisplayItemPlacementState succinctDescriptionBuilder];
-[STUIStatusBarDisplayItemPlacementState isEnabled];
-[STUIStatusBarDisplayItemPlacementState descriptionWithMultilinePrefix:];
-[STUIStatusBarDisplayItemPlacementState descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarDisplayItemPlacementState region];
-[STUIStatusBarDisplayItemPlacementState canBeEnabled];
-[STUIStatusBarDisplayItemPlacementState setRelations:];
-[STUIStatusBarDisplayItemPlacementState areRelationsFulfilled];
-[STUIStatusBarDisplayItemPlacementState succinctDescription];
-[STUIStatusBarDisplayItemPlacementState _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarDisplayItemPlacementState relations];
-[STUIStatusBarDisplayItemPlacementState priority];
-[STUIStatusBarDisplayItemPlacementState debugDescriptionWithMultilinePrefix:];

@end

@interface STUIStatusBarDisplayItemPlacementWifiGroup : STUIStatusBarDisplayItemPlacementGroup {
    /* instance variables */
    @"STUIStatusBarDisplayItemPlacement" _signalStrengthPlacement;
    @"STUIStatusBarDisplayItemPlacement" _iconPlacement;
    @"STUIStatusBarDisplayItemPlacement" _rawPlacement;
}

@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_signalStrengthPlacement) signalStrengthPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_iconPlacement) iconPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_rawPlacement) rawPlacement;

/* instance methods */
-[STUIStatusBarDisplayItemPlacementWifiGroup rawPlacement];
-[STUIStatusBarDisplayItemPlacementWifiGroup signalStrengthPlacement];
-[STUIStatusBarDisplayItemPlacementWifiGroup setSignalStrengthPlacement:];
-[STUIStatusBarDisplayItemPlacementWifiGroup setRawPlacement:];
-[STUIStatusBarDisplayItemPlacementWifiGroup iconPlacement];
-[STUIStatusBarDisplayItemPlacementWifiGroup setIconPlacement:];

@end

@interface STUIStatusBarDisplayItemRelation : NSObject <BSDebugDescriptionProviding>

@property (TB,R,N,GisFulfilled) fulfilled;
@property (T@"NSArray",R,N) itemStates;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarDisplayItemRelation allRelationWithRelations:];
+[STUIStatusBarDisplayItemRelation anyRelationWithRelations:];
+[STUIStatusBarDisplayItemRelation requirementWithDisplayItemState:placement:];
+[STUIStatusBarDisplayItemRelation exclusionWithDisplayItemState:placement:];

/* instance methods */
-[STUIStatusBarDisplayItemRelation description];
-[STUIStatusBarDisplayItemRelation debugDescription];
-[STUIStatusBarDisplayItemRelation succinctDescriptionBuilder];
-[STUIStatusBarDisplayItemRelation descriptionWithMultilinePrefix:];
-[STUIStatusBarDisplayItemRelation descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarDisplayItemRelation type];
-[STUIStatusBarDisplayItemRelation isFulfilled];
-[STUIStatusBarDisplayItemRelation itemStates];
-[STUIStatusBarDisplayItemRelation succinctDescription];
-[STUIStatusBarDisplayItemRelation _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarDisplayItemRelation debugDescriptionWithMultilinePrefix:];

@end

@interface STUIStatusBarDisplayItemState : NSObject <BSDebugDescriptionProviding, STUIStatusBarPrioritized> {
    /* instance variables */
    B _wasEnabled;
    B _wasVisible;
    B _dataEnabled;
    B _floating;
    @"STUIStatusBarDisplayItem" _displayItem;
    @"STUIStatusBarIdentifier" _identifier;
    @"STUIStatusBar" _statusBar;
    @"STUIStatusBarItem" _item;
    @"NSMutableArray" _placementStates;
    q _preferredPlacementStateIndex;
    q _currentPlacementStateIndex;
    @"STUIStatusBarStyleAttributes" _overriddenStyleAttributes;
    q _previousPlacementStateIndex;
    q _dataUpdateStatus;
    q _placementUpdateStatus;
    q _enabilityStatus;
    q _visibilityStatus;
    @"STUIStatusBarAnimation" _addingAnimation;
    @"STUIStatusBarAnimation" _removingAnimation;
    @"NSMutableSet" _animations;
}

@property (T@"STUIStatusBarIdentifier",C,N,V_identifier) identifier;
@property (T@"STUIStatusBar",W,N,V_statusBar) statusBar;
@property (T@"STUIStatusBarItem",W,N,V_item) item;
@property (T@"STUIStatusBarDisplayItem",W,N,V_displayItem) displayItem;
@property (T@"NSMutableArray",&,N,V_placementStates) placementStates;
@property (T@"STUIStatusBarDisplayItemPlacementState",R,N) currentPlacementState;
@property (Tq,N,V_preferredPlacementStateIndex) preferredPlacementStateIndex;
@property (Tq,N,V_currentPlacementStateIndex) currentPlacementStateIndex;
@property (T@"STUIStatusBarStyleAttributes",&,N,V_overriddenStyleAttributes) overriddenStyleAttributes;
@property (TB,N,V_wasEnabled) wasEnabled;
@property (TB,N,V_wasVisible) wasVisible;
@property (Tq,N,V_previousPlacementStateIndex) previousPlacementStateIndex;
@property (Tq,R,N,G_animationType) animationType;
@property (Tq,N,V_dataUpdateStatus) dataUpdateStatus;
@property (Tq,N,V_placementUpdateStatus) placementUpdateStatus;
@property (TB,R,N,GisEnabledIgnoringAnimations) enabledIgnoringAnimations;
@property (TB,N,GisDataEnabled,V_dataEnabled) dataEnabled;
@property (TB,N,GisFloating,V_floating) floating;
@property (Tq,N,V_enabilityStatus) enabilityStatus;
@property (Tq,N,V_visibilityStatus) visibilityStatus;
@property (T@"STUIStatusBarAnimation",&,N,V_addingAnimation) addingAnimation;
@property (T@"STUIStatusBarAnimation",&,N,V_removingAnimation) removingAnimation;
@property (T@"NSMutableSet",R,N,V_animations) animations;
@property (TB,R,N,GisEnabled) enabled;
@property (T@"NSArray",R,C,N) potentialPlacementRegionIdentifiers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Tq,R,N) priority;

/* class methods */
+[STUIStatusBarDisplayItemState stateForDisplayItemWithIdentifier:statusBar:];
+[STUIStatusBarDisplayItemState setupRelationsBetweenDisplayItemStates:visualProvider:];

/* instance methods */
-[STUIStatusBarDisplayItemState animations];
-[STUIStatusBarDisplayItemState dataUpdateStatus];
-[STUIStatusBarDisplayItemState setDisplayItem:];
-[STUIStatusBarDisplayItemState overriddenStyleAttributes];
-[STUIStatusBarDisplayItemState setItem:];
-[STUIStatusBarDisplayItemState displayItem];
-[STUIStatusBarDisplayItemState setOverriddenStyleAttributes:];
-[STUIStatusBarDisplayItemState setPreviousPlacementStateIndex:];
-[STUIStatusBarDisplayItemState _updatePlacementWithRecursionBlock:];
-[STUIStatusBarDisplayItemState setVisibilityStatus:];
-[STUIStatusBarDisplayItemState currentPlacementStateIndex];
-[STUIStatusBarDisplayItemState description];
-[STUIStatusBarDisplayItemState setPlacementStates:];
-[STUIStatusBarDisplayItemState setAddingAnimation:];
-[STUIStatusBarDisplayItemState setRemovingAnimation:];
-[STUIStatusBarDisplayItemState setStatusBar:];
-[STUIStatusBarDisplayItemState _updateForItem:data:styleAttributes:];
-[STUIStatusBarDisplayItemState wasVisible];
-[STUIStatusBarDisplayItemState statusBar];
-[STUIStatusBarDisplayItemState setFloating:];
-[STUIStatusBarDisplayItemState _resolveDependentItemStatesWithBlock:];
-[STUIStatusBarDisplayItemState setPreferredPlacementStateIndex:];
-[STUIStatusBarDisplayItemState isCurrentPlacement:];
-[STUIStatusBarDisplayItemState debugDescription];
-[STUIStatusBarDisplayItemState _effectiveStyleAttributesFromStyleAttributes:data:styleAttributesChanged:];
-[STUIStatusBarDisplayItemState removingAnimation];
-[STUIStatusBarDisplayItemState previousPlacementStateIndex];
-[STUIStatusBarDisplayItemState resetToPreferredPlacement];
-[STUIStatusBarDisplayItemState item];
-[STUIStatusBarDisplayItemState setEnabilityStatus:];
-[STUIStatusBarDisplayItemState updatePlacement];
-[STUIStatusBarDisplayItemState succinctDescriptionBuilder];
-[STUIStatusBarDisplayItemState isEnabled];
-[STUIStatusBarDisplayItemState _updateToNextPlacementStateIfNeeded];
-[STUIStatusBarDisplayItemState placementStateForPlacement:];
-[STUIStatusBarDisplayItemState _updateStatuses];
-[STUIStatusBarDisplayItemState prepareForDataUpdate];
-[STUIStatusBarDisplayItemState setWasVisible:];
-[STUIStatusBarDisplayItemState currentPlacementState];
-[STUIStatusBarDisplayItemState updateWithData:styleAttributes:];
-[STUIStatusBarDisplayItemState setIdentifier:];
-[STUIStatusBarDisplayItemState descriptionWithMultilinePrefix:];
-[STUIStatusBarDisplayItemState wasEnabled];
-[STUIStatusBarDisplayItemState descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarDisplayItemState _animationWithUpdateAnimation:];
-[STUIStatusBarDisplayItemState enabilityStatus];
-[STUIStatusBarDisplayItemState placementStates];
-[STUIStatusBarDisplayItemState placementUpdateStatus];
-[STUIStatusBarDisplayItemState _cancelObsoleteAnimations];
-[STUIStatusBarDisplayItemState preferredPlacementStateIndex];
-[STUIStatusBarDisplayItemState updateToNextEnabledPlacement];
-[STUIStatusBarDisplayItemState prepareForOverflowDataUpdate];
-[STUIStatusBarDisplayItemState setPlacementUpdateStatus:];
-[STUIStatusBarDisplayItemState setCurrentPlacementStateIndex:];
-[STUIStatusBarDisplayItemState setWasEnabled:];
-[STUIStatusBarDisplayItemState addingAnimation];
-[STUIStatusBarDisplayItemState addPlacement:inRegion:];
-[STUIStatusBarDisplayItemState identifier];
-[STUIStatusBarDisplayItemState isEnabledIgnoringAnimations];
-[STUIStatusBarDisplayItemState _animationType];
-[STUIStatusBarDisplayItemState succinctDescription];
-[STUIStatusBarDisplayItemState _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarDisplayItemState potentialPlacementRegionIdentifiers];
-[STUIStatusBarDisplayItemState setDataUpdateStatus:];
-[STUIStatusBarDisplayItemState isFloating];
-[STUIStatusBarDisplayItemState _updateForUpdatedData:updatedStyleAttributes:updatedEnability:];
-[STUIStatusBarDisplayItemState prepareAnimation:];
-[STUIStatusBarDisplayItemState hasRunningAnimations];
-[STUIStatusBarDisplayItemState priority];
-[STUIStatusBarDisplayItemState visibilityStatus];
-[STUIStatusBarDisplayItemState debugDescriptionWithMultilinePrefix:];
-[STUIStatusBarDisplayItemState setDataEnabled:];
-[STUIStatusBarDisplayItemState isDataEnabled];

@end

@interface STUIStatusBarDisplayableContainerView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    @"UIView" _subviewForBaselineAlignment;
}

@property (T@"UIView",W,N,V_subviewForBaselineAlignment) subviewForBaselineAlignment;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarDisplayableContainerView applyStyleAttributes:];
-[STUIStatusBarDisplayableContainerView subviewForBaselineAlignment];
-[STUIStatusBarDisplayableContainerView viewForLastBaselineLayout];
-[STUIStatusBarDisplayableContainerView setSubviewForBaselineAlignment:];

@end

@interface STUIStatusBarDualCellularSignalView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    B _rounded;
    @"STUIStatusBarCellularSignalView" _topSignalView;
    @"STUIStatusBarCellularSignalView" _bottomSignalView;
    q _iconSize;
    @"NSLayoutConstraint" _topConstraint;
    @"NSLayoutConstraint" _verticalInterspaceConstraint;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _alignmentRectInsets;
}

@property (TB,N,V_rounded) rounded;
@property (Tq,N,V_iconSize) iconSize;
@property (T@"NSLayoutConstraint",&,N,V_topConstraint) topConstraint;
@property (T@"NSLayoutConstraint",&,N,V_verticalInterspaceConstraint) verticalInterspaceConstraint;
@property (T{UIEdgeInsets=dddd},N,V_alignmentRectInsets) alignmentRectInsets;
@property (T@"STUIStatusBarCellularSignalView",R,V_topSignalView) topSignalView;
@property (T@"STUIStatusBarCellularSignalView",R,V_bottomSignalView) bottomSignalView;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarDualCellularSignalView _interspaceForIconSize:];

/* instance methods */
-[STUIStatusBarDualCellularSignalView setRounded:];
-[STUIStatusBarDualCellularSignalView rounded];
-[STUIStatusBarDualCellularSignalView accessibilityHUDRepresentation];
-[STUIStatusBarDualCellularSignalView setAlignmentRectInsets:];
-[STUIStatusBarDualCellularSignalView setIconSize:];
-[STUIStatusBarDualCellularSignalView topSignalView];
-[STUIStatusBarDualCellularSignalView setTopConstraint:];
-[STUIStatusBarDualCellularSignalView alignmentRectInsets];
-[STUIStatusBarDualCellularSignalView applyStyleAttributes:];
-[STUIStatusBarDualCellularSignalView topConstraint];
-[STUIStatusBarDualCellularSignalView setVerticalInterspaceConstraint:];
-[STUIStatusBarDualCellularSignalView verticalInterspaceConstraint];
-[STUIStatusBarDualCellularSignalView _iconSizeDidChange];
-[STUIStatusBarDualCellularSignalView initWithCoder:];
-[STUIStatusBarDualCellularSignalView bottomSignalView];
-[STUIStatusBarDualCellularSignalView viewForLastBaselineLayout];
-[STUIStatusBarDualCellularSignalView intrinsicContentSize];
-[STUIStatusBarDualCellularSignalView _commonInit];
-[STUIStatusBarDualCellularSignalView initWithFrame:];
-[STUIStatusBarDualCellularSignalView iconSize];

@end

@interface STUIStatusBarDualIndicatorItem : STUIStatusBarItem {
    /* instance variables */
    d _itemSpacing;
    d _additionRemovalScale;
    d _additionRemovalDuration;
    @"STUIStatusBarDisplayableContainerView" _iconsView;
    @"STUIStatusBarImageView" _iconView;
    @"STUIStatusBarImageView" _secondaryIconView;
    @"NSLayoutConstraint" _itemSpacingConstraint;
}

@property (T@"STUIStatusBarDisplayableContainerView",&,N,V_iconsView) iconsView;
@property (T@"STUIStatusBarImageView",&,N,V_iconView) iconView;
@property (T@"STUIStatusBarImageView",&,N,V_secondaryIconView) secondaryIconView;
@property (T@"NSLayoutConstraint",&,N,V_itemSpacingConstraint) itemSpacingConstraint;
@property (Td,N,V_itemSpacing) itemSpacing;
@property (Td,N,V_additionRemovalScale) additionRemovalScale;
@property (Td,N,V_additionRemovalDuration) additionRemovalDuration;

/* instance methods */
-[STUIStatusBarDualIndicatorItem itemSpacing];
-[STUIStatusBarDualIndicatorItem systemImageNameForUpdate:];
-[STUIStatusBarDualIndicatorItem viewForIdentifier:];
-[STUIStatusBarDualIndicatorItem setIconView:];
-[STUIStatusBarDualIndicatorItem createDisplayItemForIdentifier:];
-[STUIStatusBarDualIndicatorItem applyUpdate:toDisplayItem:];
-[STUIStatusBarDualIndicatorItem _create_iconsView];
-[STUIStatusBarDualIndicatorItem iconView];
-[STUIStatusBarDualIndicatorItem iconsView];
-[STUIStatusBarDualIndicatorItem setIconsView:];
-[STUIStatusBarDualIndicatorItem dependentEntryKeys];
-[STUIStatusBarDualIndicatorItem setItemSpacing:];
-[STUIStatusBarDualIndicatorItem indicatorEntryKey];
-[STUIStatusBarDualIndicatorItem _create_iconView];
-[STUIStatusBarDualIndicatorItem _create_secondaryIconView];
-[STUIStatusBarDualIndicatorItem additionRemovalAnimationForSubItem:image:update:displayItem:];
-[STUIStatusBarDualIndicatorItem additionRemovalDuration];
-[STUIStatusBarDualIndicatorItem additionRemovalScale];
-[STUIStatusBarDualIndicatorItem imageForUpdate:secondary:];
-[STUIStatusBarDualIndicatorItem itemSpacingConstraint];
-[STUIStatusBarDualIndicatorItem secondaryIconView];
-[STUIStatusBarDualIndicatorItem secondaryIndicatorEntryKey];
-[STUIStatusBarDualIndicatorItem secondarySystemImageNameForUpdate:];
-[STUIStatusBarDualIndicatorItem setAdditionRemovalDuration:];
-[STUIStatusBarDualIndicatorItem setAdditionRemovalScale:];
-[STUIStatusBarDualIndicatorItem setItemSpacingConstraint:];
-[STUIStatusBarDualIndicatorItem setSecondaryIconView:];

@end

@interface STUIStatusBarDynamicSplitAvoidanceData : NSObject {
    /* instance variables */
    d _leadingDelta;
    d _trailingDelta;
    @"NSMutableDictionary" _avoidanceFrameAbsoluteFrames;
}

@property (Td,N,V_leadingDelta) leadingDelta;
@property (Td,N,V_trailingDelta) trailingDelta;
@property (T@"NSMutableDictionary",&,N,V_avoidanceFrameAbsoluteFrames) avoidanceFrameAbsoluteFrames;

/* instance methods */
-[STUIStatusBarDynamicSplitAvoidanceData init];
-[STUIStatusBarDynamicSplitAvoidanceData avoidanceFrameAbsoluteFrames];
-[STUIStatusBarDynamicSplitAvoidanceData initWithLeadingDelta:trailingDelta:];
-[STUIStatusBarDynamicSplitAvoidanceData leadingDelta];
-[STUIStatusBarDynamicSplitAvoidanceData setAvoidanceFrameAbsoluteFrames:];
-[STUIStatusBarDynamicSplitAvoidanceData setLeadingDelta:];
-[STUIStatusBarDynamicSplitAvoidanceData setTrailingDelta:];
-[STUIStatusBarDynamicSplitAvoidanceData trailingDelta];

@end

@interface STUIStatusBarElectronicTollCollectionItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarElectronicTollCollectionItem imageForUpdate:];
-[STUIStatusBarElectronicTollCollectionItem indicatorEntryKey];

@end

@interface STUIStatusBarEmergencySignalView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    B _rounded;
    @"UIImageView" _sosView;
    @"STUIStatusBarCellularSignalView" _signalView;
    q _iconSize;
    @"NSLayoutConstraint" _topConstraint;
    @"NSLayoutConstraint" _verticalInterspaceConstraint;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _alignmentRectInsets;
}

@property (TB,N,V_rounded) rounded;
@property (Tq,N,V_iconSize) iconSize;
@property (T@"NSLayoutConstraint",&,N,V_topConstraint) topConstraint;
@property (T@"NSLayoutConstraint",&,N,V_verticalInterspaceConstraint) verticalInterspaceConstraint;
@property (T{UIEdgeInsets=dddd},N,V_alignmentRectInsets) alignmentRectInsets;
@property (T@"UIImageView",R,V_sosView) sosView;
@property (T@"STUIStatusBarCellularSignalView",R,V_signalView) signalView;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarEmergencySignalView _interspaceForIconSize:];
+[STUIStatusBarEmergencySignalView _fontSizeForIconSize:];

/* instance methods */
-[STUIStatusBarEmergencySignalView setRounded:];
-[STUIStatusBarEmergencySignalView rounded];
-[STUIStatusBarEmergencySignalView accessibilityHUDRepresentation];
-[STUIStatusBarEmergencySignalView setAlignmentRectInsets:];
-[STUIStatusBarEmergencySignalView setIconSize:];
-[STUIStatusBarEmergencySignalView setTopConstraint:];
-[STUIStatusBarEmergencySignalView alignmentRectInsets];
-[STUIStatusBarEmergencySignalView applyStyleAttributes:];
-[STUIStatusBarEmergencySignalView topConstraint];
-[STUIStatusBarEmergencySignalView setVerticalInterspaceConstraint:];
-[STUIStatusBarEmergencySignalView verticalInterspaceConstraint];
-[STUIStatusBarEmergencySignalView signalView];
-[STUIStatusBarEmergencySignalView _iconSizeDidChange];
-[STUIStatusBarEmergencySignalView initWithCoder:];
-[STUIStatusBarEmergencySignalView intrinsicContentSize];
-[STUIStatusBarEmergencySignalView _commonInit];
-[STUIStatusBarEmergencySignalView initWithFrame:];
-[STUIStatusBarEmergencySignalView iconSize];
-[STUIStatusBarEmergencySignalView sosView];

@end

@interface STUIStatusBarExpandedPillBackgroundActivityItem : STUIStatusBarPillBackgroundActivityItem

@end

@interface STUIStatusBarFadeAnimationParameters : NSObject {
    /* instance variables */
    B _itemAppearing;
    Q _options;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _frame;
}

@property (TQ,N,V_options) options;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_frame) frame;
@property (TB,N,V_itemAppearing) itemAppearing;

/* instance methods */
-[STUIStatusBarFadeAnimationParameters options];
-[STUIStatusBarFadeAnimationParameters frame];
-[STUIStatusBarFadeAnimationParameters setFrame:];
-[STUIStatusBarFadeAnimationParameters setOptions:];
-[STUIStatusBarFadeAnimationParameters itemAppearing];
-[STUIStatusBarFadeAnimationParameters setItemAppearing:];

@end

@interface STUIStatusBarFallbackItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarStringView" _label;
}

@property (T@"STUIStatusBarStringView",&,N,V_label) label;

/* instance methods */
-[STUIStatusBarFallbackItem viewForIdentifier:];
-[STUIStatusBarFallbackItem setLabel:];
-[STUIStatusBarFallbackItem label];
-[STUIStatusBarFallbackItem canEnableDisplayItem:fromData:];
-[STUIStatusBarFallbackItem _create_label];

@end

@interface STUIStatusBarFocusableImageView : STUIStatusBarImageView {
    /* instance variables */
    @"UIColor" _unfocusedTintColor;
    @"UIColor" _focusedImageTintColor;
}

@property (T@"UIColor",&,N,V_focusedImageTintColor) focusedImageTintColor;

/* instance methods */
-[STUIStatusBarFocusableImageView didUpdateFocusInContext:withAnimationCoordinator:];
-[STUIStatusBarFocusableImageView canBecomeFocused];
-[STUIStatusBarFocusableImageView isUserInteractionEnabled];
-[STUIStatusBarFocusableImageView applyStyleAttributes:];
-[STUIStatusBarFocusableImageView setFocusedImageTintColor:];
-[STUIStatusBarFocusableImageView focusedImageTintColor];

@end

@interface STUIStatusBarForegroundView : UIView

@end

@interface STUIStatusBarFullBackgroundActivityItem : STUIStatusBarBackgroundActivityItem {
    /* instance variables */
    @"STUIStatusBarStringView" _detailStringView;
}

@property (T@"STUIStatusBarStringView",&,N,V_detailStringView) detailStringView;

/* class methods */
+[STUIStatusBarFullBackgroundActivityItem detailDisplayIdentifier];

/* instance methods */
-[STUIStatusBarFullBackgroundActivityItem viewForIdentifier:];
-[STUIStatusBarFullBackgroundActivityItem removalAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarFullBackgroundActivityItem additionAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarFullBackgroundActivityItem applyUpdate:toDisplayItem:];
-[STUIStatusBarFullBackgroundActivityItem _create_backgroundView];
-[STUIStatusBarFullBackgroundActivityItem _create_detailStringView];
-[STUIStatusBarFullBackgroundActivityItem detailStringView];
-[STUIStatusBarFullBackgroundActivityItem setDetailStringView:];

@end

@interface STUIStatusBarHoverRegionAction : STUIStatusBarAction

/* class methods */
+[STUIStatusBarHoverRegionAction _hoverActionForRegion:];
+[STUIStatusBarHoverRegionAction leadingHoverAction];
+[STUIStatusBarHoverRegionAction trailingHoverAction];

@end

@interface STUIStatusBarIdentifier : NSObject <NSCopying> {
    /* instance variables */
    @ _object;
    @"NSString" _string;
}

@property (T@"NSString",R,C,N) stringRepresentation;
@property (T@,C,N,V_object) object;
@property (T@"NSString",C,N,V_string) string;

/* class methods */
+[STUIStatusBarIdentifier identifierForObject:string:];
+[STUIStatusBarIdentifier displayIdentifierFromStringRepresentation:];
+[STUIStatusBarIdentifier uninternedIdentifierForObject:string:];

/* instance methods */
-[STUIStatusBarIdentifier description];
-[STUIStatusBarIdentifier object];
-[STUIStatusBarIdentifier setObject:];
-[STUIStatusBarIdentifier stringRepresentation];
-[STUIStatusBarIdentifier setString:];
-[STUIStatusBarIdentifier string];
-[STUIStatusBarIdentifier copyWithZone:];
-[STUIStatusBarIdentifier succinctDescription];

@end

@interface STUIStatusBarImage : UIImage

/* class methods */
+[STUIStatusBarImage _kitImageNamed:withTrait:];

@end

@interface STUIStatusBarImageProvider : NSObject

/* class methods */
+[STUIStatusBarImageProvider sharedProvider];

/* instance methods */
-[STUIStatusBarImageProvider _suppressHairlineThickeningForImageName:styleAttributes:];
-[STUIStatusBarImageProvider imageNamed:styleAttributes:];
-[STUIStatusBarImageProvider _alignmentInsetsForImageNamed:styleAttributes:];

@end

@interface STUIStatusBarImageView : UIImageView <STUIStatusBarDisplayable> {
    /* instance variables */
    B _useDisabledAppearanceForAccessibilityHUD;
    q _fontStyle;
    @"UIImage" _accessibilityHUDImage;
    d _iconScale;
}

@property (Td,N,V_iconScale) iconScale;
@property (Tq,N,V_fontStyle) fontStyle;
@property (TB,N,V_useDisabledAppearanceForAccessibilityHUD) useDisabledAppearanceForAccessibilityHUD;
@property (T@"UIImage",&,N,V_accessibilityHUDImage) accessibilityHUDImage;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarImageView prefersBaselineAlignment];
-[STUIStatusBarImageView iconScale];
-[STUIStatusBarImageView setFontStyle:];
-[STUIStatusBarImageView accessibilityHUDRepresentation];
-[STUIStatusBarImageView useDisabledAppearanceForAccessibilityHUD];
-[STUIStatusBarImageView accessibilityHUDImage];
-[STUIStatusBarImageView setAccessibilityHUDImage:];
-[STUIStatusBarImageView setUseDisabledAppearanceForAccessibilityHUD:];
-[STUIStatusBarImageView setIconScale:];
-[STUIStatusBarImageView fontStyle];
-[STUIStatusBarImageView applyStyleAttributes:];
-[STUIStatusBarImageView intrinsicContentSize];
-[STUIStatusBarImageView initWithFrame:];

@end

@interface STUIStatusBarIndicatorAirPlayItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorAirPlayItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorAirPlayItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorAirPlayItem imageNameForUpdate:];
-[STUIStatusBarIndicatorAirPlayItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorAirplaneModeItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorAirplaneModeItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorAirplaneModeItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorAirplaneModeItem imageNameForUpdate:];
-[STUIStatusBarIndicatorAirplaneModeItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorAlarmItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorAlarmItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorAlarmItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorAlarmItem imageNameForUpdate:];
-[STUIStatusBarIndicatorAlarmItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorAnnounceNotificationsItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorAnnounceNotificationsItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorAnnounceNotificationsItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorAnnounceNotificationsItem imageNameForUpdate:];
-[STUIStatusBarIndicatorAnnounceNotificationsItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorAssistantItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorAssistantItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorAssistantItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorAssistantItem imageNameForUpdate:];
-[STUIStatusBarIndicatorAssistantItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorCarPlayItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorCarPlayItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorCarPlayItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorCarPlayItem imageNameForUpdate:];
-[STUIStatusBarIndicatorCarPlayItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorDisplayWarningItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorDisplayWarningItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorDisplayWarningItem indicatorEntryKey];
-[STUIStatusBarIndicatorDisplayWarningItem useMultiColorSystemImageForUpdate:];

@end

@interface STUIStatusBarIndicatorItem : STUIStatusBarItem {
    /* instance variables */
    @"NSArray" _currentImageNamePrefixes;
    @"STUIStatusBarImageView" _imageView;
}

@property (T@"NSArray",C,N,V_currentImageNamePrefixes) currentImageNamePrefixes;
@property (T@"STUIStatusBarImageView",&,N,V_imageView) imageView;
@property (T@"NSString",R,N) indicatorEntryKey;
@property (TB,R,N) isTemplateImage;
@property (TB,R,N) flipsForRightToLeftLayoutDirection;
@property (Tq,R,N) fontStyle;

/* instance methods */
-[STUIStatusBarIndicatorItem fontStyle];
-[STUIStatusBarIndicatorItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorItem viewForIdentifier:];
-[STUIStatusBarIndicatorItem imageForUpdate:];
-[STUIStatusBarIndicatorItem applyUpdate:toDisplayItem:];
-[STUIStatusBarIndicatorItem imageViewForIdentifier:];
-[STUIStatusBarIndicatorItem shouldUpdateIndicatorForIdentifier:];
-[STUIStatusBarIndicatorItem imageView];
-[STUIStatusBarIndicatorItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorItem imageNameForUpdate:];
-[STUIStatusBarIndicatorItem isTemplateImage];
-[STUIStatusBarIndicatorItem setImageView:];
-[STUIStatusBarIndicatorItem dependentEntryKeys];
-[STUIStatusBarIndicatorItem indicatorEntryKey];
-[STUIStatusBarIndicatorItem _create_imageView];
-[STUIStatusBarIndicatorItem crossfadeForUpdate:];
-[STUIStatusBarIndicatorItem currentImageNamePrefixes];
-[STUIStatusBarIndicatorItem setCurrentImageNamePrefixes:];
-[STUIStatusBarIndicatorItem useMultiColorSystemImageForUpdate:];
-[STUIStatusBarIndicatorItem imageViewClass];

@end

@interface STUIStatusBarIndicatorLiquidDetectionItem : STUIStatusBarIndicatorItem {
    /* instance variables */
    B _useFullColorIndicator;
}

@property (TB,N,V_useFullColorIndicator) useFullColorIndicator;

/* instance methods */
-[STUIStatusBarIndicatorLiquidDetectionItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorLiquidDetectionItem useFullColorIndicator];
-[STUIStatusBarIndicatorLiquidDetectionItem setUseFullColorIndicator:];
-[STUIStatusBarIndicatorLiquidDetectionItem indicatorEntryKey];
-[STUIStatusBarIndicatorLiquidDetectionItem useMultiColorSystemImageForUpdate:];

@end

@interface STUIStatusBarIndicatorLocationItem : STUIStatusBarIndicatorItem {
    /* instance variables */
    @"STUIStatusBarImageView" _prominentImageView;
    q _previousType;
}

@property (T@"STUIStatusBarImageView",&,N,V_prominentImageView) prominentImageView;
@property (Tq,N,V_previousType) previousType;

/* class methods */
+[STUIStatusBarIndicatorLocationItem prominentDisplayIdentifier];
+[STUIStatusBarIndicatorLocationItem groupWithPriority:];

/* instance methods */
-[STUIStatusBarIndicatorLocationItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorLocationItem viewForIdentifier:];
-[STUIStatusBarIndicatorLocationItem overriddenStyleAttributesForData:identifier:];
-[STUIStatusBarIndicatorLocationItem createDisplayItemForIdentifier:];
-[STUIStatusBarIndicatorLocationItem applyUpdate:toDisplayItem:];
-[STUIStatusBarIndicatorLocationItem previousType];
-[STUIStatusBarIndicatorLocationItem initWithIdentifier:statusBar:];
-[STUIStatusBarIndicatorLocationItem setPreviousType:];
-[STUIStatusBarIndicatorLocationItem prominentImageView];
-[STUIStatusBarIndicatorLocationItem _create_prominentImageView];
-[STUIStatusBarIndicatorLocationItem indicatorEntryKey];
-[STUIStatusBarIndicatorLocationItem canEnableDisplayItem:fromData:];
-[STUIStatusBarIndicatorLocationItem setProminentImageView:];

@end

@interface STUIStatusBarIndicatorQuietModeAnnounceItem : STUIStatusBarDualIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorQuietModeAnnounceItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorQuietModeAnnounceItem indicatorEntryKey];
-[STUIStatusBarIndicatorQuietModeAnnounceItem secondaryIndicatorEntryKey];
-[STUIStatusBarIndicatorQuietModeAnnounceItem secondarySystemImageNameForUpdate:];

@end

@interface STUIStatusBarIndicatorQuietModeItem : STUIStatusBarIndicatorItem {
    /* instance variables */
    @"NSString" _focusName;
    @"STUIStatusBarImageView" _emphasizedImageView;
}

@property (T@"STUIStatusBarImageView",&,N,V_emphasizedImageView) emphasizedImageView;
@property (T@"NSString",&,N,V_focusName) focusName;

/* class methods */
+[STUIStatusBarIndicatorQuietModeItem emphasizedQuietModeIdentifier];

/* instance methods */
-[STUIStatusBarIndicatorQuietModeItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorQuietModeItem viewForIdentifier:];
-[STUIStatusBarIndicatorQuietModeItem setFocusName:];
-[STUIStatusBarIndicatorQuietModeItem emphasizedImageView];
-[STUIStatusBarIndicatorQuietModeItem focusName];
-[STUIStatusBarIndicatorQuietModeItem setEmphasizedImageView:];
-[STUIStatusBarIndicatorQuietModeItem applyUpdate:toDisplayItem:];
-[STUIStatusBarIndicatorQuietModeItem imageViewForIdentifier:];
-[STUIStatusBarIndicatorQuietModeItem _create_emphasizedImageView];
-[STUIStatusBarIndicatorQuietModeItem shouldUpdateIndicatorForIdentifier:];
-[STUIStatusBarIndicatorQuietModeItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorRingerSilenceItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorRingerSilenceItem fontStyle];
-[STUIStatusBarIndicatorRingerSilenceItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorRingerSilenceItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorRotationLockItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorRotationLockItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorRotationLockItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorRotationLockItem imageNameForUpdate:];
-[STUIStatusBarIndicatorRotationLockItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorSatelliteItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorSatelliteItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorSatelliteItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorSatelliteItem imageNameForUpdate:];
-[STUIStatusBarIndicatorSatelliteItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorStudentItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorStudentItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorStudentItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorStudentItem imageNameForUpdate:];
-[STUIStatusBarIndicatorStudentItem indicatorEntryKey];

@end

@interface STUIStatusBarIndicatorTTYItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarIndicatorTTYItem systemImageNameForUpdate:];
-[STUIStatusBarIndicatorTTYItem flipsForRightToLeftLayoutDirection];
-[STUIStatusBarIndicatorTTYItem imageNameForUpdate:];
-[STUIStatusBarIndicatorTTYItem indicatorEntryKey];

@end

@interface STUIStatusBarItem : NSObject <BSDebugDescriptionProviding> {
    /* instance variables */
    B _needsUpdate;
    @"STUIStatusBarIdentifier" _identifier;
    @"NSMutableDictionary" _displayItems;
    @"STUIStatusBar" _statusBar;
}

@property (T@"NSMutableDictionary",&,N,V_displayItems) displayItems;
@property (T@"STUIStatusBar",R,W,V_statusBar) statusBar;
@property (T@"STUIStatusBarIdentifier",R,N,V_identifier) identifier;
@property (T@"NSSet",R,N) dependentEntryKeys;
@property (TB,R,N,V_needsUpdate) needsUpdate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarItem identifier];
+[STUIStatusBarItem createItemForIdentifier:statusBar:];
+[STUIStatusBarItem defaultDisplayIdentifier];
+[STUIStatusBarItem displayItemIdentifierFromIdentifier:string:];
+[STUIStatusBarItem displayItemIdentifierFromString:];
+[STUIStatusBarItem itemClassForIdentifier:];
+[STUIStatusBarItem itemIdentifierForDisplayItemIdentifier:];
+[STUIStatusBarItem itemIdentifierFromString:];

/* instance methods */
-[STUIStatusBarItem setNeedsUpdate];
-[STUIStatusBarItem setDisplayItems:];
-[STUIStatusBarItem displayItems];
-[STUIStatusBarItem viewForIdentifier:];
-[STUIStatusBarItem description];
-[STUIStatusBarItem statusBar];
-[STUIStatusBarItem removalAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarItem debugDescription];
-[STUIStatusBarItem additionAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarItem overriddenStyleAttributesForData:identifier:];
-[STUIStatusBarItem createDisplayItemForIdentifier:];
-[STUIStatusBarItem applyUpdate:toDisplayItem:];
-[STUIStatusBarItem succinctDescriptionBuilder];
-[STUIStatusBarItem descriptionWithMultilinePrefix:];
-[STUIStatusBarItem descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarItem initWithIdentifier:statusBar:];
-[STUIStatusBarItem prepareAnimation:forDisplayItem:];
-[STUIStatusBarItem applyStyleAttributes:toDisplayItem:];
-[STUIStatusBarItem needsUpdate];
-[STUIStatusBarItem identifier];
-[STUIStatusBarItem dependentEntryKeys];
-[STUIStatusBarItem succinctDescription];
-[STUIStatusBarItem _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarItem canEnableDisplayItem:fromData:];
-[STUIStatusBarItem debugDescriptionWithMultilinePrefix:];
-[STUIStatusBarItem _applyUpdate:toDisplayItem:];
-[STUIStatusBarItem displayItemForIdentifier:];
-[STUIStatusBarItem updatedDisplayItemsWithData:];

@end

@interface STUIStatusBarItemUpdate : NSObject <BSDebugDescriptionProviding, NSCopying> {
    /* instance variables */
    B _enablementChanged;
    B _enabled;
    B _dataChanged;
    B _styleAttributesChanged;
    @"STStatusBarData" _data;
    @"STUIStatusBarStyleAttributes" _styleAttributes;
    @"NSDictionary" _placementInfo;
}

@property (TB,N,V_enablementChanged) enablementChanged;
@property (TB,N,V_enabled) enabled;
@property (TB,N,V_dataChanged) dataChanged;
@property (T@"STStatusBarData",&,N,V_data) data;
@property (TB,N,V_styleAttributesChanged) styleAttributesChanged;
@property (T@"STUIStatusBarStyleAttributes",&,N,V_styleAttributes) styleAttributes;
@property (T@"NSDictionary",&,N,V_placementInfo) placementInfo;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarItemUpdate placementInfo];
-[STUIStatusBarItemUpdate data];
-[STUIStatusBarItemUpdate description];
-[STUIStatusBarItemUpdate setStyleAttributes:];
-[STUIStatusBarItemUpdate styleAttributes];
-[STUIStatusBarItemUpdate debugDescription];
-[STUIStatusBarItemUpdate setData:];
-[STUIStatusBarItemUpdate succinctDescriptionBuilder];
-[STUIStatusBarItemUpdate descriptionWithMultilinePrefix:];
-[STUIStatusBarItemUpdate descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarItemUpdate setEnabled:];
-[STUIStatusBarItemUpdate setDataChanged:];
-[STUIStatusBarItemUpdate styleAttributesChanged];
-[STUIStatusBarItemUpdate setPlacementInfo:];
-[STUIStatusBarItemUpdate copyWithZone:];
-[STUIStatusBarItemUpdate enabled];
-[STUIStatusBarItemUpdate setStyleAttributesChanged:];
-[STUIStatusBarItemUpdate succinctDescription];
-[STUIStatusBarItemUpdate _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarItemUpdate dataChanged];
-[STUIStatusBarItemUpdate debugDescriptionWithMultilinePrefix:];
-[STUIStatusBarItemUpdate enablementChanged];
-[STUIStatusBarItemUpdate setEnablementChanged:];

@end

@interface STUIStatusBarLockItem : STUIStatusBarItem <_UIBasicAnimationFactory> {
    /* instance variables */
    B _showsLock;
    @"STUIStatusBarLockView" _lockView;
    @"_UIExpandingGlyphsView" _stringView;
    @"NSTimer" _lockDisappearanceTimer;
    q _unlockFailureCount;
}

@property (T@"STUIStatusBarLockView",&,N,V_lockView) lockView;
@property (T@"_UIExpandingGlyphsView",&,N,V_stringView) stringView;
@property (T@"NSTimer",&,N,V_lockDisappearanceTimer) lockDisappearanceTimer;
@property (TB,N,V_showsLock) showsLock;
@property (Tq,N,V_unlockFailureCount) unlockFailureCount;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarLockItem textDisplayIdentifier];

/* instance methods */
-[STUIStatusBarLockItem _basicAnimationForView:withKeyPath:];
-[STUIStatusBarLockItem viewForIdentifier:];
-[STUIStatusBarLockItem removalAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarLockItem additionAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarLockItem applyUpdate:toDisplayItem:];
-[STUIStatusBarLockItem setUnlockFailureCount:];
-[STUIStatusBarLockItem unlockFailureCount];
-[STUIStatusBarLockItem dependentEntryKeys];
-[STUIStatusBarLockItem canEnableDisplayItem:fromData:];
-[STUIStatusBarLockItem _create_lockView];
-[STUIStatusBarLockItem _create_stringView];
-[STUIStatusBarLockItem lockDisappearanceTimer];
-[STUIStatusBarLockItem lockView];
-[STUIStatusBarLockItem setLockDisappearanceTimer:];
-[STUIStatusBarLockItem setLockView:];
-[STUIStatusBarLockItem setShowsLock:];
-[STUIStatusBarLockItem setStringView:];
-[STUIStatusBarLockItem showsLock];
-[STUIStatusBarLockItem stringView];

@end

@interface STUIStatusBarLockView : UIView <CAAnimationDelegate, STUIStatusBarDisplayable> {
    /* instance variables */
    @"STUIStatusBarImageView" _bodyView;
    @"STUIStatusBarImageView" _shackleView;
    @? _completionBlock;
}

@property (T@"STUIStatusBarImageView",&,N,V_bodyView) bodyView;
@property (T@"STUIStatusBarImageView",&,N,V_shackleView) shackleView;
@property (T@?,C,N,V_completionBlock) completionBlock;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;

/* instance methods */
-[STUIStatusBarLockView prefersBaselineAlignment];
-[STUIStatusBarLockView setCompletionBlock:];
-[STUIStatusBarLockView completionBlock];
-[STUIStatusBarLockView applyStyleAttributes:];
-[STUIStatusBarLockView animationDidStop:finished:];
-[STUIStatusBarLockView intrinsicContentSize];
-[STUIStatusBarLockView initWithFrame:];
-[STUIStatusBarLockView setShackleView:];
-[STUIStatusBarLockView animateUnlockWithCompletionBlock:];
-[STUIStatusBarLockView bodyView];
-[STUIStatusBarLockView jiggleWithCompletionBlock:];
-[STUIStatusBarLockView resetLock];
-[STUIStatusBarLockView setBodyView:];
-[STUIStatusBarLockView shackleView];

@end

@interface STUIStatusBarMultilineStringView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    q _numberOfLines;
    @"UIStackView" _stackView;
}

@property (T@"UIStackView",&,N,V_stackView) stackView;
@property (Tq,N,V_numberOfLines) numberOfLines;
@property (T@"NSArray",R,N) stringViews;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarMultilineStringView stackView];
-[STUIStatusBarMultilineStringView applyStyleAttributes:];
-[STUIStatusBarMultilineStringView setNumberOfLines:];
-[STUIStatusBarMultilineStringView numberOfLines];
-[STUIStatusBarMultilineStringView viewForFirstBaselineLayout];
-[STUIStatusBarMultilineStringView viewForLastBaselineLayout];
-[STUIStatusBarMultilineStringView setStackView:];
-[STUIStatusBarMultilineStringView initWithFrame:];
-[STUIStatusBarMultilineStringView stringViews];

@end

@interface STUIStatusBarNameItem : STUIStatusBarItem {
    /* instance variables */
    @"NSString" _nameEntryKey;
    @"STUIStatusBarStringView" _nameView;
}

@property (T@"NSString",R,N,V_nameEntryKey) nameEntryKey;
@property (T@"STUIStatusBarStringView",&,N,V_nameView) nameView;

/* instance methods */
-[STUIStatusBarNameItem viewForIdentifier:];
-[STUIStatusBarNameItem _create_nameView];
-[STUIStatusBarNameItem applyUpdate:toDisplayItem:];
-[STUIStatusBarNameItem setNameView:];
-[STUIStatusBarNameItem nameView];
-[STUIStatusBarNameItem dependentEntryKeys];
-[STUIStatusBarNameItem nameEntryKey];

@end

@interface STUIStatusBarNavigationItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarStringView" _nameView;
}

@property (T@"STUIStatusBarStringView",&,N,V_nameView) nameView;

/* instance methods */
-[STUIStatusBarNavigationItem viewForIdentifier:];
-[STUIStatusBarNavigationItem _create_nameView];
-[STUIStatusBarNavigationItem createDisplayItemForIdentifier:];
-[STUIStatusBarNavigationItem applyUpdate:toDisplayItem:];
-[STUIStatusBarNavigationItem setNameView:];
-[STUIStatusBarNavigationItem nameView];
-[STUIStatusBarNavigationItem dependentEntryKeys];

@end

@interface STUIStatusBarPersistentAnimationView : UIView {
    /* instance variables */
    @"NSHashTable" _animations;
}

@property (T@"NSHashTable",&,N,V_animations) animations;
@property (T@"NSArray",C,N) persistentAnimations;

/* instance methods */
-[STUIStatusBarPersistentAnimationView animations];
-[STUIStatusBarPersistentAnimationView actionForLayer:forKey:];
-[STUIStatusBarPersistentAnimationView setAnimations:];
-[STUIStatusBarPersistentAnimationView persistentAnimations];
-[STUIStatusBarPersistentAnimationView setPersistentAnimations:];

@end

@interface STUIStatusBarPersonNameItem : STUIStatusBarNameItem

/* instance methods */
-[STUIStatusBarPersonNameItem nameEntryKey];

@end

@interface STUIStatusBarPillBackgroundActivityItem : STUIStatusBarBackgroundActivityItem {
    /* instance variables */
    @"STUIStatusBarPillView" _combinedView;
    @"STUIStatusBarDisplayableContainerView" _iconsView;
    {CGSize="width"d"height"d} _pillSize;
}

@property (T@"STUIStatusBarPillView",&,N,V_combinedView) combinedView;
@property (T@"STUIStatusBarDisplayableContainerView",&,N,V_iconsView) iconsView;
@property (T{CGSize=dd},N,V_pillSize) pillSize;

/* class methods */
+[STUIStatusBarPillBackgroundActivityItem _identifierContainsItemImage:];
+[STUIStatusBarPillBackgroundActivityItem pillCombinedDisplayIdentifier];
+[STUIStatusBarPillBackgroundActivityItem _identifierContainsSecondaryItemImage:];
+[STUIStatusBarPillBackgroundActivityItem shouldKeepIconVisibleForActivityWithIdentifier:];

/* instance methods */
-[STUIStatusBarPillBackgroundActivityItem combinedView];
-[STUIStatusBarPillBackgroundActivityItem viewForIdentifier:];
-[STUIStatusBarPillBackgroundActivityItem _create_combinedView];
-[STUIStatusBarPillBackgroundActivityItem setPillSize:];
-[STUIStatusBarPillBackgroundActivityItem _backgroundActivityViewForIdentifier:];
-[STUIStatusBarPillBackgroundActivityItem pillSize];
-[STUIStatusBarPillBackgroundActivityItem createDisplayItemForIdentifier:];
-[STUIStatusBarPillBackgroundActivityItem applyUpdate:toDisplayItem:];
-[STUIStatusBarPillBackgroundActivityItem setCombinedView:];
-[STUIStatusBarPillBackgroundActivityItem _create_iconsView];
-[STUIStatusBarPillBackgroundActivityItem shouldUpdateIndicatorForIdentifier:];
-[STUIStatusBarPillBackgroundActivityItem iconsView];
-[STUIStatusBarPillBackgroundActivityItem setIconsView:];
-[STUIStatusBarPillBackgroundActivityItem _shouldBounceWhenTransitioningActivityWithIdentifier:toActivityWithIdentifier:];

@end

@interface STUIStatusBarPillView : STUIStatusBarRoundedCornerView <STUIStatusBarDisplayable, STUIStatusBarPersistentAnimation> {
    /* instance variables */
    B _pulsing;
    @"UIVisualEffect" _visualEffect;
    @"UIColor" _pillColor;
    @"UIView" _subviewForBaselineAlignment;
    @"CALayer" _pulseLayer;
    @"UIVisualEffectView" _visualEffectView;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _alignmentRectInsets;
}

@property (T@"CALayer",&,N,V_pulseLayer) pulseLayer;
@property (T@"UIVisualEffectView",&,N,V_visualEffectView) visualEffectView;
@property (T{UIEdgeInsets=dddd},N,V_alignmentRectInsets) alignmentRectInsets;
@property (TB,N,V_pulsing) pulsing;
@property (T@"UIVisualEffect",&,N,V_visualEffect) visualEffect;
@property (T@"UIColor",&,N,V_pillColor) pillColor;
@property (T@"UIView",W,N,V_subviewForBaselineAlignment) subviewForBaselineAlignment;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarPillView pillColor];
-[STUIStatusBarPillView didUpdateFocusInContext:withAnimationCoordinator:];
-[STUIStatusBarPillView setPillColor:];
-[STUIStatusBarPillView setVisualEffect:];
-[STUIStatusBarPillView visualEffect];
-[STUIStatusBarPillView canBecomeFocused];
-[STUIStatusBarPillView _updateBackgroundColor];
-[STUIStatusBarPillView isUserInteractionEnabled];
-[STUIStatusBarPillView setAlignmentRectInsets:];
-[STUIStatusBarPillView pulsing];
-[STUIStatusBarPillView alignmentRectInsets];
-[STUIStatusBarPillView applyStyleAttributes:];
-[STUIStatusBarPillView subviewForBaselineAlignment];
-[STUIStatusBarPillView setPulsing:];
-[STUIStatusBarPillView visualEffectView];
-[STUIStatusBarPillView setVisualEffectView:];
-[STUIStatusBarPillView resumePersistentAnimation];
-[STUIStatusBarPillView viewForLastBaselineLayout];
-[STUIStatusBarPillView setPulseLayer:];
-[STUIStatusBarPillView layoutSubviews];
-[STUIStatusBarPillView setSubviewForBaselineAlignment:];
-[STUIStatusBarPillView pulseLayer];
-[STUIStatusBarPillView initWithFrame:];

@end

@interface STUIStatusBarRadarItem : STUIStatusBarIndicatorItem {
    /* instance variables */
    @"STUIStatusBarRadarView" _radarItemView;
}

@property (T@"STUIStatusBarRadarView",&,N,V_radarItemView) radarItemView;

/* instance methods */
-[STUIStatusBarRadarItem viewForIdentifier:];
-[STUIStatusBarRadarItem imageForUpdate:];
-[STUIStatusBarRadarItem imageView];
-[STUIStatusBarRadarItem indicatorEntryKey];
-[STUIStatusBarRadarItem _create_radarItemView];
-[STUIStatusBarRadarItem radarItemView];
-[STUIStatusBarRadarItem setRadarItemView:];

@end

@interface STUIStatusBarRadarView : STUIStatusBarImageView

/* instance methods */
-[STUIStatusBarRadarView didUpdateFocusInContext:withAnimationCoordinator:];
-[STUIStatusBarRadarView canBecomeFocused];
-[STUIStatusBarRadarView isUserInteractionEnabled];
-[STUIStatusBarRadarView applyStyleAttributes:];
-[STUIStatusBarRadarView intrinsicContentSize];
-[STUIStatusBarRadarView _updateTintColor];
-[STUIStatusBarRadarView initWithFrame:];

@end

@interface STUIStatusBarRegion : NSObject <BSDebugDescriptionProviding, STUIStatusBarActionable> {
    /* instance variables */
    B _offsetable;
    B _needsReLayout;
    B _disableItemFrameBasedOverflow;
    @"STUIStatusBarAction" _action;
    @"STUIStatusBarAction" _hoverAction;
    @"NSString" _identifier;
    @"STUIStatusBar" _statusBar;
    @"<STUIStatusBarRegionLayout>" _layout;
    @"NSSet" _dependentRegionIdentifiers;
    @"STUIStatusBarRegion" _enabilityRegion;
    d _alpha;
    q _style;
    q _automaticStyle;
    q _overriddenStyle;
    @"STUIStatusBarStyleAttributes" _overriddenStyleAttributes;
    @"UIView" _contentView;
    @"UIView" _backgroundView;
    @"UIView" _highlightView;
    @"NSOrderedSet" _displayItems;
    @"NSMutableIndexSet" _disablingTokens;
    @"UILayoutGuide" _layoutGuide;
    @"NSLayoutConstraint" _centerXConstraint;
    @"NSLayoutConstraint" _centerYConstraint;
    @"UIView" _containerView;
    @"UIView" _frozenView;
    {UIOffset="horizontal"d"vertical"d} _offset;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _actionInsets;
    {NSDirectionalEdgeInsets="top"d"leading"d"bottom"d"trailing"d} _extendedHoverInsets;
}

@property (T@"NSMutableIndexSet",&,N,V_disablingTokens) disablingTokens;
@property (T@"UILayoutGuide",&,N,V_layoutGuide) layoutGuide;
@property (T@"NSLayoutConstraint",&,N,V_centerXConstraint) centerXConstraint;
@property (T@"NSLayoutConstraint",&,N,V_centerYConstraint) centerYConstraint;
@property (T@"UIView",R,N,V_containerView) containerView;
@property (T@"UIView",&,N,V_frozenView) frozenView;
@property (T@"NSArray",R,N) enabledDisplayItems;
@property (T@"NSArray",R,N) currentEnabledDisplayItems;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"STUIStatusBar",W,N,V_statusBar) statusBar;
@property (T@"<UILayoutItem>",R,N) layoutItem;
@property (T@"<UILayoutItem>",R,N) containerItem;
@property (T@"<STUIStatusBarRegionLayout>",&,N,V_layout) layout;
@property (T@"NSSet",&,N,V_dependentRegionIdentifiers) dependentRegionIdentifiers;
@property (TB,R,N,GisEnabled) enabled;
@property (T@"STUIStatusBarRegion",W,N,V_enabilityRegion) enabilityRegion;
@property (TB,N,V_offsetable) offsetable;
@property (T{UIOffset=dd},N,V_offset) offset;
@property (TB,N,GisFrozen) frozen;
@property (Td,N,V_alpha) alpha;
@property (Tq,R,N) effectiveStyle;
@property (Tq,N,V_style) style;
@property (Tq,N,V_automaticStyle) automaticStyle;
@property (Tq,N,V_overriddenStyle) overriddenStyle;
@property (T@"STUIStatusBarStyleAttributes",&,N,V_overriddenStyleAttributes) overriddenStyleAttributes;
@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"UIView",&,N,V_highlightView) highlightView;
@property (T@"NSOrderedSet",&,N,V_displayItems) displayItems;
@property (T@"STUIStatusBarDisplayItem",R,N) overflowedDisplayItem;
@property (T@"NSDictionary",R,C,N) displayItemAbsoluteFrames;
@property (T@"NSDictionary",R,C,N) displayItemAbsolutePresentationFrames;
@property (TB,N,V_needsReLayout) needsReLayout;
@property (TB,N,V_disableItemFrameBasedOverflow) disableItemFrameBasedOverflow;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"STUIStatusBarAction",&,N,V_action) action;
@property (T@"STUIStatusBarAction",&,N,V_hoverAction) hoverAction;
@property (T@"UIView",R,N) hoverView;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) absoluteHoverFrame;
@property (TB,R,N) hoverHighlightsAsRegion;
@property (T{NSDirectionalEdgeInsets=dddd},N,V_extendedHoverInsets) extendedHoverInsets;
@property (T{UIEdgeInsets=dddd},N,V_actionInsets) actionInsets;

/* instance methods */
-[STUIStatusBarRegion setExtendedHoverInsets:];
-[STUIStatusBarRegion setLayoutGuide:];
-[STUIStatusBarRegion effectiveStyle];
-[STUIStatusBarRegion setDisplayItems:];
-[STUIStatusBarRegion setActionInsets:];
-[STUIStatusBarRegion setOffset:];
-[STUIStatusBarRegion hoverHighlightsAsRegion];
-[STUIStatusBarRegion overriddenStyleAttributes];
-[STUIStatusBarRegion setHoverAction:];
-[STUIStatusBarRegion setOverriddenStyleAttributes:];
-[STUIStatusBarRegion hoverAction];
-[STUIStatusBarRegion absoluteHoverFrame];
-[STUIStatusBarRegion displayItems];
-[STUIStatusBarRegion _overriddenStyleAttributesChanged];
-[STUIStatusBarRegion centerYConstraint];
-[STUIStatusBarRegion actionInsets];
-[STUIStatusBarRegion disableWithToken:];
-[STUIStatusBarRegion alpha];
-[STUIStatusBarRegion currentEnabledDisplayItems];
-[STUIStatusBarRegion description];
-[STUIStatusBarRegion setAction:];
-[STUIStatusBarRegion setLayout:];
-[STUIStatusBarRegion setStatusBar:];
-[STUIStatusBarRegion layoutGuide];
-[STUIStatusBarRegion disablingTokens];
-[STUIStatusBarRegion statusBar];
-[STUIStatusBarRegion setDisablingTokens:];
-[STUIStatusBarRegion setBackgroundView:];
-[STUIStatusBarRegion setHighlightView:];
-[STUIStatusBarRegion containerItem];
-[STUIStatusBarRegion layoutItem];
-[STUIStatusBarRegion extendedHoverInsets];
-[STUIStatusBarRegion enableWithToken:];
-[STUIStatusBarRegion setDependentRegionIdentifiers:];
-[STUIStatusBarRegion setNeedsReLayout:];
-[STUIStatusBarRegion highlightView];
-[STUIStatusBarRegion debugDescription];
-[STUIStatusBarRegion hoverView];
-[STUIStatusBarRegion offsetable];
-[STUIStatusBarRegion layout];
-[STUIStatusBarRegion succinctDescriptionBuilder];
-[STUIStatusBarRegion isEnabled];
-[STUIStatusBarRegion disableItemFrameBasedOverflow];
-[STUIStatusBarRegion displayItemAbsoluteFrames];
-[STUIStatusBarRegion containerView];
-[STUIStatusBarRegion enabilityRegion];
-[STUIStatusBarRegion enabledDisplayItems];
-[STUIStatusBarRegion setIdentifier:];
-[STUIStatusBarRegion descriptionWithMultilinePrefix:];
-[STUIStatusBarRegion setCenterXConstraint:];
-[STUIStatusBarRegion automaticStyle];
-[STUIStatusBarRegion descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarRegion setFrozenView:];
-[STUIStatusBarRegion contentView];
-[STUIStatusBarRegion offset];
-[STUIStatusBarRegion style];
-[STUIStatusBarRegion initWithIdentifier:];
-[STUIStatusBarRegion dependentRegionIdentifiers];
-[STUIStatusBarRegion setStyle:];
-[STUIStatusBarRegion frozenView];
-[STUIStatusBarRegion setContentView:];
-[STUIStatusBarRegion needsReLayout];
-[STUIStatusBarRegion setDisableItemFrameBasedOverflow:];
-[STUIStatusBarRegion setEnabilityRegion:];
-[STUIStatusBarRegion setOffsetable:];
-[STUIStatusBarRegion isFrozen];
-[STUIStatusBarRegion setAlpha:];
-[STUIStatusBarRegion centerXConstraint];
-[STUIStatusBarRegion identifier];
-[STUIStatusBarRegion action];
-[STUIStatusBarRegion succinctDescription];
-[STUIStatusBarRegion _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarRegion overflowedDisplayItem];
-[STUIStatusBarRegion setFrozen:];
-[STUIStatusBarRegion overriddenStyle];
-[STUIStatusBarRegion _addSubview:atBack:];
-[STUIStatusBarRegion setCenterYConstraint:];
-[STUIStatusBarRegion backgroundView];
-[STUIStatusBarRegion debugDescriptionWithMultilinePrefix:];
-[STUIStatusBarRegion setOverriddenStyle:];
-[STUIStatusBarRegion setAutomaticStyle:];
-[STUIStatusBarRegion displayItemForHUDAtLocation:];
-[STUIStatusBarRegion displayItemAbsolutePresentationFrames];

@end

@interface STUIStatusBarRegionAxesLayout : NSObject <STUIStatusBarRegionLayout> {
    /* instance variables */
    @"STUIStatusBarRegion" _region;
    @"NSArray" _displayItems;
    @"<STUIStatusBarRegionAxisLayout>" _horizontalLayout;
    @"<STUIStatusBarRegionAxisLayout>" _verticalLayout;
    @"NSArray" _horizontalConstraints;
    @"NSArray" _verticalConstraints;
    @"NSArray" _layoutGuides;
}

@property (T@"NSArray",C,N,V_horizontalConstraints) horizontalConstraints;
@property (T@"NSArray",C,N,V_verticalConstraints) verticalConstraints;
@property (T@"NSArray",C,N,V_layoutGuides) layoutGuides;
@property (T@"<STUIStatusBarRegionAxisLayout>",&,N,V_horizontalLayout) horizontalLayout;
@property (T@"<STUIStatusBarRegionAxisLayout>",&,N,V_verticalLayout) verticalLayout;
@property (T@"STUIStatusBarRegion",W,N,V_region) region;
@property (T@"NSArray",C,N,V_displayItems) displayItems;
@property (TB,R,N) fitsAllItems;
@property (TB,R,N) canOverflowItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarRegionAxesLayout setDisplayItems:];
-[STUIStatusBarRegionAxesLayout canOverflowItems];
-[STUIStatusBarRegionAxesLayout displayItems];
-[STUIStatusBarRegionAxesLayout setRegion:];
-[STUIStatusBarRegionAxesLayout fitsAllItems];
-[STUIStatusBarRegionAxesLayout setVerticalConstraints:];
-[STUIStatusBarRegionAxesLayout _updateConstraints];
-[STUIStatusBarRegionAxesLayout setLayoutGuides:];
-[STUIStatusBarRegionAxesLayout setHorizontalConstraints:];
-[STUIStatusBarRegionAxesLayout verticalConstraints];
-[STUIStatusBarRegionAxesLayout region];
-[STUIStatusBarRegionAxesLayout mayFitDisplayItems:inContainerItem:];
-[STUIStatusBarRegionAxesLayout setHorizontalLayout:];
-[STUIStatusBarRegionAxesLayout setVerticalLayout:];
-[STUIStatusBarRegionAxesLayout invalidate];
-[STUIStatusBarRegionAxesLayout horizontalLayout];
-[STUIStatusBarRegionAxesLayout horizontalConstraints];
-[STUIStatusBarRegionAxesLayout layoutGuides];
-[STUIStatusBarRegionAxesLayout verticalLayout];

@end

@interface STUIStatusBarRegionAxisAligningLayout : NSObject <STUIStatusBarRegionAxisLayout> {
    /* instance variables */
    q _alignment;
}

@property (Tq,N,V_alignment) alignment;
@property (TB,R,N) canOverflowItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarRegionAxisAligningLayout aligningLayoutWithAlignment:];

/* instance methods */
-[STUIStatusBarRegionAxisAligningLayout canOverflowItems];
-[STUIStatusBarRegionAxisAligningLayout setAlignment:];
-[STUIStatusBarRegionAxisAligningLayout alignment];
-[STUIStatusBarRegionAxisAligningLayout constraintsForDisplayItems:layoutGuides:inContainerItem:axis:];

@end

@interface STUIStatusBarRegionAxisCenteringLayout : NSObject <STUIStatusBarRegionAxisLayout> {
    /* instance variables */
    d _interspace;
    d _margin;
    q _maxNumberOfItems;
}

@property (Td,N,V_interspace) interspace;
@property (Td,N,V_margin) margin;
@property (Tq,N,V_maxNumberOfItems) maxNumberOfItems;
@property (TB,R,N) canOverflowItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarRegionAxisCenteringLayout canOverflowItems];
-[STUIStatusBarRegionAxisCenteringLayout interspace];
-[STUIStatusBarRegionAxisCenteringLayout maxNumberOfItems];
-[STUIStatusBarRegionAxisCenteringLayout setInterspace:];
-[STUIStatusBarRegionAxisCenteringLayout constraintsForDisplayItems:layoutGuides:inContainerItem:axis:];
-[STUIStatusBarRegionAxisCenteringLayout setMargin:];
-[STUIStatusBarRegionAxisCenteringLayout setMaxNumberOfItems:];
-[STUIStatusBarRegionAxisCenteringLayout margin];
-[STUIStatusBarRegionAxisCenteringLayout init];
-[STUIStatusBarRegionAxisCenteringLayout mayFitDisplayItems:inContainerItem:axis:];

@end

@interface STUIStatusBarRegionAxisFillingLayout : NSObject <STUIStatusBarRegionAxisLayout>

@property (TB,R,N) canOverflowItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarRegionAxisFillingLayout fillingLayout];

/* instance methods */
-[STUIStatusBarRegionAxisFillingLayout canOverflowItems];
-[STUIStatusBarRegionAxisFillingLayout constraintsForDisplayItems:layoutGuides:inContainerItem:axis:];

@end

@interface STUIStatusBarRegionAxisSquishyLayout : NSObject <STUIStatusBarRegionAxisLayout> {
    /* instance variables */
    B _compressItems;
    q _alignment;
    d _interspace;
    q _maxNumberOfItems;
    q _maxNumberOfVisibleItems;
    @"NSSet" _dynamicallyHiddenIdentifiers;
    d _itemDynamicScale;
    d _minItemDynamicScale;
    d _minInterspaceDynamicScale;
    @"<STUIStatusBarRegionAxisSquishyLayoutDynamicHidingDelegate>" _dynamicHidingDelegate;
}

@property (Tq,N,V_alignment) alignment;
@property (TB,N,V_compressItems) compressItems;
@property (Td,N,V_interspace) interspace;
@property (Tq,N,V_maxNumberOfItems) maxNumberOfItems;
@property (Tq,N,V_maxNumberOfVisibleItems) maxNumberOfVisibleItems;
@property (T@"NSSet",&,N,V_dynamicallyHiddenIdentifiers) dynamicallyHiddenIdentifiers;
@property (Td,N,V_itemDynamicScale) itemDynamicScale;
@property (Td,N,V_minItemDynamicScale) minItemDynamicScale;
@property (Td,N,V_minInterspaceDynamicScale) minInterspaceDynamicScale;
@property (T@"<STUIStatusBarRegionAxisSquishyLayoutDynamicHidingDelegate>",W,N,V_dynamicHidingDelegate) dynamicHidingDelegate;
@property (TB,R,N) canOverflowItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarRegionAxisSquishyLayout canOverflowItems];
-[STUIStatusBarRegionAxisSquishyLayout interspace];
-[STUIStatusBarRegionAxisSquishyLayout setAlignment:];
-[STUIStatusBarRegionAxisSquishyLayout maxNumberOfItems];
-[STUIStatusBarRegionAxisSquishyLayout alignment];
-[STUIStatusBarRegionAxisSquishyLayout setInterspace:];
-[STUIStatusBarRegionAxisSquishyLayout constraintsForDisplayItems:layoutGuides:inContainerItem:axis:];
-[STUIStatusBarRegionAxisSquishyLayout setMaxNumberOfItems:];
-[STUIStatusBarRegionAxisSquishyLayout init];
-[STUIStatusBarRegionAxisSquishyLayout mayFitDisplayItems:inContainerItem:axis:];
-[STUIStatusBarRegionAxisSquishyLayout compressItems];
-[STUIStatusBarRegionAxisSquishyLayout dynamicHidingDelegate];
-[STUIStatusBarRegionAxisSquishyLayout itemDynamicScale];
-[STUIStatusBarRegionAxisSquishyLayout maxNumberOfVisibleItems];
-[STUIStatusBarRegionAxisSquishyLayout minInterspaceDynamicScale];
-[STUIStatusBarRegionAxisSquishyLayout minItemDynamicScale];
-[STUIStatusBarRegionAxisSquishyLayout setCompressItems:];
-[STUIStatusBarRegionAxisSquishyLayout setDynamicHidingDelegate:];
-[STUIStatusBarRegionAxisSquishyLayout setItemDynamicScale:];
-[STUIStatusBarRegionAxisSquishyLayout setMaxNumberOfVisibleItems:];
-[STUIStatusBarRegionAxisSquishyLayout setMinInterspaceDynamicScale:];
-[STUIStatusBarRegionAxisSquishyLayout setMinItemDynamicScale:];
-[STUIStatusBarRegionAxisSquishyLayout dynamicallyHiddenIdentifiers];
-[STUIStatusBarRegionAxisSquishyLayout setDynamicallyHiddenIdentifiers:];

@end

@interface STUIStatusBarRegionAxisStackingLayout : NSObject <STUIStatusBarRegionAxisLayout> {
    /* instance variables */
    B _hugging;
    q _alignment;
    d _interspace;
}

@property (Tq,N,V_alignment) alignment;
@property (Td,N,V_interspace) interspace;
@property (TB,N,V_hugging) hugging;
@property (TB,R,N) canOverflowItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarRegionAxisStackingLayout canOverflowItems];
-[STUIStatusBarRegionAxisStackingLayout interspace];
-[STUIStatusBarRegionAxisStackingLayout setAlignment:];
-[STUIStatusBarRegionAxisStackingLayout alignment];
-[STUIStatusBarRegionAxisStackingLayout setInterspace:];
-[STUIStatusBarRegionAxisStackingLayout constraintsForDisplayItems:layoutGuides:inContainerItem:axis:];
-[STUIStatusBarRegionAxisStackingLayout setHugging:];
-[STUIStatusBarRegionAxisStackingLayout hugging];

@end

@interface STUIStatusBarRoundedCornerView : STUIStatusBarPersistentAnimationView {
    /* instance variables */
    d _cornerRadius;
}

@property (Td,N,V_cornerRadius) cornerRadius;

/* instance methods */
-[STUIStatusBarRoundedCornerView setCornerRadius:];
-[STUIStatusBarRoundedCornerView cornerRadius];
-[STUIStatusBarRoundedCornerView layoutSubviews];
-[STUIStatusBarRoundedCornerView initWithFrame:];

@end

@interface STUIStatusBarSecondaryCellularCondensedItem : STUIStatusBarCellularCondensedItem

/* instance methods */
-[STUIStatusBarSecondaryCellularCondensedItem cellularDataEntryKey];

@end

@interface STUIStatusBarSecondaryCellularExpandedItem : STUIStatusBarCellularExpandedItem

/* instance methods */
-[STUIStatusBarSecondaryCellularExpandedItem cellularDataEntryKey];

@end

@interface STUIStatusBarSensorActivityItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarSensorActivityView" _sensorActivityIndicator;
}

@property (T@"STUIStatusBarSensorActivityView",&,N,V_sensorActivityIndicator) sensorActivityIndicator;

/* instance methods */
-[STUIStatusBarSensorActivityItem viewForIdentifier:];
-[STUIStatusBarSensorActivityItem setSensorActivityIndicator:];
-[STUIStatusBarSensorActivityItem applyUpdate:toDisplayItem:];
-[STUIStatusBarSensorActivityItem sensorActivityIndicator];
-[STUIStatusBarSensorActivityItem dependentEntryKeys];
-[STUIStatusBarSensorActivityItem _create_sensorActivityIndicator];

@end

@interface STUIStatusBarSensorActivityView : UIView <STUIStatusBarDisplayable> {
    /* instance variables */
    q _iconSize;
    @"_UIPortalView" _portalView;
    @"UIView" _sensorActivityView;
}

@property (Tq,N,V_iconSize) iconSize;
@property (T@"_UIPortalView",&,N,V_portalView) portalView;
@property (T@"UIView",&,N,V_sensorActivityView) sensorActivityView;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarSensorActivityView setIconSize:];
-[STUIStatusBarSensorActivityView applyStyleAttributes:];
-[STUIStatusBarSensorActivityView intrinsicContentSize];
-[STUIStatusBarSensorActivityView layoutSubviews];
-[STUIStatusBarSensorActivityView iconSize];
-[STUIStatusBarSensorActivityView configurePortalViewIfNeededForTargetScreen:];
-[STUIStatusBarSensorActivityView configureSensorViewWithoutPortalIfNeededForTargetScreen:];
-[STUIStatusBarSensorActivityView portalView];
-[STUIStatusBarSensorActivityView sensorActivityView];
-[STUIStatusBarSensorActivityView setPortalView:];
-[STUIStatusBarSensorActivityView setSensorActivityView:];

@end

@interface STUIStatusBarSettings : PTSettings {
    /* instance variables */
    B _alwaysAutomaticStyle;
    q _forcedMode;
    @"STUIVisualProviderSettings" _visualProviderSettings;
    @"STUIItemSettings" _itemSettings;
}

@property (TB,N,V_alwaysAutomaticStyle) alwaysAutomaticStyle;
@property (Tq,N,V_forcedMode) forcedMode;
@property (T@"STUIVisualProviderSettings",&,N,V_visualProviderSettings) visualProviderSettings;
@property (T@"STUIItemSettings",&,N,V_itemSettings) itemSettings;

/* class methods */
+[STUIStatusBarSettings settingsControllerModule];

/* instance methods */
-[STUIStatusBarSettings setDefaultValues];
-[STUIStatusBarSettings alwaysAutomaticStyle];
-[STUIStatusBarSettings forcedMode];
-[STUIStatusBarSettings itemSettings];
-[STUIStatusBarSettings setAlwaysAutomaticStyle:];
-[STUIStatusBarSettings setForcedMode:];
-[STUIStatusBarSettings setItemSettings:];
-[STUIStatusBarSettings setVisualProviderSettings:];
-[STUIStatusBarSettings visualProviderSettings];

@end

@interface STUIStatusBarSettingsDomain : PTDomain

/* class methods */
+[STUIStatusBarSettingsDomain rootSettings];
+[STUIStatusBarSettingsDomain domainName];
+[STUIStatusBarSettingsDomain rootSettingsClass];
+[STUIStatusBarSettingsDomain domainGroupName];

@end

@interface STUIStatusBarSignalView : STUIStatusBarPersistentAnimationView <STUIStatusBarDisplayable> {
    /* instance variables */
    B _smallSize;
    B _rounded;
    q _numberOfBars;
    q _numberOfActiveBars;
    q _signalMode;
    @"UIColor" _inactiveColor;
    @"UIColor" _activeColor;
    q _iconSize;
}

@property (TB,N,V_smallSize) smallSize;
@property (TB,N,V_rounded) rounded;
@property (Tq,N,V_iconSize) iconSize;
@property (Tq,N,V_numberOfBars) numberOfBars;
@property (Tq,N,V_numberOfActiveBars) numberOfActiveBars;
@property (Tq,N,V_signalMode) signalMode;
@property (T@"UIColor",C,N,V_inactiveColor) inactiveColor;
@property (T@"UIColor",C,N,V_activeColor) activeColor;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarSignalView _intrinsicContentSizeForNumberOfBars:iconSize:];

/* instance methods */
-[STUIStatusBarSignalView inactiveColor];
-[STUIStatusBarSignalView setInactiveColor:];
-[STUIStatusBarSignalView setRounded:];
-[STUIStatusBarSignalView setNumberOfBars:];
-[STUIStatusBarSignalView rounded];
-[STUIStatusBarSignalView signalMode];
-[STUIStatusBarSignalView setIconSize:];
-[STUIStatusBarSignalView smallSize];
-[STUIStatusBarSignalView numberOfBars];
-[STUIStatusBarSignalView applyStyleAttributes:];
-[STUIStatusBarSignalView numberOfActiveBars];
-[STUIStatusBarSignalView _iconSizeDidChange];
-[STUIStatusBarSignalView _colorsDidChange];
-[STUIStatusBarSignalView setNumberOfActiveBars:];
-[STUIStatusBarSignalView _updateFromMode:];
-[STUIStatusBarSignalView setActiveColor:];
-[STUIStatusBarSignalView setSmallSize:];
-[STUIStatusBarSignalView _updateBars];
-[STUIStatusBarSignalView _updateActiveBars];
-[STUIStatusBarSignalView setSignalMode:];
-[STUIStatusBarSignalView activeColor];
-[STUIStatusBarSignalView iconSize];

@end

@interface STUIStatusBarSignalViewCacheKey : NSObject <NSCopying> {
    /* instance variables */
    # _classType;
    {CGSize="width"d"height"d} _size;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _rect;
    d _radius;
    d _lineWidth;
    {CGSize="width"d"height"d} _secondarySize;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _secondaryRect;
    B _alternate;
    d _scale;
}

/* instance methods */
-[STUIStatusBarSignalViewCacheKey initWithClass:size:rect:radius:lineWidth:alternate:scale:];
-[STUIStatusBarSignalViewCacheKey description];
-[STUIStatusBarSignalViewCacheKey succinctDescriptionBuilder];
-[STUIStatusBarSignalViewCacheKey descriptionWithMultilinePrefix:];
-[STUIStatusBarSignalViewCacheKey descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarSignalViewCacheKey hash];
-[STUIStatusBarSignalViewCacheKey isEqual:];
-[STUIStatusBarSignalViewCacheKey copyWithZone:];
-[STUIStatusBarSignalViewCacheKey initWithClass:size:rect:radius:lineWidth:secondarySize:secondaryRect:alternate:scale:];
-[STUIStatusBarSignalViewCacheKey succinctDescription];
-[STUIStatusBarSignalViewCacheKey _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarSignalViewCacheKey debugDescriptionWithMultilinePrefix:];

@end

@interface STUIStatusBarSpacerDisplayItem : STUIStatusBarDisplayItem {
    /* instance variables */
    @"UILayoutGuide" _layoutGuide;
    @"NSArray" _constraints;
    {CGSize="width"d"height"d} _size;
}

@property (T@"UILayoutGuide",&,N,V_layoutGuide) layoutGuide;
@property (T@"NSArray",&,N,V_constraints) constraints;
@property (T{CGSize=dd},N,V_size) size;

/* instance methods */
-[STUIStatusBarSpacerDisplayItem initWithIdentifier:item:];
-[STUIStatusBarSpacerDisplayItem setLayoutGuide:];
-[STUIStatusBarSpacerDisplayItem setContainerView:];
-[STUIStatusBarSpacerDisplayItem layoutGuide];
-[STUIStatusBarSpacerDisplayItem applyUpdate:];
-[STUIStatusBarSpacerDisplayItem size];
-[STUIStatusBarSpacerDisplayItem constraints];
-[STUIStatusBarSpacerDisplayItem setConstraints:];
-[STUIStatusBarSpacerDisplayItem setSize:];
-[STUIStatusBarSpacerDisplayItem _applyConstraintsIfNeeded];

@end

@interface STUIStatusBarSpacerItem : STUIStatusBarItem

/* class methods */
+[STUIStatusBarSpacerItem randomDisplayIdentifier];

/* instance methods */
-[STUIStatusBarSpacerItem createDisplayItemForIdentifier:];
-[STUIStatusBarSpacerItem applyUpdate:toDisplayItem:];
-[STUIStatusBarSpacerItem canEnableDisplayItem:fromData:];

@end

@interface STUIStatusBarStaticBatteryView : _UIStaticBatteryView <STUIStatusBarDisplayable>

@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarStaticBatteryView _insideCornerRadiusForIconSize:];
+[STUIStatusBarStaticBatteryView _lineWidthAndInterspaceForIconSize:];
+[STUIStatusBarStaticBatteryView _pinSizeForIconSize:];
+[STUIStatusBarStaticBatteryView _outsideCornerRadiusForIconSize:];
+[STUIStatusBarStaticBatteryView _batterySizeForIconSize:];

/* instance methods */
-[STUIStatusBarStaticBatteryView _percentageFontCondensedWhenChargingForIconSize:];
-[STUIStatusBarStaticBatteryView _percentageFontSizeForIconSize:];
-[STUIStatusBarStaticBatteryView _percentTextVerticalAdjustmentForIconSize:];
-[STUIStatusBarStaticBatteryView hasValidIconSize];
-[STUIStatusBarStaticBatteryView _batteryBoltScaleFactorMultiplier];
-[STUIStatusBarStaticBatteryView _percentageBatteryBoltScaleFactorMultiplier];
-[STUIStatusBarStaticBatteryView applyStyleAttributes:];
-[STUIStatusBarStaticBatteryView _percentTextXAdjustmentWhenFullForIconSize:];

@end

@interface STUIStatusBarStringView : UILabel <STUIStatusBarDisplayable> {
    /* instance variables */
    B _showsAlternateText;
    q _fontStyle;
    @"NSString" _alternateText;
    @"NSString" _originalText;
    @"NSTimer" _alternateTextTimer;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _alignmentRectInsets;
}

@property (TB,N,V_showsAlternateText) showsAlternateText;
@property (T@"NSString",C,N,V_originalText) originalText;
@property (T@"NSTimer",R,N,V_alternateTextTimer) alternateTextTimer;
@property (Tq,N,V_fontStyle) fontStyle;
@property (T{UIEdgeInsets=dddd},N,V_alignmentRectInsets) alignmentRectInsets;
@property (T@"NSString",C,N,V_alternateText) alternateText;
@property (TB,N,GisEncapsulated) encapsulated;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarStringView prefersBaselineAlignment];
-[STUIStatusBarStringView setFontStyle:];
-[STUIStatusBarStringView accessibilityHUDRepresentation];
-[STUIStatusBarStringView _updateAlternateTextTimer];
-[STUIStatusBarStringView fontStyle];
-[STUIStatusBarStringView setAlignmentRectInsets:];
-[STUIStatusBarStringView setText:];
-[STUIStatusBarStringView alignmentRectInsets];
-[STUIStatusBarStringView applyStyleAttributes:];
-[STUIStatusBarStringView didMoveToWindow];
-[STUIStatusBarStringView setOriginalText:];
-[STUIStatusBarStringView showsAlternateText];
-[STUIStatusBarStringView wantsCrossfade];
-[STUIStatusBarStringView originalText];
-[STUIStatusBarStringView setShowsAlternateText:];
-[STUIStatusBarStringView alternateTextTimer];
-[STUIStatusBarStringView setAlternateText:];
-[STUIStatusBarStringView alternateText];
-[STUIStatusBarStringView initWithFrame:];
-[STUIStatusBarStringView isEncapsulated];
-[STUIStatusBarStringView setEncapsulated:];

@end

@interface STUIStatusBarStyleAttributes : NSObject <BSDebugDescriptionProviding, NSSecureCoding, NSCopying> {
    /* instance variables */
    B _scaledFixedWidthBar;
    q _style;
    q _mode;
    @"UITraitCollection" _traitCollection;
    q _effectiveLayoutDirection;
    d _iconScale;
    q _symbolScale;
    q _iconSize;
    @"UIFont" _font;
    @"UIFont" _emphasizedFont;
    @"UIFont" _smallFont;
    @"UIColor" _textColor;
    @"UIColor" _imageTintColor;
    @"UIColor" _imageDimmedTintColor;
    @"NSArray" _imageNamePrefixes;
}

@property (T@"UITraitCollection",C,N,V_traitCollection) traitCollection;
@property (TB,N,GisScaledFixedWidthBar,V_scaledFixedWidthBar) scaledFixedWidthBar;
@property (Tq,R,N,V_style) style;
@property (Tq,R,N,V_mode) mode;
@property (Tq,R,N,V_effectiveLayoutDirection) effectiveLayoutDirection;
@property (Td,N,V_iconScale) iconScale;
@property (Tq,N,V_symbolScale) symbolScale;
@property (Tq,N,V_iconSize) iconSize;
@property (T@"UIFont",C,N,V_font) font;
@property (T@"UIFont",C,N,V_emphasizedFont) emphasizedFont;
@property (T@"UIFont",C,N,V_smallFont) smallFont;
@property (T@"UIColor",C,N,V_textColor) textColor;
@property (T@"UIColor",C,N,V_imageTintColor) imageTintColor;
@property (T@"UIColor",C,N,V_imageDimmedTintColor) imageDimmedTintColor;
@property (T@"NSArray",C,N,V_imageNamePrefixes) imageNamePrefixes;
@property (TB,R,N,GisRounded) rounded;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarStyleAttributes overriddenStyleAttributes];
+[STUIStatusBarStyleAttributes supportsSecureCoding];
+[STUIStatusBarStyleAttributes styleAttributesForStatusBar:style:];

/* instance methods */
-[STUIStatusBarStyleAttributes iconScale];
-[STUIStatusBarStyleAttributes setTraitCollection:];
-[STUIStatusBarStyleAttributes setTextColor:];
-[STUIStatusBarStyleAttributes setIconScale:];
-[STUIStatusBarStyleAttributes textColor];
-[STUIStatusBarStyleAttributes font];
-[STUIStatusBarStyleAttributes setSymbolScale:];
-[STUIStatusBarStyleAttributes setIconSize:];
-[STUIStatusBarStyleAttributes setImageTintColor:];
-[STUIStatusBarStyleAttributes symbolScale];
-[STUIStatusBarStyleAttributes description];
-[STUIStatusBarStyleAttributes debugDescription];
-[STUIStatusBarStyleAttributes setSmallFont:];
-[STUIStatusBarStyleAttributes setScaledFixedWidthBar:];
-[STUIStatusBarStyleAttributes succinctDescriptionBuilder];
-[STUIStatusBarStyleAttributes setImageNamePrefixes:];
-[STUIStatusBarStyleAttributes traitCollection];
-[STUIStatusBarStyleAttributes encodeWithCoder:];
-[STUIStatusBarStyleAttributes descriptionWithMultilinePrefix:];
-[STUIStatusBarStyleAttributes descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarStyleAttributes setImageDimmedTintColor:];
-[STUIStatusBarStyleAttributes smallFont];
-[STUIStatusBarStyleAttributes styleAttributesWithOverrides:];
-[STUIStatusBarStyleAttributes emphasizedFont];
-[STUIStatusBarStyleAttributes imageDimmedTintColor];
-[STUIStatusBarStyleAttributes imageNamePrefixes];
-[STUIStatusBarStyleAttributes isScaledFixedWidthBar];
-[STUIStatusBarStyleAttributes initWithCoder:];
-[STUIStatusBarStyleAttributes hash];
-[STUIStatusBarStyleAttributes fontForStyle:];
-[STUIStatusBarStyleAttributes style];
-[STUIStatusBarStyleAttributes effectiveLayoutDirection];
-[STUIStatusBarStyleAttributes mode];
-[STUIStatusBarStyleAttributes isEqual:];
-[STUIStatusBarStyleAttributes imageTintColor];
-[STUIStatusBarStyleAttributes setEmphasizedFont:];
-[STUIStatusBarStyleAttributes copyWithZone:];
-[STUIStatusBarStyleAttributes setFont:];
-[STUIStatusBarStyleAttributes succinctDescription];
-[STUIStatusBarStyleAttributes _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarStyleAttributes iconSize];
-[STUIStatusBarStyleAttributes isRounded];
-[STUIStatusBarStyleAttributes debugDescriptionWithMultilinePrefix:];

@end

@interface STUIStatusBarStyleRequest : UIStatusBarStyleRequest <BSDebugDescriptionProviding> {
    /* instance variables */
    q _resolvedStyle;
}

@property (Tq,R,N,V_resolvedStyle) resolvedStyle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STUIStatusBarStyleRequest description];
-[STUIStatusBarStyleRequest succinctDescriptionBuilder];
-[STUIStatusBarStyleRequest descriptionWithMultilinePrefix:];
-[STUIStatusBarStyleRequest descriptionBuilderWithMultilinePrefix:];
-[STUIStatusBarStyleRequest hash];
-[STUIStatusBarStyleRequest isEqual:];
-[STUIStatusBarStyleRequest succinctDescription];
-[STUIStatusBarStyleRequest _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarStyleRequest debugDescriptionWithMultilinePrefix:];
-[STUIStatusBarStyleRequest initWithResolvedStyle:foregroundColor:];
-[STUIStatusBarStyleRequest resolvedStyle];

@end

@interface STUIStatusBarSystemNavigationAction : STUIStatusBarAction {
    /* instance variables */
    Q _destination;
}

@property (TQ,N,V_destination) destination;

/* class methods */
+[STUIStatusBarSystemNavigationAction backNavigationAction];
+[STUIStatusBarSystemNavigationAction forwardNavigationAction];
+[STUIStatusBarSystemNavigationAction _navigationActionForDestination:];

/* instance methods */
-[STUIStatusBarSystemNavigationAction destination];
-[STUIStatusBarSystemNavigationAction setDestination:];

@end

@interface STUIStatusBarTestData : STMutableStatusBarData {
    /* instance variables */
    @"NSSet" _updatedKeys;
    @"NSSet" _enabledKeys;
    @"NSMutableDictionary" _testEntries;
}

@property (T@"NSSet",C,N,V_updatedKeys) updatedKeys;
@property (T@"NSSet",C,N,V_enabledKeys) enabledKeys;
@property (T@"NSMutableDictionary",&,N,V_testEntries) testEntries;

/* class methods */
+[STUIStatusBarTestData dependentDataKeyForDisplayItemIdentifier:];
+[STUIStatusBarTestData dependentDataKeyForItemIdentifier:];
+[STUIStatusBarTestData emptyTestData];
+[STUIStatusBarTestData fullTestData];
+[STUIStatusBarTestData testDataWithUpdatedKeys:enabledKeys:];

/* instance methods */
-[STUIStatusBarTestData valueForKey:];
-[STUIStatusBarTestData setValue:forUndefinedKey:];
-[STUIStatusBarTestData applyUpdate:];
-[STUIStatusBarTestData updatedKeys];
-[STUIStatusBarTestData isEmpty];
-[STUIStatusBarTestData copyWithZone:];
-[STUIStatusBarTestData init];
-[STUIStatusBarTestData _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STUIStatusBarTestData existingEntryKeys];
-[STUIStatusBarTestData setEnabledKeys:];
-[STUIStatusBarTestData setTestEntries:];
-[STUIStatusBarTestData setUpdatedKeys:];
-[STUIStatusBarTestData enabledKeys];
-[STUIStatusBarTestData setDataEntry:forKey:];
-[STUIStatusBarTestData testEntries];

@end

@interface STUIStatusBarTestItem : STUIStatusBarItem {
    /* instance variables */
    @"NSArray" _overrideDependentEntryKeys;
    @"STUIStatusBarAnimation" _additionAnimation;
    @"STUIStatusBarAnimation" _removalAnimation;
    @"STUIStatusBarAnimation" _otherAnimation;
    @"NSMutableDictionary" _stringViews;
}

@property (T@"NSMutableDictionary",&,N,V_stringViews) stringViews;
@property (T@"NSArray",C,N,V_overrideDependentEntryKeys) overrideDependentEntryKeys;
@property (T@"STUIStatusBarAnimation",&,N,V_additionAnimation) additionAnimation;
@property (T@"STUIStatusBarAnimation",&,N,V_removalAnimation) removalAnimation;
@property (T@"STUIStatusBarAnimation",&,N,V_otherAnimation) otherAnimation;

/* class methods */
+[STUIStatusBarTestItem displayIdentifierForIndex:displayIndex:];
+[STUIStatusBarTestItem identifierForIndex:];

/* instance methods */
-[STUIStatusBarTestItem viewForIdentifier:];
-[STUIStatusBarTestItem removalAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarTestItem additionAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarTestItem applyUpdate:toDisplayItem:];
-[STUIStatusBarTestItem initWithIdentifier:statusBar:];
-[STUIStatusBarTestItem dependentEntryKeys];
-[STUIStatusBarTestItem stringViews];
-[STUIStatusBarTestItem setStringViews:];
-[STUIStatusBarTestItem _defaultStringFromDisplayIdentifier:];
-[STUIStatusBarTestItem additionAnimation];
-[STUIStatusBarTestItem otherAnimation];
-[STUIStatusBarTestItem overrideDependentEntryKeys];
-[STUIStatusBarTestItem removalAnimation];
-[STUIStatusBarTestItem setAdditionAnimation:];
-[STUIStatusBarTestItem setOtherAnimation:];
-[STUIStatusBarTestItem setOverrideDependentEntryKeys:];
-[STUIStatusBarTestItem setRemovalAnimation:];

@end

@interface STUIStatusBarThermalItem : STUIStatusBarIndicatorItem

/* instance methods */
-[STUIStatusBarThermalItem _colorForThermalColor:imageTintColor:];
-[STUIStatusBarThermalItem imageForUpdate:];
-[STUIStatusBarThermalItem indicatorEntryKey];

@end

@interface STUIStatusBarTimeItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarStringView" _timeView;
    @"STUIStatusBarStringView" _shortTimeView;
    @"STUIStatusBarStringView" _pillTimeView;
    @"STUIStatusBarStringView" _dateView;
}

@property (T@"STUIStatusBarStringView",&,N,V_timeView) timeView;
@property (T@"STUIStatusBarStringView",&,N,V_shortTimeView) shortTimeView;
@property (T@"STUIStatusBarStringView",&,N,V_pillTimeView) pillTimeView;
@property (T@"STUIStatusBarStringView",&,N,V_dateView) dateView;

/* class methods */
+[STUIStatusBarTimeItem dateDisplayIdentifier];
+[STUIStatusBarTimeItem timeDisplayIdentifier];
+[STUIStatusBarTimeItem pillTimeDisplayIdentifier];
+[STUIStatusBarTimeItem shortTimeDisplayIdentifier];

/* instance methods */
-[STUIStatusBarTimeItem shortTimeView];
-[STUIStatusBarTimeItem pillTimeView];
-[STUIStatusBarTimeItem viewForIdentifier:];
-[STUIStatusBarTimeItem timeView];
-[STUIStatusBarTimeItem _create_shortTimeView];
-[STUIStatusBarTimeItem _create_pillTimeView];
-[STUIStatusBarTimeItem applyUpdate:toDisplayItem:];
-[STUIStatusBarTimeItem setPillTimeView:];
-[STUIStatusBarTimeItem setDateView:];
-[STUIStatusBarTimeItem _create_timeView];
-[STUIStatusBarTimeItem setShortTimeView:];
-[STUIStatusBarTimeItem _create_dateView];
-[STUIStatusBarTimeItem dateView];
-[STUIStatusBarTimeItem setTimeView:];
-[STUIStatusBarTimeItem dependentEntryKeys];

@end

@interface STUIStatusBarVPNDisconnectItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarVPNDisconnectView" _disconnectView;
    @"NSTimer" _slashBeginTimer;
}

@property (T@"STUIStatusBarVPNDisconnectView",&,N,V_disconnectView) disconnectView;
@property (T@"NSTimer",&,N,V_slashBeginTimer) slashBeginTimer;

/* instance methods */
-[STUIStatusBarVPNDisconnectItem viewForIdentifier:];
-[STUIStatusBarVPNDisconnectItem applyUpdate:toDisplayItem:];
-[STUIStatusBarVPNDisconnectItem dependentEntryKeys];
-[STUIStatusBarVPNDisconnectItem canEnableDisplayItem:fromData:];
-[STUIStatusBarVPNDisconnectItem slashBeginTimer];
-[STUIStatusBarVPNDisconnectItem _create_disconnectView];
-[STUIStatusBarVPNDisconnectItem disconnectView];
-[STUIStatusBarVPNDisconnectItem setDisconnectView:];
-[STUIStatusBarVPNDisconnectItem setSlashBeginTimer:];

@end

@interface STUIStatusBarVPNDisconnectView : UIView <CAAnimationDelegate, STUIStatusBarDisplayable> {
    /* instance variables */
    @"STUIStatusBarStringView" _vpnView;
    @"CAShapeLayer" _vpnSlashMaskShapeLayer;
    @"UIView" _slashView;
    @"CAShapeLayer" _slashShapeLayer;
}

@property (T@"STUIStatusBarStringView",&,N,V_vpnView) vpnView;
@property (T@"CAShapeLayer",&,N,V_vpnSlashMaskShapeLayer) vpnSlashMaskShapeLayer;
@property (T@"UIView",&,N,V_slashView) slashView;
@property (T@"CAShapeLayer",&,N,V_slashShapeLayer) slashShapeLayer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,?,R,N) wantsCrossfade;
@property (TB,?,R,N) prefersBaselineAlignment;
@property (TB,?,R,N) prefersCenterVerticalAlignment;
@property (Tq,?,R,N) overriddenVerticalAlignment;
@property (T@"UIAccessibilityHUDItem",?,R,N) accessibilityHUDRepresentation;

/* instance methods */
-[STUIStatusBarVPNDisconnectView prefersBaselineAlignment];
-[STUIStatusBarVPNDisconnectView alignmentRectInsets];
-[STUIStatusBarVPNDisconnectView applyStyleAttributes:];
-[STUIStatusBarVPNDisconnectView viewForLastBaselineLayout];
-[STUIStatusBarVPNDisconnectView intrinsicContentSize];
-[STUIStatusBarVPNDisconnectView slashShapeLayer];
-[STUIStatusBarVPNDisconnectView _setupForStyleAttributes:];
-[STUIStatusBarVPNDisconnectView animateSlashForUpdate:];
-[STUIStatusBarVPNDisconnectView resetSlashForUpdate:];
-[STUIStatusBarVPNDisconnectView setSlashShapeLayer:];
-[STUIStatusBarVPNDisconnectView setSlashView:];
-[STUIStatusBarVPNDisconnectView slashView];
-[STUIStatusBarVPNDisconnectView vpnView];
-[STUIStatusBarVPNDisconnectView setVpnSlashMaskShapeLayer:];
-[STUIStatusBarVPNDisconnectView setVpnView:];
-[STUIStatusBarVPNDisconnectView vpnSlashMaskShapeLayer];

@end

@interface STUIStatusBarVPNItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarStringView" _vpnView;
}

@property (T@"STUIStatusBarStringView",&,N,V_vpnView) vpnView;

/* instance methods */
-[STUIStatusBarVPNItem viewForIdentifier:];
-[STUIStatusBarVPNItem dependentEntryKeys];
-[STUIStatusBarVPNItem vpnView];
-[STUIStatusBarVPNItem _create_vpnView];
-[STUIStatusBarVPNItem setVpnView:];

@end

@interface STUIStatusBarVisualProvider_CarPlay : NSObject <STUIStatusBarCellularItemTypeStringProvider, STUIStatusBarVisualProvider, STUIStatusBarPillRegionVisualProvider> {
    /* instance variables */
    B _showingSensorActivityIndicator;
    B _showingPill;
    @"STUIStatusBar" _statusBar;
    @"STUIStatusBarVisualProvider_PillRegionCoordinator" _pillRegionCoordinator;
    @"STUIStatusBarRegion" _timeRegion;
    @"STUIStatusBarRegion" _radarRegion;
}

@property (T@"STUIStatusBarVisualProvider_PillRegionCoordinator",&,N,V_pillRegionCoordinator) pillRegionCoordinator;
@property (T@"STUIStatusBarRegion",&,N,V_timeRegion) timeRegion;
@property (T@"STUIStatusBarRegion",&,N,V_radarRegion) radarRegion;
@property (TB,N,V_showingSensorActivityIndicator) showingSensorActivityIndicator;
@property (TB,N,V_showingPill) showingPill;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"STUIStatusBar",W,N,V_statusBar) statusBar;
@property (TB,R,N) supportsIndirectPointerTouchActions;
@property (T@"UIFont",R,N) clockFont;
@property (TB,?,R,N) canFixupDisplayItemAttributes;
@property (TB,N) expanded;

/* class methods */
+[STUIStatusBarVisualProvider_CarPlay requiresIterativeOverflowLayout];
+[STUIStatusBarVisualProvider_CarPlay intrinsicContentSizeForOrientation:];
+[STUIStatusBarVisualProvider_CarPlay scalesWithScreenNativeScale];
+[STUIStatusBarVisualProvider_CarPlay visualProviderSubclassForScreen:visualProviderInfo:];

/* instance methods */
-[STUIStatusBarVisualProvider_CarPlay styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_CarPlay expanded];
-[STUIStatusBarVisualProvider_CarPlay setStatusBar:];
-[STUIStatusBarVisualProvider_CarPlay setExpanded:];
-[STUIStatusBarVisualProvider_CarPlay statusBar];
-[STUIStatusBarVisualProvider_CarPlay stringForCellularType:condensed:];
-[STUIStatusBarVisualProvider_CarPlay init];
-[STUIStatusBarVisualProvider_CarPlay setRadarRegion:];
-[STUIStatusBarVisualProvider_CarPlay setShowingPill:];
-[STUIStatusBarVisualProvider_CarPlay _animationForPillTime];
-[STUIStatusBarVisualProvider_CarPlay _animationForSensorIndicator];
-[STUIStatusBarVisualProvider_CarPlay _defaultScaleAnimationWithIdentifier:];
-[STUIStatusBarVisualProvider_CarPlay actionable:highlighted:initialPress:];
-[STUIStatusBarVisualProvider_CarPlay additionAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_CarPlay animatedTypeDisplayItemSpacingFactorForCellularType:];
-[STUIStatusBarVisualProvider_CarPlay clockFont];
-[STUIStatusBarVisualProvider_CarPlay condensedFontForCellularType:defaultFont:baselineOffset:];
-[STUIStatusBarVisualProvider_CarPlay itemCreated:];
-[STUIStatusBarVisualProvider_CarPlay orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_CarPlay overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_CarPlay pillRegionCoordinator];
-[STUIStatusBarVisualProvider_CarPlay radarRegion];
-[STUIStatusBarVisualProvider_CarPlay removalAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_CarPlay setPillRegionCoordinator:];
-[STUIStatusBarVisualProvider_CarPlay setShowingSensorActivityIndicator:];
-[STUIStatusBarVisualProvider_CarPlay setTimeRegion:];
-[STUIStatusBarVisualProvider_CarPlay setupInContainerView:];
-[STUIStatusBarVisualProvider_CarPlay showSensorActivityIndicatorWithoutPortalView];
-[STUIStatusBarVisualProvider_CarPlay showingPill];
-[STUIStatusBarVisualProvider_CarPlay showingSensorActivityIndicator];
-[STUIStatusBarVisualProvider_CarPlay supportsIndirectPointerTouchActions];
-[STUIStatusBarVisualProvider_CarPlay timeRegion];
-[STUIStatusBarVisualProvider_CarPlay willUpdateWithData:];

@end

@interface STUIStatusBarVisualProvider_CarPlayDualDriver : STUIStatusBarVisualProvider_CarPlay {
    /* instance variables */
    @"NSDictionary" _orderedDisplayItemPlacements;
}

@property (T@"NSDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;

/* class methods */
+[STUIStatusBarVisualProvider_CarPlayDualDriver intrinsicContentSizeForOrientation:];

/* instance methods */
-[STUIStatusBarVisualProvider_CarPlayDualDriver itemCreated:];
-[STUIStatusBarVisualProvider_CarPlayDualDriver orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_CarPlayDualDriver orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_CarPlayDualDriver setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_CarPlayDualDriver setupInContainerView:];

@end

@interface STUIStatusBarVisualProvider_CarPlayDualPassenger : STUIStatusBarVisualProvider_CarPlay {
    /* instance variables */
    @"NSDictionary" _orderedDisplayItemPlacements;
}

@property (T@"NSDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;

/* class methods */
+[STUIStatusBarVisualProvider_CarPlayDualPassenger intrinsicContentSizeForOrientation:];

/* instance methods */
-[STUIStatusBarVisualProvider_CarPlayDualPassenger itemCreated:];
-[STUIStatusBarVisualProvider_CarPlayDualPassenger orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_CarPlayDualPassenger orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_CarPlayDualPassenger setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_CarPlayDualPassenger setupInContainerView:];

@end

@interface STUIStatusBarVisualProvider_CarPlayHorizontal : STUIStatusBarVisualProvider_CarPlay {
    /* instance variables */
    @"NSDictionary" _orderedDisplayItemPlacements;
    @"NSLayoutConstraint" _driverSideConstraint;
}

@property (T@"NSDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;
@property (T@"NSLayoutConstraint",&,N,V_driverSideConstraint) driverSideConstraint;

/* class methods */
+[STUIStatusBarVisualProvider_CarPlayHorizontal intrinsicContentSizeForOrientation:];

/* instance methods */
-[STUIStatusBarVisualProvider_CarPlayHorizontal driverSideConstraint];
-[STUIStatusBarVisualProvider_CarPlayHorizontal orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_CarPlayHorizontal orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_CarPlayHorizontal setDriverSideConstraint:];
-[STUIStatusBarVisualProvider_CarPlayHorizontal setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_CarPlayHorizontal setupInContainerView:];

@end

@interface STUIStatusBarVisualProvider_CarPlayVertical : STUIStatusBarVisualProvider_CarPlay {
    /* instance variables */
    @"NSDictionary" _orderedDisplayItemPlacements;
}

@property (T@"NSDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;

/* class methods */
+[STUIStatusBarVisualProvider_CarPlayVertical intrinsicContentSizeForOrientation:];

/* instance methods */
-[STUIStatusBarVisualProvider_CarPlayVertical itemCreated:];
-[STUIStatusBarVisualProvider_CarPlayVertical orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_CarPlayVertical orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_CarPlayVertical setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_CarPlayVertical setupInContainerView:];

@end

@interface STUIStatusBarVisualProvider_DynamicSplit : STUIStatusBarVisualProvider_Split <STUIStatusBarRegionAxisSquishyLayoutDynamicHidingDelegate> {
    /* instance variables */
    B _forceAvoidanceRectUpdate;
    @"NSLayoutConstraint" _cutoutWidthConstraint;
    @"NSLayoutConstraint" _cutoutCenterConstraint;
    @"NSLayoutConstraint" _leadingCenterYConstraint;
    @"BSAnimationSettings" _currentAnimationSettings;
}

@property (T@"NSLayoutConstraint",&,N,V_cutoutWidthConstraint) cutoutWidthConstraint;
@property (T@"NSLayoutConstraint",&,N,V_cutoutCenterConstraint) cutoutCenterConstraint;
@property (T@"NSLayoutConstraint",&,N,V_leadingCenterYConstraint) leadingCenterYConstraint;
@property (T@"BSAnimationSettings",&,N,V_currentAnimationSettings) currentAnimationSettings;
@property (TB,N,V_forceAvoidanceRectUpdate) forceAvoidanceRectUpdate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_DynamicSplit height];
+[STUIStatusBarVisualProvider_DynamicSplit baseFontSize];
+[STUIStatusBarVisualProvider_DynamicSplit expandedFontSize];
+[STUIStatusBarVisualProvider_DynamicSplit visualProviderSubclassForScreen:visualProviderInfo:];
+[STUIStatusBarVisualProvider_DynamicSplit supportsDisplayingRingerStatus];

/* instance methods */
-[STUIStatusBarVisualProvider_DynamicSplit itemSpacing];
-[STUIStatusBarVisualProvider_DynamicSplit expandedEdgeInsets];
-[STUIStatusBarVisualProvider_DynamicSplit leadingItemSpacing];
-[STUIStatusBarVisualProvider_DynamicSplit edgeInsets];
-[STUIStatusBarVisualProvider_DynamicSplit smallPillSize];
-[STUIStatusBarVisualProvider_DynamicSplit expandedIconScale];
-[STUIStatusBarVisualProvider_DynamicSplit normalIconScale];
-[STUIStatusBarVisualProvider_DynamicSplit normalRoundFont];
-[STUIStatusBarVisualProvider_DynamicSplit cutoutEdgeInset];
-[STUIStatusBarVisualProvider_DynamicSplit _needsUpdateOfConstraintsForAvoidanceFrame:cutoutOffset:cutoutWidth:];
-[STUIStatusBarVisualProvider_DynamicSplit _orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_DynamicSplit _updateSystemNavigationWithData:avoidanceFrame:];
-[STUIStatusBarVisualProvider_DynamicSplit additionAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_DynamicSplit avoidanceFrameUpdatedFromFrame:withAnimationSettings:options:];
-[STUIStatusBarVisualProvider_DynamicSplit bottomLeadingTopOffset];
-[STUIStatusBarVisualProvider_DynamicSplit currentAnimationSettings];
-[STUIStatusBarVisualProvider_DynamicSplit cutoutCenterConstraint];
-[STUIStatusBarVisualProvider_DynamicSplit cutoutWidthConstraint];
-[STUIStatusBarVisualProvider_DynamicSplit dataUpdated:];
-[STUIStatusBarVisualProvider_DynamicSplit displayItemIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_DynamicSplit effectiveTargetDisplayWidth];
-[STUIStatusBarVisualProvider_DynamicSplit itemCreated:];
-[STUIStatusBarVisualProvider_DynamicSplit leadingCenterYConstraint];
-[STUIStatusBarVisualProvider_DynamicSplit leadingItemCutoffWidths];
-[STUIStatusBarVisualProvider_DynamicSplit leadingNumberOfItemsForWidth:];
-[STUIStatusBarVisualProvider_DynamicSplit leadingScaleForWidth:];
-[STUIStatusBarVisualProvider_DynamicSplit minimumBottomLeadingWidth];
-[STUIStatusBarVisualProvider_DynamicSplit minimumItemScaleFactor];
-[STUIStatusBarVisualProvider_DynamicSplit orientationUpdatedFromOrientation:];
-[STUIStatusBarVisualProvider_DynamicSplit overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_DynamicSplit region:willSetDisplayItems:];
-[STUIStatusBarVisualProvider_DynamicSplit removalAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_DynamicSplit sensorAreaCenterOffsetFromTrailing];
-[STUIStatusBarVisualProvider_DynamicSplit sensorAreaRect];
-[STUIStatusBarVisualProvider_DynamicSplit sensorAreaSize];
-[STUIStatusBarVisualProvider_DynamicSplit setCurrentAnimationSettings:];
-[STUIStatusBarVisualProvider_DynamicSplit setCutoutCenterConstraint:];
-[STUIStatusBarVisualProvider_DynamicSplit setCutoutWidthConstraint:];
-[STUIStatusBarVisualProvider_DynamicSplit setLeadingCenterYConstraint:];
-[STUIStatusBarVisualProvider_DynamicSplit setOnLockScreen:];
-[STUIStatusBarVisualProvider_DynamicSplit setupInContainerView:];
-[STUIStatusBarVisualProvider_DynamicSplit topLeadingCenterOffset];
-[STUIStatusBarVisualProvider_DynamicSplit trailingItemCutoffWidths];
-[STUIStatusBarVisualProvider_DynamicSplit trailingNumberOfItemsForWidth:includingPrivacyIndicator:];
-[STUIStatusBarVisualProvider_DynamicSplit trailingScaleForWidth:includingPrivacyIndicator:];
-[STUIStatusBarVisualProvider_DynamicSplit updateDisplayItem:toDynamicallyHidden:scale:];
-[STUIStatusBarVisualProvider_DynamicSplit updateDisplayItem:toScale:];
-[STUIStatusBarVisualProvider_DynamicSplit _updateRingerDisplayItem:enabled:];
-[STUIStatusBarVisualProvider_DynamicSplit additionalCarrierItemSpacing];
-[STUIStatusBarVisualProvider_DynamicSplit forceAvoidanceRectUpdate];
-[STUIStatusBarVisualProvider_DynamicSplit setForceAvoidanceRectUpdate:];
-[STUIStatusBarVisualProvider_DynamicSplit setOnAODLockScreen:];

@end

@interface STUIStatusBarVisualProvider_DynamicSplitMedium : STUIStatusBarVisualProvider_DynamicSplit

/* class methods */
+[STUIStatusBarVisualProvider_DynamicSplitMedium baseFontSize];
+[STUIStatusBarVisualProvider_DynamicSplitMedium expandedFontSize];

/* instance methods */
-[STUIStatusBarVisualProvider_DynamicSplitMedium expandedIconScale];
-[STUIStatusBarVisualProvider_DynamicSplitMedium normalIconScale];
-[STUIStatusBarVisualProvider_DynamicSplitMedium lowerExpandedBaselineOffset];
-[STUIStatusBarVisualProvider_DynamicSplitMedium bottomLeadingTopOffset];
-[STUIStatusBarVisualProvider_DynamicSplitMedium leadingItemCutoffWidths];
-[STUIStatusBarVisualProvider_DynamicSplitMedium trailingItemCutoffWidths];

@end

@interface STUIStatusBarVisualProvider_ExternalPad : STUIStatusBarVisualProvider_Pad

@end

@interface STUIStatusBarVisualProvider_Fallback : NSObject <STUIStatusBarVisualProvider> {
    /* instance variables */
    @"STUIStatusBar" _statusBar;
    @"NSArray" _placements;
}

@property (T@"NSArray",&,N,V_placements) placements;
@property (T@"STUIStatusBar",W,N,V_statusBar) statusBar;
@property (TB,R,N) supportsIndirectPointerTouchActions;
@property (T@"UIFont",R,N) clockFont;
@property (TB,?,R,N) canFixupDisplayItemAttributes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Fallback requiresIterativeOverflowLayout];
+[STUIStatusBarVisualProvider_Fallback intrinsicContentSizeForOrientation:];
+[STUIStatusBarVisualProvider_Fallback scalesWithScreenNativeScale];

/* instance methods */
-[STUIStatusBarVisualProvider_Fallback styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_Fallback setStatusBar:];
-[STUIStatusBarVisualProvider_Fallback statusBar];
-[STUIStatusBarVisualProvider_Fallback placements];
-[STUIStatusBarVisualProvider_Fallback clockFont];
-[STUIStatusBarVisualProvider_Fallback orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_Fallback setPlacements:];
-[STUIStatusBarVisualProvider_Fallback setupInContainerView:];
-[STUIStatusBarVisualProvider_Fallback supportsIndirectPointerTouchActions];

@end

@interface STUIStatusBarVisualProvider_FixedSplit : STUIStatusBarVisualProvider_Split {
    /* instance variables */
    @"NSLayoutConstraint" _leadingBottomConstraint;
}

@property (Td,R) nativeDisplayWidth;
@property (Td,R) leadingPillSpacing;
@property (Td,R) leadingPillInset;
@property (Td,R) leadingSmallPillSpacing;
@property (Td,R) leadingCenteringEdgeInset;
@property (Td,R) trailingCenteringEdgeInset;
@property (Td,R) pillCenteringEdgeInset;
@property (T{CGSize=dd},R) pillSize;
@property (T@"UIFont",R) pillFont;
@property (T@"UIFont",R) pillSmallFont;
@property (Td,R) bottomLeadingWidth;
@property (Td,R) bottomLeadingBaseline;
@property (T{NSDirectionalEdgeInsets=dddd},R) leadingEdgeInsets;
@property (T{NSDirectionalEdgeInsets=dddd},R) trailingEdgeInsets;
@property (T@"NSLayoutConstraint",&,N,V_leadingBottomConstraint) leadingBottomConstraint;

/* class methods */
+[STUIStatusBarVisualProvider_FixedSplit pillCenteringOffset];
+[STUIStatusBarVisualProvider_FixedSplit pillFontSize];
+[STUIStatusBarVisualProvider_FixedSplit additionalBottomLeadingMargin];
+[STUIStatusBarVisualProvider_FixedSplit leadingCenteringOffset];
+[STUIStatusBarVisualProvider_FixedSplit expandedPillFontSize];
+[STUIStatusBarVisualProvider_FixedSplit showsLargeBatteryChargingAnimation];
+[STUIStatusBarVisualProvider_FixedSplit trailingCenteringOffset];
+[STUIStatusBarVisualProvider_FixedSplit trailingEdgeInsetLeadingAdjustment];

/* instance methods */
-[STUIStatusBarVisualProvider_FixedSplit styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_FixedSplit expandedEdgeInsets];
-[STUIStatusBarVisualProvider_FixedSplit pillSize];
-[STUIStatusBarVisualProvider_FixedSplit expandedPillSize];
-[STUIStatusBarVisualProvider_FixedSplit leadingItemSpacing];
-[STUIStatusBarVisualProvider_FixedSplit smallPillSize];
-[STUIStatusBarVisualProvider_FixedSplit nativeDisplayWidth];
-[STUIStatusBarVisualProvider_FixedSplit leadingSmallPillSpacing];
-[STUIStatusBarVisualProvider_FixedSplit notchSize];
-[STUIStatusBarVisualProvider_FixedSplit _edgeInsetsFromCenteringEdgeInset:trailing:];
-[STUIStatusBarVisualProvider_FixedSplit _orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_FixedSplit _updateLowerRegionsWithData:];
-[STUIStatusBarVisualProvider_FixedSplit _updateSystemNavigationWithData:];
-[STUIStatusBarVisualProvider_FixedSplit animationForBackgroundActivityPillAnimation:duration:scale:];
-[STUIStatusBarVisualProvider_FixedSplit bottomLeadingBaseline];
-[STUIStatusBarVisualProvider_FixedSplit bottomLeadingWidth];
-[STUIStatusBarVisualProvider_FixedSplit dataUpdated:];
-[STUIStatusBarVisualProvider_FixedSplit expandedPillFont];
-[STUIStatusBarVisualProvider_FixedSplit itemCreated:];
-[STUIStatusBarVisualProvider_FixedSplit leadingBottomConstraint];
-[STUIStatusBarVisualProvider_FixedSplit leadingCenteringEdgeInset];
-[STUIStatusBarVisualProvider_FixedSplit leadingEdgeInsets];
-[STUIStatusBarVisualProvider_FixedSplit leadingPillInset];
-[STUIStatusBarVisualProvider_FixedSplit leadingPillSpacing];
-[STUIStatusBarVisualProvider_FixedSplit notchRect];
-[STUIStatusBarVisualProvider_FixedSplit orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_FixedSplit orientationUpdatedFromOrientation:];
-[STUIStatusBarVisualProvider_FixedSplit overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_FixedSplit pillCenteringEdgeInset];
-[STUIStatusBarVisualProvider_FixedSplit pillFont];
-[STUIStatusBarVisualProvider_FixedSplit pillSmallFont];
-[STUIStatusBarVisualProvider_FixedSplit referenceWidth];
-[STUIStatusBarVisualProvider_FixedSplit region:willSetDisplayItems:];
-[STUIStatusBarVisualProvider_FixedSplit regionIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_FixedSplit setLeadingBottomConstraint:];
-[STUIStatusBarVisualProvider_FixedSplit setupInContainerView:];
-[STUIStatusBarVisualProvider_FixedSplit trailingCenteringEdgeInset];
-[STUIStatusBarVisualProvider_FixedSplit trailingEdgeInsets];
-[STUIStatusBarVisualProvider_FixedSplit wantsPillInExpandedTrailingPlacements];

@end

@interface STUIStatusBarVisualProvider_LegacyPhone : STUIStatusBarVisualProvider_Phone <STUIStatusBarCellularItemTypeStringProvider> {
    /* instance variables */
    @"NSDictionary" _orderedDisplayItemPlacements;
    @"STUIStatusBarDisplayItemPlacementGroup" _lowerWifiGroup;
    @"NSLayoutConstraint" _backgroundHeightConstraint;
    @"STUIStatusBarCellularItem" _condensedCellularItem;
    @"NSLayoutConstraint" _leadingTopConstraint;
    @"NSLayoutConstraint" _leadingHeightConstraint;
    @"STUIStatusBarRegionAxisStackingLayout" _leadingHorizontalLayout;
    @"NSLayoutConstraint" _centerTopConstraint;
    @"NSLayoutConstraint" _centerHeightConstraint;
    @"STUIStatusBarRegionAxisCenteringLayout" _centerHorizontalLayout;
    @"NSLayoutConstraint" _trailingTopConstraint;
    @"NSLayoutConstraint" _trailingHeightConstraint;
    @"STUIStatusBarRegionAxisStackingLayout" _trailingHorizontalLayout;
    @"NSLayoutConstraint" _expandedLeadingBottomConstraint;
    @"NSLayoutConstraint" _expandedTrailingBottomConstraint;
    @"_UILumaTrackingBackdropView" _leadingBackgroundLumaView;
    @"_UILumaTrackingBackdropView" _centerBackgroundLumaView;
    @"_UILumaTrackingBackdropView" _trailingBackgroundLumaView;
}

@property (T@"NSDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;
@property (T@"STUIStatusBarDisplayItemPlacementGroup",&,N,V_lowerWifiGroup) lowerWifiGroup;
@property (T@"NSLayoutConstraint",&,N,V_backgroundHeightConstraint) backgroundHeightConstraint;
@property (T@"STUIStatusBarCellularItem",&,N,V_condensedCellularItem) condensedCellularItem;
@property (T@"NSLayoutConstraint",&,N,V_leadingTopConstraint) leadingTopConstraint;
@property (T@"NSLayoutConstraint",&,N,V_leadingHeightConstraint) leadingHeightConstraint;
@property (T@"STUIStatusBarRegionAxisStackingLayout",&,N,V_leadingHorizontalLayout) leadingHorizontalLayout;
@property (T@"NSLayoutConstraint",&,N,V_centerTopConstraint) centerTopConstraint;
@property (T@"NSLayoutConstraint",&,N,V_centerHeightConstraint) centerHeightConstraint;
@property (T@"STUIStatusBarRegionAxisCenteringLayout",&,N,V_centerHorizontalLayout) centerHorizontalLayout;
@property (T@"NSLayoutConstraint",&,N,V_trailingTopConstraint) trailingTopConstraint;
@property (T@"NSLayoutConstraint",&,N,V_trailingHeightConstraint) trailingHeightConstraint;
@property (T@"STUIStatusBarRegionAxisStackingLayout",&,N,V_trailingHorizontalLayout) trailingHorizontalLayout;
@property (T@"NSLayoutConstraint",&,N,V_expandedLeadingBottomConstraint) expandedLeadingBottomConstraint;
@property (T@"NSLayoutConstraint",&,N,V_expandedTrailingBottomConstraint) expandedTrailingBottomConstraint;
@property (T@"_UILumaTrackingBackdropView",&,N,V_leadingBackgroundLumaView) leadingBackgroundLumaView;
@property (T@"_UILumaTrackingBackdropView",&,N,V_centerBackgroundLumaView) centerBackgroundLumaView;
@property (T@"_UILumaTrackingBackdropView",&,N,V_trailingBackgroundLumaView) trailingBackgroundLumaView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_LegacyPhone height];
+[STUIStatusBarVisualProvider_LegacyPhone _heightExpanded:];
+[STUIStatusBarVisualProvider_LegacyPhone intrinsicLockScreenContentSizeForOrientation:];

/* instance methods */
-[STUIStatusBarVisualProvider_LegacyPhone styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_LegacyPhone baselineOffset];
-[STUIStatusBarVisualProvider_LegacyPhone setExpanded:];
-[STUIStatusBarVisualProvider_LegacyPhone stringForCellularType:condensed:];
-[STUIStatusBarVisualProvider_LegacyPhone pillSize];
-[STUIStatusBarVisualProvider_LegacyPhone edgeInsets];
-[STUIStatusBarVisualProvider_LegacyPhone smallPillSize];
-[STUIStatusBarVisualProvider_LegacyPhone timeFont];
-[STUIStatusBarVisualProvider_LegacyPhone lowerExpandedBaselineOffset];
-[STUIStatusBarVisualProvider_LegacyPhone effectiveHeight];
-[STUIStatusBarVisualProvider_LegacyPhone expandedLeadingBottomConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone _animationForSingleLineDualCarrier];
-[STUIStatusBarVisualProvider_LegacyPhone _backgroundActivityDetailRemovalAnimation];
-[STUIStatusBarVisualProvider_LegacyPhone _updateBackgroundHeight];
-[STUIStatusBarVisualProvider_LegacyPhone _updateExpandedTrailingRegion];
-[STUIStatusBarVisualProvider_LegacyPhone _updateLockScreenSizing];
-[STUIStatusBarVisualProvider_LegacyPhone _updateLowerRegionsWithData:];
-[STUIStatusBarVisualProvider_LegacyPhone actionable:highlighted:initialPress:];
-[STUIStatusBarVisualProvider_LegacyPhone additionAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_LegacyPhone animatedTypeDisplayItemSpacingFactorForCellularType:];
-[STUIStatusBarVisualProvider_LegacyPhone backgroundHeightConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone centerHeightConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone centerHorizontalLayout];
-[STUIStatusBarVisualProvider_LegacyPhone centerTopConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone clockBoundsForLayoutItem:];
-[STUIStatusBarVisualProvider_LegacyPhone clockFont];
-[STUIStatusBarVisualProvider_LegacyPhone condensedCellularItem];
-[STUIStatusBarVisualProvider_LegacyPhone condensedFontForCellularType:defaultFont:baselineOffset:];
-[STUIStatusBarVisualProvider_LegacyPhone dataUpdated:];
-[STUIStatusBarVisualProvider_LegacyPhone displayItemIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_LegacyPhone dualLineExpandedBaselineOffset];
-[STUIStatusBarVisualProvider_LegacyPhone expandedBaselineOffset];
-[STUIStatusBarVisualProvider_LegacyPhone expandedFont];
-[STUIStatusBarVisualProvider_LegacyPhone expandedTrailingBottomConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone itemCreated:];
-[STUIStatusBarVisualProvider_LegacyPhone leadingHeightConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone leadingHorizontalLayout];
-[STUIStatusBarVisualProvider_LegacyPhone leadingTopConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone lowerWifiGroup];
-[STUIStatusBarVisualProvider_LegacyPhone normalFont];
-[STUIStatusBarVisualProvider_LegacyPhone orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_LegacyPhone orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_LegacyPhone orientationUpdatedFromOrientation:];
-[STUIStatusBarVisualProvider_LegacyPhone overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_LegacyPhone pillFont];
-[STUIStatusBarVisualProvider_LegacyPhone regionIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_LegacyPhone regionSpacing];
-[STUIStatusBarVisualProvider_LegacyPhone removalAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_LegacyPhone setBackgroundHeightConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setCenterHeightConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setCenterHorizontalLayout:];
-[STUIStatusBarVisualProvider_LegacyPhone setCenterTopConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setCondensedCellularItem:];
-[STUIStatusBarVisualProvider_LegacyPhone setExpandedLeadingBottomConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setExpandedTrailingBottomConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setLeadingHeightConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setLeadingHorizontalLayout:];
-[STUIStatusBarVisualProvider_LegacyPhone setLeadingTopConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setLowerWifiGroup:];
-[STUIStatusBarVisualProvider_LegacyPhone setOnLockScreen:];
-[STUIStatusBarVisualProvider_LegacyPhone setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_LegacyPhone setTrailingHeightConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setTrailingHorizontalLayout:];
-[STUIStatusBarVisualProvider_LegacyPhone setTrailingTopConstraint:];
-[STUIStatusBarVisualProvider_LegacyPhone setupInContainerView:];
-[STUIStatusBarVisualProvider_LegacyPhone statusBarRegionsUpdated];
-[STUIStatusBarVisualProvider_LegacyPhone trailingHeightConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone trailingHorizontalLayout];
-[STUIStatusBarVisualProvider_LegacyPhone trailingTopConstraint];
-[STUIStatusBarVisualProvider_LegacyPhone updateDataForService:];
-[STUIStatusBarVisualProvider_LegacyPhone wantsExpandedLeadingPlacements];
-[STUIStatusBarVisualProvider_LegacyPhone willUpdateWithData:];
-[STUIStatusBarVisualProvider_LegacyPhone centerBackgroundLumaView];
-[STUIStatusBarVisualProvider_LegacyPhone leadingBackgroundLumaView];
-[STUIStatusBarVisualProvider_LegacyPhone regionIdentifiersForBackgroundLumaView:];
-[STUIStatusBarVisualProvider_LegacyPhone setCenterBackgroundLumaView:];
-[STUIStatusBarVisualProvider_LegacyPhone setLeadingBackgroundLumaView:];
-[STUIStatusBarVisualProvider_LegacyPhone setTrailingBackgroundLumaView:];
-[STUIStatusBarVisualProvider_LegacyPhone trailingBackgroundLumaView];

@end

@interface STUIStatusBarVisualProvider_Pad : STUIStatusBarVisualProvider_iOS <STUIStatusBarRegionCursorInsetProvider> {
    /* instance variables */
    @"NSDictionary" _orderedDisplayItemPlacements;
    @"NSLayoutConstraint" _trailingRegionLeadingAnchorConstraint;
    @"NSLayoutConstraint" _leadingRegionTrailingAnchorConstraint;
    @"STUIStatusBarDisplayItemPlacement" _datePlacement;
    @"STUIStatusBarDisplayItemPlacement" _timePlacement;
    @"_UILumaTrackingBackdropView" _leadingBackgroundLumaView;
    @"_UILumaTrackingBackdropView" _centerBackgroundLumaView;
    @"_UILumaTrackingBackdropView" _trailingBackgroundLumaView;
}

@property (T@"NSDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;
@property (T{NSDirectionalEdgeInsets=dddd},R,N) expandedEdgeInsets;
@property (T@"NSLayoutConstraint",&,N,V_trailingRegionLeadingAnchorConstraint) trailingRegionLeadingAnchorConstraint;
@property (T@"NSLayoutConstraint",&,N,V_leadingRegionTrailingAnchorConstraint) leadingRegionTrailingAnchorConstraint;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_datePlacement) datePlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_timePlacement) timePlacement;
@property (T@"_UILumaTrackingBackdropView",&,N,V_leadingBackgroundLumaView) leadingBackgroundLumaView;
@property (T@"_UILumaTrackingBackdropView",&,N,V_centerBackgroundLumaView) centerBackgroundLumaView;
@property (T@"_UILumaTrackingBackdropView",&,N,V_trailingBackgroundLumaView) trailingBackgroundLumaView;
@property (T@"STUIStatusBar",W,N) statusBar;
@property (TB,R,N) supportsIndirectPointerTouchActions;
@property (T@"UIFont",R,N) clockFont;
@property (TB,?,R,N) canFixupDisplayItemAttributes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Pad baselineOffset];
+[STUIStatusBarVisualProvider_Pad edgeInsets];
+[STUIStatusBarVisualProvider_Pad height];
+[STUIStatusBarVisualProvider_Pad regionCursorCornerRadius];
+[STUIStatusBarVisualProvider_Pad regionCursorInsets];
+[STUIStatusBarVisualProvider_Pad regionCursorIsPill];
+[STUIStatusBarVisualProvider_Pad visualProviderSubclassForScreen:visualProviderInfo:];

/* instance methods */
-[STUIStatusBarVisualProvider_Pad styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_Pad expandedEdgeInsets];
-[STUIStatusBarVisualProvider_Pad pillSize];
-[STUIStatusBarVisualProvider_Pad expandedPillSize];
-[STUIStatusBarVisualProvider_Pad edgeInsets];
-[STUIStatusBarVisualProvider_Pad smallPillSize];
-[STUIStatusBarVisualProvider_Pad observeValueForKeyPath:ofObject:change:context:];
-[STUIStatusBarVisualProvider_Pad init];
-[STUIStatusBarVisualProvider_Pad _dateTimePreferencesUpdated];
-[STUIStatusBarVisualProvider_Pad dealloc];
-[STUIStatusBarVisualProvider_Pad airplaneTravelOffsetInProposedPartWithIdentifier:animationType:];
-[STUIStatusBarVisualProvider_Pad _updateConstraintsForAvoidanceFrame:];
-[STUIStatusBarVisualProvider_Pad _updateDateAndTimePlacements];
-[STUIStatusBarVisualProvider_Pad actionable:highlighted:initialPress:];
-[STUIStatusBarVisualProvider_Pad airplaneShouldFadeForAnimationType:];
-[STUIStatusBarVisualProvider_Pad airplaneSpeedForAnimationType:];
-[STUIStatusBarVisualProvider_Pad avoidanceFrameUpdatedFromFrame:withAnimationSettings:options:];
-[STUIStatusBarVisualProvider_Pad clockBoundsForLayoutItem:];
-[STUIStatusBarVisualProvider_Pad clockFont];
-[STUIStatusBarVisualProvider_Pad datePlacement];
-[STUIStatusBarVisualProvider_Pad displayItemIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_Pad expandedFont];
-[STUIStatusBarVisualProvider_Pad expandedPillFont];
-[STUIStatusBarVisualProvider_Pad itemCreated:];
-[STUIStatusBarVisualProvider_Pad leadingRegionTrailingAnchorConstraint];
-[STUIStatusBarVisualProvider_Pad normalFont];
-[STUIStatusBarVisualProvider_Pad orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_Pad orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_Pad overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_Pad pillFont];
-[STUIStatusBarVisualProvider_Pad pillSmallFont];
-[STUIStatusBarVisualProvider_Pad regionIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_Pad regionSpacing];
-[STUIStatusBarVisualProvider_Pad setDatePlacement:];
-[STUIStatusBarVisualProvider_Pad setLeadingRegionTrailingAnchorConstraint:];
-[STUIStatusBarVisualProvider_Pad setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_Pad setTimePlacement:];
-[STUIStatusBarVisualProvider_Pad setTrailingRegionLeadingAnchorConstraint:];
-[STUIStatusBarVisualProvider_Pad setupInContainerView:];
-[STUIStatusBarVisualProvider_Pad sizeUpdatedFromSize:];
-[STUIStatusBarVisualProvider_Pad statusBarEnabledPartsUpdated];
-[STUIStatusBarVisualProvider_Pad timePlacement];
-[STUIStatusBarVisualProvider_Pad trailingRegionLeadingAnchorConstraint];
-[STUIStatusBarVisualProvider_Pad wantsPillInExpandedTrailingPlacements];
-[STUIStatusBarVisualProvider_Pad centerBackgroundLumaView];
-[STUIStatusBarVisualProvider_Pad leadingBackgroundLumaView];
-[STUIStatusBarVisualProvider_Pad regionIdentifiersForBackgroundLumaView:];
-[STUIStatusBarVisualProvider_Pad setCenterBackgroundLumaView:];
-[STUIStatusBarVisualProvider_Pad setLeadingBackgroundLumaView:];
-[STUIStatusBarVisualProvider_Pad setTrailingBackgroundLumaView:];
-[STUIStatusBarVisualProvider_Pad trailingBackgroundLumaView];

@end

@interface STUIStatusBarVisualProvider_Pad_ForcedCellular : STUIStatusBarVisualProvider_Pad

/* class methods */
+[STUIStatusBarVisualProvider_Pad_ForcedCellular hasCellularCapability];

@end

@interface STUIStatusBarVisualProvider_Pad_ForcedNoCell : STUIStatusBarVisualProvider_Pad

/* class methods */
+[STUIStatusBarVisualProvider_Pad_ForcedNoCell hasCellularCapability];

@end

@interface STUIStatusBarVisualProvider_Phone : STUIStatusBarVisualProvider_iOS <STUIStatusBarPillRegionVisualProvider> {
    /* instance variables */
    @"STUIStatusBarVisualProvider_PillRegionCoordinator" _pillRegionCoordinator;
}

@property (T@"STUIStatusBarVisualProvider_PillRegionCoordinator",&,N,V_pillRegionCoordinator) pillRegionCoordinator;
@property (TB,N) expanded;
@property (T@"STUIStatusBar",W,N) statusBar;
@property (TB,R,N) supportsIndirectPointerTouchActions;
@property (T@"UIFont",R,N) clockFont;
@property (TB,?,R,N) canFixupDisplayItemAttributes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Phone visualProviderSubclassForScreen:visualProviderInfo:];

/* instance methods */
-[STUIStatusBarVisualProvider_Phone init];
-[STUIStatusBarVisualProvider_Phone actionable:highlighted:initialPress:];
-[STUIStatusBarVisualProvider_Phone additionAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_Phone pillRegionCoordinator];
-[STUIStatusBarVisualProvider_Phone removalAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_Phone setPillRegionCoordinator:];
-[STUIStatusBarVisualProvider_Phone willUpdateWithData:];

@end

@interface STUIStatusBarVisualProvider_PillRegionCoordinator : NSObject {
    /* instance variables */
    B _visualProviderImplementsBackgroundActivityPillAnimation;
    @"<STUIStatusBarPillRegionVisualProvider>" _visualProvider;
    @"STUIStatusBarDisplayItemPlacement" _backgroundActivityDetailPlacement;
    @"STUIStatusBarDisplayItemPlacement" _pillIconPlacement;
    @"STUIStatusBarRegion" _pillRegion;
    @"NSTimer" _backgroundActivityDetailTimer;
}

@property (T@"NSTimer",&,N,V_backgroundActivityDetailTimer) backgroundActivityDetailTimer;
@property (T@"<STUIStatusBarPillRegionVisualProvider>",W,N,V_visualProvider) visualProvider;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_backgroundActivityDetailPlacement) backgroundActivityDetailPlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_pillIconPlacement) pillIconPlacement;
@property (T@"STUIStatusBarRegion",&,N,V_pillRegion) pillRegion;

/* instance methods */
-[STUIStatusBarVisualProvider_PillRegionCoordinator setPillIconPlacement:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator setBackgroundActivityDetailTimer:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator _hideActivityDetailAndUpdate:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator setBackgroundActivityDetailPlacement:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator backgroundActivityDetailTimer];
-[STUIStatusBarVisualProvider_PillRegionCoordinator pillIconPlacement];
-[STUIStatusBarVisualProvider_PillRegionCoordinator updateDataForBackgroundActivity:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator handledUpdateOfActionable:highlighted:initialPress:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator visualProvider];
-[STUIStatusBarVisualProvider_PillRegionCoordinator setPillRegion:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator animationForBackgroundActivityPill];
-[STUIStatusBarVisualProvider_PillRegionCoordinator updatePill];
-[STUIStatusBarVisualProvider_PillRegionCoordinator updateRegion:highlighted:initialPress:cornerRadius:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator setVisualProvider:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator animationForBackgroundActivityPillWithDuration:scale:];
-[STUIStatusBarVisualProvider_PillRegionCoordinator pillRegion];
-[STUIStatusBarVisualProvider_PillRegionCoordinator backgroundActivityDetailPlacement];
-[STUIStatusBarVisualProvider_PillRegionCoordinator animationForBackgroundActivityIcon];
-[STUIStatusBarVisualProvider_PillRegionCoordinator _updateBackgroundActivityWithEntry:timeEntry:needsUpdate:];

@end

@interface STUIStatusBarVisualProvider_RoundedPad : STUIStatusBarVisualProvider_Pad

/* class methods */
+[STUIStatusBarVisualProvider_RoundedPad baselineOffset];
+[STUIStatusBarVisualProvider_RoundedPad cornerRadius];
+[STUIStatusBarVisualProvider_RoundedPad edgeInsets];
+[STUIStatusBarVisualProvider_RoundedPad height];
+[STUIStatusBarVisualProvider_RoundedPad regionCursorInsets];
+[STUIStatusBarVisualProvider_RoundedPad regionCursorIsPill];

/* instance methods */
-[STUIStatusBarVisualProvider_RoundedPad pillSize];
-[STUIStatusBarVisualProvider_RoundedPad edgeInsets];
-[STUIStatusBarVisualProvider_RoundedPad smallPillSize];
-[STUIStatusBarVisualProvider_RoundedPad pillFont];
-[STUIStatusBarVisualProvider_RoundedPad pillSmallFont];

@end

@interface STUIStatusBarVisualProvider_RoundedPad_ForcedCellular : STUIStatusBarVisualProvider_RoundedPad

/* class methods */
+[STUIStatusBarVisualProvider_RoundedPad_ForcedCellular hasCellularCapability];

@end

@interface STUIStatusBarVisualProvider_RoundedPad_ForcedNoCell : STUIStatusBarVisualProvider_RoundedPad

/* class methods */
+[STUIStatusBarVisualProvider_RoundedPad_ForcedNoCell hasCellularCapability];

@end

@interface STUIStatusBarVisualProvider_Split : STUIStatusBarVisualProvider_Phone <STUIStatusBarCellularItemTypeStringProvider> {
    /* instance variables */
    @"NSDictionary" _orderedDisplayItemPlacements;
    d _animatedTypeDisplayItemSpacingFactor;
    @"STUIStatusBarDisplayItemPlacement" _serviceNamePlacement;
    @"STUIStatusBarDisplayItemPlacement" _dualServiceNamePlacement;
    @"STUIStatusBarDisplayItemPlacementGroup" _lowerWifiGroup;
    @"STUIStatusBarDisplayItemPlacement" _batteryChargingPlacement;
    @"UILayoutGuide" _cutoutLayoutGuide;
    @"UILayoutGuide" _mainRegionsLayoutGuide;
    @"NSLayoutConstraint" _expandedLeadingLowerTopConstraint;
    @"NSLayoutConstraint" _expandedTrailingBottomConstraint;
    @"NSTimer" _systemUpdatesTimer;
    @"NSTimer" _batteryExpansionTimer;
    @"NSTimer" _airplaneModeIgnoreChangesTimer;
    @ _delayedSystemUpdateDataToken;
    @"_UILumaTrackingBackdropView" _leadingBackgroundLumaView;
    @"_UILumaTrackingBackdropView" _trailingBackgroundLumaView;
}

@property (T@"NSDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;
@property (T{CGSize=dd},R) smallPillSize;
@property (Td,R) grabberHeight;
@property (T@"UIFont",R) normalFont;
@property (T@"UIFont",R) expandedFont;
@property (T@"UIFont",R) emphasizedFont;
@property (T@"UIFont",R) smallFont;
@property (T@"UIFont",R) voiceControlFont;
@property (T@"UIFont",R) systemUpdateFont;
@property (Td,R) baselineBottomInset;
@property (Td,R) lowerExpandedBaselineOffset;
@property (Td,R) bottomLeadingSpace;
@property (Td,R) bottomLeadingTopOffset;
@property (Td,R) normalIconScale;
@property (Td,R) expandedIconScale;
@property (Tq,R) normalIconSize;
@property (Tq,R) expandedIconSize;
@property (T{NSDirectionalEdgeInsets=dddd},R) expandedEdgeInsets;
@property (TB,R) supportsAnimatedCellularNetworkType;
@property (Td,R,V_animatedTypeDisplayItemSpacingFactor) animatedTypeDisplayItemSpacingFactor;
@property (TB,R) supportsCondensedBatteryPercentage;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_serviceNamePlacement) serviceNamePlacement;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_dualServiceNamePlacement) dualServiceNamePlacement;
@property (T@"STUIStatusBarDisplayItemPlacementGroup",&,N,V_lowerWifiGroup) lowerWifiGroup;
@property (T@"STUIStatusBarDisplayItemPlacement",&,N,V_batteryChargingPlacement) batteryChargingPlacement;
@property (T@"UILayoutGuide",&,N,V_cutoutLayoutGuide) cutoutLayoutGuide;
@property (T@"UILayoutGuide",&,N,V_mainRegionsLayoutGuide) mainRegionsLayoutGuide;
@property (T@"NSLayoutConstraint",&,N,V_expandedLeadingLowerTopConstraint) expandedLeadingLowerTopConstraint;
@property (T@"NSLayoutConstraint",&,N,V_expandedTrailingBottomConstraint) expandedTrailingBottomConstraint;
@property (T@"NSTimer",&,N,V_systemUpdatesTimer) systemUpdatesTimer;
@property (T@"NSTimer",&,N,V_batteryExpansionTimer) batteryExpansionTimer;
@property (T@"NSTimer",&,N,V_airplaneModeIgnoreChangesTimer) airplaneModeIgnoreChangesTimer;
@property (T@,&,N,V_delayedSystemUpdateDataToken) delayedSystemUpdateDataToken;
@property (Td,R) cornerRadius;
@property (T@"_UILumaTrackingBackdropView",&,N,V_leadingBackgroundLumaView) leadingBackgroundLumaView;
@property (T@"_UILumaTrackingBackdropView",&,N,V_trailingBackgroundLumaView) trailingBackgroundLumaView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split height];
+[STUIStatusBarVisualProvider_Split baseFontSize];
+[STUIStatusBarVisualProvider_Split LTEAPlusFontSize];
+[STUIStatusBarVisualProvider_Split expandedEdgeInset];
+[STUIStatusBarVisualProvider_Split expandedFontSize];
+[STUIStatusBarVisualProvider_Split intrinsicContentSizeForOrientation:];
+[STUIStatusBarVisualProvider_Split scalesWithScreenNativeScale];
+[STUIStatusBarVisualProvider_Split showsLargeBatteryChargingAnimation];
+[STUIStatusBarVisualProvider_Split shrinksSingleCharacterTypes];
+[STUIStatusBarVisualProvider_Split visualProviderSubclassForScreen:visualProviderInfo:];

/* instance methods */
-[STUIStatusBarVisualProvider_Split itemSpacing];
-[STUIStatusBarVisualProvider_Split baselineBottomInset];
-[STUIStatusBarVisualProvider_Split styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_Split expandedEdgeInsets];
-[STUIStatusBarVisualProvider_Split setExpanded:];
-[STUIStatusBarVisualProvider_Split cornerRadius];
-[STUIStatusBarVisualProvider_Split stringForCellularType:condensed:];
-[STUIStatusBarVisualProvider_Split smallPillSize];
-[STUIStatusBarVisualProvider_Split expandedIconScale];
-[STUIStatusBarVisualProvider_Split smallFont];
-[STUIStatusBarVisualProvider_Split emphasizedFont];
-[STUIStatusBarVisualProvider_Split normalIconScale];
-[STUIStatusBarVisualProvider_Split normalIconSize];
-[STUIStatusBarVisualProvider_Split lowerExpandedBaselineOffset];
-[STUIStatusBarVisualProvider_Split dealloc];
-[STUIStatusBarVisualProvider_Split airplaneTravelOffsetInProposedPartWithIdentifier:animationType:];
-[STUIStatusBarVisualProvider_Split airplaneObstacleFadeOutDuration];
-[STUIStatusBarVisualProvider_Split _additionAnimationForBatteryCharging];
-[STUIStatusBarVisualProvider_Split _collapseBattery];
-[STUIStatusBarVisualProvider_Split _collapseChargingBoltTransformForDisplayItem:];
-[STUIStatusBarVisualProvider_Split _delaySystemUpdateData];
-[STUIStatusBarVisualProvider_Split _disableSystemUpdates];
-[STUIStatusBarVisualProvider_Split _expandedChargingBoltTransformForDisplayItem:];
-[STUIStatusBarVisualProvider_Split _orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_Split _removalAnimationForBatteryCharging];
-[STUIStatusBarVisualProvider_Split _resetBattery];
-[STUIStatusBarVisualProvider_Split _resumeSystemUpdateData];
-[STUIStatusBarVisualProvider_Split _setupExpandedRegionsInContainerView:sensorHeight:constraints:regions:];
-[STUIStatusBarVisualProvider_Split _shouldShowSystemUpdateForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_Split _stopBatteryCollapseTimer];
-[STUIStatusBarVisualProvider_Split _systemUpdateAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_Split _systemUpdateDelayedDataIdentifiers];
-[STUIStatusBarVisualProvider_Split _updateDataForBatteryCharging:];
-[STUIStatusBarVisualProvider_Split _updateDataForSystemUpdates:];
-[STUIStatusBarVisualProvider_Split _updateExpandedTrailingRegion];
-[STUIStatusBarVisualProvider_Split _updateLowerRegionsWithData:];
-[STUIStatusBarVisualProvider_Split additionAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_Split airplaneModeIgnoreChangesTimer];
-[STUIStatusBarVisualProvider_Split airplaneShouldFadeForAnimationType:];
-[STUIStatusBarVisualProvider_Split airplaneSpeedForAnimationType:];
-[STUIStatusBarVisualProvider_Split animatedTypeDisplayItemSpacingFactor];
-[STUIStatusBarVisualProvider_Split animatedTypeDisplayItemSpacingFactorForCellularType:];
-[STUIStatusBarVisualProvider_Split animationForAirplaneMode];
-[STUIStatusBarVisualProvider_Split animationForProminentLocation];
-[STUIStatusBarVisualProvider_Split batteryChargingPlacement];
-[STUIStatusBarVisualProvider_Split batteryExpansionTimer];
-[STUIStatusBarVisualProvider_Split bottomLeadingSpace];
-[STUIStatusBarVisualProvider_Split bottomLeadingTopOffset];
-[STUIStatusBarVisualProvider_Split canFixupDisplayItemAttributes];
-[STUIStatusBarVisualProvider_Split clockFont];
-[STUIStatusBarVisualProvider_Split condensedFontForCellularType:defaultFont:baselineOffset:];
-[STUIStatusBarVisualProvider_Split condensedPointSizeForCellularType:defaultPointSize:baselineOffset:];
-[STUIStatusBarVisualProvider_Split cutoutLayoutGuide];
-[STUIStatusBarVisualProvider_Split defaultAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_Split displayItemIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_Split dualServiceNamePlacement];
-[STUIStatusBarVisualProvider_Split expandedFont];
-[STUIStatusBarVisualProvider_Split expandedIconSize];
-[STUIStatusBarVisualProvider_Split expandedLeadingLowerTopConstraint];
-[STUIStatusBarVisualProvider_Split expandedTrailingBottomConstraint];
-[STUIStatusBarVisualProvider_Split hasCustomAnimationForDisplayItemWithIdentifier:removal:];
-[STUIStatusBarVisualProvider_Split itemCreated:];
-[STUIStatusBarVisualProvider_Split lowerWifiGroup];
-[STUIStatusBarVisualProvider_Split mainRegionsLayoutGuide];
-[STUIStatusBarVisualProvider_Split normalFont];
-[STUIStatusBarVisualProvider_Split orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_Split orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_Split overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_Split regionIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_Split removalAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_Split serviceNamePlacement];
-[STUIStatusBarVisualProvider_Split setAirplaneModeIgnoreChangesTimer:];
-[STUIStatusBarVisualProvider_Split setBatteryChargingPlacement:];
-[STUIStatusBarVisualProvider_Split setBatteryExpansionTimer:];
-[STUIStatusBarVisualProvider_Split setCutoutLayoutGuide:];
-[STUIStatusBarVisualProvider_Split setDualServiceNamePlacement:];
-[STUIStatusBarVisualProvider_Split setExpandedLeadingLowerTopConstraint:];
-[STUIStatusBarVisualProvider_Split setExpandedTrailingBottomConstraint:];
-[STUIStatusBarVisualProvider_Split setLowerWifiGroup:];
-[STUIStatusBarVisualProvider_Split setMainRegionsLayoutGuide:];
-[STUIStatusBarVisualProvider_Split setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_Split setServiceNamePlacement:];
-[STUIStatusBarVisualProvider_Split setSystemUpdatesTimer:];
-[STUIStatusBarVisualProvider_Split statusBarRegionsUpdated];
-[STUIStatusBarVisualProvider_Split supportsAnimatedCellularNetworkType];
-[STUIStatusBarVisualProvider_Split supportsCondensedBatteryPercentage];
-[STUIStatusBarVisualProvider_Split systemUpdateFont];
-[STUIStatusBarVisualProvider_Split systemUpdatesTimer];
-[STUIStatusBarVisualProvider_Split updateDataForService:];
-[STUIStatusBarVisualProvider_Split voiceControlFont];
-[STUIStatusBarVisualProvider_Split willUpdateWithData:];
-[STUIStatusBarVisualProvider_Split _controlCenterGrabberAnimation];
-[STUIStatusBarVisualProvider_Split delayedSystemUpdateDataToken];
-[STUIStatusBarVisualProvider_Split grabberHeight];
-[STUIStatusBarVisualProvider_Split leadingBackgroundLumaView];
-[STUIStatusBarVisualProvider_Split regionIdentifiersForBackgroundLumaView:];
-[STUIStatusBarVisualProvider_Split setDelayedSystemUpdateDataToken:];
-[STUIStatusBarVisualProvider_Split setLeadingBackgroundLumaView:];
-[STUIStatusBarVisualProvider_Split setTrailingBackgroundLumaView:];
-[STUIStatusBarVisualProvider_Split trailingBackgroundLumaView];

@end

@interface STUIStatusBarVisualProvider_Split1080 : STUIStatusBarVisualProvider_Split1125

/* class methods */
+[STUIStatusBarVisualProvider_Split1080 height];
+[STUIStatusBarVisualProvider_Split1080 pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split1080 nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1080 notchSize];
+[STUIStatusBarVisualProvider_Split1080 referenceScreenScale];
+[STUIStatusBarVisualProvider_Split1080 leadingCenteringOffset];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1080 itemSpacing];
-[STUIStatusBarVisualProvider_Split1080 baselineBottomInset];
-[STUIStatusBarVisualProvider_Split1080 stringForCellularType:condensed:];
-[STUIStatusBarVisualProvider_Split1080 pillSize];
-[STUIStatusBarVisualProvider_Split1080 smallPillSize];
-[STUIStatusBarVisualProvider_Split1080 normalIconSize];
-[STUIStatusBarVisualProvider_Split1080 leadingSmallPillSpacing];

@end

@interface STUIStatusBarVisualProvider_Split1080_Wide : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split1080_Wide height];
+[STUIStatusBarVisualProvider_Split1080_Wide nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1080_Wide expandedEdgeInset];
+[STUIStatusBarVisualProvider_Split1080_Wide notchSize];
+[STUIStatusBarVisualProvider_Split1080_Wide additionalBottomLeadingMargin];
+[STUIStatusBarVisualProvider_Split1080_Wide referenceScreenScale];
+[STUIStatusBarVisualProvider_Split1080_Wide leadingCenteringOffset];
+[STUIStatusBarVisualProvider_Split1080_Wide expandedFontSize];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1080_Wide itemSpacing];
-[STUIStatusBarVisualProvider_Split1080_Wide baselineBottomInset];
-[STUIStatusBarVisualProvider_Split1080_Wide expandedPillSize];
-[STUIStatusBarVisualProvider_Split1080_Wide expandedIconScale];
-[STUIStatusBarVisualProvider_Split1080_Wide lowerExpandedBaselineOffset];
-[STUIStatusBarVisualProvider_Split1080_Wide bottomLeadingTopOffset];

@end

@interface STUIStatusBarVisualProvider_Split1125 : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split1125 height];
+[STUIStatusBarVisualProvider_Split1125 pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split1125 pillFontSize];
+[STUIStatusBarVisualProvider_Split1125 baseFontSize];
+[STUIStatusBarVisualProvider_Split1125 nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1125 LTEAPlusFontSize];
+[STUIStatusBarVisualProvider_Split1125 expandedEdgeInset];
+[STUIStatusBarVisualProvider_Split1125 notchSize];
+[STUIStatusBarVisualProvider_Split1125 additionalBottomLeadingMargin];
+[STUIStatusBarVisualProvider_Split1125 leadingCenteringOffset];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1125 itemSpacing];
-[STUIStatusBarVisualProvider_Split1125 stringForCellularType:condensed:];
-[STUIStatusBarVisualProvider_Split1125 pillSize];
-[STUIStatusBarVisualProvider_Split1125 expandedPillSize];
-[STUIStatusBarVisualProvider_Split1125 leadingItemSpacing];
-[STUIStatusBarVisualProvider_Split1125 smallPillSize];
-[STUIStatusBarVisualProvider_Split1125 expandedIconScale];
-[STUIStatusBarVisualProvider_Split1125 normalIconScale];
-[STUIStatusBarVisualProvider_Split1125 leadingSmallPillSpacing];
-[STUIStatusBarVisualProvider_Split1125 lowerExpandedBaselineOffset];

@end

@interface STUIStatusBarVisualProvider_Split1170 : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split1170 pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split1170 pillFontSize];
+[STUIStatusBarVisualProvider_Split1170 baseFontSize];
+[STUIStatusBarVisualProvider_Split1170 nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1170 LTEAPlusFontSize];
+[STUIStatusBarVisualProvider_Split1170 notchSize];
+[STUIStatusBarVisualProvider_Split1170 bottomLeadingTopOffset];
+[STUIStatusBarVisualProvider_Split1170 expandedFontSize];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1170 itemSpacing];
-[STUIStatusBarVisualProvider_Split1170 stringForCellularType:condensed:];
-[STUIStatusBarVisualProvider_Split1170 pillSize];
-[STUIStatusBarVisualProvider_Split1170 expandedPillSize];
-[STUIStatusBarVisualProvider_Split1170 leadingItemSpacing];
-[STUIStatusBarVisualProvider_Split1170 smallPillSize];
-[STUIStatusBarVisualProvider_Split1170 expandedIconScale];
-[STUIStatusBarVisualProvider_Split1170 normalIconScale];
-[STUIStatusBarVisualProvider_Split1170 leadingSmallPillSpacing];
-[STUIStatusBarVisualProvider_Split1170 lowerExpandedBaselineOffset];

@end

@interface STUIStatusBarVisualProvider_Split1170_Wide : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split1170_Wide pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split1170_Wide nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1170_Wide notchSize];
+[STUIStatusBarVisualProvider_Split1170_Wide additionalBottomLeadingMargin];
+[STUIStatusBarVisualProvider_Split1170_Wide leadingCenteringOffset];
+[STUIStatusBarVisualProvider_Split1170_Wide expandedFontSize];
+[STUIStatusBarVisualProvider_Split1170_Wide trailingEdgeInsetLeadingAdjustment];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1170_Wide itemSpacing];
-[STUIStatusBarVisualProvider_Split1170_Wide pillSize];
-[STUIStatusBarVisualProvider_Split1170_Wide expandedPillSize];
-[STUIStatusBarVisualProvider_Split1170_Wide expandedIconScale];
-[STUIStatusBarVisualProvider_Split1170_Wide lowerExpandedBaselineOffset];
-[STUIStatusBarVisualProvider_Split1170_Wide bottomLeadingTopOffset];

@end

@interface STUIStatusBarVisualProvider_Split1242 : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split1242 height];
+[STUIStatusBarVisualProvider_Split1242 pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split1242 baseFontSize];
+[STUIStatusBarVisualProvider_Split1242 nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1242 notchSize];
+[STUIStatusBarVisualProvider_Split1242 additionalBottomLeadingMargin];
+[STUIStatusBarVisualProvider_Split1242 shrinksSingleCharacterTypes];
+[STUIStatusBarVisualProvider_Split1242 trailingEdgeInsetLeadingAdjustment];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1242 itemSpacing];
-[STUIStatusBarVisualProvider_Split1242 pillSize];
-[STUIStatusBarVisualProvider_Split1242 expandedPillSize];
-[STUIStatusBarVisualProvider_Split1242 expandedIconScale];
-[STUIStatusBarVisualProvider_Split1242 normalIconScale];
-[STUIStatusBarVisualProvider_Split1242 lowerExpandedBaselineOffset];

@end

@interface STUIStatusBarVisualProvider_Split1284 : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split1284 pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split1284 nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1284 notchSize];
+[STUIStatusBarVisualProvider_Split1284 trailingEdgeInsetLeadingAdjustment];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1284 bottomLeadingTopOffset];

@end

@interface STUIStatusBarVisualProvider_Split1284_Wide : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split1284_Wide pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split1284_Wide baseFontSize];
+[STUIStatusBarVisualProvider_Split1284_Wide nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split1284_Wide notchSize];
+[STUIStatusBarVisualProvider_Split1284_Wide additionalBottomLeadingMargin];
+[STUIStatusBarVisualProvider_Split1284_Wide leadingCenteringOffset];
+[STUIStatusBarVisualProvider_Split1284_Wide expandedFontSize];
+[STUIStatusBarVisualProvider_Split1284_Wide trailingEdgeInsetLeadingAdjustment];

/* instance methods */
-[STUIStatusBarVisualProvider_Split1284_Wide itemSpacing];
-[STUIStatusBarVisualProvider_Split1284_Wide pillSize];
-[STUIStatusBarVisualProvider_Split1284_Wide normalIconScale];
-[STUIStatusBarVisualProvider_Split1284_Wide bottomLeadingTopOffset];

@end

@interface STUIStatusBarVisualProvider_Split828 : STUIStatusBarVisualProvider_FixedSplit <STUIStatusBarVisualProvider_CustomSplit>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Split828 height];
+[STUIStatusBarVisualProvider_Split828 pillCenteringOffset];
+[STUIStatusBarVisualProvider_Split828 baseFontSize];
+[STUIStatusBarVisualProvider_Split828 nativeDisplayWidth];
+[STUIStatusBarVisualProvider_Split828 LTEAPlusFontSize];
+[STUIStatusBarVisualProvider_Split828 leadingSmallPillSpacing];
+[STUIStatusBarVisualProvider_Split828 notchSize];
+[STUIStatusBarVisualProvider_Split828 additionalBottomLeadingMargin];
+[STUIStatusBarVisualProvider_Split828 leadingCenteringOffset];
+[STUIStatusBarVisualProvider_Split828 shrinksSingleCharacterTypes];

/* instance methods */
-[STUIStatusBarVisualProvider_Split828 itemSpacing];
-[STUIStatusBarVisualProvider_Split828 baselineBottomInset];
-[STUIStatusBarVisualProvider_Split828 stringForCellularType:condensed:];
-[STUIStatusBarVisualProvider_Split828 pillSize];
-[STUIStatusBarVisualProvider_Split828 expandedPillSize];
-[STUIStatusBarVisualProvider_Split828 leadingItemSpacing];
-[STUIStatusBarVisualProvider_Split828 smallPillSize];
-[STUIStatusBarVisualProvider_Split828 expandedIconScale];
-[STUIStatusBarVisualProvider_Split828 normalIconScale];
-[STUIStatusBarVisualProvider_Split828 lowerExpandedBaselineOffset];
-[STUIStatusBarVisualProvider_Split828 bottomLeadingTopOffset];
-[STUIStatusBarVisualProvider_Split828 condensedPointSizeForCellularType:defaultPointSize:baselineOffset:];
-[STUIStatusBarVisualProvider_Split828 grabberHeight];

@end

@interface STUIStatusBarVisualProvider_Test : NSObject <STUIStatusBarVisualProvider> {
    /* instance variables */
    @"STUIStatusBar" _statusBar;
    @"NSSet" _allRegionIdentifiers;
    @"NSMutableDictionary" _orderedDisplayItemPlacements;
    @"NSMutableDictionary" _overriddenStyleAttributes;
}

@property (T@"NSMutableDictionary",&,N,V_orderedDisplayItemPlacements) orderedDisplayItemPlacements;
@property (T@"NSMutableDictionary",&,N,V_overriddenStyleAttributes) overriddenStyleAttributes;
@property (T@"STUIStatusBar",W,N,V_statusBar) statusBar;
@property (T@"NSSet",R,N,V_allRegionIdentifiers) allRegionIdentifiers;
@property (TB,R,N) supportsIndirectPointerTouchActions;
@property (T@"UIFont",R,N) clockFont;
@property (TB,?,R,N) canFixupDisplayItemAttributes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_Test requiresIterativeOverflowLayout];
+[STUIStatusBarVisualProvider_Test intrinsicContentSizeForOrientation:];
+[STUIStatusBarVisualProvider_Test scalesWithScreenNativeScale];

/* instance methods */
-[STUIStatusBarVisualProvider_Test overriddenStyleAttributes];
-[STUIStatusBarVisualProvider_Test styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_Test setOverriddenStyleAttributes:];
-[STUIStatusBarVisualProvider_Test setStatusBar:];
-[STUIStatusBarVisualProvider_Test statusBar];
-[STUIStatusBarVisualProvider_Test init];
-[STUIStatusBarVisualProvider_Test clockFont];
-[STUIStatusBarVisualProvider_Test orderedDisplayItemPlacements];
-[STUIStatusBarVisualProvider_Test orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_Test overriddenStyleAttributesForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_Test setOrderedDisplayItemPlacements:];
-[STUIStatusBarVisualProvider_Test setupInContainerView:];
-[STUIStatusBarVisualProvider_Test supportsIndirectPointerTouchActions];
-[STUIStatusBarVisualProvider_Test allRegionIdentifiers];
-[STUIStatusBarVisualProvider_Test setOrderedDisplayItemPlacements:inRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_Test setOverriddenStyleAttributes:forDisplayItemWithIdentifier:];

@end

@interface STUIStatusBarVisualProvider_iOS : NSObject <STUIStatusBarVisualProvider, _UILumaTrackingGroupDelegate> {
    /* instance variables */
    B _wantsPillInExpandedTrailingPlacements;
    B _expanded;
    B _onLockScreen;
    B _onAODLockScreen;
    @"STUIStatusBar" _statusBar;
    d _leadingItemSpacing;
    @"STUIStatusBarDisplayItemPlacementNetworkGroup" _expandedNetworkGroup;
    @"NSArray" _expandedCellularPlacementsAffectedByAirplaneMode;
    @"NSArray" _expandedLeadingPlacements;
    @"NSArray" _expandedTrailingPlacements;
    @"STUIStatusBarDisplayItemPlacement" _expandedPillPlacement;
    @"_UILumaTrackingGroup" _lumaTrackingGroup;
    @"STUIStatusBarDisplayItemPlacementGroup" _secondaryWifiGroup;
}

@property (T@"STUIStatusBarDisplayItemPlacementGroup",&,N,V_secondaryWifiGroup) secondaryWifiGroup;
@property (TB,R) hasCellularCapability;
@property (TB,R) wantsExpandedLeadingPlacements;
@property (TB,R,V_wantsPillInExpandedTrailingPlacements) wantsPillInExpandedTrailingPlacements;
@property (Td,R,V_leadingItemSpacing) leadingItemSpacing;
@property (Td,R) itemSpacing;
@property (Td,R) expandedItemSpacing;
@property (Td,R) regionSpacing;
@property (Td,R) bluetoothPaddingInset;
@property (TB,N,V_expanded) expanded;
@property (TB,N,V_onLockScreen) onLockScreen;
@property (TB,N,V_onAODLockScreen) onAODLockScreen;
@property (T@"STUIStatusBarDisplayItemPlacementNetworkGroup",R,N,V_expandedNetworkGroup) expandedNetworkGroup;
@property (T@"NSArray",R,N,V_expandedCellularPlacementsAffectedByAirplaneMode) expandedCellularPlacementsAffectedByAirplaneMode;
@property (T@"NSArray",R,N,V_expandedLeadingPlacements) expandedLeadingPlacements;
@property (T@"NSArray",R,N,V_expandedTrailingPlacements) expandedTrailingPlacements;
@property (T@"STUIStatusBarDisplayItemPlacement",R,N,V_expandedPillPlacement) expandedPillPlacement;
@property (T@"STUIStatusBarAnimation",R,N) animationForAirplaneMode;
@property (Td,R,N) airplaneObstacleFadeOutDuration;
@property (Td,R,N) airplaneObstacleFadeInDuration;
@property (T@"STUIStatusBarAnimation",R,N) animationForProminentLocation;
@property (T@"_UILumaTrackingGroup",&,N,V_lumaTrackingGroup) lumaTrackingGroup;
@property (T@"STUIStatusBar",W,N,V_statusBar) statusBar;
@property (TB,R,N) supportsIndirectPointerTouchActions;
@property (T@"UIFont",R,N) clockFont;
@property (TB,?,R,N) canFixupDisplayItemAttributes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBarVisualProvider_iOS cornerRadius];
+[STUIStatusBarVisualProvider_iOS height];
+[STUIStatusBarVisualProvider_iOS requiresIterativeOverflowLayout];
+[STUIStatusBarVisualProvider_iOS intrinsicContentSizeForOrientation:];
+[STUIStatusBarVisualProvider_iOS scalesWithScreenNativeScale];
+[STUIStatusBarVisualProvider_iOS visualProviderSubclassForScreen:visualProviderInfo:];

/* instance methods */
-[STUIStatusBarVisualProvider_iOS itemSpacing];
-[STUIStatusBarVisualProvider_iOS styleAttributesForStyle:];
-[STUIStatusBarVisualProvider_iOS expanded];
-[STUIStatusBarVisualProvider_iOS setStatusBar:];
-[STUIStatusBarVisualProvider_iOS setExpanded:];
-[STUIStatusBarVisualProvider_iOS statusBar];
-[STUIStatusBarVisualProvider_iOS leadingItemSpacing];
-[STUIStatusBarVisualProvider_iOS init];
-[STUIStatusBarVisualProvider_iOS hasCellularCapability];
-[STUIStatusBarVisualProvider_iOS airplaneTravelOffsetInProposedPartWithIdentifier:animationType:];
-[STUIStatusBarVisualProvider_iOS _applyToAppearingRegions:block:];
-[STUIStatusBarVisualProvider_iOS airplaneObstacleFadeOutDuration];
-[STUIStatusBarVisualProvider_iOS _createExpandedPlacements];
-[STUIStatusBarVisualProvider_iOS actionable:highlighted:initialPress:];
-[STUIStatusBarVisualProvider_iOS additionAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_iOS airplaneObstacleFadeInDuration];
-[STUIStatusBarVisualProvider_iOS airplaneShouldFadeForAnimationType:];
-[STUIStatusBarVisualProvider_iOS airplaneSpeedForAnimationType:];
-[STUIStatusBarVisualProvider_iOS animationForAirplaneMode];
-[STUIStatusBarVisualProvider_iOS animationForProminentLocation];
-[STUIStatusBarVisualProvider_iOS backgroundLumaGroup:didTransitionToLevel:viewsWithDifferentLevels:];
-[STUIStatusBarVisualProvider_iOS bluetoothPaddingInset];
-[STUIStatusBarVisualProvider_iOS clockFont];
-[STUIStatusBarVisualProvider_iOS defaultAnimationForDisplayItemWithIdentifier:];
-[STUIStatusBarVisualProvider_iOS displayItemIdentifiersForPartWithIdentifier:];
-[STUIStatusBarVisualProvider_iOS expandedCellularPlacementsAffectedByAirplaneMode];
-[STUIStatusBarVisualProvider_iOS expandedItemSpacing];
-[STUIStatusBarVisualProvider_iOS expandedLeadingPlacements];
-[STUIStatusBarVisualProvider_iOS expandedNetworkGroup];
-[STUIStatusBarVisualProvider_iOS expandedPillPlacement];
-[STUIStatusBarVisualProvider_iOS expandedTrailingPlacements];
-[STUIStatusBarVisualProvider_iOS hasCustomAnimationForDisplayItemWithIdentifier:removal:];
-[STUIStatusBarVisualProvider_iOS modeUpdatedFromMode:];
-[STUIStatusBarVisualProvider_iOS onLockScreen];
-[STUIStatusBarVisualProvider_iOS orderedDisplayItemPlacementsInRegionWithIdentifier:];
-[STUIStatusBarVisualProvider_iOS regionSpacing];
-[STUIStatusBarVisualProvider_iOS removalAnimationForDisplayItemWithIdentifier:itemAnimation:];
-[STUIStatusBarVisualProvider_iOS secondaryWifiGroup];
-[STUIStatusBarVisualProvider_iOS setOnLockScreen:];
-[STUIStatusBarVisualProvider_iOS setSecondaryWifiGroup:];
-[STUIStatusBarVisualProvider_iOS setupInContainerView:];
-[STUIStatusBarVisualProvider_iOS supportsIndirectPointerTouchActions];
-[STUIStatusBarVisualProvider_iOS updateDataForService:];
-[STUIStatusBarVisualProvider_iOS updateDataForSystemNavigation:];
-[STUIStatusBarVisualProvider_iOS wantsBackgroundActivityPillInExpandedTrailingPlacements];
-[STUIStatusBarVisualProvider_iOS wantsExpandedLeadingPlacements];
-[STUIStatusBarVisualProvider_iOS wantsPillInExpandedTrailingPlacements];
-[STUIStatusBarVisualProvider_iOS willUpdateWithData:];
-[STUIStatusBarVisualProvider_iOS onAODLockScreen];
-[STUIStatusBarVisualProvider_iOS lumaTrackingGroup];
-[STUIStatusBarVisualProvider_iOS regionIdentifiersForBackgroundLumaView:];
-[STUIStatusBarVisualProvider_iOS setLumaTrackingGroup:];
-[STUIStatusBarVisualProvider_iOS setOnAODLockScreen:];
-[STUIStatusBarVisualProvider_iOS updateLumaTracking:];

@end

@interface STUIStatusBarVoiceControlItem : STUIStatusBarIndicatorItem

/* class methods */
+[STUIStatusBarVoiceControlItem pillCombinedDisplayIdentifier];

/* instance methods */
-[STUIStatusBarVoiceControlItem systemImageNameForUpdate:];
-[STUIStatusBarVoiceControlItem _overriddenStyleAttributesForVoiceControlType:];
-[STUIStatusBarVoiceControlItem overriddenStyleAttributesForData:identifier:];
-[STUIStatusBarVoiceControlItem applyUpdate:toDisplayItem:];
-[STUIStatusBarVoiceControlItem indicatorEntryKey];
-[STUIStatusBarVoiceControlItem imageOpacityForVoiceControlType:];

@end

@interface STUIStatusBarVoiceControlPillItem : STUIStatusBarVoiceControlItem {
    /* instance variables */
    @"STUIStatusBarPillView" _pillView;
    {CGSize="width"d"height"d} _pillSize;
}

@property (T@"STUIStatusBarPillView",&,N,V_pillView) pillView;
@property (T{CGSize=dd},N,V_pillSize) pillSize;

/* instance methods */
-[STUIStatusBarVoiceControlPillItem pillView];
-[STUIStatusBarVoiceControlPillItem setPillView:];
-[STUIStatusBarVoiceControlPillItem _backgroundColorForVoiceControlType:styleAttributes:];
-[STUIStatusBarVoiceControlPillItem viewForIdentifier:];
-[STUIStatusBarVoiceControlPillItem setPillSize:];
-[STUIStatusBarVoiceControlPillItem _pulsingForVoiceControlType:];
-[STUIStatusBarVoiceControlPillItem pillSize];
-[STUIStatusBarVoiceControlPillItem createDisplayItemForIdentifier:];
-[STUIStatusBarVoiceControlPillItem applyUpdate:toDisplayItem:];
-[STUIStatusBarVoiceControlPillItem imageOpacityForVoiceControlType:];
-[STUIStatusBarVoiceControlPillItem _create_pillView];

@end

@interface STUIStatusBarWifiItem : STUIStatusBarItem {
    /* instance variables */
    @"STUIStatusBarWifiSignalView" _signalView;
    @"STUIStatusBarImageView" _networkIconView;
    @"STUIStatusBarStringView" _rawStringView;
}

@property (T@"STUIStatusBarWifiSignalView",&,N,V_signalView) signalView;
@property (T@"STUIStatusBarImageView",&,N,V_networkIconView) networkIconView;
@property (T@"STUIStatusBarStringView",&,N,V_rawStringView) rawStringView;

/* class methods */
+[STUIStatusBarWifiItem iconDisplayIdentifier];
+[STUIStatusBarWifiItem signalStrengthDisplayIdentifier];
+[STUIStatusBarWifiItem rawDisplayIdentifier];
+[STUIStatusBarWifiItem groupWithPriority:];

/* instance methods */
-[STUIStatusBarWifiItem _backgroundColorForUpdate:entry:];
-[STUIStatusBarWifiItem _interspaceForUpdate:];
-[STUIStatusBarWifiItem viewForIdentifier:];
-[STUIStatusBarWifiItem _fillColorForUpdate:entry:];
-[STUIStatusBarWifiItem _barCountForUpdate:];
-[STUIStatusBarWifiItem applyUpdate:toDisplayItem:];
-[STUIStatusBarWifiItem _barThicknessForUpdate:];
-[STUIStatusBarWifiItem signalView];
-[STUIStatusBarWifiItem setNetworkIconView:];
-[STUIStatusBarWifiItem networkIconView];
-[STUIStatusBarWifiItem _totalWidthForUpdate:];
-[STUIStatusBarWifiItem rawStringView];
-[STUIStatusBarWifiItem setRawStringView:];
-[STUIStatusBarWifiItem dependentEntryKeys];
-[STUIStatusBarWifiItem _create_networkIconView];
-[STUIStatusBarWifiItem setSignalView:];
-[STUIStatusBarWifiItem _create_rawStringView];
-[STUIStatusBarWifiItem _create_signalView];

@end

@interface STUIStatusBarWifiSignalView : STUIStatusBarSignalView {
    /* instance variables */
    B _needsCycleAnimationUpdate;
    @"STUIStatusBarCycleAnimation" _cycleAnimation;
}

@property (TB,N,V_needsCycleAnimationUpdate) needsCycleAnimationUpdate;
@property (T@"STUIStatusBarCycleAnimation",&,N,V_cycleAnimation) cycleAnimation;

/* class methods */
+[STUIStatusBarWifiSignalView _barThicknessAtIndex:iconSize:];
+[STUIStatusBarWifiSignalView _barImageWithSize:forScale:distance:angle:centerPoint:cornerRadius:thickness:rounded:];
+[STUIStatusBarWifiSignalView _intrinsicContentSizeForNumberOfBars:iconSize:];
+[STUIStatusBarWifiSignalView widthForIconSize:];
+[STUIStatusBarWifiSignalView _totalWidthForIconSize:];
+[STUIStatusBarWifiSignalView _interspaceForIconSize:];

/* instance methods */
-[STUIStatusBarWifiSignalView accessibilityHUDRepresentation];
-[STUIStatusBarWifiSignalView didMoveToWindow];
-[STUIStatusBarWifiSignalView _barCornerRadius];
-[STUIStatusBarWifiSignalView cycleAnimation];
-[STUIStatusBarWifiSignalView _iconSizeDidChange];
-[STUIStatusBarWifiSignalView _colorsDidChange];
-[STUIStatusBarWifiSignalView needsCycleAnimationUpdate];
-[STUIStatusBarWifiSignalView setCycleAnimation:];
-[STUIStatusBarWifiSignalView _updateFromMode:];
-[STUIStatusBarWifiSignalView _updateBars];
-[STUIStatusBarWifiSignalView _setNeedsUpdateCycleAnimation];
-[STUIStatusBarWifiSignalView intrinsicContentSize];
-[STUIStatusBarWifiSignalView setNeedsCycleAnimationUpdate:];
-[STUIStatusBarWifiSignalView layoutSubviews];
-[STUIStatusBarWifiSignalView _updateActiveBars];
-[STUIStatusBarWifiSignalView _updateCycleAnimationNow];
-[STUIStatusBarWifiSignalView _updateCycleAnimationIfNeeded];

@end

@interface STUIStatusBar_Wrapper : UIStatusBar_Base <STBackgroundActivityManagerClient> {
    /* instance variables */
    @"STUIStatusBar" _statusBar;
    @"NSString" _activeBackgroundActivity;
    @"NSSet" _backgroundActivities;
    q _requestedResolvedStyle;
}

@property (T@"STUIStatusBar",&,N,V_statusBar) statusBar;
@property (T@"NSString",C,N,V_activeBackgroundActivity) activeBackgroundActivity;
@property (T@"NSSet",C,N,V_backgroundActivities) backgroundActivities;
@property (Tq,N,G_requestedResolvedStyle,S_setRequestedResolvedStyle:,V_requestedResolvedStyle) requestedResolvedStyle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STUIStatusBar_Wrapper setSensorActivityIndicator:];
+[STUIStatusBar_Wrapper _heightForStyle:orientation:forStatusBarFrame:inWindow:isAzulBLinked:];
+[STUIStatusBar_Wrapper sensorActivityIndicator];
+[STUIStatusBar_Wrapper _implementationClass];
+[STUIStatusBar_Wrapper sensorActivityIndicatorForScreen:];
+[STUIStatusBar_Wrapper registerSensorActivityIndicator:forScreen:];
+[STUIStatusBar_Wrapper _defaultStyleForRequestedStyle:styleOverrides:activeStyleOverride:];

/* instance methods */
-[STUIStatusBar_Wrapper setAvoidanceFrame:animationSettings:options:];
-[STUIStatusBar_Wrapper actionForPartWithIdentifier:];
-[STUIStatusBar_Wrapper disabledPartIdentifiers];
-[STUIStatusBar_Wrapper statusBarServer:didReceiveStatusBarData:withActions:];
-[STUIStatusBar_Wrapper frameForPartWithIdentifier:];
-[STUIStatusBar_Wrapper currentStyle];
-[STUIStatusBar_Wrapper enabledPartIdentifiers];
-[STUIStatusBar_Wrapper setStatusBar:];
-[STUIStatusBar_Wrapper setEnabledPartIdentifiers:];
-[STUIStatusBar_Wrapper statusBar];
-[STUIStatusBar_Wrapper setOffset:forPartWithIdentifier:];
-[STUIStatusBar_Wrapper offsetForPartWithIdentifier:];
-[STUIStatusBar_Wrapper setAlpha:forPartWithIdentifier:];
-[STUIStatusBar_Wrapper setDisabledPartIdentifiers:];
-[STUIStatusBar_Wrapper statusBarStateProvider:didPostStatusBarData:withActions:];
-[STUIStatusBar_Wrapper setAction:forPartWithIdentifier:];
-[STUIStatusBar_Wrapper statusBarServer:didReceiveDoubleHeightStatusString:forStyle:];
-[STUIStatusBar_Wrapper _effectiveStyleFromStyle:];
-[STUIStatusBar_Wrapper _initWithFrame:showForegroundView:wantsServer:inProcessStateProvider:];
-[STUIStatusBar_Wrapper setOrientation:];
-[STUIStatusBar_Wrapper alphaForPartWithIdentifier:];
-[STUIStatusBar_Wrapper _requestStyle:partStyles:animationParameters:forced:];
-[STUIStatusBar_Wrapper statusBarServer:didReceiveStyleOverrides:];
-[STUIStatusBar_Wrapper setStyleRequest:animationParameters:];
-[STUIStatusBar_Wrapper defaultDoubleHeight];
-[STUIStatusBar_Wrapper setLegibilityStyle:animationParameters:];
-[STUIStatusBar_Wrapper forceUpdate:];
-[STUIStatusBar_Wrapper setForegroundColor:animationParameters:];
-[STUIStatusBar_Wrapper setForegroundAlpha:animationParameters:];
-[STUIStatusBar_Wrapper intrinsicContentSize];
-[STUIStatusBar_Wrapper layoutSubviews];
-[STUIStatusBar_Wrapper jiggleLockIcon];
-[STUIStatusBar_Wrapper setMode:];
-[STUIStatusBar_Wrapper forceUpdateData:];
-[STUIStatusBar_Wrapper dealloc];
-[STUIStatusBar_Wrapper setHidden:animationParameters:];
-[STUIStatusBar_Wrapper _implicitStyleOverrideForStyle:];
-[STUIStatusBar_Wrapper _dataFromLegacyData:];
-[STUIStatusBar_Wrapper _getStyle:andActiveOverride:forRequestedStyle:];
-[STUIStatusBar_Wrapper _requestStyle:partStyles:legibilityStyle:foregroundColor:animationParameters:forced:];
-[STUIStatusBar_Wrapper _updateSemanticContentAttributeFromLegacyData:];
-[STUIStatusBar_Wrapper _updateWithData:force:];
-[STUIStatusBar_Wrapper clockFont];
-[STUIStatusBar_Wrapper _effectiveDataFromData:activeOverride:activeBackgroundActivity:canUpdateBackgroundActivity:];
-[STUIStatusBar_Wrapper _getStyle:andActiveOverride:andActiveBackgroundActivity:forRequestedStyle:updatingBackgroundActivity:];
-[STUIStatusBar_Wrapper _requestedResolvedStyle];
-[STUIStatusBar_Wrapper _setRequestedResolvedStyle:];
-[STUIStatusBar_Wrapper activeBackgroundActivitiesDidUpdate:];
-[STUIStatusBar_Wrapper activeBackgroundActivity];
-[STUIStatusBar_Wrapper backgroundActivities];
-[STUIStatusBar_Wrapper currentResolvedStyle];
-[STUIStatusBar_Wrapper requestResolvedStyle:];
-[STUIStatusBar_Wrapper setActiveBackgroundActivity:];
-[STUIStatusBar_Wrapper setBackgroundActivities:];

@end

@interface STUIVisualProviderSettings : PTSettings {
    /* instance variables */
    B _redInSpringBoard;
    B _promoteThermalWarning;
    B _enableActivity;
    B _showVPNDisconnect;
    B _legacyPhoneUsesiPadLayout;
    B _fullWidthBackgroundActivity;
    B _showsDateBeforeTime;
    B _hasBoldTime;
    @"NSString" _visualProviderClassName;
    d _backgroundActivityCoalescingDelay;
}

@property (TB,N,V_redInSpringBoard) redInSpringBoard;
@property (T@"NSString",&,N,V_visualProviderClassName) visualProviderClassName;
@property (TB,N,V_promoteThermalWarning) promoteThermalWarning;
@property (TB,N,V_enableActivity) enableActivity;
@property (Td,N,V_backgroundActivityCoalescingDelay) backgroundActivityCoalescingDelay;
@property (TB,N,V_showVPNDisconnect) showVPNDisconnect;
@property (TB,N,V_legacyPhoneUsesiPadLayout) legacyPhoneUsesiPadLayout;
@property (TB,N,V_fullWidthBackgroundActivity) fullWidthBackgroundActivity;
@property (TB,N,V_showsDateBeforeTime) showsDateBeforeTime;
@property (TB,N,V_hasBoldTime) hasBoldTime;

/* class methods */
+[STUIVisualProviderSettings settingsControllerModule];

/* instance methods */
-[STUIVisualProviderSettings setDefaultValues];
-[STUIVisualProviderSettings visualProviderClassName];
-[STUIVisualProviderSettings setFullWidthBackgroundActivity:];
-[STUIVisualProviderSettings setHasBoldTime:];
-[STUIVisualProviderSettings backgroundActivityCoalescingDelay];
-[STUIVisualProviderSettings enableActivity];
-[STUIVisualProviderSettings fullWidthBackgroundActivity];
-[STUIVisualProviderSettings hasBoldTime];
-[STUIVisualProviderSettings legacyPhoneUsesiPadLayout];
-[STUIVisualProviderSettings promoteThermalWarning];
-[STUIVisualProviderSettings redInSpringBoard];
-[STUIVisualProviderSettings setBackgroundActivityCoalescingDelay:];
-[STUIVisualProviderSettings setEnableActivity:];
-[STUIVisualProviderSettings setLegacyPhoneUsesiPadLayout:];
-[STUIVisualProviderSettings setPromoteThermalWarning:];
-[STUIVisualProviderSettings setRedInSpringBoard:];
-[STUIVisualProviderSettings setShowVPNDisconnect:];
-[STUIVisualProviderSettings setShowsDateBeforeTime:];
-[STUIVisualProviderSettings setVisualProviderClassName:];
-[STUIVisualProviderSettings showVPNDisconnect];
-[STUIVisualProviderSettings showsDateBeforeTime];

@end

@interface _TtC14SystemStatusUI21StatusBarOverrideData : _TtCs12_SwiftObject {
    /* instance variables */
    SystemStatusUI.StatusBarOverrides _overrides;
    Observation.ObservationRegistrar _$observationRegistrar;
}

@end

@interface _TtC14SystemStatusUI40STUIStatusBarDataOverridesViewController : UIViewController {
    /* instance variables */
    SwiftUI.UIHostingController SystemStatusUI.StatusBarDataOverridesView ? overridesController;
    _$sSo32STStatusBarOverridesStatusDomainC statusBarOverridesStatusDomain;
    _$sSo41STStatusBarOverridesStatusDomainPublisherC statusBarOverridesStatusDomainPublisher;
}

/* instance methods */
-[_TtC14SystemStatusUI40STUIStatusBarDataOverridesViewController viewDidLoad];
-[_TtC14SystemStatusUI40STUIStatusBarDataOverridesViewController initWithNibName:bundle:];
-[_TtC14SystemStatusUI40STUIStatusBarDataOverridesViewController initWithCoder:];
-[_TtC14SystemStatusUI40STUIStatusBarDataOverridesViewController dealloc];

@end

@interface UIStatusBar (ClassicStatusBarInsetting)

/* class methods */
+[UIStatusBar  _regularPadBaselineOffset];
+[UIStatusBar  _regularPadEdgeInsets];
+[UIStatusBar  _roundedPadBaselineOffset];
+[UIStatusBar  _roundedPadEdgeInsets];

@end

@interface STStatusBarDataBoolEntry (Converter)

/* instance methods */
-[STStatusBarDataBoolEntry  initFromData:type:boolValue:];

@end

@interface STStatusBarDataStringEntry (Converter)

/* instance methods */
-[STStatusBarDataStringEntry  initFromData:type:string:maxLength:];

@end

@interface STStatusBarDataImageEntry (Converter)

/* instance methods */
-[STStatusBarDataImageEntry  initFromData:type:imageName:maxLength:];

@end

@interface STStatusBarDataBoolImageEntry (Converter)

/* instance methods */
-[STStatusBarDataBoolImageEntry  initFromData:type:imageName:maxLength:boolValue:];

@end

@interface STStatusBarDataQuietModeEntry (Converter)

/* instance methods */
-[STStatusBarDataQuietModeEntry  initFromData:type:focusName:maxFocusLength:imageName:maxImageLength:boolValue:];

@end

@interface UIStatusBar_Base (ResolvedStyle)

/* instance methods */
-[UIStatusBar_Base  currentResolvedStyle];
-[UIStatusBar_Base  requestResolvedStyle:];

@end

@interface UIStatusBarServer (STUI)

/* class methods */
+[UIStatusBarServer  stui_doubleHeightStatusStringMapping];
+[UIStatusBarServer  stui_getDoubleHeightStatusStringBackgroundActivityWithIdentifier:];
+[UIStatusBarServer  stui_postDoubleHeightStatusString:forBackgroundActivityWithIdentifier:];

@end

@interface UIStatusBarStyleRequest (STUIStatusBarStyleRequest)

/* instance methods */
-[UIStatusBarStyleRequest  resolvedStyle];

@end

@interface NSLayoutConstraint (StatusBarAdditions)

/* instance methods */
-[NSLayoutConstraint  _ui_constraintWithPriority:];

@end

@interface UIView (StatusBarAdditions_Internal) <UILayoutItem_Internal>

/* instance methods */
-[UIView  _ui_addSubLayoutItem:];
-[UIView  _ui_addToView:atIndex:];
-[UIView  _ui_bounds];
-[UIView  _ui_frame];
-[UIView  _ui_insertSubLayoutItem:atIndex:];
-[UIView  _ui_removeFromParentLayoutItem];
-[UIView  _ui_superview];
-[UIView  _ui_usesManualLayout];
-[UIView  _ui_view];
-[UIView  set_ui_frame:];
-[UIView  set_ui_usesManualLayout:];

@end

@interface UILayoutGuide (StatusBarAdditions_Internal) <UILayoutItem_Internal>

/* instance methods */
-[UILayoutGuide  traitCollection];
-[UILayoutGuide  traitCollectionDidChange:];
-[UILayoutGuide  _ui_addSubLayoutItem:];
-[UILayoutGuide  _ui_addToView:atIndex:];
-[UILayoutGuide  _ui_bounds];
-[UILayoutGuide  _ui_frame];
-[UILayoutGuide  _ui_insertSubLayoutItem:atIndex:];
-[UILayoutGuide  _ui_removeFromParentLayoutItem];
-[UILayoutGuide  _ui_superview];
-[UILayoutGuide  _ui_usesManualLayout];
-[UILayoutGuide  _ui_view];
-[UILayoutGuide  firstBaselineAnchor];
-[UILayoutGuide  lastBaselineAnchor];
-[UILayoutGuide  set_ui_frame:];
-[UILayoutGuide  set_ui_usesManualLayout:];

@end

@interface _UIExpandingGlyphsView (StatusBarDisplayable) <STUIStatusBarDisplayable>

/* instance methods */
-[_UIExpandingGlyphsView  prefersBaselineAlignment];

@end

@interface UIImage (StatusBarImageProvider)

/* instance methods */
-[UIImage  isFromStatusBarImageProvider];

@end

@interface STStatusBarDataEntry (Testing)

/* class methods */
+[STStatusBarDataEntry  entryWithKey:updatedKeys:enabledKeys:];
+[STStatusBarDataEntry  entryWithKey:updatedKeys:enabledKeys:populatedEntry:];

/* instance methods */
-[STStatusBarDataEntry  initFromData:type:];

@end

@interface STMutableStatusBarData (Testing)

/* class methods */
+[STMutableStatusBarData  _sampleCellularEntryWithSeed:key:entryKeys:enabledEntryKeys:];
+[STMutableStatusBarData  orderedEntryKeys];
+[STMutableStatusBarData  sampleDataWithSeed:entryKeys:enabledEntryKeys:];
+[STMutableStatusBarData  subsetOfEntryKeys:withPercentage:];

/* instance methods */
-[STMutableStatusBarData  legacyData];
-[STMutableStatusBarData  subDataWithSupportedLegacyEntries];

@end

@interface STBackgroundActivityVisualDescriptor (UIKitAccessors)

/* instance methods */
-[STBackgroundActivityVisualDescriptor  backgroundColor];
-[STBackgroundActivityVisualDescriptor  verticalOffset];
-[STBackgroundActivityVisualDescriptor  preferredVisualEffect];

@end

@interface STBackgroundActivityVisualDescriptorColorRepresentation (UIKitAccessors)

/* instance methods */
-[STBackgroundActivityVisualDescriptorColorRepresentation  UIColor];

@end

