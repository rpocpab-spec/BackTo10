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

@protocol HFHomeManagerObserver <HMHomeManagerDelegatePrivate>

@required

@optional

/* optional instance methods */
-[HFHomeManagerObserver homeKitDispatcher:manager:didChangeHome:];
-[HFHomeManagerObserver homeManager:didUpdateLocationSensingAvailability:];
-[HFHomeManagerObserver homeManagerDidFinishInitialDatabaseLoad:];
-[HFHomeManagerObserver homeManagerDidFinishUnknownChange:];

@end

@protocol HMHomeManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[HMHomeManagerDelegate homeManager:didAddHome:];
-[HMHomeManagerDelegate homeManager:didRemoveHome:];
-[HMHomeManagerDelegate homeManager:didUpdateAuthorizationStatus:];
-[HMHomeManagerDelegate homeManagerDidUpdateHomes:];
-[HMHomeManagerDelegate homeManager:didReceiveAddAccessoryRequest:];
-[HMHomeManagerDelegate homeManagerDidUpdatePrimaryHome:];

@end

@protocol HMHomeManagerDelegatePrivate <HMHomeManagerDelegate>

@required

@optional

/* optional instance methods */
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateDataSyncState:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateCurrentHome:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateStatus:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateThisDeviceIsResidentCapable:];
-[HMHomeManagerDelegatePrivate homeManager:didRemoveHomePermanently:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateAccessAllowedWhenLocked:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateDevices:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHH2MigrationAvailableState:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHH2MigrationInProgressState:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHH2State:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHomeSafetySecurityEnabled:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateMultiUserStatus:reason:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateResidentEnabledForThisDevice:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateStateForIncomingInvitations:];
-[HMHomeManagerDelegatePrivate homeManager:residentProvisioningStatusChanged:];
-[HMHomeManagerDelegatePrivate homeManagerDidEndBatchNotifications:];
-[HMHomeManagerDelegatePrivate homeManagerDidRemoveCurrentAccessory:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateApplicationData:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateAssistantIdentifiers:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateDataSyncInProgress:];
-[HMHomeManagerDelegatePrivate homeManagerWillStartBatchNotifications:];

@end

@protocol HUCCCompactModuleContentViewControllerDelegate <NSObject>

@required

@property (T@"CCUIContentModuleContext",R,N) contentModuleContext;

/* required instance methods */
-[HUCCCompactModuleContentViewControllerDelegate contentModuleContext];
-[HUCCCompactModuleContentViewControllerDelegate isDeviceUnlockedForModuleContentViewController:];
-[HUCCCompactModuleContentViewControllerDelegate launchHomeAppForModuleContentViewController:];
-[HUCCCompactModuleContentViewControllerDelegate moduleContentViewController:viewDidDisappear:];
-[HUCCCompactModuleContentViewControllerDelegate moduleContentViewController:viewWillAppear:];

@optional

@end

@protocol HUCCCompactModulePropertyAnimatorDelegate <NSObject>

@required

/* required instance methods */
-[HUCCCompactModulePropertyAnimatorDelegate propertyAnimatorDidStartAnimating:];

@optional

@end

@protocol HUCCDashboardContainerViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[HUCCDashboardContainerViewControllerDelegate requestDismissal];
-[HUCCDashboardContainerViewControllerDelegate quickControlsPresentationDidUpdate:];
-[HUCCDashboardContainerViewControllerDelegate remoteDashboard:viewServiceDidTerminateWithError:];
-[HUCCDashboardContainerViewControllerDelegate requestAuthenticationIfLockedWithCompletionHandler:];

@optional

@end

@protocol HUCCLockStateHandlerDelegate

@required

/* required instance methods */
-[HUCCLockStateHandlerDelegate lockStateWasUpdated:];

@optional

@end

@protocol HUCCRemoteDashboardDelegate

@required

