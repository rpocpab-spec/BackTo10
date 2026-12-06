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

@protocol HFAccessoryVendor <NSObject>

@required

/* required instance methods */
-[HFAccessoryVendor accessories];

@optional

/* optional instance methods */
-[HFAccessoryVendor mediaProfileContainers];

@end

@protocol HFHomeKitItemProtocol <NSObject>

@required

@property (T@"<HFHomeKitObject>",R,N) homeKitObject;

/* required instance methods */
-[HFHomeKitItemProtocol homeKitObject];

@optional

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

@protocol HFHomeVendor <NSObject>

@required

@property (T@"HMHome",R,N) home;

/* required instance methods */
-[HFHomeVendor home];

@optional

@end

@protocol HFNamingComponentCreating <NSObject>

@required

/* required instance methods */
-[HFNamingComponentCreating namingComponentForHomeKitObject];

@optional

@end

@protocol HFPredictionsManagerDelegate

@required

/* required instance methods */
-[HFPredictionsManagerDelegate predictionsManagerDidUpdatePredictions:];

@optional

@end

@protocol HFServiceLikeItem <HFHomeKitItemProtocol, HFHomeVendor, HFServiceVendor, NSCopying, HFNamingComponentCreating>

@required

@property (T@"<HFCharacteristicValueSource>",R,N) valueSource;

/* required instance methods */
-[HFServiceLikeItem copyWithValueSource:];
-[HFServiceLikeItem valueSource];

@optional

@end

@protocol HFServiceVendor <HFAccessoryVendor>

@required

@property (T@"NSSet",R,N) services;

/* required instance methods */
-[HFServiceVendor services];

@optional

/* optional instance methods */
-[HFServiceVendor shouldReduceOptionItemsForNotifyingCharacteristics];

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

@protocol HUCCAccessoryControlsHosting <NSObject>

@required

/* required instance methods */
-[HUCCAccessoryControlsHosting dismissAccessoryControlsAnimated:completion:];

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

@protocol HUCCMosaicLayoutDelegate <HUCCVendsArranger>

@required

/* required instance methods */
-[HUCCMosaicLayoutDelegate itemManagerDidChangeMosaicLayout:];
-[HUCCMosaicLayoutDelegate itemManagerDidChangeNumberOfPlaceholderItems:];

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

@protocol HUCCSmartGridContentViewControllerDelegate <NSObject>

@required

@property (T@"CCUIContentModuleContext",R,N) contentModuleContext;

/* required instance methods */
-[HUCCSmartGridContentViewControllerDelegate contentModuleContext];
-[HUCCSmartGridContentViewControllerDelegate isDeviceUnlockedForSmartGridContentViewController:];
-[HUCCSmartGridContentViewControllerDelegate launchHomeAppForSmartGridContentViewController:];
-[HUCCSmartGridContentViewControllerDelegate smartGridContentViewController:viewDidDisappear:];
-[HUCCSmartGridContentViewControllerDelegate smartGridContentViewController:viewWillAppear:];

@optional

@end

@protocol HUCCSmartGridPropertyAnimatorDelegate <NSObject>

@required

/* required instance methods */
-[HUCCSmartGridPropertyAnimatorDelegate propertyAnimatorDidStartAnimating:];

@optional

@end

@protocol HUCCSmartGridViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[HUCCSmartGridViewControllerDelegate displayHome:];
-[HUCCSmartGridViewControllerDelegate gridSizeMayHaveChanged];
-[HUCCSmartGridViewControllerDelegate isDeviceUnlockedForGridViewController:];
-[HUCCSmartGridViewControllerDelegate prepareForActionRequiringDeviceUnlockForGridViewController:];
-[HUCCSmartGridViewControllerDelegate willDismissAccessoryControlsViewController:];
-[HUCCSmartGridViewControllerDelegate willPresentAccessoryControlsViewController:];

@optional

@end

@protocol HUCCVendsArranger

@required

/* required instance methods */
-[HUCCVendsArranger arranger];

@optional

@end

@protocol HUCellProtocol <NSObject>

@required

@property (T@"HFItem",&,N) item;
@property (T@"<HUResizableCellDelegate>",?,W,N) resizingDelegate;

/* required instance methods */
-[HUCellProtocol setItem:];
-[HUCellProtocol item];
-[HUCellProtocol updateUIWithAnimation:];

@optional

/* optional instance methods */
-[HUCellProtocol resizingDelegate];
-[HUCellProtocol setResizingDelegate:];

@end

@protocol HUGridCellProtocol <NSObject, HUCellProtocol>

@required

