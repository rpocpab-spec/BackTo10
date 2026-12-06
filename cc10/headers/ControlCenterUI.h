@protocol CCUIButtonControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIButtonControllerDelegate buttonControllerShouldUseSmallButtons:];
-[CCUIButtonControllerDelegate buttonController:publishStatusUpdate:];
-[CCUIButtonControllerDelegate controlCenterSystemAgent];

@optional

@end

@protocol CCUIButtonModuleDelegate <NSObject>

@required

/* required instance methods */
-[CCUIButtonModuleDelegate buttonModule:willExecuteSecondaryActionWithCompletionHandler:];
-[CCUIButtonModuleDelegate buttonModuleStateDidChange:];
-[CCUIButtonModuleDelegate buttonModulePropertiesDidChange:];
-[CCUIButtonModuleDelegate controlCenterSystemAgent];

@optional

@end

@protocol CCUIButtonStackLayoutDelegate <NSObject>

@required

/* required instance methods */
-[CCUIButtonStackLayoutDelegate buttonStack:didLayoutWithSpacing:];

@optional

@end

@protocol CCUIButtonStackPagingViewDelegate <NSObject>

@required

/* required instance methods */
-[CCUIButtonStackPagingViewDelegate beginSuppressingPunchOutMaskCachingForReason:];
-[CCUIButtonStackPagingViewDelegate endSuppressingPunchOutMaskCachingForReason:];

@optional

@end

@protocol CCUIControlCenterButtonDelegate <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterButtonDelegate buttonTapped:];
-[CCUIControlCenterButtonDelegate isInternal];
-[CCUIControlCenterButtonDelegate controlCenterSystemAgent];

@optional

/* optional instance methods */
-[CCUIControlCenterButtonDelegate button:didChangeState:];

@end

@protocol CCUIControlCenterContainerViewDelegate <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterContainerViewDelegate scrollViewForContainerView:];
-[CCUIControlCenterContainerViewDelegate pageControlForContainerView:];
-[CCUIControlCenterContainerViewDelegate pageInsetForContainerView:];
-[CCUIControlCenterContainerViewDelegate contentHeightForContainerView:];
-[CCUIControlCenterContainerViewDelegate marginInsetForContainerView:];
-[CCUIControlCenterContainerViewDelegate pagePlatterViewsForContainerView:];
-[CCUIControlCenterContainerViewDelegate controlCenterSystemAgent];

@optional

@end

@protocol CCUIControlCenterObserver <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterObserver controlCenterWillPresent];
-[CCUIControlCenterObserver controlCenterDidDismiss];
-[CCUIControlCenterObserver controlCenterWillBeginTransition];
-[CCUIControlCenterObserver controlCenterDidFinishTransition];

@optional

/* optional instance methods */
-[CCUIControlCenterObserver controlCenterWillFinishTransitionOpen:withDuration:];

@end

@protocol CCUIControlCenterPageContainerViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterPageContainerViewControllerDelegate layoutStyle];
-[CCUIControlCenterPageContainerViewControllerDelegate containerViewControllerWantsDismissal:];
-[CCUIControlCenterPageContainerViewControllerDelegate containerViewController:backdropViewDidUpdate:];
-[CCUIControlCenterPageContainerViewControllerDelegate visibilityPreferenceChangedForContainerViewController:];
-[CCUIControlCenterPageContainerViewControllerDelegate controlCenterSystemAgent];

@optional

@end

@protocol CCUIControlCenterPageContentProviding <CCUIControlCenterObserver>

@required

@property (T@"<CCUIControlCenterPageContentViewControllerDelegate>",W,N) delegate;
@property (T{UIEdgeInsets=dddd},R,N) contentInsets;
@property (TB,R,N) wantsVisible;

/* required instance methods */
-[CCUIControlCenterPageContentProviding setDelegate:];
-[CCUIControlCenterPageContentProviding delegate];

@optional

/* optional instance methods */
-[CCUIControlCenterPageContentProviding contentInsets];
-[CCUIControlCenterPageContentProviding dismissModalFullScreenIfNeeded];
-[CCUIControlCenterPageContentProviding controlCenterDidScrollToThisPage:];
-[CCUIControlCenterPageContentProviding wantsVisible];

@end

@protocol CCUIControlCenterPageContentViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterPageContentViewControllerDelegate layoutStyle];
-[CCUIControlCenterPageContentViewControllerDelegate contentViewControllerWantsDismissal:];
-[CCUIControlCenterPageContentViewControllerDelegate controlCenterSystemAgent];
-[CCUIControlCenterPageContentViewControllerDelegate visibilityPreferenceChangedForContentViewController:];
-[CCUIControlCenterPageContentViewControllerDelegate beginSuppressingPunchOutMaskCachingForReason:];
-[CCUIControlCenterPageContentViewControllerDelegate endSuppressingPunchOutMaskCachingForReason:];

@optional

@end

@protocol CCUIControlCenterPagePlatterViewDelegate <NSObject>

@required

@property (TB,R,N) shouldSuppressPunchOutMaskCaching;

/* required instance methods */
-[CCUIControlCenterPagePlatterViewDelegate shouldSuppressPunchOutMaskCaching];
-[CCUIControlCenterPagePlatterViewDelegate controlCenterSystemAgent];

@optional

@end

@protocol CCUIControlCenterSectionViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterSectionViewControllerDelegate layoutStyle];
-[CCUIControlCenterSectionViewControllerDelegate noteSectionEnabledStateDidChange:];
-[CCUIControlCenterSectionViewControllerDelegate section:publishStatusUpdate:];
-[CCUIControlCenterSectionViewControllerDelegate sectionWantsControlCenterDismissal:];
-[CCUIControlCenterSectionViewControllerDelegate controlCenterSystemAgent];
-[CCUIControlCenterSectionViewControllerDelegate beginSuppressingPunchOutMaskCachingForReason:];
-[CCUIControlCenterSectionViewControllerDelegate endSuppressingPunchOutMaskCachingForReason:];

@optional

@end

@protocol CCUIControlCenterStatusViewDelegate <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterStatusViewDelegate layoutStyle];

@optional

@end

@protocol CCUIFirstUsePanelViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIFirstUsePanelViewControllerDelegate layoutStyle];
-[CCUIFirstUsePanelViewControllerDelegate firstUsePanelWasAcknowledged:];

@optional

@end

@protocol MPAVRoutingControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingControllerDelegate routingControllerAvailableRoutesDidChange:];
-[MPAVRoutingControllerDelegate routingController:pickedRouteDidChange:];
-[MPAVRoutingControllerDelegate routingControllerExternalScreenTypeDidChange:];
-[MPAVRoutingControllerDelegate routingController:didFailToPickRouteWithError:];
-[MPAVRoutingControllerDelegate routingControllerDidPauseFromActiveRouteChange:];

@end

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

@protocol RPScreenRecorderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[RPScreenRecorderDelegate screenRecorder:didStopRecordingWithError:previewViewController:];
-[RPScreenRecorderDelegate screenRecorderDidChangeAvailability:];

@end

@protocol RadiosPreferencesDelegate

@required

/* required instance methods */
-[RadiosPreferencesDelegate airplaneModeChanged];

@optional

@end

@protocol SBUIAppIconForceTouchControllerDataSource <NSObject>

@required

/* required instance methods */
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:newIconViewCopyForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:iconViewFrameForGestureRecognizer:];

@optional

/* optional instance methods */
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:applicationBundleIdentifierForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:applicationBundleURLForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:applicationShortcutWidgetBundleIdentifierForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:applicationShortcutItemsForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:iconImageInsetsForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:iconImageCornerRadiusForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:parallaxSettingsForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:zoomDownViewForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataSource appIconForceTouchController:zoomDownCenterForGestureRecognizer:];

@end

@protocol SBUIAppIconForceTouchControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIAppIconForceTouchControllerDelegate appIconForceTouchController:shouldHandleGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDelegate appIconForceTouchController:shouldUseSecureWindowForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDelegate appIconForceTouchController:willPresentForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDelegate appIconForceTouchController:didPresentForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDelegate appIconForceTouchController:willDismissForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDelegate appIconForceTouchController:didDismissForGestureRecognizer:];
-[SBUIAppIconForceTouchControllerDelegate appIconForceTouchController:shouldActivateApplicationShortcutItem:atIndex:forGestureRecognizer:];

@end

@protocol SBUIIconForceTouchControllerDataSource <NSObject>

@required

/* required instance methods */
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:layoutStyleForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:newIconViewCopyForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:iconViewFrameForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:primaryViewControllerForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:secondaryViewControllerForGestureRecognizer:];

@optional

/* optional instance methods */
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:iconImageInsetsForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:iconImageCornerRadiusForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:wrapperViewCornerRadiusForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:parallaxSettingsForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:zoomDownViewForGestureRecognizer:];
-[SBUIIconForceTouchControllerDataSource iconForceTouchController:zoomDownCenterForGestureRecognizer:];

@end

@protocol SBUIIconForceTouchControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIIconForceTouchControllerDelegate iconForceTouchController:shouldHandleGestureRecognizer:];
-[SBUIIconForceTouchControllerDelegate iconForceTouchController:shouldUseSecureWindowForGestureRecognizer:];
-[SBUIIconForceTouchControllerDelegate iconForceTouchController:willPresentForGestureRecognizer:];
-[SBUIIconForceTouchControllerDelegate iconForceTouchController:didPresentForGestureRecognizer:];
-[SBUIIconForceTouchControllerDelegate iconForceTouchController:willDismissForGestureRecognizer:];
-[SBUIIconForceTouchControllerDelegate iconForceTouchController:didDismissForGestureRecognizer:];

@end

@protocol SFAirDropDiscoveryAlertControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SFAirDropDiscoveryAlertControllerDelegate discoveryController:alertControllerDidDismiss:];

@end

@protocol SFAirDropDiscoveryControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SFAirDropDiscoveryControllerDelegate discoveryControllerVisibilityDidChange:];
-[SFAirDropDiscoveryControllerDelegate discoveryControllerSettingsDidChange:];
-[SFAirDropDiscoveryControllerDelegate discoveryControllerLegacyModePropertiesDidChange:];

@end

@protocol TCArtraceSessionDelegate <NSObject>

@required

/* required instance methods */
-[TCArtraceSessionDelegate artraceSession:didReceiveOutput:];
-[TCArtraceSessionDelegate artraceSessionDidComplete:];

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

@end

@protocol UIPopoverControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPopoverControllerDelegate popoverControllerDidDismissPopover:];
-[UIPopoverControllerDelegate popoverControllerShouldDismissPopover:];
-[UIPopoverControllerDelegate popoverController:willRepositionPopoverToRect:inView:];

@end

@protocol UIScrollViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIScrollViewDelegate scrollViewDidScroll:];
-[UIScrollViewDelegate scrollViewDidZoom:];
-[UIScrollViewDelegate scrollViewWillBeginDragging:];
-[UIScrollViewDelegate scrollViewWillEndDragging:withVelocity:targetContentOffset:];
-[UIScrollViewDelegate scrollViewDidEndDragging:willDecelerate:];
-[UIScrollViewDelegate scrollViewWillBeginDecelerating:];
-[UIScrollViewDelegate scrollViewDidEndDecelerating:];
-[UIScrollViewDelegate scrollViewDidEndScrollingAnimation:];
-[UIScrollViewDelegate viewForZoomingInScrollView:];
-[UIScrollViewDelegate scrollViewWillBeginZooming:withView:];
-[UIScrollViewDelegate scrollViewDidEndZooming:withView:atScale:];
-[UIScrollViewDelegate scrollViewShouldScrollToTop:];
-[UIScrollViewDelegate scrollViewDidScrollToTop:];

