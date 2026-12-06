@protocol BSDescriptionProviding <NSObject>

@required

/* required instance methods */
-[BSDescriptionProviding descriptionWithMultilinePrefix:];
-[BSDescriptionProviding succinctDescription];
-[BSDescriptionProviding succinctDescriptionBuilder];
-[BSDescriptionProviding descriptionBuilderWithMultilinePrefix:];

@optional

@end

@protocol BSPluginBundleController <NSObject>

@required

@optional

@end

@protocol FBSceneClient <NSObject>

@required

/* required instance methods */
-[FBSceneClient host:configureWithDefinition:parameters:];
-[FBSceneClient host:didUpdateSettings:withDiff:transitionContext:completion:];
-[FBSceneClient host:didInvalidateWithTransitionContext:completion:];
-[FBSceneClient host:didReceiveActions:];

@optional

/* optional instance methods */
-[FBSceneClient host:configureWithInitialClientSettings:];

@end

@protocol FBSceneClientProvider <NSObject>

@required

/* required instance methods */
-[FBSceneClientProvider beginTransaction];
-[FBSceneClientProvider registerInvalidationAction:];
-[FBSceneClientProvider registerHost:];
-[FBSceneClientProvider unregisterHost:];
-[FBSceneClientProvider endTransaction];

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

@protocol SBFScreenFadeReplicatable <NSObject>

@required

/* required instance methods */
-[SBFScreenFadeReplicatable replicate];

@optional

@end

@protocol SBLockScreenPluginAppearance <NSObject>

@required

@property (TB,R,N,GisHidden) hidden;
@property (TQ,R,N) restrictedCapabilities;
@property (Tq,R,N) backgroundStyle;
@property (Tq,R,N) presentationStyle;
@property (Tq,R,N) notificationBehavior;
@property (T@"NSArray",R,C,N) elementOverrides;
@property (T@"SBLockScreenLegibilitySettings",R,&,N) legibilitySettings;

/* required instance methods */
-[SBLockScreenPluginAppearance isHidden];
-[SBLockScreenPluginAppearance backgroundStyle];
-[SBLockScreenPluginAppearance presentationStyle];
-[SBLockScreenPluginAppearance legibilitySettings];
-[SBLockScreenPluginAppearance restrictedCapabilities];
-[SBLockScreenPluginAppearance notificationBehavior];
-[SBLockScreenPluginAppearance elementOverrides];

@optional

@end

@protocol SBLockScreenPluginController <SBPluginBundleController, SBUIOptionalLegibility>

@required

@property (T@"<SBLockScreenPluginAgent>",W,N) pluginAgent;
@property (Tq,R,N) pluginPriority;
@property (T@"UIViewController<SBLockScreenPluginViewController>",R,N) pluginViewController;
@property (T@"<SBLockScreenPluginAppearance>",R,N) pluginAppearance;
@property (T@"SBLockScreenPluginAction",R,&,N) pluginUnlockAction;

/* required instance methods */
-[SBLockScreenPluginController setPluginAgent:];
-[SBLockScreenPluginController pluginAgent];
-[SBLockScreenPluginController pluginPriority];
-[SBLockScreenPluginController pluginViewController];
-[SBLockScreenPluginController pluginAppearance];

@optional

/* optional instance methods */
-[SBLockScreenPluginController pluginWillActivateWithContext:];
-[SBLockScreenPluginController pluginDidDeactivateWithContext:];
-[SBLockScreenPluginController pluginHandleEvent:];
-[SBLockScreenPluginController updateForPresentation:];
-[SBLockScreenPluginController pluginUnlockAction];

@end

@protocol SBLockScreenPluginMutableAppearance <SBLockScreenPluginAppearance>

@required

@property (TB,N,GisHidden) hidden;
@property (TQ,N) restrictedCapabilities;
@property (Tq,N) backgroundStyle;
@property (Tq,N) presentationStyle;
@property (Tq,N) notificationBehavior;
@property (T@"NSArray",C,N) elementOverrides;
@property (T@"SBLockScreenLegibilitySettings",&,N) legibilitySettings;

/* required instance methods */
-[SBLockScreenPluginMutableAppearance setHidden:];
-[SBLockScreenPluginMutableAppearance isHidden];
-[SBLockScreenPluginMutableAppearance backgroundStyle];
-[SBLockScreenPluginMutableAppearance setBackgroundStyle:];
-[SBLockScreenPluginMutableAppearance setPresentationStyle:];
-[SBLockScreenPluginMutableAppearance presentationStyle];
-[SBLockScreenPluginMutableAppearance setLegibilitySettings:];
-[SBLockScreenPluginMutableAppearance legibilitySettings];
-[SBLockScreenPluginMutableAppearance restrictedCapabilities];
-[SBLockScreenPluginMutableAppearance setRestrictedCapabilities:];
-[SBLockScreenPluginMutableAppearance notificationBehavior];
-[SBLockScreenPluginMutableAppearance setNotificationBehavior:];
-[SBLockScreenPluginMutableAppearance elementOverrides];
-[SBLockScreenPluginMutableAppearance setElementOverrides:];

@optional

@end

@protocol SBLockScreenPluginViewController <NSObject>

@required

/* required instance methods */
-[SBLockScreenPluginViewController pluginAnimatesAppearanceTransition:];

@optional

/* optional instance methods */
-[SBLockScreenPluginViewController pluginAnimateAppearanceTransition:withCompletion:];

@end

@protocol SBPluginBundleController <BSPluginBundleController>

@required

@optional

@end

@protocol SBRemoteAlert <NSObject>

@required

@property (T@"<SBRemoteAlertDelegate>",R,W,N) remoteAlertDelegate;

/* class methods */
+[SBRemoteAlert requestWithDefinition:context:delegate:completion:];

/* required instance methods */
-[SBRemoteAlert remoteAlertDelegate];

@optional

@end

@protocol SBRemoteAlertControllerDelegate <NSObject>

@required

/* required instance methods */
-[SBRemoteAlertControllerDelegate queue_remoteAlertController:didInvalidateWithReason:underlyingError:];
-[SBRemoteAlertControllerDelegate queue_remoteAlertControllerDidChangeActivationState:];

@optional

@end

@protocol SBRemoteAlertDelegate <NSObject>

@required

/* required instance methods */
-[SBRemoteAlertDelegate remoteAlertDidActivate:];
-[SBRemoteAlertDelegate remoteAlertDidDeactivate:];
-[SBRemoteAlertDelegate remoteAlertDidRequestDismissal:];
-[SBRemoteAlertDelegate remoteAlert:didTerminateWithError:];

@optional

@end

@protocol SBUIActionPlatterViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SBUIActionPlatterViewControllerDelegate actionPlatterViewControllerShouldRespondToTouches:];

@end

@protocol SBUIAppIconForceTouchShortcutViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[SBUIAppIconForceTouchShortcutViewControllerDelegate appIconForceTouchShortcutViewControllerShouldHandleGestureRecognizers:];
-[SBUIAppIconForceTouchShortcutViewControllerDelegate appIconForceTouchShortcutViewController:activateApplicationShortcutItem:];

@optional

@end

@protocol SBUIBannerTarget <SBUIBannerTargetBase>

@required

@optional

@end

@protocol SBUIBannerTargetBase <NSObject>

@required

@property (T^v,R,N) bannerTargetIdentifier;
@property (Tq,R,N) bannerTargetIdiom;

/* required instance methods */
-[SBUIBannerTargetBase bannerTargetIdentifier];
-[SBUIBannerTargetBase bannerTargetIdiom];
-[SBUIBannerTargetBase registerSource:];
-[SBUIBannerTargetBase unregisterSource:];
-[SBUIBannerTargetBase modallyPresentBannerWithContext:];
-[SBUIBannerTargetBase isShowingModalBanner];
-[SBUIBannerTargetBase signalSource:];
-[SBUIBannerTargetBase currentBannerContextForSource:];
-[SBUIBannerTargetBase dismissCurrentBannerContextForSource:];
-[SBUIBannerTargetBase cacheBannerForContext:withCompletion:];
-[SBUIBannerTargetBase removeCachedBannerForContext:];

@optional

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

@protocol SBUIIconForceTouchViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[SBUIIconForceTouchViewControllerDelegate iconForceTouchViewControllerDidDismiss:];
-[SBUIIconForceTouchViewControllerDelegate iconForceTouchViewControllerWillDismiss:];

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

@protocol SBUIQuietModePlayability <NSObject>

@required

/* required instance methods */
-[SBUIQuietModePlayability overridesQuietMode];
-[SBUIQuietModePlayability overridesPocketMode];
-[SBUIQuietModePlayability inertWhenLocked];
-[SBUIQuietModePlayability isCritical];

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

@protocol UIInteractionProgressObserver <NSObject>

@required

@optional

/* optional instance methods */
-[UIInteractionProgressObserver interactionProgressDidUpdate:];
-[UIInteractionProgressObserver interactionProgress:didEnd:];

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

@interface SBAlertItem : NSObject <BSDescriptionProviding> {
    /* instance variables */
    @"_SBAlertController" _alertController;
    @"NSArray" _allowedBundleIDs;
    B _didEverActivate;
    B _didEverDeactivate;
    B _ignoreIfAlreadyDisplaying;
    B _didPlayPresentationSound;
    B _allowInSetup;
    B _pendInSetupIfNotAllowed;
    B _pendWhileKeyBagLocked;
    B _allowInCar;
    B _allowMessageInCar;
    B _presented;
    @"NSString" _iconImagePath;
    @"NSString" _attachmentImagePath;
}

@property (TB,N,G_isPresented,S_setPresented:,V_presented) presented;
@property (T@"NSString",&,N,G_attachmentImagePath,V_attachmentImagePath) attachmentImagePath;
@property (T@"NSString",&,N,G_iconImagePath,V_iconImagePath) iconImagePath;
@property (TB,N,V_ignoreIfAlreadyDisplaying) ignoreIfAlreadyDisplaying;
@property (TB,N,V_allowInSetup) allowInSetup;
@property (TB,N,V_pendInSetupIfNotAllowed) pendInSetupIfNotAllowed;
@property (TB,N,V_pendWhileKeyBagLocked) pendWhileKeyBagLocked;
@property (T@"NSArray",&,N,V_allowedBundleIDs) allowedBundleIDs;
@property (TB,N,V_allowInCar) allowInCar;
@property (TB,N,V_allowMessageInCar) allowMessageInCar;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBAlertItem _alertItemsController];
+[SBAlertItem activateAlertItem:];

