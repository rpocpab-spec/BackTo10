@protocol CBCentralManagerDelegate <NSObject>

@required

/* required instance methods */
-[CBCentralManagerDelegate centralManagerDidUpdateState:];

@optional

/* optional instance methods */
-[CBCentralManagerDelegate centralManager:didFailToConnectPeripheral:error:];
-[CBCentralManagerDelegate centralManager:didConnectPeripheral:];
-[CBCentralManagerDelegate centralManager:didDiscoverPeripheral:advertisementData:RSSI:];
-[CBCentralManagerDelegate centralManager:willRestoreState:];
-[CBCentralManagerDelegate centralManager:didDisconnectPeripheral:error:];
-[CBCentralManagerDelegate centralManager:connectionEventDidOccur:forPeripheral:];
-[CBCentralManagerDelegate centralManager:didDisconnectPeripheral:timestamp:isReconnecting:error:];
-[CBCentralManagerDelegate centralManager:didUpdateANCSAuthorizationForPeripheral:];

@end

@protocol CBCentralManagerPrivateDelegate <CBCentralManagerDelegate>

@required

@optional

/* optional instance methods */
-[CBCentralManagerPrivateDelegate centralManager:didLoseZone:mask:];
-[CBCentralManagerPrivateDelegate centralManager:didLosePeripheral:forType:];
-[CBCentralManagerPrivateDelegate retrieveConnectingPeripherals];
-[CBCentralManagerPrivateDelegate centralManager:didDiscoverMultiplePeripherals:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdatePeripheralConnectionState:];
-[CBCentralManagerPrivateDelegate centralManager:didFindPeripheral:forType:];
-[CBCentralManagerPrivateDelegate centralManager:didFailToScanWithError:];
-[CBCentralManagerPrivateDelegate centralManager:application:isActive:];
-[CBCentralManagerPrivateDelegate centralManager:canSendDataToPeripheral:];
-[CBCentralManagerPrivateDelegate centralManager:didChannelSoundingProcedureEvent:results:error:];
-[CBCentralManagerPrivateDelegate centralManager:didReceiveData:fromPeripheral:];
-[CBCentralManagerPrivateDelegate centralManager:didSendBytes:toPeripheral:withError:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateConnectionParameters:interval:latency:supervisionTimeout:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateControllerBTClockDictForPeripheral:results:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateControllerBTClockForPeripheral:eventType:seconds:microseconds:localClock:remoteClock:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateFindMyPeripherals:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateMTUForPeripheral:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateRSSIStatisticsDetectionForPeripheral:results:error:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateScanParams:];
-[CBCentralManagerPrivateDelegate centralManager:didUpdateUsageStatisticEvent:results:error:];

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

@protocol CCUIContentModuleDetailClickPresentationInteractionManagerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIContentModuleDetailClickPresentationInteractionManagerDelegate presentedViewControllerForContentModuleDetailClickPresentationInteractionController:];

@optional

/* optional instance methods */
-[CCUIContentModuleDetailClickPresentationInteractionManagerDelegate contentModuleDetailClickPresentationInteractionControllerInteractionShouldBegin:];
-[CCUIContentModuleDetailClickPresentationInteractionManagerDelegate contentModuleDetailClickPresentationInteractionController:requestsAuthenticationForPresentationWithCompletionHandler:];
-[CCUIContentModuleDetailClickPresentationInteractionManagerDelegate contentModuleDetailClickPresentationInteractionControllerInteractionEnded:wasCancelled:];

@end

@protocol MCProfileConnectionObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MCProfileConnectionObserver profileConnectionDidReceiveProfileListChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceivePasscodePolicyChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveRestrictionChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveAppWhitelistChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveDefaultsChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceivePasscodeChangedNotification:userInfo:];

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

@protocol RadiosPreferencesDelegate

@required

/* required instance methods */
-[RadiosPreferencesDelegate airplaneModeChanged];

@optional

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
-[SFAirDropDiscoveryControllerDelegate discoveryControllerSettingsDidChange:];
-[SFAirDropDiscoveryControllerDelegate discoveryControllerVisibilityDidChange:];
-[SFAirDropDiscoveryControllerDelegate discoveryControllerLegacyModePropertiesDidChange:];

@end

@protocol WFNetworkListing <NSObject>

@required

@property (TB,N) showOtherNetwork;
@property (Tf) currentNetworkScaledRSSI;
@property (T@"<WFNetworkListRecord>",&) currentNetwork;
@property (Tq) currentNetworkState;
@property (TQ,?) currentNetworkSignalBars;
@property (Tq,?,N) deviceCapability;
@property (T@"NSString",?,C,N) currentNetworkSubtitle;
@property (TB,?,N) disabled;
@property (TB,?,N) userAutoJoinEnabled;

