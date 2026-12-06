@protocol BSDescriptionProviding <NSObject>

@required

/* required instance methods */
-[BSDescriptionProviding descriptionWithMultilinePrefix:];
-[BSDescriptionProviding succinctDescription];
-[BSDescriptionProviding succinctDescriptionBuilder];
-[BSDescriptionProviding descriptionBuilderWithMultilinePrefix:];

@optional

@end

@protocol BiometricKitDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[BiometricKitDelegate enrollResult:];
-[BiometricKitDelegate matchResult:];
-[BiometricKitDelegate matchResult:withDetails:];
-[BiometricKitDelegate statusMessage:];
-[BiometricKitDelegate enrollProgress:];
-[BiometricKitDelegate homeButtonPressed];
-[BiometricKitDelegate touchIDButtonPressed:];
-[BiometricKitDelegate templateUpdate:withDetails:];
-[BiometricKitDelegate taskResumeStatus:];

@end

@protocol CAAnimationDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CAAnimationDelegate animationDidStop:finished:];
-[CAAnimationDelegate animationDidStart:];

@end

@protocol NSCoding

@required

/* required instance methods */
-[NSCoding initWithCoder:];
-[NSCoding encodeWithCoder:];

@optional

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

@protocol NSSecureCoding <NSCoding>

@required

@property (class, TB,R) supportsSecureCoding;

/* class methods */
+[NSSecureCoding supportsSecureCoding];

@optional

@end

@protocol SBFIrisWallpaperView <NSObject>

@required

@property (T@"<SBFIrisWallpaperViewDelegate>",W,N) irisDelegate;
@property (Tq,R,N) irisPlaybackState;
@property (TB,R,N) isIrisInteracting;

/* required instance methods */
-[SBFIrisWallpaperView irisDelegate];
-[SBFIrisWallpaperView irisGestureRecognizer];
-[SBFIrisWallpaperView setIrisDelegate:];
-[SBFIrisWallpaperView irisPlaybackState];
-[SBFIrisWallpaperView isIrisInteracting];

@optional

@end

@protocol SBFIrisWallpaperViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBFIrisWallpaperViewDelegate irisWallpaperView:didReplaceGestureRecognizer:withGestureRecognizer:];
-[SBFIrisWallpaperViewDelegate irisWallpaperViewPlaybackStateDidChange:];
-[SBFIrisWallpaperViewDelegate irisWallpaperViewIsInteractingDidChange:];

@end

@protocol SBFLegibilitySettingsProvider <NSObject>

@required

@property (T@"_UILegibilitySettings",R,N) legibilitySettings;
@property (T@"<SBFLegibilitySettingsProviderDelegate>",W,N) delegate;

/* required instance methods */
-[SBFLegibilitySettingsProvider setDelegate:];
-[SBFLegibilitySettingsProvider delegate];
-[SBFLegibilitySettingsProvider legibilitySettings];

@optional

@end

@protocol SBFLegibilitySettingsProviderDelegate <NSObject>

@required

/* required instance methods */
-[SBFLegibilitySettingsProviderDelegate providerLegibilitySettingsChanged:];

@optional

@end

@protocol SBFMobileKeyBagObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SBFMobileKeyBagObserver keybagDidUnlockForTheFirstTime:];
-[SBFMobileKeyBagObserver keybagWillBeginProcessingStateChange:];
-[SBFMobileKeyBagObserver keybag:extendedStateDidChange:];
-[SBFMobileKeyBagObserver keybagDidFinishProcessingStateChange:];

@end

@protocol SBNumberPadDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBNumberPadDelegate buttonDown:];
-[SBNumberPadDelegate buttonUp:];
-[SBNumberPadDelegate buttonCancelled:];

@end

@protocol SBSUICarDisplayNowPlayingHostInterface

@required

@optional

@end

@protocol SBSUICarDisplayNowPlayingInterface

@required

/* required instance methods */
-[SBSUICarDisplayNowPlayingInterface switchToState:];

@optional

@end

@protocol SBSUILoginUISceneClientSettings <NSObject>

@required

@property (Tq,R,N) idleTimerMode;
@property (T@"NSString",R,C,N) statusBarUserNameOverride;
@property (Tq,R,N) rotationMode;

/* required instance methods */
-[SBSUILoginUISceneClientSettings idleTimerMode];
-[SBSUILoginUISceneClientSettings statusBarUserNameOverride];
-[SBSUILoginUISceneClientSettings rotationMode];

@optional

@end

@protocol SBSUIRemoteAlertItemContentHostInterface

@required

/* required instance methods */
-[SBSUIRemoteAlertItemContentHostInterface setPreferredContentSize:];

@optional

@end

@protocol SBSUIRemoteAlertItemContentServiceInterface

@required

/* required instance methods */
-[SBSUIRemoteAlertItemContentServiceInterface getPreferredContentSizeWithReplyBlock:];

@optional

@end

@protocol SBUIBiometricResource <NSObject>

@required

@property (TB,R,N) hasEnrolledFingers;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;
@property (TB,R,N,GisFingerOn) fingerOn;
@property (TB,R,N,GisFingerDetectEnabled) fingerDetectEnabled;
@property (TB,R,N,GisMatchingEnabled) matchingEnabled;
@property (TB,R,N,GisMatchingAllowed) matchingAllowed;
@property (TQ,R,N) matchMode;
@property (TQ,R,N) biometricLockoutState;

/* required instance methods */
-[SBUIBiometricResource addObserver:];
-[SBUIBiometricResource removeObserver:];
-[SBUIBiometricResource isFingerOn];
-[SBUIBiometricResource acquireMatchingAssertionWithMode:reason:];
-[SBUIBiometricResource biometricLockoutState];
-[SBUIBiometricResource hasBiometricAuthenticationCapabilityEnabled];
-[SBUIBiometricResource isMatchingEnabled];
-[SBUIBiometricResource hasEnrolledFingers];
-[SBUIBiometricResource isFingerDetectEnabled];
-[SBUIBiometricResource isMatchingAllowed];
-[SBUIBiometricResource matchMode];
-[SBUIBiometricResource acquireFingerDetectionWantedAssertionForReason:];
-[SBUIBiometricResource refreshMatchMode];

@optional

@end

@protocol SBUIBiometricResourceObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIBiometricResourceObserver biometricResource:observeEvent:];
-[SBUIBiometricResourceObserver biometricResource:matchingAllowedDidChange:];
-[SBUIBiometricResourceObserver biometricResource:matchingEnabledDidChange:];

@end

@protocol SBUIEmergencyCallHostInterface

@required

/* required instance methods */
-[SBUIEmergencyCallHostInterface dismiss];

@optional

@end

@protocol SBUIEmergencyCallServiceInterface

@required

/* required instance methods */
-[SBUIEmergencyCallServiceInterface backgroundStyle:];
-[SBUIEmergencyCallServiceInterface noteTintColorForBackgroundStyleChanged:];
-[SBUIEmergencyCallServiceInterface noteViewMovedOffscreenTemporarily];

@optional

@end

@protocol SBUILegibility <SBUIOptionalLegibility>

@required

@property (Td,N) strength;
@property (T@"_UILegibilitySettings",&,N) legibilitySettings;

/* required instance methods */
-[SBUILegibility setLegibilitySettings:];
-[SBUILegibility legibilitySettings];
-[SBUILegibility strength];
-[SBUILegibility setStrength:];

@optional

@end

@protocol SBUIOptionalLegibility <NSObject>

@required

@property (T@"_UILegibilitySettings",&,N) legibilitySettings;

@optional

/* optional instance methods */
-[SBUIOptionalLegibility setLegibilitySettings:];
-[SBUIOptionalLegibility legibilitySettings];

@end

@protocol SBUIPasscodeEntryFieldDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldDidAcceptEntry:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldDidCancelEntry:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryField:shouldInsertText:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldTextDidChange:];

@end

@protocol SBUIPasscodeLockNumberPadDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPad:keyDown:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPad:keyUp:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPad:keyCancelled:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPadCancelButtonHit:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPadBackspaceButtonHit:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPadEmergencyCallButtonHit:];

@end

@protocol SBUIPasscodeLockView <NSObject>

@required

@property (T@"<SBUIPasscodeLockViewDelegate>",W,N) delegate;
@property (Ti,R,N) style;
@property (T@"NSString",R,N) passcode;
@property (TB,N,GisBiometricAuthenticationAllowed) biometricAuthenticationAllowed;
@property (TB,N) playsKeypadSounds;
@property (TB,N) showsStatusField;
@property (TB,N) showsEmergencyCallButton;
@property (TB,N) showsCancelButton;
@property (Td,N) backgroundAlpha;
@property (T@"UIColor",&,N) customBackgroundColor;
@property (T@"<SBFLegibilitySettingsProvider>",&,N) backgroundLegibilitySettingsProvider;
@property (TB,N,GisScreenOn) screenOn;
@property (TQ,N) biometricMatchMode;

/* required instance methods */
-[SBUIPasscodeLockView setDelegate:];
-[SBUIPasscodeLockView delegate];
-[SBUIPasscodeLockView reset];
-[SBUIPasscodeLockView style];
-[SBUIPasscodeLockView setShowsCancelButton:];
-[SBUIPasscodeLockView showsCancelButton];
-[SBUIPasscodeLockView setBackgroundAlpha:];
-[SBUIPasscodeLockView passcode];
-[SBUIPasscodeLockView setPlaysKeypadSounds:];
-[SBUIPasscodeLockView resetForScreenOff];
-[SBUIPasscodeLockView setBiometricAuthenticationAllowed:];
-[SBUIPasscodeLockView resetForFailedMesaAttemptWithStatusText:andSubtitle:];
-[SBUIPasscodeLockView autofillForSuccessfulMesaAttemptWithCompletion:];
-[SBUIPasscodeLockView setAllowsStatusTextUpdatingOnResignFirstResponder:];
-[SBUIPasscodeLockView isBiometricAuthenticationAllowed];
-[SBUIPasscodeLockView playsKeypadSounds];
-[SBUIPasscodeLockView showsStatusField];
-[SBUIPasscodeLockView showsEmergencyCallButton];
-[SBUIPasscodeLockView backgroundAlpha];
-[SBUIPasscodeLockView backgroundLegibilitySettingsProvider];
-[SBUIPasscodeLockView isScreenOn];
-[SBUIPasscodeLockView setScreenOn:];
-[SBUIPasscodeLockView biometricMatchMode];
-[SBUIPasscodeLockView setBiometricMatchMode:];
-[SBUIPasscodeLockView customBackgroundColor];
-[SBUIPasscodeLockView setCustomBackgroundColor:];
-[SBUIPasscodeLockView setShowsEmergencyCallButton:];
-[SBUIPasscodeLockView setShowsStatusField:];
-[SBUIPasscodeLockView setBackgroundLegibilitySettingsProvider:];
-[SBUIPasscodeLockView updateStatusText:subtitle:animated:];
-[SBUIPasscodeLockView resetForFailedPasscode];

@optional

@end

@protocol SBUIPasscodeLockView_Internal <SBUIPasscodeLockView>

@required

/* required instance methods */
-[SBUIPasscodeLockView_Internal _overrideBiometricMatchingEnabled:forReason:];

@optional

/* optional instance methods */
-[SBUIPasscodeLockView_Internal _noteDeviceHasBeenUnlockedOnceSinceBoot:];
-[SBUIPasscodeLockView_Internal _noteAppearingForSmartCoverUnlock:];

@end

@protocol SBUIPasscodeNumberPadButton <NSObject>

@required

/* required instance methods */
-[SBUIPasscodeNumberPadButton stringCharacter];
-[SBUIPasscodeNumberPadButton characterType];

@optional

@end

@protocol SBUIPowerDownViewControllerInterface <NSObject>

@required

@property (T@"<SBUIPowerDownViewControllerDelegate>",W,N) powerDownDelegate;

/* required instance methods */
-[SBUIPowerDownViewControllerInterface powerDownDelegate];
-[SBUIPowerDownViewControllerInterface setPowerDownDelegate:];

@optional

@end

@protocol SBUIPowerDownViewDelegate <NSObject>

@required

/* required instance methods */
-[SBUIPowerDownViewDelegate powerDownViewAnimateOutCompleted:];
-[SBUIPowerDownViewDelegate powerDownViewRequestPowerDown:];
-[SBUIPowerDownViewDelegate powerDownViewRequestCancel:];

@optional

@end

@protocol SBUIPowerDownViewInterface <NSObject>

@required

@property (T@"<SBUIPowerDownViewDelegate>",W,N) delegate;

/* required instance methods */
-[SBUIPowerDownViewInterface setDelegate:];
-[SBUIPowerDownViewInterface delegate];
-[SBUIPowerDownViewInterface hideAnimated:];
-[SBUIPowerDownViewInterface showAnimated:];

@optional

@end

@protocol SBUIRemoteAlertHostInterface

@required

/* required instance methods */
-[SBUIRemoteAlertHostInterface setWhitePointAdaptivityStyle:];
-[SBUIRemoteAlertHostInterface dismiss];
-[SBUIRemoteAlertHostInterface setAllowsMenuButtonDismissal:];
-[SBUIRemoteAlertHostInterface setWallpaperTunnelActive:];
-[SBUIRemoteAlertHostInterface setBackgroundStyle:withDuration:];
-[SBUIRemoteAlertHostInterface setAllowsAlertStacking:];
-[SBUIRemoteAlertHostInterface setDesiredStatusBarStyleOverrides:];
-[SBUIRemoteAlertHostInterface setShouldDisableFadeInAnimation:];
-[SBUIRemoteAlertHostInterface setIdleTimerDisabled:forReason:];
-[SBUIRemoteAlertHostInterface setShouldDismissOnUILock:];
-[SBUIRemoteAlertHostInterface setDesiredHardwareButtonEvents:];
-[SBUIRemoteAlertHostInterface setDismissalAnimationStyle:];
-[SBUIRemoteAlertHostInterface setSupportedInterfaceOrientationOverride:];
-[SBUIRemoteAlertHostInterface setDesiredAutoLockDuration:];
-[SBUIRemoteAlertHostInterface setAllowsBanners:];
-[SBUIRemoteAlertHostInterface setStatusBarHidden:withDuration:];

@optional

@end

@protocol SBUIRemoteAlertServiceInterface

@required

/* required instance methods */
-[SBUIRemoteAlertServiceInterface configureWithContext:completion:];

@optional