/* instance methods */
-[SBAlertItem init];
-[SBAlertItem description];
-[SBAlertItem deactivate];
-[SBAlertItem dismiss];
-[SBAlertItem _isPresented];
-[SBAlertItem _alertController];
-[SBAlertItem sound];
-[SBAlertItem alertController];
-[SBAlertItem dismissOnLock];
-[SBAlertItem didPlayPresentationSound];
-[SBAlertItem deactivateForReason:];
-[SBAlertItem _setPresented:];
-[SBAlertItem _clearAlertController];
-[SBAlertItem configure:requirePasscodeForActions:];
-[SBAlertItem alertItemDidAppear];
-[SBAlertItem alertItemDidDisappear];
-[SBAlertItem deactivateForButton];
-[SBAlertItem lockLabel];
-[SBAlertItem shortLockLabel];
-[SBAlertItem performUnlockAction];
-[SBAlertItem allowMenuButtonDismissal];
-[SBAlertItem allowLockScreenDismissal];
-[SBAlertItem shouldShowInLockScreen];
-[SBAlertItem shouldShowInEmergencyCall];
-[SBAlertItem undimsScreen];
-[SBAlertItem unlocksScreen];
-[SBAlertItem reappearsAfterLock];
-[SBAlertItem reappearsAfterUnlock];
-[SBAlertItem playPresentationSound];
-[SBAlertItem didFailToActivate];
-[SBAlertItem didActivate];
-[SBAlertItem willRelockForButtonPress:];
-[SBAlertItem willDeactivateForReason:];
-[SBAlertItem didDeactivateForReason:];
-[SBAlertItem forcesModalAlertAppearance];
-[SBAlertItem behavesSuperModally];
-[SBAlertItem allowInLoginWindow];
-[SBAlertItem alertPriority];
-[SBAlertItem dismissesOverlaysOnLockScreen];
-[SBAlertItem _deactivationCompleted];
-[SBAlertItem _prepareNewAlertControllerWithLockedState:requirePasscodeForActions:];
-[SBAlertItem _attachmentImage];
-[SBAlertItem _noteVolumeOrLockPressed];
-[SBAlertItem _preventLockOver];
-[SBAlertItem _hasActiveKeyboardOnScreen];
-[SBAlertItem _didEverActivate];
-[SBAlertItem _displayActionButtonOnLockScreen];
-[SBAlertItem _publicDescription];
-[SBAlertItem buttonDismissed];
-[SBAlertItem ignoreIfAlreadyDisplaying];
-[SBAlertItem setIgnoreIfAlreadyDisplaying:];
-[SBAlertItem allowInSetup];
-[SBAlertItem setAllowInSetup:];
-[SBAlertItem pendInSetupIfNotAllowed];
-[SBAlertItem setPendInSetupIfNotAllowed:];
-[SBAlertItem pendWhileKeyBagLocked];
-[SBAlertItem setPendWhileKeyBagLocked:];
-[SBAlertItem allowedBundleIDs];
-[SBAlertItem setAllowedBundleIDs:];
-[SBAlertItem allowInCar];
-[SBAlertItem setAllowInCar:];
-[SBAlertItem allowMessageInCar];
-[SBAlertItem setAllowMessageInCar:];
-[SBAlertItem _iconImagePath];
-[SBAlertItem setIconImagePath:];
-[SBAlertItem _attachmentImagePath];
-[SBAlertItem setAttachmentImagePath:];
-[SBAlertItem dismiss:];
-[SBAlertItem _iconImage];
-[SBAlertItem descriptionWithMultilinePrefix:];
-[SBAlertItem succinctDescription];
-[SBAlertItem succinctDescriptionBuilder];
-[SBAlertItem descriptionBuilderWithMultilinePrefix:];
-[SBAlertItem willActivate];

@end

@interface SBAwayViewPluginController : UIViewController <SBLockScreenPluginViewController, SBLockScreenPluginController> {
    /* instance variables */
    @"<SBLockScreenPluginAgent>" _agent;
    @"SBLockScreenPluginMutableAppearanceContext" _appearance;
    B _viewCanBeDisplayed;
}

@property (Tq,N) orientation;
@property (TB,N,V_viewCanBeDisplayed) viewCanBeDisplayed;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",&,N) legibilitySettings;
@property (T@"<SBLockScreenPluginAgent>",W,N,V_agent) pluginAgent;
@property (Tq,R,N) pluginPriority;
@property (T@"UIViewController<SBLockScreenPluginViewController>",R,N) pluginViewController;
@property (T@"<SBLockScreenPluginAppearance>",R,N) pluginAppearance;
@property (T@"SBLockScreenPluginAction",R,&,N) pluginUnlockAction;

/* class methods */
+[SBAwayViewPluginController enableBundleNamed:activationContext:];
+[SBAwayViewPluginController disableBundleNamed:deactivationContext:];
+[SBAwayViewPluginController enableBundleNamed:];
+[SBAwayViewPluginController disableBundleNamed:];

/* instance methods */
-[SBAwayViewPluginController init];
-[SBAwayViewPluginController setOrientation:];
-[SBAwayViewPluginController orientation];
-[SBAwayViewPluginController presentationStyle];
-[SBAwayViewPluginController _legibilitySettings];
-[SBAwayViewPluginController legibilitySettings];
-[SBAwayViewPluginController _updateAppearance];
-[SBAwayViewPluginController customHeaderView];
-[SBAwayViewPluginController handleVolumeUpButtonPressed];
-[SBAwayViewPluginController handleVolumeDownButtonPressed];
-[SBAwayViewPluginController handleHeadsetButtonPressed:];
-[SBAwayViewPluginController handleMenuButtonTap];
-[SBAwayViewPluginController setActivationContext:];
-[SBAwayViewPluginController notificationBehavior];
-[SBAwayViewPluginController viewCanBeDisplayed];
-[SBAwayViewPluginController showStatusBar];
-[SBAwayViewPluginController showDateView];
-[SBAwayViewPluginController hasCustomSubtitle];
-[SBAwayViewPluginController customSubtitleText];
-[SBAwayViewPluginController customSubtitleColor];
-[SBAwayViewPluginController showDate];
-[SBAwayViewPluginController allowsTimer];
-[SBAwayViewPluginController allowsSiri];
-[SBAwayViewPluginController allowsLockScreenCamera];
-[SBAwayViewPluginController allowsUnlocking];
-[SBAwayViewPluginController allowsLogout];
-[SBAwayViewPluginController wantsMesaAutoUnlock];
-[SBAwayViewPluginController allowsLockScreenMediaControls];
-[SBAwayViewPluginController allowsControlCenter];
-[SBAwayViewPluginController allowsNotificationCenter];
-[SBAwayViewPluginController overlayStyle];
-[SBAwayViewPluginController legibilitySettingsOverridesVibrancy];
-[SBAwayViewPluginController isContentViewWhiteUnderSlideToUnlockText];
-[SBAwayViewPluginController _updateAppearanceAndNotify:];
-[SBAwayViewPluginController setDeactivationContext:];
-[SBAwayViewPluginController purgeView];
-[SBAwayViewPluginController setPluginAgent:];
-[SBAwayViewPluginController slideToUnlockText];
-[SBAwayViewPluginController bundleIDForUnlock];
-[SBAwayViewPluginController unlockAnimationStyleForDestinationApp:];
-[SBAwayViewPluginController shouldDisableOnUnlock];
-[SBAwayViewPluginController shouldDisableOnRelock];
-[SBAwayViewPluginController enableTransitionBlock];
-[SBAwayViewPluginController viewWantsOverlayLayout];
-[SBAwayViewPluginController disablesAwayItemsCompletely];
-[SBAwayViewPluginController shouldAutoHideNotifications];
-[SBAwayViewPluginController pluginAnimatesAppearanceTransition:];
-[SBAwayViewPluginController pluginAnimateAppearanceTransition:withCompletion:];
-[SBAwayViewPluginController pluginWillActivateWithContext:];
-[SBAwayViewPluginController pluginDidDeactivateWithContext:];
-[SBAwayViewPluginController pluginHandleEvent:];
-[SBAwayViewPluginController pluginAgent];
-[SBAwayViewPluginController pluginPriority];
-[SBAwayViewPluginController pluginViewController];
-[SBAwayViewPluginController pluginAppearance];
-[SBAwayViewPluginController pluginUnlockAction];
-[SBAwayViewPluginController setViewCanBeDisplayed:];
-[SBAwayViewPluginController setFullscreen:duration:];
-[SBAwayViewPluginController shouldShowLockStatusBarTime];
-[SBAwayViewPluginController allowsLockScreenHint];
-[SBAwayViewPluginController animateResumingToApplicationWithIdentifier:];
-[SBAwayViewPluginController showBatteryChargingText];
-[SBAwayViewPluginController allowsPhotoSlideshow];
-[SBAwayViewPluginController handleMenuButtonDoubleTap];
-[SBAwayViewPluginController wantsMenuButtonHeldEvent];
-[SBAwayViewPluginController handleMenuButtonHeld];
-[SBAwayViewPluginController setNeedsLegibilityAppearanceUpdate];
-[SBAwayViewPluginController disable];
-[SBAwayViewPluginController setFullscreen:animated:];
-[SBAwayViewPluginController handleLockButtonPressed];

@end

@interface SBBulletinEvent : NSObject {
    /* instance variables */
    @"NSString" _bulletinID;
    @? _handler;
    Q _feed;
}

/* class methods */
+[SBBulletinEvent eventForBulletin:feed:block:];

/* instance methods */
-[SBBulletinEvent feed];
-[SBBulletinEvent bulletinID];
-[SBBulletinEvent initWithBulletin:feed:block:];
-[SBBulletinEvent execute];

@end

@interface SBLockScreenElementOverride : NSObject {
    /* instance variables */
    B _hidden;
    q _element;
    @"NSString" _text;
    @"UIColor" _color;
}

@property (Tq,N,V_element) element;
@property (TB,N,GisHidden,V_hidden) hidden;
@property (T@"NSString",C,N,V_text) text;
@property (T@"UIColor",&,N,V_color) color;

/* class methods */
+[SBLockScreenElementOverride overrideForElement:];
+[SBLockScreenElementOverride overrideForHiddenElement:];

/* instance methods */
-[SBLockScreenElementOverride setHidden:];
-[SBLockScreenElementOverride isHidden];
-[SBLockScreenElementOverride description];
-[SBLockScreenElementOverride text];
-[SBLockScreenElementOverride setText:];
-[SBLockScreenElementOverride color];
-[SBLockScreenElementOverride setColor:];
-[SBLockScreenElementOverride element];
-[SBLockScreenElementOverride setElement:];
-[SBLockScreenElementOverride descriptionWithMultilinePrefix:];
-[SBLockScreenElementOverride succinctDescription];
-[SBLockScreenElementOverride succinctDescriptionBuilder];
-[SBLockScreenElementOverride descriptionBuilderWithMultilinePrefix:];

@end

@interface SBLockScreenLegibilitySettings : _UILegibilitySettings {
    /* instance variables */
    B _vibrancyDisabled;
    @"UIColor" _backgroundColorHint;
}

@property (T@"UIColor",&,N,V_backgroundColorHint) backgroundColorHint;
@property (TB,N,V_vibrancyDisabled) vibrancyDisabled;

/* class methods */
+[SBLockScreenLegibilitySettings defaultSettings];

/* instance methods */
-[SBLockScreenLegibilitySettings backgroundColorHint];
-[SBLockScreenLegibilitySettings setBackgroundColorHint:];
-[SBLockScreenLegibilitySettings vibrancyDisabled];
-[SBLockScreenLegibilitySettings setVibrancyDisabled:];

@end

@interface SBLockScreenModalViewFactory : NSObject

/* class methods */
+[SBLockScreenModalViewFactory newLockScreenModalView];

@end

@interface SBLockScreenPluginAction : NSObject {
    /* instance variables */
    @"BSAction" _action;
    @"NSString" _label;
    q _authenticationPolicy;
    @? _completion;
}

@property (T@?,R,C,N,V_completion) completion;
@property (T@"NSString",C,N,V_label) label;
@property (Tq,N,V_authenticationPolicy) authenticationPolicy;

/* class methods */
+[SBLockScreenPluginAction action];
+[SBLockScreenPluginAction actionWithCompletion:];

/* instance methods */
-[SBLockScreenPluginAction init];
-[SBLockScreenPluginAction completion];
-[SBLockScreenPluginAction label];
-[SBLockScreenPluginAction setLabel:];
-[SBLockScreenPluginAction initWithCompletion:];
-[SBLockScreenPluginAction authenticationPolicy];
-[SBLockScreenPluginAction setAuthenticationPolicy:];
-[SBLockScreenPluginAction isCallAction];
-[SBLockScreenPluginAction isInCallAction];
-[SBLockScreenPluginAction sendResponseWithSuccess:];
-[SBLockScreenPluginAction isApplicationAction];
-[SBLockScreenPluginAction isEmergencyDialerAction];