@property (TB,N,GareCellContentsHidden) cellContentsHidden;
@property (T@"HUGridCellLayoutOptions",&,N) layoutOptions;
@property (TB,?,N,GisRearranging) rearranging;
@property (TB,?,N,GisPointerInteractionEnabled) pointerInteractionEnabled;
@property (Td,?,N) pointerRegionMargin;

/* class methods */
+[HUGridCellProtocol layoutOptionsClass];

/* required instance methods */
-[HUGridCellProtocol layoutOptions];
-[HUGridCellProtocol areCellContentsHidden];
-[HUGridCellProtocol setCellContentsHidden:];
-[HUGridCellProtocol setLayoutOptions:];

@optional

/* optional instance methods */
-[HUGridCellProtocol setPointerInteractionEnabled:];
-[HUGridCellProtocol isPointerInteractionEnabled];
-[HUGridCellProtocol setRearranging:];
-[HUGridCellProtocol isRearranging];
-[HUGridCellProtocol pointerRegionMargin];
-[HUGridCellProtocol setPointerRegionMargin:];

@end

@protocol HUHomeControlInterface

@required

/* required instance methods */
-[HUHomeControlInterface requestDismissal];
-[HUHomeControlInterface authorizeIfLocked];
-[HUHomeControlInterface quickControlsPresentationDidUpdate:];

@optional

@end

@protocol HUMosaicLayoutDelegate

@required

/* required instance methods */
-[HUMosaicLayoutDelegate cellSizeForItemAtIndexPath:];
-[HUMosaicLayoutDelegate layoutGeometry];

@optional

@end

@protocol HUOpenURLHandling <NSObject>

@required

/* required instance methods */
-[HUOpenURLHandling openURL:];

@optional

@end

@protocol HUPresentationDelegateHost <NSObject>

@required

@property (T@"<HUPresentationDelegate>",W,N) presentationDelegate;

/* required instance methods */
-[HUPresentationDelegateHost setPresentationDelegate:];
-[HUPresentationDelegateHost presentationDelegate];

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

@interface HUCCControlCenterModule : NSObject <HUCCSmartGridContentViewControllerDelegate, HUCCLockStateHandlerDelegate, CCUIContentModule> {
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
-[HUCCControlCenterModule setContentViewController:];
-[HUCCControlCenterModule setContentModuleContext:];
-[HUCCControlCenterModule contentModuleContext];
-[HUCCControlCenterModule contentViewController];
-[HUCCControlCenterModule init];
-[HUCCControlCenterModule lockStateHandler];
-[HUCCControlCenterModule lockStateWasUpdated:];
-[HUCCControlCenterModule setLockStateHandler:];
-[HUCCControlCenterModule isDeviceUnlockedForSmartGridContentViewController:];
-[HUCCControlCenterModule launchHomeAppForSmartGridContentViewController:];
-[HUCCControlCenterModule smartGridContentViewController:viewDidDisappear:];
-[HUCCControlCenterModule smartGridContentViewController:viewWillAppear:];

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

@interface HUCCOpenURLHandler : NSObject <HUOpenURLHandling> {
    /* instance variables */
    @"CCUIContentModuleContext" _context;
}

@property (T@"CCUIContentModuleContext",R,N,V_context) context;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[HUCCOpenURLHandler context];
-[HUCCOpenURLHandler openURL:];
-[HUCCOpenURLHandler initWithCCModuleContext:];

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

@interface HUCCSmartContainerView : UIView {
    /* instance variables */
    B _isShowingLockSecurity;
    @"UIView" _animationView;
    @"UIView" _compressedView;
    @"UIView" _expandedView;
    @"HUCCInfoMosaicGridView" _lockSecurityView;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _compressedAnimationStartFrame;
}

@property (T@"HUCCInfoMosaicGridView",&,N,V_lockSecurityView) lockSecurityView;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_compressedAnimationStartFrame) compressedAnimationStartFrame;
@property (T@"UIView",&,N,V_animationView) animationView;
@property (T@"UIView",&,N,V_compressedView) compressedView;
@property (T@"UIView",&,N,V_expandedView) expandedView;
@property (TB,N,V_isShowingLockSecurity) isShowingLockSecurity;