/* optional instance methods */
-[SBUIRemoteAlertServiceInterface setUserInfo:];
-[SBUIRemoteAlertServiceInterface prepareForActivationWithContext:completion:];
-[SBUIRemoteAlertServiceInterface handleVolumeUpButtonPressed];
-[SBUIRemoteAlertServiceInterface handleVolumeDownButtonPressed];
-[SBUIRemoteAlertServiceInterface handleHeadsetButtonPressed:];
-[SBUIRemoteAlertServiceInterface handleButtonActions:];
-[SBUIRemoteAlertServiceInterface handleDoubleHeightStatusBarTap];
-[SBUIRemoteAlertServiceInterface noteActivatedForActivityContinuationWithIdentifier:];
-[SBUIRemoteAlertServiceInterface handleHomeButtonPressed];
-[SBUIRemoteAlertServiceInterface handleLockButtonPressed];

@end

@protocol TITextCheckerSupport <NSObject>

@required

/* required instance methods */
-[TITextCheckerSupport requestTextCheckerLocalDictionaryWithCompletionHandler:];
-[TITextCheckerSupport string:isExemptFromTextCheckerWithCompletionHandler:];
-[TITextCheckerSupport appendWordToTextCheckerLocalDictionary:];

@optional

@end

@protocol TPNumberPadButtonProtocol <NSObject>

@required

@property (TI) character;

/* required instance methods */
-[TPNumberPadButtonProtocol initForCharacter:];
-[TPNumberPadButtonProtocol character];
-[TPNumberPadButtonProtocol setCharacter:];

@optional

/* optional instance methods */
-[TPNumberPadButtonProtocol loadImagesForCurrentCharacter];

@end

@protocol UITextFieldDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UITextFieldDelegate textFieldShouldBeginEditing:];
-[UITextFieldDelegate textFieldDidBeginEditing:];
-[UITextFieldDelegate textFieldShouldEndEditing:];
-[UITextFieldDelegate textFieldDidEndEditing:];
-[UITextFieldDelegate textFieldDidEndEditing:reason:];
-[UITextFieldDelegate textField:shouldChangeCharactersInRange:replacementString:];
-[UITextFieldDelegate textFieldShouldClear:];
-[UITextFieldDelegate textFieldShouldReturn:];

@end

@protocol _SBFVibrantView <NSObject>

@required

@property (T@"_SBFVibrantSettings",&,N) vibrantSettings;

/* required instance methods */
-[_SBFVibrantView setBackgroundView:];
-[_SBFVibrantView vibrantSettings];
-[_SBFVibrantView setVibrantSettings:];

@optional

@end

@protocol _SBUIBiometricKitInterfaceDelegate <NSObject>

@required

/* required instance methods */
-[_SBUIBiometricKitInterfaceDelegate biometricKitInterface:enrolledIdentitiesDidChange:];
-[_SBUIBiometricKitInterfaceDelegate biometricKitInterface:handleEvent:];

@optional

@end

@protocol _SBUISwitcherPageHostInterface

@required

@optional

@end

@protocol _SBUISwitcherPageProviderInterface

@required

@optional

@end

@protocol _SBUIWidgetHost <NSObject>

@required

/* required instance methods */
-[_SBUIWidgetHost requestLaunchOfURL:];
-[_SBUIWidgetHost invalidatePreferredViewSize];

@optional

@end

@protocol _UIActionSliderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[_UIActionSliderDelegate actionSlider:didUpdateSlideWithValue:];
-[_UIActionSliderDelegate actionSliderDidCompleteSlide:];
-[_UIActionSliderDelegate actionSliderDidCancelSlide:];
-[_UIActionSliderDelegate actionSliderDidBeginSlide:];

@end

@interface SBBlackBackdropSettings : _UIBackdropViewSettings

/* instance methods */
-[SBBlackBackdropSettings blurRadius];
-[SBBlackBackdropSettings combinedTintColor];

@end

@interface SBEmptyButtonView : UIView <TPNumberPadButtonProtocol> {
    /* instance variables */
    I _char;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TI,V_char) character;

/* instance methods */
-[SBEmptyButtonView intrinsicContentSize];
-[SBEmptyButtonView initForCharacter:];
-[SBEmptyButtonView character];
-[SBEmptyButtonView setCharacter:];

@end

@interface SBInteractionPassThroughView : SBFTouchPassThroughView

@end

@interface SBLightPasscodeNumberPadButton : TPNumberPadLightStyleButton <SBUIPasscodeNumberPadButton>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBLightPasscodeNumberPadButton defaultSize];
+[SBLightPasscodeNumberPadButton _numberPadButtonOuterCircleDiameter];
+[SBLightPasscodeNumberPadButton paddingOutsideRing];

/* instance methods */
-[SBLightPasscodeNumberPadButton initForCharacter:];
-[SBLightPasscodeNumberPadButton stringCharacter];
-[SBLightPasscodeNumberPadButton characterType];

@end

@interface SBLockOverlayStyleProperties : NSObject {
    /* instance variables */
    @"UIColor" _primaryColor;
    @"UIColor" _secondaryColor;
    @"UIColor" _tintColor;
    d _tintAlpha;
    d _blurRadius;
    Q _style;
    q _quality;
    @"_UIBackdropViewSettings" _settings;
}

@property (Td,R,N,V_tintAlpha) tintAlpha;
@property (T@"UIColor",R,N,V_tintColor) tintColor;
@property (Td,R,N,V_blurRadius) blurRadius;
@property (TQ,R,N,V_style) style;
@property (Tq,R,N,V_quality) graphicsQuality;

/* instance methods */
-[SBLockOverlayStyleProperties blurRadius];
-[SBLockOverlayStyleProperties description];
-[SBLockOverlayStyleProperties style];
-[SBLockOverlayStyleProperties graphicsQuality];
-[SBLockOverlayStyleProperties tintColor];
-[SBLockOverlayStyleProperties _configure];
-[SBLockOverlayStyleProperties initWithStyle:quality:];
-[SBLockOverlayStyleProperties _stringForStyle];
-[SBLockOverlayStyleProperties _stringForQuality];
-[SBLockOverlayStyleProperties _settingsForStyle];
-[SBLockOverlayStyleProperties tintAlpha];

@end

@interface SBLockOverlayStylePropertiesFactory : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _deviceQualityToProperties;
    Q _style;
}

@property (TQ,R,N,V_style) style;

/* class methods */
+[SBLockOverlayStylePropertiesFactory overlayPropertiesFactoryWithStyle:];

/* instance methods */
-[SBLockOverlayStylePropertiesFactory style];
-[SBLockOverlayStylePropertiesFactory initWithStyle:];
-[SBLockOverlayStylePropertiesFactory propertiesWithGraphicsQuality:];
-[SBLockOverlayStylePropertiesFactory _fetchAndCachePropsForDeviceQuality:];
-[SBLockOverlayStylePropertiesFactory propertiesWithDeviceDefaultGraphicsQuality];

@end

@interface SBNumberPadWithDelegate : TPNumberPad {
    /* instance variables */
    @"<SBNumberPadDelegate>" _delegate;
}

@property (T@"<SBNumberPadDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBNumberPadWithDelegate setDelegate:];
-[SBNumberPadWithDelegate hitTest:withEvent:];
-[SBNumberPadWithDelegate delegate];
-[SBNumberPadWithDelegate buttonDown:];
-[SBNumberPadWithDelegate buttonUp:];
-[SBNumberPadWithDelegate buttonForPoint:forEvent:];
-[SBNumberPadWithDelegate buttonCancelled:];

@end

@interface SBPasscodeKeyboard : UIKeyboard {
    /* instance variables */
    @"SBUIPasscodeLockViewWithKeyboard" _lockView;
}

/* instance methods */
-[SBPasscodeKeyboard isActive];
-[SBPasscodeKeyboard shouldSaveMinimizationState];
-[SBPasscodeKeyboard minimize];
-[SBPasscodeKeyboard maximize];
-[SBPasscodeKeyboard canDismiss];
-[SBPasscodeKeyboard initWithFrame:lockView:];

@end

@interface SBPasscodeNumberPadButton : TPNumberPadDarkStyleButton <SBUIPasscodeNumberPadButton>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBPasscodeNumberPadButton defaultSize];
+[SBPasscodeNumberPadButton _numberPadButtonOuterCircleDiameter];
+[SBPasscodeNumberPadButton paddingOutsideRing];
+[SBPasscodeNumberPadButton _characterTypeForCharacter:];
+[SBPasscodeNumberPadButton _stringCharacterForCharacter:];

/* instance methods */
-[SBPasscodeNumberPadButton initForCharacter:];
-[SBPasscodeNumberPadButton stringCharacter];
-[SBPasscodeNumberPadButton characterType];

@end

@interface SBSUICarDisplayNowPlayingStateContext : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _stateName;
    @"NSString" _associatedBundleID;
}

@property (T@"NSString",C,N,V_stateName) stateName;
@property (T@"NSString",C,N,V_associatedBundleID) associatedBundleID;
@property (T@"NSString",R,C,N) animationName;

/* class methods */
+[SBSUICarDisplayNowPlayingStateContext supportsSecureCoding];
+[SBSUICarDisplayNowPlayingStateContext contextWithState:];

/* instance methods */
-[SBSUICarDisplayNowPlayingStateContext initWithCoder:];
-[SBSUICarDisplayNowPlayingStateContext encodeWithCoder:];
-[SBSUICarDisplayNowPlayingStateContext description];
-[SBSUICarDisplayNowPlayingStateContext setStateName:];
-[SBSUICarDisplayNowPlayingStateContext setAssociatedBundleID:];
-[SBSUICarDisplayNowPlayingStateContext animationName];
-[SBSUICarDisplayNowPlayingStateContext stateName];
-[SBSUICarDisplayNowPlayingStateContext associatedBundleID];
-[SBSUICarDisplayNowPlayingStateContext initWithState:];

@end

@interface SBSUICarDisplayNowPlayingViewController : UIViewController <SBSUICarDisplayNowPlayingInterface>

/* class methods */
+[SBSUICarDisplayNowPlayingViewController _exportedInterface];
+[SBSUICarDisplayNowPlayingViewController _remoteViewControllerInterface];

/* instance methods */
-[SBSUICarDisplayNowPlayingViewController initWithNibName:bundle:];
-[SBSUICarDisplayNowPlayingViewController switchToState:];

@end

@interface SBSUIEffectsSegmentedControl : UISegmentedControl {
    /* instance variables */
    B _parallaxPossible;
    B _irisPossible;
    @"_UILegibilitySettings" _legibilitySettings;
}

@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (TQ,N) selectedEffect;

/* instance methods */
-[SBSUIEffectsSegmentedControl setLegibilitySettings:];
-[SBSUIEffectsSegmentedControl legibilitySettings];
-[SBSUIEffectsSegmentedControl selectedEffect];
-[SBSUIEffectsSegmentedControl initWithParallaxPossible:irisPossible:];
-[SBSUIEffectsSegmentedControl setSelectedEffect:];

@end

@interface SBSUILoginUISceneClientSettings : UIApplicationSceneClientSettings <SBSUILoginUISceneClientSettings>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) idleTimerMode;
@property (T@"NSString",R,C,N) statusBarUserNameOverride;
@property (Tq,R,N) rotationMode;

/* instance methods */
-[SBSUILoginUISceneClientSettings keyDescriptionForSetting:];
-[SBSUILoginUISceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUILoginUISceneClientSettings mutableCopyWithZone:];
-[SBSUILoginUISceneClientSettings idleTimerMode];
-[SBSUILoginUISceneClientSettings statusBarUserNameOverride];
-[SBSUILoginUISceneClientSettings rotationMode];

@end

@interface SBSUILoginUISceneClientSettingsDiffInspector : UIApplicationSceneClientSettingsDiffInspector

/* instance methods */
-[SBSUILoginUISceneClientSettingsDiffInspector _observeOtherLoginUISetting:withBlock:];
-[SBSUILoginUISceneClientSettingsDiffInspector observeIdleTimerModeWithBlock:];
-[SBSUILoginUISceneClientSettingsDiffInspector observeStatusBarUserNameOverrideWithBlock:];
-[SBSUILoginUISceneClientSettingsDiffInspector observeRotationModeWithBlock:];

@end

@interface SBSUILoginUISceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBSUILoginUISceneSpecification clientSettingsClass];

@end

@interface SBSUIMutableLoginUISceneClientSettings : UIMutableApplicationSceneClientSettings <SBSUILoginUISceneClientSettings>

@property (Tq,N) idleTimerMode;
@property (T@"NSString",C,N) statusBarUserNameOverride;
@property (Tq,N) rotationMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBSUIMutableLoginUISceneClientSettings copyWithZone:];
-[SBSUIMutableLoginUISceneClientSettings keyDescriptionForSetting:];
-[SBSUIMutableLoginUISceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIMutableLoginUISceneClientSettings idleTimerMode];
-[SBSUIMutableLoginUISceneClientSettings statusBarUserNameOverride];
-[SBSUIMutableLoginUISceneClientSettings rotationMode];
-[SBSUIMutableLoginUISceneClientSettings setIdleTimerMode:];
-[SBSUIMutableLoginUISceneClientSettings setStatusBarUserNameOverride:];
-[SBSUIMutableLoginUISceneClientSettings setRotationMode:];

@end

@interface SBSUIRemoteAlertItemContentViewController : UIViewController <SBSUIRemoteAlertItemContentServiceInterface>

/* class methods */
+[SBSUIRemoteAlertItemContentViewController _exportedInterface];
+[SBSUIRemoteAlertItemContentViewController _remoteViewControllerInterface];

/* instance methods */
-[SBSUIRemoteAlertItemContentViewController viewDidLayoutSubviews];
-[SBSUIRemoteAlertItemContentViewController viewDidLoad];
-[SBSUIRemoteAlertItemContentViewController invalidatePreferredContentSize];
-[SBSUIRemoteAlertItemContentViewController getPreferredContentSizeWithReplyBlock:];

@end

@interface SBSUIWallpaperPreviewView : UIView <SBFIrisWallpaperViewDelegate> {
    /* instance variables */
    B _irisPossible;
    @"_UILegibilityLabel" _irisInstructionsLabel1;
    @"_UILegibilityLabel" _irisInstructionsLabel2;
    B _observingParallaxChanges;
    B _usingSegmentedControl;
    i _batterySaverModeNotificationToken;
    @"SBSUIEffectsSegmentedControl" _segmentedControl;
    @"SBFLockScreenDateView" _dateView;
    @"SBFWallpaperView" _wallpaperView;
}