@end

@interface SBLockScreenPluginAppearanceContext : NSObject <SBLockScreenPluginMutableAppearance, SBLockScreenPluginAppearance, NSCopying, NSMutableCopying> {
    /* instance variables */
    B hidden;
    Q restrictedCapabilities;
    q backgroundStyle;
    q presentationStyle;
    q notificationBehavior;
    @"SBLockScreenLegibilitySettings" legibilitySettings;
    @"NSArray" elementOverrides;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N,GisHidden) hidden;
@property (TQ,R,N) restrictedCapabilities;
@property (Tq,R,N) backgroundStyle;
@property (Tq,R,N) presentationStyle;
@property (Tq,R,N) notificationBehavior;
@property (T@"NSArray",R,C,N) elementOverrides;
@property (T@"SBLockScreenLegibilitySettings",R,&,N) legibilitySettings;

/* instance methods */
-[SBLockScreenPluginAppearanceContext setHidden:];
-[SBLockScreenPluginAppearanceContext isHidden];
-[SBLockScreenPluginAppearanceContext description];
-[SBLockScreenPluginAppearanceContext backgroundStyle];
-[SBLockScreenPluginAppearanceContext setBackgroundStyle:];
-[SBLockScreenPluginAppearanceContext setPresentationStyle:];
-[SBLockScreenPluginAppearanceContext copyWithZone:];
-[SBLockScreenPluginAppearanceContext presentationStyle];
-[SBLockScreenPluginAppearanceContext mutableCopyWithZone:];
-[SBLockScreenPluginAppearanceContext setLegibilitySettings:];
-[SBLockScreenPluginAppearanceContext legibilitySettings];
-[SBLockScreenPluginAppearanceContext restrictedCapabilities];
-[SBLockScreenPluginAppearanceContext setRestrictedCapabilities:];
-[SBLockScreenPluginAppearanceContext notificationBehavior];
-[SBLockScreenPluginAppearanceContext setNotificationBehavior:];
-[SBLockScreenPluginAppearanceContext elementOverrides];
-[SBLockScreenPluginAppearanceContext setElementOverrides:];
-[SBLockScreenPluginAppearanceContext initWithAppearance:];
-[SBLockScreenPluginAppearanceContext descriptionWithMultilinePrefix:];
-[SBLockScreenPluginAppearanceContext succinctDescription];
-[SBLockScreenPluginAppearanceContext succinctDescriptionBuilder];
-[SBLockScreenPluginAppearanceContext descriptionBuilderWithMultilinePrefix:];

@end

@interface SBLockScreenPluginApplicationAction : SBLockScreenPluginAction {
    /* instance variables */
    @"NSString" _bundleID;
    @"NSURL" _url;
    Q _transitionStyle;
}

@property (T@"NSString",C,N,V_bundleID) bundleID;
@property (T@"NSURL",&,N,SsetURL:,V_url) url;
@property (TQ,N,V_transitionStyle) transitionStyle;

/* class methods */
+[SBLockScreenPluginApplicationAction actionWithURL:];
+[SBLockScreenPluginApplicationAction actionWithBundleID:];

/* instance methods */
-[SBLockScreenPluginApplicationAction description];
-[SBLockScreenPluginApplicationAction transitionStyle];
-[SBLockScreenPluginApplicationAction setTransitionStyle:];
-[SBLockScreenPluginApplicationAction url];
-[SBLockScreenPluginApplicationAction setURL:];
-[SBLockScreenPluginApplicationAction isApplicationAction];
-[SBLockScreenPluginApplicationAction bundleID];
-[SBLockScreenPluginApplicationAction setBundleID:];
-[SBLockScreenPluginApplicationAction descriptionWithMultilinePrefix:];
-[SBLockScreenPluginApplicationAction succinctDescription];
-[SBLockScreenPluginApplicationAction succinctDescriptionBuilder];
-[SBLockScreenPluginApplicationAction descriptionBuilderWithMultilinePrefix:];

@end

@interface SBLockScreenPluginCallAction : SBLockScreenPluginAction {
    /* instance variables */
    @"TUDialRequest" _dialRequest;
}

@property (T@"NSURL",R,D,N) url;

/* instance methods */
-[SBLockScreenPluginCallAction url];
-[SBLockScreenPluginCallAction initWithURL:];
-[SBLockScreenPluginCallAction isCallAction];

@end

@interface SBLockScreenPluginContext : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _name;
    @"NSDictionary" _userInfo;
    @"<FBSProcess>" _process;
    @? _auxiliaryAnimation;
    @"<SBLockScreenPluginLifecycleObserver>" _observer;
}

@property (T@"NSString",C,N,V_name) name;
@property (T@"NSDictionary",C,N,V_userInfo) userInfo;
@property (T@"<FBSProcess>",&,N,V_process) process;
@property (T@"<SBLockScreenPluginLifecycleObserver>",&,N,V_observer) observer;
@property (T@?,C,N,V_auxiliaryAnimation) auxiliaryAnimation;

/* class methods */
+[SBLockScreenPluginContext contextWithName:];

/* instance methods */
-[SBLockScreenPluginContext description];
-[SBLockScreenPluginContext setName:];
-[SBLockScreenPluginContext name];
-[SBLockScreenPluginContext userInfo];
-[SBLockScreenPluginContext copyWithZone:];
-[SBLockScreenPluginContext setUserInfo:];
-[SBLockScreenPluginContext setObserver:];
-[SBLockScreenPluginContext observer];
-[SBLockScreenPluginContext setAuxiliaryAnimation:];
-[SBLockScreenPluginContext auxiliaryAnimation];
-[SBLockScreenPluginContext descriptionWithMultilinePrefix:];
-[SBLockScreenPluginContext succinctDescription];
-[SBLockScreenPluginContext succinctDescriptionBuilder];
-[SBLockScreenPluginContext descriptionBuilderWithMultilinePrefix:];
-[SBLockScreenPluginContext process];
-[SBLockScreenPluginContext setProcess:];

@end

@interface SBLockScreenPluginEmergencyDialerAction : SBLockScreenPluginAction

/* instance methods */
-[SBLockScreenPluginEmergencyDialerAction isEmergencyDialerAction];

@end

@interface SBLockScreenPluginInCallAction : SBLockScreenPluginAction

/* instance methods */
-[SBLockScreenPluginInCallAction isInCallAction];

@end

@interface SBLockScreenPluginMutableAppearanceContext : SBLockScreenPluginAppearanceContext <SBLockScreenPluginMutableAppearance>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N,GisHidden) hidden;
@property (TQ,R,N) restrictedCapabilities;
@property (Tq,R,N) backgroundStyle;
@property (Tq,R,N) presentationStyle;
@property (Tq,R,N) notificationBehavior;
@property (T@"NSArray",R,C,N) elementOverrides;
@property (T@"SBLockScreenLegibilitySettings",R,&,N) legibilitySettings;

/* instance methods */
-[SBLockScreenPluginMutableAppearanceContext copyWithZone:];

@end

@interface SBLockScreenPluginPresentation : NSObject <NSCopying> {
    /* instance variables */
    @"_UILegibilitySettings" legibilitySettings;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} suggestedContentInsets;
}

@property (T{UIEdgeInsets=dddd},N,VsuggestedContentInsets) suggestedContentInsets;
@property (T@"_UILegibilitySettings",&,N,VlegibilitySettings) legibilitySettings;

/* instance methods */
-[SBLockScreenPluginPresentation description];
-[SBLockScreenPluginPresentation copyWithZone:];
-[SBLockScreenPluginPresentation setLegibilitySettings:];
-[SBLockScreenPluginPresentation legibilitySettings];
-[SBLockScreenPluginPresentation suggestedContentInsets];
-[SBLockScreenPluginPresentation setSuggestedContentInsets:];
-[SBLockScreenPluginPresentation descriptionWithMultilinePrefix:];
-[SBLockScreenPluginPresentation succinctDescription];
-[SBLockScreenPluginPresentation succinctDescriptionBuilder];
-[SBLockScreenPluginPresentation descriptionBuilderWithMultilinePrefix:];

@end

@interface SBLockScreenTimerDialView : UIView <SBUILegibility, SBFScreenFadeReplicatable> {
    /* instance variables */
    d _strength;
    @"_UILegibilitySettings" _legibilitySettings;
    @"SBUILegibilityView" _dialView;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",&,N) legibilitySettings;
@property (Td,N,V_strength) strength;

/* instance methods */
-[SBLockScreenTimerDialView initWithFrame:];
-[SBLockScreenTimerDialView sizeThatFits:];
-[SBLockScreenTimerDialView setLegibilitySettings:];
-[SBLockScreenTimerDialView legibilitySettings];
-[SBLockScreenTimerDialView strength];
-[SBLockScreenTimerDialView setStrength:];
-[SBLockScreenTimerDialView replicate];
-[SBLockScreenTimerDialView _imageNameForCurrentContentSize:];
-[SBLockScreenTimerDialView _newDialViewForSettings:];

@end

@interface SBMutableLockScreenPluginPresentation : SBLockScreenPluginPresentation

@property (T{UIEdgeInsets=dddd},D,N) suggestedContentInsets;
@property (T@"_UILegibilitySettings",&,D,N) legibilitySettings;

/* instance methods */
-[SBMutableLockScreenPluginPresentation copyWithZone:];

@end

@interface SBRemoteAlertController : NSObject <SBRemoteAlertDelegate> {
    /* instance variables */
    @"SBSRemoteAlertDefinition" _definition;
    I _tokenPort;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<SBRemoteAlertControllerDelegate>" _delegate;
    @"<SBRemoteAlert>" _alert;
    @"NSMutableArray" _pendedActivations;
    B _active;
}

@property (T@"<SBRemoteAlert>",R,N) alert;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBRemoteAlertController isDefinition:allowedForAuditToken:];
+[SBRemoteAlertController remoteAlertClass];
+[SBRemoteAlertController isDefinition:equalToDefinition:];

/* instance methods */
-[SBRemoteAlertController queue_invalidate];
-[SBRemoteAlertController init];
-[SBRemoteAlertController dealloc];
-[SBRemoteAlertController initWithDefinition:tokenPort:context:queue:delegate:];
-[SBRemoteAlertController queue_matchesDefinition:];
-[SBRemoteAlertController queue_tokenPort];
-[SBRemoteAlertController queue_isActive];
-[SBRemoteAlertController queue_activateWithContext:];
-[SBRemoteAlertController activateWithContext:];
-[SBRemoteAlertController didInvalidate];
-[SBRemoteAlertController _queue_isValid];
-[SBRemoteAlertController _queue_setActive:];
-[SBRemoteAlertController remoteAlertDidActivate:];
-[SBRemoteAlertController remoteAlertDidDeactivate:];
-[SBRemoteAlertController remoteAlertDidRequestDismissal:];
-[SBRemoteAlertController remoteAlert:didTerminateWithError:];
-[SBRemoteAlertController alert];

@end

@interface SBRemoteAlertServer : FBSystemServiceFacility <SBRemoteAlertControllerDelegate> {
    /* instance variables */
    # _remoteAlertControllerClass;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMutableDictionary" _tokenPortToToken;
    @"NSMutableDictionary" _tokenPortToControllerMap;
    @"NSMutableDictionary" _tokenPortToClientsMap;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBRemoteAlertServer dealloc];