/* required instance methods */
-[WFNetworkListing refresh];
-[WFNetworkListing setCurrentNetwork:];
-[WFNetworkListing currentNetwork];
-[WFNetworkListing powerStateDidChange:];
-[WFNetworkListing setNetworks:];
-[WFNetworkListing setListDelegate:];
-[WFNetworkListing currentNetworkScaledRSSI];
-[WFNetworkListing currentNetworkState];
-[WFNetworkListing setCurrentNetworkScaledRSSI:];
-[WFNetworkListing setCurrentNetworkState:];
-[WFNetworkListing setShowOtherNetwork:];
-[WFNetworkListing showOtherNetwork];

@optional

/* optional instance methods */
-[WFNetworkListing setScanning:];
-[WFNetworkListing setAutoInstantHotspotJoinOption:];
-[WFNetworkListing setDisabled:];
-[WFNetworkListing disabled];
-[WFNetworkListing setAskToJoinMode:];
-[WFNetworkListing deviceCapability];
-[WFNetworkListing currentNetworkSignalBars];
-[WFNetworkListing currentNetworkSubtitle];
-[WFNetworkListing managedAppleIDStateChange:];
-[WFNetworkListing networkListDelegateDidPresentAccessoryViewController:];
-[WFNetworkListing networkListDelegateWillPresentAccessoryViewController:];
-[WFNetworkListing powerModificationStateDidChange:];
-[WFNetworkListing powerStateDidChangeToggle:];
-[WFNetworkListing reloadCellsForNetworkNames:];
-[WFNetworkListing setCurrentNetwork:previousNetwork:reason:];
-[WFNetworkListing setCurrentNetworkSignalBars:];
-[WFNetworkListing setCurrentNetworkSubtitle:];
-[WFNetworkListing setDeviceCapability:];
-[WFNetworkListing setUserAutoJoinEnabled:];
-[WFNetworkListing shouldPromptWhenCarPlaySessionIsActive];
-[WFNetworkListing shouldPromptWhenPersonalHotspotIsEnabled];
-[WFNetworkListing supportsHealthRecommendations];
-[WFNetworkListing supportsWiFiPasswordSharing];
-[WFNetworkListing updateViewsForNetworks:];
-[WFNetworkListing userAutoJoinEnabled];

@end

@protocol WFNetworkViewProvider <NSObject>

@required

/* required instance methods */
-[WFNetworkViewProvider certificateViewControllerWithContext:];
-[WFNetworkViewProvider credentialsViewControllerWithContext:];
-[WFNetworkViewProvider networkDetailsViewControllerWithContext:];
-[WFNetworkViewProvider networkErrorViewControllerWithContext:];

@optional

/* optional instance methods */
-[WFNetworkViewProvider didDismissNetworkViewController:forContext:];
-[WFNetworkViewProvider dismissNetworkViewController:forContext:];
-[WFNetworkViewProvider networkLockdownModeViewControllerWithContext:];
-[WFNetworkViewProvider otherNetworkViewControllerWithContext:];
-[WFNetworkViewProvider presentNetworkViewController:forContext:];

@end

@interface CCUIAirDropMenuModuleViewController : CCUIAlwaysExpandedMenuModuleViewController

/* instance methods */
-[CCUIAirDropMenuModuleViewController _canShowWhileLocked];

@end

@interface CCUIAlwaysExpandedMenuModuleViewController : CCUIMenuModuleViewController

/* instance methods */
-[CCUIAlwaysExpandedMenuModuleViewController viewDidAppear:];
-[CCUIAlwaysExpandedMenuModuleViewController viewWillAppear:];
-[CCUIAlwaysExpandedMenuModuleViewController viewWillDisappear:];
-[CCUIAlwaysExpandedMenuModuleViewController initWithNibName:bundle:];
-[CCUIAlwaysExpandedMenuModuleViewController viewDidDisappear:];

@end

@interface CCUIBluetoothMenuModuleViewController : CCUIAlwaysExpandedMenuModuleViewController <CBCentralManagerPrivateDelegate> {
    /* instance variables */
    @"NSMutableSet" _busyIdentifiers;
    @"CBCentralManager" _centralManager;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIBluetoothMenuModuleViewController viewDidLoad];