@property (T@"SBSUIEffectsSegmentedControl",&,N,V_segmentedControl) segmentedControl;
@property (T@"SBFLockScreenDateView",&,N,V_dateView) dateView;
@property (T@"SBFWallpaperView",R,N,V_wallpaperView) wallpaperView;
@property (T@"_UILegibilityLabel",&,N,V_irisInstructionsLabel1) irisInstructionsLabel1;
@property (T@"_UILegibilityLabel",&,N,V_irisInstructionsLabel2) irisInstructionsLabel2;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBSUIWallpaperPreviewView layoutSubviews];
-[SBSUIWallpaperPreviewView dealloc];
-[SBSUIWallpaperPreviewView observeValueForKeyPath:ofObject:change:context:];
-[SBSUIWallpaperPreviewView segmentedControl];
-[SBSUIWallpaperPreviewView _layoutDateView];
-[SBSUIWallpaperPreviewView irisWallpaperViewPlaybackStateDidChange:];
-[SBSUIWallpaperPreviewView initWithFrame:wallpaperView:];
-[SBSUIWallpaperPreviewView setIrisInstructionsVisible:animated:];
-[SBSUIWallpaperPreviewView irisInstructionsLabel1];
-[SBSUIWallpaperPreviewView irisInstructionsLabel2];
-[SBSUIWallpaperPreviewView _effectChanged:];
-[SBSUIWallpaperPreviewView _updateSegmentedControl];
-[SBSUIWallpaperPreviewView _batterySaverModeChanged];
-[SBSUIWallpaperPreviewView fadeOutIrisInstructions];
-[SBSUIWallpaperPreviewView _layoutWallpaperView];
-[SBSUIWallpaperPreviewView _layoutSegmentedControl];
-[SBSUIWallpaperPreviewView _layoutIrisInstructionLabels];
-[SBSUIWallpaperPreviewView _segmentedControlInset];
-[SBSUIWallpaperPreviewView _toggleMotion];
-[SBSUIWallpaperPreviewView setIrisInstructionsLabel1:];
-[SBSUIWallpaperPreviewView setIrisInstructionsLabel2:];
-[SBSUIWallpaperPreviewView setDateView:];
-[SBSUIWallpaperPreviewView dateView];
-[SBSUIWallpaperPreviewView setSegmentedControl:];
-[SBSUIWallpaperPreviewView wallpaperView];

@end

@interface SBSUIWallpaperPreviewViewController : UIViewController <SBFLegibilitySettingsProviderDelegate, SBFLegibilitySettingsProvider> {
    /* instance variables */
    @"NSTimer" _dateTimer;
    @"SBFWallpaperConfigurationManager" _wallpaperConfigurationManager;
    @"UIImage" _wallpaperImage;
    @"NSDictionary" _proceduralWallpaper;
    @"NSDictionary" _proceduralWallpaperOptions;
    B _allowScrolling;
    q _variant;
    @"NSString" _name;
    B _colorSamplingEnabled;
    @"AVURLAsset" _video;
    d _stillTimeInVideo;
    B _motionEnabled;
    @"<SBFLegibilitySettingsProviderDelegate>" _delegate;
}

@property (T@"UIImage",R) wallpaperImage;
@property (TB,N,V_motionEnabled) motionEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",R,N) legibilitySettings;
@property (T@"<SBFLegibilitySettingsProviderDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBSUIWallpaperPreviewViewController setDelegate:];
-[SBSUIWallpaperPreviewViewController dealloc];
-[SBSUIWallpaperPreviewViewController delegate];
-[SBSUIWallpaperPreviewViewController initWithImage:];
-[SBSUIWallpaperPreviewViewController loadView];
-[SBSUIWallpaperPreviewViewController initWithNibName:bundle:];
-[SBSUIWallpaperPreviewViewController viewWillAppear:];
-[SBSUIWallpaperPreviewViewController viewWillDisappear:];
-[SBSUIWallpaperPreviewViewController observeValueForKeyPath:ofObject:change:context:];
-[SBSUIWallpaperPreviewViewController legibilitySettings];
-[SBSUIWallpaperPreviewViewController wallpaperConfigurationManager];
-[SBSUIWallpaperPreviewViewController _wallpaperView];
-[SBSUIWallpaperPreviewViewController _wallpaperViewWithFrame:];
-[SBSUIWallpaperPreviewViewController statusBarOrientationWillChange:];
-[SBSUIWallpaperPreviewViewController _updateDateView];
-[SBSUIWallpaperPreviewViewController _previewView];
-[SBSUIWallpaperPreviewViewController _stopDateTimer];
-[SBSUIWallpaperPreviewViewController _parallaxFactor];
-[SBSUIWallpaperPreviewViewController setMotionEnabled:updateParallaxOnWallpaperView:];
-[SBSUIWallpaperPreviewViewController _dateView];
-[SBSUIWallpaperPreviewViewController _proceduralWallpaperViewWithFrame:variant:];
-[SBSUIWallpaperPreviewViewController _wallpaperViewWithFrame:image:video:videoURL:stillTimeInVideo:supportsCropping:variant:];
-[SBSUIWallpaperPreviewViewController _wallpaperViewWithFrame:variant:options:];
-[SBSUIWallpaperPreviewViewController _updateDateViewAlignmentFromOrientation:];
-[SBSUIWallpaperPreviewViewController _startDateTimer];
-[SBSUIWallpaperPreviewViewController setWallpaperForLocations:];
-[SBSUIWallpaperPreviewViewController initWithWallpaperVariant:];
-[SBSUIWallpaperPreviewViewController setMotionEnabled:];
-[SBSUIWallpaperPreviewViewController providerLegibilitySettingsChanged:];
-[SBSUIWallpaperPreviewViewController initWithProceduralWallpaper:options:];
-[SBSUIWallpaperPreviewViewController initWithImage:name:];
-[SBSUIWallpaperPreviewViewController initWithImage:name:video:time:];
-[SBSUIWallpaperPreviewViewController initWithScrollableImage:video:time:];
-[SBSUIWallpaperPreviewViewController initWithScrollableImage:];
-[SBSUIWallpaperPreviewViewController wallpaperImage];
-[SBSUIWallpaperPreviewViewController setColorSamplingEnabled:];
-[SBSUIWallpaperPreviewViewController colorSamplingEnabled];
-[SBSUIWallpaperPreviewViewController motionEnabled];

@end

@interface SBSimplePasscodeEntryFieldButton : TPRevealingRingView {
    /* instance variables */
    B _useLightStyle;
}

/* instance methods */
-[SBSimplePasscodeEntryFieldButton initWithFrame:paddingOutsideRing:useLightStyle:];
-[SBSimplePasscodeEntryFieldButton setCustomBackgroundColor:];

@end

@interface SBUIAlphanumericPasscodeEntryField : SBUIPasscodeEntryField {
    /* instance variables */
    @"UIView" _leftPaddingView;
    @"UIView" _rightPaddingView;
    @"UIView" _springView;
    @"UIView" _springViewParent;
}

@property (T@"UITextInputTraits",R,W,N) textInputTraits;

/* instance methods */
-[SBUIAlphanumericPasscodeEntryField layoutSubviews];
-[SBUIAlphanumericPasscodeEntryField textInputTraits];
-[SBUIAlphanumericPasscodeEntryField setBackgroundAlpha:];
-[SBUIAlphanumericPasscodeEntryField _resetForFailedPasscode:];
-[SBUIAlphanumericPasscodeEntryField _autofillForMesaWithCompletion:];
-[SBUIAlphanumericPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUIAlphanumericPasscodeEntryField notePasscodeFieldTextDidChange];
-[SBUIAlphanumericPasscodeEntryField setCustomBackgroundColor:];

@end

@interface SBUIAppleLogoView : UIView {
    /* instance variables */
    @"UIView" _layerView;
    @"PUIProgressWindow" _progressWindow;
    f _progress;
}

@property (Tf,N,V_progress) progress;

/* instance methods */
-[SBUIAppleLogoView initWithFrame:];
-[SBUIAppleLogoView layoutSubviews];
-[SBUIAppleLogoView setProgress:];
-[SBUIAppleLogoView progress];
-[SBUIAppleLogoView initWithFrame:appearance:progressBarVisible:];
-[SBUIAppleLogoView initWithFrame:inverted:progressBarVisible:];
-[SBUIAppleLogoView initWithFrame:useWhiteLogo:progressBarVisible:];
-[SBUIAppleLogoView initWithFrame:progressBarVisible:];
-[SBUIAppleLogoView initWithFrame:inverted:];
-[SBUIAppleLogoView initWithFrame:useWhiteLogo:];

@end

@interface SBUIBiometricResource : NSObject <BSDescriptionProviding, SBFMobileKeyBagObserver, _SBUIBiometricKitInterfaceDelegate, SBUIBiometricResource> {
    /* instance variables */
    @"_SBUIBiometricKitInterface" _biometricInterface;
    @"MCProfileConnection" _profileConnection;
    @"<SBUIBiometricAuthenticationPolicy>" _authPolicy;
    @"SBFMobileKeyBag" _keybag;
    Q _matchMode;
    Q _lastEvent;
    B _isMatchingAllowed;
    B _isMatchingEnabled;
    B _isFingerDetectionAllowed;
    B _isFingerDetectionEnabled;
    B _isFingerDetectionEnabledThroughHIDChannel;
    B _isFingerDetectionEnabledThroughBiometricChannel;
    B _screenIsOn;
    B _isAuthenticated;
    B _shouldSendFingerOffNotification;
    B _wasMatchingBeforeKeybagStateChangeOccurred;
    @"SBFCredentialSet" _unlockCredentialSet;
    @"NSHashTable" _observers;
    @"NSMutableOrderedSet" _matchingAssertions;
    @"NSMutableOrderedSet" _fingerDetectWantedAssertions;
    @"<SBUIBiometricAuthenticationPolicy>" _authenticationPolicy;
}

@property (T@"SBFMobileKeyBag",&,N,G_keybagInterface,S_setKeybagInterface:,V_keybag) keybagInterface;
@property (T@"_SBUIBiometricKitInterface",&,N,G_biometricKitInterface,S_setBiometricKitInterface:,V_biometricInterface) biometricKitInterface;
@property (T@"MCProfileConnection",&,N,G_profileConnection,S_setProfileConnection:,V_profileConnection) profileConnection;
@property (T@"<SBUIBiometricAuthenticationPolicy>",&,N,V_authenticationPolicy) authenticationPolicy;
@property (T@"SBFCredentialSet",&,N,V_unlockCredentialSet) unlockCredentialSet;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) hasEnrolledFingers;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;
@property (TB,R,N,GisFingerOn) fingerOn;
@property (TB,R,N,GisFingerDetectEnabled) fingerDetectEnabled;
@property (TB,R,N,GisMatchingEnabled,V_isMatchingEnabled) matchingEnabled;
@property (TB,R,N,GisMatchingAllowed,V_isMatchingAllowed) matchingAllowed;
@property (TQ,R,N) matchMode;
@property (TQ,R,N) biometricLockoutState;

/* class methods */
+[SBUIBiometricResource sharedInstance];

/* instance methods */
-[SBUIBiometricResource init];
-[SBUIBiometricResource dealloc];
-[SBUIBiometricResource description];
-[SBUIBiometricResource addObserver:];
-[SBUIBiometricResource removeObserver:];
-[SBUIBiometricResource keybag:extendedStateDidChange:];
-[SBUIBiometricResource biometricKitInterface:enrolledIdentitiesDidChange:];
-[SBUIBiometricResource biometricKitInterface:handleEvent:];
-[SBUIBiometricResource isFingerOn];
-[SBUIBiometricResource acquireMatchingAssertionWithMode:reason:];
-[SBUIBiometricResource biometricLockoutState];
-[SBUIBiometricResource hasBiometricAuthenticationCapabilityEnabled];
-[SBUIBiometricResource isMatchingEnabled];
-[SBUIBiometricResource hasEnrolledFingers];
-[SBUIBiometricResource isFingerDetectEnabled];
-[SBUIBiometricResource isMatchingAllowed];
-[SBUIBiometricResource matchMode];
-[SBUIBiometricResource acquireFingerDetectionWantedAssertionForReason:];
-[SBUIBiometricResource refreshMatchMode];
-[SBUIBiometricResource _profileSettingsChanged:];
-[SBUIBiometricResource _removeMatchingAssertion:];
-[SBUIBiometricResource _addMatchingAssertion:];
-[SBUIBiometricResource _removeFingerDetectionWantedAssertion:];
-[SBUIBiometricResource _addFingerDetectionWantedAssertion:];
-[SBUIBiometricResource _reallyReallyUpdateMatchMode];
-[SBUIBiometricResource _reallySetAuthenticated:keybagState:];
-[SBUIBiometricResource _matchingAllowedStateMayHaveChangedForReason:];
-[SBUIBiometricResource _fingerDetectAllowedStateMayHaveChangedForReason:];
-[SBUIBiometricResource _reevaluateMatching];
-[SBUIBiometricResource _shouldSignpost];
-[SBUIBiometricResource _updateHandlersForEvent:];
-[SBUIBiometricResource _reevaluateFingerDetection];
-[SBUIBiometricResource _activeMatchingAssertion];
-[SBUIBiometricResource _updateMatchMode:];
-[SBUIBiometricResource _notifyObserversOfEvent:];
-[SBUIBiometricResource _setAuthenticated:];
-[SBUIBiometricResource noteScreenWillTurnOff];
-[SBUIBiometricResource noteScreenDidTurnOff];
-[SBUIBiometricResource noteScreenWillTurnOn];
-[SBUIBiometricResource _deviceWillWake];
-[SBUIBiometricResource _stopMatching];
-[SBUIBiometricResource authenticationPolicy];
-[SBUIBiometricResource setAuthenticationPolicy:];
-[SBUIBiometricResource unlockCredentialSet];
-[SBUIBiometricResource setUnlockCredentialSet:];
-[SBUIBiometricResource _keybagInterface];
-[SBUIBiometricResource _setKeybagInterface:];
-[SBUIBiometricResource _biometricKitInterface];
-[SBUIBiometricResource _setBiometricKitInterface:];
-[SBUIBiometricResource _profileConnection];
-[SBUIBiometricResource _setProfileConnection:];
-[SBUIBiometricResource descriptionWithMultilinePrefix:];
-[SBUIBiometricResource succinctDescription];
-[SBUIBiometricResource succinctDescriptionBuilder];
-[SBUIBiometricResource descriptionBuilderWithMultilinePrefix:];

@end

@interface SBUIButton : UIButton {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitAreaAdjustments;
}

@property (T{UIEdgeInsets=dddd},N,V_hitAreaAdjustments) hitAreaAdjustments;