@end

@protocol _UISettingsKeyObserver <NSObject>

@required

/* required instance methods */
-[_UISettingsKeyObserver settings:changedValueForKey:];

@optional

@end

@protocol _UISettingsKeyPathObserver <NSObject>

@required

/* required instance methods */
-[_UISettingsKeyPathObserver settings:changedValueForKeyPath:];

@optional

@end

@interface CCUIAirStuffSectionController : CCUIControlCenterSectionViewController <MPAVRoutingControllerDelegate, UIPopoverControllerDelegate, SFAirDropDiscoveryControllerDelegate, SFAirDropDiscoveryAlertControllerDelegate, CCUIControlCenterButtonDelegate> {
    /* instance variables */
    @"CCUIControlCenterPushButton" _airPlaySection;
    @"CCUIControlCenterPushButton" _airDropSection;
    @"MPAVRoutingController" _airPlayController;
    @"MPAVRoutingSheet" _airPlayModalSheet;
    @"MPAudioVideoRoutingPopoverController" _airPlayPopoverController;
    @"SFAirDropDiscoveryController" _airDropDiscoveryController;
    @"UIAlertController" _airDropAlertController;
    B _isVisible;
    @"BSTimer" _airPlayTimer;
    Q _mode;
}

@property (TQ,N,V_mode) mode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUIAirStuffSectionController viewClass];
+[CCUIAirStuffSectionController defaultFontTight];

/* instance methods */
-[CCUIAirStuffSectionController init];
-[CCUIAirStuffSectionController enabled];
-[CCUIAirStuffSectionController dealloc];
-[CCUIAirStuffSectionController view];
-[CCUIAirStuffSectionController buttonTapped:];
-[CCUIAirStuffSectionController viewDidLoad];
-[CCUIAirStuffSectionController setMode:];
-[CCUIAirStuffSectionController mode];
-[CCUIAirStuffSectionController popoverControllerDidDismissPopover:];
-[CCUIAirStuffSectionController isInternal];
-[CCUIAirStuffSectionController routingControllerAvailableRoutesDidChange:];
-[CCUIAirStuffSectionController discoveryControllerVisibilityDidChange:];
-[CCUIAirStuffSectionController discoveryControllerSettingsDidChange:];
-[CCUIAirStuffSectionController discoveryController:alertControllerDidDismiss:];
-[CCUIAirStuffSectionController sectionIdentifier];
-[CCUIAirStuffSectionController _selectedStateColor];
-[CCUIAirStuffSectionController _airPlayTapped:];
-[CCUIAirStuffSectionController _airDropTapped:];
-[CCUIAirStuffSectionController _updateLayoutForSizeCategoryChange];
-[CCUIAirStuffSectionController _updateSubsectionVisibility];
-[CCUIAirStuffSectionController _updateForAirPlayStateChange];
-[CCUIAirStuffSectionController _updateForAirDropStateChange];
-[CCUIAirStuffSectionController _dismissAirplayControllerAnimated:];
-[CCUIAirStuffSectionController _showAirPlayView:];
-[CCUIAirStuffSectionController _dismissAirDropWithCompletion:];
-[CCUIAirStuffSectionController _presentAirDropWithCompletion:];
-[CCUIAirStuffSectionController _updateAirDropControlAsEnabled:];
-[CCUIAirStuffSectionController _noteSectionEnabledStateDidChange];
-[CCUIAirStuffSectionController _airPlayDoneButtonTapped:];
-[CCUIAirStuffSectionController dismissModalFullScreenIfNeeded];
-[CCUIAirStuffSectionController controlCenterWillPresent];
-[CCUIAirStuffSectionController controlCenterDidDismiss];

@end

@interface CCUIAirplaneModeSetting : CCUISettingModule <RadiosPreferencesDelegate> {
    /* instance variables */
    @"RadiosPreferences" _airplaneModeController;
    B _airplaneModeEnabled;
}

@property (TB,N,G_isAirplaneModeEnabled,S_setAirplaneModeEnabled:,V_airplaneModeEnabled) airplaneModeEnabled;

/* class methods */
+[CCUIAirplaneModeSetting identifier];
+[CCUIAirplaneModeSetting displayName];
+[CCUIAirplaneModeSetting statusOnString];
+[CCUIAirplaneModeSetting statusOffString];

/* instance methods */
-[CCUIAirplaneModeSetting dealloc];
-[CCUIAirplaneModeSetting deactivate];
-[CCUIAirplaneModeSetting _updateState];
-[CCUIAirplaneModeSetting activate];
-[CCUIAirplaneModeSetting airplaneModeChanged];
-[CCUIAirplaneModeSetting _setAirplaneModeEnabled:];
-[CCUIAirplaneModeSetting _stateWithEffectiveOverrides];
-[CCUIAirplaneModeSetting _isStateOverridden];
-[CCUIAirplaneModeSetting aggdKey];
-[CCUIAirplaneModeSetting selectedStateColor];
-[CCUIAirplaneModeSetting _toggleState];
-[CCUIAirplaneModeSetting glyphImageForState:];
-[CCUIAirplaneModeSetting _isAirplaneModeEnabled];

@end

@interface CCUIArtraceShortcut : CCUIShortcutModule <TCArtraceSessionDelegate> {
    /* instance variables */
    @"TCArtraceSession" _traceSession;
    @"NSArray" _traceStartScenes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUIArtraceShortcut identifier];
+[CCUIArtraceShortcut displayName];
+[CCUIArtraceShortcut isSupported:];
+[CCUIArtraceShortcut isInternalButton];

/* instance methods */
-[CCUIArtraceShortcut deactivate];
-[CCUIArtraceShortcut activate];
-[CCUIArtraceShortcut _stopRecording];
-[CCUIArtraceShortcut _toggleState];
-[CCUIArtraceShortcut glyphImageForState:];
-[CCUIArtraceShortcut _startRecording];
-[CCUIArtraceShortcut artraceSession:didReceiveOutput:];
-[CCUIArtraceShortcut artraceSessionDidComplete:];
-[CCUIArtraceShortcut statusUpdate];

@end

@interface CCUIBackgroundDarkeningWithPlatterCutoutView : UIView {
    /* instance variables */
    @"UIImageView" _imageView;
    @"UIView" _above;
    @"UIView" _below;
    @"UIView" _left;
    @"UIView" _right;
    @"UIColor" _darkeningColor;
    d _platterContinuousCornerRadius;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cutOutRect;
}

@property (T@"UIColor",C,N,V_darkeningColor) darkeningColor;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_cutOutRect) cutOutRect;
@property (Td,N,V_platterContinuousCornerRadius) platterContinuousCornerRadius;

/* instance methods */
-[CCUIBackgroundDarkeningWithPlatterCutoutView layoutSubviews];
-[CCUIBackgroundDarkeningWithPlatterCutoutView initWithFrame:darkeningColor:platterCornerRadius:];
-[CCUIBackgroundDarkeningWithPlatterCutoutView setCutOutRect:];
-[CCUIBackgroundDarkeningWithPlatterCutoutView setDarkeningColor:];
-[CCUIBackgroundDarkeningWithPlatterCutoutView _updateMaskImage];
-[CCUIBackgroundDarkeningWithPlatterCutoutView setPlatterContinuousCornerRadius:];
-[CCUIBackgroundDarkeningWithPlatterCutoutView darkeningColor];
-[CCUIBackgroundDarkeningWithPlatterCutoutView cutOutRect];
-[CCUIBackgroundDarkeningWithPlatterCutoutView platterContinuousCornerRadius];

@end

@interface CCUIBluetoothSetting : CCUISettingModule {
    /* instance variables */
    B _bluetoothEnabled;
}

@property (TB,N,G_isBluetoothEnabled,S_setBluetoothEnabled:,V_bluetoothEnabled) bluetoothEnabled;

/* class methods */
+[CCUIBluetoothSetting identifier];
+[CCUIBluetoothSetting displayName];
+[CCUIBluetoothSetting statusOnString];
+[CCUIBluetoothSetting statusOffString];

/* instance methods */
-[CCUIBluetoothSetting dealloc];
-[CCUIBluetoothSetting deactivate];
-[CCUIBluetoothSetting _updateState];
-[CCUIBluetoothSetting activate];
-[CCUIBluetoothSetting isRestricted];
-[CCUIBluetoothSetting needsConfirmation];
-[CCUIBluetoothSetting _stateWithEffectiveOverrides];
-[CCUIBluetoothSetting _setBluetoothEnabled:];
-[CCUIBluetoothSetting _isStateOverridden];
-[CCUIBluetoothSetting aggdKey];
-[CCUIBluetoothSetting selectedStateColor];
-[CCUIBluetoothSetting _toggleState];
-[CCUIBluetoothSetting glyphImageForState:];
-[CCUIBluetoothSetting confirmed:];
-[CCUIBluetoothSetting confirmationAlertTitle];
-[CCUIBluetoothSetting confirmationAlertMessage];
-[CCUIBluetoothSetting _isBluetoothEnabled];

@end

@interface CCUIBrightnessContentView : CCUIControlCenterSectionView {
    /* instance variables */
    B _usesCompactHeight;
}

@property (TB,N,V_usesCompactHeight) usesCompactHeight;

/* instance methods */
-[CCUIBrightnessContentView pointInside:withEvent:];
-[CCUIBrightnessContentView layoutMargins];
-[CCUIBrightnessContentView intrinsicContentSize];
-[CCUIBrightnessContentView setUsesCompactHeight:];
-[CCUIBrightnessContentView usesCompactHeight];

@end

@interface CCUIBrightnessSectionController : CCUIControlCenterSectionViewController {
    /* instance variables */
    @"CCUIControlCenterSlider" _slider;
    ^{BKSDisplayBrightnessTransaction=} _brightnessTransaction;
    B _usesCompactHeight;
}

@property (TB,N,V_usesCompactHeight) usesCompactHeight;

/* class methods */
+[CCUIBrightnessSectionController viewClass];

/* instance methods */
-[CCUIBrightnessSectionController enabled];
-[CCUIBrightnessSectionController dealloc];
-[CCUIBrightnessSectionController _setBacklightLevel:];
-[CCUIBrightnessSectionController _backlightLevel];
-[CCUIBrightnessSectionController viewWillAppear:];
-[CCUIBrightnessSectionController viewDidDisappear:];
-[CCUIBrightnessSectionController viewDidLayoutSubviews];
-[CCUIBrightnessSectionController viewDidLoad];
-[CCUIBrightnessSectionController _sliderValueDidChange:];
-[CCUIBrightnessSectionController sectionIdentifier];
-[CCUIBrightnessSectionController setUsesCompactHeight:];
-[CCUIBrightnessSectionController usesCompactHeight];
-[CCUIBrightnessSectionController _brightnessContentView];
-[CCUIBrightnessSectionController _sliderDidBeginTracking:];
-[CCUIBrightnessSectionController _sliderDidEndTracking:];
-[CCUIBrightnessSectionController _noteScreenBrightnessDidChange:];
-[CCUIBrightnessSectionController _yOffsetFromCenterForSlider];

@end

@interface CCUIButtonController : UIViewController <UIGestureRecognizerDelegate, SBUIIconForceTouchControllerDelegate, SBUIIconForceTouchControllerDataSource, SBUIAppIconForceTouchControllerDelegate, SBUIAppIconForceTouchControllerDataSource, CCUIButtonModuleDelegate, CCUIControlCenterButtonDelegate> {
    /* instance variables */
    @"UIAlertController" _alertController;
    @"SBUIIconForceTouchController" _iconForceTouchController;
    @"SBUIAppIconForceTouchController" _appIconForceTouchController;
    @"SBUIForceTouchGestureRecognizer" _forceTouchGestureRecognizer;
    @"<CCUIButtonControllerDelegate>" _delegate;
    @"CCUIButtonModule" _module;
}

