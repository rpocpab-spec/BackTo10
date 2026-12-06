@protocol BKFaceDetectOperationDelegate <BKOperationDelegate>

@required

@optional

/* optional instance methods */
-[BKFaceDetectOperationDelegate operation:faceDetectStateChanged:];
-[BKFaceDetectOperationDelegate operation:motionDetectStateChanged:];

@end

@protocol BKMatchOperationDelegate <BKOperationDelegate>

@required

@optional

/* optional instance methods */
-[BKMatchOperationDelegate matchOperation:failedWithReason:];
-[BKMatchOperationDelegate matchOperation:matchedWithResult:];
-[BKMatchOperationDelegate matchOperation:presenceDetectedInLockout:];

@end

@protocol BKMatchPearlOperationDelegate <BKFaceDetectOperationDelegate, BKMatchOperationDelegate>

@required

@optional

/* optional instance methods */
-[BKMatchPearlOperationDelegate matchOperation:matchedWithResult:];
-[BKMatchPearlOperationDelegate matchOperation:providedFaceWUPoseEligibilityInfo:];
-[BKMatchPearlOperationDelegate matchOperation:providedFaceOcclusionInfo:];
-[BKMatchPearlOperationDelegate matchOperation:providedFeedback:];
-[BKMatchPearlOperationDelegate matchOperation:requestedPasscodeShortcutWithReason:];

@end

@protocol BKOperationDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[BKOperationDelegate operation:presenceStateChanged:];
-[BKOperationDelegate operation:stateChanged:];
-[BKOperationDelegate operation:finishedWithReason:];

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

@protocol BSSettingDescriptionProvider <NSObject>

@required

@optional

/* optional instance methods */
-[BSSettingDescriptionProvider keyDescriptionForSetting:];
-[BSSettingDescriptionProvider valueDescriptionForFlag:object:ofSetting:];
-[BSSettingDescriptionProvider settings:appendDescriptionToBuilder:forFlag:object:ofSetting:];
-[BSSettingDescriptionProvider settings:valueDescriptionForFlag:object:ofSetting:];
-[BSSettingDescriptionProvider appendDescriptionToBuilder:forFlag:object:ofSetting:];
-[BSSettingDescriptionProvider settings:keyDescriptionForSetting:];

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

@protocol PBUIIrisWallpaperPlayerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PBUIIrisWallpaperPlayerDelegate irisWallpaperPlayer:didReplaceGestureRecognizer:withGestureRecognizer:];
-[PBUIIrisWallpaperPlayerDelegate irisWallpaperPlayerIsInteractingDidChange:];
-[PBUIIrisWallpaperPlayerDelegate irisWallpaperPlayerPlaybackStateDidChange:];

@end

@protocol PBUILegibilitySettingsProviderDelegate <NSObject>

@required

/* required instance methods */
-[PBUILegibilitySettingsProviderDelegate providerLegibilitySettingsChanged:];

@optional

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
-[SBFMobileKeyBagObserver keybag:extendedStateDidChange:];
-[SBFMobileKeyBagObserver keybagDidFinishProcessingStateChange:];
-[SBFMobileKeyBagObserver keybagWillBeginProcessingStateChange:];

@end

@protocol SBNumberPadDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBNumberPadDelegate buttonDown:];
-[SBNumberPadDelegate buttonUp:];
-[SBNumberPadDelegate buttonCancelled:];

@end

@protocol SBSUIFeaturePolicyClientSettings <NSObject>

@required

@property (TB) disablesBanners;
@property (TB) disablesAlertItems;
@property (TB) disablesControlCenter;
@property (TB) disablesSiri;
@property (TB) disablesInteractiveScreenshotGesture;
@property (TB) disablesReachability;
@property (TB) allowsMenuButtonDismissal;
@property (TQ) desiredHardwareButtonEvents;
@property (T@"NSSet",C) desiredBackgroundActivities;

/* required instance methods */
-[SBSUIFeaturePolicyClientSettings setDesiredHardwareButtonEvents:];
-[SBSUIFeaturePolicyClientSettings disablesBanners];
-[SBSUIFeaturePolicyClientSettings setDesiredBackgroundActivities:];
-[SBSUIFeaturePolicyClientSettings allowsMenuButtonDismissal];
-[SBSUIFeaturePolicyClientSettings desiredBackgroundActivities];
-[SBSUIFeaturePolicyClientSettings desiredHardwareButtonEvents];
-[SBSUIFeaturePolicyClientSettings disablesAlertItems];
-[SBSUIFeaturePolicyClientSettings disablesControlCenter];
-[SBSUIFeaturePolicyClientSettings disablesInteractiveScreenshotGesture];
-[SBSUIFeaturePolicyClientSettings disablesReachability];
-[SBSUIFeaturePolicyClientSettings disablesSiri];
-[SBSUIFeaturePolicyClientSettings setAllowsMenuButtonDismissal:];
-[SBSUIFeaturePolicyClientSettings setDisablesAlertItems:];
-[SBSUIFeaturePolicyClientSettings setDisablesBanners:];
-[SBSUIFeaturePolicyClientSettings setDisablesControlCenter:];
-[SBSUIFeaturePolicyClientSettings setDisablesInteractiveScreenshotGesture:];
-[SBSUIFeaturePolicyClientSettings setDisablesReachability:];
-[SBSUIFeaturePolicyClientSettings setDisablesSiri:];

@optional

@end

@protocol SBSUILoginUISceneClientSettings <NSObject>

@required

@property (Tq,R,N) idleTimerMode;
@property (T@"NSString",R,C,N) statusBarUserNameOverride;
@property (Tq,R,N) rotationMode;
@property (TQ,R,N) wallpaperMode;

/* required instance methods */
-[SBSUILoginUISceneClientSettings idleTimerMode];
-[SBSUILoginUISceneClientSettings wallpaperMode];
-[SBSUILoginUISceneClientSettings rotationMode];
-[SBSUILoginUISceneClientSettings statusBarUserNameOverride];

@optional

@end

@protocol SBSUIRemoteAlertClientSettings <NSObject>

@required

@property (TB) allowsAlertStacking;
@property (TB,GisContentOpaque) contentOpaque;
@property (Tq) dismissalAnimationStyle;
@property (Tq) swipeDismissalStyle;
@property (T@"NSSet",C) backgroundActivitiesToSuppress;
@property (TB) contentOverlaysStatusBar;
@property (Td) desiredAutoLockDuration;
@property (T@"SBUIRemoteAlertIdleTimerSettings",&) desiredIdleTimerSettings;
@property (TB) orientationChangedEventsDisabled;
@property (T@"NSNumber",&) preferredSceneDeactivationReason;

/* required instance methods */
-[SBSUIRemoteAlertClientSettings backgroundActivitiesToSuppress];
-[SBSUIRemoteAlertClientSettings setBackgroundActivitiesToSuppress:];
-[SBSUIRemoteAlertClientSettings isContentOpaque];
-[SBSUIRemoteAlertClientSettings setContentOpaque:];
-[SBSUIRemoteAlertClientSettings setAllowsAlertStacking:];
-[SBSUIRemoteAlertClientSettings setDesiredAutoLockDuration:];
-[SBSUIRemoteAlertClientSettings setDismissalAnimationStyle:];
-[SBSUIRemoteAlertClientSettings setSwipeDismissalStyle:];
-[SBSUIRemoteAlertClientSettings allowsAlertStacking];
-[SBSUIRemoteAlertClientSettings contentOverlaysStatusBar];
-[SBSUIRemoteAlertClientSettings desiredAutoLockDuration];
-[SBSUIRemoteAlertClientSettings desiredIdleTimerSettings];
-[SBSUIRemoteAlertClientSettings dismissalAnimationStyle];
-[SBSUIRemoteAlertClientSettings orientationChangedEventsDisabled];
-[SBSUIRemoteAlertClientSettings preferredSceneDeactivationReason];
-[SBSUIRemoteAlertClientSettings setContentOverlaysStatusBar:];
-[SBSUIRemoteAlertClientSettings setDesiredIdleTimerSettings:];
-[SBSUIRemoteAlertClientSettings setOrientationChangedEventsDisabled:];
-[SBSUIRemoteAlertClientSettings setPreferredSceneDeactivationReason:];
-[SBSUIRemoteAlertClientSettings swipeDismissalStyle];

@optional

@end

@protocol SBSUIRemoteAlertClientTransitionContext <NSObject>

@required

@property (T@"NSString",C) wantsIdleTimerDisabledReason;
@property (TB) wantsIdleTimerDisabled;
@property (TB) wantsDeactivation;
@property (TB) wantsInvalidation;

/* required instance methods */
-[SBSUIRemoteAlertClientTransitionContext setWantsDeactivation:];
-[SBSUIRemoteAlertClientTransitionContext setWantsIdleTimerDisabled:];
-[SBSUIRemoteAlertClientTransitionContext setWantsIdleTimerDisabledReason:];
-[SBSUIRemoteAlertClientTransitionContext setWantsInvalidation:];
-[SBSUIRemoteAlertClientTransitionContext wantsDeactivation];
-[SBSUIRemoteAlertClientTransitionContext wantsIdleTimerDisabled];
-[SBSUIRemoteAlertClientTransitionContext wantsIdleTimerDisabledReason];
-[SBSUIRemoteAlertClientTransitionContext wantsInvalidation];

@optional

@end

@protocol SBSUIRemoteAlertHostTransitionContext <NSObject>

@required

@property (T@"NSSet",C) buttonActions;
@property (TB,GisInvalidatedForHostInvalidation) invalidatedForHostInvalidation;

/* required instance methods */
-[SBSUIRemoteAlertHostTransitionContext buttonActions];
-[SBSUIRemoteAlertHostTransitionContext setButtonActions:];
-[SBSUIRemoteAlertHostTransitionContext isInvalidatedForHostInvalidation];
-[SBSUIRemoteAlertHostTransitionContext setInvalidatedForHostInvalidation:];

@optional

@end

@protocol SBSUIRemoteAlertItemContentHostInterface

@required

/* required instance methods */
-[SBSUIRemoteAlertItemContentHostInterface setPreferredContentSize:];

@optional

@end

@protocol SBSUIRemoteAlertItemContentServiceInterface <SBSUIUserNotificationContentProviding>

@required

/* required instance methods */
-[SBSUIRemoteAlertItemContentServiceInterface getPreferredContentSizeWithReplyBlock:];

@optional

@end

@protocol SBSUIRemoteAlertSettings <NSObject>

@required

@property (TB,GisAttachedToWindowedAccessory) attachedToWindowedAccessory;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}}) windowedAccessoryCutoutFrameInScreen;
@property (T@"NSString",C) configurationIdentifier;
@property (T@"SBSRemoteAlertConfigurationContext",&) configurationContext;
@property (T@"SBSRemoteAlertActivationContext",C) activationContext;

/* required instance methods */
-[SBSUIRemoteAlertSettings configurationIdentifier];
-[SBSUIRemoteAlertSettings activationContext];
-[SBSUIRemoteAlertSettings setConfigurationIdentifier:];
-[SBSUIRemoteAlertSettings setActivationContext:];
-[SBSUIRemoteAlertSettings setAttachedToWindowedAccessory:];
-[SBSUIRemoteAlertSettings configurationContext];
-[SBSUIRemoteAlertSettings isAttachedToWindowedAccessory];
-[SBSUIRemoteAlertSettings setConfigurationContext:];
-[SBSUIRemoteAlertSettings setWindowedAccessoryCutoutFrameInScreen:];
-[SBSUIRemoteAlertSettings windowedAccessoryCutoutFrameInScreen];

@optional

@end

@protocol SBSUIStarkNotificationsSceneClientSettings <NSObject>

@required

@property (TB,R,N,GisDisplayingNotification) displayingNotification;
@property (TB,R,N) shouldBorrowScreen;

/* required instance methods */
-[SBSUIStarkNotificationsSceneClientSettings isDisplayingNotification];
-[SBSUIStarkNotificationsSceneClientSettings shouldBorrowScreen];

@optional

@end

@protocol SBSUIStarkNotificationsSceneSettings <NSObject>

@required

@property (TB,R,N,GisConnectedWirelessly) connectedWirelessly;
@property (TB,R,N,GisGeoSupported) geoSupported;
@property (TQ,R,N) suspensionReasons;
@property (T@"BSServiceConnectionEndpoint",R,N) openServiceEndpoint;

/* required instance methods */
-[SBSUIStarkNotificationsSceneSettings suspensionReasons];
-[SBSUIStarkNotificationsSceneSettings isConnectedWirelessly];
-[SBSUIStarkNotificationsSceneSettings isGeoSupported];
-[SBSUIStarkNotificationsSceneSettings openServiceEndpoint];

@optional

@end

@protocol SBSUISystemNotesWindowSceneDelegate <UIWindowSceneDelegate>

@required

@optional

/* optional instance methods */
-[SBSUISystemNotesWindowSceneDelegate notesSceneDidReceiveCreateNewNoteRequest:];

@end

@protocol SBSUIUserNotificationContentProviding <NSObject>

@required

@optional

/* optional instance methods */
-[SBSUIUserNotificationContentProviding invalidate];
-[SBSUIUserNotificationContentProviding configureWithCompletion:];

@end

@protocol SBSUIWallpaperClientToServerInterface <NSObject>

@required

/* required instance methods */
-[SBSUIWallpaperClientToServerInterface getWallpaperLegibilitySettingsForVariant:];
-[SBSUIWallpaperClientToServerInterface triggerPosterSignificantEvent];
-[SBSUIWallpaperClientToServerInterface getWallpaperOptionsForVariant:];
-[SBSUIWallpaperClientToServerInterface removeWallpaperVideo];
-[SBSUIWallpaperClientToServerInterface restoreDefaultWallpaper];
-[SBSUIWallpaperClientToServerInterface setProceduralWallpaperIdentifier:options:locations:];
-[SBSUIWallpaperClientToServerInterface setWallpaperColor:darkColor:forLocations:];
-[SBSUIWallpaperClientToServerInterface setWallpaperGradient:forLocations:];
-[SBSUIWallpaperClientToServerInterface setWallpaperImage:adjustedImage:thumbnailData:imageHashData:wallpaperOptions:forLocations:currentWallpaperMode:];
-[SBSUIWallpaperClientToServerInterface setWallpaperWithVideo:sandboxToken:cropRect:wallpaperMode:];

@optional

@end

@protocol SBSUIWallpaperPreviewViewDelegate <NSObject>

@required

/* required instance methods */
-[SBSUIWallpaperPreviewViewDelegate userDidTapOnCancelButton:];
-[SBSUIWallpaperPreviewViewDelegate userDidTapOnIrisButton:];
-[SBSUIWallpaperPreviewViewDelegate userDidTapOnParallaxButton:];
-[SBSUIWallpaperPreviewViewDelegate userDidTapOnSetButton:];

@optional

@end

@protocol SBSUIWallpaperServerToClientInterface <NSObject>

@required

@optional

@end

@protocol SBUIBiometricResource <NSObject>

@required

@property (TB,R,N) hasEnrolledIdentities;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;
@property (TB,R,N,GisFingerOn) fingerOn;
@property (TB,R,N,GisFingerDetectEnabled) fingerDetectEnabled;
@property (TB,R,N) hasMesaSupport;
@property (TB,R,N) hasPoseidonSupport;
@property (TB,R,N) hasPearlSupport;
@property (TB,R,N,GisPearlDetectEnabled) pearlDetectEnabled;
@property (TB,R,N,GisMatchingEnabled) matchingEnabled;
@property (TB,R,N,GisMatchingAllowed) matchingAllowed;
@property (TQ,R,N) biometricLockoutState;
@property (TB,R,N,GisPeriocularMatchingEnabled) periocularMatchingEnabled;

/* required instance methods */
-[SBUIBiometricResource refreshMatchMode];
-[SBUIBiometricResource hasPearlSupport];
-[SBUIBiometricResource isMatchingEnabled];
-[SBUIBiometricResource hasPoseidonSupport];
-[SBUIBiometricResource hasMesaSupport];
-[SBUIBiometricResource biometricLockoutState];
-[SBUIBiometricResource isPeriocularMatchingEnabled];
-[SBUIBiometricResource acquireFaceDetectionWantedAssertionForReason:];
-[SBUIBiometricResource acquireFingerDetectionWantedAssertionForReason:HIDEventsOnly:];
-[SBUIBiometricResource isPearlDetectEnabled];
-[SBUIBiometricResource isMatchingAllowed];
-[SBUIBiometricResource hasEnrolledIdentities];
-[SBUIBiometricResource hasBiometricAuthenticationCapabilityEnabled];
-[SBUIBiometricResource addObserver:];
-[SBUIBiometricResource resumeMatchingAdvisory:];
-[SBUIBiometricResource acquireMatchingAssertionWithMode:reason:];
-[SBUIBiometricResource removeObserver:];
-[SBUIBiometricResource acquireSimulatedLockoutAssertionWithLockoutState:forReason:];
-[SBUIBiometricResource resumeMatchingForAssertion:advisory:];
-[SBUIBiometricResource isFingerOn];
-[SBUIBiometricResource isFingerDetectEnabled];
-[SBUIBiometricResource acquireFingerDetectionWantedAssertionForReason:];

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
-[SBUILegibility strength];
-[SBUILegibility legibilitySettings];
-[SBUILegibility setLegibilitySettings:];
-[SBUILegibility setStrength:];

@optional

@end

@protocol SBUILegibilityEngine <NSObject>

@required

@property (TB,N) useMinFillHeightForTemplateGeneration;

/* required instance methods */
-[SBUILegibilityEngine prewarmForSettings:maxSize:minSize:scale:];
-[SBUILegibilityEngine executeAsyncLegibilityUpdateForContainer:image:settings:strength:completion:];
-[SBUILegibilityEngine executeLegibilityUpdateForContainer:forImage:settings:strength:engineResult:];
-[SBUILegibilityEngine calculateShadowImageViewSizeForOriginalImage:shadowImage:settings:];
-[SBUILegibilityEngine useMinFillHeightForTemplateGeneration];
-[SBUILegibilityEngine setUseMinFillHeightForTemplateGeneration:];
-[SBUILegibilityEngine applyStrength:toImage:settings:];

@optional

@end

@protocol SBUILegibilityEngineProviding

@required

@property (T@"<SBUILegibilityEngine>",&,N) legibilityEngine;

/* required instance methods */
-[SBUILegibilityEngineProviding legibilityEngine];
-[SBUILegibilityEngineProviding setLegibilityEngine:];

@optional

@end

@protocol SBUILegibilityResultDisplaying <NSObject>

@required

@property (T@"<SBUILegibilityEngine>",R,N) legibilityEngine;
@property (T@"<SBUILegibilitySettings>",R,W,N) legibilitySettings;
@property (T@"UIImage",R,N) shadowImage;
@property (T@"UIImage",R,N) origImage;
@property (T@"UIImage",R,N) strengthenedImage;

/* required instance methods */
-[SBUILegibilityResultDisplaying legibilityEngine];
-[SBUILegibilityResultDisplaying strengthenedImage];
-[SBUILegibilityResultDisplaying shadowImage];
-[SBUILegibilityResultDisplaying updateOrigImage:shadowImage:strengthenedShadowImage:settings:engine:isTemplate:withStrength:context:];
-[SBUILegibilityResultDisplaying legibilitySettings];
-[SBUILegibilityResultDisplaying origImage];

@optional

@end

@protocol SBUILegibilitySettings <NSObject>

@required

@property (T@"UIColor",R,N) primaryColor;
@property (T@"UIColor",R,N) secondaryColor;
@property (T@"UIColor",R,N) shadowColor;
@property (Tq,R,N) style;
@property (T{?=dddq},R,N) shadowSettings;
@property (Td,R,N) minFillHeight;
@property (Td,R,N) imageOutset;

/* required instance methods */
-[SBUILegibilitySettings primaryColor];
-[SBUILegibilitySettings secondaryColor];
-[SBUILegibilitySettings shadowColor];
-[SBUILegibilitySettings style];
-[SBUILegibilitySettings imageOutset];
-[SBUILegibilitySettings minFillHeight];
-[SBUILegibilitySettings shadowSettings];

@optional

@end

@protocol SBUIOptionalLegibility <NSObject>

@required

@property (T@"_UILegibilitySettings",?,&,N) legibilitySettings;

@optional

/* optional instance methods */
-[SBUIOptionalLegibility legibilitySettings];
-[SBUIOptionalLegibility setLegibilitySettings:];

@end

@protocol SBUIPasscodeBiometricAuthenticationViewDelegate

@required

/* required instance methods */
-[SBUIPasscodeBiometricAuthenticationViewDelegate passcodeBiometricAuthenticationViewCancelButtonHit:];
-[SBUIPasscodeBiometricAuthenticationViewDelegate passcodeBiometricAuthenticationViewEmergencyCallButtonHit:];
-[SBUIPasscodeBiometricAuthenticationViewDelegate passcodeBiometricAuthenticationViewUsePasscodeButtonHit:];

@optional

@end

@protocol SBUIPasscodeBiometricAuthenticationViewLayoutDelegate

@required

/* required instance methods */
-[SBUIPasscodeBiometricAuthenticationViewLayoutDelegate passcodeBiometricAuthenticationViewSideButtonsOffsetFromCenter:];
-[SBUIPasscodeBiometricAuthenticationViewLayoutDelegate passcodeBiometricAuthenticationViewNumberPadAncillaryButtonOffsetFromTopOfScreen:];

@optional

@end

@protocol SBUIPasscodeEntryFieldDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIPasscodeEntryFieldDelegate passcodeEntryField:shouldInsertText:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldDidAcceptEntry:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldDidCancelEntry:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldDidResignFirstResponder:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldShouldShowSystemKeyboard:];
-[SBUIPasscodeEntryFieldDelegate passcodeEntryFieldTextDidChange:];

@end

@protocol SBUIPasscodeLockNumberPadDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPad:keyCancelled:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPad:keyDown:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPad:keyUp:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPadBackspaceButtonHit:];
-[SBUIPasscodeLockNumberPadDelegate passcodeLockNumberPadCancelButtonHit:];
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
@property (TB,N) usesBiometricPresentation;
@property (TB,N) allowsAutomaticBiometricPresentationTransition;
@property (TB,N) biometricPresentationAncillaryButtonsVisible;
@property (TB,N) showsProudLock;
@property (T@"UIView",&,N) poseidonContainerView;
@property (T@"SBUIPoseidonContainerViewController",&,N) poseidonContainerViewController;
@property (Tq,N) passcodeLockViewState;
@property (T@"UIColor",&,N) customBackgroundColor;
@property (T@"<SBFLegibilitySettingsProvider>",&,N) backgroundLegibilitySettingsProvider;
@property (TB,N,GisScreenOn) screenOn;
@property (T@"NSString",C,N) unlockDestination;
@property (TB,N) showsLockIconForFaceID;
@property (T@"NSString",C,N) overrideFaceIDReason;
@property (T@"NSString",C,N) overridePasscodeButtonTitle;
@property (TB,R,N) canPeformBiometricAuthentication;
@property (TB,N) alwaysShowPasscodeButtonForFaceIDMatchFailure;
@property (Td,?,N) backgroundAlpha;

/* required instance methods */
-[SBUIPasscodeLockView setShowsCancelButton:];
-[SBUIPasscodeLockView reset];
-[SBUIPasscodeLockView setDelegate:];
-[SBUIPasscodeLockView delegate];
-[SBUIPasscodeLockView poseidonContainerView];
-[SBUIPasscodeLockView unlockDestination];
-[SBUIPasscodeLockView showsCancelButton];
-[SBUIPasscodeLockView customBackgroundColor];
-[SBUIPasscodeLockView style];
-[SBUIPasscodeLockView isScreenOn];
-[SBUIPasscodeLockView setPoseidonContainerView:];
-[SBUIPasscodeLockView setCustomBackgroundColor:];
-[SBUIPasscodeLockView setScreenOn:];
-[SBUIPasscodeLockView setUnlockDestination:];
-[SBUIPasscodeLockView passcode];
-[SBUIPasscodeLockView isBiometricAuthenticationAllowed];
-[SBUIPasscodeLockView resetForSuccess];
-[SBUIPasscodeLockView setOverridePasscodeButtonTitle:];
-[SBUIPasscodeLockView poseidonContainerViewController];
-[SBUIPasscodeLockView allowsAutomaticBiometricPresentationTransition];
-[SBUIPasscodeLockView alwaysShowPasscodeButtonForFaceIDMatchFailure];
-[SBUIPasscodeLockView autofillForSuccessfulMesaAttemptWithCompletion:];
-[SBUIPasscodeLockView backgroundLegibilitySettingsProvider];
-[SBUIPasscodeLockView becomeActiveWithAnimationSettings:];
-[SBUIPasscodeLockView biometricPresentationAncillaryButtonsVisible];
-[SBUIPasscodeLockView canPeformBiometricAuthentication];
-[SBUIPasscodeLockView overrideFaceIDReason];
-[SBUIPasscodeLockView overridePasscodeButtonTitle];
-[SBUIPasscodeLockView passcodeLockViewState];
-[SBUIPasscodeLockView playsKeypadSounds];
-[SBUIPasscodeLockView resetForFailedMesaAttemptWithStatusText:andSubtitle:];
-[SBUIPasscodeLockView resetForFailedPasscode];
-[SBUIPasscodeLockView resetForScreenOff];
-[SBUIPasscodeLockView setAllowsAutomaticBiometricPresentationTransition:];
-[SBUIPasscodeLockView setAllowsStatusTextUpdatingOnResignFirstResponder:];
-[SBUIPasscodeLockView setAlwaysShowPasscodeButtonForFaceIDMatchFailure:];
-[SBUIPasscodeLockView setBackgroundLegibilitySettingsProvider:];
-[SBUIPasscodeLockView setBiometricAuthenticationAllowed:];
-[SBUIPasscodeLockView setBiometricPresentationAncillaryButtonsVisible:];
-[SBUIPasscodeLockView setKeypadVisible:animated:];
-[SBUIPasscodeLockView setOverrideFaceIDReason:];
-[SBUIPasscodeLockView setPasscodeLockViewState:];
-[SBUIPasscodeLockView setPasscodeLockViewState:animated:];
-[SBUIPasscodeLockView setPlaysKeypadSounds:];
-[SBUIPasscodeLockView setPoseidonContainerViewController:];
-[SBUIPasscodeLockView setShowsEmergencyCallButton:];
-[SBUIPasscodeLockView setShowsLockIconForFaceID:];
-[SBUIPasscodeLockView setShowsProudLock:];
-[SBUIPasscodeLockView setShowsStatusField:];
-[SBUIPasscodeLockView setUsesBiometricPresentation:];
-[SBUIPasscodeLockView showsEmergencyCallButton];
-[SBUIPasscodeLockView showsLockIconForFaceID];
-[SBUIPasscodeLockView showsProudLock];
-[SBUIPasscodeLockView showsStatusField];
-[SBUIPasscodeLockView supportsPoseidonCoaching];
-[SBUIPasscodeLockView updateStatusText:subtitle:animated:];
-[SBUIPasscodeLockView usesBiometricPresentation];

@optional

/* optional instance methods */
-[SBUIPasscodeLockView backgroundAlpha];
-[SBUIPasscodeLockView setBackgroundAlpha:];
-[SBUIPasscodeLockView noteBottomFaceHasBeenOccluded];
-[SBUIPasscodeLockView noteFaceHasBeenOccluded];

@end

@protocol SBUIPasscodeLockView_Internal <SBUIPasscodeLockView>

@required

@property (T@"SBUIProudLockContainerViewController",&,N) overrideProudLockContainerViewController;
@property (T{?=BBdBddddBBBQ},N) proudLockConfiguration;
@property (TB,N) confirmedNotInPocket;
@property (TB,N) canSuggestSwipeToRetry;

/* required instance methods */
-[SBUIPasscodeLockView_Internal confirmedNotInPocket];
-[SBUIPasscodeLockView_Internal setConfirmedNotInPocket:];
-[SBUIPasscodeLockView_Internal _overrideBiometricMatchingEnabled:forReason:];
-[SBUIPasscodeLockView_Internal _resumeBiometricMatchingAdvisory:];
-[SBUIPasscodeLockView_Internal beginTransitionToState:];
-[SBUIPasscodeLockView_Internal canSuggestSwipeToRetry];
-[SBUIPasscodeLockView_Internal didEndTransitionToState:];
-[SBUIPasscodeLockView_Internal overrideProudLockContainerViewController];
-[SBUIPasscodeLockView_Internal proudLockConfiguration];
-[SBUIPasscodeLockView_Internal setCanSuggestSwipeToRetry:];
-[SBUIPasscodeLockView_Internal setOverrideProudLockContainerViewController:];
-[SBUIPasscodeLockView_Internal setProudLockConfiguration:];
-[SBUIPasscodeLockView_Internal updateTransitionWithProgress:];
-[SBUIPasscodeLockView_Internal willEndTransitionToState:];

@optional

/* optional instance methods */
-[SBUIPasscodeLockView_Internal _noteAppearingForSmartCoverUnlock:];
-[SBUIPasscodeLockView_Internal _noteDeviceHasBeenUnlockedOnceSinceBoot:];

@end

@protocol SBUIPasscodeNumberPadButton <NSObject>

@required

/* required instance methods */
-[SBUIPasscodeNumberPadButton stringCharacter];
-[SBUIPasscodeNumberPadButton characterType];
-[SBUIPasscodeNumberPadButton conformsToSBUIPasscodeNumberPadButton];
-[SBUIPasscodeNumberPadButton setReduceTransparencyButtonColor:];

@optional

@end

@protocol SBUIPhoneUnlockWithWatchControllerObserver <NSObject>

@required

/* required instance methods */
-[SBUIPhoneUnlockWithWatchControllerObserver phoneUnlockWithWatchControllerAttemptFailed:withError:];
-[SBUIPhoneUnlockWithWatchControllerObserver phoneUnlockWithWatchControllerAttemptSucceeded:];

@optional

@end

@protocol SBUIPopoverExtension <NSObject>

@required

/* required instance methods */
-[SBUIPopoverExtension updateForBundleIdentifier:];
-[SBUIPopoverExtension updateForWidgetConfiguration:];

@optional

@end

@protocol SBUIPoseidonContainerViewControllerLockStatusProvider <NSObject>

@required

@property (TB,R,N) isBiometricLockedOut;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;

/* required instance methods */
-[SBUIPoseidonContainerViewControllerLockStatusProvider hasBiometricAuthenticationCapabilityEnabled];
-[SBUIPoseidonContainerViewControllerLockStatusProvider isBiometricLockedOut];

@optional

@end

@protocol SBUIPoseidonIconViewDelegate <NSObject>

@required

/* required instance methods */
-[SBUIPoseidonIconViewDelegate poseidonIconViewCoachingStateDidChange:];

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
-[SBUIPowerDownViewDelegate powerDownViewRequestCancel:];
-[SBUIPowerDownViewDelegate powerDownViewRequestPowerDown:];
-[SBUIPowerDownViewDelegate powerDownViewWillAnimateIn:];
-[SBUIPowerDownViewDelegate powerDownViewWillAnimateOut:];
-[SBUIPowerDownViewDelegate showPowerDownFindMyAlert];
-[SBUIPowerDownViewDelegate showPowerDownFindMyAlertWithProceed:cancelCompletion:];

@optional

@end

@protocol SBUIPowerDownViewInterface <NSObject>

@required

@property (T@"<SBUIPowerDownViewDelegate>",W,N) delegate;

/* required instance methods */
-[SBUIPowerDownViewInterface setDelegate:];
-[SBUIPowerDownViewInterface delegate];
-[SBUIPowerDownViewInterface showAnimated:completion:];
-[SBUIPowerDownViewInterface hideAnimated:completion:];

@optional

@end

@protocol SBUIPresentableAssertion <BSInvalidatable>

@required

@property (T@"NSString",R,C,N) reason;

/* required instance methods */
-[SBUIPresentableAssertion reason];

@optional

@end

@protocol SBUIPresentableButtonEventsAssertion <SBUIPresentableAssertion>

@required

@property (Tq,R,N) presentableButtonEvent;

/* required instance methods */
-[SBUIPresentableButtonEventsAssertion presentableButtonEvent];

@optional

@end

@protocol SBUIPresentableButtonEventsContext <NSObject>

@required

/* required instance methods */
-[SBUIPresentableButtonEventsContext acquireAssertionForButtonEvent:reason:];

@optional

@end

@protocol SBUIPresentableCancelSystemDragGestureRecognizerDelegate <UIGestureRecognizerDelegate>

@required

/* required instance methods */
-[SBUIPresentableCancelSystemDragGestureRecognizerDelegate gestureRecognizer:shouldBeginWithTouches:event:];

@optional

@end

@protocol SBUIPresentableDismissalPreventionAssertion <SBUIPresentableAssertion>

@required

@optional

@end

@protocol SBUIPresentableDismissalPreventionContext <NSObject>

@required

/* required instance methods */
-[SBUIPresentableDismissalPreventionContext acquireTransitionDismissalPreventionAssertionForReason:];

@optional

@end

@protocol SBUIPresentableGestureRecognizerPriorityAssertion <SBUIPresentableAssertion>

@required

@optional

@end

@protocol SBUIPresentableGestureRecognizerPriorityContext <NSObject>

@required

/* required instance methods */
-[SBUIPresentableGestureRecognizerPriorityContext acquireGestureRecognizerDefaultPriorityAssertionForReason:];

@optional

@end

@protocol SBUIPresentableHomeGestureContext <NSObject>

@required

@property (TB,R,N) ownsHomeGesture;

/* required instance methods */
-[SBUIPresentableHomeGestureContext ownsHomeGesture];
-[SBUIPresentableHomeGestureContext setWantsHomeGesture:];

@optional

@end

@protocol SBUIProudLockContainerViewControllerLockStatusProvider <NSObject>

@required

@property (TB,R,N) hasPasscodeSet;
@property (TB,R,N) isBiometricLockedOut;

/* required instance methods */
-[SBUIProudLockContainerViewControllerLockStatusProvider hasPasscodeSet];
-[SBUIProudLockContainerViewControllerLockStatusProvider isBiometricLockedOut];

@optional

@end

@protocol SBUIProudLockContainerViewControllerOrientationProvider

@required

@property (TB,R,N) isPortrait;
@property (Tq,R,N) orientation;

/* required instance methods */
-[SBUIProudLockContainerViewControllerOrientationProvider orientation];
-[SBUIProudLockContainerViewControllerOrientationProvider isPortrait];

@optional

@end

@protocol SBUIRemoteAlertHostInterface

@required

/* required instance methods */
-[SBUIRemoteAlertHostInterface dismiss];
-[SBUIRemoteAlertHostInterface setWhitePointAdaptivityStyle:];
-[SBUIRemoteAlertHostInterface deactivate];
-[SBUIRemoteAlertHostInterface setIdleTimerDisabled:forReason:];
-[SBUIRemoteAlertHostInterface invalidate];
-[SBUIRemoteAlertHostInterface setShouldDismissOnUILock:];
-[SBUIRemoteAlertHostInterface setDesiredHardwareButtonEvents:];
-[SBUIRemoteAlertHostInterface setWallpaperStyle:withDuration:];
-[SBUIRemoteAlertHostInterface setAllowsAlertItems:];
-[SBUIRemoteAlertHostInterface setAllowsAlertStacking:];
-[SBUIRemoteAlertHostInterface setAllowsBanners:];
-[SBUIRemoteAlertHostInterface setAllowsSiri:];
-[SBUIRemoteAlertHostInterface setDesiredAutoLockDuration:];
-[SBUIRemoteAlertHostInterface setDismissalAnimationStyle:];
-[SBUIRemoteAlertHostInterface setLaunchingInterfaceOrientation:];
-[SBUIRemoteAlertHostInterface setOrientationChangedEventsEnabled:];
-[SBUIRemoteAlertHostInterface setSwipeDismissalStyle:];
-[SBUIRemoteAlertHostInterface setWallpaperTunnelActive:];
-[SBUIRemoteAlertHostInterface setAllowsControlCenter:];
-[SBUIRemoteAlertHostInterface setAllowsMenuButtonDismissal:];
-[SBUIRemoteAlertHostInterface setBackgroundActivitiesToCancel:animationSettings:];
-[SBUIRemoteAlertHostInterface setBackgroundStyle:withDuration:];
-[SBUIRemoteAlertHostInterface setDesiredIdleTimerSettings:];
-[SBUIRemoteAlertHostInterface setInteractiveScreenshotGestureDisabled:];
-[SBUIRemoteAlertHostInterface setReachabilityDisabled:];
-[SBUIRemoteAlertHostInterface setSceneDeactivationReason:];
-[SBUIRemoteAlertHostInterface setShouldDisableFadeInAnimation:];
-[SBUIRemoteAlertHostInterface setStatusBarHidden:withDuration:];
-[SBUIRemoteAlertHostInterface setStyleOverridesToCancel:animationSettings:];
-[SBUIRemoteAlertHostInterface setSupportedInterfaceOrientationOverride:];

@optional

@end

@protocol SBUIRemoteAlertHostInterface_Internal <SBUIRemoteAlertHostInterface>

@required

/* required instance methods */
-[SBUIRemoteAlertHostInterface_Internal _participateInSystemAnimationFence:];

@optional

@end

@protocol SBUIRemoteAlertServiceInterface

@required

/* required instance methods */
-[SBUIRemoteAlertServiceInterface configureWithContext:completion:];

@optional

/* optional instance methods */
-[SBUIRemoteAlertServiceInterface handleDoubleHeightStatusBarTap];
-[SBUIRemoteAlertServiceInterface setUserInfo:];
-[SBUIRemoteAlertServiceInterface didInvalidateForRemoteAlert];
-[SBUIRemoteAlertServiceInterface didTransitionToAttachedToWindowedAccessory:windowedAccessoryCutoutFrameInScreen:];
-[SBUIRemoteAlertServiceInterface handleButtonActions:];
-[SBUIRemoteAlertServiceInterface handleHomeButtonPressed];
-[SBUIRemoteAlertServiceInterface noteActivatedWithPresentationMode:];
-[SBUIRemoteAlertServiceInterface prepareForActivationWithContext:completion:];
-[SBUIRemoteAlertServiceInterface handleHeadsetButtonPressed:];
-[SBUIRemoteAlertServiceInterface handleLockButtonPressed];
-[SBUIRemoteAlertServiceInterface handleVolumeDownButtonPressed];
-[SBUIRemoteAlertServiceInterface handleVolumeUpButtonPressed];
-[SBUIRemoteAlertServiceInterface noteActivatedForActivityContinuationWithIdentifier:];

@end

@protocol SBUIRemoteAlertServiceInterface_Internal <SBUIRemoteAlertServiceInterface>

@required

/* required instance methods */
-[SBUIRemoteAlertServiceInterface_Internal sb_becomeFirstResponder];
-[SBUIRemoteAlertServiceInterface_Internal sb_dismissForAlertAnimated:completion:];
-[SBUIRemoteAlertServiceInterface_Internal sb_presentForAlertAnimated:completion:];
-[SBUIRemoteAlertServiceInterface_Internal sb_preserveInputViewsAnimated:];
-[SBUIRemoteAlertServiceInterface_Internal sb_resignFirstResponder];
-[SBUIRemoteAlertServiceInterface_Internal sb_restoreInputViewsAnimated:];

@optional

@end

@protocol SBUISAInvalidatable <NSObject>

@required

@property (TB,R,N,GisValid) valid;
@property (T@"NSDate",?,R,C,N) creationDate;

/* required instance methods */
-[SBUISAInvalidatable isValid];
-[SBUISAInvalidatable invalidateWithReason:];
-[SBUISAInvalidatable addInvalidationBlock:];

@optional

/* optional instance methods */
-[SBUISAInvalidatable creationDate];

@end

@protocol SBUISystemApertureAutomaticallyInvalidatable <NSObject>

@required

@property (TB,R,N,GisValid) valid;
@property (TB,N,GisAutomaticallyInvalidatable) automaticallyInvalidatable;

/* required instance methods */
-[SBUISystemApertureAutomaticallyInvalidatable isValid];
-[SBUISystemApertureAutomaticallyInvalidatable invalidateWithReason:];
-[SBUISystemApertureAutomaticallyInvalidatable setAutomaticallyInvalidatable:];
-[SBUISystemApertureAutomaticallyInvalidatable resetAutomaticInvalidationTimer];
-[SBUISystemApertureAutomaticallyInvalidatable addInvalidationBlock:];
-[SBUISystemApertureAutomaticallyInvalidatable isAutomaticallyInvalidatable];

@optional

@end

@protocol SBUISystemApertureContentColorStyling <NSObject>

@required

@property (T@"UIColor",&,N) contentColor;

/* required instance methods */
-[SBUISystemApertureContentColorStyling contentColor];
-[SBUISystemApertureContentColorStyling setContentColor:];

@optional

@end

@protocol SBUISystemApertureContentIntrinsicSizeScaling <NSObject>

@required

@property (TB,N) shouldAutomaticallyScaleUpIntrinsicSize;
@property (T{CGSize=dd},N) explicitIntrinsicSize;

/* required instance methods */
-[SBUISystemApertureContentIntrinsicSizeScaling explicitIntrinsicSize];
-[SBUISystemApertureContentIntrinsicSizeScaling setExplicitIntrinsicSize:];
-[SBUISystemApertureContentIntrinsicSizeScaling setShouldAutomaticallyScaleUpIntrinsicSize:];
-[SBUISystemApertureContentIntrinsicSizeScaling shouldAutomaticallyScaleUpIntrinsicSize];

@optional

@end

@protocol SBUISystemApertureContentProviding <NSObject>

@required

@property (T@"<SBUISystemApertureContentViewProviding>",R,N) leadingContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",R,N) trailingContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",R,N) primaryContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",R,N) secondaryContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",R,N) actionContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",R,N) minimalContentViewProvider;

/* required instance methods */
-[SBUISystemApertureContentProviding actionContentViewProvider];
-[SBUISystemApertureContentProviding leadingContentViewProvider];
-[SBUISystemApertureContentProviding minimalContentViewProvider];
-[SBUISystemApertureContentProviding primaryContentViewProvider];
-[SBUISystemApertureContentProviding secondaryContentViewProvider];
-[SBUISystemApertureContentProviding trailingContentViewProvider];

@optional

@end

@protocol SBUISystemApertureContentViewProviding <NSObject>

@required

@property (T@"UIView",R,N) providedView;
@property (T@"<SBUISystemApertureContentViewContaining>",W,N) contentContainer;

/* required instance methods */
-[SBUISystemApertureContentViewProviding contentContainer];
-[SBUISystemApertureContentViewProviding providedView];
-[SBUISystemApertureContentViewProviding setContentContainer:];

@optional

@end

@protocol SBUISystemApertureElement <NSObject>

@required

@property (Tq,N) activeLayoutMode;
@property (Tq,R,N) contentRole;
@property (Tq,R,N) preferredLayoutMode;
@property (Tq,R,N) maximumLayoutMode;
@property (Td,?,R,N) preferredHeightForBottomSafeArea;
@property (T@"NSString",?,R,C,N) elementIdentifier;
@property (T@"NSString",?,R,C,N) associatedAppBundleIdentifier;
@property (T@"NSString",?,R,C,N) associatedScenePersistenceIdentifier;
@property (T@"NSURL",?,R,C,N) launchURL;
@property (T@"BSAction",?,R,N) launchAction;
@property (TB,?,R,N) preventsInteractiveDismissal;
@property (TB,?,R,N) preventsAutomaticDismissal;
@property (Tq,?,R,N) minimumLayoutMode;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) leadingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) trailingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) minimalView;
@property (TQ,?,R,N) statusBarStyleOverridesToSuppress;
@property (T@"NSSet",?,R,C,N) backgroundActivitiesToSuppress;
@property (T{CGSize=dd},?,R,N) preferredCustomAspectRatio;
@property (Tq,?,R,N) preferredCustomLayout;
@property (TQ,?,R,N) presentationBehaviors;
@property (T@"UIColor",?,R,C,N) keyColor;
@property (TQ,?,N) minimalViewLayoutAxis;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) detachedMinimalView;
@property (TB,?,N) canRequestAlertingAssertion;
@property (TB,?,R,N) attachedMinimalViewRequiresZeroPadding;

/* required instance methods */
-[SBUISystemApertureElement activeLayoutMode];
-[SBUISystemApertureElement contentRole];
-[SBUISystemApertureElement maximumLayoutMode];
-[SBUISystemApertureElement preferredLayoutMode];
-[SBUISystemApertureElement setActiveLayoutMode:];

@optional

/* optional instance methods */
-[SBUISystemApertureElement leadingView];
-[SBUISystemApertureElement launchURL];
-[SBUISystemApertureElement associatedAppBundleIdentifier];
-[SBUISystemApertureElement trailingView];
-[SBUISystemApertureElement elementIdentifier];
-[SBUISystemApertureElement backgroundActivitiesToSuppress];
-[SBUISystemApertureElement statusBarStyleOverridesToSuppress];
-[SBUISystemApertureElement launchAction];
-[SBUISystemApertureElement keyColor];
-[SBUISystemApertureElement preventsAutomaticDismissal];
-[SBUISystemApertureElement setCanRequestAlertingAssertion:];
-[SBUISystemApertureElement associatedScenePersistenceIdentifier];
-[SBUISystemApertureElement attachedMinimalViewRequiresZeroPadding];
-[SBUISystemApertureElement canRequestAlertingAssertion];
-[SBUISystemApertureElement detachedMinimalView];
-[SBUISystemApertureElement minimalView];
-[SBUISystemApertureElement minimalViewLayoutAxis];
-[SBUISystemApertureElement minimumLayoutMode];
-[SBUISystemApertureElement preferredCustomAspectRatio];
-[SBUISystemApertureElement preferredCustomLayout];
-[SBUISystemApertureElement preferredHeightForBottomSafeArea];
-[SBUISystemApertureElement presentationBehaviors];
-[SBUISystemApertureElement preventsInteractiveDismissal];
-[SBUISystemApertureElement setMinimalViewLayoutAxis:];
-[SBUISystemApertureElement viewWillLayoutSubviewsWithTransitionCoordinator:];

@end

@protocol SBUISystemApertureElementContext <NSObject>

@required

@property (TB,R,N,GisFallbackContext) fallbackContext;
@property (T@"SBUISystemApertureElementTransitionContext",R,N) transitionContext;
@property (TB,R,N,GisBeingRemoved) beingRemoved;

/* required instance methods */
-[SBUISystemApertureElementContext transitionContext];
-[SBUISystemApertureElementContext isBeingRemoved];
-[SBUISystemApertureElementContext requestAlertingAssertion];
-[SBUISystemApertureElementContext requestNegativeResponseAnimation];
-[SBUISystemApertureElementContext setElementNeedsUpdate];
-[SBUISystemApertureElementContext setElementNeedsUpdateWithCoordinatedAnimations:];
-[SBUISystemApertureElementContext elementDidDismissMenu];
-[SBUISystemApertureElementContext elementWillPresentMenu];
-[SBUISystemApertureElementContext isFallbackContext];
-[SBUISystemApertureElementContext requestAlertingAssertionWithOptions:];
-[SBUISystemApertureElementContext requestTransitionToMaximumSupportedLayoutMode];
-[SBUISystemApertureElementContext requestTransitionToPreferredLayoutMode];
-[SBUISystemApertureElementContext setElementNeedsLayoutUpdateWithOptions:coordinatedAnimations:];

@optional

@end

@protocol SBUISystemApertureElementContextObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SBUISystemApertureElementContextObserver systemApertureElementContextDidChangeLayoutMode:];
-[SBUISystemApertureElementContextObserver systemApertureElementContextPresentationDidBecomePossible:];

@end

@protocol SBUISystemApertureElementContextPrivate <SBUISystemApertureElementContext>

@required

@property (T@"<SBUISystemApertureElementProviding>",W,N) systemApertureElementProvider;
@property (T@"UIViewController<SBUISystemApertureElement>",R,N) systemApertureElement;
@property (T@"<SBUISystemApertureElementProviding>",W,N) systemApertureElementViewControllerProvider;
@property (Tq,R,N) layoutMode;
@property (TB,R,N,GisPresentationPossible) presentationPossible;
@property (T@"UIView",W,N) containerView;
@property (T@"UIView",R,W,N) layoutGuideRootView;

/* required instance methods */
-[SBUISystemApertureElementContextPrivate setContainerView:];
-[SBUISystemApertureElementContextPrivate containerView];
-[SBUISystemApertureElementContextPrivate addObserver:];
-[SBUISystemApertureElementContextPrivate removeObserver:];
-[SBUISystemApertureElementContextPrivate layoutMode];
-[SBUISystemApertureElementContextPrivate systemApertureElement];
-[SBUISystemApertureElementContextPrivate _conformsToSystemApertureElementContextPrivate];
-[SBUISystemApertureElementContextPrivate isPresentationPossible];
-[SBUISystemApertureElementContextPrivate layoutGuideRootView];
-[SBUISystemApertureElementContextPrivate setSystemApertureElementProvider:];
-[SBUISystemApertureElementContextPrivate setSystemApertureElementViewControllerProvider:];
-[SBUISystemApertureElementContextPrivate systemApertureElementProvider];
-[SBUISystemApertureElementContextPrivate systemApertureElementViewControllerProvider];

@optional

@end

@protocol SBUISystemApertureElementContextProviding <NSObject>

@required

@property (T@"<SBUISystemApertureElementContext>",R,N) systemApertureElementContext;

/* required instance methods */
-[SBUISystemApertureElementContextProviding systemApertureElementContext];

@optional

@end

@protocol SBUISystemApertureHostedElementContext <SBUISystemApertureElementContextPrivate>

@required

/* required instance methods */
-[SBUISystemApertureHostedElementContext _conformsToSystemApertureHostedElementContext];
-[SBUISystemApertureHostedElementContext registerWithScene:];
-[SBUISystemApertureHostedElementContext unregisterFromScene];

@optional

@end

@protocol SFAutoUnlockManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SFAutoUnlockManagerDelegate manager:beganAttemptWithDevice:];
-[SFAutoUnlockManagerDelegate manager:completedUnlockWithDevice:];
-[SFAutoUnlockManagerDelegate manager:failedAttemptWithError:];
-[SFAutoUnlockManagerDelegate manager:deviceRequestedRelock:];
-[SFAutoUnlockManagerDelegate manager:didEnableDevice:];
-[SFAutoUnlockManagerDelegate manager:enablingLockedDevice:];
-[SFAutoUnlockManagerDelegate manager:failedToEnableDevice:error:];

@end

@protocol TPNumberPadButtonProtocol <NSObject>

@required

@property (Tq) character;

/* required instance methods */
-[TPNumberPadButtonProtocol character];
-[TPNumberPadButtonProtocol initForCharacter:];
-[TPNumberPadButtonProtocol initForCharacter:style:];
-[TPNumberPadButtonProtocol setCharacter:];

@optional

/* optional instance methods */
-[TPNumberPadButtonProtocol loadImagesForCurrentCharacter];
-[TPNumberPadButtonProtocol updateBackgroundMaterial:];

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

@protocol UINavigationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UINavigationControllerDelegate navigationController:animationControllerForOperation:fromViewController:toViewController:];
-[UINavigationControllerDelegate navigationController:didShowViewController:animated:];
-[UINavigationControllerDelegate navigationController:willShowViewController:animated:];
-[UINavigationControllerDelegate navigationController:interactionControllerForAnimationController:];
-[UINavigationControllerDelegate navigationControllerPreferredInterfaceOrientationForPresentation:];
-[UINavigationControllerDelegate navigationControllerSupportedInterfaceOrientations:];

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

@protocol UISceneDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UISceneDelegate scene:openURLContexts:];
-[UISceneDelegate sceneDidEnterBackground:];
-[UISceneDelegate scene:willConnectToSession:options:];
-[UISceneDelegate scene:continueUserActivity:];
-[UISceneDelegate sceneWillResignActive:];
-[UISceneDelegate stateRestorationActivityForScene:];
-[UISceneDelegate scene:willContinueUserActivityWithType:];
-[UISceneDelegate sceneDidDisconnect:];
-[UISceneDelegate sceneDidBecomeActive:];
-[UISceneDelegate scene:didFailToContinueUserActivityWithType:error:];
-[UISceneDelegate sceneWillEnterForeground:];
-[UISceneDelegate scene:didUpdateUserActivity:];
-[UISceneDelegate scene:restoreInteractionStateWithUserActivity:];

@end

@protocol UITextFieldDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UITextFieldDelegate textFieldDidBeginEditing:];
-[UITextFieldDelegate textFieldShouldClear:];
-[UITextFieldDelegate textFieldShouldReturn:];
-[UITextFieldDelegate textFieldShouldEndEditing:];
-[UITextFieldDelegate textField:shouldChangeCharactersInRange:replacementString:];
-[UITextFieldDelegate textFieldDidEndEditing:];
-[UITextFieldDelegate textFieldDidChangeSelection:];
-[UITextFieldDelegate textFieldShouldBeginEditing:];
-[UITextFieldDelegate textField:editMenuForCharactersInRange:suggestedActions:];
-[UITextFieldDelegate textField:willDismissEditMenuWithAnimator:];
-[UITextFieldDelegate textField:willPresentEditMenuWithAnimator:];
-[UITextFieldDelegate textFieldDidEndEditing:reason:];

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

@protocol UIWindowSceneDelegate <UISceneDelegate>

@required

@property (T@"UIWindow",?,&,N) window;

@optional

/* optional instance methods */
-[UIWindowSceneDelegate windowScene:performActionForShortcutItem:completionHandler:];
-[UIWindowSceneDelegate windowScene:didUpdateCoordinateSpace:interfaceOrientation:traitCollection:];
-[UIWindowSceneDelegate window];
-[UIWindowSceneDelegate setWindow:];
-[UIWindowSceneDelegate windowScene:userDidAcceptCloudKitShareWithMetadata:];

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

@protocol _SBSUICFUserNotificationContentExtensionHostInterface <NSObject>

@required

@optional

@end

@protocol _SBSUICFUserNotificationContentExtensionRemoteInterface <NSObject>

@required

/* required instance methods */
-[_SBSUICFUserNotificationContentExtensionRemoteInterface invalidateWithCompletion:];
-[_SBSUICFUserNotificationContentExtensionRemoteInterface configureWithCompletion:];

@optional

@end

@protocol _SBUIBiometricKitInterfaceDelegate <NSObject>

@required

/* required instance methods */
-[_SBUIBiometricKitInterfaceDelegate biometricKitInterface:handleEvent:];
-[_SBUIBiometricKitInterfaceDelegate biometricKitInterface:enrolledIdentitiesDidChange:];

@optional

@end

@protocol _SBUIPopoverExtensionHostInterface

@required

/* required instance methods */
-[_SBUIPopoverExtensionHostInterface _extensionRequestsDismiss];

@optional

@end

@protocol _SBUIPopoverExtensionRemoteInterface

@required

/* required instance methods */
-[_SBUIPopoverExtensionRemoteInterface _invalidateSBUIPopoverExtension];
-[_SBUIPopoverExtensionRemoteInterface _updateForBundleIdentifier:];
-[_SBUIPopoverExtensionRemoteInterface _updateForWidgetConfiguration:];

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
-[_SBUIWidgetHost invalidatePreferredViewSize];
-[_SBUIWidgetHost requestLaunchOfURL:];

@optional

@end

@protocol _UIActionSliderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[_UIActionSliderDelegate actionSlider:didUpdateSlideWithValue:];
-[_UIActionSliderDelegate actionSliderDidBeginSlide:];
-[_UIActionSliderDelegate actionSliderDidCancelSlide:];
-[_UIActionSliderDelegate actionSliderDidCompleteSlide:];

@end

@protocol _UISceneBSActionHandler <_UISceneBSActionResponding, _UISceneConnectionOptionProviding>

@required

@optional

@end

@protocol _UISceneBSActionResponding <NSObject>

@required

/* required instance methods */
-[_UISceneBSActionResponding _respondToActions:forFBSScene:inUIScene:fromTransitionContext:];

@optional

@end

@protocol _UISceneComponentProviding <NSObject>

@required

@property (T@"UIScene",W,N,G_scene,S_setScene:) _scene;

/* required instance methods */
-[_UISceneComponentProviding _scene];
-[_UISceneComponentProviding _setScene:];
-[_UISceneComponentProviding initWithScene:];

@optional

/* optional instance methods */
-[_UISceneComponentProviding _sceneWillInvalidate:];
-[_UISceneComponentProviding _actionRespondersForScene:];
-[_UISceneComponentProviding _settingsDiffActionsForScene:];
-[_UISceneComponentProviding _scene:didTransitionFromActivationState:withReasonsMask:];
-[_UISceneComponentProviding _scene:willTransitionToActivationState:withReasonsMask:];
-[_UISceneComponentProviding _actionHandlersForScene:];

@end

@protocol _UISceneConnectionOptionProviding <NSObject>

@required

@optional

/* optional instance methods */
-[_UISceneConnectionOptionProviding _launchOptionsFromActions:forFBSScene:uiSceneSession:transitionContext:];

@end

@protocol _UISceneSettingsDiffAction <NSObject>

@required

/* required instance methods */
-[_UISceneSettingsDiffAction _performActionsForUIScene:withUpdatedFBSScene:settingsDiff:fromSettings:transitionContext:lifecycleActionType:];

@optional

@end

@interface SBBlackBackdropSettings : _UIBackdropViewSettings

/* instance methods */
-[SBBlackBackdropSettings blurRadius];
-[SBBlackBackdropSettings combinedTintColor];

@end

@interface SBEmptyButtonView : UIView <TPNumberPadButtonProtocol> {
    /* instance variables */
    q _char;
}

@property (Tq,V_char) character;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBEmptyButtonView intrinsicContentSize];
-[SBEmptyButtonView character];
-[SBEmptyButtonView initForCharacter:];
-[SBEmptyButtonView initForCharacter:style:];
-[SBEmptyButtonView setCharacter:];

@end

@interface SBInteractionPassThroughView : SBFTouchPassThroughView

@end

@interface SBLightPasscodeNumberPadButton : TPNumberPadLightStyleButton <SBUIPasscodeNumberPadButton> {
    /* instance variables */
    @"UIColor" _reduceTransparencyButtonColor;
}

@property (T@"UIColor",&,N,V_reduceTransparencyButtonColor) reduceTransparencyButtonColor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBLightPasscodeNumberPadButton defaultSize];
+[SBLightPasscodeNumberPadButton _numberPadButtonOuterCircleDiameter];
+[SBLightPasscodeNumberPadButton _shouldUseAlternativeCirlceViewAlphas];
+[SBLightPasscodeNumberPadButton highlightedCircleViewAlpha];
+[SBLightPasscodeNumberPadButton paddingOutsideRing];
+[SBLightPasscodeNumberPadButton unhighlightedCircleViewAlpha];
+[SBLightPasscodeNumberPadButton usesTelephonyGlyphsWhereAvailable];

/* instance methods */
-[SBLightPasscodeNumberPadButton stringCharacter];
-[SBLightPasscodeNumberPadButton characterType];
-[SBLightPasscodeNumberPadButton conformsToSBUIPasscodeNumberPadButton];
-[SBLightPasscodeNumberPadButton initForCharacter:];
-[SBLightPasscodeNumberPadButton reduceTransparencyButtonColor];
-[SBLightPasscodeNumberPadButton setReduceTransparencyButtonColor:];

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
-[SBLockOverlayStyleProperties _configure];
-[SBLockOverlayStyleProperties blurRadius];
-[SBLockOverlayStyleProperties description];
-[SBLockOverlayStyleProperties tintAlpha];
-[SBLockOverlayStyleProperties tintColor];
-[SBLockOverlayStyleProperties style];
-[SBLockOverlayStyleProperties graphicsQuality];
-[SBLockOverlayStyleProperties _stringForStyle];
-[SBLockOverlayStyleProperties _settingsForStyle];
-[SBLockOverlayStyleProperties _stringForQuality];
-[SBLockOverlayStyleProperties initWithStyle:quality:];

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
-[SBLockOverlayStylePropertiesFactory initWithStyle:];
-[SBLockOverlayStylePropertiesFactory style];
-[SBLockOverlayStylePropertiesFactory _fetchAndCachePropsForDeviceQuality:];
-[SBLockOverlayStylePropertiesFactory propertiesWithDeviceDefaultGraphicsQuality];
-[SBLockOverlayStylePropertiesFactory propertiesWithGraphicsQuality:];

@end

@interface SBNumberPadWithDelegate : TPNumberPad {
    /* instance variables */
    @"<SBNumberPadDelegate>" _delegate;
}

@property (T@"<SBNumberPadDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBNumberPadWithDelegate setDelegate:];
-[SBNumberPadWithDelegate delegate];
-[SBNumberPadWithDelegate buttonDown:];
-[SBNumberPadWithDelegate hitTest:withEvent:];
-[SBNumberPadWithDelegate buttonUp:];
-[SBNumberPadWithDelegate buttonCancelled:];
-[SBNumberPadWithDelegate buttonForPoint:forEvent:];
-[SBNumberPadWithDelegate touchAtPoint:isCloseToButton:];

@end

@interface SBPasscodeKeyboardAnimator : _UIKeyboardAnimator {
    /* instance variables */
    @"BSAnimationSettings" _animationSettings;
    @"<SBPasscodeKeyboardAnimatorDelegate>" _delegate;
}

@property (T@"BSAnimationSettings",&,N,V_animationSettings) animationSettings;
@property (T@"<SBPasscodeKeyboardAnimatorDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBPasscodeKeyboardAnimator animationSettings];
-[SBPasscodeKeyboardAnimator setDelegate:];
-[SBPasscodeKeyboardAnimator delegate];
-[SBPasscodeKeyboardAnimator setAnimationSettings:];
-[SBPasscodeKeyboardAnimator completeAnimationWithState:];
-[SBPasscodeKeyboardAnimator performAnimation:afterStarted:onCompletion:];
-[SBPasscodeKeyboardAnimator prepareForAnimationWithState:];
-[SBPasscodeKeyboardAnimator runAnimationWithState:];

@end

@interface SBPasscodeNumberPadButton : TPNumberPadDarkStyleButton <SBUIPasscodeNumberPadButton> {
    /* instance variables */
    @"UIColor" _reduceTransparencyButtonColor;
}

@property (T@"UIColor",&,N,V_reduceTransparencyButtonColor) reduceTransparencyButtonColor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBPasscodeNumberPadButton _isPortrait];
+[SBPasscodeNumberPadButton defaultSize];
+[SBPasscodeNumberPadButton _characterTypeForCharacter:];
+[SBPasscodeNumberPadButton _numberPadButtonOuterCircleDiameter];
+[SBPasscodeNumberPadButton _shouldUseAlternativeCirlceViewAlphas];
+[SBPasscodeNumberPadButton _stringCharacterForCharacter:];
+[SBPasscodeNumberPadButton highlightedCircleViewAlpha];
+[SBPasscodeNumberPadButton outerCircleDiameter];
+[SBPasscodeNumberPadButton paddingOutsideRing];
+[SBPasscodeNumberPadButton unhighlightedCircleViewAlpha];

/* instance methods */
-[SBPasscodeNumberPadButton stringCharacter];
-[SBPasscodeNumberPadButton characterType];
-[SBPasscodeNumberPadButton conformsToSBUIPasscodeNumberPadButton];
-[SBPasscodeNumberPadButton initForCharacter:];
-[SBPasscodeNumberPadButton reduceTransparencyButtonColor];
-[SBPasscodeNumberPadButton setReduceTransparencyButtonColor:];

@end

@interface SBSUIFeaturePolicyClientSettingsExtension : FBSSettingsExtension

/* class methods */
+[SBSUIFeaturePolicyClientSettingsExtension protocol];

@end

@interface SBSUIFeaturePolicyHostComponent : FBSSceneComponent {
    /* instance variables */
    @"<SBSUIFeaturePolicyHostComponentDelegate>" _delegate;
}

@property (T@"<SBSUIFeaturePolicyHostComponentDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N) shouldDisableBanners;
@property (TB,R,N) shouldDisableAlertItems;
@property (TB,R,N) shouldDisableControlCenter;
@property (TB,R,N) shouldDisableSiri;
@property (TB,R,N) shouldDisableInteractiveScreenshotGesture;
@property (TB,R,N) shouldDisableReachability;
@property (TB,R,N) allowsMenuButtonDismissal;
@property (TQ,R,N) desiredHardwareButtonEvents;
@property (T@"NSSet",R,C,N) desiredBackgroundActivities;

/* instance methods */
-[SBSUIFeaturePolicyHostComponent shouldDisableSiri];
-[SBSUIFeaturePolicyHostComponent scene:didUpdateClientSettingsWithDiff:oldClientSettings:transitionContext:];
-[SBSUIFeaturePolicyHostComponent shouldDisableControlCenter];
-[SBSUIFeaturePolicyHostComponent setDelegate:];
-[SBSUIFeaturePolicyHostComponent sendActions:];
-[SBSUIFeaturePolicyHostComponent delegate];
-[SBSUIFeaturePolicyHostComponent allowsMenuButtonDismissal];
-[SBSUIFeaturePolicyHostComponent desiredBackgroundActivities];
-[SBSUIFeaturePolicyHostComponent desiredHardwareButtonEvents];
-[SBSUIFeaturePolicyHostComponent shouldDisableAlertItems];
-[SBSUIFeaturePolicyHostComponent shouldDisableBanners];
-[SBSUIFeaturePolicyHostComponent shouldDisableInteractiveScreenshotGesture];
-[SBSUIFeaturePolicyHostComponent shouldDisableReachability];

@end

@interface SBSUIHandleDeviceLockSceneAction : BSAction

@property (Tq,R,N) sourceType;

/* instance methods */
-[SBSUIHandleDeviceLockSceneAction sourceType];
-[SBSUIHandleDeviceLockSceneAction sendResponse:];
-[SBSUIHandleDeviceLockSceneAction keyDescriptionForSetting:];
-[SBSUIHandleDeviceLockSceneAction valueDescriptionForFlag:object:ofSetting:];
-[SBSUIHandleDeviceLockSceneAction initWithSourceType:timeout:withResponseHandler:];

@end

@interface SBSUIHandleDeviceLockSceneActionResponse : BSActionResponse

@property (Tq,R,N) deviceLockHandlingResult;

/* instance methods */
-[SBSUIHandleDeviceLockSceneActionResponse keyDescriptionForSetting:];
-[SBSUIHandleDeviceLockSceneActionResponse deviceLockHandlingResult];
-[SBSUIHandleDeviceLockSceneActionResponse initWithDeviceLockHandlingResult:error:];

@end

@interface SBSUIHardwareButtonEventSceneAction : BSAction

@property (Tq,R,N) buttonEventType;

/* instance methods */
-[SBSUIHardwareButtonEventSceneAction sendResponse:];
-[SBSUIHardwareButtonEventSceneAction keyDescriptionForSetting:];
-[SBSUIHardwareButtonEventSceneAction valueDescriptionForFlag:object:ofSetting:];
-[SBSUIHardwareButtonEventSceneAction buttonEventType];
-[SBSUIHardwareButtonEventSceneAction initWithButtonEventType:timeout:withResponseHandler:];

@end

@interface SBSUIHardwareButtonEventSceneActionResponse : BSActionResponse

@property (Tq,R,N) buttonEventHandlingResult;

/* instance methods */
-[SBSUIHardwareButtonEventSceneActionResponse keyDescriptionForSetting:];
-[SBSUIHardwareButtonEventSceneActionResponse buttonEventHandlingResult];
-[SBSUIHardwareButtonEventSceneActionResponse initWithButtonEventHandlingResult:error:];

@end

@interface SBSUIHomeScreenSilhouetteViewBuilder : NSObject {
    /* instance variables */
    B _includesDock;
    @"SBSHomeScreenSilhouetteLayout" _silhouetteLayout;
    @? _rootViewBuilder;
    @? _iconViewBuilder;
    @? _dockViewBuilder;
    {CGSize="width"d"height"d} _viewSize;
}

@property (T@"SBSHomeScreenSilhouetteLayout",R,C,N,V_silhouetteLayout) silhouetteLayout;
@property (T{CGSize=dd},R,N,V_viewSize) viewSize;
@property (T@?,C,N,V_rootViewBuilder) rootViewBuilder;
@property (T@?,C,N,V_iconViewBuilder) iconViewBuilder;
@property (T@?,C,N,V_dockViewBuilder) dockViewBuilder;
@property (TB,N,V_includesDock) includesDock;

/* instance methods */
-[SBSUIHomeScreenSilhouetteViewBuilder makeIconView];
-[SBSUIHomeScreenSilhouetteViewBuilder viewSize];
-[SBSUIHomeScreenSilhouetteViewBuilder rootViewBuilder];
-[SBSUIHomeScreenSilhouetteViewBuilder dockViewBuilder];
-[SBSUIHomeScreenSilhouetteViewBuilder iconViewBuilder];
-[SBSUIHomeScreenSilhouetteViewBuilder buildView];
-[SBSUIHomeScreenSilhouetteViewBuilder frameForNormalizedFrame:];
-[SBSUIHomeScreenSilhouetteViewBuilder includesDock];
-[SBSUIHomeScreenSilhouetteViewBuilder initWithSilhouetteLayout:viewSize:];
-[SBSUIHomeScreenSilhouetteViewBuilder makeDockView];
-[SBSUIHomeScreenSilhouetteViewBuilder makeRootView];
-[SBSUIHomeScreenSilhouetteViewBuilder setDockViewBuilder:];
-[SBSUIHomeScreenSilhouetteViewBuilder setIconViewBuilder:];
-[SBSUIHomeScreenSilhouetteViewBuilder setIncludesDock:];
-[SBSUIHomeScreenSilhouetteViewBuilder setRootViewBuilder:];
-[SBSUIHomeScreenSilhouetteViewBuilder silhouetteLayout];

@end

@interface SBSUIIdleTimerSceneHostComponent : FBSSceneComponent {
    /* instance variables */
    @"<SBSUIIdleTimerSceneHostComponentDelegate>" _delegate;
}

@property (T@"<SBSUIIdleTimerSceneHostComponentDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBSUIIdleTimerSceneHostComponent scene:didUpdateClientSettingsWithDiff:oldClientSettings:transitionContext:];
-[SBSUIIdleTimerSceneHostComponent setDelegate:];
-[SBSUIIdleTimerSceneHostComponent delegate];

@end

@interface SBSUIInCallDestroySceneAction : BSAction

@property (T@"NSString",R,C,N) analyticsSource;
@property (Tq,R,N) destructionReason;

/* instance methods */
-[SBSUIInCallDestroySceneAction keyDescriptionForSetting:];
-[SBSUIInCallDestroySceneAction valueDescriptionForFlag:object:ofSetting:];
-[SBSUIInCallDestroySceneAction analyticsSource];
-[SBSUIInCallDestroySceneAction destructionReason];
-[SBSUIInCallDestroySceneAction initWithDestructionReason:analyticsSource:timeout:withResponseHandler:];

@end

@interface SBSUIInCallRequestPresentationModeAction : BSAction

@property (T@"NSString",R,C,N) analyticsSource;
@property (Tq,R,N) requestedPresentationMode;
@property (TB,R,N,GisUserInitiated) userInitiated;

/* instance methods */
-[SBSUIInCallRequestPresentationModeAction isUserInitiated];
-[SBSUIInCallRequestPresentationModeAction analyticsSource];
-[SBSUIInCallRequestPresentationModeAction initWithRequestedPresentationMode:isUserInitiated:analyticsSource:responseHandler:];
-[SBSUIInCallRequestPresentationModeAction requestedPresentationMode];
-[SBSUIInCallRequestPresentationModeAction sendCompletionResponseWithSuccess:];

@end

@interface SBSUIInCallSceneClientSettings : UIApplicationSceneClientSettings

@property (TQ,R,N) preferredHardwareButtonEventTypes;
@property (TQ,R,N) preferredStatusBarStyleOverridesToSuppress;
@property (T@"NSSet",R,C,N) preferredBackgroundActivitiesToSuppress;
@property (TB,R,N) supportsDeviceLockActions;
@property (TB,R,N) transientOverlayHomeIndicatorAutoHidden;
@property (TB,R,N) shouldBecomeVisibleWhenWakingDisplay;
@property (TB,R,N,GisCallConnected) callConnected;
@property (T{UIEdgeInsets=dddd},R,N) expanseHUDDodgingInsets;
@property (TB,R,N) prefersBannersHiddenFromClonedDisplay;
@property (TB,R,N) prefersHiddenWhenDismissed;
@property (TB,R,N) shouldNeverBeShownWhenLaunchingFaceTime;

/* instance methods */
-[SBSUIInCallSceneClientSettings keyDescriptionForSetting:];
-[SBSUIInCallSceneClientSettings mutableCopyWithZone:];
-[SBSUIInCallSceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIInCallSceneClientSettings preferredHardwareButtonEventTypes];
-[SBSUIInCallSceneClientSettings homeIndicatorAutoHidden];
-[SBSUIInCallSceneClientSettings isCallConnected];
-[SBSUIInCallSceneClientSettings expanseHUDDodgingInsets];
-[SBSUIInCallSceneClientSettings preferredBackgroundActivitiesToSuppress];
-[SBSUIInCallSceneClientSettings preferredStatusBarStyleOverridesToSuppress];
-[SBSUIInCallSceneClientSettings prefersBannersHiddenFromClonedDisplay];
-[SBSUIInCallSceneClientSettings prefersHiddenWhenDismissed];
-[SBSUIInCallSceneClientSettings shouldBecomeVisibleWhenWakingDisplay];
-[SBSUIInCallSceneClientSettings shouldNeverBeShownWhenLaunchingFaceTime];
-[SBSUIInCallSceneClientSettings supportsDeviceLockActions];
-[SBSUIInCallSceneClientSettings transientOverlayHomeIndicatorAutoHidden];

@end

@interface SBSUIInCallSceneClientSettingsDiffInspector : UIApplicationSceneClientSettingsDiffInspector

/* instance methods */
-[SBSUIInCallSceneClientSettingsDiffInspector observeExpanseHUDDodgingInsetsWithBlock:];
-[SBSUIInCallSceneClientSettingsDiffInspector observePreferredBackgroundActivitiesToSuppressWithBlock:];
-[SBSUIInCallSceneClientSettingsDiffInspector observeCallConnectedWithBlock:];
-[SBSUIInCallSceneClientSettingsDiffInspector observePreferredStatusBarStyleOverridesToSuppressWithBlock:];
-[SBSUIInCallSceneClientSettingsDiffInspector observePrefersHiddenWhenDismissedWithBlock:];
-[SBSUIInCallSceneClientSettingsDiffInspector observePrefersBannersHiddenFromClonedDisplayWithBlock:];
-[SBSUIInCallSceneClientSettingsDiffInspector observeTransientOverlayHomeIndicatorAutoHiddenWithBlock:];

@end

@interface SBSUIInCallSceneSettings : UIApplicationSceneSettings

@property (Tq,R,N) inCallPresentationMode;
@property (TB,R,N,GisAttachedToWindowedAccessory) attachedToWindowedAccessory;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) windowedAccessoryCutoutFrameInScreen;
@property (TB,R,N,GisScreenSharingPresentation) screenSharingPresentation;
@property (TB,R,N) systemControlsShouldPresentAsEmbedded;
@property (T@"NSUUID",R,N) requestedPresentationConfigurationIdentifier;
@property (TB,R,N,GisBeingShownAboveCoverSheet) beingShownAboveCoverSheet;

/* instance methods */
-[SBSUIInCallSceneSettings keyDescriptionForSetting:];
-[SBSUIInCallSceneSettings mutableCopyWithZone:];
-[SBSUIInCallSceneSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIInCallSceneSettings isScreenSharingPresentation];
-[SBSUIInCallSceneSettings inCallPresentationMode];
-[SBSUIInCallSceneSettings isAttachedToWindowedAccessory];
-[SBSUIInCallSceneSettings isBeingShownAboveCoverSheet];
-[SBSUIInCallSceneSettings requestedPresentationConfigurationIdentifier];
-[SBSUIInCallSceneSettings systemControlsShouldPresentAsEmbedded];
-[SBSUIInCallSceneSettings windowedAccessoryCutoutFrameInScreen];

@end

@interface SBSUIInCallSceneSettingsDiffInspector : FBSSceneSettingsDiffInspector

/* instance methods */
-[SBSUIInCallSceneSettingsDiffInspector observeAttachedToWindowedAccessoryWithBlock:];
-[SBSUIInCallSceneSettingsDiffInspector observeInCallPresentationModeWithBlock:];

@end

@interface SBSUIInCallSceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBSUIInCallSceneSpecification clientSettingsClass];
-[SBSUIInCallSceneSpecification defaultExtensions];
-[SBSUIInCallSceneSpecification initialActionHandlers];
-[SBSUIInCallSceneSpecification initialSettingsDiffActions];
-[SBSUIInCallSceneSpecification settingsClass];
-[SBSUIInCallSceneSpecification uiSceneMinimumClass];
-[SBSUIInCallSceneSpecification uiSceneSessionRole];

@end

@interface SBSUIInCallSceneTransitionContext : UIApplicationSceneTransitionContext

@property (T@"NSString",C,N) analyticsSource;

/* instance methods */
-[SBSUIInCallSceneTransitionContext keyDescriptionForSetting:];
-[SBSUIInCallSceneTransitionContext valueDescriptionForFlag:object:ofSetting:];
-[SBSUIInCallSceneTransitionContext analyticsSource];
-[SBSUIInCallSceneTransitionContext setAnalyticsSource:];

@end

@interface SBSUIInCallShowNoticeForSystemControlsAction : BSAction

@end

@interface SBSUIInCallSilenceRingtoneAction : BSAction

@end

@interface SBSUIInCallWindowScene : UIWindowScene {
    /* instance variables */
    @"SBUISystemApertureElementSource" _associatedSource;
    @"NSUUID" _requestedPresentationConfigurationIdentifier;
    q _validationState;
    B _hasRequestedDestructionForInvalidState;
    B _supportsDeviceLockEvents;
    B _idleTimerDisabled;
    B _shouldBecomeVisibleWhenWakingDisplay;
    B _callConnected;
    B _prefersHiddenWhenDismissed;
    B _deviceAttachedToWindowedAccessory;
    B _prefersBannersHiddenFromClonedDisplay;
    B _shouldNeverBeShownWhenLaunchingFaceTime;
    Q _preferredHardwareButtonEventTypes;
    @"NSSet" _preferredBackgroundActivitiesToSuppress;
    q _presentationMode;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _expanseHUDDodgingInsets;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _windowedAccessoryCutoutFrameInScreen;
}

@property (TQ,N,V_preferredHardwareButtonEventTypes) preferredHardwareButtonEventTypes;
@property (TQ,N) preferredStatusBarStyleOverridesToSuppress;
@property (T@"NSSet",C,N,V_preferredBackgroundActivitiesToSuppress) preferredBackgroundActivitiesToSuppress;
@property (TB,N,V_supportsDeviceLockEvents) supportsDeviceLockEvents;
@property (TB,N,GisIdleTimerDisabled,V_idleTimerDisabled) idleTimerDisabled;
@property (TB,N,V_shouldBecomeVisibleWhenWakingDisplay) shouldBecomeVisibleWhenWakingDisplay;
@property (TB,N,GisCallConnected,V_callConnected) callConnected;
@property (T{UIEdgeInsets=dddd},N,V_expanseHUDDodgingInsets) expanseHUDDodgingInsets;
@property (TB,N,V_prefersHiddenWhenDismissed) prefersHiddenWhenDismissed;
@property (TB,R,N,GisScreenSharingPresentation) screenSharingPresentation;
@property (Tq,R,N,V_presentationMode) presentationMode;
@property (TB,R,N,GisDeviceAttachedToWindowedAccessory,V_deviceAttachedToWindowedAccessory) deviceAttachedToWindowedAccessory;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_windowedAccessoryCutoutFrameInScreen) windowedAccessoryCutoutFrameInScreen;
@property (TB,N,V_prefersBannersHiddenFromClonedDisplay) prefersBannersHiddenFromClonedDisplay;
@property (TB,N,V_shouldNeverBeShownWhenLaunchingFaceTime) shouldNeverBeShownWhenLaunchingFaceTime;
@property (TB,R,N) systemControlsShouldPresentAsEmbedded;
@property (TB,R,N,GisBeingShownAboveCoverSheet) beingShownAboveCoverSheet;
@property (T@"NSUUID",R,N) requestedPresentationConfigurationIdentifier;
@property (T@"UIViewController<SBUISystemApertureElement>",R,N) associatedSystemApertureElement;

/* instance methods */
-[SBSUIInCallWindowScene presentationMode];
-[SBSUIInCallWindowScene isIdleTimerDisabled];
-[SBSUIInCallWindowScene _invalidate];
-[SBSUIInCallWindowScene preferredHardwareButtonEventTypes];
-[SBSUIInCallWindowScene initWithSession:connectionOptions:];
-[SBSUIInCallWindowScene setIdleTimerDisabled:];
-[SBSUIInCallWindowScene isScreenSharingPresentation];
-[SBSUIInCallWindowScene associatedSystemApertureElement];
-[SBSUIInCallWindowScene isCallConnected];
-[SBSUIInCallWindowScene _associateWithSourceIfNeeded:];
-[SBSUIInCallWindowScene _handleDeviceLockAction:];
-[SBSUIInCallWindowScene _handleFrameChanged];
-[SBSUIInCallWindowScene _handleHardwareButtonEventSceneActions:];
-[SBSUIInCallWindowScene _handleSourceDidConnect:];
-[SBSUIInCallWindowScene _setAttachedToWindowedAccessory:windowedAccessoryCutoutFrameInScreen:];
-[SBSUIInCallWindowScene _startObservingSystemApertureSourceConnectNotifications];
-[SBSUIInCallWindowScene _updatePresentationMode:analyticsSource:];
-[SBSUIInCallWindowScene _updateValidationStateIfNeededForPresentationMode:];
-[SBSUIInCallWindowScene expanseHUDDodgingInsets];
-[SBSUIInCallWindowScene isBeingShownAboveCoverSheet];
-[SBSUIInCallWindowScene isDeviceAttachedToWindowedAccessory];
-[SBSUIInCallWindowScene preferredBackgroundActivitiesToSuppress];
-[SBSUIInCallWindowScene preferredStatusBarStyleOverridesToSuppress];
-[SBSUIInCallWindowScene prefersBannersHiddenFromClonedDisplay];
-[SBSUIInCallWindowScene prefersHiddenWhenDismissed];
-[SBSUIInCallWindowScene requestTransitionToPresentationMode:];
-[SBSUIInCallWindowScene requestTransitionToPresentationMode:isUserInitiated:];
-[SBSUIInCallWindowScene requestTransitionToPresentationMode:isUserInitiated:analyticsSource:];
-[SBSUIInCallWindowScene requestedPresentationConfigurationIdentifier];
-[SBSUIInCallWindowScene setCallConnected:];
-[SBSUIInCallWindowScene setExpanseHUDDodgingInsets:];
-[SBSUIInCallWindowScene setPreferredBackgroundActivitiesToSuppress:];
-[SBSUIInCallWindowScene setPreferredHardwareButtonEventTypes:];
-[SBSUIInCallWindowScene setPreferredStatusBarStyleOverridesToSuppress:];
-[SBSUIInCallWindowScene setPrefersBannersHiddenFromClonedDisplay:];
-[SBSUIInCallWindowScene setPrefersHiddenWhenDismissed:];
-[SBSUIInCallWindowScene setShouldBecomeVisibleWhenWakingDisplay:];
-[SBSUIInCallWindowScene setShouldNeverBeShownWhenLaunchingFaceTime:];
-[SBSUIInCallWindowScene setSupportsDeviceLockEvents:];
-[SBSUIInCallWindowScene shouldBecomeVisibleWhenWakingDisplay];
-[SBSUIInCallWindowScene shouldNeverBeShownWhenLaunchingFaceTime];
-[SBSUIInCallWindowScene supportsDeviceLockEvents];
-[SBSUIInCallWindowScene systemApertureElementViewControllerProvider];
-[SBSUIInCallWindowScene systemControlsShouldPresentAsEmbedded];
-[SBSUIInCallWindowScene windowedAccessoryCutoutFrameInScreen];

@end

@interface SBSUIInCallWindowSceneBSActionsHandler : NSObject <_UISceneBSActionHandler>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIInCallWindowSceneBSActionsHandler _respondToActions:forFBSScene:inUIScene:fromTransitionContext:];

@end

@interface SBSUIInCallWindowSceneDeviceLockEvent : NSObject {
    /* instance variables */
    q _sourceType;
}

@property (Tq,R,N,V_sourceType) sourceType;

/* instance methods */
-[SBSUIInCallWindowSceneDeviceLockEvent sourceType];
-[SBSUIInCallWindowSceneDeviceLockEvent initWithSourceType:];

@end

@interface SBSUIInCallWindowSceneHardwareButtonEvent : NSObject {
    /* instance variables */
    q _buttonEventType;
}

@property (Tq,R,N,V_buttonEventType) buttonEventType;

/* instance methods */
-[SBSUIInCallWindowSceneHardwareButtonEvent buttonEventType];
-[SBSUIInCallWindowSceneHardwareButtonEvent initWithButtonEventType:];

@end

@interface SBSUIInCallWindowSceneSettingsDiffAction : NSObject <_UISceneSettingsDiffAction> {
    /* instance variables */
    @"SBSUIInCallSceneSettingsDiffInspector" _inCallSceneSettingsDiffInspector;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIInCallWindowSceneSettingsDiffAction _performActionsForUIScene:withUpdatedFBSScene:settingsDiff:fromSettings:transitionContext:lifecycleActionType:];
-[SBSUIInCallWindowSceneSettingsDiffAction _inCallSceneSettingsDiffInspector];

@end

@interface SBSUILiquidDetectionSceneRequestBuilder : _UIApplicationSceneRequestBuilder

/* instance methods */
-[SBSUILiquidDetectionSceneRequestBuilder _specification];
-[SBSUILiquidDetectionSceneRequestBuilder _customizeWorkspaceRequestOptions:usingRequest:];

@end

@interface SBSUILiquidDetectionSceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBSUILiquidDetectionSceneSpecification uiSceneSessionRole];

@end

@interface SBSUILoginUISceneClientSettings : UIApplicationSceneClientSettings <SBSUILoginUISceneClientSettings>

@property (Tq,R,N) idleTimerMode;
@property (T@"NSString",R,C,N) statusBarUserNameOverride;
@property (Tq,R,N) rotationMode;
@property (TQ,R,N) wallpaperMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUILoginUISceneClientSettings idleTimerMode];
-[SBSUILoginUISceneClientSettings keyDescriptionForSetting:];
-[SBSUILoginUISceneClientSettings mutableCopyWithZone:];
-[SBSUILoginUISceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUILoginUISceneClientSettings wallpaperMode];
-[SBSUILoginUISceneClientSettings rotationMode];
-[SBSUILoginUISceneClientSettings statusBarUserNameOverride];

@end

@interface SBSUILoginUISceneClientSettingsDiffInspector : UIApplicationSceneClientSettingsDiffInspector

/* instance methods */
-[SBSUILoginUISceneClientSettingsDiffInspector observeRotationModeWithBlock:];
-[SBSUILoginUISceneClientSettingsDiffInspector observeWallpaperModeWithBlock:];
-[SBSUILoginUISceneClientSettingsDiffInspector _observeOtherLoginUISetting:withBlock:];
-[SBSUILoginUISceneClientSettingsDiffInspector observeStatusBarUserNameOverrideWithBlock:];
-[SBSUILoginUISceneClientSettingsDiffInspector observeIdleTimerModeWithBlock:];

@end

@interface SBSUILoginUISceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBSUILoginUISceneSpecification clientSettingsClass];

@end

@interface SBSUIMutableInCallSceneClientSettings : UIMutableApplicationSceneClientSettings

@property (TQ,N) preferredHardwareButtonEventTypes;
@property (TQ,N) preferredStatusBarStyleOverridesToSuppress;
@property (T@"NSSet",C,N) preferredBackgroundActivitiesToSuppress;
@property (TB,N) supportsDeviceLockActions;
@property (TB,N) transientOverlayHomeIndicatorAutoHidden;
@property (TB,N) shouldBecomeVisibleWhenWakingDisplay;
@property (TB,N,GisCallConnected) callConnected;
@property (T{UIEdgeInsets=dddd},N) expanseHUDDodgingInsets;
@property (TB,N) prefersBannersHiddenFromClonedDisplay;
@property (TB,N) prefersHiddenWhenDismissed;
@property (TB,N) shouldNeverBeShownWhenLaunchingFaceTime;

/* instance methods */
-[SBSUIMutableInCallSceneClientSettings keyDescriptionForSetting:];
-[SBSUIMutableInCallSceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIMutableInCallSceneClientSettings preferredHardwareButtonEventTypes];
-[SBSUIMutableInCallSceneClientSettings copyWithZone:];
-[SBSUIMutableInCallSceneClientSettings homeIndicatorAutoHidden];
-[SBSUIMutableInCallSceneClientSettings setHomeIndicatorAutoHidden:];
-[SBSUIMutableInCallSceneClientSettings isCallConnected];
-[SBSUIMutableInCallSceneClientSettings expanseHUDDodgingInsets];
-[SBSUIMutableInCallSceneClientSettings preferredBackgroundActivitiesToSuppress];
-[SBSUIMutableInCallSceneClientSettings preferredStatusBarStyleOverridesToSuppress];
-[SBSUIMutableInCallSceneClientSettings prefersBannersHiddenFromClonedDisplay];
-[SBSUIMutableInCallSceneClientSettings prefersHiddenWhenDismissed];
-[SBSUIMutableInCallSceneClientSettings setCallConnected:];
-[SBSUIMutableInCallSceneClientSettings setExpanseHUDDodgingInsets:];
-[SBSUIMutableInCallSceneClientSettings setPreferredBackgroundActivitiesToSuppress:];
-[SBSUIMutableInCallSceneClientSettings setPreferredHardwareButtonEventTypes:];
-[SBSUIMutableInCallSceneClientSettings setPreferredStatusBarStyleOverridesToSuppress:];
-[SBSUIMutableInCallSceneClientSettings setPrefersBannersHiddenFromClonedDisplay:];
-[SBSUIMutableInCallSceneClientSettings setPrefersHiddenWhenDismissed:];
-[SBSUIMutableInCallSceneClientSettings setShouldBecomeVisibleWhenWakingDisplay:];
-[SBSUIMutableInCallSceneClientSettings setShouldNeverBeShownWhenLaunchingFaceTime:];
-[SBSUIMutableInCallSceneClientSettings setSupportsDeviceLockActions:];
-[SBSUIMutableInCallSceneClientSettings setTransientOverlayHomeIndicatorAutoHidden:];
-[SBSUIMutableInCallSceneClientSettings shouldBecomeVisibleWhenWakingDisplay];
-[SBSUIMutableInCallSceneClientSettings shouldNeverBeShownWhenLaunchingFaceTime];
-[SBSUIMutableInCallSceneClientSettings supportsDeviceLockActions];
-[SBSUIMutableInCallSceneClientSettings transientOverlayHomeIndicatorAutoHidden];

@end

@interface SBSUIMutableInCallSceneSettings : UIMutableApplicationSceneSettings {
    /* instance variables */
    B _screenSharingPresentation;
    B _beingShownAboveCoverSheet;
    q _inCallPresentationMode;
    @"NSUUID" _requestedPresentationConfigurationIdentifier;
}

@property (Tq,N,V_inCallPresentationMode) inCallPresentationMode;
@property (TB,N,GisAttachedToWindowedAccessory) attachedToWindowedAccessory;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) windowedAccessoryCutoutFrameInScreen;
@property (TB,N,GisScreenSharingPresentation,V_screenSharingPresentation) screenSharingPresentation;
@property (TB,N) systemControlsShouldPresentAsEmbedded;
@property (T@"NSUUID",&,N,V_requestedPresentationConfigurationIdentifier) requestedPresentationConfigurationIdentifier;
@property (TB,N,GisBeingShownAboveCoverSheet,V_beingShownAboveCoverSheet) beingShownAboveCoverSheet;

/* instance methods */
-[SBSUIMutableInCallSceneSettings keyDescriptionForSetting:];
-[SBSUIMutableInCallSceneSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIMutableInCallSceneSettings copyWithZone:];
-[SBSUIMutableInCallSceneSettings setDeactivationReasons:];
-[SBSUIMutableInCallSceneSettings isScreenSharingPresentation];
-[SBSUIMutableInCallSceneSettings setScreenSharingPresentation:];
-[SBSUIMutableInCallSceneSettings setAttachedToWindowedAccessory:];
-[SBSUIMutableInCallSceneSettings inCallPresentationMode];
-[SBSUIMutableInCallSceneSettings isAttachedToWindowedAccessory];
-[SBSUIMutableInCallSceneSettings isBeingShownAboveCoverSheet];
-[SBSUIMutableInCallSceneSettings requestedPresentationConfigurationIdentifier];
-[SBSUIMutableInCallSceneSettings setBeingShownAboveCoverSheet:];
-[SBSUIMutableInCallSceneSettings setInCallPresentationMode:];
-[SBSUIMutableInCallSceneSettings setRequestedPresentationConfigurationIdentifier:];
-[SBSUIMutableInCallSceneSettings setSystemControlsShouldPresentAsEmbedded:];
-[SBSUIMutableInCallSceneSettings setWindowedAccessoryCutoutFrameInScreen:];
-[SBSUIMutableInCallSceneSettings systemControlsShouldPresentAsEmbedded];
-[SBSUIMutableInCallSceneSettings windowedAccessoryCutoutFrameInScreen];

@end

@interface SBSUIMutableLoginUISceneClientSettings : UIMutableApplicationSceneClientSettings <SBSUILoginUISceneClientSettings>

@property (Tq,N) idleTimerMode;
@property (T@"NSString",C,N) statusBarUserNameOverride;
@property (Tq,N) rotationMode;
@property (TQ,N) wallpaperMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIMutableLoginUISceneClientSettings idleTimerMode];
-[SBSUIMutableLoginUISceneClientSettings keyDescriptionForSetting:];
-[SBSUIMutableLoginUISceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIMutableLoginUISceneClientSettings setIdleTimerMode:];
-[SBSUIMutableLoginUISceneClientSettings setWallpaperMode:];
-[SBSUIMutableLoginUISceneClientSettings wallpaperMode];
-[SBSUIMutableLoginUISceneClientSettings copyWithZone:];
-[SBSUIMutableLoginUISceneClientSettings rotationMode];
-[SBSUIMutableLoginUISceneClientSettings setRotationMode:];
-[SBSUIMutableLoginUISceneClientSettings setStatusBarUserNameOverride:];
-[SBSUIMutableLoginUISceneClientSettings statusBarUserNameOverride];

@end

@interface SBSUIMutableStarkNotificationsSceneClientSettings : UIMutableApplicationSceneClientSettings <SBSUIStarkNotificationsSceneClientSettings>

@property (TB,N,GisDisplayingNotification) displayingNotification;
@property (TB,N) shouldBorrowScreen;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIMutableStarkNotificationsSceneClientSettings keyDescriptionForSetting:];
-[SBSUIMutableStarkNotificationsSceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIMutableStarkNotificationsSceneClientSettings copyWithZone:];
-[SBSUIMutableStarkNotificationsSceneClientSettings isDisplayingNotification];
-[SBSUIMutableStarkNotificationsSceneClientSettings setDisplayingNotification:];
-[SBSUIMutableStarkNotificationsSceneClientSettings setShouldBorrowScreen:];
-[SBSUIMutableStarkNotificationsSceneClientSettings shouldBorrowScreen];

@end

@interface SBSUIMutableStarkNotificationsSceneSettings : UIMutableApplicationSceneSettings <SBSUIStarkNotificationsSceneSettings>

@property (TB,N,GisConnectedWirelessly) connectedWirelessly;
@property (TB,N,GisGeoSupported) geoSupported;
@property (TQ,N) suspensionReasons;
@property (T@"BSServiceConnectionEndpoint",&,N) openServiceEndpoint;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIMutableStarkNotificationsSceneSettings keyDescriptionForSetting:];
-[SBSUIMutableStarkNotificationsSceneSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIMutableStarkNotificationsSceneSettings suspensionReasons];
-[SBSUIMutableStarkNotificationsSceneSettings copyWithZone:];
-[SBSUIMutableStarkNotificationsSceneSettings isConnectedWirelessly];
-[SBSUIMutableStarkNotificationsSceneSettings isGeoSupported];
-[SBSUIMutableStarkNotificationsSceneSettings openServiceEndpoint];
-[SBSUIMutableStarkNotificationsSceneSettings setConnectedWirelessly:];
-[SBSUIMutableStarkNotificationsSceneSettings setGeoSupported:];
-[SBSUIMutableStarkNotificationsSceneSettings setOpenServiceEndpoint:];
-[SBSUIMutableStarkNotificationsSceneSettings setSuspensionReasons:];

@end

@interface SBSUIProxReaderSceneSpecification : SBSUIProximityReaderSceneSpecification

@end

@interface SBSUIProximityReaderSceneExtension : FBSSceneExtension

/* class methods */
+[SBSUIProximityReaderSceneExtension clientSettingsExtensions];
+[SBSUIProximityReaderSceneExtension hostComponents];

@end

@interface SBSUIProximityReaderSceneRequestBuilder : _UIApplicationSceneRequestBuilder

/* instance methods */
-[SBSUIProximityReaderSceneRequestBuilder _specification];

@end

@interface SBSUIProximityReaderSceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBSUIProximityReaderSceneSpecification defaultExtensions];
-[SBSUIProximityReaderSceneSpecification uiSceneSessionRole];

@end

@interface SBSUIRemoteAlertClientSettingsExtension : FBSSettingsExtension

/* class methods */
+[SBSUIRemoteAlertClientSettingsExtension protocol];
+[SBSUIRemoteAlertClientSettingsExtension valueForUndefinedSetting:];

@end

@interface SBSUIRemoteAlertClientTransitionContextExtension : FBSSettingsExtension

/* class methods */
+[SBSUIRemoteAlertClientTransitionContextExtension protocol];

@end

@interface SBSUIRemoteAlertHostTransitionContextExtension : FBSSettingsExtension

/* class methods */
+[SBSUIRemoteAlertHostTransitionContextExtension protocol];

@end

@interface SBSUIRemoteAlertItemContentViewController : UIViewController <SBSUIRemoteAlertItemContentServiceInterface>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBSUIRemoteAlertItemContentViewController _exportedInterface];
+[SBSUIRemoteAlertItemContentViewController _remoteViewControllerInterface];

/* instance methods */
-[SBSUIRemoteAlertItemContentViewController viewDidLoad];
-[SBSUIRemoteAlertItemContentViewController viewDidLayoutSubviews];
-[SBSUIRemoteAlertItemContentViewController getPreferredContentSizeWithReplyBlock:];
-[SBSUIRemoteAlertItemContentViewController invalidatePreferredContentSize];

@end

@interface SBSUIRemoteAlertScene : UIWindowScene

@property (T@"<SBSUIRemoteAlertSceneDelegate>",&,D,N) delegate;
@property (T@"NSString",R,C,N) configurationIdentifier;
@property (T@"SBSRemoteAlertConfigurationContext",R,N) configurationContext;
@property (T@"SBSRemoteAlertActivationContext",R,N) activationContext;

/* instance methods */
-[SBSUIRemoteAlertScene setWhitePointAdaptivityStyle:];
-[SBSUIRemoteAlertScene configurationIdentifier];
-[SBSUIRemoteAlertScene deactivate];
-[SBSUIRemoteAlertScene activationContext];
-[SBSUIRemoteAlertScene setIdleTimerDisabled:forReason:];
-[SBSUIRemoteAlertScene invalidate];
-[SBSUIRemoteAlertScene setContentOpaque:];
-[SBSUIRemoteAlertScene setDesiredHardwareButtonEvents:];
-[SBSUIRemoteAlertScene setAllowsAlertStacking:];
-[SBSUIRemoteAlertScene setDesiredAutoLockDuration:];
-[SBSUIRemoteAlertScene setDismissalAnimationStyle:];
-[SBSUIRemoteAlertScene setSwipeDismissalStyle:];
-[SBSUIRemoteAlertScene configurationContext];
-[SBSUIRemoteAlertScene setAllowsMenuButtonDismissal:];
-[SBSUIRemoteAlertScene setBackgroundActivitiesToSuppress:animationSettings:];
-[SBSUIRemoteAlertScene setContentOverlaysStatusBar:animationSettings:];
-[SBSUIRemoteAlertScene setDesiredIdleTimerSettings:];
-[SBSUIRemoteAlertScene setDisablesAlertItems:];
-[SBSUIRemoteAlertScene setDisablesBanners:];
-[SBSUIRemoteAlertScene setDisablesControlCenter:];
-[SBSUIRemoteAlertScene setDisablesSiri:];
-[SBSUIRemoteAlertScene setInteractiveScreenshotGestureDisabled:];
-[SBSUIRemoteAlertScene setOrientationChangedEventsDisabled:];
-[SBSUIRemoteAlertScene setReachabilityDisabled:];
-[SBSUIRemoteAlertScene setSceneDeactivationReason:];
-[SBSUIRemoteAlertScene setWallpaperStyle:animationSettings:];

@end

@interface SBSUIRemoteAlertSceneDiffAction : NSObject <_UISceneSettingsDiffAction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIRemoteAlertSceneDiffAction _performActionsForUIScene:withUpdatedFBSScene:settingsDiff:fromSettings:transitionContext:lifecycleActionType:];

@end

@interface SBSUIRemoteAlertSceneExtension : FBSSceneExtension

/* class methods */
+[SBSUIRemoteAlertSceneExtension clientComponents];
+[SBSUIRemoteAlertSceneExtension clientSettingsExtensions];
+[SBSUIRemoteAlertSceneExtension hostComponents];
+[SBSUIRemoteAlertSceneExtension settingsExtensions];
+[SBSUIRemoteAlertSceneExtension transitionContextExtensions];

@end

@interface SBSUIRemoteAlertSceneHostComponent : FBSSceneComponent {
    /* instance variables */
    @"<SBSUIRemoteAlertSceneHostComponentDelegate>" _delegate;
    @"NSString" _configurationIdentifier;
    @"SBSRemoteAlertConfigurationContext" _configurationContext;
    @"SBSRemoteAlertActivationContext" _activationContext;
}

@property (T@"<SBSUIRemoteAlertSceneHostComponentDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_configurationIdentifier) configurationIdentifier;
@property (T@"SBSRemoteAlertConfigurationContext",&,N,V_configurationContext) configurationContext;
@property (T@"SBSRemoteAlertActivationContext",C,N,V_activationContext) activationContext;
@property (TB,R,N) allowsAlertStacking;
@property (TB,R,N,GisContentOpaque) contentOpaque;
@property (Tq,R,N) dismissalAnimationStyle;
@property (Tq,R,N) swipeDismissalStyle;
@property (Tq,R,N) preferredStatusBarStyle;
@property (Ti,R,N) preferredStatusBarVisibility;
@property (T@"NSSet",R,C,N) backgroundActivitiesToSuppress;
@property (Td,R,N) desiredAutoLockDuration;
@property (T@"SBUIRemoteAlertIdleTimerSettings",R,N) desiredIdleTimerSettings;
@property (TQ,R,N) supportedInterfaceOrientations;
@property (TB,R,N) shouldDisableOrientationUpdates;
@property (Tq,R,N) whitePointAdaptivityStyle;
@property (T@"NSNumber",R,N) preferredSceneDeactivationReason;
@property (TB,R,N,GisAttachedToWindowedAccessory) attachedToWindowedAccessory;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) windowedAccessoryCutoutFrameInScreen;

/* instance methods */
-[SBSUIRemoteAlertSceneHostComponent scene:didUpdateClientSettingsWithDiff:oldClientSettings:transitionContext:];
-[SBSUIRemoteAlertSceneHostComponent preferredStatusBarStyle];
-[SBSUIRemoteAlertSceneHostComponent whitePointAdaptivityStyle];
-[SBSUIRemoteAlertSceneHostComponent setDelegate:];
-[SBSUIRemoteAlertSceneHostComponent configurationIdentifier];
-[SBSUIRemoteAlertSceneHostComponent delegate];
-[SBSUIRemoteAlertSceneHostComponent supportedInterfaceOrientations];
-[SBSUIRemoteAlertSceneHostComponent activationContext];
-[SBSUIRemoteAlertSceneHostComponent setConfigurationIdentifier:];
-[SBSUIRemoteAlertSceneHostComponent backgroundActivitiesToSuppress];
-[SBSUIRemoteAlertSceneHostComponent setActivationContext:];
-[SBSUIRemoteAlertSceneHostComponent isContentOpaque];
-[SBSUIRemoteAlertSceneHostComponent preferredStatusBarVisibility];
-[SBSUIRemoteAlertSceneHostComponent didTransitionToAttachedToWindowedAccessory:windowedAccessoryCutoutFrameInScreen:];
-[SBSUIRemoteAlertSceneHostComponent handleButtonActions:];
-[SBSUIRemoteAlertSceneHostComponent shouldDisableOrientationUpdates];
-[SBSUIRemoteAlertSceneHostComponent allowsAlertStacking];
-[SBSUIRemoteAlertSceneHostComponent configurationContext];
-[SBSUIRemoteAlertSceneHostComponent desiredAutoLockDuration];
-[SBSUIRemoteAlertSceneHostComponent desiredIdleTimerSettings];
-[SBSUIRemoteAlertSceneHostComponent didInvalidateForRemoteAlertServiceInvalidation];
-[SBSUIRemoteAlertSceneHostComponent dismissalAnimationStyle];
-[SBSUIRemoteAlertSceneHostComponent isAttachedToWindowedAccessory];
-[SBSUIRemoteAlertSceneHostComponent preferredSceneDeactivationReason];
-[SBSUIRemoteAlertSceneHostComponent setConfigurationContext:];
-[SBSUIRemoteAlertSceneHostComponent setDefaultStatusBarHeightsForWindowScene:];
-[SBSUIRemoteAlertSceneHostComponent swipeDismissalStyle];
-[SBSUIRemoteAlertSceneHostComponent windowedAccessoryCutoutFrameInScreen];

@end

@interface SBSUIRemoteAlertSceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBSUIRemoteAlertSceneSpecification defaultExtensions];
-[SBSUIRemoteAlertSceneSpecification initialSettingsDiffActions];
-[SBSUIRemoteAlertSceneSpecification uiSceneMinimumClass];
-[SBSUIRemoteAlertSceneSpecification uiSceneSessionRole];

@end

@interface SBSUIRemoteAlertSettingsExtension : FBSSettingsExtension

/* class methods */
+[SBSUIRemoteAlertSettingsExtension protocol];

@end

@interface SBSUIStarkNotificationsSceneClientSettings : UIApplicationSceneClientSettings <SBSUIStarkNotificationsSceneClientSettings>

@property (TB,R,N,GisDisplayingNotification) displayingNotification;
@property (TB,R,N) shouldBorrowScreen;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIStarkNotificationsSceneClientSettings keyDescriptionForSetting:];
-[SBSUIStarkNotificationsSceneClientSettings mutableCopyWithZone:];
-[SBSUIStarkNotificationsSceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIStarkNotificationsSceneClientSettings isDisplayingNotification];
-[SBSUIStarkNotificationsSceneClientSettings shouldBorrowScreen];

@end

@interface SBSUIStarkNotificationsSceneSettings : UIApplicationSceneSettings <SBSUIStarkNotificationsSceneSettings>

@property (TB,R,N,GisConnectedWirelessly) connectedWirelessly;
@property (TB,R,N,GisGeoSupported) geoSupported;
@property (TQ,R,N) suspensionReasons;
@property (T@"BSServiceConnectionEndpoint",R,N) openServiceEndpoint;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIStarkNotificationsSceneSettings keyDescriptionForSetting:];
-[SBSUIStarkNotificationsSceneSettings mutableCopyWithZone:];
-[SBSUIStarkNotificationsSceneSettings valueDescriptionForFlag:object:ofSetting:];
-[SBSUIStarkNotificationsSceneSettings suspensionReasons];
-[SBSUIStarkNotificationsSceneSettings isConnectedWirelessly];
-[SBSUIStarkNotificationsSceneSettings isGeoSupported];
-[SBSUIStarkNotificationsSceneSettings openServiceEndpoint];

@end

@interface SBSUIStarkNotificationsSceneSpecification : UIApplicationStarkSceneSpecification

/* instance methods */
-[SBSUIStarkNotificationsSceneSpecification isInternal];
-[SBSUIStarkNotificationsSceneSpecification clientSettingsClass];
-[SBSUIStarkNotificationsSceneSpecification isUIKitManaged];
-[SBSUIStarkNotificationsSceneSpecification settingsClass];
-[SBSUIStarkNotificationsSceneSpecification transitionContextClass];
-[SBSUIStarkNotificationsSceneSpecification baseActionHandlers];
-[SBSUIStarkNotificationsSceneSpecification baseSettingsDiffActions];

@end

@interface SBSUIStarkNotificationsSceneTransitionContext : UIApplicationSceneTransitionContext

@property (TB,N) dismissNotification;

/* instance methods */
-[SBSUIStarkNotificationsSceneTransitionContext keyDescriptionForSetting:];
-[SBSUIStarkNotificationsSceneTransitionContext valueDescriptionForFlag:object:ofSetting:];
-[SBSUIStarkNotificationsSceneTransitionContext dismissNotification];
-[SBSUIStarkNotificationsSceneTransitionContext setDismissNotification:];

@end

@interface SBSUIStatusBarSceneHostComponent : FBSSceneComponent {
    /* instance variables */
    @"<SBSUIStatusBarSceneHostComponentDelegate>" _delegate;
}

@property (T@"<SBSUIStatusBarSceneHostComponentDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBSUIStatusBarSceneHostComponent scene:didUpdateClientSettingsWithDiff:oldClientSettings:transitionContext:];
-[SBSUIStatusBarSceneHostComponent setDelegate:];
-[SBSUIStatusBarSceneHostComponent delegate];
-[SBSUIStatusBarSceneHostComponent scene:willUpdateSettings:withTransitionContext:];

@end

@interface SBSUISystemNotesSceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBSUISystemNotesSceneSpecification clientSettingsClass];
-[SBSUISystemNotesSceneSpecification initialActionHandlers];
-[SBSUISystemNotesSceneSpecification settingsClass];
-[SBSUISystemNotesSceneSpecification uiSceneMinimumClass];
-[SBSUISystemNotesSceneSpecification uiSceneSessionRole];

@end

@interface SBSUISystemNotesWindowScene : UIWindowScene

/* instance methods */
-[SBSUISystemNotesWindowScene takeScreenshotOfDisplays:handler:];

@end

@interface SBSUISystemNotesWindowSceneBSActionsHandler : NSObject <_UISceneBSActionHandler>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUISystemNotesWindowSceneBSActionsHandler _respondToActions:forFBSScene:inUIScene:fromTransitionContext:];
-[SBSUISystemNotesWindowSceneBSActionsHandler _launchOptionsFromActions:forFBSScene:uiSceneSession:transitionContext:];

@end

@interface SBSUIUserSwipedToKillAction : BSAction

/* class methods */
+[SBSUIUserSwipedToKillAction userSwipedToKillActionWithTimeoutHandler:];

/* instance methods */
-[SBSUIUserSwipedToKillAction acknowledge];

@end

@interface SBSUIWallpaperButton : UIButton {
    /* instance variables */
    @"UIVisualEffectView" _effectView;
}

/* instance methods */
-[SBSUIWallpaperButton setHighlighted:];
-[SBSUIWallpaperButton init];
-[SBSUIWallpaperButton _commonInit];
-[SBSUIWallpaperButton initWithFrame:];

@end

@interface SBSUIWallpaperPreviewView : UIView <PBUIIrisWallpaperPlayerDelegate> {
    /* instance variables */
    @"UIViewPropertyAnimator" _cropInstructionsAnimator;
    @"UIViewPropertyAnimator" _effectInstructionsAnimator;
    @"UIViewPropertyAnimator" _fadeOutInstructionsAnimator;
    @"_UILegibilityLabel" _irisInstructionsLabel1;
    @"_UILegibilityLabel" _irisInstructionsLabel2;
    @"UILabel" _effectStateLabel;
    @"_SBUIWallpaperInstructionView" _cropInstructionView;
    @"UIView" _gradientView;
    B _irisPossible;
    B _parallaxPossible;
    @"<SBSUIWallpaperPreviewViewDelegate>" _delegate;
    @"SBFLockScreenDateView" _dateView;
    @"PBUIWallpaperView" _wallpaperView;
    @"UIButton" _irisButton;
    @"UIButton" _parallaxButton;
    @"UIButton" _cancelButton;
    @"UIButton" _setButton;
}

@property (T@"<SBSUIWallpaperPreviewViewDelegate>",W,N,V_delegate) delegate;
@property (T@"SBFLockScreenDateView",&,N,V_dateView) dateView;
@property (T@"PBUIWallpaperView",R,N,V_wallpaperView) wallpaperView;
@property (T@"UIButton",&,N,V_irisButton) irisButton;
@property (T@"UIButton",&,N,V_parallaxButton) parallaxButton;
@property (T@"UIButton",&,N,V_cancelButton) cancelButton;
@property (T@"UIButton",&,N,V_setButton) setButton;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBSUIWallpaperPreviewView updateForChangedSettings:];
-[SBSUIWallpaperPreviewView cancelButton];
-[SBSUIWallpaperPreviewView setDelegate:];
-[SBSUIWallpaperPreviewView setCancelButton:];
-[SBSUIWallpaperPreviewView delegate];
-[SBSUIWallpaperPreviewView setDateView:];
-[SBSUIWallpaperPreviewView _layoutDateView];
-[SBSUIWallpaperPreviewView dateView];
-[SBSUIWallpaperPreviewView layoutSubviews];
-[SBSUIWallpaperPreviewView dealloc];
-[SBSUIWallpaperPreviewView _makeButtonWithVisualEffectBlur];
-[SBSUIWallpaperPreviewView _fadeOutInstructionsWithDelay:animated:completion:];
-[SBSUIWallpaperPreviewView _layoutCancelButton];
-[SBSUIWallpaperPreviewView _layoutGradientView];
-[SBSUIWallpaperPreviewView _layoutIrisButton];
-[SBSUIWallpaperPreviewView _layoutIrisInstructionLabels];
-[SBSUIWallpaperPreviewView _layoutParallaxButton];
-[SBSUIWallpaperPreviewView _layoutSetButton];
-[SBSUIWallpaperPreviewView _layoutStackedButtons];
-[SBSUIWallpaperPreviewView _layoutWallpaperView];
-[SBSUIWallpaperPreviewView _segmentedControlInset];
-[SBSUIWallpaperPreviewView _userDidTapOnCancelButton:];
-[SBSUIWallpaperPreviewView _userDidTapOnIrisButton:];
-[SBSUIWallpaperPreviewView _userDidTapOnParallaxButton:];
-[SBSUIWallpaperPreviewView _userDidTapOnSetButton:];
-[SBSUIWallpaperPreviewView displayInstructionsForEffect:enabled:animated:];
-[SBSUIWallpaperPreviewView initWithFrame:wallpaperView:disableParallax:];
-[SBSUIWallpaperPreviewView irisButton];
-[SBSUIWallpaperPreviewView irisWallpaperPlayerPlaybackStateDidChange:];
-[SBSUIWallpaperPreviewView parallaxButton];
-[SBSUIWallpaperPreviewView setButton];
-[SBSUIWallpaperPreviewView setIrisButton:];
-[SBSUIWallpaperPreviewView setParallaxButton:];
-[SBSUIWallpaperPreviewView setSetButton:];
-[SBSUIWallpaperPreviewView setWallpaperView:];
-[SBSUIWallpaperPreviewView shouldEnableParallax];
-[SBSUIWallpaperPreviewView wallpaperView];

@end

@interface SBSUIWallpaperPreviewViewController : UIViewController <PBUILegibilitySettingsProviderDelegate, SBSUIWallpaperPreviewViewDelegate, SBFLegibilitySettingsProvider> {
    /* instance variables */
    @"NSTimer" _dateTimer;
    @"PBUIWallpaperConfigurationManager" _wallpaperConfigurationManager;
    @"PBUIWallpaperConfiguration" _wallpaperConfiguration;
    @"PBUIWallpaperConfiguration" _initialConfiguration;
    @"UIImage" _wallpaperImage;
    @"NSDictionary" _wallpaperImageDict;
    @"NSDictionary" _proceduralWallpaper;
    @"NSDictionary" _proceduralWallpaperOptions;
    B _allowScrolling;
    q _variant;
    @"NSString" _name;
    B _colorSamplingEnabled;
    @"AVURLAsset" _video;
    @"NSDictionary" _videoDict;
    d _stillTimeInVideo;
    @"PBUIWallpaperOptions" _options;
    @"NSDictionary" _optionsDict;
    B _enableButtons;
    B _disableContents;
    B _disableParallax;
    @"SBSUIWallpaperProgressHUD" _hud;
    @"_SBSUIOrientedImageView" _homeScreenPreviewView;
    @"SBFLockScreenDateViewController" _dateViewController;
    @"SBFWallpaperCoreAnalyticsLogger" _wallpaperCoreAnalyticsLogger;
    B _motionEnabled;
    B _irisEnabled;
    @"<SBFLegibilitySettingsProviderDelegate>" _delegate;
    @"<SBSUIWallpaperPreviewViewControllerDelegate>" _previewDelegate;
    d _zoomScale;
    d _parallaxFactor;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropRect;
}

@property (T@"<SBSUIWallpaperPreviewViewControllerDelegate>",W,N,V_previewDelegate) previewDelegate;
@property (T@"UIImage",R,V_wallpaperImage) wallpaperImage;
@property (T@"SBFWallpaperOptions",R,C,N) wallpaperOptions;
@property (TB,N,V_motionEnabled) motionEnabled;
@property (TB,N,V_irisEnabled) irisEnabled;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_cropRect) cropRect;
@property (Td,N,V_zoomScale) zoomScale;
@property (Td,N,V_parallaxFactor) parallaxFactor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"_UILegibilitySettings",R,N) legibilitySettings;
@property (T@"<SBFLegibilitySettingsProviderDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBSUIWallpaperPreviewViewController parallaxFactor];
-[SBSUIWallpaperPreviewViewController prefersStatusBarHidden];
-[SBSUIWallpaperPreviewViewController setZoomScale:];
-[SBSUIWallpaperPreviewViewController zoomScale];
-[SBSUIWallpaperPreviewViewController initWithWallpaperVariant:];
-[SBSUIWallpaperPreviewViewController viewDidAppear:];
-[SBSUIWallpaperPreviewViewController setDelegate:];
-[SBSUIWallpaperPreviewViewController wallpaperImage];
-[SBSUIWallpaperPreviewViewController setCropRect:];
-[SBSUIWallpaperPreviewViewController delegate];
-[SBSUIWallpaperPreviewViewController viewWillAppear:];
-[SBSUIWallpaperPreviewViewController observeValueForKeyPath:ofObject:change:context:];
-[SBSUIWallpaperPreviewViewController viewWillDisappear:];
-[SBSUIWallpaperPreviewViewController initWithNibName:bundle:];
-[SBSUIWallpaperPreviewViewController legibilitySettings];
-[SBSUIWallpaperPreviewViewController setParallaxFactor:];
-[SBSUIWallpaperPreviewViewController wallpaperOptions];
-[SBSUIWallpaperPreviewViewController cropRect];
-[SBSUIWallpaperPreviewViewController viewDidDisappear:];
-[SBSUIWallpaperPreviewViewController providerLegibilitySettingsChanged:];
-[SBSUIWallpaperPreviewViewController loadView];
-[SBSUIWallpaperPreviewViewController traitCollectionDidChange:];
-[SBSUIWallpaperPreviewViewController dealloc];
-[SBSUIWallpaperPreviewViewController initWithImage:];
-[SBSUIWallpaperPreviewViewController _dateView];
-[SBSUIWallpaperPreviewViewController _previewView];
-[SBSUIWallpaperPreviewViewController _wallpaperType];
-[SBSUIWallpaperPreviewViewController _parallaxFactor];
-[SBSUIWallpaperPreviewViewController _wallpaperView];
-[SBSUIWallpaperPreviewViewController motionEnabled];
-[SBSUIWallpaperPreviewViewController setMotionEnabled:];
-[SBSUIWallpaperPreviewViewController setPreviewDelegate:];
-[SBSUIWallpaperPreviewViewController _enableIrisOrParallaxIfEligible];
-[SBSUIWallpaperPreviewViewController previewDelegate];
-[SBSUIWallpaperPreviewViewController _startDateTimer];
-[SBSUIWallpaperPreviewViewController _updateDateView];
-[SBSUIWallpaperPreviewViewController setIrisEnabled:];
-[SBSUIWallpaperPreviewViewController _applyHomeScreenPreview];
-[SBSUIWallpaperPreviewViewController _colorWallpaperViewWithFrame:variant:configuration:];
-[SBSUIWallpaperPreviewViewController _displaySettingWallpaperHUD];
-[SBSUIWallpaperPreviewViewController _logWallpaperChangeForLocations:];
-[SBSUIWallpaperPreviewViewController _previewViewIfLoaded];
-[SBSUIWallpaperPreviewViewController _proceduralWallpaperViewWithFrame:variant:configuration:];
-[SBSUIWallpaperPreviewViewController _setImageWallpaperForLocationsOnMainThread:completionHandler:];
-[SBSUIWallpaperPreviewViewController _setProceduralWallpaperForLocationsOnMainThread:completionHandler:];
-[SBSUIWallpaperPreviewViewController _setWallpaperForLocationsOnMainThread:completionHandler:];
-[SBSUIWallpaperPreviewViewController _setWallpaperImagesOnMainThread:options:locations:completionHandler:];
-[SBSUIWallpaperPreviewViewController _stopDateTimer];
-[SBSUIWallpaperPreviewViewController _wallpaperConfigurationManager];
-[SBSUIWallpaperPreviewViewController _wallpaperTypeDescription];
-[SBSUIWallpaperPreviewViewController _wallpaperViewIfLoaded];
-[SBSUIWallpaperPreviewViewController _wallpaperViewWithFrame:];
-[SBSUIWallpaperPreviewViewController _wallpaperViewWithFrame:image:video:videoURL:stillTimeInVideo:supportsCropping:variant:needsWallpaperDimming:];
-[SBSUIWallpaperPreviewViewController _wallpaperViewWithFrame:variant:options:];
-[SBSUIWallpaperPreviewViewController colorSamplingEnabled];
-[SBSUIWallpaperPreviewViewController initWithImage:name:];
-[SBSUIWallpaperPreviewViewController initWithImage:name:video:time:];
-[SBSUIWallpaperPreviewViewController initWithImage:video:variant:options:disableSegmentedControl:enableButtons:disableContents:];
-[SBSUIWallpaperPreviewViewController initWithImages:videos:variant:options:disableSegmentedControl:enableButtons:disableContents:];
-[SBSUIWallpaperPreviewViewController initWithImages:videos:variant:options:disableSegmentedControl:enableButtons:disableContents:disableParallax:];
-[SBSUIWallpaperPreviewViewController initWithProceduralWallpaper:options:];
-[SBSUIWallpaperPreviewViewController initWithProceduralWallpaper:options:variant:disableSegmentedControl:enableButtons:disableContents:];
-[SBSUIWallpaperPreviewViewController initWithScrollableImage:];
-[SBSUIWallpaperPreviewViewController initWithScrollableImage:video:time:];
-[SBSUIWallpaperPreviewViewController irisEnabled];
-[SBSUIWallpaperPreviewViewController setColorSamplingEnabled:];
-[SBSUIWallpaperPreviewViewController setImageWallpaperForLocations:completionHandler:];
-[SBSUIWallpaperPreviewViewController setMotionEnabled:updateParallaxOnWallpaperView:];
-[SBSUIWallpaperPreviewViewController setWallpaperForLocations:];
-[SBSUIWallpaperPreviewViewController setWallpaperForLocations:completionHandler:];
-[SBSUIWallpaperPreviewViewController setWallpaperImages:options:locations:];
-[SBSUIWallpaperPreviewViewController setWallpaperImages:options:locations:completionHandler:];
-[SBSUIWallpaperPreviewViewController userDidTapOnCancelButton:];
-[SBSUIWallpaperPreviewViewController userDidTapOnIrisButton:];
-[SBSUIWallpaperPreviewViewController userDidTapOnParallaxButton:];
-[SBSUIWallpaperPreviewViewController userDidTapOnSetButton:];

@end

@interface SBSUIWallpaperProgressHUD : UIView {
    /* instance variables */
    @"_UIBackdropView" _backdropView;
    @"UIActivityIndicatorView" _activityIndicatorView;
    @"UILabel" _label;
}

/* instance methods */
-[SBSUIWallpaperProgressHUD hide];
-[SBSUIWallpaperProgressHUD initWithFrame:];
-[SBSUIWallpaperProgressHUD showMessage:inView:];

@end

@interface SBSUIWallpaperService : NSObject

/* class methods */
+[SBSUIWallpaperService getWallpaperLegibilitySettingsForVariant:];
+[SBSUIWallpaperService _remoteTargetForServiceClientConnection:];
+[SBSUIWallpaperService _setupAndActivateServiceClientConnection];
+[SBSUIWallpaperService getWallpaperOptionsForVariant:];
+[SBSUIWallpaperService removeWallpaperVideo];
+[SBSUIWallpaperService restoreDefaultWallpaper];
+[SBSUIWallpaperService setProceduralWallpaperIdentifier:options:locations:];
+[SBSUIWallpaperService setWallpaperColor:darkColor:forLocations:];
+[SBSUIWallpaperService setWallpaperGradient:forLocations:];
+[SBSUIWallpaperService setWallpaperImage:adjustedImage:thumbnailData:imageHashData:wallpaperOptions:forLocations:currentWallpaperMode:];
+[SBSUIWallpaperService setWallpaperWithVideo:sandboxToken:cropRect:wallpaperMode:];

@end

@interface SBSUIWallpaperServiceInterfaceSpecification : NSObject

/* class methods */
+[SBSUIWallpaperServiceInterfaceSpecification interface];
+[SBSUIWallpaperServiceInterfaceSpecification serviceQuality];
+[SBSUIWallpaperServiceInterfaceSpecification identifier];

@end

@interface SBSearchBar : UINavigationBar

/* class methods */
+[SBSearchBar _supportsCanvasView];

@end

@interface SBSimplePasscodeEntryFieldButton : UIView {
    /* instance variables */
    B _useLightStyle;
    B _revealed;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _paddingOutsideRing;
    @"UIColor" _color;
    @"UIView" _ringView;
    B _animatingUnreveal;
}

@property (TB,N,GisAnimatingUnreveal,V_animatingUnreveal) animatingUnreveal;

/* instance methods */
-[SBSimplePasscodeEntryFieldButton layoutSubviews];
-[SBSimplePasscodeEntryFieldButton setRevealed:animated:];
-[SBSimplePasscodeEntryFieldButton initWithFrame:paddingOutsideRing:useLightStyle:];
-[SBSimplePasscodeEntryFieldButton isAnimatingUnreveal];
-[SBSimplePasscodeEntryFieldButton setAnimatingUnreveal:];
-[SBSimplePasscodeEntryFieldButton setRevealed:animated:delay:];

@end

@interface SBUIAlphanumericPasscodeEntryField : SBUIPasscodeEntryField {
    /* instance variables */
    @"UIView" _springView;
    @"UIView" _springViewParent;
}

@property (T@"UITextInputTraits",R,W,N) textInputTraits;

/* instance methods */
-[SBUIAlphanumericPasscodeEntryField _viewSize];
-[SBUIAlphanumericPasscodeEntryField textInputTraits];
-[SBUIAlphanumericPasscodeEntryField layoutSubviews];
-[SBUIAlphanumericPasscodeEntryField _autofillForBiometricAuthenticationWithCompletion:];
-[SBUIAlphanumericPasscodeEntryField _resetForFailedPasscode:];
-[SBUIAlphanumericPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUIAlphanumericPasscodeEntryField notePasscodeFieldTextDidChange];

@end

@interface SBUIAppleLogoView : UIView {
    /* instance variables */
    @"UIView" _layerView;
    @"PUIProgressWindow" _progressWindow;
    f _progress;
}

@property (Tf,N,V_progress) progress;

/* instance methods */
-[SBUIAppleLogoView progress];
-[SBUIAppleLogoView layoutSubviews];
-[SBUIAppleLogoView initWithFrame:];
-[SBUIAppleLogoView setProgress:];
-[SBUIAppleLogoView setStatusText:];
-[SBUIAppleLogoView initWithFrame:appearance:progressBarVisible:];
-[SBUIAppleLogoView initWithFrame:inverted:];
-[SBUIAppleLogoView initWithFrame:inverted:progressBarVisible:];
-[SBUIAppleLogoView initWithFrame:progressBarVisible:];
-[SBUIAppleLogoView initWithFrame:useWhiteLogo:];
-[SBUIAppleLogoView initWithFrame:useWhiteLogo:progressBarVisible:];

@end

@interface SBUIBackgroundActivityAction : BSAction

@property (T@"NSString",R,N) backgroundActivityIdentifier;

/* instance methods */
-[SBUIBackgroundActivityAction keyDescriptionForSetting:];
-[SBUIBackgroundActivityAction backgroundActivityIdentifier];
-[SBUIBackgroundActivityAction initWithBackgroundActivityIdentifier:handler:];
-[SBUIBackgroundActivityAction setProceed:];

@end

@interface SBUIBackgroundContentActionHandler : NSObject <_UISceneBSActionHandler>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIBackgroundContentActionHandler _respondToActions:forFBSScene:inUIScene:fromTransitionContext:];

@end

@interface SBUIBackgroundContentScene : UIWindowScene

/* instance methods */
-[SBUIBackgroundContentScene handleTouchAction:];

@end

@interface SBUIBackgroundContentSceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBUIBackgroundContentSceneSpecification clientSettingsClass];
-[SBUIBackgroundContentSceneSpecification initialActionHandlers];
-[SBUIBackgroundContentSceneSpecification settingsClass];
-[SBUIBackgroundContentSceneSpecification uiSceneMinimumClass];
-[SBUIBackgroundContentSceneSpecification uiSceneSessionRole];

@end

@interface SBUIBackgroundContentTouchAction : BSAction

@property (T{CGPoint=dd},R,N) location;

/* instance methods */
-[SBUIBackgroundContentTouchAction keyDescriptionForSetting:];
-[SBUIBackgroundContentTouchAction valueDescriptionForFlag:object:ofSetting:];
-[SBUIBackgroundContentTouchAction initWithLocation:];
-[SBUIBackgroundContentTouchAction location];

@end

@interface SBUIBannerClientContainerViewController : BNBannerClientContainerViewController <SBUISystemApertureElementContextObserver, SBUIPresentableCancelSystemDragGestureRecognizerDelegate, SBUIPresentableHomeGestureContext, SBUIPresentableDismissalPreventionContext, SBUIPresentableGestureRecognizerPriorityContext, SBUIPresentableButtonEventsContext> {
    /* instance variables */
    @"_SBUIPresentableDismissalPreventionAssertion" _transitionDismissalPreventionAssertion;
    @"_SBUIPresentableGestureRecognizerPriorityAssertion" _gestureRecognizerPriorityAssertion;
    @"NSMapTable" _buttonEventsToActions;
    B _ownsHomeGesture;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,V_ownsHomeGesture) ownsHomeGesture;

/* instance methods */
-[SBUIBannerClientContainerViewController ownsHomeGesture];
-[SBUIBannerClientContainerViewController _transitionCoordinator];
-[SBUIBannerClientContainerViewController viewWillLayoutSubviews];
-[SBUIBannerClientContainerViewController viewDidLoad];
-[SBUIBannerClientContainerViewController _respondToActions:forFBSScene:inUIScene:fromTransitionContext:];
-[SBUIBannerClientContainerViewController _buttonEventsActionForButtonEvent:];
-[SBUIBannerClientContainerViewController _handleCancelSystemBannerDragGestureRecognizer:];
-[SBUIBannerClientContainerViewController _removeButtonEventsActionForButtonEvent:];
-[SBUIBannerClientContainerViewController _setButtonEventAction:forButtonEvent:];
-[SBUIBannerClientContainerViewController acquireAssertionForButtonEvent:reason:];
-[SBUIBannerClientContainerViewController acquireGestureRecognizerDefaultPriorityAssertionForReason:];
-[SBUIBannerClientContainerViewController acquireTransitionDismissalPreventionAssertionForReason:];
-[SBUIBannerClientContainerViewController gestureRecognizer:shouldBeginWithTouches:event:];
-[SBUIBannerClientContainerViewController initWithScene:presentable:context:];
-[SBUIBannerClientContainerViewController isAccessibilityIgnoringSmartInvertColors];
-[SBUIBannerClientContainerViewController setWantsHomeGesture:];
-[SBUIBannerClientContainerViewController systemApertureElementContextPresentationDidBecomePossible:];

@end

@interface SBUIBannerSceneClientSettings : BNSceneClientSettings <BSSettingDescriptionProvider>

@property (T@"NSString",R,C,N) transitionDismissalPreventionReason;
@property (T@"NSString",R,C,N) wantsDefaultGesturePriorityReason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIBannerSceneClientSettings keyDescriptionForSetting:];
-[SBUIBannerSceneClientSettings mutableCopyWithZone:];
-[SBUIBannerSceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBUIBannerSceneClientSettings transitionDismissalPreventionReason];
-[SBUIBannerSceneClientSettings wantsDefaultGesturePriorityReason];

@end

@interface SBUIBannerSourceApplicationNonAffectingAppLifecycleSceneSpecification : SBUIBannerSourceApplicationSceneSpecification

/* instance methods */
-[SBUIBannerSourceApplicationNonAffectingAppLifecycleSceneSpecification affectsAppLifecycleIfInternal];

@end

@interface SBUIBannerSourceApplicationSceneSpecification : BNBannerSourceApplicationSceneSpecification

/* class methods */
+[SBUIBannerSourceApplicationSceneSpecification specificationAffectingAppLifecycleIfInternal:];

/* instance methods */
-[SBUIBannerSourceApplicationSceneSpecification clientSettingsClass];
-[SBUIBannerSourceApplicationSceneSpecification defaultExtensions];

@end

@interface SBUIBiometricResource : NSObject <BSDescriptionProviding, SBFMobileKeyBagObserver, _SBUIBiometricKitInterfaceDelegate, SBUIBiometricResource> {
    /* instance variables */
    @"_SBUIBiometricKitInterface" _biometricInterface;
    @"MCProfileConnection" _profileConnection;
    @"<SBUIBiometricAuthenticationPolicy>" _authPolicy;
    @"SBFMobileKeyBag" _keybag;
    Q _lastEvent;
    B _hasMesaHardware;
    B _hasPoseidonMesaTypeHardware;
    B _hasPearlHardware;
    B _isMatchingAllowed;
    B _isMatchingEnabled;
    B _isPresenceDetectionAllowed;
    B _isForegroundFingerDetectionEnabled;
    B _isBackgroundFingerDetectionEnabled;
    B _isFingerDetectionEnabledThroughHIDChannel;
    B _isFaceDetectionEnabled;
    B _screenIsOn;
    B _isAuthenticated;
    B _shouldSendFingerOffNotification;
    B _shouldSendFaceOutOfViewNotification;
    B _wasMatchingBeforeKeybagStateChangeOccurred;
    @"SBFCredentialSet" _unlockCredentialSet;
    @"NSHashTable" _observers;
    @"NSMutableOrderedSet" _matchAssertions;
    @"NSMutableOrderedSet" _normalFingerDetectAssertions;
    @"NSMutableOrderedSet" _HIDEventsOnlyFingerDetectAssertions;
    @"NSMutableOrderedSet" _faceDetectAssertions;
    @"NSMutableOrderedSet" _simulatedLockoutAssertions;
    # _bkMatchPearlOperationClass;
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
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N) hasEnrolledIdentities;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;
@property (TB,R,N,GisFingerOn) fingerOn;
@property (TB,R,N,GisFingerDetectEnabled) fingerDetectEnabled;
@property (TB,R,N) hasMesaSupport;
@property (TB,R,N) hasPoseidonSupport;
@property (TB,R,N) hasPearlSupport;
@property (TB,R,N,GisPearlDetectEnabled) pearlDetectEnabled;
@property (TB,R,N,GisMatchingEnabled,V_isMatchingEnabled) matchingEnabled;
@property (TB,R,N,GisMatchingAllowed,V_isMatchingAllowed) matchingAllowed;
@property (TQ,R,N) biometricLockoutState;
@property (TB,R,N,GisPeriocularMatchingEnabled) periocularMatchingEnabled;

/* class methods */
+[SBUIBiometricResource sharedInstance];

/* instance methods */
-[SBUIBiometricResource noteScreenDidTurnOff];
-[SBUIBiometricResource _profileConnection];
-[SBUIBiometricResource refreshMatchMode];
-[SBUIBiometricResource hasPearlSupport];
-[SBUIBiometricResource _setBiometricKitInterface:];
-[SBUIBiometricResource _reevaluateMatching];
-[SBUIBiometricResource setAuthenticationPolicy:];
-[SBUIBiometricResource _setProfileConnection:];
-[SBUIBiometricResource _addMatchingAssertion:];
-[SBUIBiometricResource isMatchingEnabled];
-[SBUIBiometricResource hasPoseidonSupport];
-[SBUIBiometricResource description];
-[SBUIBiometricResource hasMesaSupport];
-[SBUIBiometricResource _addFaceDetectionWantedAssertion:];
-[SBUIBiometricResource _deactivateAllPearlAssertions];
-[SBUIBiometricResource _reevaluateFaceDetection];
-[SBUIBiometricResource biometricLockoutState];
-[SBUIBiometricResource _setAuthenticated:];
-[SBUIBiometricResource _activateMatchAssertion:];
-[SBUIBiometricResource noteScreenWillTurnOn];
-[SBUIBiometricResource _profileSettingsChanged:];
-[SBUIBiometricResource setUnlockCredentialSet:];
-[SBUIBiometricResource _setKeybagInterface:];
-[SBUIBiometricResource _removeSimulatedLockoutAssertion:];
-[SBUIBiometricResource _removeFingerDetectionWantedAssertion:HIDEventsOnly:];
-[SBUIBiometricResource succinctDescriptionBuilder];
-[SBUIBiometricResource isPeriocularMatchingEnabled];
-[SBUIBiometricResource acquireFaceDetectionWantedAssertionForReason:];
-[SBUIBiometricResource acquireFingerDetectionWantedAssertionForReason:HIDEventsOnly:];
-[SBUIBiometricResource isPearlDetectEnabled];
-[SBUIBiometricResource _biometricKitInterface];
-[SBUIBiometricResource _removeFaceDetectionWantedAssertion:];
-[SBUIBiometricResource descriptionWithMultilinePrefix:];
-[SBUIBiometricResource isMatchingAllowed];
-[SBUIBiometricResource hasEnrolledIdentities];
-[SBUIBiometricResource _reallySetAuthenticated:keybagState:];
-[SBUIBiometricResource descriptionBuilderWithMultilinePrefix:];
-[SBUIBiometricResource hasBiometricAuthenticationCapabilityEnabled];
-[SBUIBiometricResource unlockCredentialSet];
-[SBUIBiometricResource _reallyResumeMatchingForAssertion:advisory:];
-[SBUIBiometricResource noteScreenWillTurnOff];
-[SBUIBiometricResource addObserver:];
-[SBUIBiometricResource resumeMatchingAdvisory:];
-[SBUIBiometricResource acquireMatchingAssertionWithMode:reason:];
-[SBUIBiometricResource removeObserver:];
-[SBUIBiometricResource _clearFinishedOperationsIfNeededForAssertion:];
-[SBUIBiometricResource keybag:extendedStateDidChange:];
-[SBUIBiometricResource _activateFingerDetectAssertion:];
-[SBUIBiometricResource _reevaluateFingerDetection];
-[SBUIBiometricResource acquireSimulatedLockoutAssertionWithLockoutState:forReason:];
-[SBUIBiometricResource _presenceDetectAllowedStateMayHaveChangedForReason:];
-[SBUIBiometricResource biometricKitInterface:handleEvent:];
-[SBUIBiometricResource _notifyObserversOfEvent:];
-[SBUIBiometricResource _deactivateAssertion:];
-[SBUIBiometricResource resumeMatchingForAssertion:advisory:];
-[SBUIBiometricResource init];
-[SBUIBiometricResource isFingerOn];
-[SBUIBiometricResource _keybagInterface];
-[SBUIBiometricResource _matchingAllowedStateMayHaveChangedForReason:];
-[SBUIBiometricResource _addFingerDetectionWantedAssertion:HIDEventsOnly:];
-[SBUIBiometricResource _activateFaceDetectAssertion:];
-[SBUIBiometricResource _forceBioLockout];
-[SBUIBiometricResource _removeMatchingAssertion:];
-[SBUIBiometricResource biometricKitInterface:enrolledIdentitiesDidChange:];
-[SBUIBiometricResource succinctDescription];
-[SBUIBiometricResource isFingerDetectEnabled];
-[SBUIBiometricResource dealloc];
-[SBUIBiometricResource _deviceWillWake];
-[SBUIBiometricResource authenticationPolicy];
-[SBUIBiometricResource _updateHandlersForEvent:];
-[SBUIBiometricResource _addSimulatedLockoutAssertion:];
-[SBUIBiometricResource initWithBiometricKitInterface:];
-[SBUIBiometricResource acquireFingerDetectionWantedAssertionForReason:];

@end

@interface SBUIButton : UIButton {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitAreaAdjustments;
}

@property (T{UIEdgeInsets=dddd},N,V_hitAreaAdjustments) hitAreaAdjustments;

/* instance methods */
-[SBUIButton pointInside:withEvent:];
-[SBUIButton initWithFrame:];
-[SBUIButton hitAreaAdjustments];
-[SBUIButton setHitAreaAdjustments:];

@end

@interface SBUIButtonAction : BSAction

@property (TQ,R,N) buttonEvents;

/* instance methods */
-[SBUIButtonAction sendResponse:withCompletion:];
-[SBUIButtonAction settings:valueDescriptionForFlag:object:ofSetting:];
-[SBUIButtonAction settings:keyDescriptionForSetting:];
-[SBUIButtonAction buttonEvents];
-[SBUIButtonAction initWithButtonEvents:];
-[SBUIButtonAction initWithButtonEvents:withHandler:];
-[SBUIButtonAction sendResponseWithUnHandledButtonEvents:];

@end

@interface SBUIButtonActionResponse : BSActionResponse

@property (TQ,R,N) unHandledButtonEvents;

/* instance methods */
-[SBUIButtonActionResponse settings:valueDescriptionForFlag:object:ofSetting:];
-[SBUIButtonActionResponse settings:keyDescriptionForSetting:];
-[SBUIButtonActionResponse initWithUnHandledButtonEvents:];
-[SBUIButtonActionResponse unHandledButtonEvents];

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
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUICallToActionLabel setText:];
-[SBUICallToActionLabel baselineOffset];
-[SBUICallToActionLabel description];
-[SBUICallToActionLabel animationDidStart:];
-[SBUICallToActionLabel state];
-[SBUICallToActionLabel _preferredTextSizeChanged:];
-[SBUICallToActionLabel text];
-[SBUICallToActionLabel animationDidStop:finished:];
-[SBUICallToActionLabel sizeToFit];
-[SBUICallToActionLabel setLabel:];
-[SBUICallToActionLabel setState:];
-[SBUICallToActionLabel label];
-[SBUICallToActionLabel legibilitySettings];
-[SBUICallToActionLabel sizeThatFits:];
-[SBUICallToActionLabel didMoveToSuperview];
-[SBUICallToActionLabel setLegibilitySettings:];
-[SBUICallToActionLabel gradientLayer];
-[SBUICallToActionLabel layoutSubviews];
-[SBUICallToActionLabel initWithFrame:];
-[SBUICallToActionLabel fadeOut];
-[SBUICallToActionLabel fadeIn];
-[SBUICallToActionLabel setGradientLayer:];
-[SBUICallToActionLabel setVisible:animated:];
-[SBUICallToActionLabel animationTimer];
-[SBUICallToActionLabel setAnimationTimer:];
-[SBUICallToActionLabel _createLabel];
-[SBUICallToActionLabel _timerTriggered];
-[SBUICallToActionLabel fadeOutWithDuration:completion:];
-[SBUICallToActionLabel _actuallyRunGradientAnimation];
-[SBUICallToActionLabel _addAnimationCompletionBlockIfNecessary:];
-[SBUICallToActionLabel _callToActionFont];
-[SBUICallToActionLabel _createGradientLayer];
-[SBUICallToActionLabel _executePostAnimationCompletionBlocks];
-[SBUICallToActionLabel _fontWithTextStyle:symbolicTraits:withMaximumFontSizeCategory:];
-[SBUICallToActionLabel _invalidateGradientAnimationTimer];
-[SBUICallToActionLabel _resetGradientAndLabelBefore:];
-[SBUICallToActionLabel _runFadeAnimationForFadingOut:duration:completion:];
-[SBUICallToActionLabel _runGradientAnimation:];
-[SBUICallToActionLabel _updateLabelTextWithLanguage:];
-[SBUICallToActionLabel animationCompletionBlocks];
-[SBUICallToActionLabel cancelFadeInTimerIfNecessary];
-[SBUICallToActionLabel fadeInImmediately:];
-[SBUICallToActionLabel fadeInImmediately:completion:];
-[SBUICallToActionLabel setAnimationCompletionBlocks:];
-[SBUICallToActionLabel setText:forLanguage:animated:];

@end

@interface SBUIDependencyGestureRecognizer : UIGestureRecognizer <UIGestureRecognizerDelegate> {
    /* instance variables */
    {CGPoint="x"d"y"d} _initialSceneReferenceLocation;
    @"NSSet" _observedControlClasses;
    d _hysteresis;
}

@property (T@"NSSet",C,N,V_observedControlClasses) observedControlClasses;
@property (Td,N,V_hysteresis) hysteresis;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIDependencyGestureRecognizer initWithTarget:action:];
-[SBUIDependencyGestureRecognizer touchesBegan:withEvent:];
-[SBUIDependencyGestureRecognizer setHysteresis:];
-[SBUIDependencyGestureRecognizer hysteresis];
-[SBUIDependencyGestureRecognizer touchesMoved:withEvent:];
-[SBUIDependencyGestureRecognizer _convertPoint:fromSceneReferenceCoordinatesToView:];
-[SBUIDependencyGestureRecognizer _didExceedHysteresisWithTouches:];
-[SBUIDependencyGestureRecognizer observedControlClasses];
-[SBUIDependencyGestureRecognizer setObservedControlClasses:];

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
+[SBUIEmergencyCallHostViewController exportedInterface];
+[SBUIEmergencyCallHostViewController serviceViewControllerInterface];
+[SBUIEmergencyCallHostViewController requestEmergencyCallControllerWithCompletion:];

/* instance methods */
-[SBUIEmergencyCallHostViewController blurRadius];
-[SBUIEmergencyCallHostViewController setBlurRadius:];
-[SBUIEmergencyCallHostViewController dismiss];
-[SBUIEmergencyCallHostViewController backgroundStyle];
-[SBUIEmergencyCallHostViewController setBackgroundStyle:];
-[SBUIEmergencyCallHostViewController tintColor];
-[SBUIEmergencyCallHostViewController viewWillAppear:];
-[SBUIEmergencyCallHostViewController setTintColor:];
-[SBUIEmergencyCallHostViewController _createAndAddBlurViewIfNecessary];
-[SBUIEmergencyCallHostViewController blursSelf];
-[SBUIEmergencyCallHostViewController setBlursSelf:];
-[SBUIEmergencyCallHostViewController tintColorForBackgroundStyle:outBlurRadius:];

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
-[SBUIEmergencyCallServiceViewController tintColor];
-[SBUIEmergencyCallServiceViewController initWithNibName:bundle:];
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

@interface SBUIFaceIDCameraGlyphView : SBFTouchPassThroughView {
    /* instance variables */
    @"_UILegibilitySettings" _legibilitySettings;
    @"UIView" _arrowContainer;
    @"SBUILegibilityLabel" _callToActionLabel;
    Q _state;
    @"_UILegibilityView" _arrowHead;
    @"_UILegibilityView" _arrowTail;
    @"MTMaterialView" _arrowBackgroundView;
    @"CALayer" _maskContainerLayer;
    @"CALayer" _maskTopLayer;
    @"CALayer" _maskLeftLayer;
    @"CALayer" _maskRightLayer;
    @"UIView" _localRotationView;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _localTransform;
}

@property (T@"_UILegibilityView",&,N,V_arrowHead) arrowHead;
@property (T@"_UILegibilityView",&,N,V_arrowTail) arrowTail;
@property (T@"SBUILegibilityLabel",&,N,V_callToActionLabel) callToActionLabel;
@property (T@"UIView",&,N,V_arrowContainer) arrowContainer;
@property (T@"MTMaterialView",&,N,V_arrowBackgroundView) arrowBackgroundView;
@property (T@"CALayer",&,N,V_maskContainerLayer) maskContainerLayer;
@property (T@"CALayer",&,N,V_maskTopLayer) maskTopLayer;
@property (T@"CALayer",&,N,V_maskLeftLayer) maskLeftLayer;
@property (T@"CALayer",&,N,V_maskRightLayer) maskRightLayer;
@property (T@"UIView",&,N,V_localRotationView) localRotationView;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (T{CGAffineTransform=dddddd},N,V_localTransform) localTransform;
@property (TQ,N,V_state) state;

/* instance methods */
-[SBUIFaceIDCameraGlyphView state];
-[SBUIFaceIDCameraGlyphView setState:];
-[SBUIFaceIDCameraGlyphView legibilitySettings];
-[SBUIFaceIDCameraGlyphView setCallToActionLabel:];
-[SBUIFaceIDCameraGlyphView callToActionLabel];
-[SBUIFaceIDCameraGlyphView setLegibilitySettings:];
-[SBUIFaceIDCameraGlyphView layoutSubviews];
-[SBUIFaceIDCameraGlyphView initWithFrame:];
-[SBUIFaceIDCameraGlyphView setState:delay:];
-[SBUIFaceIDCameraGlyphView _fadeComponentsIn:completion:];
-[SBUIFaceIDCameraGlyphView _fadeComponentsOut:completion:];
-[SBUIFaceIDCameraGlyphView _flyInWithText:delay:];
-[SBUIFaceIDCameraGlyphView _installMask];
-[SBUIFaceIDCameraGlyphView _removeAnimations];
-[SBUIFaceIDCameraGlyphView _setAlpha:onComponents:completion:];
-[SBUIFaceIDCameraGlyphView _updateCallToActionLabelFont];
-[SBUIFaceIDCameraGlyphView arrowBackgroundView];
-[SBUIFaceIDCameraGlyphView arrowContainer];
-[SBUIFaceIDCameraGlyphView arrowHead];
-[SBUIFaceIDCameraGlyphView arrowTail];
-[SBUIFaceIDCameraGlyphView localRotationView];
-[SBUIFaceIDCameraGlyphView localTransform];
-[SBUIFaceIDCameraGlyphView maskContainerLayer];
-[SBUIFaceIDCameraGlyphView maskLeftLayer];
-[SBUIFaceIDCameraGlyphView maskRightLayer];
-[SBUIFaceIDCameraGlyphView maskTopLayer];
-[SBUIFaceIDCameraGlyphView setArrowBackgroundView:];
-[SBUIFaceIDCameraGlyphView setArrowContainer:];
-[SBUIFaceIDCameraGlyphView setArrowHead:];
-[SBUIFaceIDCameraGlyphView setArrowTail:];
-[SBUIFaceIDCameraGlyphView setLocalRotationView:];
-[SBUIFaceIDCameraGlyphView setLocalTransform:];
-[SBUIFaceIDCameraGlyphView setMaskContainerLayer:];
-[SBUIFaceIDCameraGlyphView setMaskLeftLayer:];
-[SBUIFaceIDCameraGlyphView setMaskRightLayer:];
-[SBUIFaceIDCameraGlyphView setMaskTopLayer:];

@end

@interface SBUIFaceIDCoachingView : UIView {
    /* instance variables */
    B _allowsAlongsideCoaching;
    Q _coachingCondition;
    @"NSString" _currentSizeCategory;
    @"_UILegibilitySettings" _legibilitySettings;
    @"NSString" _labelText;
    @"UIMorphingLabel" _label;
}

@property (T@"NSString",&,N,V_labelText) labelText;
@property (T@"UIMorphingLabel",&,N,G_label,V_label) label;
@property (TQ,N,V_coachingCondition) coachingCondition;
@property (T@"NSString",&,N,V_currentSizeCategory) currentSizeCategory;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (Td,R,N) stringWidth;
@property (TB,N,V_allowsAlongsideCoaching) allowsAlongsideCoaching;

/* instance methods */
-[SBUIFaceIDCoachingView _label];
-[SBUIFaceIDCoachingView setLabel:];
-[SBUIFaceIDCoachingView stringWidth];
-[SBUIFaceIDCoachingView _resizeLabelToFirstSizeCategoryThatFits];
-[SBUIFaceIDCoachingView allowsAlongsideCoaching];
-[SBUIFaceIDCoachingView setCoachingCondition:];
-[SBUIFaceIDCoachingView legibilitySettings];
-[SBUIFaceIDCoachingView setCurrentSizeCategory:];
-[SBUIFaceIDCoachingView setAllowsAlongsideCoaching:];
-[SBUIFaceIDCoachingView currentSizeCategory];
-[SBUIFaceIDCoachingView setLegibilitySettings:];
-[SBUIFaceIDCoachingView setLabelText:];
-[SBUIFaceIDCoachingView setCoachingCondition:animated:delay:];
-[SBUIFaceIDCoachingView coachingCondition];
-[SBUIFaceIDCoachingView layoutSubviews];
-[SBUIFaceIDCoachingView init];
-[SBUIFaceIDCoachingView _updateLabelTextForCurrentCoachingConditionAnimated:];
-[SBUIFaceIDCoachingView labelText];
-[SBUIFaceIDCoachingView _contentSizeCategoryChanged];

@end

@interface SBUIInteractionForwardingView : UIView {
    /* instance variables */
    @"NSHashTable" _ignoreAlphaSubviewsTable;
}

@property (T@"NSSet",C,N) ignoreAlphaSubviews;

/* instance methods */
-[SBUIInteractionForwardingView hitTest:withEvent:];
-[SBUIInteractionForwardingView addIgnoreAlphaSubview:];
-[SBUIInteractionForwardingView ignoreAlphaSubviews];
-[SBUIInteractionForwardingView removeIgnoreAlphaSubview:];
-[SBUIInteractionForwardingView setIgnoreAlphaSubviews:];

@end

@interface SBUIKeyboardEnablementManager : NSObject {
    /* instance variables */
    @"NSHashTable" _disabledContexts;
    B _disabled;
}

/* class methods */
+[SBUIKeyboardEnablementManager sharedInstance];

/* instance methods */
-[SBUIKeyboardEnablementManager description];
-[SBUIKeyboardEnablementManager init];
-[SBUIKeyboardEnablementManager disableAutomaticAppearanceForContext:];
-[SBUIKeyboardEnablementManager enableAutomaticAppearanceForContext:];

@end

@interface SBUILegibilityCache : NSObject {
    /* instance variables */
    @"NSMapTable" _templateImagesBySizeForSettings;
    @"NSMapTable" _sortedTemplateImageKeysBySizeForSettings;
    @"NSMapTable" _strengthForImageLookupMap;
    @"NSHashTable" _cachedTemplatedImages;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _unfairLock;
    @"NSMutableDictionary" _memoryPoolLock_memoryPoolsBySlotSize;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _memoryPoolLock;
    @"<SBUILegibilityEngine>" _engine;
}

@property (T@"<SBUILegibilityEngine>",R,W,N,V_engine) engine;

/* instance methods */
-[SBUILegibilityCache initWithEngine:];
-[SBUILegibilityCache engine];
-[SBUILegibilityCache isCachedTemplateImage:];
-[SBUILegibilityCache _teardownMemoryPools];
-[SBUILegibilityCache templateImageForSettings:matchingSize:];
-[SBUILegibilityCache memoryPoolForGraphicsContextType:matchingSize:scale:];
-[SBUILegibilityCache containsTemplateForSettings:];
-[SBUILegibilityCache cacheTemplateShadowImage:settings:maxSize:];
-[SBUILegibilityCache removeAllObjects];
-[SBUILegibilityCache cachedStrengthForImage:strength:generator:];

@end

@interface SBUILegibilityContainerView : UIView {
    /* instance variables */
    @"UIImage" _strengthenedImage;
    @"UIImage" _processedImage;
    @"UIView<_SBUILegibilityContainerContentView>" _drawView;
    B _dirty;
    @"UIImage" _image;
    @"<SBUILegibilityEngine>" _legibilityEngine;
    @"<SBUILegibilitySettings>" _legibilitySettings;
    q _options;
    d _strength;
}

@property (Td,N,V_strength) strength;
@property (T@"UIImage",R,N,V_strengthenedImage) strengthenedImage;
@property (T@"UIImage",&,N,V_image) image;
@property (T@"UIImage",R,N,V_processedImage) processedImage;
@property (T@"<SBUILegibilityEngine>",W,N,V_legibilityEngine) legibilityEngine;
@property (T@"<SBUILegibilitySettings>",&,N,V_legibilitySettings) legibilitySettings;
@property (Tq,R,N,V_options) options;

/* class methods */
+[SBUILegibilityContainerView legibilityImageDisposalQueue];

/* instance methods */
-[SBUILegibilityContainerView legibilityEngine];
-[SBUILegibilityContainerView _contentColor];
-[SBUILegibilityContainerView setLegibilityEngine:];
-[SBUILegibilityContainerView strengthenedImage];
-[SBUILegibilityContainerView _setDrawImage:];
-[SBUILegibilityContainerView _updateFilters];
-[SBUILegibilityContainerView processedImage];
-[SBUILegibilityContainerView _shouldAnimatePropertyWithKey:];
-[SBUILegibilityContainerView strength];
-[SBUILegibilityContainerView _applyStrength];
-[SBUILegibilityContainerView sizeToFit];
-[SBUILegibilityContainerView options];
-[SBUILegibilityContainerView _resetImages];
-[SBUILegibilityContainerView setImage:strengthenedImage:strength:];
-[SBUILegibilityContainerView legibilitySettings];
-[SBUILegibilityContainerView _usesColorFilters];
-[SBUILegibilityContainerView buildDrawView];
-[SBUILegibilityContainerView setLegibilitySettings:];
-[SBUILegibilityContainerView image];
-[SBUILegibilityContainerView setImage:];
-[SBUILegibilityContainerView updateOptions:];
-[SBUILegibilityContainerView applySettingsForLegibilityStyle:];
-[SBUILegibilityContainerView setStrength:];
-[SBUILegibilityContainerView _drawView];
-[SBUILegibilityContainerView layoutSubviews];
-[SBUILegibilityContainerView _usesSecondaryColor];
-[SBUILegibilityContainerView dealloc];

@end

@interface SBUILegibilityDefaultEngine : NSObject <SBUILegibilityEngine> {
    /* instance variables */
    @"SBUILegibilityCache" _legibilityCache;
    @"NSString" _engineIdentifier;
    @"NSOperationQueue" _asyncOperationQueue;
    B _useMinFillHeightForTemplateGeneration;
}

@property (TB,N,V_useMinFillHeightForTemplateGeneration) useMinFillHeightForTemplateGeneration;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBUILegibilityDefaultEngine defaultEngine];

/* instance methods */
-[SBUILegibilityDefaultEngine prewarmForSettings:maxSize:minSize:scale:];
-[SBUILegibilityDefaultEngine executeAsyncLegibilityUpdateForContainer:image:settings:strength:completion:];
-[SBUILegibilityDefaultEngine description];
-[SBUILegibilityDefaultEngine executeLegibilityUpdateForContainer:forImage:settings:strength:engineResult:];
-[SBUILegibilityDefaultEngine calculateShadowImageViewSizeForOriginalImage:shadowImage:settings:];
-[SBUILegibilityDefaultEngine initWithEngineIdentifier:];
-[SBUILegibilityDefaultEngine useMinFillHeightForTemplateGeneration];
-[SBUILegibilityDefaultEngine setUseMinFillHeightForTemplateGeneration:];
-[SBUILegibilityDefaultEngine _teardownCaches:];
-[SBUILegibilityDefaultEngine applyStrength:toImage:settings:];

@end

@interface SBUILegibilityLabel : UIView <SBUILegibility, SBUILegibilityEngineProviding> {
    /* instance variables */
    @"UILabel" _lookasideLabel;
    @"SBUILegibilityView" _legibilityView;
    B _isDirty;
    d _strength;
    q _options;
    @"NSString" _string;
    @"UIFont" _font;
    @"NSAttributedString" _attributedText;
    @"UIColor" _textColorOverride;
    @"_UILegibilitySettings" _legibilitySettings;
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
@property (Tf,D,N) hyphenationFactor;
@property (Tq,N,V_options) options;
@property (T{UIEdgeInsets=dddd},R,N) characterOverflowInsets;
@property (Td,R,N) firstBaselineOffsetFromBottom;
@property (Td,R,N) lastBaselineOffsetFromBottom;
@property (Td,R,N) baselineOffset;
@property (Td,N,V_strength) strength;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<SBUILegibilityEngine>",&,D,N) legibilityEngine;

/* instance methods */
-[SBUILegibilityLabel legibilityEngine];
-[SBUILegibilityLabel setMinimumScaleFactor:];
-[SBUILegibilityLabel setLegibilityEngine:];
-[SBUILegibilityLabel _intrinsicContentSizeInvalidatedForChildView:];
-[SBUILegibilityLabel setTextColor:];
-[SBUILegibilityLabel lastBaselineOffsetFromBottom];
-[SBUILegibilityLabel setHyphenationFactor:];
-[SBUILegibilityLabel hyphenationFactor];
-[SBUILegibilityLabel minimumScaleFactor];
-[SBUILegibilityLabel textColor];
-[SBUILegibilityLabel font];
-[SBUILegibilityLabel _updateLegibilityView];
-[SBUILegibilityLabel shadowColor];
-[SBUILegibilityLabel baselineOffset];
-[SBUILegibilityLabel characterOverflowInsets];
-[SBUILegibilityLabel strength];
-[SBUILegibilityLabel setAdjustsFontSizeToFitWidth:];
-[SBUILegibilityLabel initWithSettings:strength:];
-[SBUILegibilityLabel usesSecondaryColor];
-[SBUILegibilityLabel adjustsFontSizeToFitWidth];
-[SBUILegibilityLabel drawingColor];
-[SBUILegibilityLabel setLineBreakMode:];
-[SBUILegibilityLabel attributedText];
-[SBUILegibilityLabel options];
-[SBUILegibilityLabel setTextAlignment:];
-[SBUILegibilityLabel usesColorFilters];
-[SBUILegibilityLabel setAttributedText:];
-[SBUILegibilityLabel initWithSettings:strength:string:font:options:];
-[SBUILegibilityLabel setNumberOfLines:];
-[SBUILegibilityLabel numberOfLines];
-[SBUILegibilityLabel legibilitySettings];
-[SBUILegibilityLabel lineBreakMode];
-[SBUILegibilityLabel initWithCoder:];
-[SBUILegibilityLabel setString:];
-[SBUILegibilityLabel sizeThatFits:];
-[SBUILegibilityLabel _updateLabelForLegibilitySettings];
-[SBUILegibilityLabel viewForFirstBaselineLayout];
-[SBUILegibilityLabel viewForLastBaselineLayout];
-[SBUILegibilityLabel setLegibilitySettings:];
-[SBUILegibilityLabel setFrame:];
-[SBUILegibilityLabel string];
-[SBUILegibilityLabel _updateLabelColor];
-[SBUILegibilityLabel setStrength:];
-[SBUILegibilityLabel intrinsicContentSize];
-[SBUILegibilityLabel traitCollectionDidChange:];
-[SBUILegibilityLabel layoutSubviews];
-[SBUILegibilityLabel textAlignment];
-[SBUILegibilityLabel setFont:];
-[SBUILegibilityLabel firstBaselineOffsetFromBottom];
-[SBUILegibilityLabel initWithFrame:];
-[SBUILegibilityLabel _markOurselfDirty];
-[SBUILegibilityLabel initWithSettings:strength:string:font:];
-[SBUILegibilityLabel setOptions:];
-[SBUILegibilityLabel setBounds:];

@end

@interface SBUILegibilityMetalEngine : NSObject <SBUILegibilityEngine> {
    /* instance variables */
    @"NSString" _engineIdentifier;
    @"SBUILegibilityCache" _legibilityCache;
    @"NSMapTable" _enginesForSettingsForScreen;
    @"UIScreen" _screen;
    @"NSOperationQueue" _asyncOperationQueue;
    B _useMinFillHeightForTemplateGeneration;
    q _algorithm;
}

@property (Tq,R,N,V_algorithm) algorithm;
@property (TB,N,V_useMinFillHeightForTemplateGeneration) useMinFillHeightForTemplateGeneration;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUILegibilityMetalEngine prewarmForSettings:maxSize:minSize:scale:];
-[SBUILegibilityMetalEngine executeAsyncLegibilityUpdateForContainer:image:settings:strength:completion:];
-[SBUILegibilityMetalEngine description];
-[SBUILegibilityMetalEngine executeLegibilityUpdateForContainer:forImage:settings:strength:engineResult:];
-[SBUILegibilityMetalEngine calculateShadowImageViewSizeForOriginalImage:shadowImage:settings:];
-[SBUILegibilityMetalEngine initWithEngineIdentifier:];
-[SBUILegibilityMetalEngine useMinFillHeightForTemplateGeneration];
-[SBUILegibilityMetalEngine algorithm];
-[SBUILegibilityMetalEngine setUseMinFillHeightForTemplateGeneration:];
-[SBUILegibilityMetalEngine _teardownCaches:];
-[SBUILegibilityMetalEngine applyStrength:toImage:settings:];
-[SBUILegibilityMetalEngine _findEngineConfigurationMatchingScreen:settings:];
-[SBUILegibilityMetalEngine initWithEngineIdentifier:algorithm:];

@end

@interface SBUILegibilitySettings : NSObject <SBUILegibilitySettings> {
    /* instance variables */
    Q _computedHash;
    @"_UILegibilitySettings" _cachedLegacyLegibiltiySettings;
    @"UIColor" _primaryColor;
    @"UIColor" _secondaryColor;
    @"UIColor" _shadowColor;
    d _minFillHeight;
    q _style;
    {?="shadowRadius"d"shadowAlpha"d"imageOutset"d"compositingFilter"q} _shadowSettings;
}

@property (T@"UIColor",R,N,V_primaryColor) primaryColor;
@property (T@"UIColor",R,N,V_secondaryColor) secondaryColor;
@property (T@"UIColor",R,N,V_shadowColor) shadowColor;
@property (Tq,R,N,V_style) style;
@property (T{?=dddq},R,N,V_shadowSettings) shadowSettings;
@property (Td,R,N,V_minFillHeight) minFillHeight;
@property (Td,R,N) imageOutset;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBUILegibilitySettings supportsSecureCoding];
+[SBUILegibilitySettings sharedInstanceForStyle:];

/* instance methods */
-[SBUILegibilitySettings primaryColor];
-[SBUILegibilitySettings secondaryColor];
-[SBUILegibilitySettings shadowColor];
-[SBUILegibilitySettings initWithStyle:];
-[SBUILegibilitySettings description];
-[SBUILegibilitySettings compositingFilter];
-[SBUILegibilitySettings shadowAlpha];
-[SBUILegibilitySettings encodeWithCoder:];
-[SBUILegibilitySettings initWithCoder:];
-[SBUILegibilitySettings hash];
-[SBUILegibilitySettings style];
-[SBUILegibilitySettings isEqual:];
-[SBUILegibilitySettings shadowRadius];
-[SBUILegibilitySettings copyWithZone:];
-[SBUILegibilitySettings imageOutset];
-[SBUILegibilitySettings initWithContentColor:];
-[SBUILegibilitySettings initWithContentColor:contrast:];
-[SBUILegibilitySettings initWithStyle:contentColor:];
-[SBUILegibilitySettings initWithStyle:primaryColor:secondaryColor:shadowColor:];
-[SBUILegibilitySettings minFillHeight];
-[SBUILegibilitySettings shadowSettings];
-[SBUILegibilitySettings isEqualToLegibilitySettings:];
-[SBUILegibilitySettings _UILegibilitySettings];
-[SBUILegibilitySettings _configureForStyle:contentColor:];
-[SBUILegibilitySettings initWithStyle:primaryColor:secondaryColor:shadowColor:shadowSettings:];
-[SBUILegibilitySettings initWithStyle:primaryColor:secondaryColor:shadowColor:shadowSettings:minFillHeight:];

@end

@interface SBUILegibilityShadowView : SBUILegibilityContainerView

@property (Td,D,N) strength;
@property (T@"UIImage",R,D,N) strengthenedImage;

/* instance methods */
-[SBUILegibilityShadowView _contentColor];
-[SBUILegibilityShadowView _updateFilters];
-[SBUILegibilityShadowView setImage:strengthenedImage:strength:];

@end

@interface SBUILegibilityView : UIView <SBUILegibilityResultDisplaying, SBUILegibilityEngineProviding> {
    /* instance variables */
    @"<SBUILegibilitySettings>" _legibilitySettings;
    @"SBUILegibilityShadowView" _shadowImageView;
    @"SBUILegibilityContainerView" _imageView;
    @"NSMutableArray" _runningAsyncOperations;
    d _appliedScale;
    B _needsUpdateShadow;
    B _hidesImage;
    B _usesColorFilters;
    B _backfillTemplateResults;
    q _options;
    @"NSMutableDictionary" _userInfo;
    @"<SBUILegibilityEngine>" _legibilityEngine;
    d _strength;
    @"UIImage" _image;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitTestEdgeInsets;
}

@property (Td,N,V_strength) strength;
@property (T@"UIImage",&,N,V_image) image;
@property (TB,N,V_hidesImage) hidesImage;
@property (TB,N,V_usesColorFilters) usesColorFilters;
@property (TB,N,V_backfillTemplateResults) backfillTemplateResults;
@property (T@"<SBUILegibilitySettings>",&,N,V_legibilitySettings) legibilitySettings;
@property (Tq,R,N,V_options) options;
@property (T{UIEdgeInsets=dddd},N,V_hitTestEdgeInsets) hitTestEdgeInsets;
@property (T@"NSMutableDictionary",R,N,V_userInfo) userInfo;
@property (T@"<SBUILegibilityEngine>",R,N) legibilityEngine;
@property (T@"UIImage",R,N) shadowImage;
@property (T@"UIImage",R,N) origImage;
@property (T@"UIImage",R,N) strengthenedImage;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUILegibilityView legibilityEngine];
-[SBUILegibilityView _imageViewAlpha];
-[SBUILegibilityView updateImage];
-[SBUILegibilityView setLegibilityEngine:];
-[SBUILegibilityView willMoveToWindow:];
-[SBUILegibilityView strengthenedImage];
-[SBUILegibilityView _updateOptions:];
-[SBUILegibilityView initWithSettings:strength:image:];
-[SBUILegibilityView setHidden:];
-[SBUILegibilityView _updateFilters];
-[SBUILegibilityView updateForChangedSettings:];
-[SBUILegibilityView userInfo];
-[SBUILegibilityView shadowColor];
-[SBUILegibilityView willMoveToSuperview:];
-[SBUILegibilityView strength];
-[SBUILegibilityView usesSecondaryColor];
-[SBUILegibilityView _clearShadowAndMarkNeedsNew:];
-[SBUILegibilityView shadowImage];
-[SBUILegibilityView _updateShadow];
-[SBUILegibilityView setHitTestEdgeInsets:];
-[SBUILegibilityView drawingColor];
-[SBUILegibilityView pointInside:withEvent:];
-[SBUILegibilityView didMoveToWindow];
-[SBUILegibilityView _updateContentImageView:];
-[SBUILegibilityView _hideImageView];
-[SBUILegibilityView updateOrigImage:shadowImage:strengthenedShadowImage:settings:engine:isTemplate:withStrength:context:];
-[SBUILegibilityView updateForChangedSettings:options:image:strength:];
-[SBUILegibilityView options];
-[SBUILegibilityView setBackfillTemplateResults:];
-[SBUILegibilityView setUsesColorFilters:];
-[SBUILegibilityView _shadowImageViewAlphaForStrength:];
-[SBUILegibilityView _redrawShadowForNewContainer];
-[SBUILegibilityView usesColorFilters];
-[SBUILegibilityView setHidesImage:];
-[SBUILegibilityView legibilitySettings];
-[SBUILegibilityView updateForChangedSettings:options:];
-[SBUILegibilityView layoutImageView];
-[SBUILegibilityView backfillTemplateResults];
-[SBUILegibilityView origImage];
-[SBUILegibilityView _cancelOperations];
-[SBUILegibilityView hidesImage];
-[SBUILegibilityView _hideShadowImageViewForStrength:];
-[SBUILegibilityView sizeThatFits:];
-[SBUILegibilityView _updateSettings:];
-[SBUILegibilityView hitTestEdgeInsets];
-[SBUILegibilityView didMoveToSuperview];
-[SBUILegibilityView setLegibilitySettings:];
-[SBUILegibilityView image];
-[SBUILegibilityView _updateStrength:];
-[SBUILegibilityView setImage:];
-[SBUILegibilityView setStrength:];
-[SBUILegibilityView setAlpha:];
-[SBUILegibilityView layoutSubviews];
-[SBUILegibilityView dealloc];
-[SBUILegibilityView initWithFrame:];

@end

@interface SBUILiveActivityMetrics : NSObject

/* class methods */
+[SBUILiveActivityMetrics defaultMetrics];
+[SBUILiveActivityMetrics _systemApertureMetrics];
+[SBUILiveActivityMetrics ambientCompactDefaultMetrics];
+[SBUILiveActivityMetrics ambientDefaultMetrics];
+[SBUILiveActivityMetrics ambientWidgetMetrics];
+[SBUILiveActivityMetrics lockScreenNotificationListItemMetricsWithScaleFactor:];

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
-[SBUILockOverlayView _titleFont];
-[SBUILockOverlayView subtitleLabel];
-[SBUILockOverlayView titleLabel];
-[SBUILockOverlayView setDelegate:];
-[SBUILockOverlayView delegate];
-[SBUILockOverlayView legibilitySettings];
-[SBUILockOverlayView style];
-[SBUILockOverlayView initWithFrame:style:];
-[SBUILockOverlayView layoutSubviews];
-[SBUILockOverlayView _subtitleFont];
-[SBUILockOverlayView initWithFrame:];
-[SBUILockOverlayView actionButton];
-[SBUILockOverlayView _buttonPressed];
-[SBUILockOverlayView _actionFont];
-[SBUILockOverlayView _legibilitySettingsForStyle:];
-[SBUILockOverlayView _maxLabelWidth];
-[SBUILockOverlayView _numberOfLinesForText:font:size:];
-[SBUILockOverlayView _sizeView:forFixedWith:];
-[SBUILockOverlayView underlayPropertiesFactory];

@end

@interface SBUILongNumericPasscodeEntryField : SBUINumericPasscodeEntryFieldBase {
    /* instance variables */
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
+[SBUILongNumericPasscodeEntryField _usesTextFieldForFirstResponder];
+[SBUILongNumericPasscodeEntryField _shouldResetAutoAcceptWhenMaxNumbersMetInResignFirstResponder];

/* instance methods */
-[SBUILongNumericPasscodeEntryField _viewSize];
-[SBUILongNumericPasscodeEntryField resignFirstResponder];
-[SBUILongNumericPasscodeEntryField canResignFirstResponder];
-[SBUILongNumericPasscodeEntryField isFirstResponder];
-[SBUILongNumericPasscodeEntryField pointInside:withEvent:];
-[SBUILongNumericPasscodeEntryField okButton];
-[SBUILongNumericPasscodeEntryField promptLabel];
-[SBUILongNumericPasscodeEntryField becomeFirstResponder];
-[SBUILongNumericPasscodeEntryField _handleKeyUIEvent:];
-[SBUILongNumericPasscodeEntryField hitTest:withEvent:];
-[SBUILongNumericPasscodeEntryField textFieldShouldBeginEditing:];
-[SBUILongNumericPasscodeEntryField canBecomeFirstResponder];
-[SBUILongNumericPasscodeEntryField layoutSubviews];
-[SBUILongNumericPasscodeEntryField _autofillForBiometricAuthenticationWithCompletion:];
-[SBUILongNumericPasscodeEntryField _getPasscodeFieldSize:okButtonSize:];
-[SBUILongNumericPasscodeEntryField _okButtonHit];
-[SBUILongNumericPasscodeEntryField _resetForFailedPasscode:];
-[SBUILongNumericPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUILongNumericPasscodeEntryField setShowsOkButton:];
-[SBUILongNumericPasscodeEntryField setShowsPromptLabel:];
-[SBUILongNumericPasscodeEntryField showsOkButton];
-[SBUILongNumericPasscodeEntryField showsPromptLabel];

@end

@interface SBUIMutableBannerSceneClientSettings : BNMutableSceneClientSettings <BSSettingDescriptionProvider>

@property (T@"NSString",C,N) transitionDismissalPreventionReason;
@property (T@"NSString",C,N) wantsDefaultGesturePriorityReason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIMutableBannerSceneClientSettings keyDescriptionForSetting:];
-[SBUIMutableBannerSceneClientSettings valueDescriptionForFlag:object:ofSetting:];
-[SBUIMutableBannerSceneClientSettings copyWithZone:];
-[SBUIMutableBannerSceneClientSettings setTransitionDismissalPreventionReason:];
-[SBUIMutableBannerSceneClientSettings setWantsDefaultGesturePriorityReason:];
-[SBUIMutableBannerSceneClientSettings transitionDismissalPreventionReason];
-[SBUIMutableBannerSceneClientSettings wantsDefaultGesturePriorityReason];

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
-[SBUINumericPasscodeEntryFieldBase setAutoAcceptWhenMaxNumbersMet:];
-[SBUINumericPasscodeEntryFieldBase _appendString:];
-[SBUINumericPasscodeEntryFieldBase _deleteLastCharacter];
-[SBUINumericPasscodeEntryFieldBase _hasMaxDigitsSpecified];
-[SBUINumericPasscodeEntryFieldBase _reallyAppendString:];
-[SBUINumericPasscodeEntryFieldBase allowsNewlineAcceptance];
-[SBUINumericPasscodeEntryFieldBase autoAcceptWhenMaxNumbersMet];
-[SBUINumericPasscodeEntryFieldBase initWithDefaultSizeAndLightStyle:];
-[SBUINumericPasscodeEntryFieldBase maxNumbersAllowed];
-[SBUINumericPasscodeEntryFieldBase setAllowsNewlineAcceptance:];
-[SBUINumericPasscodeEntryFieldBase setMaxNumbersAllowed:];
-[SBUINumericPasscodeEntryFieldBase shouldInsertPasscodeText:];

@end

@interface SBUIPasscodeBiometricAuthenticationView : SBUIInteractionForwardingView {
    /* instance variables */
    B _ancillaryButtonsVisible;
    B _showsLockIconForFaceID;
    B _faceIDUsePasscodeButtonVisible;
    Q _type;
    @"<SBUIPasscodeBiometricAuthenticationViewLayoutDelegate>" _layoutDelegate;
    @"<SBUIPasscodeBiometricAuthenticationViewDelegate>" _delegate;
    @"NSString" _unlockDestination;
    @"NSString" _overrideFaceIDReason;
    @"NSString" _passcodeButtonTitle;
    @"NSString" _touchIDReason;
    @"NSString" _faceIDReason;
    @"NSString" _faceIDReasonLine2;
    @"SBUIButton" _touchIDUsePasscodeButton;
    @"SBUIPasscodePillButton" _faceIDUsePasscodeButton;
    @"PKGlyphView" _touchIDGlyphView;
    @"SBUIButton" _emergencyCallButton;
    @"SBUIButton" _cancelButton;
    @"UIButton" _backgroundCancelButton;
    @"UIButton" _invisibleUsePasscodeButton;
    @"UILabel" _touchIDReasonLabel;
    @"UILabel" _faceIDLabel;
    @"UILabel" _faceIDReasonLabel;
    @"UIImageView" _faceIDLockIcon;
    @"UILayoutGuide" _faceIDLabelAndReasonHelperGuide;
    @"UILayoutGuide" _faceIDLabelAndReasonLayoutGuide;
    @"UILayoutGuide" _touchIDGlyphLayoutGuide;
    @"UILayoutGuide" _cancelButtonLayoutGuide;
    @"NSLayoutConstraint" _faceIDLabelFaceIDReasonBaselineConstraint;
}

@property (T@"NSString",C,N,S_setTouchIDReason:,V_touchIDReason) touchIDReason;
@property (T@"NSString",C,N,S_setFaceIDReason:,V_faceIDReason) faceIDReason;
@property (T@"NSString",C,N,S_setFaceIDReason2:,V_faceIDReasonLine2) faceIDReasonLine2;
@property (T@"SBUIButton",&,N,V_touchIDUsePasscodeButton) touchIDUsePasscodeButton;
@property (T@"SBUIPasscodePillButton",&,N,V_faceIDUsePasscodeButton) faceIDUsePasscodeButton;
@property (T@"PKGlyphView",&,N,V_touchIDGlyphView) touchIDGlyphView;
@property (T@"SBUIButton",&,N,V_emergencyCallButton) emergencyCallButton;
@property (T@"SBUIButton",&,N,V_cancelButton) cancelButton;
@property (T@"UIButton",&,N,V_backgroundCancelButton) backgroundCancelButton;
@property (T@"UIButton",&,N,V_invisibleUsePasscodeButton) invisibleUsePasscodeButton;
@property (T@"UILabel",&,N,V_touchIDReasonLabel) touchIDReasonLabel;
@property (T@"UILabel",&,N,V_faceIDLabel) faceIDLabel;
@property (T@"UILabel",&,N,V_faceIDReasonLabel) faceIDReasonLabel;
@property (T@"UIImageView",&,N,V_faceIDLockIcon) faceIDLockIcon;
@property (T@"UILayoutGuide",&,N,V_faceIDLabelAndReasonHelperGuide) faceIDLabelAndReasonHelperGuide;
@property (T@"UILayoutGuide",&,N,V_faceIDLabelAndReasonLayoutGuide) faceIDLabelAndReasonLayoutGuide;
@property (T@"UILayoutGuide",&,N,V_touchIDGlyphLayoutGuide) touchIDGlyphLayoutGuide;
@property (T@"UILayoutGuide",&,N,V_cancelButtonLayoutGuide) cancelButtonLayoutGuide;
@property (T@"NSLayoutConstraint",&,N,V_faceIDLabelFaceIDReasonBaselineConstraint) faceIDLabelFaceIDReasonBaselineConstraint;
@property (TQ,N,V_type) type;
@property (T@"<SBUIPasscodeBiometricAuthenticationViewLayoutDelegate>",W,N,V_layoutDelegate) layoutDelegate;
@property (T@"<SBUIPasscodeBiometricAuthenticationViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_unlockDestination) unlockDestination;
@property (TB,N) showsEmergencyCallButton;
@property (TB,N) showsCancelButton;
@property (TB,N,V_ancillaryButtonsVisible) ancillaryButtonsVisible;
@property (TB,N,V_faceIDUsePasscodeButtonVisible) faceIDUsePasscodeButtonVisible;
@property (TB,N,V_showsLockIconForFaceID) showsLockIconForFaceID;
@property (T@"NSString",C,N,V_overrideFaceIDReason) overrideFaceIDReason;
@property (T@"NSString",C,N,V_passcodeButtonTitle) passcodeButtonTitle;

/* instance methods */
-[SBUIPasscodeBiometricAuthenticationView _updateSubviews];
-[SBUIPasscodeBiometricAuthenticationView setShowsCancelButton:];
-[SBUIPasscodeBiometricAuthenticationView layoutDelegate];
-[SBUIPasscodeBiometricAuthenticationView cancelButton];
-[SBUIPasscodeBiometricAuthenticationView setDelegate:];
-[SBUIPasscodeBiometricAuthenticationView setLayoutDelegate:];
-[SBUIPasscodeBiometricAuthenticationView setCancelButton:];
-[SBUIPasscodeBiometricAuthenticationView _updateConstraints];
-[SBUIPasscodeBiometricAuthenticationView setType:];
-[SBUIPasscodeBiometricAuthenticationView delegate];
-[SBUIPasscodeBiometricAuthenticationView unlockDestination];
-[SBUIPasscodeBiometricAuthenticationView showsCancelButton];
-[SBUIPasscodeBiometricAuthenticationView type];
-[SBUIPasscodeBiometricAuthenticationView layoutSubviews];
-[SBUIPasscodeBiometricAuthenticationView setUnlockDestination:];
-[SBUIPasscodeBiometricAuthenticationView faceIDLabelAndReasonHelperGuide];
-[SBUIPasscodeBiometricAuthenticationView faceIDLabelAndReasonLayoutGuide];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDLabel:];
-[SBUIPasscodeBiometricAuthenticationView _cancelButtonHit];
-[SBUIPasscodeBiometricAuthenticationView _emergencyCallButtonHit];
-[SBUIPasscodeBiometricAuthenticationView _layoutAuthReasonLabel:];
-[SBUIPasscodeBiometricAuthenticationView _leadingForFaceIDReason];
-[SBUIPasscodeBiometricAuthenticationView _noteContentSizeCategoryDidChange];
-[SBUIPasscodeBiometricAuthenticationView _setFaceIDReason2:];
-[SBUIPasscodeBiometricAuthenticationView _setFaceIDReason:];
-[SBUIPasscodeBiometricAuthenticationView _setFaceIDReasonLine2:];
-[SBUIPasscodeBiometricAuthenticationView _setTouchIDReason:];
-[SBUIPasscodeBiometricAuthenticationView _updateReasonTextIfPossible];
-[SBUIPasscodeBiometricAuthenticationView _usePasscodeButtonHit];
-[SBUIPasscodeBiometricAuthenticationView ancillaryButtonsVisible];
-[SBUIPasscodeBiometricAuthenticationView backgroundCancelButton];
-[SBUIPasscodeBiometricAuthenticationView cancelButtonLayoutGuide];
-[SBUIPasscodeBiometricAuthenticationView emergencyCallButton];
-[SBUIPasscodeBiometricAuthenticationView faceIDLabel];
-[SBUIPasscodeBiometricAuthenticationView faceIDLabelFaceIDReasonBaselineConstraint];
-[SBUIPasscodeBiometricAuthenticationView faceIDLockIcon];
-[SBUIPasscodeBiometricAuthenticationView faceIDReason];
-[SBUIPasscodeBiometricAuthenticationView faceIDReasonLabel];
-[SBUIPasscodeBiometricAuthenticationView faceIDReasonLine2];
-[SBUIPasscodeBiometricAuthenticationView faceIDUsePasscodeButton];
-[SBUIPasscodeBiometricAuthenticationView faceIDUsePasscodeButtonVisible];
-[SBUIPasscodeBiometricAuthenticationView initWithFrame:layoutDelegate:];
-[SBUIPasscodeBiometricAuthenticationView invisibleUsePasscodeButton];
-[SBUIPasscodeBiometricAuthenticationView overrideFaceIDReason];
-[SBUIPasscodeBiometricAuthenticationView passcodeButtonTitle];
-[SBUIPasscodeBiometricAuthenticationView setAncillaryButtonsVisible:];
-[SBUIPasscodeBiometricAuthenticationView setAncillaryButtonsVisible:animated:];
-[SBUIPasscodeBiometricAuthenticationView setBackgroundCancelButton:];
-[SBUIPasscodeBiometricAuthenticationView setCancelButtonLayoutGuide:];
-[SBUIPasscodeBiometricAuthenticationView setEmergencyCallButton:];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDLabelAndReasonHelperGuide:];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDLabelAndReasonLayoutGuide:];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDLabelFaceIDReasonBaselineConstraint:];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDLockIcon:];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDReasonLabel:];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDUsePasscodeButton:];
-[SBUIPasscodeBiometricAuthenticationView setFaceIDUsePasscodeButtonVisible:];
-[SBUIPasscodeBiometricAuthenticationView setGlyphViewState:];
-[SBUIPasscodeBiometricAuthenticationView setGlyphViewState:animated:completion:];
-[SBUIPasscodeBiometricAuthenticationView setInvisibleUsePasscodeButton:];
-[SBUIPasscodeBiometricAuthenticationView setOverrideFaceIDReason:];
-[SBUIPasscodeBiometricAuthenticationView setPasscodeButtonTitle:];
-[SBUIPasscodeBiometricAuthenticationView setShowsEmergencyCallButton:];
-[SBUIPasscodeBiometricAuthenticationView setShowsLockIconForFaceID:];
-[SBUIPasscodeBiometricAuthenticationView setTouchIDGlyphLayoutGuide:];
-[SBUIPasscodeBiometricAuthenticationView setTouchIDGlyphView:];
-[SBUIPasscodeBiometricAuthenticationView setTouchIDReasonLabel:];
-[SBUIPasscodeBiometricAuthenticationView setTouchIDUsePasscodeButton:];
-[SBUIPasscodeBiometricAuthenticationView showsEmergencyCallButton];
-[SBUIPasscodeBiometricAuthenticationView showsLockIconForFaceID];
-[SBUIPasscodeBiometricAuthenticationView touchIDGlyphLayoutGuide];
-[SBUIPasscodeBiometricAuthenticationView touchIDGlyphView];
-[SBUIPasscodeBiometricAuthenticationView touchIDReason];
-[SBUIPasscodeBiometricAuthenticationView touchIDReasonLabel];
-[SBUIPasscodeBiometricAuthenticationView touchIDUsePasscodeButton];

@end

@interface SBUIPasscodeBiometricResource : NSObject <SBUIBiometricResource> {
    /* instance variables */
    @"SBUIBiometricResource" _biometricResource;
    @"<SBUIPasscodeBiometricMatchingAssertionFactory>" _overrideMatchingAssertionFactory;
}

@property (TB,R,N) hasEnrolledIdentities;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;
@property (TB,R,N,GisFingerOn) fingerOn;
@property (TB,R,N,GisFingerDetectEnabled) fingerDetectEnabled;
@property (TB,R,N) hasMesaSupport;
@property (TB,R,N) hasPoseidonSupport;
@property (TB,R,N) hasPearlSupport;
@property (TB,R,N,GisPearlDetectEnabled) pearlDetectEnabled;
@property (TB,R,N,GisMatchingEnabled) matchingEnabled;
@property (TB,R,N,GisMatchingAllowed) matchingAllowed;
@property (TQ,R,N) biometricLockoutState;
@property (TB,R,N,GisPeriocularMatchingEnabled) periocularMatchingEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIPasscodeBiometricResource refreshMatchMode];
-[SBUIPasscodeBiometricResource hasPearlSupport];
-[SBUIPasscodeBiometricResource isMatchingEnabled];
-[SBUIPasscodeBiometricResource hasPoseidonSupport];
-[SBUIPasscodeBiometricResource hasMesaSupport];
-[SBUIPasscodeBiometricResource biometricLockoutState];
-[SBUIPasscodeBiometricResource isPeriocularMatchingEnabled];
-[SBUIPasscodeBiometricResource acquireFaceDetectionWantedAssertionForReason:];
-[SBUIPasscodeBiometricResource acquireFingerDetectionWantedAssertionForReason:HIDEventsOnly:];
-[SBUIPasscodeBiometricResource isPearlDetectEnabled];
-[SBUIPasscodeBiometricResource isMatchingAllowed];
-[SBUIPasscodeBiometricResource hasEnrolledIdentities];
-[SBUIPasscodeBiometricResource hasBiometricAuthenticationCapabilityEnabled];
-[SBUIPasscodeBiometricResource addObserver:];
-[SBUIPasscodeBiometricResource resumeMatchingAdvisory:];
-[SBUIPasscodeBiometricResource acquireMatchingAssertionWithMode:reason:];
-[SBUIPasscodeBiometricResource removeObserver:];
-[SBUIPasscodeBiometricResource acquireSimulatedLockoutAssertionWithLockoutState:forReason:];
-[SBUIPasscodeBiometricResource resumeMatchingForAssertion:advisory:];
-[SBUIPasscodeBiometricResource isFingerOn];
-[SBUIPasscodeBiometricResource isFingerDetectEnabled];
-[SBUIPasscodeBiometricResource acquireFingerDetectionWantedAssertionForReason:];
-[SBUIPasscodeBiometricResource initWithBiometricResource:overrideMatchingAssertionFactory:];

@end

@interface SBUIPasscodeEntryField : UIView <UITextFieldDelegate> {
    /* instance variables */
    @"<SBUIPasscodeEntryFieldDelegate>" _delegate;
    @"SBUIPasscodeTextField" _textField;
    @"NSMutableCharacterSet" _numericTrimmingSet;
    B _ignoreCallbacks;
    B _resigningFirstResponder;
    @"UIColor" _customBackgroundColor;
}

@property (T@"UITextField",R,N,G_textField,V_textField) textField;
@property (T@"<SBUIPasscodeEntryFieldDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,D,N) stringValue;
@property (T@"UIColor",&,N,V_customBackgroundColor) customBackgroundColor;
@property (T@"UIFont",&,N) font;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBUIPasscodeEntryField _usesTextFieldForFirstResponder];

/* instance methods */
-[SBUIPasscodeEntryField _viewSize];
-[SBUIPasscodeEntryField resignFirstResponder];
-[SBUIPasscodeEntryField _textField];
-[SBUIPasscodeEntryField isFirstResponder];
-[SBUIPasscodeEntryField appendString:];
-[SBUIPasscodeEntryField stringValue];
-[SBUIPasscodeEntryField font];
-[SBUIPasscodeEntryField reset];
-[SBUIPasscodeEntryField setDelegate:];
-[SBUIPasscodeEntryField setStringValue:];
-[SBUIPasscodeEntryField textFieldShouldReturn:];
-[SBUIPasscodeEntryField delegate];
-[SBUIPasscodeEntryField becomeFirstResponder];
-[SBUIPasscodeEntryField textField:shouldChangeCharactersInRange:replacementString:];
-[SBUIPasscodeEntryField customBackgroundColor];
-[SBUIPasscodeEntryField sizeThatFits:];
-[SBUIPasscodeEntryField textFieldShouldBeginEditing:];
-[SBUIPasscodeEntryField canBecomeFirstResponder];
-[SBUIPasscodeEntryField setCustomBackgroundColor:];
-[SBUIPasscodeEntryField setFont:];
-[SBUIPasscodeEntryField deleteLastCharacter];
-[SBUIPasscodeEntryField textFieldDidResignFirstResponder:];
-[SBUIPasscodeEntryField notePasscodeFieldDidAcceptEntry];
-[SBUIPasscodeEntryField _appendString:];
-[SBUIPasscodeEntryField _autofillForBiometricAuthenticationWithCompletion:];
-[SBUIPasscodeEntryField _deleteLastCharacter];
-[SBUIPasscodeEntryField _handleKeyUIEvent:source:];
-[SBUIPasscodeEntryField _hasAnyCharacters];
-[SBUIPasscodeEntryField _resetForFailedPasscode:];
-[SBUIPasscodeEntryField _setLuminosityBoost:];
-[SBUIPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUIPasscodeEntryField notePasscodeFieldTextDidChange];
-[SBUIPasscodeEntryField shouldInsertPasscodeText:];

@end

@interface SBUIPasscodeLockNumberPad : UIView <SBNumberPadDelegate, CAAnimationDelegate, UIPointerInteractionDelegate> {
    /* instance variables */
    @"SBNumberPadWithDelegate" _numberPad;
    @"UIColor" _customBackgroundColor;
    B _useLightStyle;
    B _visible;
    B _snapshotsDisabled;
    @"NSLayoutConstraint" _emergencyButtonConstraintCenterX;
    @"NSLayoutConstraint" _cancelButtonConstraintCenterX;
    @"NSLayoutConstraint" _backspaceButtonConstraintCenterX;
    @"NSArray" _auxiliaryButtonConstrainingConstraints;
    B _showsBackspaceButton;
    B _showsEmergencyCallButton;
    B _showsCancelButton;
    @"<SBUIPasscodeLockNumberPadDelegate>" _delegate;
    d _ancillaryButtonOffset;
    @"UIControl<SBUIPasscodeNumberPadButton>" _downButton;
    @"SBUIButton" _emergencyCallButton;
    @"SBUIButton" _backspaceButton;
    @"SBUIButton" _cancelButton;
    @"UIColor" _reduceTransparencyButtonColor;
}

@property (T@"UIControl<SBUIPasscodeNumberPadButton>",&,N,V_downButton) downButton;
@property (Td,N,V_ancillaryButtonOffset) ancillaryButtonOffset;
@property (T@"SBUIButton",R,N,V_emergencyCallButton) emergencyCallButton;
@property (T@"SBUIButton",R,N,V_backspaceButton) backspaceButton;
@property (T@"SBUIButton",R,N,V_cancelButton) cancelButton;
@property (T@"UIColor",&,N,V_reduceTransparencyButtonColor) reduceTransparencyButtonColor;
@property (T@"<SBUIPasscodeLockNumberPadDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_showsBackspaceButton) showsBackspaceButton;
@property (TB,N,V_showsEmergencyCallButton) showsEmergencyCallButton;
@property (TB,N,V_showsCancelButton) showsCancelButton;
@property (T@"NSArray",R,W,N) buttons;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBUIPasscodeLockNumberPad _buttonForCharacter:withLightStyle:];
+[SBUIPasscodeLockNumberPad _inputButtonCircleSize];
+[SBUIPasscodeLockNumberPad _inputButtonCircleSpacing];

/* instance methods */
-[SBUIPasscodeLockNumberPad setShowsCancelButton:];
-[SBUIPasscodeLockNumberPad cancelButton];
-[SBUIPasscodeLockNumberPad setDelegate:];
-[SBUIPasscodeLockNumberPad delegate];
-[SBUIPasscodeLockNumberPad buttons];
-[SBUIPasscodeLockNumberPad showsCancelButton];
-[SBUIPasscodeLockNumberPad pointerInteraction:styleForRegion:];
-[SBUIPasscodeLockNumberPad pointerInteraction:regionForRequest:defaultRegion:];
-[SBUIPasscodeLockNumberPad traitCollectionDidChange:];
-[SBUIPasscodeLockNumberPad downButton];
-[SBUIPasscodeLockNumberPad setVisible:animated:];
-[SBUIPasscodeLockNumberPad _auxiliaryButtonCenteringOffset];
-[SBUIPasscodeLockNumberPad backspaceButton];
-[SBUIPasscodeLockNumberPad _backspaceButtonHit];
-[SBUIPasscodeLockNumberPad _cancelButtonHit];
-[SBUIPasscodeLockNumberPad _configureAdditionalButtons];
-[SBUIPasscodeLockNumberPad _distanceToTopOfFirstButton];
-[SBUIPasscodeLockNumberPad _emergencyCallButtonHit];
-[SBUIPasscodeLockNumberPad _fontForAncillaryButton];
-[SBUIPasscodeLockNumberPad _holdsAuxiliaryButtonsWithinPadBounds];
-[SBUIPasscodeLockNumberPad _numberPadTouchCancelled:forEvent:];
-[SBUIPasscodeLockNumberPad _numberPadTouchDown:forEvent:];
-[SBUIPasscodeLockNumberPad _numberPadTouchDrag:forEvent:];
-[SBUIPasscodeLockNumberPad _numberPadTouchUp:forEvent:];
-[SBUIPasscodeLockNumberPad _setSnapshotsDisabled:];
-[SBUIPasscodeLockNumberPad _updateAuxiliaryButtonConstraints];
-[SBUIPasscodeLockNumberPad ancillaryButtonOffset];
-[SBUIPasscodeLockNumberPad emergencyCallButton];
-[SBUIPasscodeLockNumberPad initWithDefaultSizeAndLightStyle:];
-[SBUIPasscodeLockNumberPad reduceTransparencyButtonColor];
-[SBUIPasscodeLockNumberPad setAncillaryButtonOffset:];
-[SBUIPasscodeLockNumberPad setDownButton:];
-[SBUIPasscodeLockNumberPad setReduceTransparencyButtonColor:];
-[SBUIPasscodeLockNumberPad setShowsBackspaceButton:];
-[SBUIPasscodeLockNumberPad setShowsEmergencyCallButton:];
-[SBUIPasscodeLockNumberPad showsBackspaceButton];
-[SBUIPasscodeLockNumberPad showsEmergencyCallButton];

@end

@interface SBUIPasscodeLockViewBase : UIView <SBUIBiometricResourceObserver, SBFLegibilitySettingsProviderDelegate, SBUIPasscodeBiometricAuthenticationViewLayoutDelegate, SBUIPasscodeBiometricAuthenticationViewDelegate, SBUIProudLockContainerViewControllerLockStatusProvider, SBUIPoseidonContainerViewControllerLockStatusProvider, SBUIPhoneUnlockWithWatchControllerObserver, SBUIPasscodeLockView_Internal, SBUIPasscodeLockView> {
    /* instance variables */
    B _needStatusTextUpdate;
    B _playsKeypadSounds;
    B _showsStatusField;
    B _becameVisible;
    B _usesBiometricPresentation;
    B _allowsAutomaticBiometricPresentationTransition;
    B _showsProudLock;
    B _proudLockShowsBiometricStates;
    B _suppressTitleText;
    d _backgroundAlpha;
    @"UIColor" _customBackgroundColor;
    @"<SBFLegibilitySettingsProvider>" _backgroundLegibilitySettingsProvider;
    d _currentBacklightLevel;
    @"_UILegibilitySettings" _legibilitySettings;
    B _allowsStatusTextUpdatingOnResignFirstResponder;
    q _passcodeLockViewState;
    B _isBiometricAuthenticationAllowed;
    Q _biometricMatchingState;
    @"<BSInvalidatable>" _biometricMatchingAssertion;
    @"NSMutableSet" _biometricMatchingEnabledOverrideReasons;
    B _deviceHasBeenUnlockedOnceSinceBoot;
    B _pendingBioUnlock;
    i _currentPendingBioUnlockToken;
    @"UIView" _passcodeAuthenticationView;
    @"SBUIPasscodeBiometricAuthenticationView" _biometricAuthenticationView;
    @"SBUIProudLockContainerViewController" _proudLockContainerViewController;
    @"SBUIProudLockContainerViewController" _overrideProudLockContainerViewController;
    B _shouldConsiderTapGuard;
    Q _phoneUnlockWithWatchFailedStatusState;
    Q _previousStatusState;
    q _errorCode;
    B _screenOn;
    B _confirmedNotInPocket;
    B _canSuggestSwipeToRetry;
    B _showsLockIconForFaceID;
    B _canPeformBiometricAuthentication;
    B _alwaysShowPasscodeButtonForFaceIDMatchFailure;
    B _shouldResetForFailedPasscodeAttempt;
    B _isTransitioning;
    i _style;
    @"<SBUIPasscodeLockViewDelegate>" _delegate;
    @"UIView" _poseidonContainerView;
    @"SBUIPoseidonContainerViewController" _poseidonContainerViewController;
    @"SBUIPasscodeEntryField" _entryField;
    d _luminanceBoost;
    @"NSString" _overrideFaceIDReason;
    @"NSString" _overridePasscodeButtonTitle;
    @"<SBUIBiometricResource>" _biometricResource;
    @"<Staging_UIKBFeedbackGenerating>" _keyboardFeedbackBehavior;
    Q _statusState;
    @"NSTimer" _screenBrightnessChangedTimer;
    @"UINotificationFeedbackGenerator" _authenticationFeedbackBehavior;
    @"NSString" _statusText;
    @"NSString" _statusSubtitleText;
    {?="fromState"q"toState"q"progress"d} _transitionContext;
    {?="showScanningState"B"showScanningStateDuringFaceDetect"B"minimumDurationBeforeShowScanningState"d"bkCoachingHintsEnabled"B"minimumDurationBetweenLeavingCoachingAndCoaching"d"minimumDurationShowingCoaching"d"durationOnCameraCoveredGlyphBeforeCoaching"d"durationToSuppressCameraCoveredWhenWakingWithSmartCover"d"coachingDelaysUnlock"B"suppressFaceIDDisabledState"B"spinBeforeCoaching"B"substate"Q} _proudLockConfiguration;
}

@property (TB,N,V_shouldResetForFailedPasscodeAttempt) shouldResetForFailedPasscodeAttempt;
@property (TQ,N,G_statusState,S_setStatusState:,V_statusState) statusState;
@property (T@"NSTimer",&,N,V_screenBrightnessChangedTimer) screenBrightnessChangedTimer;
@property (T@"UINotificationFeedbackGenerator",&,N,V_authenticationFeedbackBehavior) authenticationFeedbackBehavior;
@property (TB,N,V_isTransitioning) isTransitioning;
@property (T{?=qqd},N,V_transitionContext) transitionContext;
@property (Td,N,G_luminosityBoost,S_setLuminosityBoost:,V_luminanceBoost) luminosityBoost;
@property (T@"SBUIPasscodeEntryField",&,N,G_entryField,S_setEntryField:,V_entryField) _entryField;
@property (T@"NSString",C,N,G_statusText,S_setStatusText:,V_statusText) statusText;
@property (T@"NSString",C,N,G_statusSubtitleText,S_setStatusSubtitleText:,V_statusSubtitleText) statusSubtitleText;
@property (T@"<SBUIBiometricResource>",&,N,V_biometricResource) biometricResource;
@property (Ti,N,V_style) style;
@property (T@"<Staging_UIKBFeedbackGenerating>",&,N,V_keyboardFeedbackBehavior) keyboardFeedbackBehavior;
@property (T@"UIView",&,N,V_passcodeAuthenticationView) passcodeAuthenticationView;
@property (T@"UIView",&,N,V_biometricAuthenticationView) biometricAuthenticationView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N) hasPasscodeSet;
@property (TB,R,N) isBiometricLockedOut;
@property (TB,R,N) hasBiometricAuthenticationCapabilityEnabled;
@property (T@"SBUIProudLockContainerViewController",&,N,V_overrideProudLockContainerViewController) overrideProudLockContainerViewController;
@property (T{?=BBdBddddBBBQ},N,V_proudLockConfiguration) proudLockConfiguration;
@property (TB,N,V_confirmedNotInPocket) confirmedNotInPocket;
@property (TB,N,V_canSuggestSwipeToRetry) canSuggestSwipeToRetry;
@property (T@"<SBUIPasscodeLockViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",R,D,N) passcode;
@property (TB,N,GisBiometricAuthenticationAllowed,V_isBiometricAuthenticationAllowed) biometricAuthenticationAllowed;
@property (TB,D,N) playsKeypadSounds;
@property (TB,N,V_showsStatusField) showsStatusField;
@property (TB,N) showsEmergencyCallButton;
@property (TB,N) showsCancelButton;
@property (TB,N,V_usesBiometricPresentation) usesBiometricPresentation;
@property (TB,N,V_allowsAutomaticBiometricPresentationTransition) allowsAutomaticBiometricPresentationTransition;
@property (TB,N) biometricPresentationAncillaryButtonsVisible;
@property (TB,N,V_showsProudLock) showsProudLock;
@property (T@"UIView",&,N,V_poseidonContainerView) poseidonContainerView;
@property (T@"SBUIPoseidonContainerViewController",&,N,V_poseidonContainerViewController) poseidonContainerViewController;
@property (Tq,N,V_passcodeLockViewState) passcodeLockViewState;
@property (T@"UIColor",&,N,V_customBackgroundColor) customBackgroundColor;
@property (T@"<SBFLegibilitySettingsProvider>",&,N,V_backgroundLegibilitySettingsProvider) backgroundLegibilitySettingsProvider;
@property (TB,N,GisScreenOn,V_screenOn) screenOn;
@property (T@"NSString",C,N) unlockDestination;
@property (TB,N,V_showsLockIconForFaceID) showsLockIconForFaceID;
@property (T@"NSString",C,N,V_overrideFaceIDReason) overrideFaceIDReason;
@property (T@"NSString",C,N,V_overridePasscodeButtonTitle) overridePasscodeButtonTitle;
@property (TB,R,N,V_canPeformBiometricAuthentication) canPeformBiometricAuthentication;
@property (TB,N,V_alwaysShowPasscodeButtonForFaceIDMatchFailure) alwaysShowPasscodeButtonForFaceIDMatchFailure;
@property (Td,?,N,V_backgroundAlpha) backgroundAlpha;

/* instance methods */
-[SBUIPasscodeLockViewBase resignFirstResponder];
-[SBUIPasscodeLockViewBase setBiometricResource:];
-[SBUIPasscodeLockViewBase willMoveToWindow:];
-[SBUIPasscodeLockViewBase biometricResource:observeEvent:];
-[SBUIPasscodeLockViewBase _orientation];
-[SBUIPasscodeLockViewBase canResignFirstResponder];
-[SBUIPasscodeLockViewBase biometricResource];
-[SBUIPasscodeLockViewBase setShowsCancelButton:];
-[SBUIPasscodeLockViewBase hasPasscodeSet];
-[SBUIPasscodeLockViewBase willMoveToSuperview:];
-[SBUIPasscodeLockViewBase reset];
-[SBUIPasscodeLockViewBase setDelegate:];
-[SBUIPasscodeLockViewBase didMoveToWindow];
-[SBUIPasscodeLockViewBase setIsTransitioning:];
-[SBUIPasscodeLockViewBase confirmedNotInPocket];
-[SBUIPasscodeLockViewBase delegate];
-[SBUIPasscodeLockViewBase poseidonContainerView];
-[SBUIPasscodeLockViewBase transitionContext];
-[SBUIPasscodeLockViewBase becomeFirstResponder];
-[SBUIPasscodeLockViewBase unlockDestination];
-[SBUIPasscodeLockViewBase isTransitioning];
-[SBUIPasscodeLockViewBase backgroundAlpha];
-[SBUIPasscodeLockViewBase setTransitionContext:];
-[SBUIPasscodeLockViewBase showsCancelButton];
-[SBUIPasscodeLockViewBase hasBiometricAuthenticationCapabilityEnabled];
-[SBUIPasscodeLockViewBase customBackgroundColor];
-[SBUIPasscodeLockViewBase setConfirmedNotInPocket:];
-[SBUIPasscodeLockViewBase setBackgroundAlpha:];
-[SBUIPasscodeLockViewBase style];
-[SBUIPasscodeLockViewBase setStyle:];
-[SBUIPasscodeLockViewBase providerLegibilitySettingsChanged:];
-[SBUIPasscodeLockViewBase isScreenOn];
-[SBUIPasscodeLockViewBase setPoseidonContainerView:];
-[SBUIPasscodeLockViewBase canBecomeFirstResponder];
-[SBUIPasscodeLockViewBase setCustomBackgroundColor:];
-[SBUIPasscodeLockViewBase setScreenOn:];
-[SBUIPasscodeLockViewBase layoutSubviews];
-[SBUIPasscodeLockViewBase setUnlockDestination:];
-[SBUIPasscodeLockViewBase dealloc];
-[SBUIPasscodeLockViewBase initWithFrame:];
-[SBUIPasscodeLockViewBase isBiometricLockedOut];
-[SBUIPasscodeLockViewBase passcode];
-[SBUIPasscodeLockViewBase _statusText];
-[SBUIPasscodeLockViewBase isBiometricAuthenticationAllowed];
-[SBUIPasscodeLockViewBase _evaluateBiometricMatchingState];
-[SBUIPasscodeLockViewBase _setSuppressTitleText:animated:];
-[SBUIPasscodeLockViewBase resetForSuccess];
-[SBUIPasscodeLockViewBase setBiometricAuthenticationView:];
-[SBUIPasscodeLockViewBase setOverridePasscodeButtonTitle:];
-[SBUIPasscodeLockViewBase _resetForFailedBiometricAttempt];
-[SBUIPasscodeLockViewBase _setEntryField:];
-[SBUIPasscodeLockViewBase _setStatusText:];
-[SBUIPasscodeLockViewBase passcodeBiometricAuthenticationViewSideButtonsOffsetFromCenter:];
-[SBUIPasscodeLockViewBase poseidonContainerViewController];
-[SBUIPasscodeLockViewBase _accountingForExternallyShownProudLock];
-[SBUIPasscodeLockViewBase _advanceToPasscodeForMatchFailure:];
-[SBUIPasscodeLockViewBase _advanceToPasscodeTimerFired];
-[SBUIPasscodeLockViewBase _applyProudLockContainerViewControllerConfiguration];
-[SBUIPasscodeLockViewBase _armAdvanceToPasscodeTimer];
-[SBUIPasscodeLockViewBase _biometricViewAlphaFromPasscodeLockViewState:];
-[SBUIPasscodeLockViewBase _canRecognizeBiometricAuthentication];
-[SBUIPasscodeLockViewBase _clearBrightnessChangeTimer];
-[SBUIPasscodeLockViewBase _defaultStatusText];
-[SBUIPasscodeLockViewBase _deviceSpecificTemperatureStringForTemperatureState:];
-[SBUIPasscodeLockViewBase _disarmAdvanceToPasscodeTimer];
-[SBUIPasscodeLockViewBase _effectivelyHasProudLockShowingBiometricStates];
-[SBUIPasscodeLockViewBase _entryField];
-[SBUIPasscodeLockViewBase _evaluateLuminance];
-[SBUIPasscodeLockViewBase _handleBiometricAuthentication];
-[SBUIPasscodeLockViewBase _handleNonPasscodeAuthenticationAndUpdateProudLock];
-[SBUIPasscodeLockViewBase _isBoundsPortraitOriented];
-[SBUIPasscodeLockViewBase _luminanceBoostDidChange];
-[SBUIPasscodeLockViewBase _luminanceBoostFromDisplayBrightness];
-[SBUIPasscodeLockViewBase _luminanceBoostFromLegibility];
-[SBUIPasscodeLockViewBase _luminosityBoost];
-[SBUIPasscodeLockViewBase _noteDeviceHasBeenUnlockedOnceSinceBoot:];
-[SBUIPasscodeLockViewBase _noteScreenBrightnessDidChange];
-[SBUIPasscodeLockViewBase _notifyDelegatePasscodeEnteredViaMesa];
-[SBUIPasscodeLockViewBase _numberPadOffsetFromTopOfScreen:];
-[SBUIPasscodeLockViewBase _overrideBiometricMatchingEnabled:forReason:];
-[SBUIPasscodeLockViewBase _playAuthenticationFeedbackForSuccess:jiggleLock:];
-[SBUIPasscodeLockViewBase _proudLockContainerViewControllerToUpdate];
-[SBUIPasscodeLockViewBase _proudLockShowingBiometricStates];
-[SBUIPasscodeLockViewBase _resetForFailedPasscode:];
-[SBUIPasscodeLockViewBase _resetProudLockAndTitleTextForFailedBiometricAttempt];
-[SBUIPasscodeLockViewBase _resetStatusText];
-[SBUIPasscodeLockViewBase _resumeBiometricMatchingAdvisory:];
-[SBUIPasscodeLockViewBase _screenBrightnessReallyDidChange];
-[SBUIPasscodeLockViewBase _sendDelegateKeypadKeyDown];
-[SBUIPasscodeLockViewBase _sendDelegateKeypadKeyUp];
-[SBUIPasscodeLockViewBase _setAuthenticationViewTypeToFaceIDWithWatch];
-[SBUIPasscodeLockViewBase _setBiometricMatchingState:];
-[SBUIPasscodeLockViewBase _setLegibilitySettings:];
-[SBUIPasscodeLockViewBase _setLuminosityBoost:];
-[SBUIPasscodeLockViewBase _setPasscodeLockViewState:animated:];
-[SBUIPasscodeLockViewBase _setStatusState:];
-[SBUIPasscodeLockViewBase _setStatusState:animated:];
-[SBUIPasscodeLockViewBase _setStatusStateSwipeToRetryAnimated:];
-[SBUIPasscodeLockViewBase _setStatusSubtitleText:];
-[SBUIPasscodeLockViewBase _statusState];
-[SBUIPasscodeLockViewBase _statusStateForLockoutState:];
-[SBUIPasscodeLockViewBase _statusStateShouldNotUpdateForUnsupportedGlassesFeedback:];
-[SBUIPasscodeLockViewBase _statusSubtitleText];
-[SBUIPasscodeLockViewBase _supportsProudLock];
-[SBUIPasscodeLockViewBase _updateBiometricAlpha];
-[SBUIPasscodeLockViewBase _updateBiometricGlyphForBioEvent:animated:completion:];
-[SBUIPasscodeLockViewBase _updateBiometricLayout];
-[SBUIPasscodeLockViewBase _updateProudLockForBioEvent:];
-[SBUIPasscodeLockViewBase _updateProudLockForBioUnlockWithCompletion:];
-[SBUIPasscodeLockViewBase _updateStatusStateForLockoutIfNecessaryAnimatedly:];
-[SBUIPasscodeLockViewBase _updateStatusTextForBioEvent:animated:];
-[SBUIPasscodeLockViewBase allowsAutomaticBiometricPresentationTransition];
-[SBUIPasscodeLockViewBase alwaysShowPasscodeButtonForFaceIDMatchFailure];
-[SBUIPasscodeLockViewBase authenticationFeedbackBehavior];
-[SBUIPasscodeLockViewBase autofillForSuccessfulMesaAttemptWithCompletion:];
-[SBUIPasscodeLockViewBase backgroundLegibilitySettingsProvider];
-[SBUIPasscodeLockViewBase becomeActiveWithAnimationSettings:];
-[SBUIPasscodeLockViewBase beginTransitionToState:];
-[SBUIPasscodeLockViewBase biometricAuthenticationView];
-[SBUIPasscodeLockViewBase biometricPresentationAncillaryButtonsVisible];
-[SBUIPasscodeLockViewBase biometricResource:matchingEnabledDidChange:];
-[SBUIPasscodeLockViewBase canPeformBiometricAuthentication];
-[SBUIPasscodeLockViewBase canSuggestSwipeToRetry];
-[SBUIPasscodeLockViewBase didEndTransitionToState:];
-[SBUIPasscodeLockViewBase keyboardFeedbackBehavior];
-[SBUIPasscodeLockViewBase noteBottomFaceHasBeenOccluded];
-[SBUIPasscodeLockViewBase noteFaceHasBeenOccluded];
-[SBUIPasscodeLockViewBase overrideFaceIDReason];
-[SBUIPasscodeLockViewBase overridePasscodeButtonTitle];
-[SBUIPasscodeLockViewBase overrideProudLockContainerViewController];
-[SBUIPasscodeLockViewBase passcodeAuthenticationView];
-[SBUIPasscodeLockViewBase passcodeBiometricAuthenticationViewCancelButtonHit:];
-[SBUIPasscodeLockViewBase passcodeBiometricAuthenticationViewEmergencyCallButtonHit:];
-[SBUIPasscodeLockViewBase passcodeBiometricAuthenticationViewNumberPadAncillaryButtonOffsetFromTopOfScreen:];
-[SBUIPasscodeLockViewBase passcodeBiometricAuthenticationViewUsePasscodeButtonHit:];
-[SBUIPasscodeLockViewBase passcodeLockViewState];
-[SBUIPasscodeLockViewBase phoneUnlockWithWatchControllerAttemptFailed:withError:];
-[SBUIPasscodeLockViewBase phoneUnlockWithWatchControllerAttemptSucceeded:];
-[SBUIPasscodeLockViewBase playsKeypadSounds];
-[SBUIPasscodeLockViewBase proudLockConfiguration];
-[SBUIPasscodeLockViewBase resetForFailedMesaAttemptWithStatusText:andSubtitle:];
-[SBUIPasscodeLockViewBase resetForFailedPasscode];
-[SBUIPasscodeLockViewBase resetForScreenOff];
-[SBUIPasscodeLockViewBase screenBrightnessChangedTimer];
-[SBUIPasscodeLockViewBase setAllowsAutomaticBiometricPresentationTransition:];
-[SBUIPasscodeLockViewBase setAllowsStatusTextUpdatingOnResignFirstResponder:];
-[SBUIPasscodeLockViewBase setAlwaysShowPasscodeButtonForFaceIDMatchFailure:];
-[SBUIPasscodeLockViewBase setAuthenticationFeedbackBehavior:];
-[SBUIPasscodeLockViewBase setBackgroundLegibilitySettingsProvider:];
-[SBUIPasscodeLockViewBase setBiometricAuthenticationAllowed:];
-[SBUIPasscodeLockViewBase setBiometricPresentationAncillaryButtonsVisible:];
-[SBUIPasscodeLockViewBase setCanSuggestSwipeToRetry:];
-[SBUIPasscodeLockViewBase setKeyboardFeedbackBehavior:];
-[SBUIPasscodeLockViewBase setKeypadVisible:animated:];
-[SBUIPasscodeLockViewBase setNeedsStatusTextUpdate];
-[SBUIPasscodeLockViewBase setOverrideFaceIDReason:];
-[SBUIPasscodeLockViewBase setOverrideProudLockContainerViewController:];
-[SBUIPasscodeLockViewBase setPasscodeAuthenticationView:];
-[SBUIPasscodeLockViewBase setPasscodeLockViewState:];
-[SBUIPasscodeLockViewBase setPasscodeLockViewState:animated:];
-[SBUIPasscodeLockViewBase setPlaysKeypadSounds:];
-[SBUIPasscodeLockViewBase setPoseidonContainerViewController:];
-[SBUIPasscodeLockViewBase setProudLockConfiguration:];
-[SBUIPasscodeLockViewBase setScreenBrightnessChangedTimer:];
-[SBUIPasscodeLockViewBase setShouldResetForFailedPasscodeAttempt:];
-[SBUIPasscodeLockViewBase setShowsEmergencyCallButton:];
-[SBUIPasscodeLockViewBase setShowsLockIconForFaceID:];
-[SBUIPasscodeLockViewBase setShowsProudLock:];
-[SBUIPasscodeLockViewBase setShowsStatusField:];
-[SBUIPasscodeLockViewBase setUsesBiometricPresentation:];
-[SBUIPasscodeLockViewBase shouldResetForFailedPasscodeAttempt];
-[SBUIPasscodeLockViewBase showsEmergencyCallButton];
-[SBUIPasscodeLockViewBase showsLockIconForFaceID];
-[SBUIPasscodeLockViewBase showsProudLock];
-[SBUIPasscodeLockViewBase showsStatusField];
-[SBUIPasscodeLockViewBase supportsPoseidonCoaching];
-[SBUIPasscodeLockViewBase updateForTransitionToPasscodeView:animated:];
-[SBUIPasscodeLockViewBase updateStatusText:subtitle:animated:];
-[SBUIPasscodeLockViewBase updateStatusTextAnimated:];
-[SBUIPasscodeLockViewBase updateTransitionWithProgress:];
-[SBUIPasscodeLockViewBase usesBiometricPresentation];
-[SBUIPasscodeLockViewBase willEndTransitionToState:];
-[SBUIPasscodeLockViewBase willTransitionToPasscodeView];

@end

@interface SBUIPasscodeLockViewFactory : NSObject

/* class methods */
+[SBUIPasscodeLockViewFactory _commonInitPasscodeView:forStyle:];
+[SBUIPasscodeLockViewFactory _defaultPasscodeBiometricResource];
+[SBUIPasscodeLockViewFactory _passcodeLockViewForStyle:withLightStyle:];
+[SBUIPasscodeLockViewFactory installTonightPasscodeLockViewForUsersCurrentStyle];
+[SBUIPasscodeLockViewFactory lightPasscodeLockViewForStyle:];
+[SBUIPasscodeLockViewFactory lightPasscodeLockViewForUsersCurrentStyle];
+[SBUIPasscodeLockViewFactory passcodeLockViewForStyle:];
+[SBUIPasscodeLockViewFactory passcodeLockViewForUsersCurrentStyle];
+[SBUIPasscodeLockViewFactory setPasscodeBiometricResource:];

@end

@interface SBUIPasscodeLockViewInstallTonightLongNumericKeypad : SBUIPasscodeLockViewLongNumericKeypad {
    /* instance variables */
    @"SBUIButton" _actionButton;
}

/* instance methods */
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad setShowsCancelButton:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _actionButtonHit];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _configureActionButton];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _layoutActionButton];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _layoutStatusView];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _setShowsCancelButton:fromEmergencyCallButton:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _setShowsEmergencyCallButton:fromCancelButton:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad _sizeLabel:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewInstallTonightLongNumericKeypad setShowsEmergencyCallButton:];

@end

@interface SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad : SBUIPasscodeLockViewSimpleFixedDigitKeypad {
    /* instance variables */
    @"SBUIButton" _actionButton;
}

/* instance methods */
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad setShowsCancelButton:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _actionButtonHit];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _configureActionButton];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _layoutActionButton];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _layoutStatusView];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _setShowsCancelButton:fromEmergencyCallButton:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _setShowsEmergencyCallButton:fromCancelButton:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad _sizeLabel:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad initWithLightStyle:numberOfDigits:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewInstallTonightSimpleFixedDigitKeypad setShowsEmergencyCallButton:];

@end

@interface SBUIPasscodeLockViewInstallTonightWithKeyboard : SBUIPasscodeLockViewWithKeyboard {
    /* instance variables */
    @"SBUIButton" _actionButton;
}

/* instance methods */
-[SBUIPasscodeLockViewInstallTonightWithKeyboard setShowsCancelButton:];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _actionButtonHit];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _configureActionButton];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _layoutActionButton];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard _layoutStatusView];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard initWithLightStyle:];
-[SBUIPasscodeLockViewInstallTonightWithKeyboard setShowsEmergencyCallButton:];

@end

@interface SBUIPasscodeLockViewLongNumericKeypad : SBUIPasscodeLockViewWithKeypad

/* instance methods */
-[SBUIPasscodeLockViewLongNumericKeypad _entryFieldBottomYDistanceFromNumberPadTopButton];
-[SBUIPasscodeLockViewLongNumericKeypad _longNumericEntryField];
-[SBUIPasscodeLockViewLongNumericKeypad _newEntryField];
-[SBUIPasscodeLockViewLongNumericKeypad _setHasInput:];
-[SBUIPasscodeLockViewLongNumericKeypad initWithLightStyle:];

@end

@interface SBUIPasscodeLockViewSimpleFixedDigitKeypad : SBUIPasscodeLockViewWithKeypad {
    /* instance variables */
    Q _numberOfDigits;
}

@property (TQ,R,N,V_numberOfDigits) numberOfDigits;

/* instance methods */
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad _entryFieldBottomYDistanceFromNumberPadTopButton];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad _newEntryField];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad initWithLightStyle:numberOfDigits:];
-[SBUIPasscodeLockViewSimpleFixedDigitKeypad numberOfDigits];

@end

@interface SBUIPasscodeLockViewWithKeyboard : SBUIPasscodeLockViewBase <SBUIPasscodeEntryFieldDelegate> {
    /* instance variables */
    @"SBPasscodeKeyboardAnimator" _keyboardAnimator;
    @"SBUIAlphanumericPasscodeEntryField" _alphaEntryField;
    @"UIView" _statusFieldBackground;
    @"UIControl" _emergencyCallButton;
    B _usesLightStyle;
    B _isResigningResponderStatus;
    B _keyboardVisible;
    d _keyboardHeightOffset;
    B _keyboardTracksLockView;
    @"UIView" _keyboardTrackingView;
    @"UILabel" _statusField;
    @"UILabel" _statusSubtitleView;
}

@property (T@"UILabel",&,N,V_statusField) statusField;
@property (T@"UILabel",&,N,V_statusSubtitleView) statusSubtitleView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIPasscodeLockViewWithKeyboard resignFirstResponder];
-[SBUIPasscodeLockViewWithKeyboard _updateFont];
-[SBUIPasscodeLockViewWithKeyboard becomeFirstResponder];
-[SBUIPasscodeLockViewWithKeyboard traitCollectionDidChange:];
-[SBUIPasscodeLockViewWithKeyboard layoutSubviews];
-[SBUIPasscodeLockViewWithKeyboard dealloc];
-[SBUIPasscodeLockViewWithKeyboard passcode];
-[SBUIPasscodeLockViewWithKeyboard _newStatusField];
-[SBUIPasscodeLockViewWithKeyboard setStatusField:];
-[SBUIPasscodeLockViewWithKeyboard _alphanumericPasscodeEntryField];
-[SBUIPasscodeLockViewWithKeyboard _acceptOrCancelReturnKeyPress];
-[SBUIPasscodeLockViewWithKeyboard _hardwareReturnKeyPressed:];
-[SBUIPasscodeLockViewWithKeyboard _keyboardDidHideNotification:];
-[SBUIPasscodeLockViewWithKeyboard _keyboardDidRequestDismissalNotification:];
-[SBUIPasscodeLockViewWithKeyboard _keyboardFrameForInterfaceOrientation:];
-[SBUIPasscodeLockViewWithKeyboard _keyboardToEntryFieldOffset];
-[SBUIPasscodeLockViewWithKeyboard _keyboardWillChangeFrameNotification:];
-[SBUIPasscodeLockViewWithKeyboard _keyboardWillShowNotification:];
-[SBUIPasscodeLockViewWithKeyboard _largeTextEmergencyButtonMaxWidth];
-[SBUIPasscodeLockViewWithKeyboard _layoutForMinimizationState:];
-[SBUIPasscodeLockViewWithKeyboard _layoutStatusView];
-[SBUIPasscodeLockViewWithKeyboard _luminanceBoostDidChange];
-[SBUIPasscodeLockViewWithKeyboard _newStatusSubtitleView];
-[SBUIPasscodeLockViewWithKeyboard _notifyDelegatePasscodeCancelled];
-[SBUIPasscodeLockViewWithKeyboard _notifyDelegatePasscodeEntered];
-[SBUIPasscodeLockViewWithKeyboard _notifyDelegateThatEmergencyCallButtonWasPressed];
-[SBUIPasscodeLockViewWithKeyboard _setKeyboardTracksLockView:];
-[SBUIPasscodeLockViewWithKeyboard _statusFieldHeightWithWidth:];
-[SBUIPasscodeLockViewWithKeyboard _statusSubtitleView];
-[SBUIPasscodeLockViewWithKeyboard _statusTitleView];
-[SBUIPasscodeLockViewWithKeyboard _statusTitleWidth];
-[SBUIPasscodeLockViewWithKeyboard _toggleForEmergencyCall];
-[SBUIPasscodeLockViewWithKeyboard _toggleForStatusField];
-[SBUIPasscodeLockViewWithKeyboard _updateKeyboardHeightOffsetForKeyboardNotification:];
-[SBUIPasscodeLockViewWithKeyboard _viewForKeyboardTracking];
-[SBUIPasscodeLockViewWithKeyboard becomeActiveWithAnimationSettings:];
-[SBUIPasscodeLockViewWithKeyboard beginTransitionToState:];
-[SBUIPasscodeLockViewWithKeyboard didEndTransitionToState:];
-[SBUIPasscodeLockViewWithKeyboard initWithLightStyle:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryField:shouldInsertText:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryFieldDidAcceptEntry:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryFieldDidCancelEntry:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryFieldShouldShowSystemKeyboard:];
-[SBUIPasscodeLockViewWithKeyboard passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewWithKeyboard resignActiveWithAnimationSettings:];
-[SBUIPasscodeLockViewWithKeyboard setShowsEmergencyCallButton:];
-[SBUIPasscodeLockViewWithKeyboard setShowsStatusField:];
-[SBUIPasscodeLockViewWithKeyboard setStatusSubtitleView:];
-[SBUIPasscodeLockViewWithKeyboard statusField];
-[SBUIPasscodeLockViewWithKeyboard statusSubtitleView];
-[SBUIPasscodeLockViewWithKeyboard updateForTransitionToPasscodeView:animated:];
-[SBUIPasscodeLockViewWithKeyboard updateStatusText:subtitle:animated:];

@end

@interface SBUIPasscodeLockViewWithKeypad : SBUIPasscodeLockViewBase <SBUIPasscodeLockNumberPadDelegate, SBUIPasscodeEntryFieldDelegate> {
    /* instance variables */
    @"UILabel" _statusTitleView;
    @"UILabel" _statusSubtitleView;
    @"SBUIPasscodeLockNumberPad" _numberPad;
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
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIPasscodeLockViewWithKeypad _updateFonts];
-[SBUIPasscodeLockViewWithKeypad setShowsCancelButton:];
-[SBUIPasscodeLockViewWithKeypad reset];
-[SBUIPasscodeLockViewWithKeypad _usesLightStyle];
-[SBUIPasscodeLockViewWithKeypad traitCollectionDidChange:];
-[SBUIPasscodeLockViewWithKeypad layoutSubviews];
-[SBUIPasscodeLockViewWithKeypad init];
-[SBUIPasscodeLockViewWithKeypad dealloc];
-[SBUIPasscodeLockViewWithKeypad passcode];
-[SBUIPasscodeLockViewWithKeypad _numberPad];
-[SBUIPasscodeLockViewWithKeypad statusTitleView];
-[SBUIPasscodeLockViewWithKeypad _defaultEntryFieldPosition];
-[SBUIPasscodeLockViewWithKeypad _entryFieldBottomYDistanceFromNumberPadTopButton];
-[SBUIPasscodeLockViewWithKeypad _includesStatusView];
-[SBUIPasscodeLockViewWithKeypad _layoutEntryField];
-[SBUIPasscodeLockViewWithKeypad _layoutStatusView];
-[SBUIPasscodeLockViewWithKeypad _newEntryField];
-[SBUIPasscodeLockViewWithKeypad _newStatusSubtitleView];
-[SBUIPasscodeLockViewWithKeypad _newStatusTitleView];
-[SBUIPasscodeLockViewWithKeypad _noteBackspaceHit];
-[SBUIPasscodeLockViewWithKeypad _noteKeyUp:];
-[SBUIPasscodeLockViewWithKeypad _noteStringEntered:eligibleForPlayingSounds:];
-[SBUIPasscodeLockViewWithKeypad _notifyDelegatePasscodeCancelled];
-[SBUIPasscodeLockViewWithKeypad _notifyDelegatePasscodeEntered];
-[SBUIPasscodeLockViewWithKeypad _numericEntryFieldIfExists];
-[SBUIPasscodeLockViewWithKeypad _offsetForCenteringTitleAndEntryFieldFrame:withTopYvalue:bottomYvalue:];
-[SBUIPasscodeLockViewWithKeypad _setHasInput:];
-[SBUIPasscodeLockViewWithKeypad _setUndoInputOnTouchCancellation:];
-[SBUIPasscodeLockViewWithKeypad _statusSubtitleView];
-[SBUIPasscodeLockViewWithKeypad _statusSubtitleViewTitleFont];
-[SBUIPasscodeLockViewWithKeypad _statusTitleView];
-[SBUIPasscodeLockViewWithKeypad _statusTitleViewTitleFont];
-[SBUIPasscodeLockViewWithKeypad _statusTitleWidth];
-[SBUIPasscodeLockViewWithKeypad _toggleForStatusField];
-[SBUIPasscodeLockViewWithKeypad _undoInputOnTouchCancellation];
-[SBUIPasscodeLockViewWithKeypad initWithLightStyle:];
-[SBUIPasscodeLockViewWithKeypad lastCharacterBeforeBackspace];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryField:shouldInsertText:];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryFieldDidAcceptEntry:];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryFieldDidCancelEntry:];
-[SBUIPasscodeLockViewWithKeypad passcodeEntryFieldTextDidChange:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPad:keyCancelled:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPad:keyDown:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPad:keyUp:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPadBackspaceButtonHit:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPadCancelButtonHit:];
-[SBUIPasscodeLockViewWithKeypad passcodeLockNumberPadEmergencyCallButtonHit:];
-[SBUIPasscodeLockViewWithKeypad resetForFailedPasscode];
-[SBUIPasscodeLockViewWithKeypad setKeypadVisible:animated:];
-[SBUIPasscodeLockViewWithKeypad setLastCharacterBeforeBackspace:];
-[SBUIPasscodeLockViewWithKeypad setShowsEmergencyCallButton:];
-[SBUIPasscodeLockViewWithKeypad setShowsStatusField:];
-[SBUIPasscodeLockViewWithKeypad setStatusSubtitleView:];
-[SBUIPasscodeLockViewWithKeypad setStatusTitleView:];
-[SBUIPasscodeLockViewWithKeypad statusSubtitleView];
-[SBUIPasscodeLockViewWithKeypad updateForTransitionToPasscodeView:animated:];
-[SBUIPasscodeLockViewWithKeypad updateStatusText:subtitle:animated:];
-[SBUIPasscodeLockViewWithKeypad willTransitionToPasscodeView];

@end

@interface SBUIPasscodePillButton : UIControl {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UIView" _pillView;
    @"UIView" _backdropView;
    @"CABackdropLayer" _backdropLayer;
    d _unhighlightedAlpha;
    d _highlightedAlpha;
}

@property (Td,N,V_unhighlightedAlpha) unhighlightedAlpha;
@property (Td,N,V_highlightedAlpha) highlightedAlpha;
@property (T@"NSString",C,N) title;
@property (T@"UIFont",C,N) font;

/* instance methods */
-[SBUIPasscodePillButton setTitle:];
-[SBUIPasscodePillButton font];
-[SBUIPasscodePillButton title];
-[SBUIPasscodePillButton setHighlighted:];
-[SBUIPasscodePillButton hitTest:withEvent:];
-[SBUIPasscodePillButton layoutSubviews];
-[SBUIPasscodePillButton setFont:];
-[SBUIPasscodePillButton initWithFrame:];
-[SBUIPasscodePillButton highlightedAlpha];
-[SBUIPasscodePillButton setHighlightedAlpha:];
-[SBUIPasscodePillButton setUnhighlightedAlpha:];
-[SBUIPasscodePillButton unhighlightedAlpha];

@end

@interface SBUIPasscodeTextField : UITextField {
    /* instance variables */
    B _previousResponderRequiresKeyboard;
    B _showsSystemKeyboard;
}

@property (TB,N,V_showsSystemKeyboard) showsSystemKeyboard;

/* instance methods */
-[SBUIPasscodeTextField resignFirstResponder];
-[SBUIPasscodeTextField becomeFirstResponder];
-[SBUIPasscodeTextField _handleKeyUIEvent:];
-[SBUIPasscodeTextField dealloc];
-[SBUIPasscodeTextField _disableAutomaticAppearance];
-[SBUIPasscodeTextField _enableAutomaticAppearance];
-[SBUIPasscodeTextField setShowsSystemKeyboard:];
-[SBUIPasscodeTextField showsSystemKeyboard];

@end

@interface SBUIPeriocularController : NSObject

/* class methods */
+[SBUIPeriocularController sharedInstance];

/* instance methods */
-[SBUIPeriocularController periocularEnabled];

@end

@interface SBUIPhoneUnlockWithWatchController : NSObject <SFAutoUnlockManagerDelegate, SBUIBiometricResourceObserver> {
    /* instance variables */
    @"SFAutoUnlockManager" _autoUnlockManager;
    @"SFAutoUnlockManager" _testAutoUnlockManager;
    @"NSHashTable" _observers;
    B _bottomFaceOccludedSinceScreenOn;
    B _faceWUPoseEligibleSinceScreenOn;
    B _faceOccludedSinceScreenOn;
    B _wakeSourceIsUserAction;
    B _significantUserInteractionOccuredSinceScreenOn;
    B _liftToWakeGestureDetectedSinceScreenOn;
    @"<SBUIPhoneUnlockWithWatchControllerDelegate>" _delegate;
    q _errorCode;
    @"<SBUIBiometricResource>" _biometricResource;
}

@property (T@"<SBUIPhoneUnlockWithWatchControllerDelegate>",W,N,V_delegate) delegate;
@property (Tq,N,V_errorCode) errorCode;
@property (T@"<SBUIBiometricResource>",&,N,V_biometricResource) biometricResource;
@property (TB,N,V_wakeSourceIsUserAction) wakeSourceIsUserAction;
@property (TB,N,V_significantUserInteractionOccuredSinceScreenOn) significantUserInteractionOccuredSinceScreenOn;
@property (TB,N,V_liftToWakeGestureDetectedSinceScreenOn) liftToWakeGestureDetectedSinceScreenOn;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBUIPhoneUnlockWithWatchController sharedInstance];

/* instance methods */
-[SBUIPhoneUnlockWithWatchController setBiometricResource:];
-[SBUIPhoneUnlockWithWatchController biometricResource:observeEvent:];
-[SBUIPhoneUnlockWithWatchController _sendCoreAnalyticsEventWithPayload:];
-[SBUIPhoneUnlockWithWatchController wakeSourceIsUserAction];
-[SBUIPhoneUnlockWithWatchController biometricResource];
-[SBUIPhoneUnlockWithWatchController errorCode];
-[SBUIPhoneUnlockWithWatchController setErrorCode:];
-[SBUIPhoneUnlockWithWatchController setDelegate:];
-[SBUIPhoneUnlockWithWatchController _handleUnlockAttemptFailedWithError:];
-[SBUIPhoneUnlockWithWatchController manager:beganAttemptWithDevice:];
-[SBUIPhoneUnlockWithWatchController delegate];
-[SBUIPhoneUnlockWithWatchController _autoUnlockManager];
-[SBUIPhoneUnlockWithWatchController phoneUnlockWithWatchSupported];
-[SBUIPhoneUnlockWithWatchController setFaceWUPoseEligibleSinceScreenOn:];
-[SBUIPhoneUnlockWithWatchController _testAutoUnlockManager];
-[SBUIPhoneUnlockWithWatchController manager:completedUnlockWithDevice:];
-[SBUIPhoneUnlockWithWatchController manager:failedAttemptWithError:];
-[SBUIPhoneUnlockWithWatchController significantUserInteractionOccuredSinceScreenOn];
-[SBUIPhoneUnlockWithWatchController phoneUnlockWithWatchEnabled];
-[SBUIPhoneUnlockWithWatchController addObserver:];
-[SBUIPhoneUnlockWithWatchController setTestAutoUnlockManager:];
-[SBUIPhoneUnlockWithWatchController showRawErrorCodes];
-[SBUIPhoneUnlockWithWatchController attemptPhoneUnlockWithWatch];
-[SBUIPhoneUnlockWithWatchController removeObserver:];
-[SBUIPhoneUnlockWithWatchController setWakeSourceIsUserAction:];
-[SBUIPhoneUnlockWithWatchController shouldPhoneCompleteAutoUnlockWithNotification];
-[SBUIPhoneUnlockWithWatchController didDetectFaceRequirementsForPAU];
-[SBUIPhoneUnlockWithWatchController setBottomFaceOccludedSinceScreenOn:];
-[SBUIPhoneUnlockWithWatchController setSignificantUserInteractionOccuredSinceScreenOn:];
-[SBUIPhoneUnlockWithWatchController init];
-[SBUIPhoneUnlockWithWatchController liftToWakeGestureDetectedSinceScreenOn];
-[SBUIPhoneUnlockWithWatchController setLiftToWakeGestureDetectedSinceScreenOn:];
-[SBUIPhoneUnlockWithWatchController setFaceOccludedSinceScreenOn:];
-[SBUIPhoneUnlockWithWatchController completePhoneAutoUnlockWithNotification:];
-[SBUIPhoneUnlockWithWatchController handleScreenOff];
-[SBUIPhoneUnlockWithWatchController _handleUnlockAttemptSucceeded];

@end

@interface SBUIPopoverExtensionHostViewController : _UIRemoteViewController <_SBUIPopoverExtensionHostInterface> {
    /* instance variables */
    @"<_SBUIPopoverExtensionHostDelegate>" _delegate;
}

@property (T@"<_SBUIPopoverExtensionHostDelegate>",W,N,V_delegate) delegate;

/* class methods */
+[SBUIPopoverExtensionHostViewController exportedInterface];
+[SBUIPopoverExtensionHostViewController serviceViewControllerInterface];

/* instance methods */
-[SBUIPopoverExtensionHostViewController setDelegate:];
-[SBUIPopoverExtensionHostViewController delegate];
-[SBUIPopoverExtensionHostViewController viewServiceDidTerminateWithError:];
-[SBUIPopoverExtensionHostViewController _canShowWhileLocked];
-[SBUIPopoverExtensionHostViewController __shouldRemoteViewControllerFenceOperations];
-[SBUIPopoverExtensionHostViewController _extensionRequestsDismiss];

@end

@interface SBUIPopoverExtensionRemoteViewController : UIViewController <_SBUIPopoverExtensionRemoteInterface> {
    /* instance variables */
    @"NSUUID" _instanceIdentifier;
    @"<_SBUIPopoverExtensionHostInterface>" _hostService;
    @"UIViewController<SBUIPopoverExtension>" _extensionViewController;
}

@property (T@"<_SBUIPopoverExtensionHostInterface>",&,N,V_hostService) hostService;
@property (T@"UIViewController<SBUIPopoverExtension>",&,N,V_extensionViewController) extensionViewController;

/* class methods */
+[SBUIPopoverExtensionRemoteViewController _isSecureForRemoteViewService];
+[SBUIPopoverExtensionRemoteViewController _exportedInterface];
+[SBUIPopoverExtensionRemoteViewController _remoteViewControllerInterface];

/* instance methods */
-[SBUIPopoverExtensionRemoteViewController preferredContentSizeDidChangeForChildContentContainer:];
-[SBUIPopoverExtensionRemoteViewController viewDidAppear:];
-[SBUIPopoverExtensionRemoteViewController viewWillAppear:];
-[SBUIPopoverExtensionRemoteViewController viewWillDisappear:];
-[SBUIPopoverExtensionRemoteViewController initWithNibName:bundle:];
-[SBUIPopoverExtensionRemoteViewController viewDidDisappear:];
-[SBUIPopoverExtensionRemoteViewController _canShowWhileLocked];
-[SBUIPopoverExtensionRemoteViewController dealloc];
-[SBUIPopoverExtensionRemoteViewController addChildViewController:];
-[SBUIPopoverExtensionRemoteViewController _willAppearInRemoteViewController:];
-[SBUIPopoverExtensionRemoteViewController beginRequestWithExtensionContext:];
-[SBUIPopoverExtensionRemoteViewController extensionViewController];
-[SBUIPopoverExtensionRemoteViewController setExtensionViewController:];
-[SBUIPopoverExtensionRemoteViewController _invalidateSBUIPopoverExtension];
-[SBUIPopoverExtensionRemoteViewController setHostService:];
-[SBUIPopoverExtensionRemoteViewController _setupChildViewController:];
-[SBUIPopoverExtensionRemoteViewController _updateForBundleIdentifier:];
-[SBUIPopoverExtensionRemoteViewController _updateForWidgetConfiguration:];
-[SBUIPopoverExtensionRemoteViewController hostService];
-[SBUIPopoverExtensionRemoteViewController popoverExtensionContext];

@end

@interface SBUIPoseidonContainerViewController : UIViewController <SBUIPoseidonIconViewDelegate> {
    /* instance variables */
    @"SBUIPoseidonIconView" _testPoseidonIconView;
    B _authenticated;
    B _bioLockout;
    B _screenOn;
    B _fingerOffSinceWake;
    B _resignActive;
    i _unlockSource;
    @"<SBUIPoseidonContainerViewControllerDelegate>" _delegate;
    @"<SBUIPoseidonContainerViewControllerLockStatusProvider>" _authenticationInformationProvider;
    @"_UILegibilitySettings" _legibilitySettings;
}

@property (T@"<SBUIPoseidonContainerViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"<SBUIPoseidonContainerViewControllerLockStatusProvider>",W,N,V_authenticationInformationProvider) authenticationInformationProvider;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (TB,N,GisAuthenticated,V_authenticated) authenticated;
@property (TB,N,GisBioLockout,V_bioLockout) bioLockout;
@property (TB,N,GisScreenOn,V_screenOn) screenOn;
@property (TB,N,V_fingerOffSinceWake) fingerOffSinceWake;
@property (Ti,N,V_unlockSource) unlockSource;
@property (TB,N,V_resignActive) resignActive;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIPoseidonContainerViewController isAuthenticated];
-[SBUIPoseidonContainerViewController _setLocalTransformForOrientation:];
-[SBUIPoseidonContainerViewController viewDidLoad];
-[SBUIPoseidonContainerViewController setAuthenticated:];
-[SBUIPoseidonContainerViewController setDelegate:];
-[SBUIPoseidonContainerViewController delegate];
-[SBUIPoseidonContainerViewController legibilitySettings];
-[SBUIPoseidonContainerViewController fillRestToOpenWithDuration:];
-[SBUIPoseidonContainerViewController _setCounterTransformForOrientation:];
-[SBUIPoseidonContainerViewController initWithAuthenticationInformationProvider:];
-[SBUIPoseidonContainerViewController setLegibilitySettings:];
-[SBUIPoseidonContainerViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[SBUIPoseidonContainerViewController _canShowWhileLocked];
-[SBUIPoseidonContainerViewController isScreenOn];
-[SBUIPoseidonContainerViewController loadView];
-[SBUIPoseidonContainerViewController authenticationInformationProvider];
-[SBUIPoseidonContainerViewController setScreenOn:];
-[SBUIPoseidonContainerViewController resetRestToOpen];
-[SBUIPoseidonContainerViewController setAuthenticationInformationProvider:];
-[SBUIPoseidonContainerViewController resignActive];
-[SBUIPoseidonContainerViewController _updateRotation];
-[SBUIPoseidonContainerViewController updateSidebarComplicationFrame:];
-[SBUIPoseidonContainerViewController _poseidonIconView];
-[SBUIPoseidonContainerViewController _testPoseidonIconView];
-[SBUIPoseidonContainerViewController coachingActive];
-[SBUIPoseidonContainerViewController fingerOffSinceWake];
-[SBUIPoseidonContainerViewController isBioLockout];
-[SBUIPoseidonContainerViewController poseidonIconViewCoachingStateDidChange:];
-[SBUIPoseidonContainerViewController setBioLockout:];
-[SBUIPoseidonContainerViewController setFingerOffSinceWake:];
-[SBUIPoseidonContainerViewController setResignActive:];
-[SBUIPoseidonContainerViewController setTestPoseidonIconView:];
-[SBUIPoseidonContainerViewController setUnlockSource:];
-[SBUIPoseidonContainerViewController showCoaching:];
-[SBUIPoseidonContainerViewController startRestToOpenCoaching:withCompletion:];
-[SBUIPoseidonContainerViewController unlockSource];
-[SBUIPoseidonContainerViewController updateContainsFirstRowIcons:];

@end

@interface SBUIPoseidonIconView : UIView <CAAnimationDelegate> {
    /* instance variables */
    @"_UILegibilityView" _coachingButton;
    @"SBUILegibilityLabel" _coachingLabel;
    @"SBUILegibilityLabel" _restToOpenLabel;
    @"UIView" _coachingLabelRotationView;
    @"UIView" _restToOpenLabelRotationView;
    @"NSTimer" _restToOpenIdleTimer;
    @"CAGradientLayer" _progressFillGradient;
    d _fullProgressFillDuration;
    d _startProgressFillTime;
    B _isFilling;
    @"CAGradientLayer" _shimmerGradient;
    @"NSTimer" _idleUntilShimmerTimer;
    @"NSTimer" _reduceMotionShimmerTimer;
    B _containsFirstRowIcons;
    @"<SBUIPoseidonIconViewDelegate>" _delegate;
    @"_UILegibilitySettings" _legibilitySettings;
    q _state;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _sidebarFrame;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _localTransform;
}

@property (T@"<SBUIPoseidonIconViewDelegate>",W,N,V_delegate) delegate;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (Tq,N,V_state) state;
@property (T{CGAffineTransform=dddddd},N,V_localTransform) localTransform;
@property (TB,N,V_containsFirstRowIcons) containsFirstRowIcons;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_sidebarFrame) sidebarFrame;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIPoseidonIconView _contentSizeCategoryDidChange];
-[SBUIPoseidonIconView state];
-[SBUIPoseidonIconView setDelegate:];
-[SBUIPoseidonIconView animationDidStop:finished:];
-[SBUIPoseidonIconView delegate];
-[SBUIPoseidonIconView setState:];
-[SBUIPoseidonIconView legibilitySettings];
-[SBUIPoseidonIconView fillRestToOpenWithDuration:];
-[SBUIPoseidonIconView setLegibilitySettings:];
-[SBUIPoseidonIconView layoutSubviews];
-[SBUIPoseidonIconView resetRestToOpen];
-[SBUIPoseidonIconView initWithFrame:];
-[SBUIPoseidonIconView _fontSize];
-[SBUIPoseidonIconView _cancelRestToOpenIdleTimer];
-[SBUIPoseidonIconView _cancelRestToOpenProgress];
-[SBUIPoseidonIconView _physicalButtonNormalizedFrame];
-[SBUIPoseidonIconView _startReduceMotionShimmer];
-[SBUIPoseidonIconView _startRestToOpenIdleTimer];
-[SBUIPoseidonIconView _startShimmer];
-[SBUIPoseidonIconView _stopShimmer];
-[SBUIPoseidonIconView containsFirstRowIcons];
-[SBUIPoseidonIconView localTransform];
-[SBUIPoseidonIconView setContainsFirstRowIcons:];
-[SBUIPoseidonIconView setLocalTransform:];
-[SBUIPoseidonIconView setSidebarFrame:];
-[SBUIPoseidonIconView setState:forIdleTimeout:withCompletion:];
-[SBUIPoseidonIconView sidebarFrame];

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
    @"UIButton" _findMyButton;
    @"_UIVibrantSettings" _vibrantSettings;
    B _deviceSupportsFindMy;
    B _shouldPowerDownViewShowFindMyAlert;
    @"<SBUIPowerDownViewDelegate>" _delegate;
    @"SPBeaconManager" _beaconManager;
}

@property (T@"SPBeaconManager",&,N,V_beaconManager) beaconManager;
@property (TB,N,V_deviceSupportsFindMy) deviceSupportsFindMy;
@property (TB,N,V_shouldPowerDownViewShowFindMyAlert) shouldPowerDownViewShowFindMyAlert;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<SBUIPowerDownViewDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBUIPowerDownView setBeaconManager:];
-[SBUIPowerDownView beaconManager];
-[SBUIPowerDownView setDelegate:];
-[SBUIPowerDownView delegate];
-[SBUIPowerDownView _idleTimerFired];
-[SBUIPowerDownView layoutSubviews];
-[SBUIPowerDownView dealloc];
-[SBUIPowerDownView initWithFrame:];
-[SBUIPowerDownView actionSlider:didUpdateSlideWithValue:];
-[SBUIPowerDownView actionSliderDidBeginSlide:];
-[SBUIPowerDownView actionSliderDidCancelSlide:];
-[SBUIPowerDownView actionSliderDidCompleteSlide:];
-[SBUIPowerDownView initWithFrame:vibrantSettings:];
-[SBUIPowerDownView showAnimated:completion:];
-[SBUIPowerDownView _cancelButtonTapped];
-[SBUIPowerDownView _createFindMyUI];
-[SBUIPowerDownView _willAnimateOut];
-[SBUIPowerDownView _animatePowerDown];
-[SBUIPowerDownView _cancelAutoDismissTimer];
-[SBUIPowerDownView _createActionSlider];
-[SBUIPowerDownView _didTapFindMy];
-[SBUIPowerDownView _isLandscapeAspectRatio];
-[SBUIPowerDownView _notifyDelegateCancelled];
-[SBUIPowerDownView _notifyDelegatePowerDown];
-[SBUIPowerDownView _powerDownSliderDidBeginSlide];
-[SBUIPowerDownView _powerDownSliderDidCancelSlide];
-[SBUIPowerDownView _powerDownSliderDidCompleteSlide];
-[SBUIPowerDownView _powerDownSliderDidUpdateSlideWithValue:];
-[SBUIPowerDownView _prepareViewsForAlert];
-[SBUIPowerDownView _readIODeviceSupportsFindMy];
-[SBUIPowerDownView _readShouldPowerDownViewShowFindMyAlert];
-[SBUIPowerDownView _resetAutoDismissTimer];
-[SBUIPowerDownView _updateSliderExclusionPath];
-[SBUIPowerDownView _willAnimateIn];
-[SBUIPowerDownView createDimmingBackdropViewWithFrame:];
-[SBUIPowerDownView deviceSupportsFindMy];
-[SBUIPowerDownView didAcknowledgeFindMyInfo];
-[SBUIPowerDownView didSuppressFindMy];
-[SBUIPowerDownView hideAnimated:completion:];
-[SBUIPowerDownView setDeviceSupportsFindMy:];
-[SBUIPowerDownView setShouldPowerDownViewShowFindMyAlert:];
-[SBUIPowerDownView shouldPowerDownViewShowFindMyAlert];
-[SBUIPowerDownView showHideAnimationDuration];

@end

@interface SBUIPowerDownViewController : UIViewController <SBUIPowerDownViewDelegate, SBUIPowerDownViewControllerInterface> {
    /* instance variables */
    @"<SBUIPowerDownViewControllerDelegate>" powerDownDelegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<SBUIPowerDownViewControllerDelegate>",W,N,VpowerDownDelegate) powerDownDelegate;

/* instance methods */
-[SBUIPowerDownViewController viewWillAppear:];
-[SBUIPowerDownViewController viewWillDisappear:];
-[SBUIPowerDownViewController loadView];
-[SBUIPowerDownViewController _powerDownView];
-[SBUIPowerDownViewController powerDownDelegate];
-[SBUIPowerDownViewController powerDownViewAnimateOutCompleted:];
-[SBUIPowerDownViewController powerDownViewRequestCancel:];
-[SBUIPowerDownViewController powerDownViewRequestPowerDown:];
-[SBUIPowerDownViewController powerDownViewWillAnimateIn:];
-[SBUIPowerDownViewController powerDownViewWillAnimateOut:];
-[SBUIPowerDownViewController setPowerDownDelegate:];
-[SBUIPowerDownViewController showPowerDownFindMyAlert];
-[SBUIPowerDownViewController showPowerDownFindMyAlertWithProceed:cancelCompletion:];

@end

@interface SBUIPowerDownViewControllerFactory : NSObject

/* class methods */
+[SBUIPowerDownViewControllerFactory newPowerDownViewController];

@end

@interface SBUIPreciseClockTimer : NSObject {
    /* instance variables */
    @"CADisplayLink" _displayLink;
    @"NSMutableDictionary" _minuteUpdateHandlers;
    Q _nextToken;
    @"NSCalendar" _calendar;
    q _lastHour;
    q _lastMinute;
}

/* class methods */
+[SBUIPreciseClockTimer sharedInstance];
+[SBUIPreciseClockTimer now];

/* instance methods */
-[SBUIPreciseClockTimer _updateDisplayLink];
-[SBUIPreciseClockTimer _handleTimePassed];
-[SBUIPreciseClockTimer _updateDisplayLinkFrameIntervalForSecondsPastMinute:];
-[SBUIPreciseClockTimer startMinuteUpdatesWithHandler:];
-[SBUIPreciseClockTimer stopMinuteUpdatesForToken:];
-[SBUIPreciseClockTimer _onDisplayLink:];
-[SBUIPreciseClockTimer init];
-[SBUIPreciseClockTimer dealloc];

@end

@interface SBUIPresentableButtonEventsAction : BSAction <SBUIPresentableButtonEventsAssertion> {
    /* instance variables */
    @"NSString" _reason;
}

@property (Tq,R,N) presentableButtonEvent;
@property (T@"NSString",R,C,N,V_reason) reason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUIPresentableButtonEventsAction keyDescriptionForSetting:];
-[SBUIPresentableButtonEventsAction reason];
-[SBUIPresentableButtonEventsAction invalidate];
-[SBUIPresentableButtonEventsAction _expectsResponse];
-[SBUIPresentableButtonEventsAction _descriptionBuilderWithMultilinePrefix:debug:];
-[SBUIPresentableButtonEventsAction handleButtonEvent];
-[SBUIPresentableButtonEventsAction initWithButtonEvent:reason:handler:];
-[SBUIPresentableButtonEventsAction presentableButtonEvent];

@end

@interface SBUIPresentableCancelSystemDragAction : BSAction

@end

@interface SBUIPresentableCancelSystemDragGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    @"<SBUIPresentableCancelSystemDragGestureRecognizerDelegate>" _delegate;
}

@property (T@"<SBUIPresentableCancelSystemDragGestureRecognizerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBUIPresentableCancelSystemDragGestureRecognizer shouldBeRequiredToFailByGestureRecognizer:];
-[SBUIPresentableCancelSystemDragGestureRecognizer canBePreventedByGestureRecognizer:];
-[SBUIPresentableCancelSystemDragGestureRecognizer setDelegate:];
-[SBUIPresentableCancelSystemDragGestureRecognizer initWithTarget:action:];
-[SBUIPresentableCancelSystemDragGestureRecognizer delegate];
-[SBUIPresentableCancelSystemDragGestureRecognizer touchesBegan:withEvent:];
-[SBUIPresentableCancelSystemDragGestureRecognizer canPreventGestureRecognizer:];
-[SBUIPresentableCancelSystemDragGestureRecognizer shouldRequireFailureOfGestureRecognizer:];

@end

@interface SBUIPresentableHomeAffordanceThresholdAction : BSAction

/* instance methods */
-[SBUIPresentableHomeAffordanceThresholdAction keyDescriptionForSetting:];
-[SBUIPresentableHomeAffordanceThresholdAction initWithHandler:];
-[SBUIPresentableHomeAffordanceThresholdAction setSuccessful:];

@end

@interface SBUIPresentableSupportsCancellingSystemDragAction : BSAction

@end

@interface SBUIPresentableWantsHomeGestureAction : BSAction

@property (TB,R,N) wantsHomeGesture;

/* instance methods */
-[SBUIPresentableWantsHomeGestureAction keyDescriptionForSetting:];
-[SBUIPresentableWantsHomeGestureAction initWithWantsHomeGesture:handler:];
-[SBUIPresentableWantsHomeGestureAction setSuccessful:];
-[SBUIPresentableWantsHomeGestureAction wantsHomeGesture];

@end

@interface SBUIProudLockContainerViewController : UIViewController <SBUIProudLockContainerViewControllerOrientationProvider> {
    /* instance variables */
    q _desiredIconState;
    Q _desiredCoachingCondition;
    i _unlockSource;
    @"SBUIProudLockIconView" _testProudLockIconView;
    @"<SBUIProudLockContainerViewControllerOrientationProvider>" _orientationProvider;
    B _authenticated;
    B _screenOn;
    B _suppressScanningState;
    B _suppressNotLooking;
    B _guidanceTextVisible;
    B _suppressAlongsideCoaching;
    B _canShowScanningState;
    B _shouldShowScanningState;
    B _canShowCoachingCondition;
    B _canLeaveCoachingCondition;
    B _hasSeenFaceSinceScreenOn;
    B _canShowCameraCovered;
    @"<SBUIProudLockContainerViewControllerDelegate>" _delegate;
    @"_UILegibilitySettings" _legibilitySettings;
    @"<SBUIProudLockContainerViewControllerLockStatusProvider>" _authenticationInformationProvider;
    @? _unlockCompletion;
    Q _forceCount;
    {?="showScanningState"B"showScanningStateDuringFaceDetect"B"minimumDurationBeforeShowScanningState"d"bkCoachingHintsEnabled"B"minimumDurationBetweenLeavingCoachingAndCoaching"d"minimumDurationShowingCoaching"d"durationOnCameraCoveredGlyphBeforeCoaching"d"durationToSuppressCameraCoveredWhenWakingWithSmartCover"d"coachingDelaysUnlock"B"suppressFaceIDDisabledState"B"spinBeforeCoaching"B"substate"Q} _configuration;
}

@property (T@"<SBUIProudLockContainerViewControllerLockStatusProvider>",W,N,V_authenticationInformationProvider) authenticationInformationProvider;
@property (TB,N,V_canShowScanningState) canShowScanningState;
@property (TB,N,V_shouldShowScanningState) shouldShowScanningState;
@property (TB,N,V_canShowCoachingCondition) canShowCoachingCondition;
@property (TB,N,V_canLeaveCoachingCondition) canLeaveCoachingCondition;
@property (TB,N,V_hasSeenFaceSinceScreenOn) hasSeenFaceSinceScreenOn;
@property (TB,N,V_canShowCameraCovered) canShowCameraCovered;
@property (T@?,C,N,V_unlockCompletion) unlockCompletion;
@property (TQ,N,V_forceCount) forceCount;
@property (T{?=BBdBddddBBBQ},N,V_configuration) configuration;
@property (T@"<SBUIProudLockContainerViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (TB,N,GisAuthenticated,V_authenticated) authenticated;
@property (TB,N,GisScreenOn,V_screenOn) screenOn;
@property (TB,N,V_suppressScanningState) suppressScanningState;
@property (TB,N,V_suppressNotLooking) suppressNotLooking;
@property (T@"UIView",R,N) cameraCoveredView;
@property (TB,N,GisGuidanceTextVisible,V_guidanceTextVisible) guidanceTextVisible;
@property (TB,N,V_suppressAlongsideCoaching) suppressAlongsideCoaching;
@property (TB,R,N) isPortrait;
@property (Tq,R,N) orientation;

/* instance methods */
-[SBUIProudLockContainerViewController cameraCoveredView];
-[SBUIProudLockContainerViewController updateLockForBiometricMatchFailure];
-[SBUIProudLockContainerViewController isAuthenticated];
-[SBUIProudLockContainerViewController _allowCoachingConditionImmediately:];
-[SBUIProudLockContainerViewController setCanShowCoachingCondition:];
-[SBUIProudLockContainerViewController _effectiveCoachingConditionForCondition:orientation:];
-[SBUIProudLockContainerViewController setHasSeenFaceSinceScreenOn:];
-[SBUIProudLockContainerViewController setForceCount:];
-[SBUIProudLockContainerViewController setSuppressAlongsideCoaching:];
-[SBUIProudLockContainerViewController _setCoachingCondition:animated:force:];
-[SBUIProudLockContainerViewController _reallyAllowCoachingConditionAnimated:];
-[SBUIProudLockContainerViewController _setLocalTransformForOrientation:];
-[SBUIProudLockContainerViewController handleBiometricEvent:];
-[SBUIProudLockContainerViewController suppressScanningState];
-[SBUIProudLockContainerViewController viewDidLoad];
-[SBUIProudLockContainerViewController _effectiveCoachingConditionForCondition:];
-[SBUIProudLockContainerViewController setAuthenticated:];
-[SBUIProudLockContainerViewController _dontCallThis_updateCoachingCondition:animated:];
-[SBUIProudLockContainerViewController _isBiometricLockedOut];
-[SBUIProudLockContainerViewController _actualIconState];
-[SBUIProudLockContainerViewController _allowScanningState];
-[SBUIProudLockContainerViewController reset];
-[SBUIProudLockContainerViewController canShowCoachingCondition];
-[SBUIProudLockContainerViewController setDelegate:];
-[SBUIProudLockContainerViewController setGuidanceTextVisible:];
-[SBUIProudLockContainerViewController _updateLockForFaceInView];
-[SBUIProudLockContainerViewController suppressNotLooking];
-[SBUIProudLockContainerViewController _updateIconViewStateAnimated:];
-[SBUIProudLockContainerViewController canShowScanningState];
-[SBUIProudLockContainerViewController _proudLockIconView];
-[SBUIProudLockContainerViewController setTestProudLockIconView:];
-[SBUIProudLockContainerViewController setAuthenticated:completion:];
-[SBUIProudLockContainerViewController setShouldShowScanningState:];
-[SBUIProudLockContainerViewController delegate];
-[SBUIProudLockContainerViewController viewWillAppear:];
-[SBUIProudLockContainerViewController hasSeenFaceSinceScreenOn];
-[SBUIProudLockContainerViewController _iconViewStateForCoachingCondition:];
-[SBUIProudLockContainerViewController overrideProudLockIconViewLayoutWithSize:offset:extent:];
-[SBUIProudLockContainerViewController _setIconState:animated:options:force:completion:];
-[SBUIProudLockContainerViewController setSuppressNotLooking:];
-[SBUIProudLockContainerViewController _reallyAllowLeavingCoachingCondition];
-[SBUIProudLockContainerViewController legibilitySettings];
-[SBUIProudLockContainerViewController _setCoachingCondition:animated:skipScanningState:force:];
-[SBUIProudLockContainerViewController _isShowingCoachingCondition:];
-[SBUIProudLockContainerViewController _setIconState:animated:];
-[SBUIProudLockContainerViewController _allowLeavingCoachingCondition];
-[SBUIProudLockContainerViewController configuration];
-[SBUIProudLockContainerViewController testProudLockIconView];
-[SBUIProudLockContainerViewController _performForcedUpdate:];
-[SBUIProudLockContainerViewController _allowCameraCoveredImmediately:];
-[SBUIProudLockContainerViewController _setCoachingCondition:animated:];
-[SBUIProudLockContainerViewController _startScanningStateTimer];
-[SBUIProudLockContainerViewController orientation];
-[SBUIProudLockContainerViewController _canTransitionToState:];
-[SBUIProudLockContainerViewController _reallyAllowCameraCovered];
-[SBUIProudLockContainerViewController unlockCompletion];
-[SBUIProudLockContainerViewController canShowCameraCovered];
-[SBUIProudLockContainerViewController _updateIconViewStateAnimated:force:completion:];
-[SBUIProudLockContainerViewController _updateScanningState];
-[SBUIProudLockContainerViewController _handleBiometricEvent:];
-[SBUIProudLockContainerViewController _setCounterTransformForOrientation:];
-[SBUIProudLockContainerViewController setScreenOn:fromUnlockSource:];
-[SBUIProudLockContainerViewController handlePhoneUnlockWithWatchError:];
-[SBUIProudLockContainerViewController setCanShowScanningState:];
-[SBUIProudLockContainerViewController initWithAuthenticationInformationProvider:];
-[SBUIProudLockContainerViewController setLegibilitySettings:];
-[SBUIProudLockContainerViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[SBUIProudLockContainerViewController isGuidanceTextVisible];
-[SBUIProudLockContainerViewController shouldShowScanningState];
-[SBUIProudLockContainerViewController _canShowWhileLocked];
-[SBUIProudLockContainerViewController setCanShowCameraCovered:];
-[SBUIProudLockContainerViewController isScreenOn];
-[SBUIProudLockContainerViewController suppressAlongsideCoaching];
-[SBUIProudLockContainerViewController setOrientationProvider:];
-[SBUIProudLockContainerViewController setUnlockCompletion:];
-[SBUIProudLockContainerViewController _provideFeedbackForCoachingCondition:];
-[SBUIProudLockContainerViewController forceCount];
-[SBUIProudLockContainerViewController setSuppressScanningState:];
-[SBUIProudLockContainerViewController orientationProvider];
-[SBUIProudLockContainerViewController loadView];
-[SBUIProudLockContainerViewController authenticationInformationProvider];
-[SBUIProudLockContainerViewController setScreenOn:];
-[SBUIProudLockContainerViewController _updateLockForMatchStarted];
-[SBUIProudLockContainerViewController _allowCoachingCondition];
-[SBUIProudLockContainerViewController setConfiguration:];
-[SBUIProudLockContainerViewController canLeaveCoachingCondition];
-[SBUIProudLockContainerViewController updateForScreenWillTurnOff];
-[SBUIProudLockContainerViewController _dontCallThis_showLockIfNeededAnimated:force:completion:];
-[SBUIProudLockContainerViewController setAuthenticationInformationProvider:];
-[SBUIProudLockContainerViewController isPortrait];
-[SBUIProudLockContainerViewController setCanLeaveCoachingCondition:];
-[SBUIProudLockContainerViewController _clearCoachingCondition];
-[SBUIProudLockContainerViewController proudLockLandscapeOffset];

@end

@interface SBUIProudLockIconView : UIView {
    /* instance variables */
    q _state;
    @"UIView" _iconContainerView;
    @"BSUICAPackageView" _lockView;
    @"NSSet" _imageLayers;
    @"NSSet" _shadowImageLayers;
    @"NSSet" _shadowFilterLayers;
    q _pearlGlyphStyle;
    @"LAUIPearlGlyphView" _lazy_pearlGlyphView;
    @ _pearlGlyphViewSharedResources;
    @"SBUIFaceIDCoachingView" _lazy_faceIDCoachingView;
    B _performingIncomingLayout;
    B _changingAllowsAlongsideCoaching;
    B _allowsAlongsideCoaching;
    B _overridesSizing;
    {CGSize="width"d"height"d} _overrideSize;
    {CGPoint="x"d"y"d} _overrideOffset;
    d _overrideExtent;
    @"SBUIFaceIDCameraGlyphView" _cameraCoveredView;
    @"_UILegibilitySettings" _legibilitySettings;
    d _durationOnCameraCoveredGlyphBeforeCoaching;
    @"UIColor" _contentColor;
}

@property (T@"UIColor",&,N,V_contentColor) contentColor;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (Td,N,V_durationOnCameraCoveredGlyphBeforeCoaching) durationOnCameraCoveredGlyphBeforeCoaching;
@property (Tq,N,V_state) state;
@property (T@"SBUIFaceIDCameraGlyphView",R,N,V_cameraCoveredView) cameraCoveredView;

/* instance methods */
-[SBUIProudLockIconView setState:animated:];
-[SBUIProudLockIconView cameraCoveredView];
-[SBUIProudLockIconView _scaleAmountForZoom];
-[SBUIProudLockIconView contentColor];
-[SBUIProudLockIconView _alphaAnimationSettingsForTransitionFromViews:andState:toViews:andState:forIncomingViews:];
-[SBUIProudLockIconView _resetCameraGlyphView];
-[SBUIProudLockIconView fileNameForCurrentDevice];
-[SBUIProudLockIconView durationOnCameraCoveredGlyphBeforeCoaching];
-[SBUIProudLockIconView _forEachLayerInHierarchy:perform:];
-[SBUIProudLockIconView _transformForActiveView:forState:];
-[SBUIProudLockIconView _resetPearlGlyphView];
-[SBUIProudLockIconView state];
-[SBUIProudLockIconView _resetfaceIDCoachingView];
-[SBUIProudLockIconView setOverrideSize:offset:extent:];
-[SBUIProudLockIconView _defaultAnimationSettingsForTransitionFromViews:andState:toViews:andState:];
-[SBUIProudLockIconView _layoutAnimationSettingsForTransitionFromViews:andState:toViews:andState:];
-[SBUIProudLockIconView _lockToCoachingSpacing];
-[SBUIProudLockIconView setState:];
-[SBUIProudLockIconView allowsAlongsideCoaching];
-[SBUIProudLockIconView _incomingTransformForActiveView:forState:];
-[SBUIProudLockIconView legibilitySettings];
-[SBUIProudLockIconView setState:animated:completion:];
-[SBUIProudLockIconView _zoomedTransform];
-[SBUIProudLockIconView setAllowsAlongsideCoaching:];
-[SBUIProudLockIconView _configureShadowFromLegibilitySettings:];
-[SBUIProudLockIconView _outgoingTransformForView:fromState:];
-[SBUIProudLockIconView setDurationOnCameraCoveredGlyphBeforeCoaching:];
-[SBUIProudLockIconView _practicalProudLockSize];
-[SBUIProudLockIconView setContentColor:];
-[SBUIProudLockIconView _transformAnimationSettingsForTransitionFromViews:andState:toViews:andState:forIncomingViews:];
-[SBUIProudLockIconView _alphaForActiveViewForState:];
-[SBUIProudLockIconView _activeViewsForState:];
-[SBUIProudLockIconView setLegibilitySettings:];
-[SBUIProudLockIconView _smallLockSize];
-[SBUIProudLockIconView _pearlGlyphViewIfExists];
-[SBUIProudLockIconView setOverrideGlyphStyle:];
-[SBUIProudLockIconView _pearlGlyphView];
-[SBUIProudLockIconView _smallLockSizeForTextSize:];
-[SBUIProudLockIconView layoutSubviews];
-[SBUIProudLockIconView _faceIDCoachingView];
-[SBUIProudLockIconView setState:animated:updateText:options:completion:];
-[SBUIProudLockIconView initWithFrame:];
-[SBUIProudLockIconView _transitionToState:animated:updateText:options:completion:];
-[SBUIProudLockIconView proudLockLandscapeOffset];

@end

@interface SBUIRemoteAlertButtonAction : SBUIButtonAction

@property (TQ,R,N) events;

/* instance methods */
-[SBUIRemoteAlertButtonAction events];
-[SBUIRemoteAlertButtonAction initWithEvents:];
-[SBUIRemoteAlertButtonAction sendResponseWithUnHandledEvents:];
-[SBUIRemoteAlertButtonAction initWithEvents:withHandler:];

@end

@interface SBUIRemoteAlertButtonActionResponse : SBUIButtonActionResponse

@property (TQ,R,N) unHandledEvents;

/* instance methods */
-[SBUIRemoteAlertButtonActionResponse unHandledEvents];
-[SBUIRemoteAlertButtonActionResponse initWithUnHandledEvents:];

@end

@interface SBUIRemoteAlertIdleTimerSettings : NSObject <NSSecureCoding> {
    /* instance variables */
    B _disablesWarn;
    B _usesLockScreenRules;
    d _autoLockTimeout;
}

@property (Td,N,V_autoLockTimeout) autoLockTimeout;
@property (TB,N,V_disablesWarn) disablesWarn;
@property (TB,N,V_usesLockScreenRules) usesLockScreenRules;

/* class methods */
+[SBUIRemoteAlertIdleTimerSettings supportsSecureCoding];

/* instance methods */
-[SBUIRemoteAlertIdleTimerSettings autoLockTimeout];
-[SBUIRemoteAlertIdleTimerSettings encodeWithCoder:];
-[SBUIRemoteAlertIdleTimerSettings initWithCoder:];
-[SBUIRemoteAlertIdleTimerSettings disablesWarn];
-[SBUIRemoteAlertIdleTimerSettings setAutoLockTimeout:];
-[SBUIRemoteAlertIdleTimerSettings setDisablesWarn:];
-[SBUIRemoteAlertIdleTimerSettings setUsesLockScreenRules:];
-[SBUIRemoteAlertIdleTimerSettings usesLockScreenRules];

@end

@interface SBUIRemoteAlertServiceViewController : UIViewController <SBUIRemoteAlertServiceInterface_Internal, SBUIRemoteAlertServiceInterface> {
    /* instance variables */
    B _hasPreservedInputViews;
    B _hasSentAnimationFence;
}

/* class methods */
+[SBUIRemoteAlertServiceViewController _exportedInterface];
+[SBUIRemoteAlertServiceViewController _remoteViewControllerInterface];

/* instance methods */
-[SBUIRemoteAlertServiceViewController preferredStatusBarStyle];
-[SBUIRemoteAlertServiceViewController handleDoubleHeightStatusBarTap];
-[SBUIRemoteAlertServiceViewController initWithNibName:bundle:];
-[SBUIRemoteAlertServiceViewController setUserInfo:];
-[SBUIRemoteAlertServiceViewController dealloc];
-[SBUIRemoteAlertServiceViewController synchronizeAnimationsInActions:];
-[SBUIRemoteAlertServiceViewController configureWithContext:completion:];
-[SBUIRemoteAlertServiceViewController didInvalidateForRemoteAlert];
-[SBUIRemoteAlertServiceViewController didTransitionToAttachedToWindowedAccessory:windowedAccessoryCutoutFrameInScreen:];
-[SBUIRemoteAlertServiceViewController handleButtonActions:];
-[SBUIRemoteAlertServiceViewController noteActivatedWithPresentationMode:];
-[SBUIRemoteAlertServiceViewController prepareForActivationWithContext:completion:];
-[SBUIRemoteAlertServiceViewController _selectorIsOverriden:];
-[SBUIRemoteAlertServiceViewController noteActivatedForActivityContinuationWithIdentifier:];
-[SBUIRemoteAlertServiceViewController sb_becomeFirstResponder];
-[SBUIRemoteAlertServiceViewController sb_dismissForAlertAnimated:completion:];
-[SBUIRemoteAlertServiceViewController sb_presentForAlertAnimated:completion:];
-[SBUIRemoteAlertServiceViewController sb_preserveInputViewsAnimated:];
-[SBUIRemoteAlertServiceViewController sb_resignFirstResponder];
-[SBUIRemoteAlertServiceViewController sb_restoreInputViewsAnimated:];

@end

@interface SBUIRingViewLabelButton : UIControl {
    /* instance variables */
    @"TPRevealingRingView" _ringView;
    @"UILabel" _label;
}

@property (T@"TPRevealingRingView",R,N,V_ringView) backgroundRing;
@property (T@"UILabel",R,N,V_label) label;

/* instance methods */
-[SBUIRingViewLabelButton setHighlighted:];
-[SBUIRingViewLabelButton label];
-[SBUIRingViewLabelButton hitTest:withEvent:];
-[SBUIRingViewLabelButton initWithFrame:];
-[SBUIRingViewLabelButton backgroundRing];

@end

@interface SBUISearchUtilities : NSObject

/* class methods */
+[SBUISearchUtilities idealSearchPlatterWidth];

/* instance methods */
-[SBUISearchUtilities init];

@end

@interface SBUIShapeView : UIView

/* class methods */
+[SBUIShapeView layerClass];

/* instance methods */
-[SBUIShapeView setPath:];
-[SBUIShapeView _shouldAnimatePropertyWithKey:];
-[SBUIShapeView setFillColor:];
-[SBUIShapeView _shapeLayer];
-[SBUIShapeView setFillRule:];

@end

@interface SBUISimpleFixedDigitPasscodeEntryField : SBUINumericPasscodeEntryFieldBase {
    /* instance variables */
    @"UIView" _characterIndicatorsContainerView;
    @"NSMutableArray" _characterIndicators;
    @"UIView" _springView;
    @"UIView" _springViewParent;
}

/* instance methods */
-[SBUISimpleFixedDigitPasscodeEntryField _viewSize];
-[SBUISimpleFixedDigitPasscodeEntryField reset];
-[SBUISimpleFixedDigitPasscodeEntryField _appendString:];
-[SBUISimpleFixedDigitPasscodeEntryField _autofillForBiometricAuthenticationWithCompletion:];
-[SBUISimpleFixedDigitPasscodeEntryField _deleteLastCharacter];
-[SBUISimpleFixedDigitPasscodeEntryField _entryFieldBoundsWithXOffset:];
-[SBUISimpleFixedDigitPasscodeEntryField _entryFieldPaddingOutsideRing];
-[SBUISimpleFixedDigitPasscodeEntryField _hasAnyCharacters];
-[SBUISimpleFixedDigitPasscodeEntryField _resetForFailedPasscode:];
-[SBUISimpleFixedDigitPasscodeEntryField initWithDefaultSizeAndLightStyle:];
-[SBUISimpleFixedDigitPasscodeEntryField initWithDefaultSizeAndLightStyle:numberOfDigits:];

@end

@interface SBUISizeObservingView : SBFView {
    /* instance variables */
    B _delegateInterestedInSizeChanges;
    @"<SBUISizeObservingViewDelegate>" _delegate;
}

@property (T@"<SBUISizeObservingViewDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBUISizeObservingView setDelegate:];
-[SBUISizeObservingView delegate];
-[SBUISizeObservingView setFrame:];
-[SBUISizeObservingView setBounds:];

@end

@interface SBUISpotlightBarNavigationController : UINavigationController <UINavigationControllerDelegate> {
    /* instance variables */
    B _pullingToSearch;
    @"UIViewController<SBUISearchBarControlling>" _searchBarViewController;
    @"_UILegibilitySettings" _legibilitySettings;
}

@property (T@"SBSearchBar",R,D) navigationBar;
@property (T@"UIViewController<SBUISearchBarControlling>",&,N,V_searchBarViewController) searchBarViewController;
@property (TB,N,GisPullingToSearch,V_pullingToSearch) pullingToSearch;
@property (TB,GisNavigationBarBottomTrailingCornerRounded) navigationBarBottomTrailingCornerRounded;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUISpotlightBarNavigationController initWithRootViewController:];
-[SBUISpotlightBarNavigationController viewWillAppear:];
-[SBUISpotlightBarNavigationController legibilitySettings];
-[SBUISpotlightBarNavigationController viewDidDisappear:];
-[SBUISpotlightBarNavigationController setLegibilitySettings:];
-[SBUISpotlightBarNavigationController _canShowWhileLocked];
-[SBUISpotlightBarNavigationController searchBarViewController];
-[SBUISpotlightBarNavigationController initWithRootViewController:searchBarViewController:];
-[SBUISpotlightBarNavigationController isNavigationBarBottomTrailingCornerRounded];
-[SBUISpotlightBarNavigationController isPullingToSearch];
-[SBUISpotlightBarNavigationController setNavigationBarBlurProgress:animated:];
-[SBUISpotlightBarNavigationController setNavigationBarBottomTrailingCornerRounded:];
-[SBUISpotlightBarNavigationController setPullingToSearch:];
-[SBUISpotlightBarNavigationController setSearchBarViewController:];

@end

@interface SBUISystemApertureAlertingAction : BSAction

/* instance methods */
-[SBUISystemApertureAlertingAction keyDescriptionForSetting:];
-[SBUISystemApertureAlertingAction valueDescriptionForFlag:object:ofSetting:];
-[SBUISystemApertureAlertingAction invalidateWithReason:];

@end

@interface SBUISystemApertureAnimationParameters : NSObject {
    /* instance variables */
    @"NSNumber" _tracking;
    @"NSNumber" _retargeted;
    @"BSSettings" _BSSettingsRepresentation;
    @"SBFFluidBehaviorSettings" _fluidBehaviorSettings;
}

@property (T@"SBFFluidBehaviorSettings",R,N,V_fluidBehaviorSettings) fluidBehaviorSettings;
@property (TB,R,N,GisRetargeted) retargeted;
@property (TB,R,N,GisAnimated) animated;
@property (TB,R,N) tracking;
@property (T@"BSSettings",R,N,V_BSSettingsRepresentation) BSSettingsRepresentation;

/* class methods */
+[SBUISystemApertureAnimationParameters areParams:equivalentTo:];

/* instance methods */
-[SBUISystemApertureAnimationParameters isAnimated];
-[SBUISystemApertureAnimationParameters tracking];
-[SBUISystemApertureAnimationParameters isEqual:];
-[SBUISystemApertureAnimationParameters _animationBehavior];
-[SBUISystemApertureAnimationParameters BSSettingsRepresentation];
-[SBUISystemApertureAnimationParameters _hasSpringParameters];
-[SBUISystemApertureAnimationParameters fluidBehaviorSettings];
-[SBUISystemApertureAnimationParameters initWithBSSettingsRepresentation:];
-[SBUISystemApertureAnimationParameters initWithFluidBehaviorSettings:tracking:retargeted:];
-[SBUISystemApertureAnimationParameters isRetargeted];

@end

@interface SBUISystemApertureAspectFittingContentProvider : SBUISystemApertureCustomContentProvider <SBUISystemApertureContentIntrinsicSizeScaling> {
    /* instance variables */
    @"UIView" _customView;
}

@property (TB,N) shouldAutomaticallyScaleUpIntrinsicSize;
@property (T{CGSize=dd},N) explicitIntrinsicSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUISystemApertureAspectFittingContentProvider contentColor];
-[SBUISystemApertureAspectFittingContentProvider setContentColor:];
-[SBUISystemApertureAspectFittingContentProvider initWithView:];
-[SBUISystemApertureAspectFittingContentProvider _providedView];
-[SBUISystemApertureAspectFittingContentProvider explicitIntrinsicSize];
-[SBUISystemApertureAspectFittingContentProvider setContentContainer:];
-[SBUISystemApertureAspectFittingContentProvider setExplicitIntrinsicSize:];
-[SBUISystemApertureAspectFittingContentProvider setShouldAutomaticallyScaleUpIntrinsicSize:];
-[SBUISystemApertureAspectFittingContentProvider shouldAutomaticallyScaleUpIntrinsicSize];

@end

@interface SBUISystemApertureAssertion : NSObject <SBUISAInvalidatable> {
    /* instance variables */
    @"NSMutableOrderedSet" _invalidationBlocks;
    @"NSString" _invalidationReason;
    B _valid;
    @"NSDate" _creationDate;
}

@property (T@"NSString",R,C,N,G_invalidationReason) invalidationReason;
@property (T@"NSArray",R,C,N,G_descriptionConstituents) descriptionConstituents;
@property (TB,R,N,GisValid,V_valid) valid;
@property (T@"NSDate",?,R,C,N,V_creationDate) creationDate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUISystemApertureAssertion creationDate];
-[SBUISystemApertureAssertion isValid];
-[SBUISystemApertureAssertion description];
-[SBUISystemApertureAssertion invalidateWithReason:];
-[SBUISystemApertureAssertion init];
-[SBUISystemApertureAssertion dealloc];
-[SBUISystemApertureAssertion _invalidationReason];
-[SBUISystemApertureAssertion _descriptionConstituents];
-[SBUISystemApertureAssertion addInvalidationBlock:];

@end

@interface SBUISystemApertureButton : UIButton

/* instance methods */
-[SBUISystemApertureButton setHighlighted:];
-[SBUISystemApertureButton initWithFrame:];

@end

@interface SBUISystemApertureButtonContentProvider : NSObject <SBUISystemApertureContentViewProviding, SBUISystemApertureContentColorStyling> {
    /* instance variables */
    @"UIView" _providedView;
    @"<SBUISystemApertureContentViewContaining>" _contentContainer;
}

@property (T@"UIButtonConfiguration",C,N) buttonConfiguration;
@property (T@"UIView",R,N,V_providedView) providedView;
@property (T@"<SBUISystemApertureContentViewContaining>",W,N,V_contentContainer) contentContainer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIColor",&,N) contentColor;

/* instance methods */
-[SBUISystemApertureButtonContentProvider contentColor];
-[SBUISystemApertureButtonContentProvider contentContainer];
-[SBUISystemApertureButtonContentProvider setContentColor:];
-[SBUISystemApertureButtonContentProvider buttonConfiguration];
-[SBUISystemApertureButtonContentProvider _providedView];
-[SBUISystemApertureButtonContentProvider initWithButtonConfiguration:action:];
-[SBUISystemApertureButtonContentProvider initWithDefaultSymbolActionConfigurationWithAction:];
-[SBUISystemApertureButtonContentProvider initWithDefaultTextActionConfigurationWithAction:];
-[SBUISystemApertureButtonContentProvider providedView];
-[SBUISystemApertureButtonContentProvider setButtonConfiguration:];
-[SBUISystemApertureButtonContentProvider setContentContainer:];

@end

@interface SBUISystemApertureCAPackageButton : UIButton {
    /* instance variables */
    @"SBUISystemApertureCAPackageContentProvider" _packageProvider;
    @"NSString" _state;
}

/* instance methods */
-[SBUISystemApertureCAPackageButton setState:animated:];
-[SBUISystemApertureCAPackageButton setHighlighted:];
-[SBUISystemApertureCAPackageButton sizeThatFits:];
-[SBUISystemApertureCAPackageButton intrinsicContentSize];
-[SBUISystemApertureCAPackageButton layoutSubviews];
-[SBUISystemApertureCAPackageButton _updateStateAnimated:];
-[SBUISystemApertureCAPackageButton initWithPackageProvider:state:primaryAction:];

@end

@interface SBUISystemApertureCAPackageContentProvider : SBUISystemApertureAspectFittingContentProvider {
    /* instance variables */
    @"_SBUISystemApertureCAPackageView" _packageView;
}

@property (T{CGSize=dd},N) intrinsicPackageSize;

/* instance methods */
-[SBUISystemApertureCAPackageContentProvider setState:animated:];
-[SBUISystemApertureCAPackageContentProvider initWithPackageName:inBundle:];
-[SBUISystemApertureCAPackageContentProvider publishedObjectWithName:];
-[SBUISystemApertureCAPackageContentProvider initWithURL:];
-[SBUISystemApertureCAPackageContentProvider intrinsicPackageSize];
-[SBUISystemApertureCAPackageContentProvider setIntrinsicPackageSize:];

@end

@interface SBUISystemApertureContentProvider : NSObject <SBUISystemApertureContentProviding> {
    /* instance variables */
    @"<SBUISystemApertureContentViewProviding>" _leadingContentViewProvider;
    @"<SBUISystemApertureContentViewProviding>" _trailingContentViewProvider;
    @"<SBUISystemApertureContentViewProviding>" _primaryContentViewProvider;
    @"<SBUISystemApertureContentViewProviding>" _secondaryContentViewProvider;
    @"<SBUISystemApertureContentViewProviding>" _actionContentViewProvider;
    @"<SBUISystemApertureContentViewProviding>" _minimalContentViewProvider;
}

@property (T@"<SBUISystemApertureContentViewProviding>",&,N,V_leadingContentViewProvider) leadingContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",&,N,V_trailingContentViewProvider) trailingContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",&,N,V_primaryContentViewProvider) primaryContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",&,N,V_secondaryContentViewProvider) secondaryContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",&,N,V_actionContentViewProvider) actionContentViewProvider;
@property (T@"<SBUISystemApertureContentViewProviding>",&,N,V_minimalContentViewProvider) minimalContentViewProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUISystemApertureContentProvider setTrailingContentViewProvider:];
-[SBUISystemApertureContentProvider actionContentViewProvider];
-[SBUISystemApertureContentProvider leadingContentViewProvider];
-[SBUISystemApertureContentProvider minimalContentViewProvider];
-[SBUISystemApertureContentProvider primaryContentViewProvider];
-[SBUISystemApertureContentProvider secondaryContentViewProvider];
-[SBUISystemApertureContentProvider setActionContentViewProvider:];
-[SBUISystemApertureContentProvider setLeadingContentViewProvider:];
-[SBUISystemApertureContentProvider setMinimalContentViewProvider:];
-[SBUISystemApertureContentProvider setPrimaryContentViewProvider:];
-[SBUISystemApertureContentProvider setSecondaryContentViewProvider:];
-[SBUISystemApertureContentProvider trailingContentViewProvider];

@end

@interface SBUISystemApertureCustomContentProvider : NSObject <SBUISystemApertureContentViewProviding, SBUISystemApertureContentColorStyling> {
    /* instance variables */
    @"UIView" _providedView;
    @"<SBUISystemApertureContentViewContaining>" _contentContainer;
}

@property (T@"UIView",R,N,V_providedView) providedView;
@property (T@"<SBUISystemApertureContentViewContaining>",W,N,V_contentContainer) contentContainer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIColor",&,N) contentColor;

/* instance methods */
-[SBUISystemApertureCustomContentProvider contentColor];
-[SBUISystemApertureCustomContentProvider contentContainer];
-[SBUISystemApertureCustomContentProvider setContentColor:];
-[SBUISystemApertureCustomContentProvider initWithView:];
-[SBUISystemApertureCustomContentProvider providedView];
-[SBUISystemApertureCustomContentProvider setContentContainer:];

@end

@interface SBUISystemApertureElementConfiguration : NSObject <SBUISystemApertureElement> {
    /* instance variables */
    B _shouldDeferViewSizingPreferenceUpdates;
    q _activeLayoutMode;
    @"BSMutableSettings" __storage;
    @"BSSettings" _otherSceneClientSettingsRepresentation;
    @"UIViewController" _containerViewController;
    @"UIViewController<SBUISystemApertureElement>" _elementViewController;
    @"UIView<SBUISystemApertureAccessoryView>" _leadingView;
    @"UIView<SBUISystemApertureAccessoryView>" _trailingView;
    @"UIView<SBUISystemApertureAccessoryView>" _minimalView;
    @"UIView<SBUISystemApertureAccessoryView>" _detachedMinimalView;
    {NSDirectionalEdgeInsets="top"d"leading"d"bottom"d"trailing"d} _preferredOutsetsFromUnsafeArea;
}

@property (T@"BSMutableSettings",R,N,V__storage) _storage;
@property (T@"BSSettings",R,N,V_otherSceneClientSettingsRepresentation) otherSceneClientSettingsRepresentation;
@property (TB,N,V_shouldDeferViewSizingPreferenceUpdates) shouldDeferViewSizingPreferenceUpdates;
@property (T@"NSString",C,N) elementIdentifier;
@property (Tq,N) contentRole;
@property (Tq,N) preferredLayoutMode;
@property (Tq,N) minimumLayoutMode;
@property (Tq,N) maximumLayoutMode;
@property (Tq,N) appliedLayoutMode;
@property (T@"UIViewController",W,N,V_containerViewController) containerViewController;
@property (T@"UIViewController<SBUISystemApertureElement>",W,N,V_elementViewController) elementViewController;
@property (T@"UIView<SBUISystemApertureAccessoryView>",&,N,V_leadingView) leadingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",&,N,V_trailingView) trailingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",&,N,V_minimalView) minimalView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",&,N,V_detachedMinimalView) detachedMinimalView;
@property (Td,N) preferredHeightForBottomSafeArea;
@property (T{NSDirectionalEdgeInsets=dddd},N,V_preferredOutsetsFromUnsafeArea) preferredOutsetsFromUnsafeArea;
@property (T@"NSValue",&,N) preferredPaddingForCompactLayout;
@property (TB,N) attachedMinimalViewRequiresZeroPadding;
@property (T@"NSSet",C,N) backgroundActivitiesToSuppress;
@property (T{CGSize=dd},N) preferredCustomAspectRatio;
@property (Tq,N) preferredCustomLayout;
@property (T@"NSString",C,N) associatedScenePersistenceIdentifier;
@property (T@"NSString",C,N) associatedAppBundleIdentifier;
@property (T@"NSURL",C,N) launchURL;
@property (T@"BSAction",&,N) launchAction;
@property (TB,N) hasMenuPresentation;
@property (TQ,N) presentationBehaviors;
@property (TB,N) preventsInteractiveDismissal;
@property (TB,N) preventsAutomaticDismissal;
@property (T@"UIColor",C,N) keyColor;
@property (Tq,N,V_activeLayoutMode) activeLayoutMode;
@property (TQ,?,R,N) statusBarStyleOverridesToSuppress;
@property (TQ,?,N) minimalViewLayoutAxis;
@property (TB,?,N) canRequestAlertingAssertion;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUISystemApertureElementConfiguration leadingView];
-[SBUISystemApertureElementConfiguration setContainerViewController:];
-[SBUISystemApertureElementConfiguration setLaunchURL:];
-[SBUISystemApertureElementConfiguration launchURL];
-[SBUISystemApertureElementConfiguration associatedAppBundleIdentifier];
-[SBUISystemApertureElementConfiguration containerViewController];
-[SBUISystemApertureElementConfiguration setTrailingView:];
-[SBUISystemApertureElementConfiguration trailingView];
-[SBUISystemApertureElementConfiguration setLeadingView:];
-[SBUISystemApertureElementConfiguration elementIdentifier];
-[SBUISystemApertureElementConfiguration backgroundActivitiesToSuppress];
-[SBUISystemApertureElementConfiguration setBackgroundActivitiesToSuppress:];
-[SBUISystemApertureElementConfiguration _storage];
-[SBUISystemApertureElementConfiguration launchAction];
-[SBUISystemApertureElementConfiguration setLaunchAction:];
-[SBUISystemApertureElementConfiguration setAssociatedAppBundleIdentifier:];
-[SBUISystemApertureElementConfiguration keyColor];
-[SBUISystemApertureElementConfiguration preventsAutomaticDismissal];
-[SBUISystemApertureElementConfiguration setKeyColor:];
-[SBUISystemApertureElementConfiguration setPreventsAutomaticDismissal:];
-[SBUISystemApertureElementConfiguration activeLayoutMode];
-[SBUISystemApertureElementConfiguration associatedScenePersistenceIdentifier];
-[SBUISystemApertureElementConfiguration attachedMinimalViewRequiresZeroPadding];
-[SBUISystemApertureElementConfiguration contentRole];
-[SBUISystemApertureElementConfiguration detachedMinimalView];
-[SBUISystemApertureElementConfiguration maximumLayoutMode];
-[SBUISystemApertureElementConfiguration minimalView];
-[SBUISystemApertureElementConfiguration minimumLayoutMode];
-[SBUISystemApertureElementConfiguration preferredCustomAspectRatio];
-[SBUISystemApertureElementConfiguration preferredCustomLayout];
-[SBUISystemApertureElementConfiguration preferredHeightForBottomSafeArea];
-[SBUISystemApertureElementConfiguration preferredLayoutMode];
-[SBUISystemApertureElementConfiguration presentationBehaviors];
-[SBUISystemApertureElementConfiguration preventsInteractiveDismissal];
-[SBUISystemApertureElementConfiguration setActiveLayoutMode:];
-[SBUISystemApertureElementConfiguration SBUISA_attachedMinimalViewRequiresZeroPadding];
-[SBUISystemApertureElementConfiguration _elementSupportsDynamicResizing];
-[SBUISystemApertureElementConfiguration _updateStorageForViewProperties];
-[SBUISystemApertureElementConfiguration setContentRole:];
-[SBUISystemApertureElementConfiguration setMinimalView:];
-[SBUISystemApertureElementConfiguration _elementRequiresConstraintBasedLayout];
-[SBUISystemApertureElementConfiguration _invalidateOtherSceneClientSettingsRepresentation];
-[SBUISystemApertureElementConfiguration _strongElementViewController];
-[SBUISystemApertureElementConfiguration _updateStorageForViewPropertiesIfNeeded];
-[SBUISystemApertureElementConfiguration appliedLayoutMode];
-[SBUISystemApertureElementConfiguration elementViewController];
-[SBUISystemApertureElementConfiguration hasMenuPresentation];
-[SBUISystemApertureElementConfiguration maximumAccessoryViewSizeForLayoutMode:];
-[SBUISystemApertureElementConfiguration otherSceneClientSettingsRepresentation];
-[SBUISystemApertureElementConfiguration preferredContentSizeClampedToMaximumExpandedSize];
-[SBUISystemApertureElementConfiguration preferredOutsetsFromUnsafeArea];
-[SBUISystemApertureElementConfiguration preferredPaddingForCompactLayout];
-[SBUISystemApertureElementConfiguration refreshViewSizingPreferences];
-[SBUISystemApertureElementConfiguration setAppliedLayoutMode:];
-[SBUISystemApertureElementConfiguration setAssociatedScenePersistenceIdentifier:];
-[SBUISystemApertureElementConfiguration setAttachedMinimalViewRequiresZeroPadding:];
-[SBUISystemApertureElementConfiguration setDetachedMinimalView:];
-[SBUISystemApertureElementConfiguration setElementIdentifier:];
-[SBUISystemApertureElementConfiguration setElementViewController:];
-[SBUISystemApertureElementConfiguration setHasMenuPresentation:];
-[SBUISystemApertureElementConfiguration setMaximumLayoutMode:];
-[SBUISystemApertureElementConfiguration setMinimumLayoutMode:];
-[SBUISystemApertureElementConfiguration setPreferredCustomAspectRatio:];
-[SBUISystemApertureElementConfiguration setPreferredCustomLayout:];
-[SBUISystemApertureElementConfiguration setPreferredHeightForBottomSafeArea:];
-[SBUISystemApertureElementConfiguration setPreferredLayoutMode:];
-[SBUISystemApertureElementConfiguration setPreferredOutsetsFromUnsafeArea:];
-[SBUISystemApertureElementConfiguration setPreferredOutsetsfromUnsafeArea:];
-[SBUISystemApertureElementConfiguration setPreferredPaddingForCompactLayout:];
-[SBUISystemApertureElementConfiguration setPresentationBehaviors:];
-[SBUISystemApertureElementConfiguration setPreventsInteractiveDismissal:];
-[SBUISystemApertureElementConfiguration setShouldDeferViewSizingPreferenceUpdates:];
-[SBUISystemApertureElementConfiguration shouldDeferViewSizingPreferenceUpdates];
-[SBUISystemApertureElementConfiguration validateConfiguration];

@end

@interface SBUISystemApertureElementPresentationSession : NSObject <BSInvalidatable> {
    /* instance variables */
    @"<SBUISystemApertureElementProviding>" _elementProvider;
    @"SBUISystemApertureElementSource" _associatedSource;
    @"SBSSystemApertureSceneCreationRequest" _request;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUISystemApertureElementPresentationSession invalidate];
-[SBUISystemApertureElementPresentationSession _associateWithSourceIfNeeded:];
-[SBUISystemApertureElementPresentationSession _handleSourceDidConnect:];
-[SBUISystemApertureElementPresentationSession activateWithElementProvider:];

@end

@interface SBUISystemApertureElementSource : NSObject <_UISceneComponentProviding, _UISceneSettingsDiffAction, UIGestureRecognizerDelegate, SBUISystemApertureHostedElementContext> {
    /* instance variables */
    @"NSMutableDictionary" _constraintsByLayoutMode;
    B _presentationPossible;
    B _elementHasMenuPresentation;
    B _elementCanRequestAlertingAssertion;
    @"<SBUISystemApertureElementProviding>" _systemApertureElementViewControllerProvider;
    @"SBUISystemApertureElementConfiguration" _mutableConfiguration;
    @"UIScene" _scene;
    @"UIWindowScene" _windowScene;
    @"UIWindow" _systemApertureOwnedWindow;
    @"UIViewController<SBUISystemApertureElement>" __elementViewController;
    @"BSSettings" _lastKnownOtherSettings;
    @"NSHashTable" __observers;
    @"NSMutableArray" _transitionContexts;
    q _layoutModeAsFarAsClientsAreConcerned;
    @"NSArray" __activeConstraintsForLayoutMode;
    @"NSLayoutConstraint" __maximumLeadingViewWidthConstraint;
    @"NSLayoutConstraint" __maximumTrailingViewWidthConstraint;
    @"SBUIDependencyGestureRecognizer" _dependencyGestureRecognizer;
    @"_SBUISystemApertureAlertingAssertion" _alertingAssertion;
    @"SBUISystemApertureAnimationParameters" _localSceneResizeParameters;
    @"_SBUISystemApertureElementSourceAnimationContext" _animationContext;
}

@property (T@"UIWindowScene",W,N,V_windowScene) windowScene;
@property (T@"UIWindow",&,N,V_systemApertureOwnedWindow) systemApertureOwnedWindow;
@property (T@"UIViewController<SBUISystemApertureElement>",W,N,V__elementViewController) _elementViewController;
@property (T@"SBUISystemApertureElementConfiguration",R,N,V_mutableConfiguration) mutableConfiguration;
@property (T@"BSSettings",C,N,V_lastKnownOtherSettings) lastKnownOtherSettings;
@property (T@"NSHashTable",&,N,V__observers) _observers;
@property (T@"NSMutableArray",R,N,V_transitionContexts) transitionContexts;
@property (Tq,N,V_layoutModeAsFarAsClientsAreConcerned) layoutModeAsFarAsClientsAreConcerned;
@property (TB,N,V_elementHasMenuPresentation) elementHasMenuPresentation;
@property (T@"NSArray",C,N,V__activeConstraintsForLayoutMode) _activeConstraintsForLayoutMode;
@property (T@"NSLayoutConstraint",C,N,V__maximumLeadingViewWidthConstraint) _maximumLeadingViewWidthConstraint;
@property (T@"NSLayoutConstraint",C,N,V__maximumTrailingViewWidthConstraint) _maximumTrailingViewWidthConstraint;
@property (T@"SBUIDependencyGestureRecognizer",&,N,V_dependencyGestureRecognizer) dependencyGestureRecognizer;
@property (T@"_SBUISystemApertureAlertingAssertion",&,N,G_alertingAssertion,S_setAlertingAssertion:,V_alertingAssertion) alertingAssertion;
@property (TB,N,V_elementCanRequestAlertingAssertion) elementCanRequestAlertingAssertion;
@property (T@"SBUISystemApertureAnimationParameters",&,N,V_localSceneResizeParameters) localSceneResizeParameters;
@property (T@"_SBUISystemApertureElementSourceAnimationContext",R,N,V_animationContext) animationContext;
@property (T@"NSString",R,N) associatedScenePersistenceIdentifier;
@property (T@"UIScene",W,N,G_scene,S_setScene:,V_scene) _scene;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<SBUISystemApertureElementProviding>",W,N) systemApertureElementProvider;
@property (T@"UIViewController<SBUISystemApertureElement>",R,N) systemApertureElement;
@property (T@"<SBUISystemApertureElementProviding>",W,N,V_systemApertureElementViewControllerProvider) systemApertureElementViewControllerProvider;
@property (Tq,R,N) layoutMode;
@property (TB,R,N,GisPresentationPossible,V_presentationPossible) presentationPossible;
@property (T@"UIView",W,N) containerView;
@property (T@"UIView",R,W,N) layoutGuideRootView;
@property (TB,R,N,GisFallbackContext) fallbackContext;
@property (T@"SBUISystemApertureElementTransitionContext",R,N) transitionContext;
@property (TB,R,N,GisBeingRemoved) beingRemoved;

/* class methods */
+[SBUISystemApertureElementSource _addSource:];
+[SBUISystemApertureElementSource _removeSource:];
+[SBUISystemApertureElementSource openSources];
+[SBUISystemApertureElementSource unassociatedContext];

/* instance methods */
-[SBUISystemApertureElementSource animationContext];
-[SBUISystemApertureElementSource _observers];
-[SBUISystemApertureElementSource _sceneWillInvalidate:];
-[SBUISystemApertureElementSource setWindowScene:];
-[SBUISystemApertureElementSource _contentSizeCategoryDidChange];
-[SBUISystemApertureElementSource _scene];
-[SBUISystemApertureElementSource _sendActions:];
-[SBUISystemApertureElementSource windowScene];
-[SBUISystemApertureElementSource description];
-[SBUISystemApertureElementSource setContainerView:];
-[SBUISystemApertureElementSource _performActionsForUIScene:withUpdatedFBSScene:settingsDiff:fromSettings:transitionContext:lifecycleActionType:];
-[SBUISystemApertureElementSource _setScene:];
-[SBUISystemApertureElementSource _settingsDiffActionsForScene:];
-[SBUISystemApertureElementSource initWithScene:];
-[SBUISystemApertureElementSource succinctDescriptionBuilder];
-[SBUISystemApertureElementSource _enumerateObserversRespondingToSelector:usingBlock:];
-[SBUISystemApertureElementSource transitionContext];
-[SBUISystemApertureElementSource containerView];
-[SBUISystemApertureElementSource descriptionWithMultilinePrefix:];
-[SBUISystemApertureElementSource containerViewController];
-[SBUISystemApertureElementSource descriptionBuilderWithMultilinePrefix:];
-[SBUISystemApertureElementSource mutableConfiguration];
-[SBUISystemApertureElementSource _scene:didTransitionFromActivationState:withReasonsMask:];
-[SBUISystemApertureElementSource gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[SBUISystemApertureElementSource addObserver:];
-[SBUISystemApertureElementSource removeObserver:];
-[SBUISystemApertureElementSource _sceneSettings];
-[SBUISystemApertureElementSource init];
-[SBUISystemApertureElementSource succinctDescription];
-[SBUISystemApertureElementSource layoutMode];
-[SBUISystemApertureElementSource _FBSScene];
-[SBUISystemApertureElementSource isBeingRemoved];
-[SBUISystemApertureElementSource associatedScenePersistenceIdentifier];
-[SBUISystemApertureElementSource requestAlertingAssertion];
-[SBUISystemApertureElementSource requestNegativeResponseAnimation];
-[SBUISystemApertureElementSource setElementNeedsUpdate];
-[SBUISystemApertureElementSource setElementNeedsUpdateWithCoordinatedAnimations:];
-[SBUISystemApertureElementSource systemApertureElement];
-[SBUISystemApertureElementSource systemApertureElementViewController];
-[SBUISystemApertureElementSource setDependencyGestureRecognizer:];
-[SBUISystemApertureElementSource _activeConstraintsForLayoutMode];
-[SBUISystemApertureElementSource _elementSupportsDynamicResizing];
-[SBUISystemApertureElementSource _handleGestureDependencyChange:];
-[SBUISystemApertureElementSource _activateConstraintsForActiveLayoutModeIfNeeded:];
-[SBUISystemApertureElementSource _activateConstraintsForLayoutMode:];
-[SBUISystemApertureElementSource _alertingAssertion];
-[SBUISystemApertureElementSource _animateWithSceneResizeAction:];
-[SBUISystemApertureElementSource _conformsToSystemApertureElementContextPrivate];
-[SBUISystemApertureElementSource _conformsToSystemApertureHostedElementContext];
-[SBUISystemApertureElementSource _constraintsForLayoutMode:];
-[SBUISystemApertureElementSource _elementIdentifierIfExists];
-[SBUISystemApertureElementSource _elementIsInAWindow];
-[SBUISystemApertureElementSource _elementRequiresConstraintBasedLayout];
-[SBUISystemApertureElementSource _elementViewController];
-[SBUISystemApertureElementSource _ensureAccessoryView:hasLayoutFrame:];
-[SBUISystemApertureElementSource _ensureAccessoryViewLayoutForTransitionWithAnimator:];
-[SBUISystemApertureElementSource _ensureElementViewControllerIsInAWindow];
-[SBUISystemApertureElementSource _handleAlertingAction:];
-[SBUISystemApertureElementSource _handleClientErrorNonUniqueElementAction];
-[SBUISystemApertureElementSource _handleSceneResizeAction:];
-[SBUISystemApertureElementSource _isPresentationPossibleAndSceneForeground];
-[SBUISystemApertureElementSource _maximumLeadingViewWidthConstraint];
-[SBUISystemApertureElementSource _maximumTrailingViewWidthConstraint];
-[SBUISystemApertureElementSource _mustHaveUniqueElementIdentity];
-[SBUISystemApertureElementSource _performElementUpdate];
-[SBUISystemApertureElementSource _performElementUpdateWithActions:];
-[SBUISystemApertureElementSource _performElementUpdateWithActionsIfPossible:];
-[SBUISystemApertureElementSource _sendActionForCommand:];
-[SBUISystemApertureElementSource _setAlertingAssertion:];
-[SBUISystemApertureElementSource _updateElementCanRequestAlertingAssertion];
-[SBUISystemApertureElementSource _updateTraitCollectionForElementIfNeeded];
-[SBUISystemApertureElementSource _wantsCenteredCustomLayout];
-[SBUISystemApertureElementSource _windowDidAttachToContext:];
-[SBUISystemApertureElementSource addTransitionContext:];
-[SBUISystemApertureElementSource anchorFrameForDetachedMinimalView];
-[SBUISystemApertureElementSource anchorFrameForLeadingView];
-[SBUISystemApertureElementSource anchorFrameForMinimalView];
-[SBUISystemApertureElementSource anchorFrameForTrailingView];
-[SBUISystemApertureElementSource dependencyGestureRecognizer];
-[SBUISystemApertureElementSource elementCanRequestAlertingAssertion];
-[SBUISystemApertureElementSource elementDidDismissMenu];
-[SBUISystemApertureElementSource elementHasMenuPresentation];
-[SBUISystemApertureElementSource elementWillPresentMenu];
-[SBUISystemApertureElementSource isFallbackContext];
-[SBUISystemApertureElementSource isPresentationPossible];
-[SBUISystemApertureElementSource lastKnownOtherSettings];
-[SBUISystemApertureElementSource layoutGuideRootView];
-[SBUISystemApertureElementSource layoutModeAsFarAsClientsAreConcerned];
-[SBUISystemApertureElementSource localSceneResizeParameters];
-[SBUISystemApertureElementSource registerWithScene:];
-[SBUISystemApertureElementSource removeTransitionContext:];
-[SBUISystemApertureElementSource requestAlertingAssertionWithOptions:];
-[SBUISystemApertureElementSource requestTransitionToMaximumSupportedLayoutMode];
-[SBUISystemApertureElementSource requestTransitionToPreferredLayoutMode];
-[SBUISystemApertureElementSource setElementCanRequestAlertingAssertion:];
-[SBUISystemApertureElementSource setElementHasMenuPresentation:];
-[SBUISystemApertureElementSource setElementNeedsLayoutUpdateWithOptions:coordinatedAnimations:];
-[SBUISystemApertureElementSource setLastKnownOtherSettings:];
-[SBUISystemApertureElementSource setLayoutModeAsFarAsClientsAreConcerned:];
-[SBUISystemApertureElementSource setLocalSceneResizeParameters:];
-[SBUISystemApertureElementSource setPresentationPossible:];
-[SBUISystemApertureElementSource setSystemApertureElementProvider:];
-[SBUISystemApertureElementSource setSystemApertureElementViewControllerProvider:];
-[SBUISystemApertureElementSource setSystemApertureOwnedWindow:];
-[SBUISystemApertureElementSource set_activeConstraintsForLayoutMode:];
-[SBUISystemApertureElementSource set_elementViewController:];
-[SBUISystemApertureElementSource set_maximumLeadingViewWidthConstraint:];
-[SBUISystemApertureElementSource set_maximumTrailingViewWidthConstraint:];
-[SBUISystemApertureElementSource set_observers:];
-[SBUISystemApertureElementSource systemApertureElementProvider];
-[SBUISystemApertureElementSource systemApertureElementViewControllerProvider];
-[SBUISystemApertureElementSource systemApertureOwnedWindow];
-[SBUISystemApertureElementSource transitionContexts];
-[SBUISystemApertureElementSource unregisterFromScene];
-[SBUISystemApertureElementSource validateConfiguration];

@end

@interface SBUISystemApertureElementSourceAnimator : NSObject <UIViewControllerAnimatedTransitioning> {
    /* instance variables */
    @"NSMutableArray" _preflightActions;
    @"NSMutableArray" _postflightActions;
    @"NSMutableArray" _preAlongsideAnimations;
    @"NSMutableArray" _postAlongsideAnimations;
    @"UIWindow" _window;
    @"<UIViewControllerContextTransitioning>" _transitionContext;
    @"SBUISystemApertureAnimationParameters" _settings;
}

@property (T@"SBUISystemApertureAnimationParameters",R,N,V_settings) settings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBUISystemApertureElementSourceAnimator activeAnimator];
+[SBUISystemApertureElementSourceAnimator setActiveAnimator:];

/* instance methods */
-[SBUISystemApertureElementSourceAnimator transitionDuration:];
-[SBUISystemApertureElementSourceAnimator animateTransition:];
-[SBUISystemApertureElementSourceAnimator settings];
-[SBUISystemApertureElementSourceAnimator _finishTransition:];
-[SBUISystemApertureElementSourceAnimator _performAnimation];
-[SBUISystemApertureElementSourceAnimator addPostAlongsideAnimation:];
-[SBUISystemApertureElementSourceAnimator addPostflightAction:];
-[SBUISystemApertureElementSourceAnimator addPreAlongsideAnimation:];
-[SBUISystemApertureElementSourceAnimator addPreflightAction:];
-[SBUISystemApertureElementSourceAnimator initWithSettings:window:];

@end

@interface SBUISystemApertureElementSourceContainerViewController : UIViewController {
    /* instance variables */
    @"UIViewController<SBUISystemApertureElement>" _elementViewController;
}

@property (T@"UIViewController<SBUISystemApertureElement>",&,N,V_elementViewController) elementViewController;

/* instance methods */
-[SBUISystemApertureElementSourceContainerViewController _transitionCoordinator];
-[SBUISystemApertureElementSourceContainerViewController _canShowWhileLocked];
-[SBUISystemApertureElementSourceContainerViewController shouldAutomaticallyForwardAppearanceMethods];
-[SBUISystemApertureElementSourceContainerViewController _childViewControllerForAlwaysOnTimelines];
-[SBUISystemApertureElementSourceContainerViewController elementViewController];
-[SBUISystemApertureElementSourceContainerViewController setElementViewController:];

@end

@interface SBUISystemApertureElementTransitionContext : NSObject {
    /* instance variables */
    B _userInitiated;
    q _fromLayoutMode;
    @"<UIViewControllerTransitionCoordinator>" _transitionCoordinator;
}

@property (T@"<UIViewControllerTransitionCoordinator>",&,N,V_transitionCoordinator) transitionCoordinator;
@property (Tq,N,V_fromLayoutMode) fromLayoutMode;
@property (TB,N,GisUserInitiated,V_userInitiated) userInitiated;

/* instance methods */
-[SBUISystemApertureElementTransitionContext setUserInitiated:];
-[SBUISystemApertureElementTransitionContext setTransitionCoordinator:];
-[SBUISystemApertureElementTransitionContext transitionCoordinator];
-[SBUISystemApertureElementTransitionContext isUserInitiated];
-[SBUISystemApertureElementTransitionContext fromLayoutMode];
-[SBUISystemApertureElementTransitionContext setFromLayoutMode:];

@end

@interface SBUISystemApertureElementUnassociatedContext : NSObject <SBUISystemApertureElementContext> {
    /* instance variables */
    @"SBUISystemApertureElementTransitionContext" transitionContext;
}

@property (TB,R,N,GisFallbackContext) fallbackContext;
@property (T@"SBUISystemApertureElementTransitionContext",R,N,VtransitionContext) transitionContext;
@property (TB,R,N,GisBeingRemoved) beingRemoved;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBUISystemApertureElementUnassociatedContext unassociatedContext];

/* instance methods */
-[SBUISystemApertureElementUnassociatedContext transitionContext];
-[SBUISystemApertureElementUnassociatedContext isBeingRemoved];
-[SBUISystemApertureElementUnassociatedContext requestAlertingAssertion];
-[SBUISystemApertureElementUnassociatedContext requestNegativeResponseAnimation];
-[SBUISystemApertureElementUnassociatedContext setElementNeedsUpdate];
-[SBUISystemApertureElementUnassociatedContext setElementNeedsUpdateWithCoordinatedAnimations:];
-[SBUISystemApertureElementUnassociatedContext _logErrorForSelectorIfNeeded:];
-[SBUISystemApertureElementUnassociatedContext elementDidDismissMenu];
-[SBUISystemApertureElementUnassociatedContext elementWillPresentMenu];
-[SBUISystemApertureElementUnassociatedContext isFallbackContext];
-[SBUISystemApertureElementUnassociatedContext requestAlertingAssertionWithOptions:];
-[SBUISystemApertureElementUnassociatedContext requestTransitionToMaximumSupportedLayoutMode];
-[SBUISystemApertureElementUnassociatedContext requestTransitionToPreferredLayoutMode];
-[SBUISystemApertureElementUnassociatedContext setElementNeedsLayoutUpdateWithOptions:coordinatedAnimations:];

@end

@interface SBUISystemApertureImageContentProvider : SBUISystemApertureAspectFittingContentProvider {
    /* instance variables */
    @"UIImageView" _imageView;
}

@property (T@"UIImage",&,N) image;

/* instance methods */
-[SBUISystemApertureImageContentProvider image];
-[SBUISystemApertureImageContentProvider setImage:];
-[SBUISystemApertureImageContentProvider initWithImage:];
-[SBUISystemApertureImageContentProvider initWithSystemImageName:];

@end

@interface SBUISystemApertureLabel : UILabel {
    /* instance variables */
    @"NSString" _pendingText;
    @"UIColor" _pendingTextColor;
}

/* instance methods */
-[SBUISystemApertureLabel setTextColor:];
-[SBUISystemApertureLabel setText:];
-[SBUISystemApertureLabel _animateLayer:andSetValueForKeyPath:fromValue:toValue:];
-[SBUISystemApertureLabel _sizeOfLabelWithNewText:fittingSize:];
-[SBUISystemApertureLabel _springAnimationForKeyPath:fromValue:toValue:];
-[SBUISystemApertureLabel performTextSwapAnimationWithText:textColor:fittingSize:sizeWillChangeBlock:didSetPropertiesBlock:];

@end

@interface SBUISystemApertureLayoutGuide : UILayoutGuide {
    /* instance variables */
    @"UIView" _currentRootGuideView;
    @"NSArray" _constraints;
}

@property (T@"NSArray",C,N,V_constraints) constraints;

/* class methods */
+[SBUISystemApertureLayoutGuide _addUnpreparedLayoutGuide:];
+[SBUISystemApertureLayoutGuide _enumerateSystemApertureRootLayoutGuidesForViewController:usingBlock:];
+[SBUISystemApertureLayoutGuide _enumerateUnpreparedSystemApertureLayoutGuides:];
+[SBUISystemApertureLayoutGuide _removeUnpreparedLayoutGuideIfNeeded:];
+[SBUISystemApertureLayoutGuide prepareLayoutGuidesForViewControllerIfNeeded:onlyIfEmpty:];

/* instance methods */
-[SBUISystemApertureLayoutGuide constraints];
-[SBUISystemApertureLayoutGuide prepareIfNeeded];
-[SBUISystemApertureLayoutGuide setConstraints:];
-[SBUISystemApertureLayoutGuide _requiresInsets];
-[SBUISystemApertureLayoutGuide _activateConstraintsWithRootLayoutGuide];
-[SBUISystemApertureLayoutGuide _createOrUpdateConcentricRootLayoutGuideWithWindow:];
-[SBUISystemApertureLayoutGuide _createOrUpdateConstraintsIfIsRootAndInAWindow];
-[SBUISystemApertureLayoutGuide _createOrUpdateFixedFrameRootConstraintsWithWindow:];
-[SBUISystemApertureLayoutGuide _createOrUpdateInsetBasedRootGuideWithWindow:];
-[SBUISystemApertureLayoutGuide _requiresExplicitFrame];
-[SBUISystemApertureLayoutGuide _requiresFloatableFixedSize];
-[SBUISystemApertureLayoutGuide _requiresInitialSetup];
-[SBUISystemApertureLayoutGuide _rootGuide];
-[SBUISystemApertureLayoutGuide _rootGuideView];
-[SBUISystemApertureLayoutGuide activateConstraintsIfNeeded];
-[SBUISystemApertureLayoutGuide constraintNeedsActivation:];

@end

@interface SBUISystemApertureLayoutMetrics : NSObject

@property (T{NSDirectionalEdgeInsets=dddd},R,N) minimumScreenEdgeInsets;
@property (T{CGSize=dd},R,N) sensorRegionSize;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) interSensorRegionInWindowSpace;
@property (T{CGSize=dd},R,N) minimumMinimalSize;
@property (T{CGSize=dd},R,N) maximumHorizontalMinimalViewSize;
@property (T{CGSize=dd},R,N) minimumCompactSize;
@property (T{CGSize=dd},R,N) maximumCompactSize;
@property (T{CGSize=dd},R,N) maximumLeadingTrailingViewSize;
@property (T{CGSize=dd},R,N) compactConcentricAreaSize;
@property (T{NSDirectionalEdgeInsets=dddd},R,N) compactLegibleAreaInsets;
@property (T{CGSize=dd},R,N) minimumMicroNoticeSize;
@property (T{CGSize=dd},R,N) maximumMicroNoticeSize;
@property (T{CGSize=dd},R,N) microNoticeConcentricAreaSize;
@property (T{CGSize=dd},R,N) minimumExpandedSize;
@property (T{CGSize=dd},R,N) maximumExpandedSize;
@property (T{CGSize=dd},R,N) expandedConcentricAreaSize;
@property (T{NSDirectionalEdgeInsets=dddd},R,N) expandedLegibleAreaInsets;
@property (T{NSDirectionalEdgeInsets=dddd},R,N) expandedControlsAreaInsets;
@property (Td,R,N) minimumContinuousCornerRadius;
@property (Td,R,N) maximumContinuousCornerRadius;
@property (T{CGSize=dd},R,N) maximumPossibleSizeWhilePresentingMenu;

/* class methods */
+[SBUISystemApertureLayoutMetrics _deviceNativeScreenSizeIsLargePhone];
+[SBUISystemApertureLayoutMetrics _nativeScreenWidth];
+[SBUISystemApertureLayoutMetrics sharedInstanceForEmbeddedDisplay];

/* instance methods */
-[SBUISystemApertureLayoutMetrics maximumExpandedSize];
-[SBUISystemApertureLayoutMetrics _maximumWidth];
-[SBUISystemApertureLayoutMetrics _inertSize];
-[SBUISystemApertureLayoutMetrics _minimumScreenEdgeInset];
-[SBUISystemApertureLayoutMetrics compactConcentricAreaSize];
-[SBUISystemApertureLayoutMetrics compactLegibleAreaInsets];
-[SBUISystemApertureLayoutMetrics expandedConcentricAreaSize];
-[SBUISystemApertureLayoutMetrics expandedControlsAreaInsets];
-[SBUISystemApertureLayoutMetrics expandedLegibleAreaInsets];
-[SBUISystemApertureLayoutMetrics interSensorRegionInWindowSpace];
-[SBUISystemApertureLayoutMetrics maximumCompactSize];
-[SBUISystemApertureLayoutMetrics maximumContinuousCornerRadius];
-[SBUISystemApertureLayoutMetrics maximumHorizontalMinimalViewSize];
-[SBUISystemApertureLayoutMetrics maximumLeadingTrailingViewSize];
-[SBUISystemApertureLayoutMetrics maximumMicroNoticeSize];
-[SBUISystemApertureLayoutMetrics maximumPossibleSizeWhilePresentingMenu];
-[SBUISystemApertureLayoutMetrics microNoticeConcentricAreaSize];
-[SBUISystemApertureLayoutMetrics minimumCompactSize];
-[SBUISystemApertureLayoutMetrics minimumContinuousCornerRadius];
-[SBUISystemApertureLayoutMetrics minimumExpandedSize];
-[SBUISystemApertureLayoutMetrics minimumMicroNoticeSize];
-[SBUISystemApertureLayoutMetrics minimumMinimalSize];
-[SBUISystemApertureLayoutMetrics minimumScreenEdgeInsets];
-[SBUISystemApertureLayoutMetrics sensorRegionSize];

@end

@interface SBUISystemApertureSceneAction : BSAction

@property (Tq,R,N) command;

/* instance methods */
-[SBUISystemApertureSceneAction keyDescriptionForSetting:];
-[SBUISystemApertureSceneAction command];
-[SBUISystemApertureSceneAction valueDescriptionForFlag:object:ofSetting:];
-[SBUISystemApertureSceneAction initWithCommand:];

@end

@interface SBUISystemApertureSceneResizeAction : BSAction {
    /* instance variables */
    B _userInitiated;
    B _transientLocal;
    @"SBUISystemApertureAnimationParameters" _animationParameters;
}

@property (T@"SBUISystemApertureAnimationParameters",R,N,V_animationParameters) animationParameters;
@property (TB,R,N,GisUserInitiated,V_userInitiated) userInitiated;
@property (TB,R,N,GisTransientLocal,V_transientLocal) transientLocal;

/* class methods */
+[SBUISystemApertureSceneResizeAction sceneResizeActionWithAnimationParameters:];
+[SBUISystemApertureSceneResizeAction transientLocalResizeSceneActionWithAnimationParameters:];
+[SBUISystemApertureSceneResizeAction userInitiatedSceneResizeActionWithAnimationParameters:];

/* instance methods */
-[SBUISystemApertureSceneResizeAction isUserInitiated];
-[SBUISystemApertureSceneResizeAction animationParameters];
-[SBUISystemApertureSceneResizeAction initWithAnimationParameters:];
-[SBUISystemApertureSceneResizeAction isTransientLocal];

@end

@interface SBUISystemApertureSceneSpecification : UIApplicationSceneSpecification

/* instance methods */
-[SBUISystemApertureSceneSpecification isInternal];
-[SBUISystemApertureSceneSpecification affectsAppLifecycleIfInternal];
-[SBUISystemApertureSceneSpecification allowsConfigurationByAppDelegate];
-[SBUISystemApertureSceneSpecification baseSceneComponentClassDictionary];
-[SBUISystemApertureSceneSpecification uiSceneSessionRole];

@end

@interface SBUISystemApertureSecureWindow : UIWindow

/* class methods */
+[SBUISystemApertureSecureWindow _isSecure];

/* instance methods */
-[SBUISystemApertureSecureWindow accessibilityIgnoresInvertColors];
-[SBUISystemApertureSecureWindow accessibilityApplyInvertFilter];
-[SBUISystemApertureSecureWindow _accessibilityInvertColorsIsDarkWindow];

@end

@interface SBUISystemApertureStackedContentProvider : NSObject <SBUISystemApertureContentViewProviding> {
    /* instance variables */
    @"UIView" _providedView;
    @"<SBUISystemApertureContentViewContaining>" _contentContainer;
}

@property (Tq,N) contentDistribution;
@property (Tq,N) contentAxis;
@property (Td,N) contentSpacing;
@property (T@"UIView",R,N,V_providedView) providedView;
@property (T@"<SBUISystemApertureContentViewContaining>",W,N,V_contentContainer) contentContainer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBUISystemApertureStackedContentProvider contentContainer];
-[SBUISystemApertureStackedContentProvider contentSpacing];
-[SBUISystemApertureStackedContentProvider setContentAxis:];
-[SBUISystemApertureStackedContentProvider _providedView];
-[SBUISystemApertureStackedContentProvider contentAxis];
-[SBUISystemApertureStackedContentProvider contentDistribution];
-[SBUISystemApertureStackedContentProvider initWithContentViewProviders:];
-[SBUISystemApertureStackedContentProvider providedView];
-[SBUISystemApertureStackedContentProvider setContentContainer:];
-[SBUISystemApertureStackedContentProvider setContentDistribution:];
-[SBUISystemApertureStackedContentProvider setContentSpacing:];

@end

@interface SBUISystemApertureTextContentProvider : NSObject <SBUISystemApertureContentViewProviding, SBUISystemApertureContentColorStyling> {
    /* instance variables */
    @"SBUISystemApertureLabel" _label;
    Q _textSwapTransitionCount;
    @"UIView" _providedView;
    @"<SBUISystemApertureContentViewContaining>" _contentContainer;
}

@property (T@"NSString",C,N) text;
@property (T@"NSAttributedString",C,N) attributedText;
@property (Tq,N) textAlignment;
@property (Tq,N) numberOfLines;
@property (T@"UIView",R,N,V_providedView) providedView;
@property (T@"<SBUISystemApertureContentViewContaining>",W,N,V_contentContainer) contentContainer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIColor",&,N) contentColor;

/* class methods */
+[SBUISystemApertureTextContentProvider _textColorForTextStyle:];

/* instance methods */
-[SBUISystemApertureTextContentProvider contentColor];
-[SBUISystemApertureTextContentProvider setText:];
-[SBUISystemApertureTextContentProvider text];
-[SBUISystemApertureTextContentProvider contentContainer];
-[SBUISystemApertureTextContentProvider attributedText];
-[SBUISystemApertureTextContentProvider setTextAlignment:];
-[SBUISystemApertureTextContentProvider setFontWeight:];
-[SBUISystemApertureTextContentProvider setAttributedText:];
-[SBUISystemApertureTextContentProvider setNumberOfLines:];
-[SBUISystemApertureTextContentProvider numberOfLines];
-[SBUISystemApertureTextContentProvider setContentColor:];
-[SBUISystemApertureTextContentProvider textAlignment];
-[SBUISystemApertureTextContentProvider _initWithText:attributedText:style:];
-[SBUISystemApertureTextContentProvider initWithAttributedText:style:];
-[SBUISystemApertureTextContentProvider initWithText:style:];
-[SBUISystemApertureTextContentProvider providedView];
-[SBUISystemApertureTextContentProvider setContentContainer:];
-[SBUISystemApertureTextContentProvider swapInText:textColor:];
-[SBUISystemApertureTextContentProvider swapInText:textColor:fittingSize:];

@end

@interface SBUIVibrantButton : UIButton <_SBFVibrantView, SBUILegibility> {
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
@property (T@"_SBFVibrantSettings",&,N,V_vibrantSettings) vibrantSettings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Td,N,V_strength) strength;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;

/* class methods */
+[SBUIVibrantButton _labelFont];

/* instance methods */
-[SBUIVibrantButton setBackgroundColor:];
-[SBUIVibrantButton setTitle:];
-[SBUIVibrantButton setGlyphImage:];
-[SBUIVibrantButton strength];
-[SBUIVibrantButton glyphImage];
-[SBUIVibrantButton title];
-[SBUIVibrantButton setBackgroundView:];
-[SBUIVibrantButton setLineBreakMode:];
-[SBUIVibrantButton setTextAlignment:];
-[SBUIVibrantButton setHighlighted:];
-[SBUIVibrantButton setNumberOfLines:];
-[SBUIVibrantButton numberOfLines];
-[SBUIVibrantButton legibilitySettings];
-[SBUIVibrantButton backgroundColor];
-[SBUIVibrantButton lineBreakMode];
-[SBUIVibrantButton sizeThatFits:];
-[SBUIVibrantButton setLegibilitySettings:];
-[SBUIVibrantButton setStrength:];
-[SBUIVibrantButton layoutSubviews];
-[SBUIVibrantButton textAlignment];
-[SBUIVibrantButton initWithFrame:];
-[SBUIVibrantButton vibrantSettings];
-[SBUIVibrantButton setVibrantSettings:];
-[SBUIVibrantButton _updateForState];
-[SBUIVibrantButton _alphaForState];
-[SBUIVibrantButton _glyphFrameForSize:inRect:];
-[SBUIVibrantButton _labelFrameForSize:baselineOffset:inRect:];
-[SBUIVibrantButton _layoutNonVibrantSubviews];
-[SBUIVibrantButton _layoutVibrantSubviews];
-[SBUIVibrantButton _lazyGlyphLegibilityView];
-[SBUIVibrantButton _setUpForCurrentVibrancy];
-[SBUIVibrantButton _shouldUseVibrancy];
-[SBUIVibrantButton _sizeThatFitsForLabelView:];
-[SBUIVibrantButton _sizeThatFitsWithVibrancy];
-[SBUIVibrantButton _sizeThatFitsWithoutVibrancy];
-[SBUIVibrantButton isVibrancyAllowed];
-[SBUIVibrantButton minimumTitleScaleFactor];
-[SBUIVibrantButton setLegibilitySettings:textStrength:];
-[SBUIVibrantButton setMinimumTitleScaleFactor:];
-[SBUIVibrantButton setVibrancyAllowed:];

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

@interface _SBSUICFUserNotificationContentExtensionContext : NSExtensionContext {
    /* instance variables */
    @"<_SBSUICFUserNotificationContentExtensionHostInterface>" _hostService;
}

@property (T@"<_SBSUICFUserNotificationContentExtensionHostInterface>",W,N,V_hostService) hostService;

/* instance methods */
-[_SBSUICFUserNotificationContentExtensionContext setHostService:];
-[_SBSUICFUserNotificationContentExtensionContext hostService];

@end

@interface _SBSUICFUserNotificationContentExtensionContextHost : NSExtensionContext

/* class methods */
+[_SBSUICFUserNotificationContentExtensionContextHost _allowedItemPayloadClasses];

@end

@interface _SBSUICFUserNotificationContentRemoteContainerViewController : UIViewController <_SBSUICFUserNotificationContentExtensionRemoteInterface> {
    /* instance variables */
    B _isLegacyContentViewController;
    @"UIViewController<SBSUIUserNotificationContentProviding>" _extensionViewController;
}

@property (T@"UIViewController<SBSUIUserNotificationContentProviding>",&,N,V_extensionViewController) extensionViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[_SBSUICFUserNotificationContentRemoteContainerViewController _isSecureForRemoteViewService];
+[_SBSUICFUserNotificationContentRemoteContainerViewController _exportedInterface];
+[_SBSUICFUserNotificationContentRemoteContainerViewController _remoteViewControllerInterface];

/* instance methods */
-[_SBSUICFUserNotificationContentRemoteContainerViewController viewDidLoad];
-[_SBSUICFUserNotificationContentRemoteContainerViewController preferredContentSizeDidChangeForChildContentContainer:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController _updatePreferredContentSize];
-[_SBSUICFUserNotificationContentRemoteContainerViewController viewWillAppear:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController invalidateWithCompletion:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController viewDidLayoutSubviews];
-[_SBSUICFUserNotificationContentRemoteContainerViewController viewDidDisappear:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController _canShowWhileLocked];
-[_SBSUICFUserNotificationContentRemoteContainerViewController addChildViewController:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController beginRequestWithExtensionContext:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController extensionViewController];
-[_SBSUICFUserNotificationContentRemoteContainerViewController setExtensionViewController:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController _trackChildViewController:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController configureWithCompletion:];
-[_SBSUICFUserNotificationContentRemoteContainerViewController userNotificationContentExtensionContext];

@end

@interface _SBSUIOrientedImageView : SBFTouchPassThroughView {
    /* instance variables */
    @"UIImageView" _imageView;
    @"UIImage" _portraitImage;
    @"UIImage" _landscapeImage;
}

@property (T@"UIImage",&,N,V_portraitImage) portraitImage;
@property (T@"UIImage",&,N,V_landscapeImage) landscapeImage;

/* instance methods */
-[_SBSUIOrientedImageView layoutSubviews];
-[_SBSUIOrientedImageView initWithFrame:];
-[_SBSUIOrientedImageView landscapeImage];
-[_SBSUIOrientedImageView portraitImage];
-[_SBSUIOrientedImageView setLandscapeImage:];
-[_SBSUIOrientedImageView setPortraitImage:];

@end

@interface _SBSUIWallpaperGradientView : UIView

/* class methods */
+[_SBSUIWallpaperGradientView layerClass];

/* instance methods */
-[_SBSUIWallpaperGradientView initWithFrame:];

@end

@interface _SBUIBiometricKitInterface : NSObject <BKOperationDelegate, BKMatchOperationDelegate, BKMatchPearlOperationDelegate> {
    /* instance variables */
    @"NSSet" _biometricDevices;
    Q _enrolledIdentitiesCount;
    i _enrollmentChangedNotifyToken;
    B _isFingerDetected;
    @"BKDeviceTouchID" _mesaDevice;
    @"NSObject<OS_dispatch_queue>" _delegateQueue;
    @"BKDevicePearl" _pearlDevice;
    @"<_SBUIBiometricKitInterfaceDelegate>" _delegate;
}

@property (TB,R,N,GisTouchIDCapable) touchIDCapable;
@property (TB,R,N,GisPearlIDCapable) pearlIDCapable;
@property (T@"<_SBUIBiometricKitInterfaceDelegate>",N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUIBiometricKitInterface _createPresenceDetectOperationsForDeviceTypes:error:];
-[_SBUIBiometricKitInterface operation:presenceStateChanged:];
-[_SBUIBiometricKitInterface operation:stateChanged:];
-[_SBUIBiometricKitInterface operation:finishedWithReason:];
-[_SBUIBiometricKitInterface _sendDelegateEventForFaceWUPoseEligibilityInfo:];
-[_SBUIBiometricKitInterface setDelegate:];
-[_SBUIBiometricKitInterface matchOperation:failedWithReason:];
-[_SBUIBiometricKitInterface _setTracker:forOperation:];
-[_SBUIBiometricKitInterface forceBioLockout];
-[_SBUIBiometricKitInterface matchOperation:matchedWithResult:];
-[_SBUIBiometricKitInterface _sendDelegateEventForFeedback:];
-[_SBUIBiometricKitInterface delegate];
-[_SBUIBiometricKitInterface isPeriocularMatchingEnabled];
-[_SBUIBiometricKitInterface createPresenceDetectOperationsWithError:];
-[_SBUIBiometricKitInterface enableBackgroundFingerDetection:error:];
-[_SBUIBiometricKitInterface lockoutState];
-[_SBUIBiometricKitInterface _trackerForOperation:];
-[_SBUIBiometricKitInterface hasEnrolledIdentities];
-[_SBUIBiometricKitInterface _eventForLockoutState:];
-[_SBUIBiometricKitInterface createFingerDetectOperationsWithError:];
-[_SBUIBiometricKitInterface createPearlDevice];
-[_SBUIBiometricKitInterface createFaceDetectOperationsWithError:];
-[_SBUIBiometricKitInterface isPearlIDCapable];
-[_SBUIBiometricKitInterface matchOperation:providedFaceWUPoseEligibilityInfo:];
-[_SBUIBiometricKitInterface _biometricEventForFaceDetectFeedback:];
-[_SBUIBiometricKitInterface init];
-[_SBUIBiometricKitInterface isFingerOn];
-[_SBUIBiometricKitInterface isTouchIDCapable];
-[_SBUIBiometricKitInterface _sendDelegateEventForFaceOcclusionInfo:];
-[_SBUIBiometricKitInterface dealloc];
-[_SBUIBiometricKitInterface matchOperation:providedFaceOcclusionInfo:];
-[_SBUIBiometricKitInterface matchOperation:providedFeedback:];
-[_SBUIBiometricKitInterface createMatchOperationsWithMode:andCredentialSet:error:];
-[_SBUIBiometricKitInterface _sendDelegateEvent:];

@end

@interface _SBUIBiometricKitInterfaceOperationStateTracker : NSObject {
    /* instance variables */
    q _state;
}

@property (Tq,N,V_state) state;

/* instance methods */
-[_SBUIBiometricKitInterfaceOperationStateTracker initWithState:];
-[_SBUIBiometricKitInterfaceOperationStateTracker state];
-[_SBUIBiometricKitInterfaceOperationStateTracker setState:];
-[_SBUIBiometricKitInterfaceOperationStateTracker init];

@end

@interface _SBUIBiometricMatchingAssertion : _SBUIBiometricOperationAssertion <BSDescriptionProviding> {
    /* instance variables */
    Q _matchMode;
    q _restartCount;
}

@property (TQ,R,N,V_matchMode) matchMode;
@property (Tq,N,V_restartCount) restartCount;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUIBiometricMatchingAssertion description];
-[_SBUIBiometricMatchingAssertion matchMode];
-[_SBUIBiometricMatchingAssertion succinctDescriptionBuilder];
-[_SBUIBiometricMatchingAssertion restartCount];
-[_SBUIBiometricMatchingAssertion descriptionWithMultilinePrefix:];
-[_SBUIBiometricMatchingAssertion descriptionBuilderWithMultilinePrefix:];
-[_SBUIBiometricMatchingAssertion setRestartCount:];
-[_SBUIBiometricMatchingAssertion initWithIdentifier:forReason:queue:invalidationBlock:];
-[_SBUIBiometricMatchingAssertion initWithMatchMode:reason:invalidationBlock:];
-[_SBUIBiometricMatchingAssertion succinctDescription];

@end

@interface _SBUIBiometricOperationAssertion : BSSimpleAssertion <BSDescriptionProviding> {
    /* instance variables */
    @"NSSet" _operations;
}

@property (T@"NSSet",C,N,V_operations) operations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUIBiometricOperationAssertion operations];
-[_SBUIBiometricOperationAssertion description];
-[_SBUIBiometricOperationAssertion succinctDescriptionBuilder];
-[_SBUIBiometricOperationAssertion descriptionWithMultilinePrefix:];
-[_SBUIBiometricOperationAssertion descriptionBuilderWithMultilinePrefix:];
-[_SBUIBiometricOperationAssertion initWithIdentifier:forReason:queue:invalidationBlock:];
-[_SBUIBiometricOperationAssertion succinctDescription];
-[_SBUIBiometricOperationAssertion setOperations:];

@end

@interface _SBUILegibilityMetalEngineConfiguration : NSObject {
    /* instance variables */
    @"UIImage" _blurTemplateImage;
    @"<MTLCommandQueue>" _commandQueue;
    Q _pixelFormat;
    ^{CGColorSpace=} _outputColorSpace;
    q _algo;
    @"MPSUnaryImageKernel" _blurKernel;
    @"UIScreen" _screen;
    @"<SBUILegibilitySettings>" _settings;
    @"<MTLDevice>" _device;
    @"MTKTextureLoader" _textureLoader;
    d _shadowRadius;
    d _shadowScale;
    d _scale;
    Q _radius;
}

@property (T@"MPSUnaryImageKernel",R,N,V_blurKernel) blurKernel;
@property (T@"UIScreen",R,N,V_screen) screen;
@property (T@"<SBUILegibilitySettings>",R,W,N,V_settings) settings;
@property (T@"<MTLDevice>",R,N,V_device) device;
@property (T@"<MTLCommandQueue>",R,N,V_commandQueue) commandQueue;
@property (T@"MTKTextureLoader",R,N,V_textureLoader) textureLoader;
@property (Td,R,N,V_shadowRadius) shadowRadius;
@property (Td,R,N,V_shadowScale) shadowScale;
@property (Td,R,N,V_scale) scale;
@property (TQ,R,N,V_radius) radius;

/* class methods */
+[_SBUILegibilityMetalEngineConfiguration buildDestinationTextureForDevice:size:pixelFormat:outOutputBytes:outLength:outBytesPerRow:];

/* instance methods */
-[_SBUILegibilityMetalEngineConfiguration screen];
-[_SBUILegibilityMetalEngineConfiguration commandQueue];
-[_SBUILegibilityMetalEngineConfiguration radius];
-[_SBUILegibilityMetalEngineConfiguration settings];
-[_SBUILegibilityMetalEngineConfiguration device];
-[_SBUILegibilityMetalEngineConfiguration scale];
-[_SBUILegibilityMetalEngineConfiguration shadowRadius];
-[_SBUILegibilityMetalEngineConfiguration dealloc];
-[_SBUILegibilityMetalEngineConfiguration _configureConvolutionKernel];
-[_SBUILegibilityMetalEngineConfiguration _metalTextureOutputSizeForInputSize:];
-[_SBUILegibilityMetalEngineConfiguration _prepareImageForConvolution:settings:];
-[_SBUILegibilityMetalEngineConfiguration _sourceTextureForImage:settings:outMetalOutputTextureSize:];
-[_SBUILegibilityMetalEngineConfiguration blurKernel];
-[_SBUILegibilityMetalEngineConfiguration drawImageForSize:drawBlock:];
-[_SBUILegibilityMetalEngineConfiguration drawImageForSize:scale:drawBlock:];
-[_SBUILegibilityMetalEngineConfiguration executeBlurForImage:settings:];
-[_SBUILegibilityMetalEngineConfiguration initWithScreen:settings:algo:];
-[_SBUILegibilityMetalEngineConfiguration initWithScreen:settings:algo:pixelFormat:];
-[_SBUILegibilityMetalEngineConfiguration shadowScale];
-[_SBUILegibilityMetalEngineConfiguration textureLoader];

@end

@interface _SBUIPopoverExtensionContext : NSExtensionContext {
    /* instance variables */
    @"<_SBUIPopoverExtensionHostInterface>" _hostService;
}

@property (T@"<_SBUIPopoverExtensionHostInterface>",W,N,V_hostService) hostService;

/* instance methods */
-[_SBUIPopoverExtensionContext setHostService:];
-[_SBUIPopoverExtensionContext hostService];
-[_SBUIPopoverExtensionContext requestDismiss];

@end

@interface _SBUIPresentableDismissalPreventionAssertion : NSObject <SBUIPresentableDismissalPreventionAssertion> {
    /* instance variables */
    @? _invalidationHandler;
    @"NSString" _reason;
    q _dismissalSource;
}

@property (Tq,R,N,V_dismissalSource) dismissalSource;
@property (T@"NSString",R,C,N,V_reason) reason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[_SBUIPresentableDismissalPreventionAssertion _isValidBannerDismissalSource:];

/* instance methods */
-[_SBUIPresentableDismissalPreventionAssertion description];
-[_SBUIPresentableDismissalPreventionAssertion reason];
-[_SBUIPresentableDismissalPreventionAssertion invalidate];
-[_SBUIPresentableDismissalPreventionAssertion dealloc];
-[_SBUIPresentableDismissalPreventionAssertion dismissalSource];
-[_SBUIPresentableDismissalPreventionAssertion initWithDismissalSource:reason:invalidationHandler:];

@end

@interface _SBUIPresentableGestureRecognizerPriorityAssertion : NSObject <SBUIPresentableGestureRecognizerPriorityAssertion> {
    /* instance variables */
    @? _invalidationHandler;
    @"NSString" _reason;
}

@property (T@"NSString",R,C,N,V_reason) reason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUIPresentableGestureRecognizerPriorityAssertion description];
-[_SBUIPresentableGestureRecognizerPriorityAssertion reason];
-[_SBUIPresentableGestureRecognizerPriorityAssertion invalidate];
-[_SBUIPresentableGestureRecognizerPriorityAssertion dealloc];
-[_SBUIPresentableGestureRecognizerPriorityAssertion initWithReason:invalidationHandler:];

@end

@interface _SBUISimulatedLockoutAssertion : BSSimpleAssertion <BSDescriptionProviding> {
    /* instance variables */
    Q _lockoutState;
}

@property (TQ,R,N,V_lockoutState) lockoutState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUISimulatedLockoutAssertion description];
-[_SBUISimulatedLockoutAssertion succinctDescriptionBuilder];
-[_SBUISimulatedLockoutAssertion lockoutState];
-[_SBUISimulatedLockoutAssertion descriptionWithMultilinePrefix:];
-[_SBUISimulatedLockoutAssertion descriptionBuilderWithMultilinePrefix:];
-[_SBUISimulatedLockoutAssertion initWithIdentifier:forReason:queue:invalidationBlock:];
-[_SBUISimulatedLockoutAssertion succinctDescription];
-[_SBUISimulatedLockoutAssertion initWithLockoutState:reason:invalidationBlock:];

@end

@interface _SBUISwitcherPageServiceViewController : UIViewController <_SBUISwitcherPageProviderInterface>

/* class methods */
+[_SBUISwitcherPageServiceViewController _exportedInterface];
+[_SBUISwitcherPageServiceViewController _remoteViewControllerInterface];

@end

@interface _SBUISystemApertureAlertingAssertion : SBUISystemApertureAssertion <SBUISystemApertureAutomaticallyInvalidatable> {
    /* instance variables */
    B _automaticallyInvalidatable;
    @"SBUISystemApertureElementSource" _elementSource;
    @"SBUISystemApertureAlertingAction" _alertingAction;
}

@property (T@"SBUISystemApertureElementSource",W,N,V_elementSource) elementSource;
@property (T@"SBUISystemApertureAlertingAction",&,N,V_alertingAction) alertingAction;
@property (TB,R,N,GisValid) valid;
@property (TB,N,GisAutomaticallyInvalidatable,V_automaticallyInvalidatable) automaticallyInvalidatable;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUISystemApertureAlertingAssertion elementSource];
-[_SBUISystemApertureAlertingAssertion setElementSource:];
-[_SBUISystemApertureAlertingAssertion setAutomaticallyInvalidatable:];
-[_SBUISystemApertureAlertingAssertion resetAutomaticInvalidationTimer];
-[_SBUISystemApertureAlertingAssertion _descriptionConstituents];
-[_SBUISystemApertureAlertingAssertion addInvalidationBlock:];
-[_SBUISystemApertureAlertingAssertion alertingAction];
-[_SBUISystemApertureAlertingAssertion initWithElementSource:];
-[_SBUISystemApertureAlertingAssertion isAutomaticallyInvalidatable];
-[_SBUISystemApertureAlertingAssertion setAlertingAction:];

@end

@interface _SBUISystemApertureAspectFittingView : UIView <SBUISystemApertureContentIntrinsicSizeScaling> {
    /* instance variables */
    B _shouldAutomaticallyScaleUpIntrinsicSize;
    @"UIView" _contentView;
    @"<SBUISystemApertureContentViewContaining>" _contentContainer;
    {CGSize="width"d"height"d} _explicitIntrinsicSize;
}

@property (TB,N,V_shouldAutomaticallyScaleUpIntrinsicSize) shouldAutomaticallyScaleUpIntrinsicSize;
@property (T{CGSize=dd},N,V_explicitIntrinsicSize) explicitIntrinsicSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUISystemApertureAspectFittingView sizeThatFits:];
-[_SBUISystemApertureAspectFittingView intrinsicContentSize];
-[_SBUISystemApertureAspectFittingView layoutSubviews];
-[_SBUISystemApertureAspectFittingView explicitIntrinsicSize];
-[_SBUISystemApertureAspectFittingView setExplicitIntrinsicSize:];
-[_SBUISystemApertureAspectFittingView setShouldAutomaticallyScaleUpIntrinsicSize:];
-[_SBUISystemApertureAspectFittingView shouldAutomaticallyScaleUpIntrinsicSize];

@end

@interface _SBUISystemApertureCAPackageView : BSUICAPackageView {
    /* instance variables */
    {CGSize="width"d"height"d} _intrinsicPackageSize;
}

/* instance methods */
-[_SBUISystemApertureCAPackageView sizeThatFits:];
-[_SBUISystemApertureCAPackageView intrinsicContentSize];

@end

@interface _SBUISystemApertureElementSourceAnimationContext : NSObject {
    /* instance variables */
    @"NSMutableSet" _sceneResizeActions;
    @"NSMutableArray" _pendingCoordinatedAnimations;
    B _canSkipRemoteSceneResizeActions;
}

@property (TB,R,N) hasPendingCoordinatedAnimations;
@property (TB,R,N) hasTransientLocalResizeAction;
@property (TB,R,N,V_canSkipRemoteSceneResizeActions) canSkipRemoteSceneResizeActions;

/* instance methods */
-[_SBUISystemApertureElementSourceAnimationContext canSkipRemoteSceneResizeActions];
-[_SBUISystemApertureElementSourceAnimationContext hasPendingCoordinatedAnimations];
-[_SBUISystemApertureElementSourceAnimationContext addPendingAnimation:];
-[_SBUISystemApertureElementSourceAnimationContext addSceneResizeAction:];
-[_SBUISystemApertureElementSourceAnimationContext disableSkippingSceneResizeActions];
-[_SBUISystemApertureElementSourceAnimationContext hasTransientLocalResizeAction];
-[_SBUISystemApertureElementSourceAnimationContext noteIsExpectingRemoteSceneResizeAction];
-[_SBUISystemApertureElementSourceAnimationContext performPendingCoordinatedAnimations];
-[_SBUISystemApertureElementSourceAnimationContext removeSceneResizeAction:];

@end

@interface _SBUISystemApertureStackView : UIStackView

/* instance methods */
-[_SBUISystemApertureStackView sizeThatFits:];

@end

@interface _SBUISystemApertureTextContainerView : UIView {
    /* instance variables */
    @"UIView" _contentLabel;
    {CGSize="width"d"height"d} _transitionSize;
}

/* instance methods */
-[_SBUISystemApertureTextContainerView sizeThatFits:];
-[_SBUISystemApertureTextContainerView intrinsicContentSize];
-[_SBUISystemApertureTextContainerView layoutSubviews];

@end

@interface _SBUISystemApertureTransientLocalSceneResizeAction : SBUISystemApertureSceneResizeAction

/* instance methods */
-[_SBUISystemApertureTransientLocalSceneResizeAction isTransientLocal];

@end

@interface _SBUISystemApertureUserInitiatedSceneResizeAction : SBUISystemApertureSceneResizeAction

/* instance methods */
-[_SBUISystemApertureUserInitiatedSceneResizeAction isUserInitiated];

@end

@interface _SBUIWallpaperInstructionView : UIView {
    /* instance variables */
    @"UIImageView" _imageView;
    @"UILabel" _textLabel;
}

/* instance methods */
-[_SBUIWallpaperInstructionView setTintColor:];
-[_SBUIWallpaperInstructionView sizeThatFits:];
-[_SBUIWallpaperInstructionView layoutSubviews];
-[_SBUIWallpaperInstructionView initWithImage:text:font:];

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
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SBUIWidgetViewController widgetIdentifier];
-[_SBUIWidgetViewController widgetHost];
-[_SBUIWidgetViewController setVisibleWidgetsIDs:];
-[_SBUIWidgetViewController setWidgetIdentifier:];
-[_SBUIWidgetViewController hostWillPresent];
-[_SBUIWidgetViewController hostWillDismiss];
-[_SBUIWidgetViewController hostDidDismiss];
-[_SBUIWidgetViewController hostDidPresent];
-[_SBUIWidgetViewController invalidatePreferredViewSize];
-[_SBUIWidgetViewController preferredViewSize];
-[_SBUIWidgetViewController requestLaunchOfURL:];
-[_SBUIWidgetViewController setWidgetHost:];

@end

@interface NSString (SBPasscodeLockEntryFieldExtras)

/* instance methods */
-[NSString  isNewline];
-[NSString  isSingleCharacterAndMemberOfSet:];

@end

@interface UIApplication (SBSUIInCallAdditions)

/* instance methods */
-[UIApplication  SBSUI_requestInCallSceneSessionDestruction:withReason:analyticsSource:completion:];
-[UIApplication  SBSUI_requestInCallSceneSessionDestruction:withReason:completion:];

@end

@interface UIApplicationSceneTransitionContext (SBSUIInCallSceneAdditions)

/* instance methods */
-[UIApplicationSceneTransitionContext  SBSUI_setInCallAnalyticsSource:];
-[UIApplicationSceneTransitionContext  SBSUI_inCallAnalyticsSource];

@end

@interface UIColor (SBUIColorAdditions)

/* class methods */
+[UIColor  sbui_inactiveColor];
+[UIColor  sbui_inactiveTextColor];
+[UIColor  sbui_randomColor];
+[UIColor  sbui_systemColorNamed:];

/* instance methods */
-[UIColor  sb_brightness];
-[UIColor  sb_isGrayscale];

@end

@interface UIImage (SBUILegibilityAdditions)

/* class methods */
+[UIImage  sbui_legibilityImageForSettings:scale:inputImage:inputSize:allowMinFillHeightHack:strength:type:pool:];
+[UIImage  sbui_legibilityImageForSettings:scale:inputImage:inputSize:allowMinFillHeightHack:type:pool:];
+[UIImage  sbui_legibilityImageForSettings:scale:inputImage:inputSize:type:pool:];

/* instance methods */
-[UIImage  sbui_legibilityImageForSettings:scale:pool:];
-[UIImage  sbui_strikeImageForLegibilitySettings:strength:size:type:pool:];

@end

@interface _UILegibilitySettings (SBUILegibilitySettingsAdditions) <SBUILegibilitySettings>

/* instance methods */
-[_UILegibilitySettings  shadowSettings];

@end

@interface NSObject (SBUIPresentableHomeGestureContext) <SBUISystemApertureElementContextProviding>

/* instance methods */
-[NSObject  systemApertureElementContext];
-[NSObject  presentableButtonEventsContext];
-[NSObject  presentableDismissalPreventionContext];
-[NSObject  presentableGestureRecognizerPriorityContext];
-[NSObject  presentableHomeGestureContext];
-[NSObject  systemApertureElementContextPrivate];
-[NSObject  systemApertureHostedElementContext];

@end

@interface NSLayoutConstraint (SBUISAUtilities)

/* instance methods */
-[NSLayoutConstraint  SBUISA_withPriority:];

@end

@interface FBSSceneSettings (SBUISystemAperture)

/* instance methods */
-[FBSSceneSettings  SBUISA_resolvedLeadingViewFrame];
-[FBSSceneSettings  SBUISA_containerViewFrame];
-[FBSSceneSettings  SBUISA_isBeingRemoved];
-[FBSSceneSettings  SBUISA_minimalViewLayoutAxis];
-[FBSSceneSettings  SBUISA_resolvedDetachedMinimalViewFrame];
-[FBSSceneSettings  SBUI_systemApertureDescription];
-[FBSSceneSettings  SBUISA_resolvedMinimalViewFrame];
-[FBSSceneSettings  SBUISA_layoutMode];
-[FBSSceneSettings  SBUISA_obstructedAreaLayoutFrame];
-[FBSSceneSettings  SBUISA_resolvedTrailingViewFrame];
-[FBSSceneSettings  SBUI_systemApertureDescriptionOfDiffFromSettings:];

@end

@interface BSSettings (SBUISystemAperture)

/* instance methods */
-[BSSettings  SBUISA_CGRectforSetting:];
-[BSSettings  SBUISA_UIColorForSetting:];
-[BSSettings  SBUISA_backgroundActivityIdentifiersForSetting:];
-[BSSettings  SBUISA_contentRoleforSetting:];
-[BSSettings  SBUISA_contextIdforSetting:];
-[BSSettings  SBUISA_layoutModeforSetting:];
-[BSSettings  SBUISA_presentationBehaviorsForSetting:];
-[BSSettings  SBUI_systemApertureDescription];
-[BSSettings  SBUISA_BSActionforSetting:];
-[BSSettings  SBUISA_CGSizeforSetting:];
-[BSSettings  SBUISA_URLforSetting:];
-[BSSettings  SBUISA_customLayoutModeforSetting:];
-[BSSettings  SBUISA_directionalEdgeInsetsforSetting:];
-[BSSettings  SBUISA_renderingIdforSetting:];
-[BSSettings  SBUISA_stringforSetting:];
-[BSSettings  SBUI_systemApertureDescriptionOfDiffFromSettings:];

@end

@interface BSMutableSettings (SBUISystemAperture)

/* instance methods */
-[BSMutableSettings  SBUISA_setContextId:forSetting:];
-[BSMutableSettings  SBUISA_setBSAction:forSetting:];
-[BSMutableSettings  SBUISA_setCGRect:forSetting:];
-[BSMutableSettings  SBUISA_setContentRole:forSetting:];
-[BSMutableSettings  SBUISA_setDirectionalEdgeInsets:forSetting:];
-[BSMutableSettings  SBUISA_setNullableObject:forSetting:];
-[BSMutableSettings  SBUISA_setRenderingid:forSetting:];
-[BSMutableSettings  SBUISA_setUIColor:forSetting:];
-[BSMutableSettings  SBUISA_setBackgroundActivityIdentifiers:forSetting:];
-[BSMutableSettings  SBUISA_setCGSize:forSetting:];
-[BSMutableSettings  SBUISA_setCustomLayout:forSetting:];
-[BSMutableSettings  SBUISA_setLayoutMode:forSetting:];
-[BSMutableSettings  SBUISA_setPresentationBehaviors:forSetting:];
-[BSMutableSettings  SBUISA_setString:forSetting:];
-[BSMutableSettings  SBUISA_setURL:forSetting:];

@end

@interface FBSSceneClientSettings (SBUISystemAperture)

/* instance methods */
-[FBSSceneClientSettings  SBUISA_preferredLeadingViewSize];
-[FBSSceneClientSettings  SBUISA_associatedAppBundleIdentifier];
-[FBSSceneClientSettings  SBUISA_attachedMinimalViewRequiresZeroPadding];
-[FBSSceneClientSettings  SBUISA_customLayoutPreferredOutsetsFromUnsafeArea];
-[FBSSceneClientSettings  SBUISA_detachedMinimalViewRenderingId];
-[FBSSceneClientSettings  SBUISA_elementIdentifier];
-[FBSSceneClientSettings  SBUISA_launchURL];
-[FBSSceneClientSettings  SBUISA_leadingViewRenderingId];
-[FBSSceneClientSettings  SBUISA_maximumLayoutMode];
-[FBSSceneClientSettings  SBUISA_minimumLayoutMode];
-[FBSSceneClientSettings  SBUISA_preferredCustomLayout];
-[FBSSceneClientSettings  SBUISA_preferredLayoutMode];
-[FBSSceneClientSettings  SBUISA_preferredTrailingViewSize];
-[FBSSceneClientSettings  SBUISA_preventsInteractiveDismissal];
-[FBSSceneClientSettings  SBUISA_specifiesPreferredPaddingForCompactLayout];
-[FBSSceneClientSettings  SBUISA_trailingViewRenderingId];
-[FBSSceneClientSettings  SBUI_systemApertureDescription];
-[FBSSceneClientSettings  SBUISA_keyColor];
-[FBSSceneClientSettings  SBUISA_preferredMinimalViewSize];
-[FBSSceneClientSettings  SBUISA_appliedLayoutMode];
-[FBSSceneClientSettings  SBUISA_associatedScenePersistenceIdentifier];
-[FBSSceneClientSettings  SBUISA_backgroundActivitiesToSuppress];
-[FBSSceneClientSettings  SBUISA_contentRole];
-[FBSSceneClientSettings  SBUISA_contextId];
-[FBSSceneClientSettings  SBUISA_detachedMinimalViewAccessibilityLabel];
-[FBSSceneClientSettings  SBUISA_hasMenuPresentation];
-[FBSSceneClientSettings  SBUISA_launchAction];
-[FBSSceneClientSettings  SBUISA_leadingViewAccessibilityLabel];
-[FBSSceneClientSettings  SBUISA_minimalViewAccessibilityLabel];
-[FBSSceneClientSettings  SBUISA_minimalViewRenderingId];
-[FBSSceneClientSettings  SBUISA_preferredCustomAspectRatio];
-[FBSSceneClientSettings  SBUISA_preferredDetachedMinimalViewSize];
-[FBSSceneClientSettings  SBUISA_preferredPaddingForCompactLayout];
-[FBSSceneClientSettings  SBUISA_presentationBehaviors];
-[FBSSceneClientSettings  SBUISA_preventsAutomaticDismissal];
-[FBSSceneClientSettings  SBUISA_trailingViewAccessibilityLabel];
-[FBSSceneClientSettings  SBUI_systemApertureDescriptionOfDiffFromSettings:];

@end

@interface UIWindowScene (SBUISystemAperture)

/* instance methods */
-[UIWindowScene  SBUI_isHostedBySystemAperture];
-[UIWindowScene  systemApertureElementContext];
-[UIWindowScene  setSystemApertureElementViewControllerProvider:];
-[UIWindowScene  systemApertureElementContextPrivate];
-[UIWindowScene  systemApertureElementSource];
-[UIWindowScene  systemApertureElementViewControllerProvider];
-[UIWindowScene  systemApertureHostedElementContext];

@end

@interface UIWindow (SBUISystemApertureElementContextProviding)

/* instance methods */
-[UIWindow  systemApertureElementContext];

@end

@interface UIViewController (SBUISystemApertureElementContextProviding)

/* instance methods */
-[UIViewController  systemApertureElementContext];

@end

@interface UIView (SBUISystemApertureStyling)

/* class methods */
+[UIView  SBUISA_animateWithSettings:animations:completion:];
+[UIView  SBUISA_performWithoutAnimationOrRetargeting:];

/* instance methods */
-[UIView  SBUISA_standardInteritemPadding];
-[UIView  SBUISA_systemApertureObstructedAreaLayoutGuide];
-[UIView  systemApertureElementContext];
-[UIView  SBSUI_sourceRectForControlCenterInvocationHint];
-[UIView  SBUISA_systemApertureCustomControlsContentLayoutGuide];
-[UIView  SBUISA_systemApertureLeadingConcentricContentLayoutGuide];
-[UIView  SBUISA_systemApertureLegibleContentLayoutMarginsGuide];
-[UIView  SBUISA_systemApertureMinimalViewLayoutGuide];
-[UIView  SBUISA_systemApertureTrailingViewLayoutGuide];
-[UIView  SBUISA_layoutMode];
-[UIView  SBUISA_maximumAccessoryViewWidth];
-[UIView  SBUISA_systemApertureLayoutGuideWithIdentifier:];
-[UIView  SBUISA_systemApertureLeadingViewLayoutGuide];
-[UIView  SBUISA_systemApertureMaximumContentSizeLayoutGuide];
-[UIView  SBUISA_systemApertureMinimumContentSizeLayoutGuide];
-[UIView  SBUISA_systemApertureTrailingConcentricContentLayoutGuide];
-[UIView  sb_setBoundsAndPositionFromFrame:];
-[UIView  sb_setPresentationBoundsAndPositionFromFrame:];
-[UIView  sbui_systemApertureApplyMinimumAndMaximumContentSizeCategoryForCustomLayoutMode:];

@end

@interface UIButtonConfiguration (SBUISystemApertureStyling)

/* class methods */
+[UIButtonConfiguration  _sbui_titleTextAttributesTransformerForTitleFont:];
+[UIButtonConfiguration  sbui_systemApertureSymbolButtonConfiguration];
+[UIButtonConfiguration  sbui_systemApertureTextButtonConfiguration];
+[UIButtonConfiguration  sbui_systemApertureTextButtonConfigurationCompatibleWithTraitCollection:];

@end

@interface UIButton (SBUISystemApertureStyling)

/* instance methods */
-[UIButton  sbui_removePointerInteraction];
-[UIButton  sbui_updateConfiguration];

@end

@interface UIFont (SBUISystemApertureStyling)

/* class methods */
+[UIFont  sbui_systemAperturePreferredFontForTextStyle:compatibleWithTraitCollection:];
+[UIFont  sbui_systemAperturePreferredFontForTextStyle:];
+[UIFont  sbui_systemAperturePreferredTextButtonFont];
+[UIFont  sbui_systemAperturePreferredTextButtonFontCompatibleWithTraitCollection:];

@end

@interface UIImageSymbolConfiguration (SBUISystemApertureStyling)

/* class methods */
+[UIImageSymbolConfiguration  sbui_systemApertureDefaultConfiguration];
+[UIImageSymbolConfiguration  sbui_systemApertureControlConfiguration];

@end

@interface UITraitCollection (SBUISystemApertureStylingPrivate)

/* class methods */
+[UITraitCollection  sbui_traitCollectionForElement:];
+[UITraitCollection  sbui_bestTraitCollection];

/* instance methods */
-[UITraitCollection  sbui_preferredContentSizeCategoryAllowingTraitsForCustomLayoutMode:];
-[UITraitCollection  sbui_traitCollectionAllowingTraitsForCustomLayoutMode:];

@end

@interface NSItemProvider (SBUISystemDrag)

/* instance methods */
-[NSItemProvider  sbui_isIgnored];
-[NSItemProvider  sbui_preferredApplicationBundleIdentifier];
-[NSItemProvider  sbui_requiredApplicationBundleIdentifier];
-[NSItemProvider  sbui_setIgnored:];
-[NSItemProvider  sbui_setPreferredApplicationBundleIdentifier:];
-[NSItemProvider  sbui_setRequiredApplicationBundleIdentifier:];

@end

@interface SBSSystemNotesPresentationConfiguration (UIUtilities)

/* instance methods */
-[SBSSystemNotesPresentationConfiguration  _uiActivityContinuationAction];

@end