-[SBRemoteAlertServer initWithRemoteAlertControllerClass:];
-[SBRemoteAlertServer _queue_addControllerWithDefinition:token:context:forClient:];
-[SBRemoteAlertServer _queue_notifyClients:remoteAlertForToken:didInvalidateWithReason:underlyingError:];
-[SBRemoteAlertServer queue_remoteAlertController:didInvalidateWithReason:underlyingError:];
-[SBRemoteAlertServer queue_remoteAlertControllerDidChangeActivationState:];
-[SBRemoteAlertServer initWithIdentifier:queue:clientAuthenticator:];
-[SBRemoteAlertServer noteClientDidDisconnect:];
-[SBRemoteAlertServer noteDidReceiveMessage:withType:fromClient:];

@end

@interface SBUIAction : NSObject {
    /* instance variables */
    @"NSString" _title;
    @"NSString" _subtitle;
    @"UIImage" _image;
    @"UIView" _badgeView;
    @? _handler;
}

@property (T@"NSString",R,C,N,V_title) title;
@property (T@"NSString",R,C,N,V_subtitle) subtitle;
@property (T@"UIImage",R,N,V_image) image;
@property (T@"UIView",R,N,V_badgeView) badgeView;
@property (T@?,R,C,N,V_handler) handler;

/* instance methods */
-[SBUIAction init];
-[SBUIAction title];
-[SBUIAction image];
-[SBUIAction badgeView];
-[SBUIAction subtitle];
-[SBUIAction handler];
-[SBUIAction initWithTitle:subtitle:image:badgeView:handler:];
-[SBUIAction initWithTitle:subtitle:image:handler:];
-[SBUIAction initWithTitle:subtitle:handler:];
-[SBUIAction initWithTitle:handler:];

@end

@interface SBUIActionKeylineView : UIView

/* instance methods */
-[SBUIActionKeylineView didMoveToSuperview];
-[SBUIActionKeylineView intrinsicContentSize];

@end

@interface SBUIActionPlatterViewController : UIViewController <UIGestureRecognizerDelegate> {
    /* instance variables */
    {?="actionPlatterViewControllerShouldRespondToTouches"b1} _delegateRespondsTo;
    @"UIStackView" _stackView;
    @"UIView" _keylinesContainerView;
    @"_UIFeedbackRetargetBehavior" _feedbackRetargetBehavior;
    B _reversesActions;
    @"NSArray" _actions;
    @"UILongPressGestureRecognizer" _gestureRecognizer;
    q _imagePosition;
    @"<SBUIActionPlatterViewControllerDelegate>" _delegate;
}