-[CCUIBluetoothMenuModuleViewController centralManagerDidUpdateState:];
-[CCUIBluetoothMenuModuleViewController viewWillAppear:];
-[CCUIBluetoothMenuModuleViewController viewWillDisappear:];
-[CCUIBluetoothMenuModuleViewController initWithNibName:bundle:];
-[CCUIBluetoothMenuModuleViewController centralManager:didUpdatePeripheralConnectionState:];
-[CCUIBluetoothMenuModuleViewController _shouldHideBluetoothPeripheral:];
-[CCUIBluetoothMenuModuleViewController _bluetoothAvailabilityChanged:];
-[CCUIBluetoothMenuModuleViewController _bluetoothDeviceConnectionStatusDidChange:];
-[CCUIBluetoothMenuModuleViewController _bluetoothDeviceRemoved:];
-[CCUIBluetoothMenuModuleViewController _menuItemForBluetoothDevice:];
-[CCUIBluetoothMenuModuleViewController _menuItemForBluetoothPeripheral:];
-[CCUIBluetoothMenuModuleViewController _subtitleForConnected:];
-[CCUIBluetoothMenuModuleViewController _updateBluetoothMenuItems];

@end

@interface CCUIConnectivityAirDropViewController : CCUIConnectivityButtonViewController <SFAirDropDiscoveryControllerDelegate, SFAirDropDiscoveryAlertControllerDelegate, MCProfileConnectionObserver, CCUIContentModuleDetailClickPresentationInteractionManagerDelegate> {
    /* instance variables */
    @"SFAirDropDiscoveryController" _airDropDiscoveryController;
    @"CCUIContentModuleDetailTransitioningDelegate" _detailTransitioningDelegate;
    @"CCUIContentModuleDetailClickPresentationInteractionManager" _clickPresentationInteractionManager;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIConnectivityAirDropViewController isSupported];

/* instance methods */
-[CCUIConnectivityAirDropViewController _updateState];
-[CCUIConnectivityAirDropViewController containerWillTransitionToExpandedContentMode:];
-[CCUIConnectivityAirDropViewController _updateAirDropControlAsEnabled:];
-[CCUIConnectivityAirDropViewController viewDidLoad];
-[CCUIConnectivityAirDropViewController profileConnectionDidReceiveRestrictionChangedNotification:userInfo:];
-[CCUIConnectivityAirDropViewController stopObservingStateChanges];
-[CCUIConnectivityAirDropViewController buttonTapped:];
-[CCUIConnectivityAirDropViewController discoveryControllerSettingsDidChange:];
-[CCUIConnectivityAirDropViewController _isAirDropRestricted];
-[CCUIConnectivityAirDropViewController presentedViewControllerForContentModuleDetailClickPresentationInteractionController:];
-[CCUIConnectivityAirDropViewController _newAirDropMenuViewController];
-[CCUIConnectivityAirDropViewController viewWillAppear:];
-[CCUIConnectivityAirDropViewController viewDidDisappear:];
-[CCUIConnectivityAirDropViewController displayName];
-[CCUIConnectivityAirDropViewController discoveryControllerVisibilityDidChange:];
-[CCUIConnectivityAirDropViewController _canShowWhileLocked];
-[CCUIConnectivityAirDropViewController startObservingStateChanges];
-[CCUIConnectivityAirDropViewController init];
-[CCUIConnectivityAirDropViewController _isEduModeEnabled];
-[CCUIConnectivityAirDropViewController _everyoneMenuItemTextKey];

@end

@interface CCUIConnectivityAirplaneViewController : CCUIConnectivityButtonViewController <RadiosPreferencesDelegate> {
    /* instance variables */
    B _airplaneModeEnabled;
    @"RadiosPreferences" _airplaneModeController;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (T@"RadiosPreferences",&,N,V_airplaneModeController) airplaneModeController;
@property (TB,N,G_isAirplaneModeEnabled,S_setAirplaneModeEnabled:,V_airplaneModeEnabled) airplaneModeEnabled;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_queue) queue;