@property (T@"<CCUIButtonControllerDelegate>",&,N,V_delegate) delegate;
@property (T@"CCUIButtonModule",&,N,V_module) module;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[CCUIButtonController setDelegate:];
-[CCUIButtonController dealloc];
-[CCUIButtonController delegate];
-[CCUIButtonController view];
-[CCUIButtonController buttonTapped:];
-[CCUIButtonController viewDidLoad];
-[CCUIButtonController isInternal];
-[CCUIButtonController stopHandlingGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:newIconViewCopyForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:iconViewFrameForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:applicationBundleIdentifierForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:applicationBundleURLForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:applicationShortcutWidgetBundleIdentifierForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:applicationShortcutItemsForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:iconImageInsetsForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:iconImageCornerRadiusForGestureRecognizer:];
-[CCUIButtonController appIconForceTouchController:shouldUseSecureWindowForGestureRecognizer:];
-[CCUIButtonController startHandlingGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:shouldUseSecureWindowForGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:layoutStyleForGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:newIconViewCopyForGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:iconViewFrameForGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:primaryViewControllerForGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:secondaryViewControllerForGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:iconImageInsetsForGestureRecognizer:];
-[CCUIButtonController iconForceTouchController:iconImageCornerRadiusForGestureRecognizer:];
-[CCUIButtonController glyphImageForState:];
-[CCUIButtonController module];
-[CCUIButtonController _usesSmallButtons];
-[CCUIButtonController _createButtonView];
-[CCUIButtonController _updateButtonState];
-[CCUIButtonController setModule:];
-[CCUIButtonController initWithModule:];
-[CCUIButtonController _presentButtonActionPlatterWithCompletion:];
-[CCUIButtonController _dismissButtonActionPlatterWithCompletion:];
-[CCUIButtonController buttonModule:willExecuteSecondaryActionWithCompletionHandler:];
-[CCUIButtonController buttonModuleStateDidChange:];
-[CCUIButtonController buttonModulePropertiesDidChange:];
-[CCUIButtonController _updateButtonProperties];
-[CCUIButtonController _tappedOrbingButton];
-[CCUIButtonController _buttonTapped];
-[CCUIButtonController presentConfirmationAlert];
-[CCUIButtonController _buttonViewSnapshot];
-[CCUIButtonController appIconForceTouchController:isSystemOrInternalApplicationForGestureRecognizer:];
-[CCUIButtonController controlCenterSystemAgent];
-[CCUIButtonController dismissModalFullScreenIfNeeded];
-[CCUIButtonController controlCenterDidDismiss];

@end

@interface CCUIButtonLikeSectionSplitView : CCUIControlCenterSectionView {
    /* instance variables */
    d _separatorWidth;
    Q _mode;
    @"CCUIControlCenterPushButton" _leftSection;
    @"CCUIControlCenterPushButton" _rightSection;
}

@property (TQ,N,V_mode) mode;
@property (T@"CCUIControlCenterPushButton",&,N,V_leftSection) leftSection;
@property (T@"CCUIControlCenterPushButton",&,N,V_rightSection) rightSection;

/* instance methods */
-[CCUIButtonLikeSectionSplitView initWithFrame:];
-[CCUIButtonLikeSectionSplitView layoutSubviews];
-[CCUIButtonLikeSectionSplitView dealloc];
-[CCUIButtonLikeSectionSplitView intrinsicContentSize];
-[CCUIButtonLikeSectionSplitView setMode:];
-[CCUIButtonLikeSectionSplitView mode];
-[CCUIButtonLikeSectionSplitView setLeftSection:];
-[CCUIButtonLikeSectionSplitView setRightSection:];
-[CCUIButtonLikeSectionSplitView leftSection];
-[CCUIButtonLikeSectionSplitView rightSection];
-[CCUIButtonLikeSectionSplitView _updateLabelParameters];
-[CCUIButtonLikeSectionSplitView _updateButtonsCorners];
-[CCUIButtonLikeSectionSplitView _relayout];
-[CCUIButtonLikeSectionSplitView _landscapeInsetsForSection];
-[CCUIButtonLikeSectionSplitView _frameForSectionSlot:];
-[CCUIButtonLikeSectionSplitView _viewForSectionSlot:];

@end

@interface CCUIButtonModule : NSObject {
    /* instance variables */
    B _enabled;
    B _inoperative;
    @"<CCUIButtonModuleDelegate>" _delegate;
    @"UIViewController" _parentViewController;
}

@property (TB,N,GisEnabled,V_enabled) enabled;
@property (TB,N,GisInoperative,V_inoperative) inoperative;
@property (T@"<CCUIButtonModuleDelegate>",W,N,V_delegate) delegate;
@property (T@"UIViewController",W,N,V_parentViewController) parentViewController;
@property (T@"NSArray",R,N) buttonActions;

/* class methods */
+[CCUIButtonModule identifier];
+[CCUIButtonModule displayName];
+[CCUIButtonModule isSupported:];
+[CCUIButtonModule isInternalButton];
+[CCUIButtonModule enabledByDefault];

/* instance methods */
-[CCUIButtonModule setDelegate:];
-[CCUIButtonModule description];
-[CCUIButtonModule delegate];
-[CCUIButtonModule state];
-[CCUIButtonModule identifier];
-[CCUIButtonModule parentViewController];
-[CCUIButtonModule deactivate];
-[CCUIButtonModule setEnabled:];
-[CCUIButtonModule isEnabled];
-[CCUIButtonModule setParentViewController:];
-[CCUIButtonModule _updateState];
-[CCUIButtonModule activate];
-[CCUIButtonModule displayName];
-[CCUIButtonModule isRestricted];
-[CCUIButtonModule needsConfirmation];
-[CCUIButtonModule setInoperative:];
-[CCUIButtonModule aggdKey];
-[CCUIButtonModule _toggleState];
-[CCUIButtonModule glyphImageForState:];
-[CCUIButtonModule confirmed:];
-[CCUIButtonModule confirmationAlertTitle];
-[CCUIButtonModule confirmationAlertMessage];
-[CCUIButtonModule glyphImageForState:section:];
-[CCUIButtonModule unavailableText];
-[CCUIButtonModule orbBehavior];
-[CCUIButtonModule statusUpdate];
-[CCUIButtonModule buttonActions];
-[CCUIButtonModule isInoperative];
-[CCUIButtonModule _noteButtonStateDidChange];
-[CCUIButtonModule _noteDisplayPropertiesDidChange];
-[CCUIButtonModule toggleState];
-[CCUIButtonModule warmup];
-[CCUIButtonModule controlCenterSystemAgent];
-[CCUIButtonModule cooldown];

@end

@interface CCUIButtonModuleUnavailableAlertItem : SBAlertItem {
    /* instance variables */
    @"CCUIButtonModule" _module;
}

@property (T@"CCUIButtonModule",&,N,V_module) module;

/* class methods */
+[CCUIButtonModuleUnavailableAlertItem presentAlertItemForButtonModule:];

/* instance methods */
-[CCUIButtonModuleUnavailableAlertItem dismissOnLock];
-[CCUIButtonModuleUnavailableAlertItem configure:requirePasscodeForActions:];
-[CCUIButtonModuleUnavailableAlertItem allowMenuButtonDismissal];
-[CCUIButtonModuleUnavailableAlertItem shouldShowInLockScreen];
-[CCUIButtonModuleUnavailableAlertItem module];
-[CCUIButtonModuleUnavailableAlertItem setModule:];
-[CCUIButtonModuleUnavailableAlertItem supportsAlertController];

@end

@interface CCUIButtonSectionController : CCUIControlCenterSectionViewController <CCUIButtonControllerDelegate, CCUIButtonStackPagingViewDelegate, _UISettingsKeyPathObserver> {
    /* instance variables */
    @"NSMutableArray" _modules;
    @"NSMutableDictionary" _modulesByID;
    @"NSMutableDictionary" _moduleControllersByID;
}

@property (T@"CCUIControlCenterButtonSectionSettings",R,D,N) settings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUIButtonSectionController viewClass];
+[CCUIButtonSectionController buttonControllerClass];

/* instance methods */
-[CCUIButtonSectionController init];
-[CCUIButtonSectionController dealloc];
-[CCUIButtonSectionController view];
-[CCUIButtonSectionController settings];
-[CCUIButtonSectionController viewWillAppear:];
-[CCUIButtonSectionController viewDidLoad];
-[CCUIButtonSectionController settings:changedValueForKeyPath:];
-[CCUIButtonSectionController _updateSettings];
-[CCUIButtonSectionController sectionIdentifier];
-[CCUIButtonSectionController _reloadModulesFromScratch];
-[CCUIButtonSectionController _allButtonModules];
-[CCUIButtonSectionController _deactivateModule:];
-[CCUIButtonSectionController _supportedButtonModuleClasses];
-[CCUIButtonSectionController _addButtonModule:];
-[CCUIButtonSectionController _buttonEnabledForIdentifier:];
-[CCUIButtonSectionController _activateModule:];
-[CCUIButtonSectionController _sortKeyForModule:];
-[CCUIButtonSectionController _allButtonControllers];
-[CCUIButtonSectionController buttonControllerShouldUseSmallButtons:];
-[CCUIButtonSectionController buttonController:publishStatusUpdate:];
-[CCUIButtonSectionController _controllerForModule:];
-[CCUIButtonSectionController _controllerForIdentifier:];
-[CCUIButtonSectionController beginSuppressingPunchOutMaskCachingForReason:];
-[CCUIButtonSectionController endSuppressingPunchOutMaskCachingForReason:];
-[CCUIButtonSectionController dismissModalFullScreenIfNeeded];
-[CCUIButtonSectionController controlCenterWillPresent];
-[CCUIButtonSectionController controlCenterDidDismiss];

@end

@interface CCUIButtonStack : CCUIControlCenterSectionView {
    /* instance variables */
    @"NSMutableArray" _buttons;
    @"UIStackView" _stackView;
    @"NSLayoutConstraint" _topMargin;
    @"NSLayoutConstraint" _bottomMargin;
    @"NSLayoutConstraint" _leadingMargin;
    @"NSLayoutConstraint" _trailingMargin;
    Q _buttonStretchThreshold;
    @"<CCUIButtonStackLayoutDelegate>" _layoutDelegate;
}

@property (Td,D,N) interButtonPadding;
@property (TQ,N,V_buttonStretchThreshold) buttonStretchThreshold;
@property (T{UIEdgeInsets=dddd},D,N) marginInsets;
@property (Tq,D,N) axis;
@property (T@"NSArray",C,N) buttons;
@property (T@"<CCUIButtonStackLayoutDelegate>",W,N,V_layoutDelegate) layoutDelegate;

/* instance methods */
-[CCUIButtonStack initWithFrame:];
-[CCUIButtonStack layoutSubviews];
-[CCUIButtonStack setAxis:];
-[CCUIButtonStack axis];
-[CCUIButtonStack buttons];
-[CCUIButtonStack addButton:];
-[CCUIButtonStack setButtons:];
-[CCUIButtonStack marginInsets];
-[CCUIButtonStack setMarginInsets:];
-[CCUIButtonStack setLayoutDelegate:];
-[CCUIButtonStack layoutDelegate];
-[CCUIButtonStack resortButtons];
-[CCUIButtonStack removeButton:];
-[CCUIButtonStack setInterButtonPadding:];
-[CCUIButtonStack setButtonStretchThreshold:];
-[CCUIButtonStack buttonStretchThreshold];
-[CCUIButtonStack interButtonPadding];
-[CCUIButtonStack _updateStretching];

@end