/* instance methods */
-[SBUIButton initWithFrame:];
-[SBUIButton pointInside:withEvent:];
-[SBUIButton setHitAreaAdjustments:];
-[SBUIButton hitAreaAdjustments];

@end

@interface SBUICallToActionLabel : UIView <CAAnimationDelegate> {
    /* instance variables */
    B _disablesGradientFadeInAnimation;
    @"_UILegibilitySettings" _legibilitySettings;
    @"NSString" _text;
    @"SBUILegibilityLabel" _label;
    @"CAGradientLayer" _gradientLayer;
    Q _state;
    @"NSTimer" _animationTimer;
    @"NSMutableArray" _animationCompletionBlocks;
}

@property (T@"SBUILegibilityLabel",&,N,V_label) label;
@property (T@"CAGradientLayer",&,N,V_gradientLayer) gradientLayer;
@property (TQ,N,V_state) state;
@property (T@"NSTimer",&,N,V_animationTimer) animationTimer;
@property (T@"NSMutableArray",&,N,V_animationCompletionBlocks) animationCompletionBlocks;
@property (T@"NSString",C,N,V_text) text;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUICallToActionLabel initWithFrame:];
-[SBUICallToActionLabel layoutSubviews];
-[SBUICallToActionLabel description];
-[SBUICallToActionLabel sizeThatFits:];
-[SBUICallToActionLabel state];
-[SBUICallToActionLabel setState:];
-[SBUICallToActionLabel text];
-[SBUICallToActionLabel setText:];
-[SBUICallToActionLabel animationDidStop:finished:];
-[SBUICallToActionLabel animationDidStart:];
-[SBUICallToActionLabel sizeToFit];
-[SBUICallToActionLabel gradientLayer];
-[SBUICallToActionLabel label];
-[SBUICallToActionLabel setLabel:];
-[SBUICallToActionLabel baselineOffset];
-[SBUICallToActionLabel setLegibilitySettings:];
-[SBUICallToActionLabel fadeOut];
-[SBUICallToActionLabel fadeIn];
-[SBUICallToActionLabel legibilitySettings];
-[SBUICallToActionLabel setVisible:animated:];
-[SBUICallToActionLabel _createLabel];
-[SBUICallToActionLabel _createGradientLayer];
-[SBUICallToActionLabel _preferredTextSizeChanged:];
-[SBUICallToActionLabel fadeInImmediately:];
-[SBUICallToActionLabel _fadeInImmediately:completion:];
-[SBUICallToActionLabel _runFadeAnimationForFadingOut:completion:];
-[SBUICallToActionLabel _invalidateGradientAnimationTimer];
-[SBUICallToActionLabel _resetGradientAndLabelBefore:];
-[SBUICallToActionLabel _executePostAnimationCompletionBlocks];
-[SBUICallToActionLabel setText:forLanguage:animated:];
-[SBUICallToActionLabel _updateLabelTextWithLanguage:];
-[SBUICallToActionLabel _addAnimationCompletionBlockIfNecessary:];
-[SBUICallToActionLabel _actuallyRunGradientAnimation];
-[SBUICallToActionLabel animationTimer];
-[SBUICallToActionLabel setAnimationTimer:];
-[SBUICallToActionLabel _runGradientAnimation:];
-[SBUICallToActionLabel cancelFadeInTimerIfNecessary];
-[SBUICallToActionLabel animationCompletionBlocks];
-[SBUICallToActionLabel setAnimationCompletionBlocks:];
-[SBUICallToActionLabel setGradientLayer:];
-[SBUICallToActionLabel _timerTriggered];

@end

@interface SBUIEmergencyCallHostViewController : _UIRemoteViewController <SBUIEmergencyCallHostInterface> {
    /* instance variables */
    @"_UIBackdropView" _blurView;
    @"UIColor" _tintColor;
    q _backgroundStyle;
    d _blurRadius;
    B _blursSelf;
}

@property (Tq,N,V_backgroundStyle) backgroundStyle;
@property (T@"UIColor",&,N,V_tintColor) tintColor;
@property (Td,N,V_blurRadius) blurRadius;
@property (TB,N,V_blursSelf) blursSelf;

/* class methods */
+[SBUIEmergencyCallHostViewController serviceViewControllerInterface];
+[SBUIEmergencyCallHostViewController exportedInterface];
+[SBUIEmergencyCallHostViewController requestEmergencyCallControllerWithCompletion:];

/* instance methods */
-[SBUIEmergencyCallHostViewController setBlurRadius:];
-[SBUIEmergencyCallHostViewController blurRadius];
-[SBUIEmergencyCallHostViewController backgroundStyle];
-[SBUIEmergencyCallHostViewController setBackgroundStyle:];
-[SBUIEmergencyCallHostViewController tintColor];
-[SBUIEmergencyCallHostViewController setTintColor:];
-[SBUIEmergencyCallHostViewController viewWillAppear:];
-[SBUIEmergencyCallHostViewController dismiss];
-[SBUIEmergencyCallHostViewController tintColorForBackgroundStyle:outBlurRadius:];
-[SBUIEmergencyCallHostViewController setBlursSelf:];
-[SBUIEmergencyCallHostViewController _createAndAddBlurViewIfNecessary];
-[SBUIEmergencyCallHostViewController blursSelf];

@end

@interface SBUIEmergencyCallServiceViewController : UIViewController <SBUIEmergencyCallServiceInterface> {
    /* instance variables */
    q _backgroundStyle;
    @"UIColor" _tintColor;
}

@property (Tq,N,V_backgroundStyle) backgroundStyle;
@property (T@"UIColor",R,N,V_tintColor) tintColor;

/* class methods */
+[SBUIEmergencyCallServiceViewController _exportedInterface];
+[SBUIEmergencyCallServiceViewController _remoteViewControllerInterface];

/* instance methods */
-[SBUIEmergencyCallServiceViewController backgroundStyle];
-[SBUIEmergencyCallServiceViewController setBackgroundStyle:];
-[SBUIEmergencyCallServiceViewController initWithNibName:bundle:];
-[SBUIEmergencyCallServiceViewController tintColor];
-[SBUIEmergencyCallServiceViewController backgroundStyle:];
-[SBUIEmergencyCallServiceViewController noteTintColorForBackgroundStyleChanged:];
-[SBUIEmergencyCallServiceViewController noteViewMovedOffscreenTemporarily];

@end

@interface SBUIExternalPreferences : NSObject {
    /* instance variables */
    @"NSUserDefaults" _soundDefaults;
    B _keyboardPlaysSounds;
}

@property (TB,N,V_keyboardPlaysSounds) keyboardPlaysSounds;

/* class methods */
+[SBUIExternalPreferences sharedInstance];

/* instance methods */
-[SBUIExternalPreferences init];
-[SBUIExternalPreferences keyboardPlaysSounds];
-[SBUIExternalPreferences setKeyboardPlaysSounds:];

@end

@interface SBUIKeyboardEnablementManager : NSObject {
    /* instance variables */
    @"NSHashTable" _disabledContexts;
    B _disabled;
}

/* class methods */
+[SBUIKeyboardEnablementManager sharedInstance];

/* instance methods */
-[SBUIKeyboardEnablementManager init];
-[SBUIKeyboardEnablementManager description];
-[SBUIKeyboardEnablementManager disableAutomaticAppearanceForContext:];
-[SBUIKeyboardEnablementManager enableAutomaticAppearanceForContext:];

@end

@interface SBUILegibilityLabel : UIView <SBUILegibility> {
    /* instance variables */
    @"UILabel" _lookasideLabel;
    @"_UILegibilityView" _legibilityView;
    B _isDirty;
    d _strength;
    q _options;
    @"NSArray" _legibilityConstraints;
    @"UILayoutGuide" _firstBaselineLayoutGuide;
    @"UILayoutGuide" _lastBaselineLayoutGuide;
    @"NSString" _string;
    @"UIFont" _font;
    @"NSAttributedString" _attributedText;
    @"UIColor" _textColorOverride;
    @"_UILegibilitySettings" _legibilitySettings;
    B _isWaitingToMoveToWindow;
}

@property (T@"NSAttributedString",C,N,V_attributedText) attributedText;
@property (T@"NSString",C,N,V_string) string;
@property (T@"UIColor",C,N) textColor;
@property (T@"UIFont",&,N,V_font) font;
@property (Tq,D,N) numberOfLines;
@property (TB,D,N) adjustsFontSizeToFitWidth;
@property (Td,D,N) minimumScaleFactor;
@property (Tq,D,N) textAlignment;
@property (Tq,D,N) lineBreakMode;
@property (TB,D,N) useColorFilters;
@property (Td,R,N) firstBaselineOffsetFromBottom;
@property (Td,R,N) lastBaselineOffsetFromBottom;
@property (Td,R,N) baselineOffset;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",&,N) legibilitySettings;
@property (Td,N,V_strength) strength;

/* instance methods */
-[SBUILegibilityLabel initWithFrame:];
-[SBUILegibilityLabel setFrame:];
-[SBUILegibilityLabel layoutSubviews];
-[SBUILegibilityLabel initWithCoder:];
-[SBUILegibilityLabel didMoveToWindow];
-[SBUILegibilityLabel setBounds:];
-[SBUILegibilityLabel sizeThatFits:];
-[SBUILegibilityLabel setNumberOfLines:];
-[SBUILegibilityLabel setTextAlignment:];
-[SBUILegibilityLabel setAttributedText:];
-[SBUILegibilityLabel setFont:];
-[SBUILegibilityLabel setTextColor:];
-[SBUILegibilityLabel string];
-[SBUILegibilityLabel setString:];
-[SBUILegibilityLabel setLineBreakMode:];
-[SBUILegibilityLabel font];
-[SBUILegibilityLabel textColor];
-[SBUILegibilityLabel attributedText];
-[SBUILegibilityLabel setAdjustsFontSizeToFitWidth:];
-[SBUILegibilityLabel adjustsFontSizeToFitWidth];
-[SBUILegibilityLabel setMinimumScaleFactor:];
-[SBUILegibilityLabel textAlignment];
-[SBUILegibilityLabel viewForLastBaselineLayout];
-[SBUILegibilityLabel setOptions:];
-[SBUILegibilityLabel baselineOffset];
-[SBUILegibilityLabel lineBreakMode];
-[SBUILegibilityLabel minimumScaleFactor];
-[SBUILegibilityLabel numberOfLines];
-[SBUILegibilityLabel setLegibilitySettings:];
-[SBUILegibilityLabel legibilitySettings];
-[SBUILegibilityLabel viewForFirstBaselineLayout];
-[SBUILegibilityLabel strength];
-[SBUILegibilityLabel setStrength:];
-[SBUILegibilityLabel initWithSettings:strength:string:font:options:];
-[SBUILegibilityLabel initWithSettings:strength:string:font:];
-[SBUILegibilityLabel _updateLegibilityView];
-[SBUILegibilityLabel setUseColorFilters:];
-[SBUILegibilityLabel firstBaselineOffsetFromBottom];
-[SBUILegibilityLabel initWithSettings:strength:];
-[SBUILegibilityLabel _markOurselfDirty];
-[SBUILegibilityLabel _layoutGuideOffsetFromBottom:];
-[SBUILegibilityLabel useColorFilters];
-[SBUILegibilityLabel _updateLabelForLegibilitySettings];
-[SBUILegibilityLabel _needsColorImage];
-[SBUILegibilityLabel lastBaselineOffsetFromBottom];

@end

@interface SBUILegibilityView : _UILegibilityView <SBUILegibility> {
    /* instance variables */
    @"_UILegibilitySettings" _legibilitySettings;
    q _tintColor;
    @"UIImage" _tintImage;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitTestEdgeInsets;
}

@property (T{UIEdgeInsets=dddd},N,V_hitTestEdgeInsets) hitTestEdgeInsets;
@property (Tq,N,V_tintColor) tintColor;
@property (T@"UIImage",&,N,V_tintImage) tintImage;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",&,N) legibilitySettings;
@property (Td,D,N) strength;

/* instance methods */
-[SBUILegibilityView pointInside:withEvent:];
-[SBUILegibilityView tintColor];
-[SBUILegibilityView setTintColor:];
-[SBUILegibilityView setLegibilitySettings:];
-[SBUILegibilityView legibilitySettings];
-[SBUILegibilityView setSettings:image:shadowImage:];
-[SBUILegibilityView updateForChangedSettings:];
-[SBUILegibilityView _tintColorForSettings:];
-[SBUILegibilityView initWithSettings:strength:image:tintColor:];
-[SBUILegibilityView tintImage];
-[SBUILegibilityView setTintImage:];
-[SBUILegibilityView hitTestEdgeInsets];
-[SBUILegibilityView setHitTestEdgeInsets:];

@end

@interface SBUILockOverlayView : SBFTouchPassThroughView {
    /* instance variables */
    @"<SBUILockOverlayViewDelegate>" _delegate;
    @"UIResizableView" _textContainerView;
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
    @"UIButton" _actionButton;
    @"SBLockOverlayStylePropertiesFactory" _underlayPropertiesFactory;
    Q _style;
    @"_UILegibilitySettings" _legibilitySettings;
}

@property (T@"<SBUILockOverlayViewDelegate>",W,N,V_delegate) delegate;
@property (TQ,R,N,V_style) style;
@property (T@"SBLockOverlayStylePropertiesFactory",R,N,V_underlayPropertiesFactory) underlayPropertiesFactory;
@property (T@"_UILegibilitySettings",R,N,V_legibilitySettings) legibilitySettings;
@property (T@"UILabel",R,N,V_titleLabel) titleLabel;
@property (T@"UILabel",R,N,V_subtitleLabel) subtitleLabel;
@property (T@"UIButton",R,N,V_actionButton) actionButton;

/* instance methods */
-[SBUILockOverlayView initWithFrame:];
-[SBUILockOverlayView layoutSubviews];
-[SBUILockOverlayView setDelegate:];
-[SBUILockOverlayView delegate];
-[SBUILockOverlayView style];
-[SBUILockOverlayView initWithFrame:style:];
-[SBUILockOverlayView titleLabel];
-[SBUILockOverlayView legibilitySettings];
-[SBUILockOverlayView _titleFont];
-[SBUILockOverlayView _maxLabelWidth];
-[SBUILockOverlayView _actionFont];
-[SBUILockOverlayView _legibilitySettingsForStyle:];
-[SBUILockOverlayView _buttonPressed];
-[SBUILockOverlayView _sizeView:forFixedWith:];
-[SBUILockOverlayView _numberOfLinesForText:font:size:];
-[SBUILockOverlayView underlayPropertiesFactory];
-[SBUILockOverlayView _subtitleFont];
-[SBUILockOverlayView subtitleLabel];
-[SBUILockOverlayView actionButton];