@property (T@"NSArray",R,C,N,V_actions) actions;
@property (T@"UILongPressGestureRecognizer",R,W,N,V_gestureRecognizer) gestureRecognizer;
@property (TB,N,V_reversesActions) reversesActions;
@property (Tq,N,V_imagePosition) imagePosition;
@property (T@"<SBUIActionPlatterViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIActionPlatterViewController initWithCoder:];
-[SBUIActionPlatterViewController setDelegate:];
-[SBUIActionPlatterViewController delegate];
-[SBUIActionPlatterViewController gestureRecognizer];
-[SBUIActionPlatterViewController gestureRecognizerShouldBegin:];
-[SBUIActionPlatterViewController actions];
-[SBUIActionPlatterViewController loadView];
-[SBUIActionPlatterViewController initWithNibName:bundle:];
-[SBUIActionPlatterViewController viewDidAppear:];
-[SBUIActionPlatterViewController viewWillDisappear:];
-[SBUIActionPlatterViewController initWithActions:gestureRecognizer:];
-[SBUIActionPlatterViewController reversesActions];
-[SBUIActionPlatterViewController _updateKeylineViews];
-[SBUIActionPlatterViewController setReversesActions:];
-[SBUIActionPlatterViewController setImagePosition:];
-[SBUIActionPlatterViewController imagePosition];
-[SBUIActionPlatterViewController _handleLongPressGestureRecognizer:];

@end

@interface SBUIActionView : UIView {
    /* instance variables */
    B _interfaceOrientationIsPortrait;
    @"UIImageView" _imageView;
    @"UIView" _textContainer;
    @"SBUIActionViewLabel" _titleLabel;
    @"SBUIActionViewLabel" _subtitleLabel;
    @"NSArray" _imageViewLayoutConstraints;
    B _highlighted;
    @"SBUIAction" _action;
    q _imagePosition;
}

@property (T@"SBUIAction",R,N,V_action) action;
@property (Tq,N,V_imagePosition) imagePosition;
@property (TB,N,GisHighlighted,V_highlighted) highlighted;

/* instance methods */
-[SBUIActionView initWithFrame:];
-[SBUIActionView initWithCoder:];
-[SBUIActionView action];
-[SBUIActionView didMoveToSuperview];
-[SBUIActionView setHighlighted:];
-[SBUIActionView isHighlighted];
-[SBUIActionView initWithAction:];
-[SBUIActionView setHighlighted:withFeedbackRetargetBehavior:];
-[SBUIActionView _updateImageViewLayoutConstraints];
-[SBUIActionView _setupSubviews];
-[SBUIActionView setImagePosition:];
-[SBUIActionView imagePosition];

@end

@interface SBUIActionViewLabel : UIView {
    /* instance variables */
    @"NSString" _text;
    @"UIColor" _textColor;
    @"UILabel" _label;
    @"UILabel" _emojiLabel;
}

@property (T@"NSString",C,N) text;
@property (T@"UIFont",&,N) font;
@property (T@"UIColor",&,N) textColor;
@property (Tq,N) textAlignment;
@property (Tq,N) lineBreakMode;
@property (Tq,N) numberOfLines;

/* instance methods */
-[SBUIActionViewLabel initWithFrame:];
-[SBUIActionViewLabel setNumberOfLines:];
-[SBUIActionViewLabel setTextAlignment:];
-[SBUIActionViewLabel text];
-[SBUIActionViewLabel setText:];
-[SBUIActionViewLabel setFont:];
-[SBUIActionViewLabel setTextColor:];
-[SBUIActionViewLabel alignmentRectInsets];
-[SBUIActionViewLabel setLineBreakMode:];
-[SBUIActionViewLabel font];
-[SBUIActionViewLabel textColor];
-[SBUIActionViewLabel textAlignment];
-[SBUIActionViewLabel viewForLastBaselineLayout];
-[SBUIActionViewLabel lineBreakMode];
-[SBUIActionViewLabel numberOfLines];
-[SBUIActionViewLabel viewForFirstBaselineLayout];
-[SBUIActionViewLabel mt_applyVibrantStyling:];
-[SBUIActionViewLabel mt_removeAllVibrantStyling];

@end

@interface SBUIActionViewVibrantStyling : MTVibrantStyling {
    /* instance variables */
    @"CAFilter" _composedFilter;
}

/* instance methods */
-[SBUIActionViewVibrantStyling color];
-[SBUIActionViewVibrantStyling alpha];
-[SBUIActionViewVibrantStyling blendMode];
-[SBUIActionViewVibrantStyling composedFilter];

@end

@interface SBUIAppIconForceTouchController : NSObject <SBUIAppIconForceTouchShortcutViewControllerDelegate, SBUIIconForceTouchControllerDataSource, SBUIIconForceTouchControllerDelegate> {
    /* instance variables */
    @"SBUIIconForceTouchController" _iconForceTouchController;
    {?="appIconForceTouchController_shouldHandleGestureRecognizer"b1"appIconForceTouchController_shouldUseSecureWindowForGestureRecognizer"b1"appIconForceTouchController_willPresentForGestureRecognizer"b1"appIconForceTouchController_didPresentForGestureRecognizer"b1"appIconForceTouchController_willDismissForGestureRecognizer"b1"appIconForceTouchController_didDismissForGestureRecognizer"b1"appIconForceTouchController_shouldActivateApplicationShortcutItem_atIndex_forGestureRecognizer"b1} _delegateRespondsTo;
    @"SBUIAppIconForceTouchControllerDataProvider" _dataProvider;
    @"UIViewController" _primaryViewController;
    @"UIViewController" _secondaryViewController;
    @"FBSOpenApplicationService" _openApplicationService;
    @"<SBUIAppIconForceTouchControllerDataSource>" _dataSource;
    @"<SBUIAppIconForceTouchControllerDelegate>" _delegate;
}

@property (Tq,R,N) state;
@property (T@"<SBUIAppIconForceTouchControllerDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<SBUIAppIconForceTouchControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBUIAppIconForceTouchController filteredApplicationShortcutItemsWithStaticApplicationShortcutItems:dynamicApplicationShortcutItems:];

/* instance methods */
-[SBUIAppIconForceTouchController init];
-[SBUIAppIconForceTouchController setDataSource:];
-[SBUIAppIconForceTouchController setDelegate:];
-[SBUIAppIconForceTouchController dataSource];
-[SBUIAppIconForceTouchController delegate];
-[SBUIAppIconForceTouchController state];
-[SBUIAppIconForceTouchController _presentAnimated:withCompletionHandler:];
-[SBUIAppIconForceTouchController _dismissAnimated:withCompletionHandler:];
-[SBUIAppIconForceTouchController _setupWithGestureRecognizer:];
-[SBUIAppIconForceTouchController _peekAnimated:withRelativeTouchForce:allowSmoothing:];
-[SBUIAppIconForceTouchController _widgetViewControllerForDataProvider:];
-[SBUIAppIconForceTouchController _shortcutViewControllerForDataProvider:];
-[SBUIAppIconForceTouchController appIconForceTouchShortcutViewControllerShouldHandleGestureRecognizers:];
-[SBUIAppIconForceTouchController appIconForceTouchShortcutViewController:activateApplicationShortcutItem:];
-[SBUIAppIconForceTouchController stopHandlingGestureRecognizer:];
-[SBUIAppIconForceTouchController startHandlingGestureRecognizer:];
-[SBUIAppIconForceTouchController dismissAnimated:withCompletionHandler:];
-[SBUIAppIconForceTouchController iconForceTouchController:shouldHandleGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:shouldUseSecureWindowForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:willPresentForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:didPresentForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:willDismissForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:didDismissForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:layoutStyleForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:newIconViewCopyForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:iconViewFrameForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:primaryViewControllerForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:secondaryViewControllerForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:iconImageInsetsForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:iconImageCornerRadiusForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:parallaxSettingsForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:zoomDownViewForGestureRecognizer:];
-[SBUIAppIconForceTouchController iconForceTouchController:zoomDownCenterForGestureRecognizer:];

@end

@interface SBUIAppIconForceTouchControllerDataProvider : NSObject {
    /* instance variables */
    {?="appIconForceTouchController_applicationBundleIdentifierForGestureRecognizer"b1"appIconForceTouchController_applicationBundleURLForGestureRecognizer"b1"appIconForceTouchController_applicationShortcutWidgetBundleIdentifierForGestureRecognizer"b1"appIconForceTouchController_applicationShortcutItemsForGestureRecognizer"b1"appIconForceTouchController_iconImageInsetsForGestureRecognizer"b1"appIconForceTouchController_iconImageCornerRadiusForGestureRecognizer"b1"appIconForceTouchController_parallaxSettingsForGestureRecognizer"b1"appIconForceTouchController_zoomDownViewForGestureRecognizer"b1"appIconForceTouchController_zoomDownCenterForGestureRecognizer"b1} _dataSourceRespondsTo;
    @"<SBUIAppIconForceTouchControllerDataSource>" _dataSource;
    @"SBUIAppIconForceTouchController" _controller;
    @"SBUIForceTouchGestureRecognizer" _gestureRecognizer;
}

@property (T@"<SBUIAppIconForceTouchControllerDataSource>",R,N,V_dataSource) dataSource;
@property (T@"SBUIAppIconForceTouchController",R,W,N,V_controller) controller;
@property (T@"SBUIForceTouchGestureRecognizer",R,W,N,V_gestureRecognizer) gestureRecognizer;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) iconViewFrame;
@property (T@"NSString",R,N) applicationBundleIdentifier;
@property (T@"NSURL",R,N) applicationBundleURL;
@property (T@"NSString",R,N) applicationShortcutWidgetBundleIdentifier;
@property (T@"NSArray",R,N) applicationShortcutItems;
@property (T{UIEdgeInsets=dddd},R,N) iconImageInsets;
@property (Td,R,N) iconImageCornerRadius;
@property (T@"SBFParallaxSettings",R,N) parallaxSettings;
@property (T@"UIView",R,N) zoomDownView;
@property (T{CGPoint=dd},R,N) zoomDownCenter;

/* instance methods */
-[SBUIAppIconForceTouchControllerDataProvider init];
-[SBUIAppIconForceTouchControllerDataProvider dataSource];
-[SBUIAppIconForceTouchControllerDataProvider gestureRecognizer];
-[SBUIAppIconForceTouchControllerDataProvider controller];
-[SBUIAppIconForceTouchControllerDataProvider applicationShortcutWidgetBundleIdentifier];
-[SBUIAppIconForceTouchControllerDataProvider parallaxSettings];
-[SBUIAppIconForceTouchControllerDataProvider newIconViewCopy];
-[SBUIAppIconForceTouchControllerDataProvider iconImageCornerRadius];
-[SBUIAppIconForceTouchControllerDataProvider iconViewFrame];
-[SBUIAppIconForceTouchControllerDataProvider iconImageInsets];
-[SBUIAppIconForceTouchControllerDataProvider zoomDownView];
-[SBUIAppIconForceTouchControllerDataProvider zoomDownCenter];
-[SBUIAppIconForceTouchControllerDataProvider initWithDataSource:controller:gestureRecognizer:];
-[SBUIAppIconForceTouchControllerDataProvider applicationShortcutItems];
-[SBUIAppIconForceTouchControllerDataProvider applicationBundleURL];
-[SBUIAppIconForceTouchControllerDataProvider applicationBundleIdentifier];

@end

@interface SBUIAppIconForceTouchShortcutViewController : UIViewController <SBUIActionPlatterViewControllerDelegate> {
    /* instance variables */
    @"SBUIActionPlatterViewController" _actionPlatterViewController;
    @"_UIAssetManager" _assetManager;
    @"CNMonogrammer" _monogrammer;
    B _reversesApplicationShortcutItems;
    @"SBUIAppIconForceTouchControllerDataProvider" _dataProvider;
    @"NSArray" _applicationShortcutItems;
    q _iconPosition;
    @"<SBUIAppIconForceTouchShortcutViewControllerDelegate>" _delegate;
}

@property (T@"SBUIAppIconForceTouchControllerDataProvider",R,N,V_dataProvider) dataProvider;
@property (T@"NSArray",R,N,V_applicationShortcutItems) applicationShortcutItems;
@property (TB,N,V_reversesApplicationShortcutItems) reversesApplicationShortcutItems;
@property (Tq,N,V_iconPosition) iconPosition;
@property (T@"<SBUIAppIconForceTouchShortcutViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIAppIconForceTouchShortcutViewController initWithCoder:];
-[SBUIAppIconForceTouchShortcutViewController setDelegate:];
-[SBUIAppIconForceTouchShortcutViewController delegate];
-[SBUIAppIconForceTouchShortcutViewController loadView];
-[SBUIAppIconForceTouchShortcutViewController initWithNibName:bundle:];
-[SBUIAppIconForceTouchShortcutViewController _assetManager];
-[SBUIAppIconForceTouchShortcutViewController dataProvider];
-[SBUIAppIconForceTouchShortcutViewController _monogrammer];
-[SBUIAppIconForceTouchShortcutViewController actionPlatterViewControllerShouldRespondToTouches:];
-[SBUIAppIconForceTouchShortcutViewController applicationShortcutItems];
-[SBUIAppIconForceTouchShortcutViewController initWithDataProvider:applicationShortcutItems:];
-[SBUIAppIconForceTouchShortcutViewController setIconPosition:];
-[SBUIAppIconForceTouchShortcutViewController setReversesApplicationShortcutItems:];
-[SBUIAppIconForceTouchShortcutViewController _actionFromApplicationShortcutItem:];
-[SBUIAppIconForceTouchShortcutViewController iconPosition];
-[SBUIAppIconForceTouchShortcutViewController reversesApplicationShortcutItems];
-[SBUIAppIconForceTouchShortcutViewController _imageFromApplicationShortcutIcon:];

@end

@interface SBUIBannerAction : NSObject {
    /* instance variables */
    @? _actionBlock;
    @"NSString" _remoteViewControllerClassName;
    @"NSString" _remoteServiceBundleIdentifier;
    Q _behavior;
    Q _activationMode;
    @"NSString" _identifier;
    @"NSDictionary" _parameters;
}

@property (T@?,C,N,V_actionBlock) actionBlock;
@property (T@"NSString",C,N,V_remoteViewControllerClassName) remoteViewControllerClassName;
@property (T@"NSString",C,N,V_remoteServiceBundleIdentifier) remoteServiceBundleIdentifier;
@property (TQ,N,V_behavior) behavior;
@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSDictionary",C,N,V_parameters) parameters;
@property (TQ,R,N,V_activationMode) activationMode;

/* class methods */
+[SBUIBannerAction actionWithBlock:];

/* instance methods */
-[SBUIBannerAction identifier];
-[SBUIBannerAction setIdentifier:];
-[SBUIBannerAction activationMode];
-[SBUIBannerAction behavior];
-[SBUIBannerAction parameters];
-[SBUIBannerAction setBehavior:];
-[SBUIBannerAction setParameters:];
-[SBUIBannerAction remoteServiceBundleIdentifier];
-[SBUIBannerAction remoteViewControllerClassName];
-[SBUIBannerAction setRemoteViewControllerClassName:];
-[SBUIBannerAction setRemoteServiceBundleIdentifier:];
-[SBUIBannerAction initWithActionBlock:remoteViewControllerClassName:remoteServiceBundleIdentifier:actionIdentifier:activationMode:behavior:parameters:];
-[SBUIBannerAction actionBlock];
-[SBUIBannerAction setActionBlock:];

@end

@interface SBUIBannerContext : NSObject {
    /* instance variables */
    @"SBUIBannerItem" _item;
    @"<SBUIBannerSource>" _source;
    @"<SBUIBannerTarget>" _target;
    B _isValid;
    B _requestsModalPresentation;
    @"NSString" _presentingActionIdentifier;
}

@property (TB,R,N,GisValid,V_isValid) valid;
@property (TB,N,V_requestsModalPresentation) requestsModalPresentation;
@property (T@"NSString",C,N,V_presentingActionIdentifier) presentingActionIdentifier;
@property (T@"SBUIBannerAction",R,N) remoteInteractiveAction;
@property (T@"SBUIBannerAction",R,N) textInputAction;
@property (T@"SBUIBannerItem",R,N,V_item) item;
@property (T@"<SBUIBannerSource>",R,N,V_source) source;
@property (T@"<SBUIBannerTarget>",R,N,V_target) target;

/* instance methods */
-[SBUIBannerContext invalidate];
-[SBUIBannerContext description];
-[SBUIBannerContext item];
-[SBUIBannerContext isValid];
-[SBUIBannerContext target];
-[SBUIBannerContext source];
-[SBUIBannerContext initWithItem:source:target:presentingActionIdentifier:requestModalPresentation:];
-[SBUIBannerContext presentingActionIdentifier];
-[SBUIBannerContext _presentingAction];
-[SBUIBannerContext initWithItem:source:target:];
-[SBUIBannerContext remoteInteractiveAction];
-[SBUIBannerContext textInputAction];
-[SBUIBannerContext actionForIdentifier:];
-[SBUIBannerContext requestsModalPresentation];
-[SBUIBannerContext setRequestsModalPresentation:];
-[SBUIBannerContext setPresentingActionIdentifier:];

@end

@interface SBUIBannerItem : NSObject <SBUIQuietModePlayability>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIBannerItem title];
-[SBUIBannerItem action];
-[SBUIBannerItem priority];
-[SBUIBannerItem message];
-[SBUIBannerItem sound];
-[SBUIBannerItem shouldPlayLightsAndSirens];
-[SBUIBannerItem subActions];
-[SBUIBannerItem overridesQuietMode];
-[SBUIBannerItem overridesPocketMode];
-[SBUIBannerItem isSticky];
-[SBUIBannerItem canShowInAssistant];
-[SBUIBannerItem canShowWhileLocked];
-[SBUIBannerItem pullDownNotification];
-[SBUIBannerItem shouldShowModalSubActions];
-[SBUIBannerItem subActionLabels];
-[SBUIBannerItem hasSubActions];
-[SBUIBannerItem defaultActionWithContext:];
-[SBUIBannerItem lockScreenActionContextWithContext:];
-[SBUIBannerItem sortDate];
-[SBUIBannerItem actionWithIdentifier:];
-[SBUIBannerItem inertWhenLocked];
-[SBUIBannerItem isCritical];

@end

@interface SBUIBannerTargetManager : NSObject {
    /* instance variables */
    @"NSHashTable" _proxies;
    @"NSMapTable" _implementationToProxyMap;
    @"NSHashTable" _observers;
}

@property (T@"NSArray",R,N) targets;

/* class methods */
+[SBUIBannerTargetManager sharedInstance];

/* instance methods */
-[SBUIBannerTargetManager init];
-[SBUIBannerTargetManager addObserver:];
-[SBUIBannerTargetManager removeObserver:];
-[SBUIBannerTargetManager _notifyObservers:];
-[SBUIBannerTargetManager _registerTargetImplementation:];
-[SBUIBannerTargetManager _unregisterTargetImplementation:];
-[SBUIBannerTargetManager _proxyForTargetImplementation:];
-[SBUIBannerTargetManager targets];

@end

@interface SBUIBannerTargetProxy : NSObject <SBUIBannerTarget> {
    /* instance variables */
    ^v _identifier;
    q _idiom;
    @"<SBUIBannerTargetImplementation>" _implementation;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T^v,R,N,V_identifier) bannerTargetIdentifier;
@property (Tq,R,N,V_idiom) bannerTargetIdiom;

/* instance methods */
-[SBUIBannerTargetProxy invalidate];
-[SBUIBannerTargetProxy description];
-[SBUIBannerTargetProxy bannerTargetIdentifier];
-[SBUIBannerTargetProxy bannerTargetIdiom];
-[SBUIBannerTargetProxy registerSource:];
-[SBUIBannerTargetProxy unregisterSource:];
-[SBUIBannerTargetProxy modallyPresentBannerWithContext:];
-[SBUIBannerTargetProxy isShowingModalBanner];
-[SBUIBannerTargetProxy signalSource:];
-[SBUIBannerTargetProxy currentBannerContextForSource:];
-[SBUIBannerTargetProxy dismissCurrentBannerContextForSource:];
-[SBUIBannerTargetProxy cacheBannerForContext:withCompletion:];
-[SBUIBannerTargetProxy removeCachedBannerForContext:];
-[SBUIBannerTargetProxy initWithTargetImplementation:];

@end

@interface SBUIChevronView : UIView <_SBFVibrantView> {
    /* instance variables */
    @"UIView" _leftGrabberView;
    @"UIView" _rightGrabberView;
    d _animationDuration;
    q _state;
    @"UIColor" _color;
    d _alphaComponent;
    @"_SBFVibrantSettings" _vibrantSettings;
    @"UIView" _tintView;
    @"UIView" _backgroundView;
    B _unified;
    @"UIView" _alphaContainerView;
}

@property (Td,N) animationDuration;
@property (Tq,N,V_state) state;
@property (T@"UIColor",&,N,V_color) color;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_SBFVibrantSettings",&,N,V_vibrantSettings) vibrantSettings;

/* instance methods */
-[SBUIChevronView initWithFrame:];
-[SBUIChevronView layoutSubviews];
-[SBUIChevronView description];
-[SBUIChevronView sizeThatFits:];
-[SBUIChevronView state];
-[SBUIChevronView setState:];
-[SBUIChevronView setAnimationDuration:];
-[SBUIChevronView color];
-[SBUIChevronView setColor:];
-[SBUIChevronView setBackgroundView:];
-[SBUIChevronView initWithColor:];
-[SBUIChevronView animationDuration];
-[SBUIChevronView _setState:];
-[SBUIChevronView vibrantSettings];
-[SBUIChevronView setVibrantSettings:];
-[SBUIChevronView _setUnified:];
-[SBUIChevronView _layoutGrabberView:forState:];
-[SBUIChevronView _frameForGrabberView:forState:unified:];
-[SBUIChevronView _transformForGrabberView:forState:];
-[SBUIChevronView configureForLightStyle];
-[SBUIChevronView setState:animated:];

@end

@interface SBUIForceTouchGestureRecognizer : UILongPressGestureRecognizer <UIInteractionProgressObserver> {
    /* instance variables */
    d _initialMediaTime;
    @"UIInteractionProgress" _interactionProgress;
    B _forceTouchCompleted;
}

@property (Td,R,N) pressDuration;
@property (TB,R,N,V_forceTouchCompleted) forceTouchCompleted;
@property (Td,R,N) relativeTouchForce;
@property (Td,R,N) touchForceVelocity;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIForceTouchGestureRecognizer dealloc];
-[SBUIForceTouchGestureRecognizer initWithTarget:action:];
-[SBUIForceTouchGestureRecognizer touchesBegan:withEvent:];
-[SBUIForceTouchGestureRecognizer reset];
-[SBUIForceTouchGestureRecognizer setView:];
-[SBUIForceTouchGestureRecognizer interactionProgress:didEnd:];
-[SBUIForceTouchGestureRecognizer touchForceVelocity];
-[SBUIForceTouchGestureRecognizer relativeTouchForce];
-[SBUIForceTouchGestureRecognizer _gestureRecognizerWillHandleTouches:];
-[SBUIForceTouchGestureRecognizer forceTouchCompleted];
-[SBUIForceTouchGestureRecognizer pressDuration];

