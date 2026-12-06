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

@interface RPCCAudioSettingsModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"RPCCAudioSettingsModuleViewController" _currentContentViewController;
    @"RPCCAudioSettingsModuleBackgroundViewController" _backgroundViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[RPCCAudioSettingsModule init];
-[RPCCAudioSettingsModule dealloc];
-[RPCCAudioSettingsModule contentViewControllerForContext:];
-[RPCCAudioSettingsModule backgroundViewControllerForContext:];
-[RPCCAudioSettingsModule setContentModuleContext:];

@end

@interface RPCCAudioSettingsModuleBackgroundViewController : UIViewController <CCUIContentModuleBackgroundViewController> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"CCUILabeledRoundButtonViewController" _spatialAudioButton;
    @"CCUICAPackageDescription" _packageDescription;
    @"NSString" _applicationBundleID;
    @"NSString" _applicationDisplayName;
    @"NSBundle" _CCUIAudioModuleBundle;
    @"NSUserDefaults" _sharedDefaults;
    B _isSpatialAudioEnabled;
    @"UILabel" _supportedLabel;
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
-[RPCCAudioSettingsModuleBackgroundViewController viewDidLoad];
-[RPCCAudioSettingsModuleBackgroundViewController viewWillAppear:];
-[RPCCAudioSettingsModuleBackgroundViewController viewWillLayoutSubviews];
-[RPCCAudioSettingsModuleBackgroundViewController setupMicModeNotifications];
-[RPCCAudioSettingsModuleBackgroundViewController handleAVControlCenterNotification:];
-[RPCCAudioSettingsModuleBackgroundViewController setupSupportedLabel];
-[RPCCAudioSettingsModuleBackgroundViewController updateSupportedLabelFont];
-[RPCCAudioSettingsModuleBackgroundViewController updateSupportedLabelConstraints];
-[RPCCAudioSettingsModuleBackgroundViewController _canShowWhileLocked];
-[RPCCAudioSettingsModuleBackgroundViewController setupSpatialAudioButton];
-[RPCCAudioSettingsModuleBackgroundViewController updateSpatialAudioButtonConstraints];
-[RPCCAudioSettingsModuleBackgroundViewController spatialAudioButtonTapped:];
-[RPCCAudioSettingsModuleBackgroundViewController setSpatialAudioSubtitle:];
-[RPCCAudioSettingsModuleBackgroundViewController setSpatialAudioGlyphState:];
-[RPCCAudioSettingsModuleBackgroundViewController setContentModuleContext:];
-[RPCCAudioSettingsModuleBackgroundViewController CCUIMenuModuleViewHeight];
-[RPCCAudioSettingsModuleBackgroundViewController CCUIMenuModuleViewWidth];
-[RPCCAudioSettingsModuleBackgroundViewController contentViewController];
-[RPCCAudioSettingsModuleBackgroundViewController setContentViewController:];
-[RPCCAudioSettingsModuleBackgroundViewController shouldLoadFromSensor];
-[RPCCAudioSettingsModuleBackgroundViewController setShouldLoadFromSensor:];

@end

@interface RPCCAudioSettingsModuleViewController : CCUIMenuModuleViewController <CCUIContentModuleContentViewController> {
    /* instance variables */
    @"UILabel" _unexpandedTitleLabel;
    @"UILabel" _unexpandedSubtitleLabel;
    @"UIVisualEffectView" _subtitleEffectView;
    @"UIImageView" _audioImageView;
    @"UIImageView" _audioOffImageView;
    @"UIImage" _audioImage;
    @"UIImage" _audioOffImage;
    @"NSArray" _audioFunctionsArray;
    @"UIImage" _expandedGlyphImage;
    @"UIImage" _expandedGlyphOffImage;
    @"UIImage" _standardImage;
    @"UIImage" _voiceIsoImage;
    @"UIImage" _wideSpectrumImage;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"NSString" _applicationBundleID;
    @"NSString" _applicationDisplayName;
    @"NSString" _applicationKeyString;
    @"NSString" _defaultBypassKey;
    @"NSString" _defaultChatFlavorKey;
    @"NSArray" _supportedMicModes;
    q _currentMicMode;
    B _currentBypassMode;
    B _shouldLoadFromSensor;
}

@property (TB,N,V_shouldLoadFromSensor) shouldLoadFromSensor;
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
-[RPCCAudioSettingsModuleViewController viewDidLoad];
-[RPCCAudioSettingsModuleViewController setupModuleImageView];
-[RPCCAudioSettingsModuleViewController viewWillDisappear:];
-[RPCCAudioSettingsModuleViewController viewWillAppear:];
-[RPCCAudioSettingsModuleViewController setupInitialStateAndNotifications];
-[RPCCAudioSettingsModuleViewController setupInitialSelectedMicMode];
-[RPCCAudioSettingsModuleViewController setupMicModeColorTint];
-[RPCCAudioSettingsModuleViewController setupMicModeNotifications];
-[RPCCAudioSettingsModuleViewController setupMicModeInitialState];
-[RPCCAudioSettingsModuleViewController updateAudioImageViewWithMicOn:];
-[RPCCAudioSettingsModuleViewController updateModuleImageView];
-[RPCCAudioSettingsModuleViewController handleAVControlCenterNotification:];
-[RPCCAudioSettingsModuleViewController _canShowWhileLocked];
-[RPCCAudioSettingsModuleViewController setModeForBypass];
-[RPCCAudioSettingsModuleViewController setCurrentSelectedMode:];
-[RPCCAudioSettingsModuleViewController isSupportedMicMode:];
-[RPCCAudioSettingsModuleViewController setupAudioFunctionItems];
-[RPCCAudioSettingsModuleViewController loadMenuImages];
-[RPCCAudioSettingsModuleViewController menuImageWithImage:size:];
-[RPCCAudioSettingsModuleViewController leadingImageForMenuItem:];
-[RPCCAudioSettingsModuleViewController setupTitleLabelViews];
-[RPCCAudioSettingsModuleViewController viewWillLayoutSubviews];
-[RPCCAudioSettingsModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[RPCCAudioSettingsModuleViewController layoutVideoConferenceSubviews];
-[RPCCAudioSettingsModuleViewController _unexpandedTitleFont];
-[RPCCAudioSettingsModuleViewController _unexpandedSubtitleFont];
-[RPCCAudioSettingsModuleViewController _fontForTitleLabel];
-[RPCCAudioSettingsModuleViewController _imageSymbolConfiguration];
-[RPCCAudioSettingsModuleViewController _audioIndicatorImage];
-[RPCCAudioSettingsModuleViewController _audioOffIndicatorImage];
-[RPCCAudioSettingsModuleViewController setContentModuleContext:];
-[RPCCAudioSettingsModuleViewController shouldBeginTransitionToExpandedContentModule];
-[RPCCAudioSettingsModuleViewController buttonTapped:forEvent:];
-[RPCCAudioSettingsModuleViewController shouldLoadFromSensor];
-[RPCCAudioSettingsModuleViewController setShouldLoadFromSensor:];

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

