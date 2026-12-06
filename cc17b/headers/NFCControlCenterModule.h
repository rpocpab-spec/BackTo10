@protocol BCSNFCReaderDelegate

@required

/* required instance methods */
-[BCSNFCReaderDelegate nfcReaderStateDidChange:];
-[BCSNFCReaderDelegate nfcReaderDidDetectNonNDEFTag];

@optional

@end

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

@protocol NFCCCameraMonitorDelegate

@required

/* required instance methods */
-[NFCCCameraMonitorDelegate isCameraCapturingDidChange:];

@optional

@end

@protocol NFCCContentViewDelegate

@required

/* required instance methods */
-[NFCCContentViewDelegate turnOnNFCButtonTapped];

@optional

@end

@protocol NFCCModuleAvailabilityMonitorDelegate

@required

/* required instance methods */
-[NFCCModuleAvailabilityMonitorDelegate moduleAvailabilityDidChange:];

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

@interface NFCCCameraMonitor : NSObject {
    /* instance variables */
    B _cameraCapturing;
    @"NSNumber" _lastNotifiedCameraCapturing;
    @"NSObject<OS_dispatch_queue>" _queue;
    ^{IONotificationPort=} _ioNotificationPort;
    I _notificationObject;
    @"<NFCCCameraMonitorDelegate>" _delegate;
}