@end

@interface SBUIFullscreenAlertController : UIViewController <NSCopying> {
    /* instance variables */
    B _shouldAnimateIn;
    @"NSNumber" _animationStartTime;
    @"NSString" _activationContext;
    @"NSInvocation" _pendingDeactivationInvocation;
}

@property (TB,N,V_shouldAnimateIn) shouldAnimateIn;
@property (T@"NSNumber",&,N,V_animationStartTime) animationStartTime;
@property (T@"NSString",&,N,V_activationContext) activationContext;

/* instance methods */
-[SBUIFullscreenAlertController allowSuspension];
-[SBUIFullscreenAlertController init];
-[SBUIFullscreenAlertController didReceiveMemoryWarning];
-[SBUIFullscreenAlertController presentViewController:animated:completion:];
-[SBUIFullscreenAlertController copyWithZone:];
-[SBUIFullscreenAlertController setAnimationStartTime:];
-[SBUIFullscreenAlertController definesPresentationContext];
-[SBUIFullscreenAlertController viewDidLoad];
-[SBUIFullscreenAlertController viewDidUnload];
-[SBUIFullscreenAlertController willAnimateRotationToInterfaceOrientation:duration:];
-[SBUIFullscreenAlertController animationStartTime];
-[SBUIFullscreenAlertController handleVolumeUpButtonPressed];
-[SBUIFullscreenAlertController handleVolumeDownButtonPressed];
-[SBUIFullscreenAlertController handleHeadsetButtonPressed:];
-[SBUIFullscreenAlertController setWallpaperTunnelActive:];
-[SBUIFullscreenAlertController setBackgroundStyle:withDuration:];
-[SBUIFullscreenAlertController isSlidingViewController];
-[SBUIFullscreenAlertController finishedAnimatingIn];
-[SBUIFullscreenAlertController finishedAnimatingOut];
-[SBUIFullscreenAlertController requestActivationAnimated:animateCurrentDisplayOut:withDelay:];
-[SBUIFullscreenAlertController requestDeactivationAnimated:animateOldDisplayInWithStyle:];
-[SBUIFullscreenAlertController removeBackgroundStyleWithDuration:];
-[SBUIFullscreenAlertController viewWillAnimateIn];
-[SBUIFullscreenAlertController viewWillAnimateOut];
-[SBUIFullscreenAlertController animateViewIn];
-[SBUIFullscreenAlertController animateViewOut];
-[SBUIFullscreenAlertController viewIsReadyToBeRemoved];
-[SBUIFullscreenAlertController hasTranslucentBackground];
-[SBUIFullscreenAlertController allowStackingOfAlert:];
-[SBUIFullscreenAlertController handleMenuButtonTap];
-[SBUIFullscreenAlertController handleAutoLock];
-[SBUIFullscreenAlertController didFinishLaunchingFrontmost];
-[SBUIFullscreenAlertController setPendingDeactivationInvocation:];
-[SBUIFullscreenAlertController pendingDeactivationInvocation];
-[SBUIFullscreenAlertController shouldAnimateIn];
-[SBUIFullscreenAlertController setShouldAnimateIn:];
-[SBUIFullscreenAlertController activationContext];
-[SBUIFullscreenAlertController setActivationContext:];
-[SBUIFullscreenAlertController handleLockButtonPressed];

@end

@interface SBUIIconForceTouchController : NSObject <SBUIIconForceTouchViewControllerDelegate> {
    /* instance variables */
    {?="iconForceTouchController_shouldHandleGestureRecognizer"b1"iconForceTouchController_shouldUseSecureWindowForGestureRecognizer"b1"iconForceTouchController_willPresentForGestureRecognizer"b1"iconForceTouchController_didPresentForGestureRecognizer"b1"iconForceTouchController_willDismissForGestureRecognizer"b1"iconForceTouchController_didDismissForGestureRecognizer"b1} _delegateRespondsTo;
    @"UIWindow" _window;
    @"<SBUIIconForceTouchControllerDataSource>" _dataSource;
    @"<SBUIIconForceTouchControllerDelegate>" _delegate;
    @"SBUIIconForceTouchViewController" _iconForceTouchViewController;
}

@property (T@"SBUIIconForceTouchViewController",R,N,V_iconForceTouchViewController) iconForceTouchViewController;
@property (Tq,R,N) state;
@property (Tq,R,N) layout;
@property (T@"<SBUIIconForceTouchControllerDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<SBUIIconForceTouchControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBUIIconForceTouchController _windows];
+[SBUIIconForceTouchController _dismissAnimated:withCompletionHandler:];
+[SBUIIconForceTouchController _iconForceTouchControllerHashTable];
+[SBUIIconForceTouchController _addIconForceTouchController:];
+[SBUIIconForceTouchController _isPeekingOrShowing];
+[SBUIIconForceTouchController _isWidgetVisible:];

/* instance methods */
-[SBUIIconForceTouchController init];
-[SBUIIconForceTouchController setDataSource:];
-[SBUIIconForceTouchController setDelegate:];
-[SBUIIconForceTouchController dataSource];
-[SBUIIconForceTouchController delegate];
-[SBUIIconForceTouchController state];
-[SBUIIconForceTouchController _window];
-[SBUIIconForceTouchController layout];
-[SBUIIconForceTouchController _presentAnimated:withCompletionHandler:];
-[SBUIIconForceTouchController iconForceTouchViewControllerDidDismiss:];
-[SBUIIconForceTouchController iconForceTouchViewControllerWillDismiss:];
-[SBUIIconForceTouchController _dismissAnimated:withCompletionHandler:];
-[SBUIIconForceTouchController _setupWithGestureRecognizer:];
-[SBUIIconForceTouchController _peekAnimated:withRelativeTouchForce:allowSmoothing:];
-[SBUIIconForceTouchController iconForceTouchViewController];
-[SBUIIconForceTouchController _cleanWithGestureRecognizer:];
-[SBUIIconForceTouchController stopHandlingGestureRecognizer:];
-[SBUIIconForceTouchController startHandlingGestureRecognizer:];
-[SBUIIconForceTouchController dismissAnimated:withCompletionHandler:];
-[SBUIIconForceTouchController _handleGestureRecognizer:];

@end

@interface SBUIIconForceTouchControllerDataProvider : NSObject {
    /* instance variables */
    {?="iconForceTouchController_iconImageInsetsForGestureRecognizer"b1"iconForceTouchController_iconImageCornerRadiusForGestureRecognizer"b1"iconForceTouchController_wrapperViewCornerRadiusForGestureRecognizer"b1"iconForceTouchController_parallaxSettingsForGestureRecognizer"b1"iconForceTouchController_zoomDownViewForGestureRecognizer"b1"iconForceTouchController_zoomDownCenterForGestureRecognizer"b1} _dataSourceRespondsTo;
    @"<SBUIIconForceTouchControllerDataSource>" _dataSource;
    @"SBUIIconForceTouchController" _controller;
    @"SBUIForceTouchGestureRecognizer" _gestureRecognizer;
}

@property (T@"<SBUIIconForceTouchControllerDataSource>",R,N,V_dataSource) dataSource;
@property (T@"SBUIIconForceTouchController",R,W,N,V_controller) controller;
@property (T@"SBUIForceTouchGestureRecognizer",R,W,N,V_gestureRecognizer) gestureRecognizer;
@property (Tq,R,N) layoutStyle;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) iconViewFrame;
@property (T@"UIViewController",R,N) primaryViewController;
@property (T@"UIViewController",R,N) secondaryViewController;
@property (T{UIEdgeInsets=dddd},R,N) iconImageInsets;
@property (Td,R,N) iconImageCornerRadius;
@property (Td,R,N) wrapperViewCornerRadius;
@property (T@"SBFParallaxSettings",R,N) parallaxSettings;
@property (T@"UIView",R,N) zoomDownView;
@property (T{CGPoint=dd},R,N) zoomDownCenter;

/* instance methods */
-[SBUIIconForceTouchControllerDataProvider init];
-[SBUIIconForceTouchControllerDataProvider dataSource];
-[SBUIIconForceTouchControllerDataProvider gestureRecognizer];
-[SBUIIconForceTouchControllerDataProvider controller];
-[SBUIIconForceTouchControllerDataProvider layoutStyle];
-[SBUIIconForceTouchControllerDataProvider parallaxSettings];
-[SBUIIconForceTouchControllerDataProvider newIconViewCopy];
-[SBUIIconForceTouchControllerDataProvider iconImageCornerRadius];
-[SBUIIconForceTouchControllerDataProvider secondaryViewController];
-[SBUIIconForceTouchControllerDataProvider iconViewFrame];
-[SBUIIconForceTouchControllerDataProvider iconImageInsets];
-[SBUIIconForceTouchControllerDataProvider wrapperViewCornerRadius];
-[SBUIIconForceTouchControllerDataProvider zoomDownView];
-[SBUIIconForceTouchControllerDataProvider zoomDownCenter];
-[SBUIIconForceTouchControllerDataProvider initWithDataSource:controller:gestureRecognizer:];
-[SBUIIconForceTouchControllerDataProvider primaryViewController];

@end

@interface SBUIIconForceTouchIconViewWrapperView : SBFView {
    /* instance variables */
    @"UIView" _iconView;
}