/* required instance methods */
-[HUCCRemoteDashboardDelegate requestDismissal];
-[HUCCRemoteDashboardDelegate quickControlsPresentationDidUpdate:];
-[HUCCRemoteDashboardDelegate remoteDashboard:viewServiceDidTerminateWithError:];
-[HUCCRemoteDashboardDelegate requestLockAuthenticationForRemoteDashboard:];

@optional

@end

@protocol HUHomeControlInterface

@required

/* required instance methods */
-[HUHomeControlInterface requestDismissal];
-[HUHomeControlInterface authorizeIfLocked];
-[HUHomeControlInterface quickControlsPresentationDidUpdate:];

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

@interface HUCCCompactModuleContentViewController : CCUIButtonModuleViewController <HUCCDashboardContainerViewControllerDelegate, HUCCCompactModulePropertyAnimatorDelegate> {
    /* instance variables */
    B _accessAllowedForCurrentLockState;
    @"<NSObject>" _activeAssertion;
    @"UIView" _expandedView;
    @"HUCCDashboardContainerViewController" _dashboardContainerViewController;
    @"<HUCCCompactModuleContentViewControllerDelegate>" _delegate;
    @"UIView" _transitionIconView;
    d _transitionDeviceCornerRadius;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _transitionCompressedAnimationStartFrame;
}

@property (T@"<NSObject>",&,N,V_activeAssertion) activeAssertion;
@property (T@"UIView",&,N,V_expandedView) expandedView;
@property (T@"HUCCDashboardContainerViewController",&,N,V_dashboardContainerViewController) dashboardContainerViewController;
@property (T@"<HUCCCompactModuleContentViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"UIView",&,N,V_transitionIconView) transitionIconView;
@property (Td,N,V_transitionDeviceCornerRadius) transitionDeviceCornerRadius;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_transitionCompressedAnimationStartFrame) transitionCompressedAnimationStartFrame;
@property (TB,N,V_accessAllowedForCurrentLockState) accessAllowedForCurrentLockState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[HUCCCompactModuleContentViewController displayWillTurnOff];
-[HUCCCompactModuleContentViewController preferredExpandedContinuousCornerRadius];
-[HUCCCompactModuleContentViewController initWithDelegate:];
-[HUCCCompactModuleContentViewController preferredExpandedContentHeight];
-[HUCCCompactModuleContentViewController preferredExpandedContentWidth];
-[HUCCCompactModuleContentViewController willTransitionToExpandedContentMode:];
-[HUCCCompactModuleContentViewController viewDidLoad];
-[HUCCCompactModuleContentViewController shouldExpandModuleOnTouch:];
-[HUCCCompactModuleContentViewController setDelegate:];
-[HUCCCompactModuleContentViewController delegate];
-[HUCCCompactModuleContentViewController viewWillAppear:];
-[HUCCCompactModuleContentViewController viewDidDisappear:];
-[HUCCCompactModuleContentViewController shouldBeginTransitionToExpandedContentModule];
-[HUCCCompactModuleContentViewController _canShowWhileLocked];
-[HUCCCompactModuleContentViewController dealloc];
-[HUCCCompactModuleContentViewController customAnimator];
-[HUCCCompactModuleContentViewController resetToInitialState];
-[HUCCCompactModuleContentViewController requestDismissal];
-[HUCCCompactModuleContentViewController quickControlsPresentationDidUpdate:];
-[HUCCCompactModuleContentViewController setTransitionIconView:];
-[HUCCCompactModuleContentViewController transitionIconView];
-[HUCCCompactModuleContentViewController activeAssertion];
-[HUCCCompactModuleContentViewController setActiveAssertion:];
-[HUCCCompactModuleContentViewController expandedView];
-[HUCCCompactModuleContentViewController setExpandedView:];
-[HUCCCompactModuleContentViewController _expandedContentFrame];
-[HUCCCompactModuleContentViewController _iconViewInHomeGridCellFrame];
-[HUCCCompactModuleContentViewController _iconViewInNavigationHeaderViewFrame];
-[HUCCCompactModuleContentViewController _openHomeApp];
-[HUCCCompactModuleContentViewController _setUpHomeControlService];
-[HUCCCompactModuleContentViewController _tearDownHomeControlService];
-[HUCCCompactModuleContentViewController accessAllowedForCurrentLockState];
-[HUCCCompactModuleContentViewController dashboardContainerViewController];
-[HUCCCompactModuleContentViewController preferredExpandedSize];
-[HUCCCompactModuleContentViewController propertyAnimatorDidStartAnimating:];
-[HUCCCompactModuleContentViewController remoteDashboard:viewServiceDidTerminateWithError:];
-[HUCCCompactModuleContentViewController requestAuthenticationIfLockedWithCompletionHandler:];
-[HUCCCompactModuleContentViewController setAccessAllowedForCurrentLockState:];
-[HUCCCompactModuleContentViewController setDashboardContainerViewController:];
-[HUCCCompactModuleContentViewController setTransitionCompressedAnimationStartFrame:];
-[HUCCCompactModuleContentViewController setTransitionDeviceCornerRadius:];
-[HUCCCompactModuleContentViewController transitionCompressedAnimationStartFrame];
-[HUCCCompactModuleContentViewController transitionDeviceCornerRadius];

