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

@protocol RPAngelClientProtocol <NSObject>

@required

@optional

/* optional instance methods */
-[RPAngelClientProtocol stopCurrentSession];
-[RPAngelClientProtocol countdownInterruptWithStatus:];
-[RPAngelClientProtocol pauseCurrentSystemSession];
-[RPAngelClientProtocol resumeCurrentSystemSession];

@end

@protocol RPAngelServerProtocol <NSObject>

@required

@optional

/* optional instance methods */
-[RPAngelServerProtocol showRecordingBanner];
-[RPAngelServerProtocol stopRecordingCalled];
-[RPAngelServerProtocol startRecordingCountdown];
-[RPAngelServerProtocol cancelRecordingCountdown];
-[RPAngelServerProtocol setCountdownState:];
-[RPAngelServerProtocol showSavedToPhotosBannerWithPhotosURL:identifier:sessionID:completionHandler:];
-[RPAngelServerProtocol updateTimer:];
-[RPAngelServerProtocol connectToAngelWithCompletionHandler:];
-[RPAngelServerProtocol hideAndStopRecordingBanner];
-[RPAngelServerProtocol showReactionsTipForApplication:bundleID:];
-[RPAngelServerProtocol dismissReactionsTipForApplication:bundleID:];

@end

@protocol RPBroadcastControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[RPBroadcastControllerDelegate broadcastController:didFinishWithError:];
-[RPBroadcastControllerDelegate broadcastController:didUpdateServiceInfo:];
-[RPBroadcastControllerDelegate broadcastController:didUpdateBroadcastURL:];

@end

@protocol RPControlCenterAngelProxyDelegate

@required

/* required instance methods */
-[RPControlCenterAngelProxyDelegate stopCurrentSession];
-[RPControlCenterAngelProxyDelegate replayKitAngelDisconnected];
-[RPControlCenterAngelProxyDelegate countdownInterruptWithStatus:];

@optional

@end

@protocol RPControlCenterClientDelegate <NSObject>

@required

/* required instance methods */
-[RPControlCenterClientDelegate didStopRecordingOrBroadcast];
-[RPControlCenterClientDelegate didStartRecordingOrBroadcast];
-[RPControlCenterClientDelegate sessionIsStarting];
-[RPControlCenterClientDelegate sessionDidFailToStart];
-[RPControlCenterClientDelegate recordingTimerDidUpdate];
-[RPControlCenterClientDelegate didChangeAvailability:];
-[RPControlCenterClientDelegate didUpdateClientStateWithAvailableExtensions:completionHandler:];
-[RPControlCenterClientDelegate startSystemSession];

@optional

@end

@protocol RPScreenRecorderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[RPScreenRecorderDelegate screenRecorder:didStopRecordingWithError:previewViewController:];
-[RPScreenRecorderDelegate screenRecorder:didStopRecordingWithPreviewViewController:error:];
-[RPScreenRecorderDelegate screenRecorderDidChangeAvailability:];

@end

@protocol RPScreenRecorderPrivateDelegate

@required

/* required instance methods */
-[RPScreenRecorderPrivateDelegate recordingTimerDidUpdate:];
-[RPScreenRecorderPrivateDelegate screenRecorderDidUpdateState:];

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

@interface RPControlCenterAngelProxy : NSObject <RPAngelServerProtocol, RPAngelClientProtocol> {
    /* instance variables */
    @"BSServiceConnection<BSServiceConnectionClient>" _connection;
    @"<RPControlCenterAngelProxyDelegate>" _delegate;
}