@interface CCUIButtonStackPagingView : CCUIControlCenterSectionView <CCUIButtonStackLayoutDelegate, UIScrollViewDelegate> {
    /* instance variables */
    @"NSMutableArray" _buttons;
    @"CCUIImmediateTouchScrollView" _scrollView;
    @"UIStackView" _pagesStackView;
    Q _buttonStretchThreshold;
    @"NSLayoutConstraint" _topMargin;
    @"NSLayoutConstraint" _bottomMargin;
    @"NSLayoutConstraint" _leadingMargin;
    @"NSLayoutConstraint" _trailingMargin;
    Q _maxButtonsPerPage;
    q _axis;
    d _interButtonPadding;
    @"<CCUIButtonStackPagingViewDelegate>" _delegate;
}

@property (Td,N,V_interButtonPadding) interButtonPadding;
@property (T{UIEdgeInsets=dddd},D,N) marginInsets;
@property (Tq,N,V_axis) axis;
@property (Tq,D,N) pagingAxis;
@property (TQ,N,V_buttonStretchThreshold) buttonStretchThreshold;
@property (TQ,N,V_maxButtonsPerPage) maxButtonsPerPage;
@property (T@"<CCUIButtonStackPagingViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",C,N) buttons;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[CCUIButtonStackPagingView initWithFrame:];
-[CCUIButtonStackPagingView setDelegate:];
-[CCUIButtonStackPagingView scrollViewDidScroll:];
-[CCUIButtonStackPagingView scrollViewDidEndDecelerating:];
-[CCUIButtonStackPagingView delegate];
-[CCUIButtonStackPagingView setAxis:];
-[CCUIButtonStackPagingView axis];
-[CCUIButtonStackPagingView buttons];
-[CCUIButtonStackPagingView addButton:];
-[CCUIButtonStackPagingView setButtons:];
-[CCUIButtonStackPagingView marginInsets];
-[CCUIButtonStackPagingView setMarginInsets:];
-[CCUIButtonStackPagingView resortButtons];
-[CCUIButtonStackPagingView removeButton:];
-[CCUIButtonStackPagingView scrollToPage:animated:];
-[CCUIButtonStackPagingView _organizeButtonsInPages];
-[CCUIButtonStackPagingView _applyConfigurationToButtonStacks];
-[CCUIButtonStackPagingView _primaryButtons];
-[CCUIButtonStackPagingView _internalButtons];
-[CCUIButtonStackPagingView setInterButtonPadding:];
-[CCUIButtonStackPagingView setButtonStretchThreshold:];
-[CCUIButtonStackPagingView buttonStack:didLayoutWithSpacing:];
-[CCUIButtonStackPagingView setMaxButtonsPerPage:];
-[CCUIButtonStackPagingView setPagingAxis:];
-[CCUIButtonStackPagingView pagingAxis];
-[CCUIButtonStackPagingView maxButtonsPerPage];
-[CCUIButtonStackPagingView buttonStretchThreshold];
-[CCUIButtonStackPagingView interButtonPadding];

@end

@interface CCUICalculatorShortcut : CCUIShortcutModule

/* class methods */
+[CCUICalculatorShortcut identifier];
+[CCUICalculatorShortcut displayName];

/* instance methods */
-[CCUICalculatorShortcut init];
-[CCUICalculatorShortcut aggdKey];
-[CCUICalculatorShortcut glyphImageForState:];
-[CCUICalculatorShortcut orbBehavior];

@end

@interface CCUICameraShortcut : CCUIShortcutModule

/* class methods */
+[CCUICameraShortcut identifier];
+[CCUICameraShortcut displayName];

/* instance methods */
-[CCUICameraShortcut init];
-[CCUICameraShortcut isRestricted];
-[CCUICameraShortcut aggdKey];
-[CCUICameraShortcut glyphImageForState:];
-[CCUICameraShortcut orbBehavior];

@end

@interface CCUICellularDataSetting : CCUISettingModule

/* class methods */
+[CCUICellularDataSetting identifier];
+[CCUICellularDataSetting displayName];
+[CCUICellularDataSetting isSupported:];
+[CCUICellularDataSetting statusOnString];
+[CCUICellularDataSetting statusOffString];
+[CCUICellularDataSetting isInternalButton];

/* instance methods */
-[CCUICellularDataSetting deactivate];
-[CCUICellularDataSetting _updateState];
-[CCUICellularDataSetting activate];
-[CCUICellularDataSetting aggdKey];
-[CCUICellularDataSetting selectedStateColor];
-[CCUICellularDataSetting _toggleState];
-[CCUICellularDataSetting glyphImageForState:];
-[CCUICellularDataSetting _isCellularDataRestricted];

@end

@interface CCUIControlCenterButtonSectionSettings : _UISettings {
    /* instance variables */
    @"_UISettingsGroup" _settingsGroup;
}

@property (T@"_UISettingsGroup",&,V_settingsGroup) settingsGroup;

/* class methods */
+[CCUIControlCenterButtonSectionSettings settingsControllerModule];
+[CCUIControlCenterButtonSectionSettings supportedButtonModuleClasses];
+[CCUIControlCenterButtonSectionSettings buttonModuleClasses];

/* instance methods */
-[CCUIControlCenterButtonSectionSettings setDefaultValues];
-[CCUIControlCenterButtonSectionSettings buttonSortKeyForIdentifier:];
-[CCUIControlCenterButtonSectionSettings buttonEnabledForIdentifier:];
-[CCUIControlCenterButtonSectionSettings buttonSettingsClass];
-[CCUIControlCenterButtonSectionSettings settingsGroup];
-[CCUIControlCenterButtonSectionSettings setSettingsGroup:];

@end

@interface CCUIControlCenterContainerView : UIView <_UISettingsKeyObserver, CCUIControlCenterObserver> {
    /* instance variables */
    @"UIScrollView" _pageScrollView;
    @"UIPageControl" _pageControl;
    d _revealPercentage;
    B _useMaxDarkness;
    @"CCUIControlCenterSettings" _settings;
    @"NSMapTable" _plattersToDarkeningViews;
    @"UIView" _darkeningContainer;
    B _animatingDynamically;
    B _adjustingBrightness;
    @"<CCUIControlCenterContainerViewDelegate>" _delegate;
    @"UIView" _dynamicsContainerView;
}

@property (T@"<CCUIControlCenterContainerViewDelegate>",W,N,V_delegate) delegate;
@property (T@"UIView",R,N,V_dynamicsContainerView) dynamicsContainerView;
@property (Td,N) revealPercentage;
@property (TB,N,V_animatingDynamically) animatingDynamically;
@property (TB,N,GisAdjustingBrightness,V_adjustingBrightness) adjustingBrightness;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[CCUIControlCenterContainerView layoutSubviews];
-[CCUIControlCenterContainerView setDelegate:];
-[CCUIControlCenterContainerView dealloc];
-[CCUIControlCenterContainerView delegate];
-[CCUIControlCenterContainerView settings:changedValueForKey:];
-[CCUIControlCenterContainerView _marginInsets];
-[CCUIControlCenterContainerView _updateMasks];
-[CCUIControlCenterContainerView _updateContentFrame];
-[CCUIControlCenterContainerView _contentHeight];
-[CCUIControlCenterContainerView animatingDynamically];
-[CCUIControlCenterContainerView _applyAlphaToDarkeningViews];
-[CCUIControlCenterContainerView _removeAnimationsForKeys:onView:update:];
-[CCUIControlCenterContainerView _resetControlCenterToOffscreenState];
-[CCUIControlCenterContainerView initWithFrame:delegate:];
-[CCUIControlCenterContainerView revealPercentage];
-[CCUIControlCenterContainerView setRevealPercentage:];
-[CCUIControlCenterContainerView setAdjustingBrightness:];
-[CCUIControlCenterContainerView abortAnimatedTransition];
-[CCUIControlCenterContainerView dynamicsContainerView];
-[CCUIControlCenterContainerView setAnimatingDynamically:];
-[CCUIControlCenterContainerView isAdjustingBrightness];
-[CCUIControlCenterContainerView controlCenterWillPresent];
-[CCUIControlCenterContainerView controlCenterDidDismiss];
-[CCUIControlCenterContainerView controlCenterWillBeginTransition];
-[CCUIControlCenterContainerView controlCenterDidFinishTransition];
-[CCUIControlCenterContainerView controlCenterWillFinishTransitionOpen:withDuration:];

@end

@interface CCUIControlCenterDefaults : BSAbstractDefaultDomain

@property (TB,R,D,N) shouldDisableScreenRecordingButton;
@property (TB,R,D,N) shouldDisableLaunchingClockToTimer;
@property (TB,R,D,N) shouldDisableArtraceButton;
@property (TB,R,D,N) shouldAlwaysBeEnabled;
@property (TB,R,D,N) shouldDisableInternalButtons;
@property (TB,R,D,N) shouldEnablePrototypeFeatures;
@property (TB,R,D,N) shouldExcludeControlCenterFromStatusBarOverrides;
@property (TB,D,N) hasAcknowledgedFirstUseAlert;

/* class methods */
+[CCUIControlCenterDefaults standardDefaults];

/* instance methods */
-[CCUIControlCenterDefaults init];
-[CCUIControlCenterDefaults _bindAndRegisterDefaults];

@end

@interface CCUIControlCenterPageContainerViewController : UIViewController <CCUIControlCenterPageContentViewControllerDelegate, CCUIControlCenterPagePlatterViewDelegate, CCUIControlCenterObserver> {
    /* instance variables */
    @"UIViewController<CCUIControlCenterPageContentProviding>" _contentViewController;
    d _revealPercentage;
    @"NSMutableSet" _punchOutMaskCachingSuppressionReasons;
    @"<CCUIControlCenterPageContainerViewControllerDelegate>" _delegate;
}

@property (T@"<CCUIControlCenterPageContainerViewControllerDelegate>",&,N,V_delegate) delegate;
@property (T@"UIViewController<CCUIControlCenterPageContentProviding>",R,N) contentViewController;
@property (Td,N) revealPercentage;
@property (T{UIEdgeInsets=dddd},N) marginInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) shouldSuppressPunchOutMaskCaching;

/* instance methods */
-[CCUIControlCenterPageContainerViewController setDelegate:];
-[CCUIControlCenterPageContainerViewController delegate];
-[CCUIControlCenterPageContainerViewController loadView];
-[CCUIControlCenterPageContainerViewController contentViewController];
-[CCUIControlCenterPageContainerViewController viewDidLoad];
-[CCUIControlCenterPageContainerViewController layoutStyle];
-[CCUIControlCenterPageContainerViewController marginInsets];
-[CCUIControlCenterPageContainerViewController setMarginInsets:];
-[CCUIControlCenterPageContainerViewController revealPercentage];
-[CCUIControlCenterPageContainerViewController setRevealPercentage:];
-[CCUIControlCenterPageContainerViewController initWithContentViewController:delegate:];
-[CCUIControlCenterPageContainerViewController contentViewControllerWantsDismissal:];
-[CCUIControlCenterPageContainerViewController _pagePlatterView];
-[CCUIControlCenterPageContainerViewController shouldSuppressPunchOutMaskCaching];
-[CCUIControlCenterPageContainerViewController _platterView];
-[CCUIControlCenterPageContainerViewController controlCenterSystemAgent];
-[CCUIControlCenterPageContainerViewController visibilityPreferenceChangedForContentViewController:];
-[CCUIControlCenterPageContainerViewController beginSuppressingPunchOutMaskCachingForReason:];
-[CCUIControlCenterPageContainerViewController endSuppressingPunchOutMaskCachingForReason:];
-[CCUIControlCenterPageContainerViewController dismissModalFullScreenIfNeeded];
-[CCUIControlCenterPageContainerViewController controlCenterWillPresent];
-[CCUIControlCenterPageContainerViewController controlCenterDidDismiss];
-[CCUIControlCenterPageContainerViewController controlCenterWillBeginTransition];
-[CCUIControlCenterPageContainerViewController controlCenterDidFinishTransition];
-[CCUIControlCenterPageContainerViewController controlCenterWillFinishTransitionOpen:withDuration:];