@end

@interface SBUILongNumericPasscodeEntryField : SBUINumericPasscodeEntryFieldBase {
    /* instance variables */
    @"UIView" _leftPaddingView;
    @"UIView" _rightPaddingView;
    @"SBUIButton" _okButton;
    B _showsOkButton;
    @"UILabel" _promptLabel;
    B _showsPromptLabel;
    B _firstResponder;
    @"UIView" _springView;
    @"UIView" _springViewParent;
}

@property (T@"UIButton",R,N,V_okButton) okButton;
@property (TB,N,V_showsOkButton) showsOkButton;
@property (T@"UILabel",R,N,V_promptLabel) promptLabel;
@property (TB,N,V_showsPromptLabel) showsPromptLabel;

/* class methods */
+[SBUILongNumericPasscodeEntryField _shouldResetAutoAcceptWhenMaxNumbersMetInResignFirstResponder];
+[SBUILongNumericPasscodeEntryField _usesTextFieldForFirstResponder];

/* instance methods */
-[SBUILongNumericPasscodeEntryField layoutSubviews];
-[SBUILongNumericPasscodeEntryField hitTest:withEvent:];
-[SBUILongNumericPasscodeEntryField pointInside:withEvent:];
-[SBUILongNumericPasscodeEntryField resignFirstResponder];
-[SBUILongNumericPasscodeEntryField _handleKeyUIEvent:];
-[SBUILongNumericPasscodeEntryField becomeFirstResponder];
-[SBUILongNumericPasscodeEntryField canBecomeFirstResponder];
-[SBUILongNumericPasscodeEntryField isFirstResponder];
-[SBUILongNumericPasscodeEntryField textFieldShouldBeginEditing:];
-[SBUILongNumericPasscodeEntryField canResignFirstResponder];
-[SBUILongNumericPasscodeEntryField setBackgroundAlpha:];
-[SBUILongNumericPasscodeEntryField okButton];
-[SBUILongNumericPasscodeEntryField _resetForFailedPasscode:];
-[SBUILongNumericPasscodeEntryField _autofillForMesaWithCompletion:];
-[SBUILongNumericPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUILongNumericPasscodeEntryField _okButtonHit];
-[SBUILongNumericPasscodeEntryField _getPasscodeFieldSize:okButtonSize:];
-[SBUILongNumericPasscodeEntryField setShowsOkButton:];
-[SBUILongNumericPasscodeEntryField setShowsPromptLabel:];
-[SBUILongNumericPasscodeEntryField showsOkButton];
-[SBUILongNumericPasscodeEntryField showsPromptLabel];
-[SBUILongNumericPasscodeEntryField setCustomBackgroundColor:];
-[SBUILongNumericPasscodeEntryField promptLabel];
-[SBUILongNumericPasscodeEntryField _viewSize];

@end

@interface SBUINumericPasscodeEntryFieldBase : SBUIPasscodeEntryField {
    /* instance variables */
    @"NSMutableCharacterSet" _numericTrimmingSet;
    Q _maxNumbersAllowed;
    B _allowsNewlineAcceptance;
    B _autoAcceptWhenMaxNumbersMet;
}

@property (TQ,N,V_maxNumbersAllowed) maxNumbersAllowed;
@property (TB,N,V_allowsNewlineAcceptance) allowsNewlineAcceptance;
@property (TB,N,V_autoAcceptWhenMaxNumbersMet) autoAcceptWhenMaxNumbersMet;

/* class methods */
+[SBUINumericPasscodeEntryFieldBase _shouldResetAutoAcceptWhenMaxNumbersMetInResignFirstResponder];

/* instance methods */
-[SBUINumericPasscodeEntryFieldBase resignFirstResponder];
-[SBUINumericPasscodeEntryFieldBase initWithDefaultSizeAndLightStyle:];
-[SBUINumericPasscodeEntryFieldBase setMaxNumbersAllowed:];
-[SBUINumericPasscodeEntryFieldBase maxNumbersAllowed];
-[SBUINumericPasscodeEntryFieldBase _deleteLastCharacter];
-[SBUINumericPasscodeEntryFieldBase setAllowsNewlineAcceptance:];
-[SBUINumericPasscodeEntryFieldBase setAutoAcceptWhenMaxNumbersMet:];
-[SBUINumericPasscodeEntryFieldBase shouldInsertPasscodeText:];
-[SBUINumericPasscodeEntryFieldBase _hasMaxDigitsSpecified];
-[SBUINumericPasscodeEntryFieldBase _reallyAppendString:];
-[SBUINumericPasscodeEntryFieldBase allowsNewlineAcceptance];
-[SBUINumericPasscodeEntryFieldBase autoAcceptWhenMaxNumbersMet];
-[SBUINumericPasscodeEntryFieldBase _appendString:];

@end

@interface SBUIPasscodeBiometricResource : NSObject <SBUIBiometricResource> {
    /* instance variables */
    @"SBUIBiometricResource" _biometricResource;
    @"<SBUIPasscodeBiometricMatchingAssertionFactory>" _overrideMatchingAssertionFactory;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) hasEnrolledFingers;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;
@property (TB,R,N,GisFingerOn) fingerOn;
@property (TB,R,N,GisFingerDetectEnabled) fingerDetectEnabled;
@property (TB,R,N,GisMatchingEnabled) matchingEnabled;
@property (TB,R,N,GisMatchingAllowed) matchingAllowed;
@property (TQ,R,N) matchMode;
@property (TQ,R,N) biometricLockoutState;

/* instance methods */
-[SBUIPasscodeBiometricResource addObserver:];
-[SBUIPasscodeBiometricResource removeObserver:];
-[SBUIPasscodeBiometricResource isFingerOn];
-[SBUIPasscodeBiometricResource acquireMatchingAssertionWithMode:reason:];
-[SBUIPasscodeBiometricResource biometricLockoutState];
-[SBUIPasscodeBiometricResource hasBiometricAuthenticationCapabilityEnabled];
-[SBUIPasscodeBiometricResource isMatchingEnabled];
-[SBUIPasscodeBiometricResource initWithBiometricResource:overrideMatchingAssertionFactory:];
-[SBUIPasscodeBiometricResource hasEnrolledFingers];
-[SBUIPasscodeBiometricResource isFingerDetectEnabled];
-[SBUIPasscodeBiometricResource isMatchingAllowed];
-[SBUIPasscodeBiometricResource matchMode];
-[SBUIPasscodeBiometricResource acquireFingerDetectionWantedAssertionForReason:];
-[SBUIPasscodeBiometricResource refreshMatchMode];

@end

@interface SBUIPasscodeEntryField : UIView <UITextFieldDelegate> {
    /* instance variables */
    @"<SBUIPasscodeEntryFieldDelegate>" _delegate;
    @"UITextField" _textField;
    @"NSMutableCharacterSet" _numericTrimmingSet;
    B _ignoreCallbacks;
    B _resigningFirstResponder;
    @"UIColor" _customBackgroundColor;
}

@property (T@"UITextField",R,N,G_textField,V_textField) textField;
@property (T@"<SBUIPasscodeEntryFieldDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,D,N) stringValue;
@property (T@"UIColor",&,N,V_customBackgroundColor) customBackgroundColor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBUIPasscodeEntryField _usesTextFieldForFirstResponder];

/* instance methods */
-[SBUIPasscodeEntryField setDelegate:];
-[SBUIPasscodeEntryField delegate];
-[SBUIPasscodeEntryField resignFirstResponder];
-[SBUIPasscodeEntryField reset];
-[SBUIPasscodeEntryField becomeFirstResponder];
-[SBUIPasscodeEntryField appendString:];
-[SBUIPasscodeEntryField canBecomeFirstResponder];
-[SBUIPasscodeEntryField isFirstResponder];
-[SBUIPasscodeEntryField textFieldShouldBeginEditing:];
-[SBUIPasscodeEntryField stringValue];
-[SBUIPasscodeEntryField textField:shouldChangeCharactersInRange:replacementString:];
-[SBUIPasscodeEntryField textFieldShouldReturn:];
-[SBUIPasscodeEntryField setStringValue:];
-[SBUIPasscodeEntryField deleteLastCharacter];
-[SBUIPasscodeEntryField setBackgroundAlpha:];
-[SBUIPasscodeEntryField _resetForFailedPasscode:];
-[SBUIPasscodeEntryField _autofillForMesaWithCompletion:];
-[SBUIPasscodeEntryField _setLuminosityBoost:];
-[SBUIPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUIPasscodeEntryField _deleteLastCharacter];
-[SBUIPasscodeEntryField _hasAnyCharacters];
-[SBUIPasscodeEntryField notePasscodeFieldDidAcceptEntry];
-[SBUIPasscodeEntryField shouldInsertPasscodeText:];
-[SBUIPasscodeEntryField notePasscodeFieldTextDidChange];
-[SBUIPasscodeEntryField _handleKeyUIEvent:source:];
-[SBUIPasscodeEntryField _textField];
-[SBUIPasscodeEntryField _appendString:];
-[SBUIPasscodeEntryField customBackgroundColor];
-[SBUIPasscodeEntryField setCustomBackgroundColor:];
-[SBUIPasscodeEntryField _viewSize];

@end

@interface SBUIPasscodeLockNumberPad : UIView <SBNumberPadDelegate> {
    /* instance variables */
    @"SBNumberPadWithDelegate" _numberPad;
    @"UIView" _leftPaddingView;
    @"UIView" _rightPaddingView;
    @"UIView" _bottomPaddingView;
    @"UIColor" _customBackgroundColor;
    B _useLightStyle;
    B _showsBackspaceButton;
    B _showsEmergencyCallButton;
    B _showsCancelButton;
    @"<SBUIPasscodeLockNumberPadDelegate>" _delegate;
    @"UIControl<SBUIPasscodeNumberPadButton>" _downButton;
    @"SBUIButton" _emergencyCallButton;
    @"SBUIButton" _backspaceButton;
    @"SBUIButton" _cancelButton;
}

@property (T@"UIControl<SBUIPasscodeNumberPadButton>",&,N,V_downButton) downButton;
@property (T@"SBUIButton",R,N,V_emergencyCallButton) emergencyCallButton;
@property (T@"SBUIButton",R,N,V_backspaceButton) backspaceButton;
@property (T@"SBUIButton",R,N,V_cancelButton) cancelButton;
@property (T@"<SBUIPasscodeLockNumberPadDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_showsBackspaceButton) showsBackspaceButton;
@property (TB,N,V_showsEmergencyCallButton) showsEmergencyCallButton;
@property (TB,N,V_showsCancelButton) showsCancelButton;
@property (T@"NSArray",R,W,N) buttons;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBUIPasscodeLockNumberPad _buttonForCharacter:withLightStyle:];
+[SBUIPasscodeLockNumberPad _inputButtonCircleSize];
+[SBUIPasscodeLockNumberPad _inputButtonCircleSpacing];

/* instance methods */
-[SBUIPasscodeLockNumberPad setDelegate:];
-[SBUIPasscodeLockNumberPad delegate];
-[SBUIPasscodeLockNumberPad setShowsCancelButton:];
-[SBUIPasscodeLockNumberPad showsCancelButton];
-[SBUIPasscodeLockNumberPad cancelButton];
-[SBUIPasscodeLockNumberPad setBackgroundAlpha:];
-[SBUIPasscodeLockNumberPad buttons];
-[SBUIPasscodeLockNumberPad _setLuminosityBoost:];
-[SBUIPasscodeLockNumberPad showsEmergencyCallButton];
-[SBUIPasscodeLockNumberPad initWithDefaultSizeAndLightStyle:];
-[SBUIPasscodeLockNumberPad setShowsBackspaceButton:];
-[SBUIPasscodeLockNumberPad backspaceButton];
-[SBUIPasscodeLockNumberPad _fontForAncillaryButton];
-[SBUIPasscodeLockNumberPad _cancelButtonHit];
-[SBUIPasscodeLockNumberPad _backspaceButtonHit];
-[SBUIPasscodeLockNumberPad _emergencyCallButtonHit];
-[SBUIPasscodeLockNumberPad _configureAdditionalButtons];
-[SBUIPasscodeLockNumberPad _numberPadTouchDown:forEvent:];
-[SBUIPasscodeLockNumberPad _numberPadTouchUp:forEvent:];
-[SBUIPasscodeLockNumberPad _numberPadTouchCancelled:forEvent:];
-[SBUIPasscodeLockNumberPad _numberPadTouchDrag:forEvent:];
-[SBUIPasscodeLockNumberPad setDownButton:];
-[SBUIPasscodeLockNumberPad _distanceToTopOfFirstButton];
-[SBUIPasscodeLockNumberPad showsBackspaceButton];
-[SBUIPasscodeLockNumberPad downButton];
-[SBUIPasscodeLockNumberPad emergencyCallButton];
-[SBUIPasscodeLockNumberPad setCustomBackgroundColor:];
-[SBUIPasscodeLockNumberPad setShowsEmergencyCallButton:];

@end

@interface SBUIPasscodeLockViewBase : UIView <SBUIBiometricResourceObserver, SBFLegibilitySettingsProviderDelegate, SBUIPasscodeLockView_Internal, SBUIPasscodeLockView> {
    /* instance variables */
    B _needStatusTextUpdate;
    B _playsKeypadSounds;
    B _showsEmergencyCallButton;
    B _showsCancelButton;
    B _showsStatusField;
    B _becameVisible;
    d _backgroundAlpha;
    @"UIColor" _customBackgroundColor;
    @"<SBFLegibilitySettingsProvider>" _backgroundLegibilitySettingsProvider;
    d _currentBacklightLevel;
    @"_UILegibilitySettings" _legibilitySettings;
    B _allowsStatusTextUpdatingOnResignFirstResponder;
    B _mesaLockedOut;
    B _isBiometricAuthenticationAllowed;
    Q _biometricMatchingState;
    @"<BSInvalidatable>" _biometricMatchingAssertion;
    @"NSMutableSet" _biometricMatchingEnabledOverrideReasons;
    B _deviceHasBeenUnlockedOnceSinceBoot;
    B _pendingBioUnlock;
    i _currentPendingBioUnlockToken;
    B _screenOn;
    B _shouldResetForFailedPasscodeAttempt;
    i _style;
    @"<SBUIPasscodeLockViewDelegate>" _delegate;
    @"SBUIPasscodeEntryField" _entryField;
    d _luminanceBoost;
    Q _biometricMatchMode;
    @"<SBUIBiometricResource>" _biometricResource;
    @"_UIFeedbackKeyboardBehavior" _keyboardFeedbackBehavior;
    Q _statusState;
    @"NSTimer" _screenBrightnessChangedTimer;
    @"_UIFeedbackEventBehavior" _authenticationFeedbackBehavior;
    @"NSString" _statusText;
    @"NSString" _statusSubtitleText;
}