@property (T@"<RPControlCenterAngelProxyDelegate>",&,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[RPControlCenterAngelProxy sharedInstance];

/* instance methods */
-[RPControlCenterAngelProxy connectionManagerQueue];
-[RPControlCenterAngelProxy getBSServiceInterface];
-[RPControlCenterAngelProxy init];
-[RPControlCenterAngelProxy setupConnection];
-[RPControlCenterAngelProxy startRecordingCountdown];
-[RPControlCenterAngelProxy setCountdownState:];
-[RPControlCenterAngelProxy cancelRecordingCountdown];
-[RPControlCenterAngelProxy showRecordingBanner];
-[RPControlCenterAngelProxy stopRecordingCalled];
-[RPControlCenterAngelProxy hideAndStopRecordingBanner];
-[RPControlCenterAngelProxy showReactionsTipForApplication:bundleID:];
-[RPControlCenterAngelProxy stopCurrentSession];
-[RPControlCenterAngelProxy countdownInterruptWithStatus:];
-[RPControlCenterAngelProxy delegate];
-[RPControlCenterAngelProxy setDelegate:];

@end

@interface RPControlCenterClient : NSObject <RPBroadcastControllerDelegate, RPScreenRecorderDelegate, RPScreenRecorderPrivateDelegate, RPControlCenterAngelProxyDelegate> {
    /* instance variables */
    @"NSMutableArray" _delegateArray;
    @"RPBroadcastController" _broadcastController;
    @"RPScreenRecorder" _screenRecorder;
    B _countdownPaused;
    @"NSString" _countdownState;
    @"FBSDisplayLayoutMonitor" _layoutMonitor;
    B _broadcastMode;
    B _microphoneOn;
    B _cameraOn;
    B _isInitialized;
    B _shouldShowMicButton;
    B _lockUIControls;
    B _isCountingDown;
    B _recordingOn;
    @"NSString" _extensionBundleID;
    @"NSString" _preferredExtension;
    @"NSString" _currentTimerString;
}

@property (TB,N,V_broadcastMode) broadcastMode;
@property (TB,N,V_microphoneOn) microphoneOn;
@property (TB,N,V_cameraOn) cameraOn;
@property (TB,R,N,V_isInitialized) isInitialized;
@property (TB,R,N,V_shouldShowMicButton) shouldShowMicButton;
@property (TB,R,N,V_lockUIControls) lockUIControls;
@property (TB,R,N,V_isCountingDown) isCountingDown;
@property (TB,R,N,V_recordingOn) recordingOn;
@property (T@"NSString",&,N,V_extensionBundleID) extensionBundleID;
@property (T@"NSString",&,N,V_preferredExtension) preferredExtension;
@property (T@"NSString",&,N,V_currentTimerString) currentTimerString;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[RPControlCenterClient loadAvailableExtensionsWithHandler:];
+[RPControlCenterClient getSystemBroadcastExtensionInfo:];

/* instance methods */
-[RPControlCenterClient init];
-[RPControlCenterClient invalidate];
-[RPControlCenterClient dealloc];
-[RPControlCenterClient addDegate:];
-[RPControlCenterClient removeDelegate:];
-[RPControlCenterClient callDelegate:];
-[RPControlCenterClient setUpFrontBoardServices];
-[RPControlCenterClient getSystemBroadccastPickerInfo];
-[RPControlCenterClient startBroadcastWithBroadcastController:handler:];
-[RPControlCenterClient startBroadcastWithExtensionBundleID:handler:];
-[RPControlCenterClient extensionWithBundleIDExists:handler:];
-[RPControlCenterClient updateStatusIsCountingDown:IsRecording:];
-[RPControlCenterClient notifyClientDelegatesStart:];
-[RPControlCenterClient startRecordingWithHandler:];
-[RPControlCenterClient startBroadcastWithHandler:];
-[RPControlCenterClient stopCurrentSession:];
-[RPControlCenterClient stopSystemRecordingWithHandler:];
-[RPControlCenterClient setMicrophoneOn:];
-[RPControlCenterClient setCameraOn:];
-[RPControlCenterClient screenRecordingSupportedOnDevice];
-[RPControlCenterClient updateClientState];
-[RPControlCenterClient isAvailableAndInitialized];
-[RPControlCenterClient setCountdown:];
-[RPControlCenterClient startRecordingCountdown];
-[RPControlCenterClient cancelRecordingCountdown];
-[RPControlCenterClient showRecordingBanner];
-[RPControlCenterClient stopRecordingCalled];
-[RPControlCenterClient terminateAngelRecordingSession];
-[RPControlCenterClient screenRecorder:didStopRecordingWithPreviewViewController:error:];
-[RPControlCenterClient screenRecorderDidChangeAvailability:];
-[RPControlCenterClient screenRecorderDidUpdateState:];
-[RPControlCenterClient broadcastController:didFinishWithError:];
-[RPControlCenterClient broadcastController:didUpdateServiceInfo:];
-[RPControlCenterClient broadcastController:didUpdateBroadcastURL:];
-[RPControlCenterClient recordingTimerDidUpdate:];
-[RPControlCenterClient stopCurrentSession];
-[RPControlCenterClient replayKitAngelDisconnected];
-[RPControlCenterClient countdownInterruptWithStatus:];
-[RPControlCenterClient broadcastMode];
-[RPControlCenterClient setBroadcastMode:];
-[RPControlCenterClient microphoneOn];
-[RPControlCenterClient cameraOn];
-[RPControlCenterClient isInitialized];
-[RPControlCenterClient shouldShowMicButton];
-[RPControlCenterClient lockUIControls];
-[RPControlCenterClient isCountingDown];
-[RPControlCenterClient recordingOn];
-[RPControlCenterClient extensionBundleID];
-[RPControlCenterClient setExtensionBundleID:];
-[RPControlCenterClient preferredExtension];
-[RPControlCenterClient setPreferredExtension:];
-[RPControlCenterClient currentTimerString];
-[RPControlCenterClient setCurrentTimerString:];

@end

@interface RPControlCenterMenuModuleViewController : CCUIMenuModuleViewController <UIGestureRecognizerDelegate, CCUIContentModuleContentViewController, RPControlCenterClientDelegate> {
    /* instance variables */
    @"NSBundle" _RPCCModuleBundle;
    @"NSMutableArray" _availableExtensions;
    @"NSString" _currentSelectedExtension;
    B _bpStartedFromAnotherView;
    @"CCUICAPackageDescription" _packageDescription;
    @"BKSProcessAssertion" _backgroundProcessAssertion;
    @"RPControlCenterClient" _client;
    i _lockToResetToken;
    @"CCUIContentModuleContext" _contentModuleContext;
    B _didStartFromLongPress;
    @"NSObject<OS_dispatch_queue>" _lockStateQueue;
    B _isBroadcastPicker;
    B _isDeviceLocked;
}

@property (TB,V_isDeviceLocked) isDeviceLocked;
@property (TB,R,N,V_isBroadcastPicker) isBroadcastPicker;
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
-[RPControlCenterMenuModuleViewController initWithClient:forBroadcastPicker:];
-[RPControlCenterMenuModuleViewController dealloc];
-[RPControlCenterMenuModuleViewController updateGlyphState];
-[RPControlCenterMenuModuleViewController setAvailableExtensions:];
-[RPControlCenterMenuModuleViewController updateStateAndUI];
-[RPControlCenterMenuModuleViewController presentAlertWithTitle:message:completion:];
-[RPControlCenterMenuModuleViewController _canShowWhileLocked];
-[RPControlCenterMenuModuleViewController viewDidLoad];
-[RPControlCenterMenuModuleViewController setupLockScreenNotifications];
-[RPControlCenterMenuModuleViewController stopLockScreenNotifications];
-[RPControlCenterMenuModuleViewController viewWillAppear:];
-[RPControlCenterMenuModuleViewController viewDidAppear:];
-[RPControlCenterMenuModuleViewController viewWillDisappear:];
-[RPControlCenterMenuModuleViewController acquireProcessAssertionWithHandler:];
-[RPControlCenterMenuModuleViewController invalidateProcessAssertion];
-[RPControlCenterMenuModuleViewController authenticateWithCompletionHandler:];
-[RPControlCenterMenuModuleViewController transitionToCountdownState];
-[RPControlCenterMenuModuleViewController currentSelectedExtensionIsSystemRecording];
-[RPControlCenterMenuModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[RPControlCenterMenuModuleViewController startRecord];
-[RPControlCenterMenuModuleViewController startBroadcast];
-[RPControlCenterMenuModuleViewController startRecordingCountdown];
-[RPControlCenterMenuModuleViewController cancelRecordingCountdown];
-[RPControlCenterMenuModuleViewController leadingImageForMenuItem:];
-[RPControlCenterMenuModuleViewController updateRecordButtonLabel];
-[RPControlCenterMenuModuleViewController updateRPCCModuleMenuItems];
-[RPControlCenterMenuModuleViewController cancelPreviousCountdownRequest];
-[RPControlCenterMenuModuleViewController recordButtonTapped];
-[RPControlCenterMenuModuleViewController shouldBeginTransitionToExpandedContentModule];
-[RPControlCenterMenuModuleViewController preferredExpandedContentHeight];
-[RPControlCenterMenuModuleViewController buttonTapped:forEvent:];
-[RPControlCenterMenuModuleViewController didChangeAvailability:];
-[RPControlCenterMenuModuleViewController sessionIsStarting];
-[RPControlCenterMenuModuleViewController sessionDidFailToStart];
-[RPControlCenterMenuModuleViewController didStopRecordingOrBroadcast];
-[RPControlCenterMenuModuleViewController recordingTimerDidUpdate];
-[RPControlCenterMenuModuleViewController didStartRecordingOrBroadcast];
-[RPControlCenterMenuModuleViewController didUpdateClientStateWithAvailableExtensions:completionHandler:];
-[RPControlCenterMenuModuleViewController startSystemSession];
-[RPControlCenterMenuModuleViewController setContentModuleContext:];
-[RPControlCenterMenuModuleViewController isBroadcastPicker];
-[RPControlCenterMenuModuleViewController isDeviceLocked];
-[RPControlCenterMenuModuleViewController setIsDeviceLocked:];

@end

@interface RPControlCenterModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"RPControlCenterClient" _client;
    @"RPControlCenterMenuModuleViewController" _currentContentViewController;
    @"RPControlCenterModuleBackgroundViewController" _currentBackgroundViewController;
}

@property (T@"RPControlCenterClient",&,N,V_client) client;
@property (T@"RPControlCenterMenuModuleViewController",&,N,V_currentContentViewController) currentContentViewController;
@property (T@"RPControlCenterModuleBackgroundViewController",&,N,V_currentBackgroundViewController) currentBackgroundViewController;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPControlCenterModule init];
-[RPControlCenterModule contentViewControllerForContext:];
-[RPControlCenterModule backgroundViewControllerForContext:];
-[RPControlCenterModule setContentModuleContext:];
-[RPControlCenterModule dealloc];
-[RPControlCenterModule client];
-[RPControlCenterModule setClient:];
-[RPControlCenterModule currentContentViewController];
-[RPControlCenterModule setCurrentContentViewController:];
-[RPControlCenterModule currentBackgroundViewController];
-[RPControlCenterModule setCurrentBackgroundViewController:];