@end

@interface CCUIControlCenterPageControl : UIPageControl

/* instance methods */
-[CCUIControlCenterPageControl minimumWidth];
-[CCUIControlCenterPageControl _pageIndicatorImageForPage:];
-[CCUIControlCenterPageControl _pageIndicatorCurrentImageForPage:];
-[CCUIControlCenterPageControl _indicatorSpacing];

@end

@interface CCUIControlCenterPagePlatterView : UIView <_UISettingsKeyObserver> {
    /* instance variables */
    @"<CCUIControlCenterPagePlatterViewDelegate>" _delegate;
    @"MTMaterialView" _baseMaterialView;
    @"UIImageView" _whiteLayerView;
    @"MTMaterialSettings" _materialSettings;
    @"UIView" _contentView;
    @"NSSet" _renderedPunchOutMasks;
    @"NSLayoutConstraint" _topMargin;
    @"NSLayoutConstraint" _bottomMargin;
    @"NSLayoutConstraint" _leadingMargin;
    @"NSLayoutConstraint" _trailingMargin;
}

@property (T@"UIView",&,N,V_contentView) contentView;
@property (T{UIEdgeInsets=dddd},N) marginInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[CCUIControlCenterPagePlatterView setContentView:];
-[CCUIControlCenterPagePlatterView layoutSubviews];
-[CCUIControlCenterPagePlatterView contentView];
-[CCUIControlCenterPagePlatterView dealloc];
-[CCUIControlCenterPagePlatterView initWithDelegate:];
-[CCUIControlCenterPagePlatterView settings:changedValueForKey:];
-[CCUIControlCenterPagePlatterView marginInsets];
-[CCUIControlCenterPagePlatterView setMarginInsets:];
-[CCUIControlCenterPagePlatterView _reduceTransparencyStatusDidChange];
-[CCUIControlCenterPagePlatterView _rerenderPunchThroughMaskIfNecessary];
-[CCUIControlCenterPagePlatterView _recursivelyVisitSubviewsOfView:forPunchedThroughView:collectingMasksIn:];
-[CCUIControlCenterPagePlatterView _searchForUpdatedMask];
-[CCUIControlCenterPagePlatterView _shouldSuppressCachingPunchOutMaskImage];
-[CCUIControlCenterPagePlatterView _renderAlphaOnlyPunchThroughMaskForPlatterSize:];
-[CCUIControlCenterPagePlatterView _systemAgent];
-[CCUIControlCenterPagePlatterView ccuiPunchOutMaskedContainer];

@end

@interface CCUIControlCenterPushButton : CCUIControlCenterButton {
    /* instance variables */
    @"NSString" _identifier;
    @"NSNumber" _sortKey;
}

@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSNumber",C,N,V_sortKey) sortKey;

/* instance methods */
-[CCUIControlCenterPushButton initWithFrame:];
-[CCUIControlCenterPushButton description];
-[CCUIControlCenterPushButton identifier];
-[CCUIControlCenterPushButton setIdentifier:];
-[CCUIControlCenterPushButton sortKey];
-[CCUIControlCenterPushButton setSortKey:];

@end

@interface CCUIControlCenterPushButtonSettings : _UISettings {
    /* instance variables */
    B _enabled;
    @"NSString" _displayName;
    @"NSString" _identifier;
}

@property (TB,N,V_enabled) enabled;
@property (T@"NSString",&,N,V_displayName) displayName;
@property (T@"NSString",&,N,V_identifier) identifier;

/* class methods */
+[CCUIControlCenterPushButtonSettings settingsControllerModule];
+[CCUIControlCenterPushButtonSettings createWithSettingClass:];

/* instance methods */
-[CCUIControlCenterPushButtonSettings enabled];
-[CCUIControlCenterPushButtonSettings identifier];
-[CCUIControlCenterPushButtonSettings setEnabled:];
-[CCUIControlCenterPushButtonSettings setDefaultValues];
-[CCUIControlCenterPushButtonSettings setIdentifier:];
-[CCUIControlCenterPushButtonSettings displayName];
-[CCUIControlCenterPushButtonSettings setDisplayName:];

@end

@interface CCUIControlCenterRootView : UIView {
    /* instance variables */
    @"UIView" _backgroundView;
}

@property (T@"UIView",&,N,V_backgroundView) backgroundView;

/* instance methods */
-[CCUIControlCenterRootView layoutSubviews];
-[CCUIControlCenterRootView setBackgroundView:];
-[CCUIControlCenterRootView backgroundView];

@end

@interface CCUIControlCenterSectionView : UIView {
    /* instance variables */
    q _layoutStyle;
}

@property (Tq,N,V_layoutStyle) layoutStyle;

/* instance methods */
-[CCUIControlCenterSectionView _shouldAnimatePropertyWithKey:];
-[CCUIControlCenterSectionView layoutStyle];
-[CCUIControlCenterSectionView setLayoutStyle:];

@end

@interface CCUIControlCenterSectionViewController : UIViewController <CCUIControlCenterObserver> {
    /* instance variables */
    @"<CCUIControlCenterSectionViewControllerDelegate>" _delegate;
}

@property (T@"<CCUIControlCenterSectionViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",R,C,N) sectionIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUIControlCenterSectionViewController viewClass];

/* instance methods */
-[CCUIControlCenterSectionViewController enabled];
-[CCUIControlCenterSectionViewController setDelegate:];
-[CCUIControlCenterSectionViewController delegate];
-[CCUIControlCenterSectionViewController view];
-[CCUIControlCenterSectionViewController loadView];
-[CCUIControlCenterSectionViewController viewWillAppear:];
-[CCUIControlCenterSectionViewController viewDidLoad];
-[CCUIControlCenterSectionViewController sectionIdentifier];
-[CCUIControlCenterSectionViewController controlCenterSystemAgent];
-[CCUIControlCenterSectionViewController dismissModalFullScreenIfNeeded];
-[CCUIControlCenterSectionViewController controlCenterWillPresent];
-[CCUIControlCenterSectionViewController controlCenterDidDismiss];
-[CCUIControlCenterSectionViewController controlCenterWillBeginTransition];
-[CCUIControlCenterSectionViewController controlCenterDidFinishTransition];

@end

@interface CCUIControlCenterSettings : _UISettings {
    /* instance variables */
    B _useNewBounce;
    d _backgroundDarkening;
    @"CCUIControlCenterSettingsSectionSettings" _settingsSectionSettings;
    @"CCUIControlCenterShortcutSectionSettings" _shortcutSectionSettings;
    d _oldBounceFriction;
    d _bounceDensityFactor;
    d _bounceResistance;
    d _minVelocity;
    d _maxVelocity;
    d _attachmentThreshold;
    d _attachmentFrequencyAbove;
    d _attachmentFrequencyBelow;
    d _attachmentVelocityDamping;
    d _attachmentMinDamping;
    d _attachmentMaxDamping;
    d _noninteractiveDismissDuration;
}

@property (Td,V_backgroundDarkening) backgroundDarkening;
@property (T@"CCUIControlCenterSettingsSectionSettings",&,V_settingsSectionSettings) settingsSectionSettings;
@property (T@"CCUIControlCenterShortcutSectionSettings",&,V_shortcutSectionSettings) shortcutSectionSettings;
@property (TB,V_useNewBounce) useNewBounce;
@property (Td,V_oldBounceFriction) oldBounceFriction;
@property (Td,V_bounceDensityFactor) bounceDensityFactor;
@property (Td,V_bounceResistance) bounceResistance;
@property (Td,V_minVelocity) minVelocity;
@property (Td,V_maxVelocity) maxVelocity;
@property (Td,V_attachmentThreshold) attachmentThreshold;
@property (Td,V_attachmentFrequencyAbove) attachmentFrequencyAbove;
@property (Td,V_attachmentFrequencyBelow) attachmentFrequencyBelow;
@property (Td,V_attachmentVelocityDamping) attachmentVelocityDamping;
@property (Td,V_attachmentMinDamping) attachmentMinDamping;
@property (Td,V_attachmentMaxDamping) attachmentMaxDamping;
@property (Td,V_noninteractiveDismissDuration) noninteractiveDismissDuration;

/* class methods */
+[CCUIControlCenterSettings settingsControllerModule];

/* instance methods */
-[CCUIControlCenterSettings setDefaultValues];
-[CCUIControlCenterSettings backgroundDarkening];
-[CCUIControlCenterSettings setBackgroundDarkening:];
-[CCUIControlCenterSettings setUseNewBounce:];
-[CCUIControlCenterSettings setOldBounceFriction:];
-[CCUIControlCenterSettings setBounceDensityFactor:];
-[CCUIControlCenterSettings setBounceResistance:];
-[CCUIControlCenterSettings setMinVelocity:];
-[CCUIControlCenterSettings setMaxVelocity:];
-[CCUIControlCenterSettings setAttachmentThreshold:];
-[CCUIControlCenterSettings setAttachmentFrequencyAbove:];
-[CCUIControlCenterSettings setAttachmentFrequencyBelow:];
-[CCUIControlCenterSettings setAttachmentVelocityDamping:];
-[CCUIControlCenterSettings setAttachmentMinDamping:];
-[CCUIControlCenterSettings setAttachmentMaxDamping:];
-[CCUIControlCenterSettings setNoninteractiveDismissDuration:];
-[CCUIControlCenterSettings settingsSectionSettings];
-[CCUIControlCenterSettings setSettingsSectionSettings:];
-[CCUIControlCenterSettings shortcutSectionSettings];
-[CCUIControlCenterSettings setShortcutSectionSettings:];
-[CCUIControlCenterSettings useNewBounce];
-[CCUIControlCenterSettings oldBounceFriction];
-[CCUIControlCenterSettings bounceDensityFactor];
-[CCUIControlCenterSettings bounceResistance];
-[CCUIControlCenterSettings minVelocity];
-[CCUIControlCenterSettings maxVelocity];
-[CCUIControlCenterSettings attachmentThreshold];
-[CCUIControlCenterSettings attachmentFrequencyAbove];
-[CCUIControlCenterSettings attachmentFrequencyBelow];
-[CCUIControlCenterSettings attachmentVelocityDamping];
-[CCUIControlCenterSettings attachmentMinDamping];
-[CCUIControlCenterSettings attachmentMaxDamping];
-[CCUIControlCenterSettings noninteractiveDismissDuration];

@end

@interface CCUIControlCenterSettingsSectionSettings : CCUIControlCenterButtonSectionSettings

/* class methods */
+[CCUIControlCenterSettingsSectionSettings supportedButtonModuleClasses];
+[CCUIControlCenterSettingsSectionSettings buttonModuleClasses];

/* instance methods */
-[CCUIControlCenterSettingsSectionSettings buttonSettingsClass];

@end

@interface CCUIControlCenterShortcutButtonSettings : CCUIControlCenterPushButtonSettings

@end

@interface CCUIControlCenterShortcutSectionSettings : CCUIControlCenterButtonSectionSettings

/* class methods */
+[CCUIControlCenterShortcutSectionSettings supportedButtonModuleClasses];
+[CCUIControlCenterShortcutSectionSettings buttonModuleClasses];

/* instance methods */
-[CCUIControlCenterShortcutSectionSettings buttonSettingsClass];

@end

@interface CCUIControlCenterStatusUpdate : NSObject {
    /* instance variables */
    i _type;
    @"NSString" _reason;
    @"NSArray" _statusStrings;
}