/* instance methods */
-[HUCCSmartContainerView didMoveToWindow];
-[HUCCSmartContainerView didMoveToSuperview];
-[HUCCSmartContainerView layoutSubviews];
-[HUCCSmartContainerView initWithFrame:];
-[HUCCSmartContainerView resetToInitialState];
-[HUCCSmartContainerView animationView];
-[HUCCSmartContainerView setAnimationView:];
-[HUCCSmartContainerView expandedView];
-[HUCCSmartContainerView setExpandedView:];
-[HUCCSmartContainerView compressedAnimationStartFrame];
-[HUCCSmartContainerView compressedView];
-[HUCCSmartContainerView hideLockSecurity];
-[HUCCSmartContainerView isShowingLockSecurity];
-[HUCCSmartContainerView lockSecurityView];
-[HUCCSmartContainerView setCompressedAnimationStartFrame:];
-[HUCCSmartContainerView setCompressedView:];
-[HUCCSmartContainerView setIsShowingLockSecurity:];
-[HUCCSmartContainerView setLockSecurityView:];
-[HUCCSmartContainerView showLockSecurityWithFrameDelegate:];
-[HUCCSmartContainerView willMoveToExpandedStateWithAnimationStartFrame:];

@end

@interface HUCCSmartGridContentViewController : UIViewController <HUCCSmartGridViewControllerDelegate, HUCCDashboardContainerViewControllerDelegate, HUCCSmartGridPropertyAnimatorDelegate, CCUIContentModuleContentViewController> {
    /* instance variables */
    B _accessAllowedForCurrentLockState;
    B _isExpanded;
    B _isTransitioningToHomeControlService;
    @"<HUCCSmartGridContentViewControllerDelegate>" _delegate;
    @"<HUOpenURLHandling>" _URLHandler;
    @"HUCCSmartGridViewController" _smartGridViewController;
    @"HUCCDashboardContainerViewController" _dashboardContainerViewController;
    @"UIViewController<HUCCAccessoryControlsHosting>" _accessoryControlsViewController;
    Q _expandedContentMode;
    @"<NSObject>" _activeAssertion;
    @"HUCCSmartGridPropertyAnimator" _transitionAnimator;
    @"UIView" _transitionIconView;
    @"UIVisualEffectView" _transitionGridCellHomeNameLabelEffectView;
    @"UILabel" _transitionGridCellHomeNameLabel;
    @"UIVisualEffectView" _transitionGridCellRoomNameLabelEffectView;
    @"UILabel" _transitionGridCellRoomNameLabel;
    @"UIVisualEffectView" _transitionNavigationHeaderHomeNameLabelEffectView;
    @"UILabel" _transitionNavigationHeaderHomeNameLabel;
    @"UIVisualEffectView" _transitionNavigationHeaderRoomNameLabelEffectView;
    @"UILabel" _transitionNavigationHeaderRoomNameLabel;
    @"NSDictionary" _transitionLargeTitleTextAttributes;
    @"NSDictionary" _transitionSubviewFrames;
    d _transitionDeviceCornerRadius;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _transitionCompressedViewFrame;
}