@property (T@"<NFCCCameraMonitorDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[NFCCCameraMonitor init];
-[NFCCCameraMonitor dealloc];
-[NFCCCameraMonitor setDelegate:];
-[NFCCCameraMonitor _unregisterForCameraNotifications];
-[NFCCCameraMonitor _registerForCameraNotifications];
-[NFCCCameraMonitor _service];
-[NFCCCameraMonitor _capturingCameraTypesDidChange:];
-[NFCCCameraMonitor _notifyDelegateIfNeeded];
-[NFCCCameraMonitor delegate];

@end

@interface NFCCContentView : UIView {
    /* instance variables */
    @"UIView" _lighteningBackgroundView;
    @"NFCCStatusView" _statusView;
    @"NFCCSettingsView" _settingsView;
    @"<NFCCContentViewDelegate>" _delegate;
    q _moduleState;
}

@property (T@"<NFCCContentViewDelegate>",W,N,V_delegate) delegate;
@property (Tq,R,N,V_moduleState) moduleState;

/* instance methods */
-[NFCCContentView initWithFrame:];
-[NFCCContentView _setUp];
-[NFCCContentView _setUpSettingsViewIfNeeded];
-[NFCCContentView preferredExpandedContentHeightForWidth:];
-[NFCCContentView updateOrientationIfNeeded];
-[NFCCContentView _turnOnNFCButtonTapped];
-[NFCCContentView setModuleState:animated:];
-[NFCCContentView _moduleStateDidChangeAnimated:];
-[NFCCContentView delegate];
-[NFCCContentView setDelegate:];
-[NFCCContentView moduleState];

@end

@interface NFCCContentViewController : CCUIMenuModuleViewController <BCSNFCReaderDelegate, NFCCContentViewDelegate, NFCCModuleAvailabilityMonitorDelegate> {
    /* instance variables */
    B _available;
    q _moduleState;
    @"NFCCContentView" _contentView;
    @"NFCCModuleAvailabilityMonitor" _availabilityMonitor;
    @"BCSNFCReaderConnection" _readerConnection;
    q _readerState;
    @"NSTimer" _reconnectTimer;
    @"NSTimer" _transientModuleStateTimer;
}

/* instance methods */
-[NFCCContentViewController viewDidLoad];
-[NFCCContentViewController viewWillAppear:];
-[NFCCContentViewController viewWillDisappear:];
-[NFCCContentViewController viewDidDisappear:];
-[NFCCContentViewController viewWillLayoutSubviews];
-[NFCCContentViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[NFCCContentViewController _updateContentViewSize];
-[NFCCContentViewController _willExpand];
-[NFCCContentViewController _didCollapse];
-[NFCCContentViewController _canShowWhileLocked];
-[NFCCContentViewController scrollViewContentHeightForWidth:];
-[NFCCContentViewController _startReaderIfNeeded];
-[NFCCContentViewController _startReader];
-[NFCCContentViewController _stopReader];
-[NFCCContentViewController _setModuleState:animated:];
-[NFCCContentViewController _setTransientModuleState:];
-[NFCCContentViewController _stopTransientModuleStateTimer];
-[NFCCContentViewController _moduleButtonTapped];
-[NFCCContentViewController willTransitionToExpandedContentMode:];
-[NFCCContentViewController shouldBeginTransitionToExpandedContentModule];
-[NFCCContentViewController moduleAvailabilityDidChange:];
-[NFCCContentViewController turnOnNFCButtonTapped];
-[NFCCContentViewController nfcReaderStateDidChange:];
-[NFCCContentViewController nfcReaderDidDetectNonNDEFTag];

@end

@interface NFCCModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _context;
    @"NFCCContentViewController" _contentViewController;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[NFCCModule setContentModuleContext:];
-[NFCCModule contentViewControllerForContext:];

@end

@interface NFCCModuleAvailabilityMonitor : NSObject <NFCCCameraMonitorDelegate> {
    /* instance variables */
    @"<NFCCModuleAvailabilityMonitorDelegate>" _delegate;
    B _controlCenterVisible;
    @"BCSNFCReaderConnection" _readerConnection;
    @"NSTimer" _hardwareSupportRetryTimer;
    @"NFCCCameraMonitor" _cameraMonitor;
    B _hardwareSupported;
    B _cameraCapturing;
    B _available;
}

/* instance methods */
-[NFCCModuleAvailabilityMonitor initWithDelegate:readerConnection:];
-[NFCCModuleAvailabilityMonitor controlCenterWillAppear];
-[NFCCModuleAvailabilityMonitor controlCenterDidDisappear];
-[NFCCModuleAvailabilityMonitor _isModuleAvailable];
-[NFCCModuleAvailabilityMonitor _updateAvailable];
-[NFCCModuleAvailabilityMonitor _checkHardwareSupport];
-[NFCCModuleAvailabilityMonitor _stopCheckingHardwareSupport];
-[NFCCModuleAvailabilityMonitor _startMonitoringCamera];
-[NFCCModuleAvailabilityMonitor _stopMonitoringCamera];
-[NFCCModuleAvailabilityMonitor isCameraCapturingDidChange:];

@end

@interface NFCCPillButton : UIControl {
    /* instance variables */
    @"UIView" _backgroundView;
    @"MTVisualStylingProvider" _visualStylingProvider;
    q _interfaceOrientation;
    @"UILabel" _titleLabel;
}

@property (T@"UILabel",R,N,V_titleLabel) titleLabel;

/* instance methods */
-[NFCCPillButton initWithFrame:];
-[NFCCPillButton _setUp];
-[NFCCPillButton didMoveToWindow];
-[NFCCPillButton traitCollectionDidChange:];
-[NFCCPillButton updateOrientationIfNeeded];
-[NFCCPillButton _contentSizeCategoryDidChange];
-[NFCCPillButton layoutSubviews];
-[NFCCPillButton setHighlighted:];
-[NFCCPillButton titleLabel];

@end

@interface NFCCSettingsView : UIView {
    /* instance variables */
    @"UIView" _contentView;
    @"UILabel" _titleLabel;
    @"MTVisualStylingProvider" _visualStylingProvider;
    q _interfaceOrientation;
    @"NFCCPillButton" _turnOnNFCButton;
}

@property (T@"NFCCPillButton",R,N,V_turnOnNFCButton) turnOnNFCButton;

/* instance methods */
-[NFCCSettingsView initWithFrame:];
-[NFCCSettingsView _setUp];
-[NFCCSettingsView didMoveToWindow];
-[NFCCSettingsView traitCollectionDidChange:];
-[NFCCSettingsView updateOrientationIfNeeded];
-[NFCCSettingsView _contentSizeCategoryDidChange];
-[NFCCSettingsView turnOnNFCButton];

@end

@interface NFCCStatusView : UIView {
    /* instance variables */
    @"PKGlyphView" _glyphView;
    @"UIView" _promptLabelContainerView;
    @"NFCCWrappedLabel" _scanTagPromptLabelWrapper;
    @"NFCCWrappedLabel" _unavailablePromptLabelWrapper;
    @"NFCCWrappedLabel" _unsupportedTagPromptLabelWrapper;
    @"NSLayoutConstraint" _scanTagPromptLabelBottomConstraint;
    @"NSLayoutConstraint" _unavailablePromptLabelBottomConstraint;
    @"NSLayoutConstraint" _unsupportedTagPromptLabelBottomConstraint;
    @"NSLayoutConstraint" _glyphViewPromptLabelSpacingConstraint;
    @"MTVisualStylingProvider" _visualStylingProvider;
    q _interfaceOrientation;
    q _moduleState;
}

@property (Tq,R,N,V_moduleState) moduleState;

/* instance methods */
-[NFCCStatusView initWithFrame:];
-[NFCCStatusView _setUp];
-[NFCCStatusView _makePromptLabelWrapper];
-[NFCCStatusView didMoveToWindow];
-[NFCCStatusView traitCollectionDidChange:];
-[NFCCStatusView updateOrientationIfNeeded];
-[NFCCStatusView _contentSizeCategoryDidChange];
-[NFCCStatusView _updateUnsupportedTagPromptLabelWithFont:];
-[NFCCStatusView setModuleState:animated:];
-[NFCCStatusView _moduleStateDidChangeAnimated:];
-[NFCCStatusView moduleState];

@end

@interface NFCCWrappedLabel : UIView {
    /* instance variables */
    @"UILabel" _label;
}

@property (T@"UILabel",R,N,V_label) label;

/* instance methods */
-[NFCCWrappedLabel initWithFrame:];
-[NFCCWrappedLabel label];

@end