/* instance methods */
-[CCUIConnectivityAirplaneViewController _updateState];
-[CCUIConnectivityAirplaneViewController _isStateOverridden];
-[CCUIConnectivityAirplaneViewController stopObservingStateChanges];
-[CCUIConnectivityAirplaneViewController airplaneModeChanged];
-[CCUIConnectivityAirplaneViewController _toggleState];
-[CCUIConnectivityAirplaneViewController _setAirplaneModeEnabled:];
-[CCUIConnectivityAirplaneViewController buttonTapped:];
-[CCUIConnectivityAirplaneViewController viewWillAppear:];
-[CCUIConnectivityAirplaneViewController viewWillDisappear:];
-[CCUIConnectivityAirplaneViewController _debugDescriptionForState:];
-[CCUIConnectivityAirplaneViewController _isAirplaneModeEnabled];
-[CCUIConnectivityAirplaneViewController displayName];
-[CCUIConnectivityAirplaneViewController _canShowWhileLocked];
-[CCUIConnectivityAirplaneViewController _updateStateWithEnabled:];
-[CCUIConnectivityAirplaneViewController airplaneModeController];
-[CCUIConnectivityAirplaneViewController startObservingStateChanges];
-[CCUIConnectivityAirplaneViewController queue];
-[CCUIConnectivityAirplaneViewController init];
-[CCUIConnectivityAirplaneViewController setAirplaneModeController:];
-[CCUIConnectivityAirplaneViewController _stateWithEffectiveOverrides];
-[CCUIConnectivityAirplaneViewController dealloc];
-[CCUIConnectivityAirplaneViewController setQueue:];

@end

@interface CCUIConnectivityBluetoothDefaults : BSAbstractDefaultDomain

@property (TB,D,N) didPresentDisconnectBehaviorAlert;

/* class methods */
+[CCUIConnectivityBluetoothDefaults standardDefaults];

/* instance methods */
-[CCUIConnectivityBluetoothDefaults init];
-[CCUIConnectivityBluetoothDefaults _bindAndRegisterDefaults];

@end

@interface CCUIConnectivityBluetoothViewController : CCUIConnectivityButtonViewController <CCUIContentModuleDetailClickPresentationInteractionManagerDelegate> {
    /* instance variables */
    @"BluetoothManager" _bluetoothManager;
    @"NSArray" _connectedDeviceNames;
    @"CCUIContentModuleDetailTransitioningDelegate" _detailTransitioningDelegate;
    @"CCUIContentModuleDetailClickPresentationInteractionManager" _clickPresentationInteractionManager;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIConnectivityBluetoothViewController _updateState];
-[CCUIConnectivityBluetoothViewController containerWillTransitionToExpandedContentMode:];
-[CCUIConnectivityBluetoothViewController _currentState];
-[CCUIConnectivityBluetoothViewController _subtitleTextWithState:];
-[CCUIConnectivityBluetoothViewController _bluetoothStateDidChange:];
-[CCUIConnectivityBluetoothViewController _updateWithState:];
-[CCUIConnectivityBluetoothViewController stopObservingStateChanges];
-[CCUIConnectivityBluetoothViewController _stateWithOverridesApplied:];
-[CCUIConnectivityBluetoothViewController _toggleState];
-[CCUIConnectivityBluetoothViewController buttonTapped:];
-[CCUIConnectivityBluetoothViewController presentedViewControllerForContentModuleDetailClickPresentationInteractionController:];
-[CCUIConnectivityBluetoothViewController viewWillAppear:];
-[CCUIConnectivityBluetoothViewController _updateConnectedDeviceNames];
-[CCUIConnectivityBluetoothViewController viewWillDisappear:];
-[CCUIConnectivityBluetoothViewController _debugDescriptionForState:];
-[CCUIConnectivityBluetoothViewController _glyphStateForState:];
-[CCUIConnectivityBluetoothViewController _enabledForState:];
-[CCUIConnectivityBluetoothViewController displayName];
-[CCUIConnectivityBluetoothViewController _bluetoothConnectionStatusDidChange:];
-[CCUIConnectivityBluetoothViewController _canShowWhileLocked];
-[CCUIConnectivityBluetoothViewController _useAlternateSelectedBackgroundForState:];
-[CCUIConnectivityBluetoothViewController contentModuleDetailClickPresentationInteractionControllerInteractionShouldBegin:];
-[CCUIConnectivityBluetoothViewController _presentBehaviorPromptWithCompletion:];
-[CCUIConnectivityBluetoothViewController startObservingStateChanges];
-[CCUIConnectivityBluetoothViewController contentModuleDetailClickPresentationInteractionController:requestsAuthenticationForPresentationWithCompletionHandler:];
-[CCUIConnectivityBluetoothViewController init];
-[CCUIConnectivityBluetoothViewController _menuGlyphStateForState:];
-[CCUIConnectivityBluetoothViewController _inoperativeForState:];

@end