@property (T@"NSString",C,N,V_reason) reason;
@property (T@"NSArray",C,N,V_statusStrings) statusStrings;
@property (Ti,N,V_type) type;

/* class methods */
+[CCUIControlCenterStatusUpdate statusUpdateWithString:reason:];

/* instance methods */
-[CCUIControlCenterStatusUpdate init];
-[CCUIControlCenterStatusUpdate setType:];
-[CCUIControlCenterStatusUpdate type];
-[CCUIControlCenterStatusUpdate reason];
-[CCUIControlCenterStatusUpdate setReason:];
-[CCUIControlCenterStatusUpdate addStatusString:];
-[CCUIControlCenterStatusUpdate statusStrings];
-[CCUIControlCenterStatusUpdate popStatusString];
-[CCUIControlCenterStatusUpdate setStatusStrings:];

@end

@interface CCUIControlCenterStatusView : UIView <CCUIControlCenterObserver> {
    /* instance variables */
    @"CCUIControlCenterLabel" _statusLabel;
    @"CCUIControlCenterLabel" _statusLabel2;
    i _statusState;
    @"NSMutableDictionary" _statusByReason;
    @"NSMutableArray" _statusReasonQueue;
    @"CCUIControlCenterStatusUpdate" _activeStatus;
    @"BSTimer" _statusTimer;
    @"<CCUIControlCenterStatusViewDelegate>" _delegate;
}

@property (T@"<CCUIControlCenterStatusViewDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[CCUIControlCenterStatusView setDelegate:];
-[CCUIControlCenterStatusView dealloc];
-[CCUIControlCenterStatusView sizeThatFits:];
-[CCUIControlCenterStatusView delegate];
-[CCUIControlCenterStatusView intrinsicContentSize];
-[CCUIControlCenterStatusView initWithDelegate:];
-[CCUIControlCenterStatusView viewForFirstBaselineLayout];
-[CCUIControlCenterStatusView _setStatusState:];
-[CCUIControlCenterStatusView _layoutStyle];
-[CCUIControlCenterStatusView presentStatusUpdate:];
-[CCUIControlCenterStatusView _hasPendingStatus];
-[CCUIControlCenterStatusView _animateNextStatus];
-[CCUIControlCenterStatusView _popNextStatus];
-[CCUIControlCenterStatusView _getNextStatusString];
-[CCUIControlCenterStatusView _animateWithDuration:delay:animations:];
-[CCUIControlCenterStatusView _animateWithDuration:animations:];
-[CCUIControlCenterStatusView _restartTimerWithInterval:handler:];
-[CCUIControlCenterStatusView _resetLabelState];
-[CCUIControlCenterStatusView _rescindStatusUpdate:];
-[CCUIControlCenterStatusView _evaluateStatusStateForNewStatus:];
-[CCUIControlCenterStatusView _peekNextStatus];
-[CCUIControlCenterStatusView controlCenterWillPresent];
-[CCUIControlCenterStatusView controlCenterDidDismiss];
-[CCUIControlCenterStatusView controlCenterWillBeginTransition];
-[CCUIControlCenterStatusView controlCenterDidFinishTransition];

@end

@interface CCUIControlCenterViewController : UIViewController <UIGestureRecognizerDelegate, UIScrollViewDelegate, CCUIControlCenterContainerViewDelegate, CCUIControlCenterPageContainerViewControllerDelegate, CCUIControlCenterObserver> {
    /* instance variables */
    @"CCUIControlCenterPageContainerViewController" _selectedViewController;
    @"NSMutableArray" _allPageContainerViewControllers;
    @"NSArray" _sortedVisibleViewControllers;
    @"CCUISystemControlsPageViewController" _systemControlsPage;
    B _needsViewControllerVisibilityUpdate;
    @"CCUIControlCenterContainerView" _containerView;
    @"CCUIImmediateTouchScrollView" _pagesScrollView;
    @"CCUIControlCenterPageControl" _pageControl;
    @"UIPanGestureRecognizer" _panGesture;
    @"UITapGestureRecognizer" _tapGesture;
    @"UITapGestureRecognizer" _iPadScrollToAdjacentPageGesture;
    @"CCUIControlCenterSettings" _settings;
    @"NSMutableArray" _pagingScrollViewAnimationCompletionBlocks;
    B _presented;
    B _transitioning;
    @"<CCUIControlCenterViewControllerDelegate>" _delegate;
}

@property (TB,N,GisPresented,V_presented) presented;
@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (T@"CCUIControlCenterPageContainerViewController",W,N,V_selectedViewController) _selectedViewController;
@property (T@"<CCUIControlCenterViewControllerDelegate>",W,N,V_delegate) delegate;
@property (Td,N) revealPercentage;
@property (TQ,R,N) numberOfActivePages;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUIControlCenterViewController notifyControlCenterControl:didActivate:];

/* instance methods */
-[CCUIControlCenterViewController init];
-[CCUIControlCenterViewController setDelegate:];
-[CCUIControlCenterViewController scrollViewDidScroll:];
-[CCUIControlCenterViewController scrollViewDidEndDecelerating:];
-[CCUIControlCenterViewController scrollViewDidEndScrollingAnimation:];
-[CCUIControlCenterViewController delegate];
-[CCUIControlCenterViewController view];
-[CCUIControlCenterViewController gestureRecognizerShouldBegin:];
-[CCUIControlCenterViewController gestureRecognizer:shouldReceiveTouch:];
-[CCUIControlCenterViewController loadView];
-[CCUIControlCenterViewController viewWillAppear:];
-[CCUIControlCenterViewController viewWillLayoutSubviews];
-[CCUIControlCenterViewController isTransitioning];
-[CCUIControlCenterViewController viewDidLoad];
-[CCUIControlCenterViewController viewControllers];
-[CCUIControlCenterViewController _handleTap:];
-[CCUIControlCenterViewController _handlePan:];
-[CCUIControlCenterViewController _currentOrientation];
-[CCUIControlCenterViewController layoutStyle];
-[CCUIControlCenterViewController setTransitioning:];
-[CCUIControlCenterViewController isPresented];
-[CCUIControlCenterViewController _layoutScrollView];
-[CCUIControlCenterViewController _removeContentViewController:];
-[CCUIControlCenterViewController _addContentViewController:];
-[CCUIControlCenterViewController _selectedViewController];
-[CCUIControlCenterViewController contentViewControllers];
-[CCUIControlCenterViewController _updateScrollViewContentSize];
-[CCUIControlCenterViewController scrollViewForContainerView:];
-[CCUIControlCenterViewController pageControlForContainerView:];
-[CCUIControlCenterViewController pageInsetForContainerView:];
-[CCUIControlCenterViewController contentHeightForContainerView:];
-[CCUIControlCenterViewController marginInsetForContainerView:];
-[CCUIControlCenterViewController pagePlatterViewsForContainerView:];
-[CCUIControlCenterViewController revealPercentage];
-[CCUIControlCenterViewController setRevealPercentage:];
-[CCUIControlCenterViewController abortAnimatedTransition];
-[CCUIControlCenterViewController _dismissAirDropWithCompletion:];
-[CCUIControlCenterViewController _presentAirDropWithCompletion:];
-[CCUIControlCenterViewController _noteControlCenterControlDidActivate:];
-[CCUIControlCenterViewController _noteControlCenterControlDidDeactivate:];
-[CCUIControlCenterViewController _scrollviewContentMaxHeight];
-[CCUIControlCenterViewController _marginEdgeInsets];
-[CCUIControlCenterViewController setPresented:];
-[CCUIControlCenterViewController _addOrRemovePagesBasedOnVisibility];
-[CCUIControlCenterViewController sortedVisibleViewControllers];
-[CCUIControlCenterViewController _marginInsetsForContentViewController:];
-[CCUIControlCenterViewController _sendDidScrollToPageToContentProvidingViewControllers];
-[CCUIControlCenterViewController numberOfActivePages];
-[CCUIControlCenterViewController _contentOffset:forChildViewController:];
-[CCUIControlCenterViewController _removePageViewController:];
-[CCUIControlCenterViewController _addPageViewController:];
-[CCUIControlCenterViewController _loadPages];
-[CCUIControlCenterViewController _handleAdjacentTap:];
-[CCUIControlCenterViewController _contentViewControllerForLocation:inView:];
-[CCUIControlCenterViewController scrollToPage:animated:withCompletion:];
-[CCUIControlCenterViewController _updatePageControl];
-[CCUIControlCenterViewController _frameForChildViewController:];
-[CCUIControlCenterViewController _invalidateContentLayout];
-[CCUIControlCenterViewController contentHeightForOrientation:];
-[CCUIControlCenterViewController _selectedContentViewController];
-[CCUIControlCenterViewController _presentButtonActionPlatterWithCompletion:];
-[CCUIControlCenterViewController _dismissButtonActionPlatterWithCompletion:];
-[CCUIControlCenterViewController containerViewControllerWantsDismissal:];
-[CCUIControlCenterViewController containerViewController:backdropViewDidUpdate:];
-[CCUIControlCenterViewController visibilityPreferenceChangedForContainerViewController:];
-[CCUIControlCenterViewController platterContainer];
-[CCUIControlCenterViewController _setContentViewContentOffset:animated:];
-[CCUIControlCenterViewController set_selectedViewController:];
-[CCUIControlCenterViewController controlCenterSystemAgent];
-[CCUIControlCenterViewController dismissModalFullScreenIfNeeded];
-[CCUIControlCenterViewController controlCenterWillPresent];
-[CCUIControlCenterViewController controlCenterDidDismiss];
-[CCUIControlCenterViewController controlCenterWillBeginTransition];
-[CCUIControlCenterViewController controlCenterDidFinishTransition];
-[CCUIControlCenterViewController controlCenterWillFinishTransitionOpen:withDuration:];

@end

@interface CCUIDoNotDisturbSetting : CCUISettingModule {
    /* instance variables */
    @"BBSettingsGateway" _settingsGateway;
    @"BBBehaviorOverride" _activeOverride;
    q _activeStatus;
    B _DNDEnabled;
}

@property (TB,N,G_isDNDEnabled,S_setDNDEnabled:,V_DNDEnabled) DNDEnabled;

/* class methods */
+[CCUIDoNotDisturbSetting identifier];
+[CCUIDoNotDisturbSetting displayName];
+[CCUIDoNotDisturbSetting statusOnString];
+[CCUIDoNotDisturbSetting statusOffString];

/* instance methods */
-[CCUIDoNotDisturbSetting dealloc];
-[CCUIDoNotDisturbSetting deactivate];
-[CCUIDoNotDisturbSetting _updateState];
-[CCUIDoNotDisturbSetting activate];
-[CCUIDoNotDisturbSetting _tearDown];
-[CCUIDoNotDisturbSetting _stateWithEffectiveOverrides];
-[CCUIDoNotDisturbSetting _isStateOverridden];
-[CCUIDoNotDisturbSetting aggdKey];
-[CCUIDoNotDisturbSetting selectedStateColor];
-[CCUIDoNotDisturbSetting _toggleState];
-[CCUIDoNotDisturbSetting glyphImageForState:];
-[CCUIDoNotDisturbSetting statusUpdate];
-[CCUIDoNotDisturbSetting _setDNDEnabled:];
-[CCUIDoNotDisturbSetting _setDNDEnabled:updateServer:source:];
-[CCUIDoNotDisturbSetting _setDNDStatus:];
-[CCUIDoNotDisturbSetting _updateActiveOverrides:];
-[CCUIDoNotDisturbSetting _isDNDEnabled];

@end

@interface CCUIExternalBluetoothDefaults : BSAbstractDefaultDomain

@property (TB,D,N) hideGizmoPowerWarning;

/* class methods */
+[CCUIExternalBluetoothDefaults standardDefaults];