@end

@interface RPControlCenterModuleBackgroundViewController : UIViewController <RPControlCenterClientDelegate, CCUIContentModuleBackgroundViewController> {
    /* instance variables */
    @"RPControlCenterClient" _client;
    @"CCUILabeledRoundButtonViewController" _micButton;
    @"NSBundle" _RPCCModuleBundle;
    @"UILabel" _disclaimerLabel;
    i _currentMode;
    @"CCUILabeledRoundButtonViewController" _camButton;
    B _showsMicrophoneButton;
    @"UIViewController<CCUIContentModuleContentViewController>" _contentViewController;
}

@property (TB,N,V_showsMicrophoneButton) showsMicrophoneButton;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",W,N,V_contentViewController) contentViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPControlCenterModuleBackgroundViewController initWithClient:];
-[RPControlCenterModuleBackgroundViewController viewDidLoad];
-[RPControlCenterModuleBackgroundViewController dealloc];
-[RPControlCenterModuleBackgroundViewController _canShowWhileLocked];
-[RPControlCenterModuleBackgroundViewController CCUIMenuModuleViewHeight];
-[RPControlCenterModuleBackgroundViewController CCUIMenuModuleViewWidth];
-[RPControlCenterModuleBackgroundViewController traitCollectionDidChange:];
-[RPControlCenterModuleBackgroundViewController updateMicrophoneState];
-[RPControlCenterModuleBackgroundViewController updateCameraState];
-[RPControlCenterModuleBackgroundViewController setAvailableExtensions:];
-[RPControlCenterModuleBackgroundViewController viewWillLayoutSubviews];
-[RPControlCenterModuleBackgroundViewController didReceiveMemoryWarning];
-[RPControlCenterModuleBackgroundViewController contentSizeCategoryDidChange:];
-[RPControlCenterModuleBackgroundViewController setupDisclaimerLabel];
-[RPControlCenterModuleBackgroundViewController updateDisclaimerLabelConstraints];
-[RPControlCenterModuleBackgroundViewController updateDisclaimerLabelFont];
-[RPControlCenterModuleBackgroundViewController micButtonPressed:];
-[RPControlCenterModuleBackgroundViewController setMicButtonSubtitle:];
-[RPControlCenterModuleBackgroundViewController updateMicrophoneButtonConstraints];
-[RPControlCenterModuleBackgroundViewController setupMicrophoneButton];
-[RPControlCenterModuleBackgroundViewController camButtonPressed:];
-[RPControlCenterModuleBackgroundViewController setCamButtonSubtitle:];
-[RPControlCenterModuleBackgroundViewController updateCameraButtonConstraints];
-[RPControlCenterModuleBackgroundViewController setupCameraButton];
-[RPControlCenterModuleBackgroundViewController sessionIsStarting];
-[RPControlCenterModuleBackgroundViewController sessionDidFailToStart];
-[RPControlCenterModuleBackgroundViewController didStartRecordingOrBroadcast];
-[RPControlCenterModuleBackgroundViewController didChangeAvailability:];
-[RPControlCenterModuleBackgroundViewController didStopRecordingOrBroadcast];
-[RPControlCenterModuleBackgroundViewController didUpdateClientStateWithAvailableExtensions:completionHandler:];
-[RPControlCenterModuleBackgroundViewController recordingTimerDidUpdate];
-[RPControlCenterModuleBackgroundViewController startSystemSession];
-[RPControlCenterModuleBackgroundViewController effectiveContentFrameForContainerFrame:];
-[RPControlCenterModuleBackgroundViewController showsMicrophoneButton];
-[RPControlCenterModuleBackgroundViewController setShowsMicrophoneButton:];
-[RPControlCenterModuleBackgroundViewController contentViewController];
-[RPControlCenterModuleBackgroundViewController setContentViewController:];