@property (T@"HUCCSmartContainerView",&,D,N) view;
@property (T@"HUCCSmartGridViewController",&,N,V_smartGridViewController) smartGridViewController;
@property (T@"HUCCDashboardContainerViewController",&,N,V_dashboardContainerViewController) dashboardContainerViewController;
@property (T@"UIViewController<HUCCAccessoryControlsHosting>",W,N,V_accessoryControlsViewController) accessoryControlsViewController;
@property (TQ,N,V_expandedContentMode) expandedContentMode;
@property (TB,N,V_isExpanded) isExpanded;
@property (TB,N,V_isTransitioningToHomeControlService) isTransitioningToHomeControlService;
@property (T@"<NSObject>",&,N,V_activeAssertion) activeAssertion;
@property (T@"HUCCSmartGridPropertyAnimator",&,N,V_transitionAnimator) transitionAnimator;
@property (T@"UIView",&,N,V_transitionIconView) transitionIconView;
@property (T@"UIVisualEffectView",&,N,V_transitionGridCellHomeNameLabelEffectView) transitionGridCellHomeNameLabelEffectView;
@property (T@"UILabel",&,N,V_transitionGridCellHomeNameLabel) transitionGridCellHomeNameLabel;
@property (T@"UIVisualEffectView",&,N,V_transitionGridCellRoomNameLabelEffectView) transitionGridCellRoomNameLabelEffectView;
@property (T@"UILabel",&,N,V_transitionGridCellRoomNameLabel) transitionGridCellRoomNameLabel;
@property (T@"UIVisualEffectView",&,N,V_transitionNavigationHeaderHomeNameLabelEffectView) transitionNavigationHeaderHomeNameLabelEffectView;
@property (T@"UILabel",&,N,V_transitionNavigationHeaderHomeNameLabel) transitionNavigationHeaderHomeNameLabel;
@property (T@"UIVisualEffectView",&,N,V_transitionNavigationHeaderRoomNameLabelEffectView) transitionNavigationHeaderRoomNameLabelEffectView;
@property (T@"UILabel",&,N,V_transitionNavigationHeaderRoomNameLabel) transitionNavigationHeaderRoomNameLabel;
@property (T@"NSDictionary",&,N,V_transitionLargeTitleTextAttributes) transitionLargeTitleTextAttributes;
@property (T@"NSDictionary",&,N,V_transitionSubviewFrames) transitionSubviewFrames;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_transitionCompressedViewFrame) transitionCompressedViewFrame;
@property (Td,N,V_transitionDeviceCornerRadius) transitionDeviceCornerRadius;
@property (T@"<HUCCSmartGridContentViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_accessAllowedForCurrentLockState) accessAllowedForCurrentLockState;
@property (T@"<HUOpenURLHandling>",&,N,V_URLHandler) URLHandler;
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
-[HUCCSmartGridContentViewController displayWillTurnOff];
-[HUCCSmartGridContentViewController providesOwnPlatter];
-[HUCCSmartGridContentViewController initWithDelegate:];
-[HUCCSmartGridContentViewController preferredExpandedContentHeight];
-[HUCCSmartGridContentViewController setIsExpanded:];
-[HUCCSmartGridContentViewController preferredExpandedContentWidth];
-[HUCCSmartGridContentViewController didTransitionToExpandedContentMode:];
-[HUCCSmartGridContentViewController willTransitionToExpandedContentMode:];
-[HUCCSmartGridContentViewController viewDidLoad];
-[HUCCSmartGridContentViewController moduleLayoutSizeForOrientation:];
-[HUCCSmartGridContentViewController viewDidAppear:];
-[HUCCSmartGridContentViewController setDelegate:];
-[HUCCSmartGridContentViewController isExpanded];
-[HUCCSmartGridContentViewController shouldPerformHoverInteraction];
-[HUCCSmartGridContentViewController delegate];
-[HUCCSmartGridContentViewController viewWillAppear:];
-[HUCCSmartGridContentViewController viewWillDisappear:];
-[HUCCSmartGridContentViewController viewDidDisappear:];
-[HUCCSmartGridContentViewController shouldBeginTransitionToExpandedContentModule];
-[HUCCSmartGridContentViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[HUCCSmartGridContentViewController _canShowWhileLocked];
-[HUCCSmartGridContentViewController loadView];
-[HUCCSmartGridContentViewController dealloc];
-[HUCCSmartGridContentViewController customAnimator];
-[HUCCSmartGridContentViewController requestDismissal];
-[HUCCSmartGridContentViewController setTransitionAnimator:];
-[HUCCSmartGridContentViewController transitionAnimator];
-[HUCCSmartGridContentViewController shouldPerformClickInteraction];
-[HUCCSmartGridContentViewController shouldUseCompactContentFrameForExpandedContent];
-[HUCCSmartGridContentViewController quickControlsPresentationDidUpdate:];
-[HUCCSmartGridContentViewController setTransitionIconView:];
-[HUCCSmartGridContentViewController transitionIconView];
-[HUCCSmartGridContentViewController activeAssertion];
-[HUCCSmartGridContentViewController setActiveAssertion:];
-[HUCCSmartGridContentViewController URLHandler];
-[HUCCSmartGridContentViewController _iconViewInHomeGridCellFrame];
-[HUCCSmartGridContentViewController _iconViewInNavigationHeaderViewFrame];
-[HUCCSmartGridContentViewController _openHomeApp];
-[HUCCSmartGridContentViewController accessAllowedForCurrentLockState];
-[HUCCSmartGridContentViewController dashboardContainerViewController];
-[HUCCSmartGridContentViewController propertyAnimatorDidStartAnimating:];
-[HUCCSmartGridContentViewController remoteDashboard:viewServiceDidTerminateWithError:];
-[HUCCSmartGridContentViewController requestAuthenticationIfLockedWithCompletionHandler:];
-[HUCCSmartGridContentViewController setAccessAllowedForCurrentLockState:];
-[HUCCSmartGridContentViewController setDashboardContainerViewController:];
-[HUCCSmartGridContentViewController setTransitionDeviceCornerRadius:];
-[HUCCSmartGridContentViewController setTransitionSubviewFrames:];
-[HUCCSmartGridContentViewController transitionDeviceCornerRadius];
-[HUCCSmartGridContentViewController transitionSubviewFrames];
-[HUCCSmartGridContentViewController transitionGridCellRoomNameLabel];
-[HUCCSmartGridContentViewController accessoryControlsViewController];
-[HUCCSmartGridContentViewController transitionGridCellHomeNameLabel];
-[HUCCSmartGridContentViewController _cleanupTransitionSubviews];
-[HUCCSmartGridContentViewController _homeNameLabelInHomeGridCellFrame];
-[HUCCSmartGridContentViewController _homeNameLabelInNavigationHeaderViewFrame];
-[HUCCSmartGridContentViewController _prepareTransitionSubviews];
-[HUCCSmartGridContentViewController _roomNameLabelInHomeGridCellFrame];
-[HUCCSmartGridContentViewController _roomNameLabelInNavigationHeaderViewFrame];
-[HUCCSmartGridContentViewController _setUpSmartGridContent];
-[HUCCSmartGridContentViewController _shouldDisplayHomeControlService];
-[HUCCSmartGridContentViewController _showLockSecurityView:];
-[HUCCSmartGridContentViewController _tearDownSmartGridContent];
-[HUCCSmartGridContentViewController displayHome:];
-[HUCCSmartGridContentViewController expandedContentMode];
-[HUCCSmartGridContentViewController gridSizeMayHaveChanged];
-[HUCCSmartGridContentViewController isDeviceUnlockedForGridViewController:];
-[HUCCSmartGridContentViewController isTransitioningToHomeControlService];
-[HUCCSmartGridContentViewController prepareForActionRequiringDeviceUnlockForGridViewController:];
-[HUCCSmartGridContentViewController setAccessoryControlsViewController:];
-[HUCCSmartGridContentViewController setExpandedContentMode:];
-[HUCCSmartGridContentViewController setIsTransitioningToHomeControlService:];
-[HUCCSmartGridContentViewController setSmartGridViewController:];
-[HUCCSmartGridContentViewController setTransitionCompressedViewFrame:];
-[HUCCSmartGridContentViewController setTransitionGridCellHomeNameLabel:];
-[HUCCSmartGridContentViewController setTransitionGridCellHomeNameLabelEffectView:];
-[HUCCSmartGridContentViewController setTransitionGridCellRoomNameLabel:];
-[HUCCSmartGridContentViewController setTransitionGridCellRoomNameLabelEffectView:];
-[HUCCSmartGridContentViewController setTransitionLargeTitleTextAttributes:];
-[HUCCSmartGridContentViewController setTransitionNavigationHeaderHomeNameLabel:];
-[HUCCSmartGridContentViewController setTransitionNavigationHeaderHomeNameLabelEffectView:];
-[HUCCSmartGridContentViewController setTransitionNavigationHeaderRoomNameLabel:];
-[HUCCSmartGridContentViewController setTransitionNavigationHeaderRoomNameLabelEffectView:];
-[HUCCSmartGridContentViewController setURLHandler:];
-[HUCCSmartGridContentViewController smartGridViewController];
-[HUCCSmartGridContentViewController transitionCompressedViewFrame];
-[HUCCSmartGridContentViewController transitionGridCellHomeNameLabelEffectView];
-[HUCCSmartGridContentViewController transitionGridCellRoomNameLabelEffectView];
-[HUCCSmartGridContentViewController transitionLargeTitleTextAttributes];
-[HUCCSmartGridContentViewController transitionNavigationHeaderHomeNameLabel];
-[HUCCSmartGridContentViewController transitionNavigationHeaderHomeNameLabelEffectView];
-[HUCCSmartGridContentViewController transitionNavigationHeaderRoomNameLabel];
-[HUCCSmartGridContentViewController transitionNavigationHeaderRoomNameLabelEffectView];
-[HUCCSmartGridContentViewController willDismissAccessoryControlsViewController:];
-[HUCCSmartGridContentViewController willPresentAccessoryControlsViewController:];

@end

@interface HUCCSmartGridItemManager : HFItemManager <HFPredictionsManagerDelegate> {
    /* instance variables */
    B _layoutWasChanged;
    B _numberOfPlaceholdersWasChanged;
    Q _numberOfPlaceholderItems;
    @"HFStaticItemProvider" _homeItemProvider;
    @"HFPredictionsManager" _predictionsManager;
    @"HFPredictionsItemProvider" _predictionsItemProvider;
    @"<HUCCMosaicLayoutDelegate>" _mosaicLayoutDelegate;
    @"NSMutableDictionary" _mosaicLayoutDetails;
    Q _chosenLayoutType;
}

@property (T@"HFStaticItemProvider",&,N,V_homeItemProvider) homeItemProvider;
@property (T@"HFPredictionsManager",&,N,V_predictionsManager) predictionsManager;
@property (T@"HFPredictionsItemProvider",&,N,V_predictionsItemProvider) predictionsItemProvider;
@property (T@"<HUCCMosaicLayoutDelegate>",W,N,V_mosaicLayoutDelegate) mosaicLayoutDelegate;
@property (T@"NSMutableDictionary",&,N,V_mosaicLayoutDetails) mosaicLayoutDetails;
@property (TQ,N,V_chosenLayoutType) chosenLayoutType;
@property (TB,N,V_layoutWasChanged) layoutWasChanged;
@property (TB,N,V_numberOfPlaceholdersWasChanged) numberOfPlaceholdersWasChanged;
@property (TQ,N,V_numberOfPlaceholderItems) numberOfPlaceholderItems;

/* instance methods */
-[HUCCSmartGridItemManager _buildItemProvidersForHome:];
-[HUCCSmartGridItemManager _buildSectionsWithDisplayedItems:];
-[HUCCSmartGridItemManager _didFinishUpdateTransactionWithAffectedItems:];
-[HUCCSmartGridItemManager _itemsToHideInSet:];
-[HUCCSmartGridItemManager chosenLayoutType];
-[HUCCSmartGridItemManager predictionsManagerDidUpdatePredictions:];
-[HUCCSmartGridItemManager setChosenLayoutType:];
-[HUCCSmartGridItemManager _shouldBuildItemProvidersAndModulesForNilHome];
-[HUCCSmartGridItemManager predictionsManager];
-[HUCCSmartGridItemManager setPredictionsManager:];
-[HUCCSmartGridItemManager _mosaicKeyForItem:];
-[HUCCSmartGridItemManager homeItemProvider];
-[HUCCSmartGridItemManager initWithMosaicLayoutDelegate:];
-[HUCCSmartGridItemManager layoutWasChanged];
-[HUCCSmartGridItemManager loadDefaultProviderItem];
-[HUCCSmartGridItemManager mosaicDetailsForDisplayedItemAtIndexPath:];
-[HUCCSmartGridItemManager mosaicDetailsForItem:];
-[HUCCSmartGridItemManager mosaicLayoutDelegate];
-[HUCCSmartGridItemManager mosaicLayoutDetails];
-[HUCCSmartGridItemManager numberOfPlaceholderItems];
-[HUCCSmartGridItemManager numberOfPlaceholdersWasChanged];
-[HUCCSmartGridItemManager predictionsItemProvider];
-[HUCCSmartGridItemManager setHomeItemProvider:];
-[HUCCSmartGridItemManager setLayoutWasChanged:];
-[HUCCSmartGridItemManager setMosaicLayoutDelegate:];
-[HUCCSmartGridItemManager setMosaicLayoutDetails:];
-[HUCCSmartGridItemManager setNumberOfPlaceholderItems:];
-[HUCCSmartGridItemManager setNumberOfPlaceholdersWasChanged:];
-[HUCCSmartGridItemManager setPredictionsItemProvider:];

@end

@interface HUCCSmartGridLayout : NSObject

/* class methods */
+[HUCCSmartGridLayout cellSize];
+[HUCCSmartGridLayout cellSpacing];
+[HUCCSmartGridLayout layoutGeometry];
+[HUCCSmartGridLayout layoutGeometryIsPortrait:];
+[HUCCSmartGridLayout layoutOptionsForViewSize:andMosaicSize:];
+[HUCCSmartGridLayout mosaicType];

@end

@interface HUCCSmartGridPropertyAnimator : UIViewPropertyAnimator {
    /* instance variables */
    @"<HUCCSmartGridPropertyAnimatorDelegate>" _delegate;
}

@property (T@"<HUCCSmartGridPropertyAnimatorDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[HUCCSmartGridPropertyAnimator startAnimation];
-[HUCCSmartGridPropertyAnimator setDelegate:];
-[HUCCSmartGridPropertyAnimator delegate];

@end

@interface HUCCSmartGridViewController : HUControllableItemCollectionViewController <HUMosaicLayoutDelegate, HUCCMosaicLayoutDelegate, HFHomeManagerObserver> {
    /* instance variables */
    B _viewVisible;
    B _needsLayoutOptionsUpdate;
    B _isBoundsChangeUpdate;
    B _shouldBlockCurrentUserFromHome;
    Q _sizeSubclass;
    Q _itemType;
    @"<HUCCSmartGridViewControllerDelegate>" _delegate;
    @"<HUOpenURLHandling>" _URLHandler;
    @"HUGridHomeCell" _homeCell;
    @"HUMosaicLayout" _mosaicLayout;
    @"HUMosaicLayoutGeometry" _mosaicLayoutGeometry;
    @"HUGridLayoutOptions" _singleCellLayoutOptions;
    @"HUGridLayoutOptions" _expandedCellLayoutOptions;
    @"HFHomeKitDispatcher" _dispatcher;
    @"UICollectionViewCell" _pressedTile;
}

@property (T@"HUMosaicLayoutGeometry",&,N,V_mosaicLayoutGeometry) mosaicLayoutGeometry;
@property (TB,N,GisViewVisible,V_viewVisible) viewVisible;
@property (TB,N,V_needsLayoutOptionsUpdate) needsLayoutOptionsUpdate;
@property (T@"HUGridLayoutOptions",&,N,V_singleCellLayoutOptions) singleCellLayoutOptions;
@property (T@"HUGridLayoutOptions",&,N,V_expandedCellLayoutOptions) expandedCellLayoutOptions;
@property (T@"HFHomeKitDispatcher",R,N,V_dispatcher) dispatcher;
@property (T@"HUGridHomeCell",W,N,V_homeCell) homeCell;
@property (T@"UICollectionViewCell",W,N,V_pressedTile) pressedTile;
@property (TB,N,V_isBoundsChangeUpdate) isBoundsChangeUpdate;
@property (TB,N,V_shouldBlockCurrentUserFromHome) shouldBlockCurrentUserFromHome;
@property (TQ,N,V_sizeSubclass) sizeSubclass;
@property (TQ,R,N,V_itemType) itemType;
@property (T@"<HUCCSmartGridViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"<HUOpenURLHandling>",&,N,V_URLHandler) URLHandler;
@property (T@"HUMosaicLayout",&,N,V_mosaicLayout) mosaicLayout;
@property (T@"HUCCSmartGridItemManager",R,D,N) itemManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[HUCCSmartGridViewController isViewVisible];
-[HUCCSmartGridViewController collectionView:shouldHighlightItemAtIndexPath:];
-[HUCCSmartGridViewController viewDidLoad];
-[HUCCSmartGridViewController collectionView:didSelectItemAtIndexPath:];
-[HUCCSmartGridViewController description];
-[HUCCSmartGridViewController viewDidAppear:];
-[HUCCSmartGridViewController setDelegate:];
-[HUCCSmartGridViewController dispatcher];
-[HUCCSmartGridViewController setViewVisible:];
-[HUCCSmartGridViewController delegate];
-[HUCCSmartGridViewController viewWillAppear:];
-[HUCCSmartGridViewController itemType];
-[HUCCSmartGridViewController viewDidDisappear:];
-[HUCCSmartGridViewController _canShowWhileLocked];
-[HUCCSmartGridViewController dealloc];
-[HUCCSmartGridViewController configureCell:forItem:];
-[HUCCSmartGridViewController _gridLayout];
-[HUCCSmartGridViewController sizeSubclass];
-[HUCCSmartGridViewController setPressedTile:];
-[HUCCSmartGridViewController _hasTapActionForItem:];
-[HUCCSmartGridViewController _performTapActionForItem:tappedArea:];
-[HUCCSmartGridViewController accessoryControlViewControllerFor:tileItem:completionHandler:];
-[HUCCSmartGridViewController cellClassForItem:indexPath:];
-[HUCCSmartGridViewController cellSizeForItemAtIndexPath:];
-[HUCCSmartGridViewController detailViewURLHandlerForPresentationCoordinator:];
-[HUCCSmartGridViewController detailsViewControllerForPresentationCoordinator:item:];
-[HUCCSmartGridViewController dismissQuickControlAnimated:wasDismissed:];
-[HUCCSmartGridViewController hasDetailsActionForPresentationCoordinator:item:];
-[HUCCSmartGridViewController homeKitDispatcher:manager:didChangeHome:];
-[HUCCSmartGridViewController homeManagerDidFinishInitialDatabaseLoad:];
-[HUCCSmartGridViewController homeManagerDidFinishUnknownChange:];
-[HUCCSmartGridViewController itemManager:futureToUpdateItems:itemUpdateOptions:];
-[HUCCSmartGridViewController itemManager:performUpdateRequest:];
-[HUCCSmartGridViewController layoutGeometry];
-[HUCCSmartGridViewController mosaicLayoutGeometry];
-[HUCCSmartGridViewController preferredModalPresentationStyleForPresentationCoordinator:];
-[HUCCSmartGridViewController prepareToPerformToggleActionForItem:sourceItem:];
-[HUCCSmartGridViewController presentAccessoryControlsForItem:];
-[HUCCSmartGridViewController presentationCoordinator:didEndPresentationWithContext:];
-[HUCCSmartGridViewController presentationCoordinator:shouldBeginInteractivePresentationWithTouchLocation:view:];
-[HUCCSmartGridViewController presentationCoordinator:shouldBeginPresentationWithContext:];
-[HUCCSmartGridViewController presentationCoordinatorShouldDisablePullToUnlockSettings:];
-[HUCCSmartGridViewController presentationCoordinatorWillBeginTransition:presenting:];
-[HUCCSmartGridViewController presentationCoordinatorWillEndTransition:presenting:];
-[HUCCSmartGridViewController pressedTile];
-[HUCCSmartGridViewController setMosaicLayoutGeometry:];
-[HUCCSmartGridViewController shouldOverrideTraitCollectionForPresentationCoordinator:];
-[HUCCSmartGridViewController traitCollectionForPresentationCoordinator:];
-[HUCCSmartGridViewController willDismissWithViewController:];
-[HUCCSmartGridViewController URLHandler];
-[HUCCSmartGridViewController _updateHomeCell];
-[HUCCSmartGridViewController occupiedGridSizeForOrientation:];
-[HUCCSmartGridViewController _cellLayoutOptionsForItem:];
-[HUCCSmartGridViewController _checkForCollectionViewAssertions:];
-[HUCCSmartGridViewController _enqueueLayoutOptionsUpdate];
-[HUCCSmartGridViewController _performItemConsistencyCheckForIndexPaths:withUpdateRequest:];
-[HUCCSmartGridViewController _preloadItemsForPossiblePresentation];
-[HUCCSmartGridViewController _restorePressedTileIfNeeded];
-[HUCCSmartGridViewController _shouldShowHomeNameInHomeCell];
-[HUCCSmartGridViewController _showDashboardControllerForHome:];
-[HUCCSmartGridViewController _updateLayoutOptions];
-[HUCCSmartGridViewController arranger];
-[HUCCSmartGridViewController canDismissQuickControl];
-[HUCCSmartGridViewController expandedCellLayoutOptions];
-[HUCCSmartGridViewController homeCell];
-[HUCCSmartGridViewController initWithItemType:delegate:];
-[HUCCSmartGridViewController isBoundsChangeUpdate];
-[HUCCSmartGridViewController itemManagerDidChangeMosaicLayout:];
-[HUCCSmartGridViewController itemManagerDidChangeNumberOfPlaceholderItems:];
-[HUCCSmartGridViewController mosaicLayout];
-[HUCCSmartGridViewController needsLayoutOptionsUpdate];
-[HUCCSmartGridViewController setExpandedCellLayoutOptions:];
-[HUCCSmartGridViewController setHomeCell:];
-[HUCCSmartGridViewController setIsBoundsChangeUpdate:];
-[HUCCSmartGridViewController setMosaicLayout:];
-[HUCCSmartGridViewController setNeedsLayoutOptionsUpdate:];
-[HUCCSmartGridViewController setShouldBlockCurrentUserFromHome:];
-[HUCCSmartGridViewController setSingleCellLayoutOptions:];
-[HUCCSmartGridViewController setSizeSubclass:];
-[HUCCSmartGridViewController setURLHandler:];
-[HUCCSmartGridViewController shouldBlockCurrentUserFromHome];
-[HUCCSmartGridViewController singleCellLayoutOptions];

@end

@interface _TtC23HomeControlCenterModule44HUCCAccessoryControlsContainerViewController : HomeUI.DataModelAccessoryControlViewController <HUCCAccessoryControlsHosting> {
    /* instance variables */
    Swift.Bool isDismissing;
}

/* instance methods */
-[_TtC23HomeControlCenterModule44HUCCAccessoryControlsContainerViewController dismissViewControllerAnimated:completion:];
-[_TtC23HomeControlCenterModule44HUCCAccessoryControlsContainerViewController dismissAccessoryControlsAnimated:completion:];
-[_TtC23HomeControlCenterModule44HUCCAccessoryControlsContainerViewController initWithCoder:];

@end

@interface _TtC23HomeControlCenterModuleP33_E78E13CA31BF412BDE803D878995667019ResourceBundleClass : _TtCs12_SwiftObject

@end

@interface HUGridLayoutOptions (ControlCenter)

/* class methods */
+[HUGridLayoutOptions  _controlCenterModuleHCFNumberOfColumnsForSizeSubclass:];
+[HUGridLayoutOptions  controlCenterGridLayoutForItemType:sizeSubclass:];
+[HUGridLayoutOptions  controlCenterLayoutOptionsForViewSize:itemType:];
+[HUGridLayoutOptions  preferredControlCenterModuleHeightForViewWidth:];

@end

@interface NSDictionary (HUCCAdditions)

/* class methods */
+[NSDictionary  _hucc_sizeSubclassSearchOrderForBaseSizeSubclass:];

/* instance methods */
-[NSDictionary  hucc_constantForSizeSubclass:];
-[NSDictionary  hucc_objectForSizeSubclass:];

@end