@property (TB,N,V_shouldResetForFailedPasscodeAttempt) shouldResetForFailedPasscodeAttempt;
@property (TQ,N,G_statusState,S_setStatusState:,V_statusState) statusState;
@property (T@"NSTimer",&,N,V_screenBrightnessChangedTimer) screenBrightnessChangedTimer;
@property (T@"_UIFeedbackEventBehavior",&,N,V_authenticationFeedbackBehavior) authenticationFeedbackBehavior;
@property (Td,N,G_luminosityBoost,S_setLuminosityBoost:,V_luminanceBoost) luminosityBoost;
@property (T@"SBUIPasscodeEntryField",&,N,G_entryField,S_setEntryField:,V_entryField) _entryField;
@property (T@"NSString",C,N,G_statusText,S_setStatusText:,V_statusText) statusText;
@property (T@"NSString",C,N,G_statusSubtitleText,S_setStatusSubtitleText:,V_statusSubtitleText) statusSubtitleText;
@property (T@"<SBUIBiometricResource>",&,N,V_biometricResource) biometricResource;
@property (Ti,N,V_style) style;
@property (T@"_UIFeedbackKeyboardBehavior",&,N,V_keyboardFeedbackBehavior) keyboardFeedbackBehavior;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBUIPasscodeLockViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",R,D,N) passcode;
@property (TB,N,GisBiometricAuthenticationAllowed,V_isBiometricAuthenticationAllowed) biometricAuthenticationAllowed;
@property (TB,D,N) playsKeypadSounds;
@property (TB,N,V_showsStatusField) showsStatusField;
@property (TB,N,V_showsEmergencyCallButton) showsEmergencyCallButton;
@property (TB,N,V_showsCancelButton) showsCancelButton;
@property (Td,N,V_backgroundAlpha) backgroundAlpha;
@property (T@"UIColor",&,N,V_customBackgroundColor) customBackgroundColor;
@property (T@"<SBFLegibilitySettingsProvider>",&,N,V_backgroundLegibilitySettingsProvider) backgroundLegibilitySettingsProvider;
@property (TB,N,GisScreenOn,V_screenOn) screenOn;
@property (TQ,N,V_biometricMatchMode) biometricMatchMode;

/* instance methods */
-[SBUIPasscodeLockViewBase initWithFrame:];
-[SBUIPasscodeLockViewBase setDelegate:];
-[SBUIPasscodeLockViewBase dealloc];
-[SBUIPasscodeLockViewBase didMoveToWindow];
-[SBUIPasscodeLockViewBase delegate];
-[SBUIPasscodeLockViewBase resignFirstResponder];
-[SBUIPasscodeLockViewBase reset];
-[SBUIPasscodeLockViewBase becomeFirstResponder];
-[SBUIPasscodeLockViewBase style];
-[SBUIPasscodeLockViewBase canBecomeFirstResponder];
-[SBUIPasscodeLockViewBase isFirstResponder];
-[SBUIPasscodeLockViewBase willMoveToWindow:];
-[SBUIPasscodeLockViewBase willMoveToSuperview:];
-[SBUIPasscodeLockViewBase setStyle:];
-[SBUIPasscodeLockViewBase canResignFirstResponder];
-[SBUIPasscodeLockViewBase _setLegibilitySettings:];
-[SBUIPasscodeLockViewBase setShowsCancelButton:];
-[SBUIPasscodeLockViewBase showsCancelButton];
-[SBUIPasscodeLockViewBase setBackgroundAlpha:];
-[SBUIPasscodeLockViewBase passcode];
-[SBUIPasscodeLockViewBase setPlaysKeypadSounds:];
-[SBUIPasscodeLockViewBase _noteScreenBrightnessDidChange];
-[SBUIPasscodeLockViewBase updateStatusTextAnimated:];
-[SBUIPasscodeLockViewBase _clearBrightnessChangeTimer];
-[SBUIPasscodeLockViewBase _setBiometricMatchingState:];
-[SBUIPasscodeLockViewBase _resetForFailedPasscode:];
-[SBUIPasscodeLockViewBase _statusState];
-[SBUIPasscodeLockViewBase _setStatusState:];
-[SBUIPasscodeLockViewBase _updateStatusStateForLockoutIfNecessaryAnimatedly:];
-[SBUIPasscodeLockViewBase resetForScreenOff];
-[SBUIPasscodeLockViewBase _resetForFailedMesaAttempt];
-[SBUIPasscodeLockViewBase _entryField];
-[SBUIPasscodeLockViewBase _evaluateBiometricMatchingState];
-[SBUIPasscodeLockViewBase setBiometricAuthenticationAllowed:];
-[SBUIPasscodeLockViewBase _handleBiometricAuthentication];
-[SBUIPasscodeLockViewBase _resetStatusText];
-[SBUIPasscodeLockViewBase _luminanceBoostDidChange];
-[SBUIPasscodeLockViewBase _evaluateLuminance];
-[SBUIPasscodeLockViewBase _luminosityBoost];
-[SBUIPasscodeLockViewBase _setLuminosityBoost:];
-[SBUIPasscodeLockViewBase _statusStateForLockoutState:];
-[SBUIPasscodeLockViewBase _setStatusState:animated:];
-[SBUIPasscodeLockViewBase setNeedsStatusTextUpdate];
-[SBUIPasscodeLockViewBase _defaultStatusText];
-[SBUIPasscodeLockViewBase _setStatusText:];
-[SBUIPasscodeLockViewBase _setStatusSubtitleText:];
-[SBUIPasscodeLockViewBase _statusSubtitleText];
-[SBUIPasscodeLockViewBase _playAuthenticationFeedbackForSuccess:jiggleLock:];
-[SBUIPasscodeLockViewBase screenBrightnessChangedTimer];
-[SBUIPasscodeLockViewBase setScreenBrightnessChangedTimer:];
-[SBUIPasscodeLockViewBase _screenBrightnessReallyDidChange];
-[SBUIPasscodeLockViewBase _luminanceBoostFromLegibility];
-[SBUIPasscodeLockViewBase _luminanceBoostFromDisplayBrightness];
-[SBUIPasscodeLockViewBase _notifyDelegatePasscodeEnteredViaMesa];
-[SBUIPasscodeLockViewBase _updateStatusTextForBioEvent:animated:];
-[SBUIPasscodeLockViewBase biometricResource:observeEvent:];
-[SBUIPasscodeLockViewBase biometricResource:matchingEnabledDidChange:];
-[SBUIPasscodeLockViewBase _overrideBiometricMatchingEnabled:forReason:];
-[SBUIPasscodeLockViewBase _noteDeviceHasBeenUnlockedOnceSinceBoot:];
-[SBUIPasscodeLockViewBase resetForFailedMesaAttemptWithStatusText:andSubtitle:];
-[SBUIPasscodeLockViewBase autofillForSuccessfulMesaAttemptWithCompletion:];
-[SBUIPasscodeLockViewBase setAllowsStatusTextUpdatingOnResignFirstResponder:];
-[SBUIPasscodeLockViewBase isBiometricAuthenticationAllowed];
-[SBUIPasscodeLockViewBase playsKeypadSounds];
-[SBUIPasscodeLockViewBase showsStatusField];
-[SBUIPasscodeLockViewBase showsEmergencyCallButton];
-[SBUIPasscodeLockViewBase backgroundAlpha];
-[SBUIPasscodeLockViewBase backgroundLegibilitySettingsProvider];
-[SBUIPasscodeLockViewBase isScreenOn];
-[SBUIPasscodeLockViewBase setScreenOn:];
-[SBUIPasscodeLockViewBase biometricMatchMode];
-[SBUIPasscodeLockViewBase setBiometricMatchMode:];
-[SBUIPasscodeLockViewBase setBiometricResource:];
-[SBUIPasscodeLockViewBase _isBoundsPortraitOriented];
-[SBUIPasscodeLockViewBase _sendDelegateKeypadKeyDown];
-[SBUIPasscodeLockViewBase _sendDelegateKeypadKeyUp];
-[SBUIPasscodeLockViewBase _setEntryField:];
-[SBUIPasscodeLockViewBase biometricResource];
-[SBUIPasscodeLockViewBase keyboardFeedbackBehavior];
-[SBUIPasscodeLockViewBase setKeyboardFeedbackBehavior:];
-[SBUIPasscodeLockViewBase shouldResetForFailedPasscodeAttempt];
-[SBUIPasscodeLockViewBase setShouldResetForFailedPasscodeAttempt:];
-[SBUIPasscodeLockViewBase authenticationFeedbackBehavior];
-[SBUIPasscodeLockViewBase setAuthenticationFeedbackBehavior:];
-[SBUIPasscodeLockViewBase _orientation];
-[SBUIPasscodeLockViewBase providerLegibilitySettingsChanged:];
-[SBUIPasscodeLockViewBase _statusText];
-[SBUIPasscodeLockViewBase customBackgroundColor];
-[SBUIPasscodeLockViewBase setCustomBackgroundColor:];
-[SBUIPasscodeLockViewBase setShowsEmergencyCallButton:];
-[SBUIPasscodeLockViewBase setShowsStatusField:];
-[SBUIPasscodeLockViewBase setBackgroundLegibilitySettingsProvider:];
-[SBUIPasscodeLockViewBase updateStatusText:subtitle:animated:];
-[SBUIPasscodeLockViewBase resetForFailedPasscode];

@end

@interface SBUIPasscodeLockViewFactory : NSObject

/* class methods */
+[SBUIPasscodeLockViewFactory passcodeLockViewForStyle:];
+[SBUIPasscodeLockViewFactory _passcodeLockViewForStyle:withLightStyle:];
+[SBUIPasscodeLockViewFactory lightPasscodeLockViewForStyle:];
+[SBUIPasscodeLockViewFactory _commonInitPasscodeView:forStyle:];
+[SBUIPasscodeLockViewFactory _defaultPasscodeBiometricResource];
+[SBUIPasscodeLockViewFactory _warmupKBDIfNecessary];
+[SBUIPasscodeLockViewFactory lightPasscodeLockViewForUsersCurrentStyle];
+[SBUIPasscodeLockViewFactory installTonightPasscodeLockViewForUsersCurrentStyle];
+[SBUIPasscodeLockViewFactory setPasscodeBiometricResource:];
+[SBUIPasscodeLockViewFactory passcodeLockViewForUsersCurrentStyle];

@end

@interface SBUIPasscodeLockViewInstallTonightLongNumericKeypad : SBUIPasscodeLockViewLongNumericKeypad {
    /* instance variables */
    @"SBUIButton" _actionButton;
}

/* instance methods */
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad setShowsCancelButton:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _layoutStatusView];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _actionButtonHit];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _layoutActionButton];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _setShowsEmergencyCallButton:fromCancelButton:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _setShowsCancelButton:fromEmergencyCallButton:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _configureActionButton];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _sizeLabel:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad setShowsEmergencyCallButton:];

@end

@interface SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad : SBUIPasscodeLockViewSimpleFixedDigitKeypad {
    /* instance variables */
    @"SBUIButton" _actionButton;
}

/* instance methods */
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad setShowsCancelButton:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad initWithLightStyle:numberOfDigits:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _layoutStatusView];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _actionButtonHit];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _layoutActionButton];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _setShowsEmergencyCallButton:fromCancelButton:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _setShowsCancelButton:fromEmergencyCallButton:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _configureActionButton];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _sizeLabel:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad setShowsEmergencyCallButton:];

@end

@interface SBUIPasscodeLockViewInstallTonightWithKeyboard : SBUIPasscodeLockViewWithKeyboard {
    /* instance variables */
    @"SBUIButton" _actionButton;
}

/* instance methods */
-[SBUIPasscodeLockViewInstallTonightWithKeyboard setShowsCancelButton:];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard initWithLightStyle:];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _layoutStatusView];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _actionButtonHit];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _layoutActionButton];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _configureActionButton];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard setShowsEmergencyCallButton:];

@end

@interface SBUIPasscodeLockViewLongNumericKeypad : SBUIPasscodeLockViewWithKeypad

/* instance methods */
-[SBUIPasscodeLockViewLongNumericKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewLongNumericKeypad _newEntryField];
-[SBUIPasscodeLockViewLongNumericKeypad _setHasInput:];
-[SBUIPasscodeLockViewLongNumericKeypad _entryFieldBottomYDistanceFromNumberPadTopButton];
-[SBUIPasscodeLockViewLongNumericKeypad _longNumericEntryField];

@end

@interface SBUIPasscodeLockViewSIMLockKeypad : SBUIPasscodeLockViewLongNumericKeypad {
    /* instance variables */
    @"UILabel" _statusSubtitleView;
    @"UIView" _entryFieldFiller;
    d _targetEntryFieldFillerAlpha;
    B _isShowingStatus;
    @"UIView" _statusSpringView;
    @"UIView" _statusSpringViewParent;
}

@property (T@"NSString",C,D,N) statusTitle;
@property (T@"NSString",C,D,N) statusSubtitle;

/* instance methods */
-[SBUIPasscodeLockViewSIMLockKeypad layoutSubviews];
-[SBUIPasscodeLockViewSIMLockKeypad setBackgroundAlpha:];
-[SBUIPasscodeLockViewSIMLockKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewSIMLockKeypad _layoutStatusView];
-[SBUIPasscodeLockViewSIMLockKeypad _sizeLabel:];
-[SBUIPasscodeLockViewSIMLockKeypad _setHasInput:];
-[SBUIPasscodeLockViewSIMLockKeypad _statusSubtitleFont];
-[SBUIPasscodeLockViewSIMLockKeypad forceShowStatus:];
-[SBUIPasscodeLockViewSIMLockKeypad _setText:onLabel:];
-[SBUIPasscodeLockViewSIMLockKeypad _expectedYOffsetBetweenTitleAndSubtitleViews];
-[SBUIPasscodeLockViewSIMLockKeypad _subtitleBaselineYOffsetFromTopOfEntryField];
-[SBUIPasscodeLockViewSIMLockKeypad _expectedDistanceBetweenTitleAndSubtitleBaselines];
-[SBUIPasscodeLockViewSIMLockKeypad _distanceToFirstLineBaseline:];
-[SBUIPasscodeLockViewSIMLockKeypad _distanceFromLastLineBaselineToTextFieldBoundsHeight:];
-[SBUIPasscodeLockViewSIMLockKeypad statusTitle];
-[SBUIPasscodeLockViewSIMLockKeypad setStatusTitle:];
-[SBUIPasscodeLockViewSIMLockKeypad statusSubtitle];
-[SBUIPasscodeLockViewSIMLockKeypad setStatusSubtitle:];
-[SBUIPasscodeLockViewSIMLockKeypad _showsPromptLabelOnEntryField];
-[SBUIPasscodeLockViewSIMLockKeypad _shakeStatus];
-[SBUIPasscodeLockViewSIMLockKeypad _subtitleBaselineYOffsetFromTopOfNumberPad];
-[SBUIPasscodeLockViewSIMLockKeypad setCustomBackgroundColor:];