@end

@interface RPFeatureFlagUtility : NSObject {
    /* instance variables */
    B _stereoAudioControlCenter;
    B _systemBannerEnabled;
    B _alwaysOnDisplayEnabled;
    B _screenRecordingCameraPip;
    B _screenCaptureAlertEnabled;
    B _independentWindowAlwaysHDEnabled;
    B _coreGraphicsCaptureAPINotificiationEnabled;
    B _coreGraphicsProxyingEnabled;
}

@property (TB,R,N) stereoAudioControlCenter;
@property (TB,R,N) screenRecordingCameraPip;
@property (TB,R,N) systemBannerEnabled;
@property (TB,R,N,V_alwaysOnDisplayEnabled) alwaysOnDisplayEnabled;
@property (TB,R,N) screenCaptureAlertEnabled;
@property (TB,R,N,V_independentWindowAlwaysHDEnabled) independentWindowAlwaysHDEnabled;
@property (TB,R,N) coreGraphicsCaptureAPINotificiationEnabled;
@property (TB,R,N,V_coreGraphicsProxyingEnabled) coreGraphicsProxyingEnabled;

/* class methods */
+[RPFeatureFlagUtility sharedInstance];

/* instance methods */
-[RPFeatureFlagUtility init];
-[RPFeatureFlagUtility screenRecordingCameraPip];
-[RPFeatureFlagUtility stereoAudioControlCenter];
-[RPFeatureFlagUtility systemBannerEnabled];
-[RPFeatureFlagUtility screenCaptureAlertEnabled];
-[RPFeatureFlagUtility coreGraphicsCaptureAPINotificiationEnabled];
-[RPFeatureFlagUtility alwaysOnDisplayEnabled];
-[RPFeatureFlagUtility independentWindowAlwaysHDEnabled];
-[RPFeatureFlagUtility coreGraphicsProxyingEnabled];

@end