@end

@interface HUCCCompactModulePropertyAnimator : UIViewPropertyAnimator {
    /* instance variables */
    @"<HUCCCompactModulePropertyAnimatorDelegate>" _delegate;
}

@property (T@"<HUCCCompactModulePropertyAnimatorDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[HUCCCompactModulePropertyAnimator startAnimation];
-[HUCCCompactModulePropertyAnimator setDelegate:];
-[HUCCCompactModulePropertyAnimator delegate];

@end

@interface HUCCControlCenterCompactModule : NSObject <HUCCCompactModuleContentViewControllerDelegate, HUCCLockStateHandlerDelegate, CCUIContentModule> {
    /* instance variables */
    @"UIViewController<CCUIContentModuleContentViewController>" _contentViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"HUCCLockStateHandler" _lockStateHandler;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",&,N,V_contentViewController) contentViewController;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"HUCCLockStateHandler",&,N,V_lockStateHandler) lockStateHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

/* instance methods */
-[HUCCControlCenterCompactModule setContentViewController:];
-[HUCCControlCenterCompactModule setContentModuleContext:];
-[HUCCControlCenterCompactModule contentModuleContext];
-[HUCCControlCenterCompactModule contentViewController];
-[HUCCControlCenterCompactModule init];
-[HUCCControlCenterCompactModule isDeviceUnlockedForModuleContentViewController:];
-[HUCCControlCenterCompactModule launchHomeAppForModuleContentViewController:];
-[HUCCControlCenterCompactModule lockStateHandler];
-[HUCCControlCenterCompactModule lockStateWasUpdated:];
-[HUCCControlCenterCompactModule moduleContentViewController:viewDidDisappear:];
-[HUCCControlCenterCompactModule moduleContentViewController:viewWillAppear:];
-[HUCCControlCenterCompactModule setLockStateHandler:];

@end

@interface HUCCDashboardContainerViewController : UIViewController <HUCCRemoteDashboardDelegate> {
    /* instance variables */
    @"NSDictionary" _transitionSubviewFrames;
    @"HUCCRemoteDashboardViewController" _remoteDashboardViewController;
    @"_UIAsyncInvocation" _cancelServiceInvocation;
    @"<HUCCDashboardContainerViewControllerDelegate>" _delegate;
}

@property (T@"HUCCRemoteDashboardViewController",&,N,V_remoteDashboardViewController) remoteDashboardViewController;
@property (T@"_UIAsyncInvocation",&,N,V_cancelServiceInvocation) cancelServiceInvocation;
@property (T@"<HUCCDashboardContainerViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSDictionary",&,N,V_transitionSubviewFrames) transitionSubviewFrames;

/* instance methods */
-[HUCCDashboardContainerViewController initWithDelegate:];
-[HUCCDashboardContainerViewController setDelegate:];
-[HUCCDashboardContainerViewController delegate];
-[HUCCDashboardContainerViewController _canShowWhileLocked];
-[HUCCDashboardContainerViewController loadView];
-[HUCCDashboardContainerViewController serviceViewControllerProxy];
-[HUCCDashboardContainerViewController requestDismissal];
-[HUCCDashboardContainerViewController cancelServiceInvocation];
-[HUCCDashboardContainerViewController setCancelServiceInvocation:];
-[HUCCDashboardContainerViewController quickControlsPresentationDidUpdate:];
-[HUCCDashboardContainerViewController willBeginTransition:forCompactModule:];
-[HUCCDashboardContainerViewController _addNewRemoteViewController:];
-[HUCCDashboardContainerViewController _configureAndAddRemoteViewController:forHome:];
-[HUCCDashboardContainerViewController _requestRemoteViewControllerForHome:];
-[HUCCDashboardContainerViewController _stopAndRemoveRemoteViewController];
-[HUCCDashboardContainerViewController expandedContentFrame];
-[HUCCDashboardContainerViewController preferredExpandedSize];
-[HUCCDashboardContainerViewController remoteDashboard:viewServiceDidTerminateWithError:];
-[HUCCDashboardContainerViewController remoteDashboardViewController];
-[HUCCDashboardContainerViewController requestLockAuthenticationForRemoteDashboard:];
-[HUCCDashboardContainerViewController setRemoteDashboardViewController:];
-[HUCCDashboardContainerViewController setTransitionSubviewFrames:];
-[HUCCDashboardContainerViewController stopRemoteViewController];
-[HUCCDashboardContainerViewController transitionSubviewFrames];
-[HUCCDashboardContainerViewController willFinishTransition:forCompactModule:];

@end

@interface HUCCLockStateHandler : NSObject <HFHomeManagerObserver> {
    /* instance variables */
    i _keybagLockStatusNotifyToken;
    @"<HUCCLockStateHandlerDelegate>" _delegate;
}

@property (Ti,N,V_keybagLockStatusNotifyToken) keybagLockStatusNotifyToken;
@property (T@"<HUCCLockStateHandlerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[HUCCLockStateHandler initWithDelegate:];
-[HUCCLockStateHandler setDelegate:];
-[HUCCLockStateHandler delegate];
-[HUCCLockStateHandler isDeviceUnlocked];
-[HUCCLockStateHandler dealloc];
-[HUCCLockStateHandler setKeybagLockStatusNotifyToken:];
-[HUCCLockStateHandler _isAccessAllowedForCurrentLockState];
-[HUCCLockStateHandler _registerKeybagLockStatusNotifications];
-[HUCCLockStateHandler _unregisterKeybagLockStatusNotifications];
-[HUCCLockStateHandler _updateAccessAllowedForLockState];
-[HUCCLockStateHandler keybagLockStatusNotifyToken];

@end

@interface HUCCRemoteDashboardViewController : _UIRemoteViewController <HUHomeControlInterface> {
    /* instance variables */
    @"<HUCCRemoteDashboardDelegate>" _delegate;
}

@property (T@"<HUCCRemoteDashboardDelegate>",W,N,V_delegate) delegate;

/* class methods */
+[HUCCRemoteDashboardViewController exportedInterface];
+[HUCCRemoteDashboardViewController serviceViewControllerInterface];
+[HUCCRemoteDashboardViewController requestViewControllerWithConnectionHandler:];

/* instance methods */
-[HUCCRemoteDashboardViewController setDelegate:];
-[HUCCRemoteDashboardViewController delegate];
-[HUCCRemoteDashboardViewController viewServiceDidTerminateWithError:];
-[HUCCRemoteDashboardViewController _canShowWhileLocked];
-[HUCCRemoteDashboardViewController requestDismissal];
-[HUCCRemoteDashboardViewController authorizeIfLocked];
-[HUCCRemoteDashboardViewController quickControlsPresentationDidUpdate:];

@end