@property (T@"UIView",R,N,V_iconView) iconView;
@property (Td,N) gaussianBlurRadius;

/* instance methods */
-[SBUIIconForceTouchIconViewWrapperView initWithFrame:];
-[SBUIIconForceTouchIconViewWrapperView initWithCoder:];
-[SBUIIconForceTouchIconViewWrapperView initWithIconView:];
-[SBUIIconForceTouchIconViewWrapperView setGaussianBlurRadius:];
-[SBUIIconForceTouchIconViewWrapperView gaussianBlurRadius];
-[SBUIIconForceTouchIconViewWrapperView iconView];

@end

@interface SBUIIconForceTouchViewController : UIViewController <UIGestureRecognizerDelegate> {
    /* instance variables */
    @"SBUIIconForceTouchVisualEffectView" _visualEffectView;
    @"UIView" _parallaxView;
    @"SBUIIconForceTouchIconViewWrapperView" _iconViewWrapperViewBelow;
    @"SBUIIconForceTouchWrapperViewController" _primaryViewController;
    @"SBUIIconForceTouchWrapperViewController" _secondaryViewController;
    @"SBUIIconForceTouchIconViewWrapperView" _iconViewWrapperViewAbove;
    @"NSArray" _initialLayoutConstraints;
    @"NSArray" _showingLayoutConstraints;
    @"NSMutableArray" _presentCompletionHandlers;
    @"NSMutableArray" _dismissCompletionHandlers;
    d _smoothedValue;
    d _currentPeekProgress;
    @"SBUIIconForceTouchControllerDataProvider" _dataProvider;
    q _state;
    q _layout;
    @"<SBUIIconForceTouchViewControllerDelegate>" _delegate;
}

@property (T@"SBUIIconForceTouchControllerDataProvider",R,N,V_dataProvider) dataProvider;
@property (Tq,R,N,V_state) state;
@property (Tq,R,N,V_layout) layout;
@property (T@"<SBUIIconForceTouchViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIIconForceTouchViewController initWithCoder:];
-[SBUIIconForceTouchViewController setDelegate:];
-[SBUIIconForceTouchViewController dealloc];
-[SBUIIconForceTouchViewController delegate];
-[SBUIIconForceTouchViewController state];
-[SBUIIconForceTouchViewController gestureRecognizerShouldBegin:];
-[SBUIIconForceTouchViewController gestureRecognizer:shouldReceiveTouch:];
-[SBUIIconForceTouchViewController loadView];
-[SBUIIconForceTouchViewController initWithNibName:bundle:];
-[SBUIIconForceTouchViewController viewDidLayoutSubviews];
-[SBUIIconForceTouchViewController layout];
-[SBUIIconForceTouchViewController shouldAutomaticallyForwardAppearanceMethods];
-[SBUIIconForceTouchViewController dataProvider];
-[SBUIIconForceTouchViewController _layoutForDataProvider:];
-[SBUIIconForceTouchViewController initWithDataProvider:];
-[SBUIIconForceTouchViewController _peekAnimated:withRelativeTouchForce:allowSmoothing:completionHandler:];
-[SBUIIconForceTouchViewController _presentAnimated:withCompletionHandler:];
-[SBUIIconForceTouchViewController _dismissAnimated:withCompletionHandler:];
-[SBUIIconForceTouchViewController _revealWithRelativeForce:];
-[SBUIIconForceTouchViewController _scaleIconViewWithPercent:];
-[SBUIIconForceTouchViewController peekAnimated:withRelativeTouchForce:allowSmoothing:];
-[SBUIIconForceTouchViewController presentAnimated:withCompletionHandler:];
-[SBUIIconForceTouchViewController _handleTapGestureRecognizer:];
-[SBUIIconForceTouchViewController dismissAnimated:withCompletionHandler:];

@end

@interface SBUIIconForceTouchVisualEffectView : _UIBackdropView {
    /* instance variables */
    @"_UIBackdropViewSettings" _targetBackdropViewSettings;
    d _effectStrength;
}

@property (Td,N,V_effectStrength) effectStrength;

/* instance methods */
-[SBUIIconForceTouchVisualEffectView initWithFrame:];
-[SBUIIconForceTouchVisualEffectView setComputesColorSettings:];
-[SBUIIconForceTouchVisualEffectView setEffectStrength:];
-[SBUIIconForceTouchVisualEffectView effectStrength];

@end

@interface SBUIIconForceTouchWrapperViewController : UIViewController {
    /* instance variables */
    @"UIView" _containerView;
    @"NSMutableArray" _mutableLayoutConstraints;
    @"UIViewController" _childViewController;
    d _contentAlpha;
    {CGSize="width"d"height"d} _contentNativeSize;
}

@property (T@"UIViewController",R,N,V_childViewController) childViewController;
@property (Td,N,V_contentAlpha) contentAlpha;
@property (T{CGSize=dd},N,V_contentNativeSize) contentNativeSize;

/* instance methods */
-[SBUIIconForceTouchWrapperViewController initWithCoder:];
-[SBUIIconForceTouchWrapperViewController loadView];
-[SBUIIconForceTouchWrapperViewController initWithNibName:bundle:];
-[SBUIIconForceTouchWrapperViewController viewDidLayoutSubviews];
-[SBUIIconForceTouchWrapperViewController initWithChildViewController:];
-[SBUIIconForceTouchWrapperViewController contentNativeSize];
-[SBUIIconForceTouchWrapperViewController setContentNativeSize:];
-[SBUIIconForceTouchWrapperViewController _updateLayoutConstraints];
-[SBUIIconForceTouchWrapperViewController _updateChildViewTransform];
-[SBUIIconForceTouchWrapperViewController childViewController];
-[SBUIIconForceTouchWrapperViewController setContentAlpha:];
-[SBUIIconForceTouchWrapperViewController contentAlpha];

@end

@interface SBUILockScreenDisableAssertion : NSObject

/* class methods */
+[SBUILockScreenDisableAssertion setLockScreenDisableAssertionClass:];
+[SBUILockScreenDisableAssertion lockScreenDisableAssertionWithIdentifier:];

/* instance methods */
-[SBUILockScreenDisableAssertion description];
-[SBUILockScreenDisableAssertion initWithIdentifier:];

@end

@interface SBUIPluginActivationContext : NSObject {
    /* instance variables */
    @"UIScreen" _screen;
    i _activationEvent;
}

@property (T@"UIScreen",&,N,V_screen) screen;
@property (Ti,N,V_activationEvent) activationEvent;

/* instance methods */
-[SBUIPluginActivationContext screen];
-[SBUIPluginActivationContext setScreen:];
-[SBUIPluginActivationContext activationEvent];
-[SBUIPluginActivationContext setActivationEvent:];

@end

@interface SBUIPluginAppearanceContext : NSObject {
    /* instance variables */
    Q _uiEnvironment;
    B _hideOtherWindowsDuringAppearance;
}

@property (TQ,N,V_uiEnvironment) uiEnvironment;
@property (TB,N,V_hideOtherWindowsDuringAppearance) hideOtherWindowsDuringAppearance;

/* instance methods */
-[SBUIPluginAppearanceContext uiEnvironment];
-[SBUIPluginAppearanceContext setUiEnvironment:];
-[SBUIPluginAppearanceContext hideOtherWindowsDuringAppearance];
-[SBUIPluginAppearanceContext setHideOtherWindowsDuringAppearance:];

@end

@interface SBUIPluginController : NSObject <SBPluginBundleController> {
    /* instance variables */
    @"<SBUIPluginControllerHost>" _host;
    B _isVisible;
}

@property (TB,N,GisVisible,V_isVisible) visible;
@property (T@"<SBUIPluginControllerHost>",W,N,V_host) host;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIPluginController setVisible:];
-[SBUIPluginController isVisible];
-[SBUIPluginController host];
-[SBUIPluginController setHost:];
-[SBUIPluginController handledMenuButtonDownEvent];
-[SBUIPluginController handledMenuButtonUpEvent];
-[SBUIPluginController handledMenuButtonTap];
-[SBUIPluginController registeredWithHost];
-[SBUIPluginController supportedAndEnabled];
-[SBUIPluginController shouldBreadcrumbLaunchedApplicationWithBundleIdentifier:];
-[SBUIPluginController wantsActivationEvent:eventSource:interval:];
-[SBUIPluginController prepareForActivationEvent:eventSource:afterInterval:];
-[SBUIPluginController cancelPendingActivationEvent:];
-[SBUIPluginController handleActivationEvent:eventSource:context:];
-[SBUIPluginController handledPasscodeUnlockWithCompletion:];
-[SBUIPluginController handleBluetoothDismissal];
-[SBUIPluginController handlePreheatCommand];
-[SBUIPluginController handledWiredMicButtonTap];
-[SBUIPluginController handledButtonDownEventFromSource:];
-[SBUIPluginController handledButtonUpEventFromSource:];
-[SBUIPluginController handledButtonTapFromSource:];
-[SBUIPluginController viewControllerForActivationContext:];
-[SBUIPluginController viewPartiallyRevealedWithPercentRevealed:];
-[SBUIPluginController handleViewFullyRevealed];

@end

@interface SBUIScene : NSObject <FBSceneClient, BSDescriptionProviding> {
    /* instance variables */
    B _valid;
    @"NSString" _identifier;
    @"FBSDisplay" _display;
    @"<FBSceneHost>" _sceneHost;
    @"FBSSceneSettings" _settings;
    @"FBSSceneClientSettings" _clientSettings;
    @"NSMutableSet" _layers;
}

@property (T@"FBSSceneSettings",C,V_settings) settings;
@property (T@"FBSSceneClientSettings",C,V_clientSettings) clientSettings;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"FBSDisplay",R,C,N,V_display) display;
@property (TB,R,N,GisValid,V_valid) valid;
@property (T@"NSSet",R,C,N,V_layers) layers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIScene isEqual:];
-[SBUIScene hash];
-[SBUIScene description];
-[SBUIScene settings];
-[SBUIScene isValid];
-[SBUIScene identifier];
-[SBUIScene sendActions:];
-[SBUIScene display];
-[SBUIScene layers];
-[SBUIScene attachLayer:];
-[SBUIScene detachLayer:];
-[SBUIScene initWithIdentifier:];
-[SBUIScene setSettings:];
-[SBUIScene clientSettings];
-[SBUIScene updateClientSettingsWithBlock:];
-[SBUIScene descriptionWithMultilinePrefix:];
-[SBUIScene succinctDescription];
-[SBUIScene succinctDescriptionBuilder];
-[SBUIScene descriptionBuilderWithMultilinePrefix:];
-[SBUIScene setClientSettings:];
-[SBUIScene host:configureWithDefinition:parameters:];
-[SBUIScene host:didUpdateSettings:withDiff:transitionContext:completion:];
-[SBUIScene host:didInvalidateWithTransitionContext:completion:];
-[SBUIScene host:didReceiveActions:];
-[SBUIScene host:configureWithInitialClientSettings:];

@end

@interface SBUISlidingFullscreenAlertController : SBUIFullscreenAlertController {
    /* instance variables */
    @"UIView" _topBar;
    @"UIView" _bottomBar;
    B _animatingIn;
    B _animatingOut;
}

@property (T@"UIView",R,N,V_topBar) topBar;
@property (T@"UIView",R,N,V_bottomBar) bottomBar;