@end

@interface SBUIPasscodeLockViewSimpleFixedDigitKeypad : SBUIPasscodeLockViewWithKeypad {
    /* instance variables */
    Q _numberOfDigits;
}

@property (TQ,R,N,V_numberOfDigits) numberOfDigits;

/* instance methods */
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad initWithLightStyle:numberOfDigits:];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad _newEntryField];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad _entryFieldBottomYDistanceFromNumberPadTopButton];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad numberOfDigits];

@end

@interface SBUIPasscodeLockViewWithKeyboard : SBUIPasscodeLockViewBase <SBUIPasscodeEntryFieldDelegate> {
    /* instance variables */
    @"SBPasscodeKeyboard" _keyboard;
    @"SBUIAlphanumericPasscodeEntryField" _alphaEntryField;
    @"UIView" _statusFieldBackground;
    @"SBUIRingViewLabelButton" _emergencyCallButton;
    @"UIView" _emergencyCallToTopFiller;
    @"UIView" _emergencyCallLeftFiller;
    @"UIView" _emergencyCallRightFiller;
    @"UIView" _statusFieldToTopOrEmergencyCallBottomFiller;
    @"UIView" _entryFieldToBottomFiller;
    B _wasMinimizedWhenAnimationStarted;
    B _previousKeyboardShowedInlineCandidates;
    B _disableAnimationsDuringMinMax;
    B _triedToMinMaxWhileRotating;
    B _isAnimating;
    B _usesLightStyle;
    @"UILabel" _statusField;
    @"UILabel" _statusSubtitleView;
}

@property (T@"UILabel",&,N,V_statusField) statusField;
@property (T@"UILabel",&,N,V_statusSubtitleView) statusSubtitleView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIPasscodeLockViewWithKeyboard layoutSubviews];
-[SBUIPasscodeLockViewWithKeyboard dealloc];
-[SBUIPasscodeLockViewWithKeyboard resignFirstResponder];
-[SBUIPasscodeLockViewWithKeyboard becomeFirstResponder];
-[SBUIPasscodeLockViewWithKeyboard setBackgroundAlpha:];
-[SBUIPasscodeLockViewWithKeyboard passcode];
-[SBUIPasscodeLockViewWithKeyboard _luminanceBoostDidChange];
-[SBUIPasscodeLockViewWithKeyboard backgroundAlpha];
-[SBUIPasscodeLockViewWithKeyboard initWithLightStyle:];
-[SBUIPasscodeLockViewWithKeyboard _newStatusField];
-[SBUIPasscodeLockViewWithKeyboard setStatusField:];
-[SBUIPasscodeLockViewWithKeyboard _newStatusSubtitleView];
-[SBUIPasscodeLockViewWithKeyboard setStatusSubtitleView:];
-[SBUIPasscodeLockViewWithKeyboard _keyboardFrameForInterfaceOrientation:];
-[SBUIPasscodeLockViewWithKeyboard _hardwareReturnKeyPressed:];
-[SBUIPasscodeLockViewWithKeyboard _geometryChanged:];
-[SBUIPasscodeLockViewWithKeyboard _handleWillRotateNotification:];
-[SBUIPasscodeLockViewWithKeyboard _handleWillAnimateNotification:];
-[SBUIPasscodeLockViewWithKeyboard _handleDidRotateNotification:];
-[SBUIPasscodeLockViewWithKeyboard _toggleForEmergencyCall];
-[SBUIPasscodeLockViewWithKeyboard _toggleForStatusField];
-[SBUIPasscodeLockViewWithKeyboard _layoutForMinimizationState:];
-[SBUIPasscodeLockViewWithKeyboard _canMinMaxKeyboard];
-[SBUIPasscodeLockViewWithKeyboard _isMinimized];
-[SBUIPasscodeLockViewWithKeyboard _acceptOrCancelReturnKeyPress];
-[SBUIPasscodeLockViewWithKeyboard _notifyDelegatePasscodeEntered];
-[SBUIPasscodeLockViewWithKeyboard _notifyDelegatePasscodeCancelled];
-[SBUIPasscodeLockViewWithKeyboard _notifyDelegateThatEmergencyCallButtonWasPressed];
-[SBUIPasscodeLockViewWithKeyboard statusField];
-[SBUIPasscodeLockViewWithKeyboard statusSubtitleView];
-[SBUIPasscodeLockViewWithKeyboard _keyboardToEntryFieldOffset];
-[SBUIPasscodeLockViewWithKeyboard _layoutStatusView];
-[SBUIPasscodeLockViewWithKeyboard _setMinimized:];
-[SBUIPasscodeLockViewWithKeyboard _minimize];
-[SBUIPasscodeLockViewWithKeyboard _maximize];
-[SBUIPasscodeLockViewWithKeyboard _statusTitleWidth];
-[SBUIPasscodeLockViewWithKeyboard _statusFieldHeight];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryFieldDidAcceptEntry:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryFieldDidCancelEntry:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryField:shouldInsertText:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewWithKeyboard _statusTitleView];
-[SBUIPasscodeLockViewWithKeyboard _statusSubtitleView];
-[SBUIPasscodeLockViewWithKeyboard _alphanumericPasscodeEntryField];
-[SBUIPasscodeLockViewWithKeyboard setCustomBackgroundColor:];
-[SBUIPasscodeLockViewWithKeyboard setShowsEmergencyCallButton:];
-[SBUIPasscodeLockViewWithKeyboard setShowsStatusField:];
-[SBUIPasscodeLockViewWithKeyboard updateStatusText:subtitle:animated:];

@end

@interface SBUIPasscodeLockViewWithKeypad : SBUIPasscodeLockViewBase <SBUIPasscodeLockNumberPadDelegate, SBUIPasscodeEntryFieldDelegate> {
    /* instance variables */
    @"UILabel" _statusTitleView;
    @"UILabel" _statusSubtitleView;
    @"UIView" _statusBackgroundView;
    @"SBUIPasscodeLockNumberPad" _numberPad;
    @"UIView" _topToStatusFieldOrEntryFieldFiller;
    @"UIView" _entryFieldToNumberPadFiller;
    @"UIView" _leftToNumberPadFiller;
    @"UIView" _rightToNumberPadFiller;
    @"UIView" _bottomToNumberPadFiller;
    @"NSString" _lastCharacterBeforeBackspace;
    B _undoInputOnTouchCancellation;
    B _useLightStyle;
    B _hasPerformedLayoutOnce;
}

@property (T@"NSString",&,N,V_lastCharacterBeforeBackspace) lastCharacterBeforeBackspace;
@property (T@"UILabel",&,N,V_statusTitleView) statusTitleView;
@property (T@"UILabel",&,N,V_statusSubtitleView) statusSubtitleView;
@property (TB,N,G_undoInputOnTouchCancellation,S_setUndoInputOnTouchCancellation:,V_undoInputOnTouchCancellation) undoInputOnTouchCancellation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIPasscodeLockViewWithKeypad init];
-[SBUIPasscodeLockViewWithKeypad layoutSubviews];
-[SBUIPasscodeLockViewWithKeypad dealloc];
-[SBUIPasscodeLockViewWithKeypad reset];
-[SBUIPasscodeLockViewWithKeypad setShowsCancelButton:];
-[SBUIPasscodeLockViewWithKeypad setBackgroundAlpha:];
-[SBUIPasscodeLockViewWithKeypad passcode];
-[SBUIPasscodeLockViewWithKeypad _luminanceBoostDidChange];
-[SBUIPasscodeLockViewWithKeypad backgroundAlpha];
-[SBUIPasscodeLockViewWithKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewWithKeypad _newStatusSubtitleView];
-[SBUIPasscodeLockViewWithKeypad setStatusSubtitleView:];
-[SBUIPasscodeLockViewWithKeypad _toggleForStatusField];
-[SBUIPasscodeLockViewWithKeypad _notifyDelegatePasscodeEntered];
-[SBUIPasscodeLockViewWithKeypad _notifyDelegatePasscodeCancelled];
-[SBUIPasscodeLockViewWithKeypad statusSubtitleView];
-[SBUIPasscodeLockViewWithKeypad _layoutStatusView];
-[SBUIPasscodeLockViewWithKeypad _statusTitleWidth];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryFieldDidAcceptEntry:];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryFieldDidCancelEntry:];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryField:shouldInsertText:];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewWithKeypad _statusTitleView];
-[SBUIPasscodeLockViewWithKeypad _statusSubtitleView];
-[SBUIPasscodeLockViewWithKeypad _usesLightStyle];
-[SBUIPasscodeLockViewWithKeypad _numberPad];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPad:keyDown:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPad:keyUp:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPad:keyCancelled:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPadCancelButtonHit:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPadBackspaceButtonHit:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPadEmergencyCallButtonHit:];
-[SBUIPasscodeLockViewWithKeypad _newStatusTitleView];
-[SBUIPasscodeLockViewWithKeypad setStatusTitleView:];
-[SBUIPasscodeLockViewWithKeypad statusTitleView];
-[SBUIPasscodeLockViewWithKeypad _newEntryField];
-[SBUIPasscodeLockViewWithKeypad _setHasInput:];
-[SBUIPasscodeLockViewWithKeypad _numberPadOffsetFromTopOfScreen];
-[SBUIPasscodeLockViewWithKeypad _entryFieldBottomYDistanceFromNumberPadTopButton];
-[SBUIPasscodeLockViewWithKeypad setLastCharacterBeforeBackspace:];
-[SBUIPasscodeLockViewWithKeypad _statusTitleViewTitleFont];
-[SBUIPasscodeLockViewWithKeypad _statusSubtitleViewTitleFont];
-[SBUIPasscodeLockViewWithKeypad _numericEntryFieldIfExists];
-[SBUIPasscodeLockViewWithKeypad _noteBackspaceHit];
-[SBUIPasscodeLockViewWithKeypad _noteStringEntered:eligibleForPlayingSounds:];
-[SBUIPasscodeLockViewWithKeypad _noteKeyUp:];
-[SBUIPasscodeLockViewWithKeypad _statusBackgroundView];
-[SBUIPasscodeLockViewWithKeypad _includesStatusView];
-[SBUIPasscodeLockViewWithKeypad _undoInputOnTouchCancellation];
-[SBUIPasscodeLockViewWithKeypad _setUndoInputOnTouchCancellation:];
-[SBUIPasscodeLockViewWithKeypad lastCharacterBeforeBackspace];
-[SBUIPasscodeLockViewWithKeypad setCustomBackgroundColor:];
-[SBUIPasscodeLockViewWithKeypad setShowsEmergencyCallButton:];
-[SBUIPasscodeLockViewWithKeypad setShowsStatusField:];
-[SBUIPasscodeLockViewWithKeypad updateStatusText:subtitle:animated:];
-[SBUIPasscodeLockViewWithKeypad resetForFailedPasscode];

@end

@interface SBUIPasscodeTextField : UITextField

/* instance methods */
-[SBUIPasscodeTextField dealloc];
-[SBUIPasscodeTextField resignFirstResponder];
-[SBUIPasscodeTextField _handleKeyUIEvent:];
-[SBUIPasscodeTextField becomeFirstResponder];

@end