/* instance methods */
-[CCUIExternalBluetoothDefaults init];
-[CCUIExternalBluetoothDefaults _bindAndRegisterDefaults];

@end

@interface CCUIFirstUsePanelViewController : UIViewController <CCUIControlCenterObserver> {
    /* instance variables */
    @"<CCUIFirstUsePanelViewControllerDelegate>" _delegate;
    @"UIView" _middleContentBlock;
    @"UIView" _middleContentBlockCenteringContainer;
    @"UIStackView" _pageGlyphsStack;
    @"UIImageView" _firstPageGlyphImageView;
    @"UIImageView" _middlePageGlyphImageView;
    @"UIImageView" _lastPageGlyphImageView;
    @"UILabel" _titleLabel;
    @"UILabel" _explanitoryText;
    @"UIButton" _continueButton;
    @"NSLayoutConstraint" _glyphsToTitleConstraint;
    @"NSLayoutConstraint" _titleToExplanationConstraint;
    @"NSLayoutConstraint" _middleContentBlockWidthConstraint;
    @"NSLayoutConstraint" _titleWidthConstraint;
    @"NSLayoutConstraint" _glyphsToTitleFallbackConstraint;
    @"NSLayoutConstraint" _titleToExplanationFallbackConstraint;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[CCUIFirstUsePanelViewController viewDidLayoutSubviews];
-[CCUIFirstUsePanelViewController viewDidLoad];
-[CCUIFirstUsePanelViewController initWithDelegate:];
-[CCUIFirstUsePanelViewController _currentLayoutStyle];
-[CCUIFirstUsePanelViewController _tappedContinueButton:];
-[CCUIFirstUsePanelViewController _applyFontsAndLeadingConstraintValues];
-[CCUIFirstUsePanelViewController _didChangePreferredContentSize:];
-[CCUIFirstUsePanelViewController controlCenterWillPresent];
-[CCUIFirstUsePanelViewController controlCenterDidDismiss];
-[CCUIFirstUsePanelViewController controlCenterWillBeginTransition];
-[CCUIFirstUsePanelViewController controlCenterDidFinishTransition];

@end

@interface CCUIFlashlightSetting : CCUISettingModule {
    /* instance variables */
    @"AVFlashlight" _flashlight;
    @"NSObject<OS_dispatch_queue>" _flashlightQueue;
    B _stayWarm;
    f _flashlightLevel;
    B _flashlightOn;
}

@property (TB,N,GisFlashlightOn,V_flashlightOn) flashlightOn;

/* class methods */
+[CCUIFlashlightSetting identifier];
+[CCUIFlashlightSetting displayName];
+[CCUIFlashlightSetting isSupported:];

/* instance methods */
-[CCUIFlashlightSetting dealloc];
-[CCUIFlashlightSetting deactivate];
-[CCUIFlashlightSetting _updateState];
-[CCUIFlashlightSetting activate];
-[CCUIFlashlightSetting observeValueForKeyPath:ofObject:change:context:];
-[CCUIFlashlightSetting displayName];
-[CCUIFlashlightSetting _setTorchLevel:];
-[CCUIFlashlightSetting _tearDown];
-[CCUIFlashlightSetting aggdKey];
-[CCUIFlashlightSetting _toggleState];
-[CCUIFlashlightSetting glyphImageForState:section:];
-[CCUIFlashlightSetting unavailableText];
-[CCUIFlashlightSetting orbBehavior];
-[CCUIFlashlightSetting statusUpdate];
-[CCUIFlashlightSetting buttonActions];
-[CCUIFlashlightSetting _deviceBlockStateDidChangeNotification:];
-[CCUIFlashlightSetting _featureLockStateDidChangeNotification:];
-[CCUIFlashlightSetting _updateFlashlightPowerState];
-[CCUIFlashlightSetting _enableTorch:];
-[CCUIFlashlightSetting setFlashlightOn:];
-[CCUIFlashlightSetting isFlashlightOn];
-[CCUIFlashlightSetting _settingImageNameForState:];
-[CCUIFlashlightSetting _shortcutImageNameForState:];
-[CCUIFlashlightSetting _imageNameForState:section:];
-[CCUIFlashlightSetting warmup];
-[CCUIFlashlightSetting cooldown];

@end

@interface CCUIImmediateTouchScrollView : UIScrollView {
    /* instance variables */
    B _hitTestToContentArea;
}

@property (TB,N,V_hitTestToContentArea) hitTestToContentArea;

/* instance methods */
-[CCUIImmediateTouchScrollView pointInside:withEvent:];
-[CCUIImmediateTouchScrollView gestureRecognizerShouldBegin:];
-[CCUIImmediateTouchScrollView setHitTestToContentArea:];
-[CCUIImmediateTouchScrollView hitTestToContentArea];

@end

@interface CCUILowPowerModeSetting : CCUISettingModule {
    /* instance variables */
    @"_CDBatterySaver" _batterySaver;
}

/* class methods */
+[CCUILowPowerModeSetting identifier];
+[CCUILowPowerModeSetting displayName];
+[CCUILowPowerModeSetting isSupported:];
+[CCUILowPowerModeSetting statusOnString];
+[CCUILowPowerModeSetting statusOffString];
+[CCUILowPowerModeSetting isInternalButton];

/* instance methods */
-[CCUILowPowerModeSetting deactivate];
-[CCUILowPowerModeSetting _updateState];
-[CCUILowPowerModeSetting activate];
-[CCUILowPowerModeSetting aggdKey];
-[CCUILowPowerModeSetting selectedStateColor];
-[CCUILowPowerModeSetting _toggleState];
-[CCUILowPowerModeSetting glyphImageForState:];
-[CCUILowPowerModeSetting _lowPowerModeChanged:];

@end

@interface CCUIMagnifierModule : CCUIShortcutModule

/* class methods */
+[CCUIMagnifierModule identifier];
+[CCUIMagnifierModule displayName];
+[CCUIMagnifierModule isSupported:];
+[CCUIMagnifierModule isInternalButton];

/* instance methods */
-[CCUIMagnifierModule aggdKey];
-[CCUIMagnifierModule _toggleState];
-[CCUIMagnifierModule glyphImageForState:];

@end

@interface CCUIMuteSetting : CCUISettingModule

/* class methods */
+[CCUIMuteSetting identifier];
+[CCUIMuteSetting displayName];
+[CCUIMuteSetting isSupported:];
+[CCUIMuteSetting statusOnString];
+[CCUIMuteSetting statusOffString];

/* instance methods */
-[CCUIMuteSetting dealloc];
-[CCUIMuteSetting deactivate];
-[CCUIMuteSetting _updateState];
-[CCUIMuteSetting activate];
-[CCUIMuteSetting isRestricted];
-[CCUIMuteSetting _tearDown];
-[CCUIMuteSetting aggdKey];
-[CCUIMuteSetting selectedStateColor];
-[CCUIMuteSetting _toggleState];
-[CCUIMuteSetting glyphImageForState:];

@end

@interface CCUINightShiftContentView : CCUIControlCenterSectionView {
    /* instance variables */
    @"CCUIControlCenterPushButton" _button;
}

@property (T@"CCUIControlCenterPushButton",R,N,V_button) button;

/* instance methods */
-[CCUINightShiftContentView initWithFrame:];
-[CCUINightShiftContentView button];
-[CCUINightShiftContentView intrinsicContentSize];
-[CCUINightShiftContentView _selectedStateColor];

@end

@interface CCUINightShiftSectionController : CCUIControlCenterSectionViewController <CCUIControlCenterButtonDelegate> {
    /* instance variables */
    @"CBBlueLightClient" _blueLightReductionClient;
    {?="active"B"enabled"B"sunSchedulePermitted"B"mode"i"schedule"{?="fromTime"{?="hour"i"minute"i}"toTime"{?="hour"i"minute"i}}"disableFlags"Q} _currentStatus;
    @"UIAlertController" _presentedAlertController;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUINightShiftSectionController viewClass];
+[CCUINightShiftSectionController _identifier];
+[CCUINightShiftSectionController _displayName];
+[CCUINightShiftSectionController _defaultFontTight];

/* instance methods */
-[CCUINightShiftSectionController enabled];
-[CCUINightShiftSectionController view];
-[CCUINightShiftSectionController viewWillAppear:];
-[CCUINightShiftSectionController buttonTapped:];
-[CCUINightShiftSectionController viewDidLoad];
-[CCUINightShiftSectionController _updateState];
-[CCUINightShiftSectionController isInternal];
-[CCUINightShiftSectionController _buttonTapped:];
-[CCUINightShiftSectionController sectionIdentifier];
-[CCUINightShiftSectionController _toggleState];
-[CCUINightShiftSectionController _updateLayoutForSizeCategoryChange];
-[CCUINightShiftSectionController statusUpdate];
-[CCUINightShiftSectionController _statusUpdateForBlueLightStatus:];
-[CCUINightShiftSectionController _setNightShiftEnabled:];
-[CCUINightShiftSectionController _aggdKey];
-[CCUINightShiftSectionController _getBlueLightStatus:];
-[CCUINightShiftSectionController _alertControllerForDisablingAccessibilityScreenFilter:cancelBlock:];
-[CCUINightShiftSectionController _statusUpdateForBlueLightStatus:forLocale:];
-[CCUINightShiftSectionController _statusUpdateFormatStringForBlueLightEnabled:transitionTime:];
-[CCUINightShiftSectionController _timeStringForBlueLightTransitionTime:];
-[CCUINightShiftSectionController _timeStringForBlueLightTransitionTime:forLocale:];
-[CCUINightShiftSectionController _timeFormatterForLocale:];
-[CCUINightShiftSectionController _statusUpdateFormatStringForBlueLightEnabled:transitionTime:forLocale:];
-[CCUINightShiftSectionController _formatCardinalityForTransitionTime:forLocale:];
-[CCUINightShiftSectionController _uses24HourTimeForLocale:];
-[CCUINightShiftSectionController dismissModalFullScreenIfNeeded];

@end

@interface CCUIOrientationLockSetting : CCUISettingModule {
    /* instance variables */
    B _orientationLockEnabled;
}

@property (TB,N,G_isOrientationLockEnabled,S_setOrientationLockEnabled:,V_orientationLockEnabled) orientationLockEnabled;

/* class methods */
+[CCUIOrientationLockSetting identifier];
+[CCUIOrientationLockSetting displayName];
+[CCUIOrientationLockSetting statusOnString];
+[CCUIOrientationLockSetting statusOffString];

/* instance methods */
-[CCUIOrientationLockSetting dealloc];
-[CCUIOrientationLockSetting deactivate];
-[CCUIOrientationLockSetting _updateState];
-[CCUIOrientationLockSetting activate];
-[CCUIOrientationLockSetting isRestricted];
-[CCUIOrientationLockSetting _tearDown];
-[CCUIOrientationLockSetting _stateWithEffectiveOverrides];
-[CCUIOrientationLockSetting _isStateOverridden];
-[CCUIOrientationLockSetting aggdKey];
-[CCUIOrientationLockSetting selectedStateColor];
-[CCUIOrientationLockSetting _toggleState];
-[CCUIOrientationLockSetting glyphImageForState:];
-[CCUIOrientationLockSetting _isOrientationLockEnabled];
-[CCUIOrientationLockSetting _setOrientationLockEnabled:];

@end

@interface CCUIPersonalHotspotSetting : CCUISettingModule

/* class methods */
+[CCUIPersonalHotspotSetting identifier];
+[CCUIPersonalHotspotSetting displayName];
+[CCUIPersonalHotspotSetting isSupported:];
+[CCUIPersonalHotspotSetting statusOnString];
+[CCUIPersonalHotspotSetting statusOffString];
+[CCUIPersonalHotspotSetting isInternalButton];

/* instance methods */
-[CCUIPersonalHotspotSetting dealloc];
-[CCUIPersonalHotspotSetting deactivate];
-[CCUIPersonalHotspotSetting _updateState];
-[CCUIPersonalHotspotSetting activate];
-[CCUIPersonalHotspotSetting aggdKey];
-[CCUIPersonalHotspotSetting selectedStateColor];
-[CCUIPersonalHotspotSetting _toggleState];
-[CCUIPersonalHotspotSetting glyphImageForState:];

@end

@interface CCUIQuickLaunchSectionController : CCUIButtonSectionController

/* class methods */
+[CCUIQuickLaunchSectionController buttonControllerClass];

/* instance methods */
-[CCUIQuickLaunchSectionController settings];
-[CCUIQuickLaunchSectionController viewWillAppear:];
-[CCUIQuickLaunchSectionController sectionIdentifier];
-[CCUIQuickLaunchSectionController _presentButtonActionPlatterWithCompletion:];
-[CCUIQuickLaunchSectionController _dismissButtonActionPlatterWithCompletion:];

@end

@interface CCUIRecordScreenShortcut : CCUIShortcutModule <RPScreenRecorderDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[CCUIRecordScreenShortcut identifier];
+[CCUIRecordScreenShortcut displayName];
+[CCUIRecordScreenShortcut isSupported:];
+[CCUIRecordScreenShortcut isInternalButton];

/* instance methods */
-[CCUIRecordScreenShortcut deactivate];
-[CCUIRecordScreenShortcut activate];
-[CCUIRecordScreenShortcut _stopRecording];
-[CCUIRecordScreenShortcut _toggleState];
-[CCUIRecordScreenShortcut glyphImageForState:];
-[CCUIRecordScreenShortcut _startRecording];
-[CCUIRecordScreenShortcut statusUpdate];
-[CCUIRecordScreenShortcut screenRecorder:didStopRecordingWithError:previewViewController:];
-[CCUIRecordScreenShortcut warmup];
-[CCUIRecordScreenShortcut cooldown];

@end

@interface CCUISettingButtonController : CCUIButtonController

@property (T@"CCUISettingModule",&,D,N) module;

/* instance methods */
-[CCUISettingButtonController loadView];
-[CCUISettingButtonController glyphImageForState:];
-[CCUISettingButtonController module];
-[CCUISettingButtonController _createButtonView];
-[CCUISettingButtonController _updateButtonState];

@end

@interface CCUISettingModule : CCUIButtonModule {
    /* instance variables */
    B _needsStateUpdateOnNextPresentation;
}

@property (TB,N,V_needsStateUpdateOnNextPresentation) needsStateUpdateOnNextPresentation;
@property (T@"UIColor",R,N) selectedStateColor;

/* class methods */
+[CCUISettingModule statusOnString];
+[CCUISettingModule statusOffString];

/* instance methods */
-[CCUISettingModule _isStateOverridden];
-[CCUISettingModule selectedStateColor];
-[CCUISettingModule unavailableText];
-[CCUISettingModule statusUpdate];
-[CCUISettingModule setNeedsStateUpdateOnNextPresentation:];
-[CCUISettingModule needsStateUpdateOnNextPresentation];
-[CCUISettingModule warmup];

@end

@interface CCUISettingsSectionController : CCUIButtonSectionController

@property (TB,R,D,N) usesCompactHeight;

/* class methods */
+[CCUISettingsSectionController buttonControllerClass];

/* instance methods */
-[CCUISettingsSectionController settings];
-[CCUISettingsSectionController viewWillAppear:];
-[CCUISettingsSectionController sectionIdentifier];
-[CCUISettingsSectionController usesCompactHeight];
-[CCUISettingsSectionController buttonControllerShouldUseSmallButtons:];

@end

@interface CCUIShortcutButtonController : CCUIButtonController

/* instance methods */
-[CCUIShortcutButtonController loadView];
-[CCUIShortcutButtonController glyphImageForState:];
-[CCUIShortcutButtonController _createButtonView];

@end

@interface CCUIShortcutModule : CCUIButtonModule {
    /* instance variables */
    @"NSString" _displayID;
    @"NSURL" _url;
}

@property (T@"NSString",C,N,V_displayID) displayID;
@property (T@"NSURL",C,N,SsetURL:,V_url) url;

/* class methods */
+[CCUIShortcutModule identifier];

/* instance methods */
-[CCUIShortcutModule identifier];
-[CCUIShortcutModule url];
-[CCUIShortcutModule setURL:];
-[CCUIShortcutModule displayName];
-[CCUIShortcutModule isRestricted];
-[CCUIShortcutModule setDisplayID:];
-[CCUIShortcutModule displayID];
-[CCUIShortcutModule aggdKey];
-[CCUIShortcutModule _toggleState];
-[CCUIShortcutModule activateAppWithDisplayID:url:unlockIfNecessary:];
-[CCUIShortcutModule activateApp];

@end

@interface CCUISystemControlsPageViewController : UIViewController <CCUIControlCenterSectionViewControllerDelegate, CCUIControlCenterStatusViewDelegate, CCUIFirstUsePanelViewControllerDelegate, CCUIControlCenterPageContentProviding> {
    /* instance variables */
    @"NSMutableArray" _sectionList;
    @"UIStackView" _horizontalStackView;
    @"NSMutableArray" _columnStackViews;
    @"CCUIFirstUsePanelViewController" _firstUseViewController;
    @"UIView" _firstUseView;
    @"NSLayoutConstraint" _topMargin;
    @"NSLayoutConstraint" _bottomMargin;
    @"NSLayoutConstraint" _leadingMargin;
    @"NSLayoutConstraint" _trailingMargin;
    @"CCUIControlCenterStatusView" _statusView;
    @"CCUISettingsSectionController" _settingsSection;
    @"CCUIBrightnessSectionController" _brightnessSection;
    @"CCUINightShiftSectionController" _nightShiftSection;
    @"CCUIAirStuffSectionController" _airStuffSection;
    @"CCUIAirStuffSectionController" _auxillaryAirStuffSection;
    @"CCUIQuickLaunchSectionController" _quickLaunchSection;
    @"<CCUIControlCenterPageContentViewControllerDelegate>" _delegate;
}

@property (T@"<CCUIControlCenterPageContentViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T{UIEdgeInsets=dddd},R,N) contentInsets;
@property (TB,R,N) wantsVisible;

/* instance methods */
-[CCUISystemControlsPageViewController setDelegate:];
-[CCUISystemControlsPageViewController delegate];
-[CCUISystemControlsPageViewController loadView];
-[CCUISystemControlsPageViewController contentInsets];
-[CCUISystemControlsPageViewController viewWillAppear:];
-[CCUISystemControlsPageViewController layoutStyle];
-[CCUISystemControlsPageViewController _currentLayoutStyle];
-[CCUISystemControlsPageViewController firstUsePanelWasAcknowledged:];
-[CCUISystemControlsPageViewController noteSectionEnabledStateDidChange:];
-[CCUISystemControlsPageViewController _dismissAirDropWithCompletion:];
-[CCUISystemControlsPageViewController _presentAirDropWithCompletion:];
-[CCUISystemControlsPageViewController section:publishStatusUpdate:];
-[CCUISystemControlsPageViewController _presentButtonActionPlatterWithCompletion:];
-[CCUISystemControlsPageViewController _dismissButtonActionPlatterWithCompletion:];
-[CCUISystemControlsPageViewController _updateColumns];
-[CCUISystemControlsPageViewController _updateSectionViews];
-[CCUISystemControlsPageViewController _updateStackViewMarginsAndSpacing];
-[CCUISystemControlsPageViewController _createColumnStackView];
-[CCUISystemControlsPageViewController _updateAllSectionVisibilityAnimated:];
-[CCUISystemControlsPageViewController _updateSectionVisibility:animated:];
-[CCUISystemControlsPageViewController _acknowledgeAndDismissFirstUsePanelAnimated:];
-[CCUISystemControlsPageViewController sectionWantsControlCenterDismissal:];
-[CCUISystemControlsPageViewController pageContainerViewController];
-[CCUISystemControlsPageViewController controlCenterSystemAgent];
-[CCUISystemControlsPageViewController beginSuppressingPunchOutMaskCachingForReason:];
-[CCUISystemControlsPageViewController endSuppressingPunchOutMaskCachingForReason:];
-[CCUISystemControlsPageViewController dismissModalFullScreenIfNeeded];
-[CCUISystemControlsPageViewController controlCenterDidScrollToThisPage:];
-[CCUISystemControlsPageViewController controlCenterWillPresent];
-[CCUISystemControlsPageViewController controlCenterDidDismiss];
-[CCUISystemControlsPageViewController controlCenterWillBeginTransition];
-[CCUISystemControlsPageViewController controlCenterDidFinishTransition];
-[CCUISystemControlsPageViewController controlCenterWillFinishTransitionOpen:withDuration:];

@end

@interface CCUITapToRadarShortcut : CCUIShortcutModule

/* class methods */
+[CCUITapToRadarShortcut identifier];
+[CCUITapToRadarShortcut displayName];
+[CCUITapToRadarShortcut isInternalButton];

/* instance methods */
-[CCUITapToRadarShortcut init];
-[CCUITapToRadarShortcut aggdKey];
-[CCUITapToRadarShortcut _toggleState];
-[CCUITapToRadarShortcut glyphImageForState:];
-[CCUITapToRadarShortcut orbBehavior];
-[CCUITapToRadarShortcut _frontmostApplicationDisplayID];

@end

@interface CCUITimerShortcut : CCUIShortcutModule {
    /* instance variables */
    @"TimerManager" _timerManager;
}

/* class methods */
+[CCUITimerShortcut identifier];
+[CCUITimerShortcut displayName];

/* instance methods */
-[CCUITimerShortcut init];
-[CCUITimerShortcut aggdKey];
-[CCUITimerShortcut _toggleState];
-[CCUITimerShortcut glyphImageForState:];
-[CCUITimerShortcut orbBehavior];
-[CCUITimerShortcut scheduleTimerInMinutes:];
-[CCUITimerShortcut buttonActions];

@end

@interface CCUIWiFiSetting : CCUISettingModule {
    /* instance variables */
    B _wifiEnabled;
    B _wifiInoperative;
}

@property (TB,N,G_isWifiEnabled,S_setWifiEnabled:,V_wifiEnabled) wifiEnabled;
@property (TB,N,G_isWifiInoperative,S_setWifiInoperative:,V_wifiInoperative) wifiInoperative;

/* class methods */
+[CCUIWiFiSetting identifier];
+[CCUIWiFiSetting displayName];
+[CCUIWiFiSetting statusOnString];
+[CCUIWiFiSetting statusOffString];

/* instance methods */
-[CCUIWiFiSetting dealloc];
-[CCUIWiFiSetting deactivate];
-[CCUIWiFiSetting _updateState];
-[CCUIWiFiSetting activate];
-[CCUIWiFiSetting _tearDown];
-[CCUIWiFiSetting _setWifiEnabled:];
-[CCUIWiFiSetting _stateWithEffectiveOverrides];
-[CCUIWiFiSetting _isStateOverridden];
-[CCUIWiFiSetting aggdKey];
-[CCUIWiFiSetting selectedStateColor];
-[CCUIWiFiSetting _toggleState];
-[CCUIWiFiSetting glyphImageForState:];
-[CCUIWiFiSetting _inoperativeWithEffectiveOverrides];
-[CCUIWiFiSetting _updateWifiNotification:];
-[CCUIWiFiSetting _isWifiEnabled];
-[CCUIWiFiSetting _setWifiInoperative:];
-[CCUIWiFiSetting _isWifiInoperative];

@end

@interface SBControlCenterSettingButtonSettings : CCUIControlCenterPushButtonSettings

@end