/* instance methods */
-[SBUISlidingFullscreenAlertController backgroundView];
-[SBUISlidingFullscreenAlertController _updateLayoutForStatusBarAndInterfaceOrientation];
-[SBUISlidingFullscreenAlertController viewDidLoad];
-[SBUISlidingFullscreenAlertController isSlidingViewController];
-[SBUISlidingFullscreenAlertController finishedAnimatingIn];
-[SBUISlidingFullscreenAlertController viewWillAnimateIn];
-[SBUISlidingFullscreenAlertController viewWillAnimateOut];
-[SBUISlidingFullscreenAlertController animateViewIn];
-[SBUISlidingFullscreenAlertController animateViewOut];
-[SBUISlidingFullscreenAlertController viewIsReadyToBeRemoved];
-[SBUISlidingFullscreenAlertController hasTranslucentBackground];
-[SBUISlidingFullscreenAlertController newTopBar];
-[SBUISlidingFullscreenAlertController newBottomBar];
-[SBUISlidingFullscreenAlertController isShowingWallpaper];
-[SBUISlidingFullscreenAlertController shouldShowBottomBar];
-[SBUISlidingFullscreenAlertController _performAnimateDisplayIn];
-[SBUISlidingFullscreenAlertController _slideOutAnimationDelay];
-[SBUISlidingFullscreenAlertController _slideOutAnimationDuration];
-[SBUISlidingFullscreenAlertController _viewAnimatedOut];
-[SBUISlidingFullscreenAlertController _animatingToHomescreenWallpaper];
-[SBUISlidingFullscreenAlertController _animationDelayForOthersActivation];
-[SBUISlidingFullscreenAlertController updateSpringBoardInPreparationForTransparentDismiss];
-[SBUISlidingFullscreenAlertController bottomBar];
-[SBUISlidingFullscreenAlertController topBar];

@end

@interface SBUISound : NSObject {
    /* instance variables */
    q _soundType;
    I _systemSoundID;
    I _resolvedSystemSoundID;
    Q _soundBehavior;
    @"NSString" _ringtoneName;
    @"AVItem" _avItem;
    @"NSDictionary" _vibrationPattern;
    B _repeats;
    d _maxDuration;
    @"NSDictionary" _controllerAttributes;
    @"TLAlertConfiguration" _alertConfiguration;
    @? _completionBlock;
    @"NSString" _songPath;
    q _eventType;
    q _alertType;
}

@property (Tq,N,V_soundType) soundType;
@property (TI,N,V_systemSoundID) systemSoundID;
@property (TI,N,S_setResolvedSoundID:,V_resolvedSystemSoundID) _resolvedSystemSoundID;
@property (TQ,N,V_soundBehavior) soundBehavior;
@property (T@"NSString",&,N,V_ringtoneName) ringtoneName;
@property (T@"AVItem",&,N,V_avItem) avItem;
@property (T@"NSDictionary",&,N,V_vibrationPattern) vibrationPattern;
@property (TB,N,GisRepeating,V_repeats) repeats;
@property (Td,N,V_maxDuration) maxDuration;
@property (T@"NSDictionary",&,N,V_controllerAttributes) controllerAttributes;
@property (Tq,N,V_alertType) alertType;
@property (T@"TLAlertConfiguration",C,N,V_alertConfiguration) alertConfiguration;
@property (T@"NSString",C,N,V_songPath) songPath;
@property (Tq,N,V_eventType) eventType;

/* class methods */
+[SBUISound soundWithFeedbackEventType:];

/* instance methods */
-[SBUISound description];
-[SBUISound _completionBlock];
-[SBUISound stop];
-[SBUISound isPlaying];
-[SBUISound soundType];
-[SBUISound setSoundType:];
-[SBUISound eventType];
-[SBUISound systemSoundID];
-[SBUISound isRepeating];
-[SBUISound avItem];
-[SBUISound vibrationPattern];
-[SBUISound setVibrationPattern:];
-[SBUISound setEventType:];
-[SBUISound alertType];
-[SBUISound setAlertType:];
-[SBUISound songPath];
-[SBUISound setSongPath:];
-[SBUISound playInEvironments:completion:];
-[SBUISound setAvItem:];
-[SBUISound initWithFeedbackEventType:];
-[SBUISound controllerAttributes];
-[SBUISound initWithSystemSoundID:behavior:vibrationPattern:];
-[SBUISound initWithSystemSoundPath:behavior:vibrationPattern:];
-[SBUISound initWithRingtone:vibrationPattern:repeats:maxDuration:controllerAttributes:];
-[SBUISound initWithAVItem:vibrationPattern:repeats:maxDuration:controllerAttributes:];
-[SBUISound initWithToneAlert:accountIdentifier:toneIdentifier:vibrationIdentifier:];
-[SBUISound initWithSong:vibrationPattern:repeats:maxDuration:controllerAttributes:];
-[SBUISound _resolvedSystemSoundID];
-[SBUISound _setResolvedSoundID:];
-[SBUISound _setCompletionBlock:];
-[SBUISound initWithToneAlertConfiguration:];
-[SBUISound maxDuration];
-[SBUISound setMaxDuration:];
-[SBUISound setSystemSoundID:];
-[SBUISound soundBehavior];
-[SBUISound setSoundBehavior:];
-[SBUISound ringtoneName];
-[SBUISound setRingtoneName:];
-[SBUISound setRepeats:];
-[SBUISound alertConfiguration];
-[SBUISound setAlertConfiguration:];
-[SBUISound setControllerAttributes:];

@end

@interface SBUIStarkBannerViewButton : UIControl {
    /* instance variables */
    @"UILabel" _textLabel;
    @"UIColor" _unselectedTextColor;
    @"UIColor" _selectedTextColor;
    @"UIImage" _unselectedImage;
    @"UIImage" _selectedImage;
    @"UIView" _highlightView;
    @"UIImageView" _imageView;
    @"UIColor" _highlightColor;
}

@property (T@"UILabel",&,N,V_textLabel) textLabel;
@property (T@"UIColor",&,N,V_unselectedTextColor) unselectedTextColor;
@property (T@"UIColor",&,N,V_selectedTextColor) selectedTextColor;
@property (T@"UIImage",&,N,V_unselectedImage) unselectedImage;
@property (T@"UIImage",&,N,V_selectedImage) selectedImage;
@property (T@"UIColor",&,N,V_highlightColor) highlightColor;

/* class methods */
+[SBUIStarkBannerViewButton buttonWithText:highlightColor:];
+[SBUIStarkBannerViewButton buttonWithOKAndHighlightColor:];
+[SBUIStarkBannerViewButton buttonWithChevronImageForTraitCollection:highlightColor:];
+[SBUIStarkBannerViewButton highlightColorForNightTime:];
+[SBUIStarkBannerViewButton _chevronImageForTraitCollection:];

/* instance methods */
-[SBUIStarkBannerViewButton initWithFrame:];
-[SBUIStarkBannerViewButton layoutSubviews];
-[SBUIStarkBannerViewButton textLabel];
-[SBUIStarkBannerViewButton selectedImage];
-[SBUIStarkBannerViewButton unselectedImage];
-[SBUIStarkBannerViewButton setSelectedTextColor:];
-[SBUIStarkBannerViewButton selectedTextColor];
-[SBUIStarkBannerViewButton setSelectedImage:];
-[SBUIStarkBannerViewButton highlightColor];
-[SBUIStarkBannerViewButton setHighlightColor:];
-[SBUIStarkBannerViewButton setUnselectedImage:];
-[SBUIStarkBannerViewButton setTextLabel:];
-[SBUIStarkBannerViewButton setUnselectedTextColor:];
-[SBUIStarkBannerViewButton unselectedTextColor];

@end

@interface SBUIWorkspace : NSObject <FBSceneClientProvider, BSDescriptionProviding> {
    /* instance variables */
    B _valid;
    @"NSString" _identifier;
    @"FBSSerialQueue" _clientQueue;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMutableDictionary" _scenes;
    @"FBSceneClientProviderInvalidationAction" _invalidationAction;
}

@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSSet",R,C,N) scenes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBUIWorkspace invalidate];
-[SBUIWorkspace description];
-[SBUIWorkspace identifier];
-[SBUIWorkspace scenes];
-[SBUIWorkspace sceneWithIdentifier:];
-[SBUIWorkspace _performSynchronouslyOnMainThread:];
-[SBUIWorkspace initWithIdentifier:queue:];
-[SBUIWorkspace createSceneWithIdentifier:initialClientSettings:];
-[SBUIWorkspace destroyScene:];
-[SBUIWorkspace beginTransaction];
-[SBUIWorkspace descriptionWithMultilinePrefix:];
-[SBUIWorkspace succinctDescription];
-[SBUIWorkspace succinctDescriptionBuilder];
-[SBUIWorkspace descriptionBuilderWithMultilinePrefix:];
-[SBUIWorkspace registerInvalidationAction:];
-[SBUIWorkspace registerHost:];
-[SBUIWorkspace unregisterHost:];
-[SBUIWorkspace endTransaction];
-[SBUIWorkspace _queue_invalidate];

@end

@interface _SBAlertController : UIAlertController <BSDescriptionProviding> {
    /* instance variables */
    @"SBAlertItem" _alertItem;
    @"<_SBAlertControllerDelegate>" _alertControllerDelegate;
}

@property (T@"SBAlertItem",W,N,V_alertItem) alertItem;
@property (T@"<_SBAlertControllerDelegate>",W,N,V_alertControllerDelegate) alertControllerDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBAlertController description];
-[_SBAlertController viewDidDisappear:];
-[_SBAlertController alertItem];
-[_SBAlertController setAlertItem:];
-[_SBAlertController descriptionWithMultilinePrefix:];
-[_SBAlertController succinctDescription];
-[_SBAlertController succinctDescriptionBuilder];
-[_SBAlertController descriptionBuilderWithMultilinePrefix:];
-[_SBAlertController alertControllerDelegate];
-[_SBAlertController setAlertControllerDelegate:];

@end

@interface UIWindow (Isolation)

/* instance methods */
-[UIWindow  sbui_effectiveWindowForIsolation];

@end

@interface SBSApplicationShortcutItem (SBUIAdditions)

/* instance methods */
-[SBSApplicationShortcutItem  badgeView];
-[SBSApplicationShortcutItem  setBadgeView:];

@end

@interface UIView (SBUIAdditions)

/* instance methods */
-[UIView  sbui_drawEagerly];

@end

@interface SBSApplicationShortcutSystemIcon (SBUIAdditions)

/* class methods */
+[SBSApplicationShortcutSystemIcon  sbui_defaultImage];

/* instance methods */
-[SBSApplicationShortcutSystemIcon  sbui_image];

@end

@interface NSString (SBUIEmojiAdditions)

/* instance methods */
-[NSString  sbui_rangesOfEmojiTokens:];

@end

@interface BBBulletin (SBUIUtilities)

/* class methods */
+[BBBulletin  killSounds];

/* instance methods */
-[BBBulletin  _defaultActionWithFilter:];
-[BBBulletin  _responseForAction:withOrigin:context:];
-[BBBulletin  actionBlockForAction:withOrigin:context:];
-[BBBulletin  actionBlockForAction:withOrigin:];
-[BBBulletin  actionBlockForAction:];
-[BBBulletin  sb_shouldSuppressMessageForPrivacy];
-[BBBulletin  playSound];
-[BBBulletin  isPlayingSound];
-[BBBulletin  killSound];
-[BBBulletin  sb_nonPluginDefaultAction];
-[BBBulletin  _launchURLForAction:context:];
-[BBBulletin  _isPushOrLocalNotification];
-[BBBulletin  actionBlockForButton:];
-[BBBulletin  bulletinAlertShouldOverrideQuietMode];
-[BBBulletin  bulletinAlertShouldOverridePocketMode];
-[BBBulletin  sb_minimalSupplementaryActions];
-[BBBulletin  sb_supportsRaiseAction];
-[BBBulletin  sb_hasCustomSecondaryContent];

@end

@interface BBColor (SpringBoard)

/* instance methods */
-[BBColor  uiColor];

@end