@interface CCUIConnectivityButtonViewController : CCUILabeledRoundButtonViewController {
    /* instance variables */
    B _observingStateChanges;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;

/* class methods */
+[CCUIConnectivityButtonViewController isSupported];

/* instance methods */
-[CCUIConnectivityButtonViewController subtitleText];
-[CCUIConnectivityButtonViewController containerWillTransitionToExpandedContentMode:];
-[CCUIConnectivityButtonViewController viewDidLoad];
-[CCUIConnectivityButtonViewController presentAlertWithTitle:message:completion:];
-[CCUIConnectivityButtonViewController initWithGlyphImage:highlightColor:];
-[CCUIConnectivityButtonViewController stopObservingStateChanges];
-[CCUIConnectivityButtonViewController setContentModuleContext:];
-[CCUIConnectivityButtonViewController initWithGlyphPackageDescription:highlightColor:];
-[CCUIConnectivityButtonViewController contentModuleContext];
-[CCUIConnectivityButtonViewController buttonTapped:];
-[CCUIConnectivityButtonViewController displayName];
-[CCUIConnectivityButtonViewController _canShowWhileLocked];
-[CCUIConnectivityButtonViewController startObservingStateChangesIfNecessary];
-[CCUIConnectivityButtonViewController startObservingStateChanges];
-[CCUIConnectivityButtonViewController statusText];
-[CCUIConnectivityButtonViewController stopObservingStateChangesIfNecessary];

@end

@interface CCUIConnectivityCellularDataViewController : CCUIConnectivityButtonViewController <MCProfileConnectionObserver>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIConnectivityCellularDataViewController isSupported];

/* instance methods */
-[CCUIConnectivityCellularDataViewController _updateState];
-[CCUIConnectivityCellularDataViewController profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[CCUIConnectivityCellularDataViewController _isCellularDataButtonDemoMode];
-[CCUIConnectivityCellularDataViewController stopObservingStateChanges];
-[CCUIConnectivityCellularDataViewController _toggleState];
-[CCUIConnectivityCellularDataViewController buttonTapped:];
-[CCUIConnectivityCellularDataViewController viewWillAppear:];
-[CCUIConnectivityCellularDataViewController viewWillDisappear:];
-[CCUIConnectivityCellularDataViewController _debugDescriptionForState:];
-[CCUIConnectivityCellularDataViewController _isCellularDataRestricted];
-[CCUIConnectivityCellularDataViewController displayName];
-[CCUIConnectivityCellularDataViewController _canShowWhileLocked];
-[CCUIConnectivityCellularDataViewController startObservingStateChanges];
-[CCUIConnectivityCellularDataViewController init];

@end

@interface CCUIConnectivityHotspotViewController : CCUIConnectivityButtonViewController <MCProfileConnectionObserver> {
    /* instance variables */
    B _available;
    B _discoverable;
    I _connections;
    @"WFPersonalHotspotStateMonitor" _phStateMonitor;
}

@property (T@"WFPersonalHotspotStateMonitor",&,V_phStateMonitor) phStateMonitor;
@property (TB,GisAvailable,V_available) available;
@property (TB,GisDiscoverable,V_discoverable) discoverable;
@property (TI,V_connections) connections;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIConnectivityHotspotViewController isSupported];

/* instance methods */
-[CCUIConnectivityHotspotViewController subtitleText];
-[CCUIConnectivityHotspotViewController isDiscoverable];
-[CCUIConnectivityHotspotViewController setConnections:];
-[CCUIConnectivityHotspotViewController _updateState];
-[CCUIConnectivityHotspotViewController setAvailable:];
-[CCUIConnectivityHotspotViewController isAvailable];
-[CCUIConnectivityHotspotViewController _updateDiscoverability];
-[CCUIConnectivityHotspotViewController profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[CCUIConnectivityHotspotViewController connections];
-[CCUIConnectivityHotspotViewController stopObservingStateChanges];
-[CCUIConnectivityHotspotViewController setPhStateMonitor:];
-[CCUIConnectivityHotspotViewController _toggleState];
-[CCUIConnectivityHotspotViewController buttonTapped:];
-[CCUIConnectivityHotspotViewController _networkTetheringStateChanged];
-[CCUIConnectivityHotspotViewController viewWillAppear:];
-[CCUIConnectivityHotspotViewController viewDidDisappear:];
-[CCUIConnectivityHotspotViewController displayName];
-[CCUIConnectivityHotspotViewController setDiscoverable:];
-[CCUIConnectivityHotspotViewController _canShowWhileLocked];
-[CCUIConnectivityHotspotViewController _setGlobalServiceState:];
-[CCUIConnectivityHotspotViewController _isHotSpotRestricted];
-[CCUIConnectivityHotspotViewController _hostAPStateChanged];
-[CCUIConnectivityHotspotViewController startObservingStateChanges];
-[CCUIConnectivityHotspotViewController phStateMonitor];
-[CCUIConnectivityHotspotViewController init];
-[CCUIConnectivityHotspotViewController _isCellularDataEnabled];

@end

@interface CCUIConnectivityModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"NSHashTable" _contentViewControllers;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIConnectivityModule contentViewControllerForContext:];
-[CCUIConnectivityModule setContentModuleContext:];
-[CCUIConnectivityModule init];