@interface SBUIPowerDownView : UIView <_UIActionSliderDelegate, SBUIPowerDownViewInterface> {
    /* instance variables */
    @"NSTimer" _autoDismissTimer;
    @"UIView" _backdropView;
    @"SBUIShapeView" _darkeningUnderlayView;
    @"UIView" _darkeningOverlayView;
    @"_UIActionSlider" _actionSlider;
    @"UIButton" _cancelButton;
    @"UILabel" _cancelLabel;
    @"<SBUIPowerDownViewDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBUIPowerDownViewDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBUIPowerDownView initWithFrame:];
-[SBUIPowerDownView layoutSubviews];
-[SBUIPowerDownView setDelegate:];
-[SBUIPowerDownView dealloc];
-[SBUIPowerDownView delegate];
-[SBUIPowerDownView _idleTimerFired];
-[SBUIPowerDownView initWithFrame:vibrantSettings:];
-[SBUIPowerDownView actionSlider:didUpdateSlideWithValue:];
-[SBUIPowerDownView actionSliderDidCompleteSlide:];
-[SBUIPowerDownView actionSliderDidCancelSlide:];
-[SBUIPowerDownView actionSliderDidBeginSlide:];
-[SBUIPowerDownView _cancelButtonTapped];
-[SBUIPowerDownView _cancelAutoDismissTimer];
-[SBUIPowerDownView _updateSliderExclusionPath];
-[SBUIPowerDownView _willAnimateIn];
-[SBUIPowerDownView _resetAutoDismissTimer];
-[SBUIPowerDownView _willAnimateOut];
-[SBUIPowerDownView _isLandscapeAspectRatio];
-[SBUIPowerDownView _powerDownSliderDidBeginSlide];
-[SBUIPowerDownView _powerDownSliderDidUpdateSlideWithValue:];
-[SBUIPowerDownView _powerDownSliderDidCompleteSlide];
-[SBUIPowerDownView _powerDownSliderDidCancelSlide];
-[SBUIPowerDownView _animatePowerDown];
-[SBUIPowerDownView _notifyDelegateCancelled];
-[SBUIPowerDownView _notifyDelegatePowerDown];
-[SBUIPowerDownView hideAnimated:];
-[SBUIPowerDownView showAnimated:];

@end

@interface SBUIPowerDownViewController : UIViewController <SBUIPowerDownViewDelegate, SBUIPowerDownViewControllerInterface> {
    /* instance variables */
    @"<SBUIPowerDownViewControllerDelegate>" powerDownDelegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBUIPowerDownViewControllerDelegate>",W,N,VpowerDownDelegate) powerDownDelegate;

/* instance methods */
-[SBUIPowerDownViewController loadView];
-[SBUIPowerDownViewController viewWillAppear:];
-[SBUIPowerDownViewController viewWillDisappear:];
-[SBUIPowerDownViewController powerDownViewAnimateOutCompleted:];
-[SBUIPowerDownViewController powerDownViewRequestPowerDown:];
-[SBUIPowerDownViewController powerDownViewRequestCancel:];
-[SBUIPowerDownViewController _powerDownView];
-[SBUIPowerDownViewController powerDownDelegate];
-[SBUIPowerDownViewController setPowerDownDelegate:];

@end

@interface SBUIPowerDownViewControllerFactory : NSObject

/* class methods */
+[SBUIPowerDownViewControllerFactory newPowerDownViewController];

@end

@interface SBUIRemoteAlertButtonAction : BSAction

/* instance methods */
-[SBUIRemoteAlertButtonAction sendResponse:];
-[SBUIRemoteAlertButtonAction initWithEvents:targetQueue:withHandler:];
-[SBUIRemoteAlertButtonAction sendResponseWithUnHandledEvents:];
-[SBUIRemoteAlertButtonAction events];

@end

@interface SBUIRemoteAlertButtonActionResponse : BSActionResponse

/* instance methods */
-[SBUIRemoteAlertButtonActionResponse unHandledEvents];
-[SBUIRemoteAlertButtonActionResponse initWithUnHandledEvents:];

@end

@interface SBUIRemoteAlertServiceViewController : UIViewController <SBUIRemoteAlertServiceInterface>

/* class methods */
+[SBUIRemoteAlertServiceViewController _exportedInterface];
+[SBUIRemoteAlertServiceViewController _remoteViewControllerInterface];

/* instance methods */
-[SBUIRemoteAlertServiceViewController initWithNibName:bundle:];
-[SBUIRemoteAlertServiceViewController setUserInfo:];
-[SBUIRemoteAlertServiceViewController prepareForActivationWithContext:completion:];
-[SBUIRemoteAlertServiceViewController _selectorIsOverriden:];
-[SBUIRemoteAlertServiceViewController configureWithContext:completion:];
-[SBUIRemoteAlertServiceViewController handleButtonActions:];
-[SBUIRemoteAlertServiceViewController handleDoubleHeightStatusBarTap];
-[SBUIRemoteAlertServiceViewController noteActivatedForActivityContinuationWithIdentifier:];

@end

@interface SBUIRingViewLabelButton : UIControl {
    /* instance variables */
    @"TPRevealingRingView" _ringView;
    @"UILabel" _label;
}

@property (T@"TPRevealingRingView",R,N,V_ringView) backgroundRing;
@property (T@"UILabel",R,N,V_label) label;

/* instance methods */
-[SBUIRingViewLabelButton initWithFrame:];
-[SBUIRingViewLabelButton hitTest:withEvent:];
-[SBUIRingViewLabelButton setHighlighted:];
-[SBUIRingViewLabelButton label];
-[SBUIRingViewLabelButton backgroundRing];

@end

@interface SBUIShapeView : UIView

/* class methods */
+[SBUIShapeView layerClass];

/* instance methods */
-[SBUIShapeView _shouldAnimatePropertyWithKey:];
-[SBUIShapeView setPath:];
-[SBUIShapeView setFillColor:];
-[SBUIShapeView setFillRule:];
-[SBUIShapeView _shapeLayer];

@end

@interface SBUISimpleFixedDigitPasscodeEntryField : SBUINumericPasscodeEntryFieldBase {
    /* instance variables */
    @"UIView" _leftPaddingView;
    @"UIView" _rightPaddingView;
    @"UIView" _characterIndicatorsContainerView;
    @"NSMutableArray" _characterIndicators;
    d _backgroundAlpha;
    @"UIView" _springView;
    @"UIView" _springViewParent;
}

/* instance methods */
-[SBUISimpleFixedDigitPasscodeEntryField layoutSubviews];
-[SBUISimpleFixedDigitPasscodeEntryField reset];
-[SBUISimpleFixedDigitPasscodeEntryField setBackgroundAlpha:];
-[SBUISimpleFixedDigitPasscodeEntryField _resetForFailedPasscode:];
-[SBUISimpleFixedDigitPasscodeEntryField _autofillForMesaWithCompletion:];
-[SBUISimpleFixedDigitPasscodeEntryField _setLuminosityBoost:];
-[SBUISimpleFixedDigitPasscodeEntryField initWithDefaultSizeAndLightStyle:numberOfDigits:];
-[SBUISimpleFixedDigitPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUISimpleFixedDigitPasscodeEntryField _entryFieldBoundsWithXOffset:];
-[SBUISimpleFixedDigitPasscodeEntryField _entryFieldPaddingOutsideRing];
-[SBUISimpleFixedDigitPasscodeEntryField _deleteLastCharacter];
-[SBUISimpleFixedDigitPasscodeEntryField _hasAnyCharacters];
-[SBUISimpleFixedDigitPasscodeEntryField _appendString:];
-[SBUISimpleFixedDigitPasscodeEntryField setCustomBackgroundColor:];
-[SBUISimpleFixedDigitPasscodeEntryField _viewSize];

@end

@interface SBUISizeObservingView : SBFView {
    /* instance variables */
    B _delegateInterestedInSizeChanges;
    @"<SBUISizeObservingViewDelegate>" _delegate;
}

@property (T@"<SBUISizeObservingViewDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBUISizeObservingView setFrame:];
-[SBUISizeObservingView setDelegate:];
-[SBUISizeObservingView setBounds:];
-[SBUISizeObservingView delegate];

@end

@interface SBUIVibrantButton : UIControl <_SBFVibrantView, SBUILegibility> {
    /* instance variables */
    @"_SBFVibrantSettings" _vibrantSettings;
    @"_UILegibilitySettings" _legibilitySettings;
    @"UIImage" _glyphImage;
    @"NSString" _title;
    d _minimumTitleScaleFactor;
    q _numberOfLines;
    q _textAlignment;
    q _lineBreakMode;
    @"UIView" _vibrantMaskView;
    @"UILabel" _vibrantMaskLabel;
    @"UIImageView" _vibrantMaskGlyphView;
    @"UIView" _vibrantGlyph;
    @"UIView" _vibrantGlyphBackgroundView;
    @"UIView" _vibrantGlyphTintView;
    @"UIView" _nonVibrantGlyph;
    @"SBUILegibilityView" _nonVibrantGlyphLegibilityView;
    @"SBUILegibilityLabel" _nonVibrantLegibilityLabel;
    B _vibrancyAllowed;
    d _strength;
}

@property (TB,N,GisVibrancyAllowed,V_vibrancyAllowed) vibrancyAllowed;
@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"NSString",C,N,V_title) title;
@property (Td,N,V_minimumTitleScaleFactor) minimumTitleScaleFactor;
@property (Tq,N,V_numberOfLines) numberOfLines;
@property (Tq,N,V_textAlignment) textAlignment;
@property (Tq,N,V_lineBreakMode) lineBreakMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_SBFVibrantSettings",&,N,V_vibrantSettings) vibrantSettings;
@property (T@"_UILegibilitySettings",&,N) legibilitySettings;
@property (Td,N,V_strength) strength;

/* class methods */
+[SBUIVibrantButton _labelFont];

/* instance methods */
-[SBUIVibrantButton initWithFrame:];
-[SBUIVibrantButton layoutSubviews];
-[SBUIVibrantButton setBackgroundColor:];
-[SBUIVibrantButton backgroundColor];
-[SBUIVibrantButton setTitle:];
-[SBUIVibrantButton sizeThatFits:];
-[SBUIVibrantButton setNumberOfLines:];
-[SBUIVibrantButton setTextAlignment:];
-[SBUIVibrantButton title];
-[SBUIVibrantButton setLineBreakMode:];
-[SBUIVibrantButton setHighlighted:];
-[SBUIVibrantButton setBackgroundView:];
-[SBUIVibrantButton textAlignment];
-[SBUIVibrantButton lineBreakMode];
-[SBUIVibrantButton numberOfLines];
-[SBUIVibrantButton vibrantSettings];
-[SBUIVibrantButton setLegibilitySettings:];
-[SBUIVibrantButton setVibrantSettings:];
-[SBUIVibrantButton legibilitySettings];
-[SBUIVibrantButton strength];
-[SBUIVibrantButton setStrength:];
-[SBUIVibrantButton setLegibilitySettings:textStrength:];
-[SBUIVibrantButton _setUpForCurrentVibrancy];
-[SBUIVibrantButton _shouldUseVibrancy];
-[SBUIVibrantButton _sizeThatFitsWithVibrancy];
-[SBUIVibrantButton _sizeThatFitsWithoutVibrancy];
-[SBUIVibrantButton _layoutVibrantSubviews];
-[SBUIVibrantButton _layoutNonVibrantSubviews];
-[SBUIVibrantButton _updateForState];
-[SBUIVibrantButton isVibrancyAllowed];
-[SBUIVibrantButton _sizeThatFitsForLabelView:];
-[SBUIVibrantButton _labelFrameForSize:baselineOffset:inRect:];
-[SBUIVibrantButton _glyphFrameForSize:inRect:];
-[SBUIVibrantButton _alphaForState];
-[SBUIVibrantButton _lazyGlyphLegibilityView];
-[SBUIVibrantButton setGlyphImage:];
-[SBUIVibrantButton setVibrancyAllowed:];
-[SBUIVibrantButton setMinimumTitleScaleFactor:];
-[SBUIVibrantButton glyphImage];
-[SBUIVibrantButton minimumTitleScaleFactor];

@end

@interface SBWhiteBackdropSettings : _UIBackdropViewSettings

/* instance methods */
-[SBWhiteBackdropSettings blurRadius];
-[SBWhiteBackdropSettings combinedTintColor];

@end

@interface SpringBoardUIServices : NSObject

@end

@interface UIResizableView : UIView

/* instance methods */
-[UIResizableView sizeThatFits:];

@end

@interface _SBUIBiometricKitInterface : NSObject <BiometricKitDelegate> {
    /* instance variables */
    @"BiometricKit" _biometricKit;
    Q _enrolledIdentitiesCount;
    i _enrollmentChangedNotifyToken;
    B _isFingerOn;
    @"<_SBUIBiometricKitInterfaceDelegate>" _delegate;
}

@property (T@"<_SBUIBiometricKitInterfaceDelegate>",N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBUIBiometricKitInterface init];
-[_SBUIBiometricKitInterface cancel];
-[_SBUIBiometricKitInterface setDelegate:];
-[_SBUIBiometricKitInterface dealloc];
-[_SBUIBiometricKitInterface delegate];
-[_SBUIBiometricKitInterface hasEnrolledIdentities];
-[_SBUIBiometricKitInterface detectFingerWithOptions:];
-[_SBUIBiometricKitInterface enableBackgroundFdet:];
-[_SBUIBiometricKitInterface _sendDelegateEvent:];
-[_SBUIBiometricKitInterface matchWithMode:andCredentialSet:];
-[_SBUIBiometricKitInterface lockoutState];
-[_SBUIBiometricKitInterface isFingerOn];
-[_SBUIBiometricKitInterface matchResult:withDetails:];
-[_SBUIBiometricKitInterface statusMessage:];

@end

@interface _SBUIBiometricMatchingAssertion : BSSimpleAssertion <BSDescriptionProviding> {
    /* instance variables */
    Q _matchMode;
}

@property (TQ,R,N,V_matchMode) matchMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBUIBiometricMatchingAssertion description];
-[_SBUIBiometricMatchingAssertion matchMode];
-[_SBUIBiometricMatchingAssertion initWithMatchMode:reason:invalidationBlock:];
-[_SBUIBiometricMatchingAssertion descriptionWithMultilinePrefix:];
-[_SBUIBiometricMatchingAssertion succinctDescription];
-[_SBUIBiometricMatchingAssertion initWithIdentifier:forReason:queue:invalidationBlock:];
-[_SBUIBiometricMatchingAssertion succinctDescriptionBuilder];
-[_SBUIBiometricMatchingAssertion descriptionBuilderWithMultilinePrefix:];

@end

@interface _SBUISwitcherPageServiceViewController : UIViewController <_SBUISwitcherPageProviderInterface>

/* class methods */
+[_SBUISwitcherPageServiceViewController _exportedInterface];
+[_SBUISwitcherPageServiceViewController _remoteViewControllerInterface];

@end

@interface _SBUIWidgetViewController : UIViewController <_SBUIWidgetHost> {
    /* instance variables */
    @"NSString" _widgetIdentifier;
    @"<_SBUIWidgetHost>" _widgetHost;
}

@property (T@"NSString",C,N,V_widgetIdentifier) widgetIdentifier;
@property (T@"<_SBUIWidgetHost>",W,N,V_widgetHost) widgetHost;
@property (T{CGSize=dd},R,N) preferredViewSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBUIWidgetViewController requestLaunchOfURL:];
-[_SBUIWidgetViewController invalidatePreferredViewSize];
-[_SBUIWidgetViewController preferredViewSize];
-[_SBUIWidgetViewController hostWillPresent];
-[_SBUIWidgetViewController hostDidPresent];
-[_SBUIWidgetViewController hostWillDismiss];
-[_SBUIWidgetViewController hostDidDismiss];
-[_SBUIWidgetViewController setWidgetIdentifier:];
-[_SBUIWidgetViewController setWidgetHost:];
-[_SBUIWidgetViewController widgetIdentifier];
-[_SBUIWidgetViewController widgetHost];
-[_SBUIWidgetViewController setVisibleWidgetsIDs:];

@end

@interface NSString (SBAdditions)

/* instance methods */
-[NSString  sb_isEntirelyCharactersInSet:];
-[NSString  _isEntirelyCommon];
-[NSString  _adjustedFontForScripts:forFont:withPointAdjustment:ignoringContent:];
-[NSString  _isEntirelyCharactersInScript:];
-[NSString  _isInScript:useLocaleOnly:];
-[NSString  _adjustedFontForScripts:forFont:];
-[NSString  _adjustedFontForScripts:forFont:withPointAdjustment:];
-[NSString  _adjustedFontForScripts:forFont:ignoringContent:];
-[NSString  sb_containsEmoji];

@end

@interface NSString (SBPasscodeLockEntryFieldExtras)

/* instance methods */
-[NSString  isSingleCharacterAndMemberOfSet:];
-[NSString  isNewline];

@end

@interface UIColor (SBUIColorAdditions)

/* instance methods */
-[UIColor  sb_isGrayscale];

@end

@interface UIView (SBUtilities)

/* instance methods */
-[UIView  sb_setBoundsAndPositionFromFrame:];

@end