@end

@interface CCUIConnectivityModuleViewController : UIViewController <CCUIContentModuleContentViewController> {
    /* instance variables */
    @"UIScrollView" _buttonContainerScrollView;
    B _expanded;
    @"CCUIConnectivityButtonViewController" _airplaneButton;
    @"CCUIConnectivityButtonViewController" _cellularDataButton;
    @"CCUIConnectivityButtonViewController" _wifiButton;
    @"CCUIConnectivityButtonViewController" _bluetoothButton;
    @"CCUIConnectivityButtonViewController" _airDropButton;
    @"CCUIConnectivityButtonViewController" _hotspotButton;
    @"NSArray" _buttonViewControllers;
    @"NSArray" _portraitButtonViewControllers;
    @"NSArray" _landscapeButtonViewControllers;
}

@property (T@"CCUIConnectivityButtonViewController",&,N,V_airplaneButton) airplaneButton;
@property (T@"CCUIConnectivityButtonViewController",&,N,V_cellularDataButton) cellularDataButton;
@property (T@"CCUIConnectivityButtonViewController",&,N,V_wifiButton) wifiButton;
@property (T@"CCUIConnectivityButtonViewController",&,N,V_bluetoothButton) bluetoothButton;
@property (T@"CCUIConnectivityButtonViewController",&,N,V_airDropButton) airDropButton;
@property (T@"CCUIConnectivityButtonViewController",&,N,V_hotspotButton) hotspotButton;
@property (T@"NSArray",&,N,V_buttonViewControllers) buttonViewControllers;
@property (T@"NSArray",&,N,V_portraitButtonViewControllers) portraitButtonViewControllers;
@property (T@"NSArray",&,N,V_landscapeButtonViewControllers) landscapeButtonViewControllers;
@property (TB,R,N,GisExpanded,V_expanded) expanded;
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
-[CCUIConnectivityModuleViewController dismissPresentedContentAnimated:completion:];
-[CCUIConnectivityModuleViewController _isPortrait];
-[CCUIConnectivityModuleViewController preferredExpandedContentHeight];
-[CCUIConnectivityModuleViewController viewWillLayoutSubviews];
-[CCUIConnectivityModuleViewController preferredExpandedContentWidth];
-[CCUIConnectivityModuleViewController _setupLandscapeButtons];
-[CCUIConnectivityModuleViewController setCellularDataButton:];
-[CCUIConnectivityModuleViewController willTransitionToExpandedContentMode:];
-[CCUIConnectivityModuleViewController viewDidLoad];
-[CCUIConnectivityModuleViewController shouldExpandModuleOnTouch:];
-[CCUIConnectivityModuleViewController canDismissPresentedContent];
-[CCUIConnectivityModuleViewController setContentModuleContext:];
-[CCUIConnectivityModuleViewController _desiredExpandedHeight];
-[CCUIConnectivityModuleViewController cellularDataButton];
-[CCUIConnectivityModuleViewController isExpanded];
-[CCUIConnectivityModuleViewController shouldPerformHoverInteraction];
-[CCUIConnectivityModuleViewController setAirDropButton:];
-[CCUIConnectivityModuleViewController viewWillAppear:];
-[CCUIConnectivityModuleViewController _buttonSize];
-[CCUIConnectivityModuleViewController viewWillDisappear:];
-[CCUIConnectivityModuleViewController initWithNibName:bundle:];
-[CCUIConnectivityModuleViewController portraitButtonViewControllers];
-[CCUIConnectivityModuleViewController buttonViewControllers];
-[CCUIConnectivityModuleViewController setPortraitButtonViewControllers:];
-[CCUIConnectivityModuleViewController setWifiButton:];
-[CCUIConnectivityModuleViewController wifiButton];
-[CCUIConnectivityModuleViewController _setupPortraitButtons];
-[CCUIConnectivityModuleViewController hotspotButton];
-[CCUIConnectivityModuleViewController setHotspotButton:];
-[CCUIConnectivityModuleViewController _makeButtonWithClass:];
-[CCUIConnectivityModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[CCUIConnectivityModuleViewController setButtonViewControllers:];
-[CCUIConnectivityModuleViewController _canShowWhileLocked];
-[CCUIConnectivityModuleViewController shouldAutomaticallyForwardAppearanceMethods];
-[CCUIConnectivityModuleViewController setAirplaneButton:];
-[CCUIConnectivityModuleViewController airplaneButton];
-[CCUIConnectivityModuleViewController bluetoothButton];
-[CCUIConnectivityModuleViewController _compressedButtonSize];
-[CCUIConnectivityModuleViewController _numRowsWhenExpanded];
-[CCUIConnectivityModuleViewController landscapeButtonViewControllers];
-[CCUIConnectivityModuleViewController airDropButton];
-[CCUIConnectivityModuleViewController setBluetoothButton:];
-[CCUIConnectivityModuleViewController setLandscapeButtonViewControllers:];

@end

@interface CCUIConnectivityWiFiDefaults : BSAbstractDefaultDomain

@property (TB,D,N) didPresentDisconnectBehaviorAlert;

/* class methods */
+[CCUIConnectivityWiFiDefaults standardDefaults];

/* instance methods */
-[CCUIConnectivityWiFiDefaults init];
-[CCUIConnectivityWiFiDefaults _bindAndRegisterDefaults];

@end

@interface CCUIConnectivityWifiViewController : CCUIConnectivityButtonViewController <CCUIContentModuleDetailClickPresentationInteractionManagerDelegate> {
    /* instance variables */
    @"WFControlCenterStateMonitor" _stateMonitor;
    @"CCUIContentModuleDetailClickPresentationInteractionManager" _clickPresentationInteractionManager;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIConnectivityWifiViewController _updateState];
-[CCUIConnectivityWifiViewController containerWillTransitionToExpandedContentMode:];
-[CCUIConnectivityWifiViewController _currentState];
-[CCUIConnectivityWifiViewController _subtitleTextWithState:];
-[CCUIConnectivityWifiViewController _updateWithState:];
-[CCUIConnectivityWifiViewController stopObservingStateChanges];
-[CCUIConnectivityWifiViewController _stateWithOverridesApplied:];
-[CCUIConnectivityWifiViewController _toggleState];
-[CCUIConnectivityWifiViewController buttonTapped:];
-[CCUIConnectivityWifiViewController presentedViewControllerForContentModuleDetailClickPresentationInteractionController:];
-[CCUIConnectivityWifiViewController viewWillAppear:];
-[CCUIConnectivityWifiViewController viewWillDisappear:];
-[CCUIConnectivityWifiViewController _debugDescriptionForState:];
-[CCUIConnectivityWifiViewController _glyphStateForState:];
-[CCUIConnectivityWifiViewController _enabledForState:];
-[CCUIConnectivityWifiViewController displayName];
-[CCUIConnectivityWifiViewController _canShowWhileLocked];
-[CCUIConnectivityWifiViewController _useAlternateSelectedBackgroundForState:];
-[CCUIConnectivityWifiViewController contentModuleDetailClickPresentationInteractionControllerInteractionShouldBegin:];
-[CCUIConnectivityWifiViewController _presentBehaviorPromptWithCompletion:];
-[CCUIConnectivityWifiViewController startObservingStateChanges];
-[CCUIConnectivityWifiViewController contentModuleDetailClickPresentationInteractionController:requestsAuthenticationForPresentationWithCompletionHandler:];
-[CCUIConnectivityWifiViewController init];
-[CCUIConnectivityWifiViewController _menuGlyphStateForState:];
-[CCUIConnectivityWifiViewController _inoperativeForState:];

@end

@interface CCUIWiFiMenuModuleItem : CCUIMenuModuleItem {
    /* instance variables */
    B _hotspot;
    B _secure;
    Q _signalBars;
}

@property (TB,N,GisHotspot,V_hotspot) hotspot;
@property (TB,N,GisSecure,V_secure) secure;
@property (TQ,N,V_signalBars) signalBars;

/* instance methods */
-[CCUIWiFiMenuModuleItem signalBars];
-[CCUIWiFiMenuModuleItem setHotspot:];
-[CCUIWiFiMenuModuleItem setSecure:];
-[CCUIWiFiMenuModuleItem setSignalBars:];
-[CCUIWiFiMenuModuleItem hash];
-[CCUIWiFiMenuModuleItem isSecure];
-[CCUIWiFiMenuModuleItem isEqual:];
-[CCUIWiFiMenuModuleItem isHotspot];

@end

@interface CCUIWiFiMenuModuleViewController : CCUIAlwaysExpandedMenuModuleViewController <WFNetworkListing, WFNetworkViewProvider> {
    /* instance variables */
    @"WFNetworkListController" _wifiManager;
    @"NSArray" _networks;
    @"UIImage" _hotspotImage;
    @"UIImage" _wifiSecureImage;
    @"UIImage" _wifiSignalLowImage;
    @"UIImage" _wifiSignalMediumImage;
    @"UIImage" _wifiSignalHighImage;
    B _showOtherNetwork;
    f _currentNetworkScaledRSSI;
    Q _currentNetworkSignalBars;
    @"<WFNetworkListRecord>" _currentNetwork;
    q _currentNetworkState;
    q _deviceCapability;
    @"<WFNetworkListDelegate>" _listDelegate;
}

@property (T@"<WFNetworkListDelegate>",W,V_listDelegate) listDelegate;
@property (TB,N,V_showOtherNetwork) showOtherNetwork;
@property (Tf,V_currentNetworkScaledRSSI) currentNetworkScaledRSSI;
@property (T@"<WFNetworkListRecord>",&,V_currentNetwork) currentNetwork;
@property (Tq,V_currentNetworkState) currentNetworkState;
@property (TQ,?,V_currentNetworkSignalBars) currentNetworkSignalBars;
@property (Tq,?,N,V_deviceCapability) deviceCapability;
@property (T@"NSString",?,C,N) currentNetworkSubtitle;
@property (TB,?,N) disabled;
@property (TB,?,N) userAutoJoinEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIWiFiMenuModuleViewController refresh];
-[CCUIWiFiMenuModuleViewController setCurrentNetwork:];
-[CCUIWiFiMenuModuleViewController currentNetwork];
-[CCUIWiFiMenuModuleViewController setScanning:];
-[CCUIWiFiMenuModuleViewController powerStateDidChange:];
-[CCUIWiFiMenuModuleViewController viewDidLoad];
-[CCUIWiFiMenuModuleViewController viewDidAppear:];
-[CCUIWiFiMenuModuleViewController viewWillDisappear:];
-[CCUIWiFiMenuModuleViewController initWithNibName:bundle:];
-[CCUIWiFiMenuModuleViewController setNetworks:];
-[CCUIWiFiMenuModuleViewController _canShowWhileLocked];
-[CCUIWiFiMenuModuleViewController listDelegate];
-[CCUIWiFiMenuModuleViewController setListDelegate:];
-[CCUIWiFiMenuModuleViewController deviceCapability];
-[CCUIWiFiMenuModuleViewController trailingViewForMenuItem:];
-[CCUIWiFiMenuModuleViewController currentNetworkScaledRSSI];
-[CCUIWiFiMenuModuleViewController currentNetworkSignalBars];
-[CCUIWiFiMenuModuleViewController currentNetworkState];
-[CCUIWiFiMenuModuleViewController setCurrentNetworkScaledRSSI:];
-[CCUIWiFiMenuModuleViewController setCurrentNetworkSignalBars:];
-[CCUIWiFiMenuModuleViewController setCurrentNetworkState:];
-[CCUIWiFiMenuModuleViewController setDeviceCapability:];
-[CCUIWiFiMenuModuleViewController setShowOtherNetwork:];
-[CCUIWiFiMenuModuleViewController showOtherNetwork];
-[CCUIWiFiMenuModuleViewController certificateViewControllerWithContext:];
-[CCUIWiFiMenuModuleViewController credentialsViewControllerWithContext:];
-[CCUIWiFiMenuModuleViewController dismissNetworkViewController:forContext:];
-[CCUIWiFiMenuModuleViewController networkDetailsViewControllerWithContext:];
-[CCUIWiFiMenuModuleViewController networkErrorViewControllerWithContext:];
-[CCUIWiFiMenuModuleViewController presentNetworkViewController:forContext:];
-[CCUIWiFiMenuModuleViewController _hotspotImage];
-[CCUIWiFiMenuModuleViewController _menuItemFromNetworkRecord:];
-[CCUIWiFiMenuModuleViewController _presentAlertWithTitle:message:completion:];
-[CCUIWiFiMenuModuleViewController _serializeNetworkRecord:];
-[CCUIWiFiMenuModuleViewController _updateWiFiMenuItems];
-[CCUIWiFiMenuModuleViewController _wifiImageForSignalBars:];
-[CCUIWiFiMenuModuleViewController _wifiSecureImage];
-[CCUIWiFiMenuModuleViewController _wifiSignalHighImage];
-[CCUIWiFiMenuModuleViewController _wifiSignalLowImage];
-[CCUIWiFiMenuModuleViewController _wifiSignalMediumImage];

@end

@interface CCUIWifiMenuModuleItemTrailingView : UIView

/* instance methods */
-[CCUIWifiMenuModuleItemTrailingView sizeThatFits:];
-[CCUIWifiMenuModuleItemTrailingView layoutSubviews];
-[CCUIWifiMenuModuleItemTrailingView _subview:sizeThatFits:];

@end

