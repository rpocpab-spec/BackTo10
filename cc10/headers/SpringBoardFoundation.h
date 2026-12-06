@protocol BSDescriptionProviding <NSObject>

@required

/* required instance methods */
-[BSDescriptionProviding descriptionWithMultilinePrefix:];
-[BSDescriptionProviding succinctDescription];
-[BSDescriptionProviding succinctDescriptionBuilder];
-[BSDescriptionProviding descriptionBuilderWithMultilinePrefix:];

@optional

@end

@protocol ISPlayerViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[ISPlayerViewDelegate playerViewPlaybackStateDidChange:];
-[ISPlayerViewDelegate playerViewIsInteractingDidChange:];
-[ISPlayerViewDelegate playerViewGestureRecognizerDidChange:];

@end

@protocol ISPlayerViewDelegatePrivate <ISPlayerViewDelegate>

@required

@optional

/* optional instance methods */
-[ISPlayerViewDelegatePrivate videoPlayerForPlayerView:];

@end

@protocol NSCoding

@required

/* required instance methods */
-[NSCoding initWithCoder:];
-[NSCoding encodeWithCoder:];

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

@protocol NSSecureCoding <NSCoding>

@required

@property (class, TB,R) supportsSecureCoding;

/* class methods */
+[NSSecureCoding supportsSecureCoding];

@optional

@end

@protocol SBFAuthenticationPolicy <NSObject>

@required

/* required instance methods */
-[SBFAuthenticationPolicy shouldClearBlockStateOnSync];
-[SBFAuthenticationPolicy usesSecureMode];
-[SBFAuthenticationPolicy wipeDeviceWithReason:];
-[SBFAuthenticationPolicy allowAuthenticationRevocation];

@optional

/* optional instance methods */
-[SBFAuthenticationPolicy cachePasscode:];
-[SBFAuthenticationPolicy passcodeAuthenticationFailedWithError:];
-[SBFAuthenticationPolicy clearPasscodeCache];

@end

@protocol SBFAuthenticationResponder <NSObject>

@required

/* required instance methods */
-[SBFAuthenticationResponder handleSuccessfulAuthenticationRequest:];
-[SBFAuthenticationResponder handleFailedAuthenticationRequest:error:];
-[SBFAuthenticationResponder handleInvalidAuthenticationRequest:];

@optional

@end

@protocol SBFAuthenticationRevoker <NSObject>

@required

/* required instance methods */
-[SBFAuthenticationRevoker revokeAuthenticationImmediatelyForPublicReason:];
-[SBFAuthenticationRevoker revokeAuthenticationImmediatelyIfNecessaryForPublicReason:];
-[SBFAuthenticationRevoker revokeAuthenticationIfNecessaryForPublicReason:];

@optional

@end

@protocol SBFAuthenticationStatusProvider <NSObject, SBFAuthenticationRevoker>

@required

/* required instance methods */
-[SBFAuthenticationStatusProvider hasPasscodeSet];
-[SBFAuthenticationStatusProvider hasAuthenticatedAtLeastOnceSinceBoot];
-[SBFAuthenticationStatusProvider isAuthenticatedCached];
-[SBFAuthenticationStatusProvider isAuthenticated];

@optional

@end

@protocol SBFBlockStatusProvider <NSObject>

@required

/* required instance methods */
-[SBFBlockStatusProvider isTemporarilyBlocked];
-[SBFBlockStatusProvider isPermanentlyBlocked];
-[SBFBlockStatusProvider timeIntervalUntilUnblockedSinceReferenceDate];
-[SBFBlockStatusProvider isThermallyBlocked];
-[SBFBlockStatusProvider isBlocked];

@optional

@end

@protocol SBFCancelable <NSObject>

@required

/* required instance methods */
-[SBFCancelable cancel];

@optional

@end

@protocol SBFFileCacheFaultHandler <NSObject>

@required

/* required instance methods */
-[SBFFileCacheFaultHandler fileCache:loadFileForIdentifier:completionHandler:];

@optional

@end

@protocol SBFFileCacheFileIdentifier <NSObject>

@required

/* required instance methods */
-[SBFFileCacheFileIdentifier fileCacheStableDataRepresentation];

@optional

@end

@protocol SBFFileCacheStore <NSObject>

@required

/* required instance methods */
-[SBFFileCacheStore fileCache:loadFileWrapperNamed:];
-[SBFFileCacheStore fileCache:storeFileWrapper:];
-[SBFFileCacheStore fileCache:removeFileWrapperNamed:];
-[SBFFileCacheStore removeAllFileWrappersForFileCache:];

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

@protocol SBFLockOutStatusProvider <SBFBlockStatusProvider>

@required

/* required instance methods */
-[SBFLockOutStatusProvider isLockedOut];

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

@protocol SBFObservable <NSObject>

@required

/* required instance methods */
-[SBFObservable subscribe:];
-[SBFObservable map:];
-[SBFObservable subscribeOn:];
-[SBFObservable throttle:onScheduler:];
-[SBFObservable generate:];
-[SBFObservable subscribeWithResultBlock:];
-[SBFObservable subscribeWithResultBlock:completionBlock:failureBlock:];
-[SBFObservable observeOn:];

@optional

@end

@protocol SBFObserver <NSObject>

@required

/* required instance methods */
-[SBFObserver observerDidFailWithError:];
-[SBFObserver observerDidComplete];
-[SBFObserver observerDidReceiveResult:];

@optional

@end

@protocol SBFPasscodeFieldChangeObserver <NSObject>

@required

/* required instance methods */
-[SBFPasscodeFieldChangeObserver notePasscodeEntryBegan];
-[SBFPasscodeFieldChangeObserver notePasscodeEntryCancelled];

@optional

@end

@protocol SBFPrivateAuthenticationObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SBFPrivateAuthenticationObserver temporaryBlockStatusChanged];
-[SBFPrivateAuthenticationObserver extendedKeybagLockStateChanged:];

@end

@protocol SBFProceduralWallpaper <NSObject>

@required

@property (T@"<SBFProceduralWallpaperDelegate>",N) delegate;

/* class methods */
+[SBFProceduralWallpaper identifier];

/* required instance methods */
-[SBFProceduralWallpaper view];
-[SBFProceduralWallpaper setAnimating:];

@optional

/* optional instance methods */
-[SBFProceduralWallpaper setDelegate:];
-[SBFProceduralWallpaper delegate];
-[SBFProceduralWallpaper setWallpaperOptions:];
-[SBFProceduralWallpaper stopGeneratingBlurs];
-[SBFProceduralWallpaper stopComputingAverageColor];
-[SBFProceduralWallpaper setWallpaperVariant:];
-[SBFProceduralWallpaper averageColorForRect:];
-[SBFProceduralWallpaper averageLifetimeColor];
-[SBFProceduralWallpaper startGeneratingBlursForRect:];
-[SBFProceduralWallpaper copySnapshotImageForRect:];
-[SBFProceduralWallpaper copyBlurForRect:];
-[SBFProceduralWallpaper startComputingAverageColorForRect:];

@end

@protocol SBFProceduralWallpaperDelegate <NSObject>

@required

/* required instance methods */
-[SBFProceduralWallpaperDelegate wallpaper:didGenerateBlur:forRect:];
-[SBFProceduralWallpaperDelegate wallpaper:didComputeAverageColor:forRect:];

@optional

@end

@protocol SBFScheduler <NSObject>

@required

/* required instance methods */
-[SBFScheduler performBlock:];
-[SBFScheduler performCancelableBlock:];
-[SBFScheduler afterDelay:performBlock:];

@optional

@end

@protocol SBFScreenFadeReplicatable <NSObject>

@required

/* required instance methods */
-[SBFScreenFadeReplicatable replicate];

@optional

@end

@protocol SBFThermalConditionObserver <NSObject>

@required

/* required instance methods */
-[SBFThermalConditionObserver thermalBlockStatusChanged:];

@optional

@end

@protocol SBFUserAuthenticationModel <NSObject>

@required

@property (T@"<SBFUserAuthenticationModelDelegate>",N) delegate;
@property (TB,R,N,GisTemporarilyBlocked) temporarilyBlocked;
@property (TB,R,N,GisPermanentlyBlocked) permanentlyBlocked;
@property (Td,R,N) timeUntilUnblockedSinceReferenceDate;

/* required instance methods */
-[SBFUserAuthenticationModel setDelegate:];
-[SBFUserAuthenticationModel delegate];
-[SBFUserAuthenticationModel synchronize];
-[SBFUserAuthenticationModel notePasscodeUnlockSucceeded];
-[SBFUserAuthenticationModel notePasscodeUnlockFailedWithError:];
-[SBFUserAuthenticationModel notePasscodeEntryBegan];
-[SBFUserAuthenticationModel notePasscodeEntryCancelled];
-[SBFUserAuthenticationModel isTemporarilyBlocked];
-[SBFUserAuthenticationModel timeUntilUnblockedSinceReferenceDate];
-[SBFUserAuthenticationModel isPermanentlyBlocked];
-[SBFUserAuthenticationModel performPasswordTest:];

@optional

/* optional instance methods */
-[SBFUserAuthenticationModel refreshBlockedState];
-[SBFUserAuthenticationModel noteNewMkbDeviceLockState:];
-[SBFUserAuthenticationModel clearBlockedState];

@end

@protocol SBFUserAuthenticationModelDelegate <NSObject>

@required

/* required instance methods */
-[SBFUserAuthenticationModelDelegate deviceLockModelRequestsDeviceWipe:];
-[SBFUserAuthenticationModelDelegate deviceLockStateMayHaveChangedForModel:];

@optional

@end

@protocol SBFWallpaperDataStore <NSObject>

@required

/* required instance methods */
-[SBFWallpaperDataStore wallpaperOptionsForVariant:];
-[SBFWallpaperDataStore wallpaperImageForVariant:];
-[SBFWallpaperDataStore hasWallpaperImageForVariant:];
-[SBFWallpaperDataStore wallpaperOriginalImageForVariant:];
-[SBFWallpaperDataStore wallpaperThumbnailDataForVariant:];
-[SBFWallpaperDataStore setWallpaperImage:forVariant:];
-[SBFWallpaperDataStore setWallpaperOriginalImage:forVariant:];
-[SBFWallpaperDataStore setWallpaperThumbnailData:forVariant:];
-[SBFWallpaperDataStore moveWallpaperImageDataTypes:fromVariant:toVariant:];
-[SBFWallpaperDataStore removeWallpaperImageDataTypes:forVariants:];
-[SBFWallpaperDataStore verifiedVideoURLForVariant:];
-[SBFWallpaperDataStore setVideoURL:forVariant:];
-[SBFWallpaperDataStore removeVideoForVariant:];
-[SBFWallpaperDataStore proceduralWallpaperInfoForVariant:];
-[SBFWallpaperDataStore setProceduralWallpaperInfo:forVariants:];
-[SBFWallpaperDataStore removeProceduralWallpaperForVariants:];
-[SBFWallpaperDataStore setWallpaperOptions:forVariants:];
-[SBFWallpaperDataStore removeWallpaperOptionsForVariants:];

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

@protocol _UIBackdropViewObserver

@required

/* required instance methods */
-[_UIBackdropViewObserver backdropViewDidChange:];

@optional

@end

@protocol _UISettingsKeyObserver <NSObject>

@required

/* required instance methods */
-[_UISettingsKeyObserver settings:changedValueForKey:];

@optional

@end

@interface PBAAuthenticationPolicy : NSObject <SBFAuthenticationPolicy>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PBAAuthenticationPolicy shouldClearBlockStateOnSync];
-[PBAAuthenticationPolicy usesSecureMode];
-[PBAAuthenticationPolicy wipeDeviceWithReason:];
-[PBAAuthenticationPolicy allowAuthenticationRevocation];

@end

@interface SBAbstractDefaults : NSObject <BSDescriptionProviding>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBAbstractDefaults description];
-[SBAbstractDefaults descriptionWithMultilinePrefix:];
-[SBAbstractDefaults succinctDescription];
-[SBAbstractDefaults succinctDescriptionBuilder];
-[SBAbstractDefaults descriptionBuilderWithMultilinePrefix:];

@end

@interface SBAbstractSpringBoardDefaultDomain : BSAbstractDefaultDomain

/* instance methods */
-[SBAbstractSpringBoardDefaultDomain init];

@end

@interface SBAccessibilityDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N) allowReachability;
@property (TB,R,D,N) reallyDisableReachability;

/* instance methods */
-[SBAccessibilityDefaults _bindAndRegisterDefaults];

@end

@interface SBAppIconForceTouchDefaults : SBAbstractSpringBoardDefaultDomain

@property (Tf,D,N) animationDurationMultiplier;
@property (TB,D,N) enableUIPreviewInteractionAnimations;

/* instance methods */
-[SBAppIconForceTouchDefaults _bindAndRegisterDefaults];

@end

@interface SBAppSwitcherDefaults : SBAbstractSpringBoardDefaultDomain

@property (T@"NSArray",&,D,N) recentDisplayItems;
@property (T@"NSArray",&,D,N) recentDisplayItemRoles;
@property (TB,R,D,N,GisSpringBoardKillable) springBoardKillable;
@property (T@"NSArray",R,D,N) legacyRecentApplications;

/* instance methods */
-[SBAppSwitcherDefaults _bindAndRegisterDefaults];
-[SBAppSwitcherDefaults clearLegacyDefaults];

@end

@interface SBApplicationDefaults : SBAbstractSpringBoardDefaultDomain

@property (Td,R,D,N) backgroundMultitaskingWatchdogTimeout;
@property (TB,R,D,N) forcesMedusaAdoption;
@property (TB,R,D,N) ignoresDeclaredNetworkUsage;
@property (TB,R,D,N) shouldAllowScreenshotsInLoginWindow;
@property (TB,R,D,N) shouldShowInternalApplications;
@property (TB,R,D,N) shouldShowNonDefaultSystemApplications;

/* instance methods */
-[SBApplicationDefaults _bindAndRegisterDefaults];

@end

@interface SBBootDefaults : SBAbstractSpringBoardDefaultDomain

@property (T@"NSString",&,D,N) lastSystemBuildVersion;
@property (T@"NSString",&,D,N) lastRestoreIdentifier;
@property (TB,D,N) hasCompletedSynchronizingCloudCriticalData;
@property (T@"NSDictionary",D,N) bootTransitionContext;
@property (TB,D,N) comingFromUserPowerDown;
@property (TB,R,D,N) dontLockAfterCrash;
@property (TB,R,D,N) recordBootTimeTillDidFinishLaunching;

/* instance methods */
-[SBBootDefaults _bindAndRegisterDefaults];

@end

@interface SBCarPlayDefaults : SBAbstractSpringBoardDefaultDomain

@property (T@"NSString",&,D,N) carPlayStartApplicationIdentifier;
@property (T@"NSString",&,D,N) carPlayEndApplicationIdentifier;
@property (T@"NSArray",&,D,N) carPlayRecentlyUsedApplicationIdentifiers;
@property (TB,D,N) carPlayEnableAllStatusBarItemsOverride;

/* instance methods */
-[SBCarPlayDefaults _bindAndRegisterDefaults];

@end

@interface SBDemoDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N,GisStoreDemoApplicationLockEnabled) storeDemoApplicationLockEnabled;

/* instance methods */
-[SBDemoDefaults _bindAndRegisterDefaults];

@end

@interface SBFApplication : NSObject {
    /* instance variables */
    @"SBSApplicationShortcutService" _applicationShortcutService;
    @"SBSApplicationShortcutServiceFetchResult" _applicationShortcutServiceFetchResult;
    d _applicationShortcutServiceFetchResultExpirationTimeInterval;
    B _systemOrInternalApplication;
    @"NSString" _applicationBundleIdentifier;
    @"NSString" _displayName;
    @"NSURL" _bundleURL;
    @"NSNumber" _appStoreItemID;
    @"NSString" _applicationShortcutWidgetBundleIdentifier;
}

@property (T@"NSString",R,N,V_applicationBundleIdentifier) applicationBundleIdentifier;
@property (T@"NSString",R,N,V_displayName) displayName;
@property (T@"NSURL",R,N,V_bundleURL) bundleURL;
@property (TB,R,N,GisSystemOrInternalApplication,V_systemOrInternalApplication) systemOrInternalApplication;
@property (T@"NSNumber",R,N,V_appStoreItemID) appStoreItemID;
@property (T@"NSString",R,N,V_applicationShortcutWidgetBundleIdentifier) applicationShortcutWidgetBundleIdentifier;
@property (T@"NSArray",R,N) staticApplicationShortcutItems;
@property (T@"NSArray",R,N) dynamicApplicationShortcutItems;

/* instance methods */
-[SBFApplication init];
-[SBFApplication dealloc];
-[SBFApplication dynamicApplicationShortcutItems];
-[SBFApplication bundleURL];
-[SBFApplication displayName];
-[SBFApplication initWithApplicationBundleIdentifier:];
-[SBFApplication _updateApplicationShortcutServiceFetchResult];
-[SBFApplication staticApplicationShortcutItems];
-[SBFApplication isSystemOrInternalApplication];
-[SBFApplication appStoreItemID];
-[SBFApplication applicationShortcutWidgetBundleIdentifier];
-[SBFApplication applicationBundleIdentifier];

@end

@interface SBFAuthenticationAssertion : NSObject <BSDescriptionProviding> {
    /* instance variables */
    @"NSString" _identifier;
    q _type;
    @"SBFUserAuthenticationController" _controller;
    B _invalidated;
    B _valid;
}

@property (T@"NSString",&,N,G_identifier,S_setIdentifier:,V_identifier) identifier;
@property (T@"SBFUserAuthenticationController",W,N,G_controller,S_setController:,V_controller) controller;
@property (TB,R,N,GisValid,V_valid) valid;
@property (Tq,R,N,V_type) type;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFAuthenticationAssertion invalidate];
-[SBFAuthenticationAssertion dealloc];
-[SBFAuthenticationAssertion description];
-[SBFAuthenticationAssertion isValid];
-[SBFAuthenticationAssertion type];
-[SBFAuthenticationAssertion publicDescription];
-[SBFAuthenticationAssertion initWithIdentifier:type:withController:];
-[SBFAuthenticationAssertion _controller];
-[SBFAuthenticationAssertion _setController:];
-[SBFAuthenticationAssertion _identifier];
-[SBFAuthenticationAssertion _setIdentifier:];
-[SBFAuthenticationAssertion descriptionWithMultilinePrefix:];
-[SBFAuthenticationAssertion succinctDescription];
-[SBFAuthenticationAssertion succinctDescriptionBuilder];
-[SBFAuthenticationAssertion descriptionBuilderWithMultilinePrefix:];

@end

@interface SBFAuthenticationAssertionManager : NSObject <BSDescriptionProviding> {
    /* instance variables */
    @"SBFAuthenticationAssertionTracker" _preventLockTracker;
    @"SBFAuthenticationAssertionTracker" _transientTracker;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFAuthenticationAssertionManager init];
-[SBFAuthenticationAssertionManager description];
-[SBFAuthenticationAssertionManager hasActiveAssertions];
-[SBFAuthenticationAssertionManager isAssertionValid:];
-[SBFAuthenticationAssertionManager descriptionWithMultilinePrefix:];
-[SBFAuthenticationAssertionManager succinctDescription];
-[SBFAuthenticationAssertionManager succinctDescriptionBuilder];
-[SBFAuthenticationAssertionManager descriptionBuilderWithMultilinePrefix:];
-[SBFAuthenticationAssertionManager addAssertion:];
-[SBFAuthenticationAssertionManager removeAssertion:];

@end

@interface SBFAuthenticationAssertionTracker : NSObject <BSDescriptionProviding> {
    /* instance variables */
    ^{__MKBAssertion=} _mkbAssertion;
    @"NSHashTable" _assertions;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFAuthenticationAssertionTracker init];
-[SBFAuthenticationAssertionTracker dealloc];
-[SBFAuthenticationAssertionTracker description];
-[SBFAuthenticationAssertionTracker hasActiveAssertions];
-[SBFAuthenticationAssertionTracker isAssertionValid:];
-[SBFAuthenticationAssertionTracker mkbAssertionOptions];
-[SBFAuthenticationAssertionTracker descriptionWithMultilinePrefix:];
-[SBFAuthenticationAssertionTracker succinctDescription];
-[SBFAuthenticationAssertionTracker succinctDescriptionBuilder];
-[SBFAuthenticationAssertionTracker descriptionBuilderWithMultilinePrefix:];
-[SBFAuthenticationAssertionTracker addAssertion:];
-[SBFAuthenticationAssertionTracker removeAssertion:];

@end

@interface SBFAuthenticationRequest : NSObject {
    /* instance variables */
    Q _type;
    q _source;
    @? _handler;
    @"NSData" _payload;
}

@property (TQ,R,N,V_type) type;
@property (Tq,R,N,V_source) source;
@property (T@"NSData",R,N,V_payload) payload;
@property (T@?,R,C,N,V_handler) handler;

/* instance methods */
-[SBFAuthenticationRequest description];
-[SBFAuthenticationRequest payload];
-[SBFAuthenticationRequest type];
-[SBFAuthenticationRequest handler];
-[SBFAuthenticationRequest source];
-[SBFAuthenticationRequest publicDescription];
-[SBFAuthenticationRequest initWithType:source:payload:handler:];
-[SBFAuthenticationRequest initForPasscode:source:handler:];
-[SBFAuthenticationRequest initForMesaWithSource:successful:handler:];
-[SBFAuthenticationRequest initWithType:source:payload:];
-[SBFAuthenticationRequest initForPasscode:source:];
-[SBFAuthenticationRequest initForMesaWithSource:successful:];
-[SBFAuthenticationRequest descriptionWithMultilinePrefix:];
-[SBFAuthenticationRequest succinctDescription];
-[SBFAuthenticationRequest succinctDescriptionBuilder];
-[SBFAuthenticationRequest descriptionBuilderWithMultilinePrefix:];

@end

@interface SBFBackdropLegibilitySettingsProvider : NSObject <_UIBackdropViewObserver, SBFLegibilitySettingsProvider> {
    /* instance variables */
    @"_UIBackdropView" _backdropView;
    @"_UILegibilitySettings" _legibilitySettings;
    @"<SBFLegibilitySettingsProviderDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",R,N,V_legibilitySettings) legibilitySettings;
@property (T@"<SBFLegibilitySettingsProviderDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SBFBackdropLegibilitySettingsProvider setDelegate:];
-[SBFBackdropLegibilitySettingsProvider dealloc];
-[SBFBackdropLegibilitySettingsProvider delegate];
-[SBFBackdropLegibilitySettingsProvider legibilitySettings];
-[SBFBackdropLegibilitySettingsProvider backdropViewDidChange:];
-[SBFBackdropLegibilitySettingsProvider initWithBackdropView:];

@end

@interface SBFBuildVersion : NSObject {
    /* instance variables */
    @"NSString" _stringRepresentation;
    q _majorBuildNumber;
    @"NSString" _majorBuildLetterString;
    q _minorBuildNumber;
    @"NSString" _minorBuildLetterString;
}

@property (T@"NSString",R,C,N,V_stringRepresentation) stringRepresentation;
@property (Tq,R,N,V_majorBuildNumber) majorBuildNumber;
@property (T@"NSString",R,C,N,V_majorBuildLetterString) majorBuildLetterString;
@property (Tq,R,N,V_minorBuildNumber) minorBuildNumber;
@property (T@"NSString",R,C,N,V_minorBuildLetterString) minorBuildLetterString;

/* instance methods */
-[SBFBuildVersion isEqual:];
-[SBFBuildVersion hash];
-[SBFBuildVersion description];
-[SBFBuildVersion initWithString:];
-[SBFBuildVersion majorBuildNumber];
-[SBFBuildVersion majorBuildLetterString];
-[SBFBuildVersion minorBuildNumber];
-[SBFBuildVersion minorBuildLetterString];
-[SBFBuildVersion compareBuildVersion:withPrecision:];
-[SBFBuildVersion compareBuildVersionString:withPrecision:];
-[SBFBuildVersion stringRepresentation];

@end

@interface SBFButton : UIButton

/* instance methods */
-[SBFButton initWithFrame:];
-[SBFButton setHighlighted:];
-[SBFButton setSelected:];
-[SBFButton _updateSelected:highlighted:];
-[SBFButton _drawingAsSelected];
-[SBFButton _touchUpInside];
-[SBFButton _updateForStateChange];

@end

@interface SBFCancelationToken : NSObject <SBFCancelable> {
    /* instance variables */
    B _isCanceled;
    @"NSMutableArray" _cancelationBlocks;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFCancelationToken tokenWrappingCancelable:];
+[SBFCancelationToken tokenWithCancelationBlock:];

/* instance methods */
-[SBFCancelationToken init];
-[SBFCancelationToken cancel];
-[SBFCancelationToken nts_cancel];
-[SBFCancelationToken callCancelationBlocks:];
-[SBFCancelationToken addCancelationBlock:];
-[SBFCancelationToken isCanceled];

@end

@interface SBFColorBoxes : NSObject {
    /* instance variables */
    {CGSize="width"d"height"d} _imageSize;
    C _totalContrast8;
    Q _downsampledBoxSize;
    Q _effectiveDownsampleFactor;
    Q _pixelHeight;
    Q _pixelWidth;
    ^{?=CCCC} _colorBoxesRowMajor;
    Q _rowCount;
    Q _columnCount;
    Q _size;
}

@property (T{CGSize=dd},R,N,V_imageSize) imageSize;
@property (TQ,R,N,V_downsampledBoxSize) downsampledBoxSize;
@property (TQ,R,N,V_effectiveDownsampleFactor) effectiveDownsampleFactor;
@property (TQ,R,N,V_pixelHeight) pixelHeight;
@property (TQ,R,N,V_pixelWidth) pixelWidth;
@property (TC,R,N,V_totalContrast8) totalContrast8;
@property (T^{?=CCCC},R,N,V_colorBoxesRowMajor) colorBoxesRowMajor;
@property (TQ,R,N,V_rowCount) rowCount;
@property (TQ,R,N,V_columnCount) columnCount;
@property (TQ,R,N,V_size) size;

/* class methods */
+[SBFColorBoxes colorBoxesForImage:colorBoxSize:];

/* instance methods */
-[SBFColorBoxes size];
-[SBFColorBoxes dealloc];
-[SBFColorBoxes description];
-[SBFColorBoxes imageSize];
-[SBFColorBoxes contrast];
-[SBFColorBoxes initWithColorBoxes:size:rowCount:columnCount:totalContrast8:imageSize:downsampledBoxSize:effectiveDownsampleFactor:pixelHeight:pixelWidth:];
-[SBFColorBoxes _freeColorBoxes];
-[SBFColorBoxes rectForColorBoxAtRow:col:];
-[SBFColorBoxes colorBoxAtRow:col:];
-[SBFColorBoxes downsampledBoxSize];
-[SBFColorBoxes effectiveDownsampleFactor];
-[SBFColorBoxes totalContrast8];
-[SBFColorBoxes colorBoxesRowMajor];
-[SBFColorBoxes columnCount];
-[SBFColorBoxes pixelWidth];
-[SBFColorBoxes pixelHeight];
-[SBFColorBoxes rowCount];

@end

@interface SBFCredentialSet : NSObject <NSSecureCoding> {
    /* instance variables */
    ^{__ACMHandle=} _acmContext;
    B _ownsContext;
    @"NSData" _cachedCredentials;
}

/* class methods */
+[SBFCredentialSet supportsSecureCoding];

/* instance methods */
-[SBFCredentialSet init];
-[SBFCredentialSet initWithCoder:];
-[SBFCredentialSet encodeWithCoder:];
-[SBFCredentialSet dealloc];
-[SBFCredentialSet initWithSerializedCredentialSet:];
-[SBFCredentialSet serializedCredentialSet];

@end

@interface SBFDashBoardViewMetrics : NSObject

/* class methods */
+[SBFDashBoardViewMetrics dateTimeLunarDateFont];
+[SBFDashBoardViewMetrics subtitleLabelToLunarDateLabelBaselineDifferenceY];
+[SBFDashBoardViewMetrics timeSubtitleFont];
+[SBFDashBoardViewMetrics timeLabelInsetsForTimeString:];
+[SBFDashBoardViewMetrics usesSideAlignedMainPageLayout];
+[SBFDashBoardViewMetrics timeLabelToSubtitleLabelDifferenceY];
+[SBFDashBoardViewMetrics timeFont];
+[SBFDashBoardViewMetrics _reducedPageBoundsFromBounds:forPage:];
+[SBFDashBoardViewMetrics _listToWeatherIndentX];
+[SBFDashBoardViewMetrics timeSubtitleBaselineY];
+[SBFDashBoardViewMetrics suggestedFrameForListForPage:pageBounds:insets:];
+[SBFDashBoardViewMetrics suggestedContentInsetsForListForPage:pageBounds:];
+[SBFDashBoardViewMetrics listLayoutForPage:];
+[SBFDashBoardViewMetrics listScrollsDateTimeForPage:];
+[SBFDashBoardViewMetrics listMinY];
+[SBFDashBoardViewMetrics listToPageBottomInsetYForPage:];
+[SBFDashBoardViewMetrics layoutUsesMargin:];
+[SBFDashBoardViewMetrics layoutHitsMaximumWidth:];
+[SBFDashBoardViewMetrics layoutCentersContent:];
+[SBFDashBoardViewMetrics listInsetXForPage:];
+[SBFDashBoardViewMetrics listWidthForPage:];
+[SBFDashBoardViewMetrics searchClippingLineMaxY];
+[SBFDashBoardViewMetrics suggestedFrameForDateOnlyViewInScreenCoordinates:multiLineDate:];
+[SBFDashBoardViewMetrics dateBaselineToListY];
+[SBFDashBoardViewMetrics searchSizeUsesMargins];
+[SBFDashBoardViewMetrics timeLabelScrollPercentForPage:];
+[SBFDashBoardViewMetrics dateTimeLayoutForPage:];
+[SBFDashBoardViewMetrics timeToListInsetXforPage:];
+[SBFDashBoardViewMetrics suggestedFrameForListForPage:pageBounds:];
+[SBFDashBoardViewMetrics timeLabelBaselineY];
+[SBFDashBoardViewMetrics timeToSubtitleLabelBaselineDifferenceY];
+[SBFDashBoardViewMetrics _cachedGlyphInsetsForString:withFont:];
+[SBFDashBoardViewMetrics dateAlphaProgressForScrollOffset:withPageBounds:];
+[SBFDashBoardViewMetrics suggestedFrameForDateTimeViewInScreenCoordinates:centeredX:];
+[SBFDashBoardViewMetrics singleLineDateViewBaselineDifferenceY];
+[SBFDashBoardViewMetrics dateFont];
+[SBFDashBoardViewMetrics dateOnlyLunarDateFont];
+[SBFDashBoardViewMetrics searchBarWidth];
+[SBFDashBoardViewMetrics clippingLineHeight];
+[SBFDashBoardViewMetrics suggestedFrameForSearchControllerForPageBounds:];
+[SBFDashBoardViewMetrics suggestedLeadingBottomCornerForWeatherViewForPageBounds:];
+[SBFDashBoardViewMetrics suggestedContentInsetsForTodayPageWithMultiLineDate:pageBounds:];
+[SBFDashBoardViewMetrics suggestedFrameForPageControlForPageBounds:desiredSize:];
+[SBFDashBoardViewMetrics suggestedFrameForMediaControlsForPageBounds:];
+[SBFDashBoardViewMetrics suggestedFrameForMediaArtworkForControlsFrame:bottomInset:inPageBounds:];
+[SBFDashBoardViewMetrics suggestedFrameForCallToActionLabel:yOffset:inBounds:];
+[SBFDashBoardViewMetrics timeLabelOffsetForScrollPercent:];
+[SBFDashBoardViewMetrics dateTimeMinimumInset];
+[SBFDashBoardViewMetrics clipProgressForScrollOffset:withPageBounds:];
+[SBFDashBoardViewMetrics timeLabelToLunarDateLabelDifferenceY];
+[SBFDashBoardViewMetrics dateOnlyLabelToLunarDateLabelBaselineDifferenceY];
+[SBFDashBoardViewMetrics listWidthForNotificationCenter];
+[SBFDashBoardViewMetrics suggestedFrameForStatusView:inView:withInsets:];
+[SBFDashBoardViewMetrics callToActionFont];
+[SBFDashBoardViewMetrics _isPortrait];

@end

@interface SBFDeviceBlockTimer : NSObject {
    /* instance variables */
    B _enabled;
    @? _handler;
    @"NSString" _titleText;
    @"NSString" _subtitleText;
    @"<SBFBlockStatusProvider>" _blockStatusProvider;
    @"NSTimer" _timer;
}

@property (T@"NSString",C,N,V_titleText) titleText;
@property (T@"NSString",C,N,V_subtitleText) subtitleText;
@property (T@"<SBFBlockStatusProvider>",&,N,S_setBlockStatusProvider:,V_blockStatusProvider) blockStatusProvider;
@property (T@"NSTimer",&,N,S_setTimer:,V_timer) timer;
@property (TB,N,G_isEnabled,S_setEnabled:,V_enabled) enabled;
@property (T@?,C,N,V_handler) handler;

/* instance methods */
-[SBFDeviceBlockTimer invalidate];
-[SBFDeviceBlockTimer dealloc];
-[SBFDeviceBlockTimer _setEnabled:];
-[SBFDeviceBlockTimer start];
-[SBFDeviceBlockTimer _isEnabled];
-[SBFDeviceBlockTimer handler];
-[SBFDeviceBlockTimer setHandler:];
-[SBFDeviceBlockTimer setTitleText:];
-[SBFDeviceBlockTimer timer];
-[SBFDeviceBlockTimer _clearTimer];
-[SBFDeviceBlockTimer titleText];
-[SBFDeviceBlockTimer _setBlockStatusProvider:];
-[SBFDeviceBlockTimer _scheduleTimerIfNecessaryAndUpdateState];
-[SBFDeviceBlockTimer initWithDeviceBlockStatusProvider:];
-[SBFDeviceBlockTimer blockStatusProvider];
-[SBFDeviceBlockTimer _setTimer:];
-[SBFDeviceBlockTimer setSubtitleText:];
-[SBFDeviceBlockTimer subtitleText];

@end

@interface SBFDeviceLockOutController : NSObject <BSDescriptionProviding, SBFThermalConditionObserver, SBFPrivateAuthenticationObserver, SBFLockOutStatusProvider> {
    /* instance variables */
    @"<SBFThermalBlockProvider>" _thermalProvider;
    B _lockedOutCached;
    @"SBFUserAuthenticationController" _authenticationController;
}

@property (T@"SBFUserAuthenticationController",&,N,G_authenticationController,S_setAuthenticationController:,V_authenticationController) authenticationController;
@property (T@"<SBFThermalBlockProvider>",&,N,G_thermalProvider,S_setThermalProvider:,V_thermalProvider) thermalProvider;
@property (TB,N,G_isLockedOutCached,S_setLockedOutCached:,V_lockedOutCached) lockedOutCached;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFDeviceLockOutController dealloc];
-[SBFDeviceLockOutController description];
-[SBFDeviceLockOutController temporaryBlockStatusChanged];
-[SBFDeviceLockOutController isTemporarilyBlocked];
-[SBFDeviceLockOutController isPermanentlyBlocked];
-[SBFDeviceLockOutController timeIntervalUntilUnblockedSinceReferenceDate];
-[SBFDeviceLockOutController _noteLockedOutStateMayHaveChanged:];
-[SBFDeviceLockOutController isLockedOut];
-[SBFDeviceLockOutController isThermallyBlocked];
-[SBFDeviceLockOutController deviceBlockStatus];
-[SBFDeviceLockOutController _noteLockedOutReasonsMayHaveChanged];
-[SBFDeviceLockOutController thermalBlockStatusChanged:];
-[SBFDeviceLockOutController initWithThermalController:authenticationController:];
-[SBFDeviceLockOutController _authenticationController];
-[SBFDeviceLockOutController _setAuthenticationController:];
-[SBFDeviceLockOutController _thermalProvider];
-[SBFDeviceLockOutController _setThermalProvider:];
-[SBFDeviceLockOutController _isLockedOutCached];
-[SBFDeviceLockOutController _setLockedOutCached:];
-[SBFDeviceLockOutController descriptionWithMultilinePrefix:];
-[SBFDeviceLockOutController succinctDescription];
-[SBFDeviceLockOutController succinctDescriptionBuilder];
-[SBFDeviceLockOutController descriptionBuilderWithMultilinePrefix:];
-[SBFDeviceLockOutController isBlocked];

@end

@interface SBFEqualsBuilder : NSObject

/* class methods */
+[SBFEqualsBuilder isObject:equalToOther:];
+[SBFEqualsBuilder isObject:equalToOther:withBlocks:];
+[SBFEqualsBuilder isObject:kindOfClass:andEqualToObject:withBlocks:];
+[SBFEqualsBuilder isBool:equalToOther:];
+[SBFEqualsBuilder isObject:memberOfSameClassAndEqualTo:withBlocks:];
+[SBFEqualsBuilder evaluateBuilderBlock:remainingBlocks:];
+[SBFEqualsBuilder isObject:memberOfClass:andEqualToObject:withBlocks:];
+[SBFEqualsBuilder isSize:equalToOther:];

@end

@interface SBFFileCache : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMutableArray" _manifest;
    @"<SBFFileCacheStore>" _store;
    @"<SBFFileCacheFaultHandler>" _faultHandler;
    @"<SBFFileCacheDelegate>" _delegate;
    Q _maxTotalFileSize;
    Q _maxTotalFileCount;
    d _maxAllowedTimeSinceLastAccess;
    d _maxAllowedTimeSinceGeneration;
    d _accessDateTimeAdjustment;
}

@property (Td,V_accessDateTimeAdjustment) accessDateTimeAdjustment;
@property (T@"<SBFFileCacheStore>",R,N,V_store) store;
@property (T@"<SBFFileCacheFaultHandler>",R,N,V_faultHandler) faultHandler;
@property (T@"<SBFFileCacheDelegate>",W,V_delegate) delegate;
@property (TQ,V_maxTotalFileSize) maxTotalFileSize;
@property (TQ,V_maxTotalFileCount) maxTotalFileCount;
@property (Td,V_maxAllowedTimeSinceLastAccess) maxAllowedTimeSinceLastAccess;
@property (Td,V_maxAllowedTimeSinceGeneration) maxAllowedTimeSinceGeneration;

/* instance methods */
-[SBFFileCache faultHandler];
-[SBFFileCache init];
-[SBFFileCache setDelegate:];
-[SBFFileCache description];
-[SBFFileCache delegate];
-[SBFFileCache callbackQueue];
-[SBFFileCache maxTotalFileCount];
-[SBFFileCache maxTotalFileSize];
-[SBFFileCache fileNameForIdentifier:];
-[SBFFileCache _queue_updateManifestForLoadedFileWrapper:filename:usingStore:];
-[SBFFileCache _queue_createManifestEntryForGeneratedFileWrapper:filename:usingStore:];
-[SBFFileCache performOnWorkQueueUsingBlock:];
-[SBFFileCache _queue_removeManifestEntryForFilename:usingStore:];
-[SBFFileCache _queue_resetManifestUsingStore:];
-[SBFFileCache _queue_loadManifestUsingStore:];
-[SBFFileCache accessDateTimeAdjustment];
-[SBFFileCache _queue_evictIfNeededUsingStore:];
-[SBFFileCache _queue_saveManifestUsingStore:];
-[SBFFileCache _queue_evictFilesAtManifestIndexes:usingStore:];
-[SBFFileCache maxAllowedTimeSinceLastAccess];
-[SBFFileCache maxAllowedTimeSinceGeneration];
-[SBFFileCache _queue_evictFileWithInfo:usingStore:];
-[SBFFileCache initWithStore:faultHandler:];
-[SBFFileCache loadFileWithIdentifier:completionHandler:];
-[SBFFileCache removeFileWithIdentifier:];
-[SBFFileCache setMaxTotalFileSize:];
-[SBFFileCache setMaxTotalFileCount:];
-[SBFFileCache setMaxAllowedTimeSinceLastAccess:];
-[SBFFileCache setMaxAllowedTimeSinceGeneration:];
-[SBFFileCache setAccessDateTimeAdjustment:];
-[SBFFileCache removeAllFiles];
-[SBFFileCache store];

@end

@interface SBFFileCacheFileStore : NSObject <SBFFileCacheStore> {
    /* instance variables */
    @"NSURL" _directoryURL;
}

@property (T@"NSURL",R,C,N,V_directoryURL) directoryURL;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFFileCacheFileStore init];
-[SBFFileCacheFileStore description];
-[SBFFileCacheFileStore fileCache:loadFileWrapperNamed:];
-[SBFFileCacheFileStore fileCache:storeFileWrapper:];
-[SBFFileCacheFileStore fileCache:removeFileWrapperNamed:];
-[SBFFileCacheFileStore removeAllFileWrappersForFileCache:];
-[SBFFileCacheFileStore fileURLForFileNamed:];
-[SBFFileCacheFileStore initWithDirectoryURL:];
-[SBFFileCacheFileStore directoryURL];

@end

@interface SBFFileCacheMemoryStore : NSObject <SBFFileCacheStore> {
    /* instance variables */
    @"NSMutableDictionary" _fileWrappers;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFFileCacheMemoryStore description];
-[SBFFileCacheMemoryStore fileCache:loadFileWrapperNamed:];
-[SBFFileCacheMemoryStore fileCache:storeFileWrapper:];
-[SBFFileCacheMemoryStore fileCache:removeFileWrapperNamed:];
-[SBFFileCacheMemoryStore removeAllFileWrappersForFileCache:];

@end

@interface SBFFileCacheURLFaultHandler : NSObject <SBFFileCacheFaultHandler> {
    /* instance variables */
    @"NSArray" _retryIntervals;
    @"NSURLSession" _urlSession;
}

@property (T@"NSURLSession",&,V_urlSession) urlSession;
@property (T@"NSArray",C,V_retryIntervals) retryIntervals;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFFileCacheURLFaultHandler init];
-[SBFFileCacheURLFaultHandler fileCache:loadFileForIdentifier:completionHandler:];
-[SBFFileCacheURLFaultHandler retryIntervals];
-[SBFFileCacheURLFaultHandler attemptLoadFromURL:session:retryIntervalEnumerator:completionHandler:];
-[SBFFileCacheURLFaultHandler performLoadFromURL:session:completionHandler:];
-[SBFFileCacheURLFaultHandler setRetryIntervals:];
-[SBFFileCacheURLFaultHandler setUrlSession:];
-[SBFFileCacheURLFaultHandler urlSession];

@end

@interface SBFHashBuilder : NSObject

/* class methods */
+[SBFHashBuilder objectHash:];
+[SBFHashBuilder hashWithBlocks:];
+[SBFHashBuilder boolHash:];
+[SBFHashBuilder integerHash:];
+[SBFHashBuilder arrayHash:];
+[SBFHashBuilder pointerHash:];
+[SBFHashBuilder unsignedIntegerHash:];
+[SBFHashBuilder doubleHash:];

@end

@interface SBFHomeScreenWallpaperParallaxSettings : SBFWallpaperParallaxSettings

/* instance methods */
-[SBFHomeScreenWallpaperParallaxSettings setDefaultValues];

@end

@interface SBFIrisWallpaperView : SBFStaticWallpaperView <ISPlayerViewDelegatePrivate, SBFIrisWallpaperView> {
    /* instance variables */
    @"<SBFIrisWallpaperViewDelegate>" _irisDelegate;
    q _currentMode;
    @"UIImageView" _imageView;
    @"NSURL" _videoFileURL;
    d _stillTimeInVideo;
    B _useRewindPlaybackStyle;
    @"ISAVPlayer" _prewiredAVPlayer;
    {CGSize="width"d"height"d} _prewiredSize;
    @"ISPlayerView" _playerView;
    q _playerState;
    q _playbackState;
    B _isInteracting;
    @"UIGestureRecognizer" _playerGestureRecognizer;
}

@property (T@"NSURL",R,C,N) videoFileURL;
@property (Td,R,N) stillTimeInVideo;
@property (Tq,R,N,V_currentMode) currentIrisMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBFIrisWallpaperViewDelegate>",W,N,V_irisDelegate) irisDelegate;
@property (Tq,R,N) irisPlaybackState;
@property (TB,R,N) isIrisInteracting;

/* class methods */
+[SBFIrisWallpaperView initialize];

/* instance methods */
-[SBFIrisWallpaperView dealloc];
-[SBFIrisWallpaperView stillTimeInVideo];
-[SBFIrisWallpaperView _setupContentViewForMode:];
-[SBFIrisWallpaperView _populateContentView];
-[SBFIrisWallpaperView irisDelegate];
-[SBFIrisWallpaperView _setPlayerGestureRecognizer:];
-[SBFIrisWallpaperView _resetPrewiredAVPlayer];
-[SBFIrisWallpaperView playerViewPlaybackStateDidChange:];
-[SBFIrisWallpaperView playerViewIsInteractingDidChange:];
-[SBFIrisWallpaperView videoPlayerForPlayerView:];
-[SBFIrisWallpaperView playerViewGestureRecognizerDidChange:];
-[SBFIrisWallpaperView irisGestureRecognizer];
-[SBFIrisWallpaperView setIrisDelegate:];
-[SBFIrisWallpaperView irisPlaybackState];
-[SBFIrisWallpaperView isIrisInteracting];
-[SBFIrisWallpaperView initWithFrame:wallpaperImage:variant:];
-[SBFIrisWallpaperView switchToIrisMode:];
-[SBFIrisWallpaperView _setupContentView];
-[SBFIrisWallpaperView currentIrisMode];
-[SBFIrisWallpaperView initWithFrame:wallpaperImage:cacheGroup:wallpaperVideoURL:stillTimeInVideo:staticImageOptions:variant:prewireMemory:useRewindPlaybackStyle:];
-[SBFIrisWallpaperView videoFileURL];
-[SBFIrisWallpaperView wallpaperType];
-[SBFIrisWallpaperView _setImage:];

@end

@interface SBFLazyObjectProvider : NSObject {
    /* instance variables */
    @ _object;
    @? _generator;
}

@property (T@,&,N,V_object) object;
@property (T@?,C,N,V_generator) generator;

/* instance methods */
-[SBFLazyObjectProvider object];
-[SBFLazyObjectProvider initWithGenerator:];
-[SBFLazyObjectProvider setObject:];
-[SBFLazyObjectProvider generator];
-[SBFLazyObjectProvider setGenerator:];

@end

@interface SBFLockScreenAlternateDateLabel : UIView <SBUILegibility> {
    /* instance variables */
    @"_UILegibilitySettings" _legibilitySettings;
    d _strength;
    @"NSDate" _date;
    @"SBUILegibilityLabel" _label;
}

@property (T@"SBUILegibilityLabel",&,N,V_label) label;
@property (T@"NSDate",&,N,V_date) date;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",&,N) legibilitySettings;
@property (Td,N,V_strength) strength;

/* class methods */
+[SBFLockScreenAlternateDateLabel showAlternateDate];
+[SBFLockScreenAlternateDateLabel _lunarCalendarIdentifier];

/* instance methods */
-[SBFLockScreenAlternateDateLabel layoutSubviews];
-[SBFLockScreenAlternateDateLabel sizeThatFits:];
-[SBFLockScreenAlternateDateLabel date];
-[SBFLockScreenAlternateDateLabel label];
-[SBFLockScreenAlternateDateLabel setLabel:];
-[SBFLockScreenAlternateDateLabel setDate:];
-[SBFLockScreenAlternateDateLabel setLegibilitySettings:];
-[SBFLockScreenAlternateDateLabel legibilitySettings];
-[SBFLockScreenAlternateDateLabel strength];
-[SBFLockScreenAlternateDateLabel setStrength:];
-[SBFLockScreenAlternateDateLabel initWithSettings:strength:font:];
-[SBFLockScreenAlternateDateLabel _alternateDateString];

@end

@interface SBFLockScreenDateSubtitleDateView : SBFLockScreenDateSubtitleView {
    /* instance variables */
    @"NSDate" _date;
    @"SBFLockScreenAlternateDateLabel" _alternateDateLabel;
    d _alignmentPercent;
}

@property (T@"SBFLockScreenAlternateDateLabel",&,N,V_alternateDateLabel) alternateDateLabel;
@property (Td,N,V_alignmentPercent) alignmentPercent;
@property (T@"NSDate",&,N,V_date) date;

/* instance methods */
-[SBFLockScreenDateSubtitleDateView layoutSubviews];
-[SBFLockScreenDateSubtitleDateView dealloc];
-[SBFLockScreenDateSubtitleDateView sizeThatFits:];
-[SBFLockScreenDateSubtitleDateView date];
-[SBFLockScreenDateSubtitleDateView setDate:];
-[SBFLockScreenDateSubtitleDateView setLegibilitySettings:];
-[SBFLockScreenDateSubtitleDateView setStrength:];
-[SBFLockScreenDateSubtitleDateView replicate];
-[SBFLockScreenDateSubtitleDateView _setupAlternateDateLabel];
-[SBFLockScreenDateSubtitleDateView setAlignmentPercent:];
-[SBFLockScreenDateSubtitleDateView alternateDateLabelFrame];
-[SBFLockScreenDateSubtitleDateView _lunarDateLabelYOffsetFromDateLabel];
-[SBFLockScreenDateSubtitleDateView subtitleLabelFrame];
-[SBFLockScreenDateSubtitleDateView _createReplicateView];
-[SBFLockScreenDateSubtitleDateView alternateDateLabel];
-[SBFLockScreenDateSubtitleDateView setAlternateDateLabel:];
-[SBFLockScreenDateSubtitleDateView alignmentPercent];
-[SBFLockScreenDateSubtitleDateView initWithDate:];

@end

@interface SBFLockScreenDateSubtitleView : UIView <SBFScreenFadeReplicatable> {
    /* instance variables */
    @"NSHashTable" _replicatedViews;
    @"SBUILegibilityLabel" _label;
    @"UIView<SBFScreenFadeReplicatable>" _accessoryView;
    @"_UILegibilitySettings" _legibilitySettings;
    d _strength;
}

@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (Td,N,V_strength) strength;
@property (T@"UIFont",&,N) font;
@property (Td,R,N) baselineOffsetFromOrigin;
@property (Td,R,N) baselineOffsetFromBottom;
@property (T@"NSString",&,N) string;
@property (T@"UIView<SBFScreenFadeReplicatable>",&,N,V_accessoryView) accessoryView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFLockScreenDateSubtitleView init];
-[SBFLockScreenDateSubtitleView layoutSubviews];
-[SBFLockScreenDateSubtitleView sizeThatFits:];
-[SBFLockScreenDateSubtitleView setFont:];
-[SBFLockScreenDateSubtitleView string];
-[SBFLockScreenDateSubtitleView setString:];
-[SBFLockScreenDateSubtitleView font];
-[SBFLockScreenDateSubtitleView accessoryView];
-[SBFLockScreenDateSubtitleView setAccessoryView:];
-[SBFLockScreenDateSubtitleView setLegibilitySettings:];
-[SBFLockScreenDateSubtitleView baselineOffsetFromBottom];
-[SBFLockScreenDateSubtitleView legibilitySettings];
-[SBFLockScreenDateSubtitleView strength];
-[SBFLockScreenDateSubtitleView setStrength:];
-[SBFLockScreenDateSubtitleView _labelFont];
-[SBFLockScreenDateSubtitleView replicate];
-[SBFLockScreenDateSubtitleView initWithString:accessoryView:];
-[SBFLockScreenDateSubtitleView _enumerateReplicateViews:];
-[SBFLockScreenDateSubtitleView subtitleLabelFrame];
-[SBFLockScreenDateSubtitleView _createReplicateView];
-[SBFLockScreenDateSubtitleView baselineOffsetFromOrigin];
-[SBFLockScreenDateSubtitleView accessoryViewFrame];
-[SBFLockScreenDateSubtitleView interItemSpacing];

@end

@interface SBFLockScreenDateView : UIView <SBFScreenFadeReplicatable> {
    /* instance variables */
    @"SBUILegibilityLabel" _timeLabel;
    d _timeAlpha;
    d _subtitleAlpha;
    @"SBFLockScreenDateSubtitleDateView" _dateSubtitleView;
    @"SBFLockScreenDateSubtitleView" _customSubtitleView;
    B _useDashBoardValues;
    @"NSHashTable" _replicatedViews;
    @"NSDate" _date;
    @"UIColor" _overrideTextColor;
    @"_UILegibilitySettings" _legibilitySettings;
    d _alignmentPercent;
    d _timeLegibilityStrength;
    d _subtitleLegibilityStrength;
}

@property (TB,N,GisSubtitleHidden) subtitleHidden;
@property (T@"NSDate",&,N,V_date) date;
@property (T@"UIColor",&,N,V_overrideTextColor) textColor;
@property (T@"_UILegibilitySettings",&,N,V_legibilitySettings) legibilitySettings;
@property (Td,N,V_timeLegibilityStrength) timeLegibilityStrength;
@property (Td,N,V_subtitleLegibilityStrength) subtitleLegibilityStrength;
@property (Td,N,V_alignmentPercent) alignmentPercent;
@property (Td,R,N) timeBaselineOffsetFromOrigin;
@property (Td,R,N) subtitleBaselineOffsetFromOrigin;
@property (Td,R,N) contentAlpha;
@property (T@"SBFLockScreenDateSubtitleView",&,N,V_customSubtitleView) customSubtitleView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFLockScreenDateView defaultHeight];

/* instance methods */
-[SBFLockScreenDateView initWithFrame:];
-[SBFLockScreenDateView layoutSubviews];
-[SBFLockScreenDateView setTextColor:];
-[SBFLockScreenDateView date];
-[SBFLockScreenDateView textColor];
-[SBFLockScreenDateView setDate:];
-[SBFLockScreenDateView setLegibilitySettings:];
-[SBFLockScreenDateView legibilitySettings];
-[SBFLockScreenDateView replicate];
-[SBFLockScreenDateView _enumerateReplicateViews:];
-[SBFLockScreenDateView setAlignmentPercent:];
-[SBFLockScreenDateView alignmentPercent];
-[SBFLockScreenDateView initForDashBoard:withFrame:];
-[SBFLockScreenDateView _timeFont];
-[SBFLockScreenDateView updateFormat];
-[SBFLockScreenDateView _setSubtitleAlpha:];
-[SBFLockScreenDateView _updateLabelAlpha];
-[SBFLockScreenDateView setTimeLegibilityStrength:];
-[SBFLockScreenDateView setSubtitleLegibilityStrength:];
-[SBFLockScreenDateView _layoutDateView];
-[SBFLockScreenDateView setCustomSubtitleView:];
-[SBFLockScreenDateView _timeLabelFrameForAlignmentPercent:];
-[SBFLockScreenDateView _subtitleViewFrameForView:alignmentPercent:];
-[SBFLockScreenDateView _layoutSubtitleViews];
-[SBFLockScreenDateView _layoutLegacyTimeLabel];
-[SBFLockScreenDateView _layoutLegacyDateLabel];
-[SBFLockScreenDateView _legacyTimeFont];
-[SBFLockScreenDateView isSubtitleHidden];
-[SBFLockScreenDateView setSubtitleHidden:];
-[SBFLockScreenDateView setContentAlpha:withSubtitleVisible:];
-[SBFLockScreenDateView presentationExtentForAlignmentPercent:];
-[SBFLockScreenDateView timeBaselineOffsetFromOrigin];
-[SBFLockScreenDateView subtitleBaselineOffsetFromOrigin];
-[SBFLockScreenDateView timeLegibilityStrength];
-[SBFLockScreenDateView subtitleLegibilityStrength];
-[SBFLockScreenDateView customSubtitleView];
-[SBFLockScreenDateView contentAlpha];
-[SBFLockScreenDateView _timeLabel];
-[SBFLockScreenDateView _updateLabels];

@end

@interface SBFLockScreenMetrics : NSObject

/* class methods */
+[SBFLockScreenMetrics dateBaselineOffsetFromTime];
+[SBFLockScreenMetrics _notificationListBottomOffset];
+[SBFLockScreenMetrics _notificationListSideOffset];
+[SBFLockScreenMetrics dateViewBaselineY];
+[SBFLockScreenMetrics _notificationListTopPadding];
+[SBFLockScreenMetrics dateViewSideMargin];
+[SBFLockScreenMetrics dateLabelFontSize];
+[SBFLockScreenMetrics slideUpGrabberInset];
+[SBFLockScreenMetrics slideToUnlockFontSize];
+[SBFLockScreenMetrics slideToUnlockOverlayMargin];
+[SBFLockScreenMetrics slideToUnlockInsets];
+[SBFLockScreenMetrics logoutLabelFontSize];
+[SBFLockScreenMetrics logoutInsets];
+[SBFLockScreenMetrics deviceInformationLabelFontSize];
+[SBFLockScreenMetrics deviceInformationLabelFontLeading];
+[SBFLockScreenMetrics deviceInformationParagraphSpacing];
+[SBFLockScreenMetrics deviceInformationInsets];
+[SBFLockScreenMetrics pinKeypadStatusTitleBaselineOffset:];
+[SBFLockScreenMetrics _subTitleHeight];
+[SBFLockScreenMetrics pinFixedDigitEntryFieldIndicatorDiameter];
+[SBFLockScreenMetrics pinFixedDigitEntryFieldIndicatorPaddingWidth];
+[SBFLockScreenMetrics pinNumberPadWidth];
+[SBFLockScreenMetrics pinNumberPadBottomPaddingHeight];
+[SBFLockScreenMetrics pinNumberPadAncillaryButtonOffset];
+[SBFLockScreenMetrics pinNumberPadButtonPaddingHeight];
+[SBFLockScreenMetrics pinNumberPadButtonPaddingWidth];
+[SBFLockScreenMetrics pinNumberPadButtonOuterCircleDiameter];
+[SBFLockScreenMetrics pinNumberPadBaseOffsetFromTopOfScreen:];
+[SBFLockScreenMetrics pinFixedDigitEntryFieldBottomYDistanceFromNumberPadTopButton:];
+[SBFLockScreenMetrics pinLongNumericEntryFieldBottomYDistanceFromNumberPadTopButton];
+[SBFLockScreenMetrics pinKeypadStatusTitleViewTitleFont];
+[SBFLockScreenMetrics pinKeypadStatusSubtitleViewTitleFont];
+[SBFLockScreenMetrics pinKeypadEntryFieldOffsetForSubtitle];
+[SBFLockScreenMetrics pinKeypadStatusTitleBaselineOffsetIncludingSubtitle:];
+[SBFLockScreenMetrics pinKeypadStatusTitleBaselineOffsetFromTitle];
+[SBFLockScreenMetrics subtitleBaselineOffsetFromTopOfScreen];
+[SBFLockScreenMetrics notificationListInsets];

@end

@interface SBFLockScreenWallpaperParallaxSettings : SBFWallpaperParallaxSettings

/* instance methods */
-[SBFLockScreenWallpaperParallaxSettings setDefaultValues];

@end

@interface SBFMagnifyMode : NSObject <NSCopying, BSDescriptionProviding> {
    /* instance variables */
    f _zoomFactor;
    @"NSString" _name;
    {CGSize="width"d"height"d} _size;
}

@property (T{CGSize=dd},N,V_size) size;
@property (T@"NSString",&,N,V_name) name;
@property (Tf,N,V_zoomFactor) zoomFactor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFMagnifyMode currentMagnifyMode];
+[SBFMagnifyMode magnifyModeWithSize:name:];

/* instance methods */
-[SBFMagnifyMode init];
-[SBFMagnifyMode size];
-[SBFMagnifyMode isEqual:];
-[SBFMagnifyMode hash];
-[SBFMagnifyMode description];
-[SBFMagnifyMode setName:];
-[SBFMagnifyMode name];
-[SBFMagnifyMode copyWithZone:];
-[SBFMagnifyMode setSize:];
-[SBFMagnifyMode descriptionWithMultilinePrefix:];
-[SBFMagnifyMode succinctDescription];
-[SBFMagnifyMode succinctDescriptionBuilder];
-[SBFMagnifyMode descriptionBuilderWithMultilinePrefix:];
-[SBFMagnifyMode setZoomFactor:];
-[SBFMagnifyMode zoomFactor];

@end

@interface SBFMappedImageCache : BSUIMappedImageCache

/* class methods */
+[SBFMappedImageCache wallpaperCache];
+[SBFMappedImageCache systemAppPersistenteCache];

/* instance methods */
-[SBFMappedImageCache initWithDescription:];
-[SBFMappedImageCache imageForKey:generateImageWithBlockIfNecessary:];
-[SBFMappedImageCache imageForKey:options:generateImageWithBlockIfNecessary:];
-[SBFMappedImageCache imageForKey:options:];
-[SBFMappedImageCache imageForKey:cacheOptions:generateImageWithBlockIfNecessary:];
-[SBFMappedImageCache warmupImageForKey:];

@end

@interface SBFMicaWallpaper : SBFProceduralWallpaper {
    /* instance variables */
    @"NSBundle" _loadedBundle;
    @"_UICAPackageView" _packageView;
    @"UIView" _rootView;
}

/* class methods */
+[SBFMicaWallpaper identifier];
+[SBFMicaWallpaper presetWallpaperOptions];
+[SBFMicaWallpaper thumbnailImageForOptions:];

/* instance methods */
-[SBFMicaWallpaper layoutSubviews];
-[SBFMicaWallpaper dealloc];
-[SBFMicaWallpaper setAnimating:];
-[SBFMicaWallpaper setWallpaperOptions:];
-[SBFMicaWallpaper _unloadView];
-[SBFMicaWallpaper _loadView];

@end

@interface SBFMobileKeyBag : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMutableArray" _queue_observerStateChangedCallbackBlocks;
    @"NSHashTable" _queue_observers;
    B _queue_hasPasscodeSet;
    i _stateChangedNotifyToken;
    i _firstUnlockNotification;
}

@property (T@"SBFMobileKeyBagState",R,C,N) state;
@property (T@"SBFMobileKeyBagState",R,C,N) extendedState;
@property (TB,R,N) hasBeenUnlockedSinceBoot;
@property (TB,R,N) hasPasscodeSet;

/* class methods */
+[SBFMobileKeyBag sharedInstance];

/* instance methods */
-[SBFMobileKeyBag init];
-[SBFMobileKeyBag dealloc];
-[SBFMobileKeyBag state];
-[SBFMobileKeyBag addObserver:];
-[SBFMobileKeyBag removeObserver:];
-[SBFMobileKeyBag lock];
-[SBFMobileKeyBag _queue_handleKeybagStatusChanged];
-[SBFMobileKeyBag _queue_firstUnlockOccurred];
-[SBFMobileKeyBag _queue_lockStateExtended:];
-[SBFMobileKeyBag _queue_setHasPasscodeIfNecessary:];
-[SBFMobileKeyBag _queue_createStashBag:];
-[SBFMobileKeyBag createStashBag:completion:completionQueue:];
-[SBFMobileKeyBag _queue_verifyExpectedStashState:];
-[SBFMobileKeyBag hasPasscodeSet];
-[SBFMobileKeyBag createStashBag:completion:];
-[SBFMobileKeyBag hasBeenUnlockedSinceBoot];
-[SBFMobileKeyBag extendedState];
-[SBFMobileKeyBag beginRecovery:error:];
-[SBFMobileKeyBag waitForUnlockWithTimeout:];

@end

@interface SBFMobileKeyBagState : NSObject <BSDescriptionProviding, NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSDictionary" _state;
}

@property (Tq,R,N) lockState;
@property (Td,R,N) backOffTime;
@property (TQ,R,N) failedAttemptCount;
@property (TB,R,N) permanentlyBlocked;
@property (TB,R,N) shouldWipe;
@property (TB,R,N) recoveryEnabled;
@property (TB,R,N) recoveryRequired;
@property (TB,R,N) recoveryPossible;
@property (Tq,R,N) escrowCount;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFMobileKeyBagState init];
-[SBFMobileKeyBagState isEqual:];
-[SBFMobileKeyBagState hash];
-[SBFMobileKeyBagState description];
-[SBFMobileKeyBagState copyWithZone:];
-[SBFMobileKeyBagState mutableCopyWithZone:];
-[SBFMobileKeyBagState failedAttemptCount];
-[SBFMobileKeyBagState isEffectivelyLocked];
-[SBFMobileKeyBagState publicDescription];
-[SBFMobileKeyBagState initWithMKBLockStateInfo:];
-[SBFMobileKeyBagState permanentlyBlocked];
-[SBFMobileKeyBagState backOffTime];
-[SBFMobileKeyBagState shouldWipe];
-[SBFMobileKeyBagState recoveryRequired];
-[SBFMobileKeyBagState recoveryPossible];
-[SBFMobileKeyBagState escrowCount];
-[SBFMobileKeyBagState recoveryEnabled];
-[SBFMobileKeyBagState descriptionWithMultilinePrefix:];
-[SBFMobileKeyBagState succinctDescription];
-[SBFMobileKeyBagState succinctDescriptionBuilder];
-[SBFMobileKeyBagState descriptionBuilderWithMultilinePrefix:];
-[SBFMobileKeyBagState lockState];

@end

@interface SBFMutableMobileKeyBagState : SBFMobileKeyBagState

@property (Tq,D,N) lockState;
@property (Td,D,N) backOffTime;
@property (TQ,D,N) failedAttemptCount;
@property (TB,D,N) permanentlyBlocked;
@property (TB,D,N) shouldWipe;
@property (TB,D,N) recoveryEnabled;
@property (TB,D,N) recoveryRequired;
@property (TB,D,N) recoveryPossible;
@property (Tq,D,N) escrowCount;

/* instance methods */
-[SBFMutableMobileKeyBagState init];
-[SBFMutableMobileKeyBagState copyWithZone:];
-[SBFMutableMobileKeyBagState setFailedAttemptCount:];
-[SBFMutableMobileKeyBagState initWithMKBLockStateInfo:];
-[SBFMutableMobileKeyBagState _mutableState];
-[SBFMutableMobileKeyBagState setLockState:];
-[SBFMutableMobileKeyBagState setBackOffTime:];
-[SBFMutableMobileKeyBagState setPermanentlyBlocked:];
-[SBFMutableMobileKeyBagState setShouldWipe:];
-[SBFMutableMobileKeyBagState setRecoveryRequired:];
-[SBFMutableMobileKeyBagState setRecoveryPossible:];
-[SBFMutableMobileKeyBagState setRecoveryEnabled:];
-[SBFMutableMobileKeyBagState setEscrowCount:];

@end

@interface SBFObliterationController : NSObject

/* class methods */
+[SBFObliterationController sharedInstance];

/* instance methods */
-[SBFObliterationController _doObliterateWithType:eraseDataPlan:showingProgress:options:];
-[SBFObliterationController wipeAndBrickShowingProgress:reason:];
-[SBFObliterationController obliterateDataPartitionShowingProgress:skipDataObliteration:eraseDataPlan:reason:];
-[SBFObliterationController markObliterationStart];

@end

@interface SBFObservable : NSObject <SBFObservable>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFObservable observableWithBlock:];
+[SBFObservable forkJoin:];

/* instance methods */
-[SBFObservable subscribe:];
-[SBFObservable map:];
-[SBFObservable subscribeOn:];
-[SBFObservable throttle:onScheduler:];
-[SBFObservable generate:];
-[SBFObservable subscribeWithResultBlock:];
-[SBFObservable waitForResults:];
-[SBFObservable subscribeWithResultBlock:completionBlock:failureBlock:];
-[SBFObservable observeOn:];

@end

@interface SBFObserver : NSObject

/* class methods */
+[SBFObserver sendArray:error:toObserver:];
+[SBFObserver observerWithResultBlock:];
+[SBFObserver sendObserver:resultsOfBlock:];
+[SBFObserver observerWithResultBlock:completionBlock:failureBlock:];

@end

@interface SBFParallaxSettings : _UISettings {
    /* instance variables */
    B _slideEnabled;
    B _tiltEnabled;
    B _increaseEnabled;
    q _slideDirectionX;
    q _slideDirectionY;
    d _slidePixelsX;
    d _slidePixelsY;
    q _tiltDirectionX;
    q _tiltDirectionY;
    d _tiltDegreesX;
    d _tiltDegreesY;
    q _distanceFromScreen;
    d _slideIncreaseX;
    d _slideIncreaseY;
}

@property (TB,V_slideEnabled) slideEnabled;
@property (Tq,V_slideDirectionX) slideDirectionX;
@property (Tq,V_slideDirectionY) slideDirectionY;
@property (Td,V_slidePixelsX) slidePixelsX;
@property (Td,V_slidePixelsY) slidePixelsY;
@property (TB,V_tiltEnabled) tiltEnabled;
@property (Tq,V_tiltDirectionX) tiltDirectionX;
@property (Tq,V_tiltDirectionY) tiltDirectionY;
@property (Td,V_tiltDegreesX) tiltDegreesX;
@property (Td,V_tiltDegreesY) tiltDegreesY;
@property (Tq,V_distanceFromScreen) distanceFromScreen;
@property (TB,V_increaseEnabled) increaseEnabled;
@property (Td,V_slideIncreaseX) slideIncreaseX;
@property (Td,V_slideIncreaseY) slideIncreaseY;

/* class methods */
+[SBFParallaxSettings settingsControllerModule];

/* instance methods */
-[SBFParallaxSettings setDefaultValues];
-[SBFParallaxSettings setSlideEnabled:];
-[SBFParallaxSettings setSlideDirectionX:];
-[SBFParallaxSettings setSlideDirectionY:];
-[SBFParallaxSettings setSlidePixelsX:];
-[SBFParallaxSettings setSlidePixelsY:];
-[SBFParallaxSettings setTiltDirectionX:];
-[SBFParallaxSettings setTiltDirectionY:];
-[SBFParallaxSettings setTiltDegreesX:];
-[SBFParallaxSettings setTiltDegreesY:];
-[SBFParallaxSettings setDistanceFromScreen:];
-[SBFParallaxSettings setIncreaseEnabled:];
-[SBFParallaxSettings setSlideIncreaseX:];
-[SBFParallaxSettings setSlideIncreaseY:];
-[SBFParallaxSettings slideEnabled];
-[SBFParallaxSettings slideDirectionX];
-[SBFParallaxSettings slideDirectionY];
-[SBFParallaxSettings slidePixelsX];
-[SBFParallaxSettings slidePixelsY];
-[SBFParallaxSettings tiltEnabled];
-[SBFParallaxSettings tiltDirectionX];
-[SBFParallaxSettings tiltDirectionY];
-[SBFParallaxSettings tiltDegreesX];
-[SBFParallaxSettings tiltDegreesY];
-[SBFParallaxSettings distanceFromScreen];
-[SBFParallaxSettings increaseEnabled];
-[SBFParallaxSettings slideIncreaseX];
-[SBFParallaxSettings slideIncreaseY];
-[SBFParallaxSettings setTiltEnabled:];

@end

@interface SBFPasscodeLockTrackerForPreventLockAssertions : SBFAuthenticationAssertionTracker

@end

@interface SBFPasscodeLockTrackerForTransientAssertions : SBFAuthenticationAssertionTracker

/* instance methods */
-[SBFPasscodeLockTrackerForTransientAssertions isAssertionValid:];
-[SBFPasscodeLockTrackerForTransientAssertions mkbAssertionOptions];

@end

@interface SBFProceduralWallpaper : UIView <SBFProceduralWallpaper>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBFProceduralWallpaperDelegate>",N) delegate;

/* class methods */
+[SBFProceduralWallpaper identifier];

/* instance methods */
-[SBFProceduralWallpaper view];
-[SBFProceduralWallpaper setAnimating:];

@end

@interface SBFProceduralWallpaperView : SBFWallpaperView <SBFProceduralWallpaperDelegate> {
    /* instance variables */
    @"<SBFProceduralWallpaper>" _proceduralWallpaper;
    @"NSDictionary" _options;
    @"NSTimer" _colorSampleTimer;
    i _thermalNotificationToken;
    B _pausedForThermalReasons;
    ^{_CAImageQueue=} _blurQueue;
    @"UIImage" _blur;
    @"UIImage" _cachedUnblurredImage;
    @"CADisplayLink" _cachedUnblurredImageDisplayLinkObserver;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFProceduralWallpaperView _allowsRasterization];
+[SBFProceduralWallpaperView _allowsParallax];

/* instance methods */
-[SBFProceduralWallpaperView invalidate];
-[SBFProceduralWallpaperView layoutSubviews];
-[SBFProceduralWallpaperView dealloc];
-[SBFProceduralWallpaperView options];
-[SBFProceduralWallpaperView setRotating:];
-[SBFProceduralWallpaperView _computeAverageColor];
-[SBFProceduralWallpaperView _handleVariantChange];
-[SBFProceduralWallpaperView _blurredImage];
-[SBFProceduralWallpaperView _handleVisibilityChange];
-[SBFProceduralWallpaperView _startGeneratingBlurredImages];
-[SBFProceduralWallpaperView _stopGeneratingBlurredImages];
-[SBFProceduralWallpaperView prepareToDisappear];
-[SBFProceduralWallpaperView isDisplayingWallpaperWithConfiguration:forVariant:];
-[SBFProceduralWallpaperView needsImmediateLayoutBeforeRotation];
-[SBFProceduralWallpaperView hasContentOutsideVisibleBounds];
-[SBFProceduralWallpaperView setContinuousColorSamplingEnabled:];
-[SBFProceduralWallpaperView setWallpaperAnimationEnabled:];
-[SBFProceduralWallpaperView _updateAnimating];
-[SBFProceduralWallpaperView _cachedUnbluredImageDidInvalidate];
-[SBFProceduralWallpaperView _updateSampleTimer];
-[SBFProceduralWallpaperView _deviceMayRotate];
-[SBFProceduralWallpaperView hasBeenInvalidated];
-[SBFProceduralWallpaperView _newImageFromBlurSurface:rect:];
-[SBFProceduralWallpaperView _shouldSampleContinuously];
-[SBFProceduralWallpaperView _sample];
-[SBFProceduralWallpaperView wallpaper:didGenerateBlur:forRect:];
-[SBFProceduralWallpaperView wallpaper:didComputeAverageColor:forRect:];
-[SBFProceduralWallpaperView initWithFrame:proceduralWallpaper:options:variant:];
-[SBFProceduralWallpaperView _isVisible];
-[SBFProceduralWallpaperView wallpaperType];
-[SBFProceduralWallpaperView prepareToAppear];
-[SBFProceduralWallpaperView snapshotImage];

@end

@interface SBFScheduler : NSObject

/* class methods */
+[SBFScheduler globalAsyncScheduler];
+[SBFScheduler mainScheduler];
+[SBFScheduler immediateScheduler];

@end

@interface SBFScrollableIrisWallpaperView : SBFScrollableStaticWallpaperView <UIGestureRecognizerDelegate, ISPlayerViewDelegate, SBFIrisWallpaperView> {
    /* instance variables */
    @"AVAsset" _video;
    @"ISPlayerView" _playerView;
    q _playbackState;
    @"<SBFIrisWallpaperViewDelegate>" _irisDelegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBFIrisWallpaperViewDelegate>",W,N,V_irisDelegate) irisDelegate;
@property (Tq,R,N) irisPlaybackState;
@property (TB,R,N) isIrisInteracting;

/* instance methods */
-[SBFScrollableIrisWallpaperView dealloc];
-[SBFScrollableIrisWallpaperView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[SBFScrollableIrisWallpaperView irisDelegate];
-[SBFScrollableIrisWallpaperView playerViewPlaybackStateDidChange:];
-[SBFScrollableIrisWallpaperView playerViewIsInteractingDidChange:];
-[SBFScrollableIrisWallpaperView irisGestureRecognizer];
-[SBFScrollableIrisWallpaperView setIrisDelegate:];
-[SBFScrollableIrisWallpaperView irisPlaybackState];
-[SBFScrollableIrisWallpaperView isIrisInteracting];
-[SBFScrollableIrisWallpaperView initWithFrame:wallpaperImage:variant:];
-[SBFScrollableIrisWallpaperView initWithFrame:wallpaperImage:wallpaperVideo:stillTimeInVideo:variant:];
-[SBFScrollableIrisWallpaperView _newImageView];

@end

@interface SBFScrollableStaticWallpaperView : SBFStaticWallpaperView <UIScrollViewDelegate> {
    /* instance variables */
    @"UIImageView" _imageView;
    @"UIImageView" _gradientView;
    @"UIScrollView" _scrollView;
    @"SBFLockScreenWallpaperParallaxSettings" _parallaxSettings;
    @"SBFSubject" _scrollViewObserver;
    @"<SBFCancelable>" _colorBoxCancelToken;
    @"<SBFCancelable>" _parallaxCancelToken;
    d _minimumZoomScaleForParallax;
    d _minimumZoomScale;
    B _parallaxCanBeEnabledAutomatically;
    @"UIColor" _averageColor;
}

@property (T@"UIColor",R,W,V_averageColor) averageColor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFScrollableStaticWallpaperView _shouldScaleForParallax];
+[SBFScrollableStaticWallpaperView _canCacheImages];
+[SBFScrollableStaticWallpaperView _canDownscaleSampleImage];

/* instance methods */
-[SBFScrollableStaticWallpaperView layoutSubviews];
-[SBFScrollableStaticWallpaperView dealloc];
-[SBFScrollableStaticWallpaperView didMoveToWindow];
-[SBFScrollableStaticWallpaperView scrollViewDidEndDragging:willDecelerate:];
-[SBFScrollableStaticWallpaperView scrollViewDidEndDecelerating:];
-[SBFScrollableStaticWallpaperView viewForZoomingInScrollView:];
-[SBFScrollableStaticWallpaperView scrollViewDidEndZooming:withView:atScale:];
-[SBFScrollableStaticWallpaperView _scrollView];
-[SBFScrollableStaticWallpaperView supportsCropping];
-[SBFScrollableStaticWallpaperView _cropRect];
-[SBFScrollableStaticWallpaperView initWithFrame:wallpaperImage:variant:];
-[SBFScrollableStaticWallpaperView _setupContentView];
-[SBFScrollableStaticWallpaperView legibilitySettingsDidChange];
-[SBFScrollableStaticWallpaperView setCropRect:zoomScale:];
-[SBFScrollableStaticWallpaperView cropZoomScale];
-[SBFScrollableStaticWallpaperView _boundedContentOffsetForOverhang];
-[SBFScrollableStaticWallpaperView _parallaxFactorWithZoomScale:contentOffset:];
-[SBFScrollableStaticWallpaperView _scrollViewParallaxFactor];
-[SBFScrollableStaticWallpaperView _minimumContentOffsetForOverhang];
-[SBFScrollableStaticWallpaperView _maximumContentOffsetForOverhang];
-[SBFScrollableStaticWallpaperView _setupScrollView];
-[SBFScrollableStaticWallpaperView _setupScrollViewObserver];
-[SBFScrollableStaticWallpaperView _setupColorBoxObserver];
-[SBFScrollableStaticWallpaperView _setupParallaxObserver];
-[SBFScrollableStaticWallpaperView _throttleDuration];
-[SBFScrollableStaticWallpaperView _updateParallaxForScroll];
-[SBFScrollableStaticWallpaperView _updateScrollViewZoomScales];
-[SBFScrollableStaticWallpaperView _wallpaperImageForAnalysis];
-[SBFScrollableStaticWallpaperView averageColor];
-[SBFScrollableStaticWallpaperView _imageSize];
-[SBFScrollableStaticWallpaperView _newImageView];
-[SBFScrollableStaticWallpaperView cropRect];
-[SBFScrollableStaticWallpaperView parallaxFactor];
-[SBFScrollableStaticWallpaperView setParallaxEnabled:];

@end

@interface SBFSecureWindow : SBFWindow

/* class methods */
+[SBFSecureWindow _isSecure];

@end

@interface SBFShamMobileKeyBag : NSObject {
    /* instance variables */
    f _timeScaleFactor;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSData" _queue_correctPasscode;
    @"SBFMutableMobileKeyBagState" _queue_state;
    Q _queue_escrowState;
    f _queue_escrowCountTotal;
    f _queue_escrowCountDelta;
    @"NSData" _queue_trialPasscode;
}

/* class methods */
+[SBFShamMobileKeyBag shamKeyBagWithRecoveryRequired:correctPasscode:];
+[SBFShamMobileKeyBag shamKeyBagWithRecoveryRequired:recoveryPossible:timeScaleFactor:correctPasscode:];

/* instance methods */
-[SBFShamMobileKeyBag state];
-[SBFShamMobileKeyBag lock];
-[SBFShamMobileKeyBag createStashBag:completion:completionQueue:];
-[SBFShamMobileKeyBag createStashBag:completion:];
-[SBFShamMobileKeyBag extendedState];
-[SBFShamMobileKeyBag beginRecovery:error:];
-[SBFShamMobileKeyBag waitForUnlockWithTimeout:];
-[SBFShamMobileKeyBag initWithRecoveryRequired:correctPasscode:];
-[SBFShamMobileKeyBag initWithRecoveryRequired:recoveryPossible:timeScaleFactor:correctPasscode:];
-[SBFShamMobileKeyBag _queue_initializeSecretChangeMachine:];
-[SBFShamMobileKeyBag _simplifiedLockStateForLockState:];
-[SBFShamMobileKeyBag _queue_stepSecretChangeMachine];

@end

@interface SBFStaticWallpaperImageView : UIImageView

/* instance methods */
-[SBFStaticWallpaperImageView _shouldAnimatePropertyWithKey:];

@end

@interface SBFStaticWallpaperView : SBFWallpaperView {
    /* instance variables */
    @"UIImage" _image;
    @"UIImage" _displayedImage;
    d _overallContrast;
    @"SBFColorBoxes" _colorBoxes;
    @"NSString" _cacheGroup;
}

@property (T@"UIImage",&,N,G_displayedImage,S_setDisplayedImage:,V_displayedImage) displayedImage;
@property (T@"SBFColorBoxes",&,N) colorBoxes;

/* class methods */
+[SBFStaticWallpaperView _allowsRasterization];
+[SBFStaticWallpaperView _allowsParallax];
+[SBFStaticWallpaperView _canCacheImages];
+[SBFStaticWallpaperView _canDownscaleSampleImage];
+[SBFStaticWallpaperView _imageByApplyingLegibilityDarkeningToImage:];

/* instance methods */
-[SBFStaticWallpaperView setContentView:];
-[SBFStaticWallpaperView setContentsRect:];
-[SBFStaticWallpaperView _zoomScale];
-[SBFStaticWallpaperView settings:changedValueForKey:];
-[SBFStaticWallpaperView _displayedImage];
-[SBFStaticWallpaperView initWithFrame:wallpaperImage:variant:];
-[SBFStaticWallpaperView _setupContentView];
-[SBFStaticWallpaperView initWithFrame:wallpaperImage:cacheGroup:variant:options:];
-[SBFStaticWallpaperView _computeAverageColor];
-[SBFStaticWallpaperView _handleVariantChange];
-[SBFStaticWallpaperView contrastInRect:contrastWithinBoxes:contrastBetweenBoxes:];
-[SBFStaticWallpaperView _averageColorInContentViewRect:smudgeRadius:];
-[SBFStaticWallpaperView contrastInRect:];
-[SBFStaticWallpaperView _blurredImage];
-[SBFStaticWallpaperView _imageForBackdropParameters:includeTint:];
-[SBFStaticWallpaperView contrastRequiresTreatments];
-[SBFStaticWallpaperView setCropRect:zoomScale:];
-[SBFStaticWallpaperView cropZoomScale];
-[SBFStaticWallpaperView isDisplayingWallpaperWithConfiguration:forVariant:];
-[SBFStaticWallpaperView hasContentOutsideVisibleBounds];
-[SBFStaticWallpaperView setVariantsThatDarkenContentsToEnsureLegibility:];
-[SBFStaticWallpaperView _repeatingGradientImageWithSize:scale:];
-[SBFStaticWallpaperView _createColorBoxes];
-[SBFStaticWallpaperView setColorBoxes:];
-[SBFStaticWallpaperView _wallpaperImageForAnalysis];
-[SBFStaticWallpaperView _imageByApplyingLegibilityDarkeningToImage:];
-[SBFStaticWallpaperView _variantCacheIdentifier];
-[SBFStaticWallpaperView _setSampleImage:];
-[SBFStaticWallpaperView _setDisplayedImage:];
-[SBFStaticWallpaperView _imageByDarkeningHighlightsInImage:];
-[SBFStaticWallpaperView _mappedImageKeyForParameters:includingTint:andLegibilityDarkening:];
-[SBFStaticWallpaperView _setupWallpaperImage:options:];
-[SBFStaticWallpaperView _shouldApplyLegibilityDarkeningForVariant:];
-[SBFStaticWallpaperView _needsFallbackImageForImage:];
-[SBFStaticWallpaperView _fallbackImageWithOriginalSize:];
-[SBFStaticWallpaperView colorBoxes];
-[SBFStaticWallpaperView _resetColorBoxes];
-[SBFStaticWallpaperView _toggleLegibilityDarkeningIfNecessary];
-[SBFStaticWallpaperView _setUpStaticImageContentView:];
-[SBFStaticWallpaperView _addLegibilityDarkeningFilterToStaticImageContentView:];
-[SBFStaticWallpaperView _enableLegibilityDarkening];
-[SBFStaticWallpaperView _disableLegibilityDarkening];
-[SBFStaticWallpaperView wallpaperType];
-[SBFStaticWallpaperView wallpaperImage];
-[SBFStaticWallpaperView _imageSize];
-[SBFStaticWallpaperView _setImage:];
-[SBFStaticWallpaperView snapshotImage];

@end

@interface SBFSubject : SBFObservable <SBFObserver> {
    /* instance variables */
    @"NSMutableArray" _observers;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFSubject init];
-[SBFSubject observerDidFailWithError:];
-[SBFSubject observerDidComplete];
-[SBFSubject subscribe:];
-[SBFSubject observerDidReceiveResult:];
-[SBFSubject _observers];

@end

@interface SBFTapticEngine : NSObject {
    /* instance variables */
    @"_UITapticEngine" _tapticEngine;
    @"NSMutableSet" _previewReasons;
    @"NSMutableSet" _commitReasons;
    @"NSMutableSet" _cancelledReasons;
    @"NSObject<OS_dispatch_queue>" _previewReasonsQueue;
    @"NSObject<OS_dispatch_queue>" _commitReasonsQueue;
    @"NSObject<OS_dispatch_queue>" _cancelledReasonsQueue;
    B _supportsFeedbackActuation;
}

@property (TB,R,N,V_supportsFeedbackActuation) supportsFeedbackActuation;

/* class methods */
+[SBFTapticEngine sharedInstance];

/* instance methods */
-[SBFTapticEngine init];
-[SBFTapticEngine actuateFeedback:];
-[SBFTapticEngine supportsFeedbackActuation];
-[SBFTapticEngine warmUpForFeedback:withReason:];
-[SBFTapticEngine coolDownForFeedback:withReason:];

@end

@interface SBFTouchPassThroughView : UIView

/* instance methods */
-[SBFTouchPassThroughView hitTest:withEvent:];

@end

@interface SBFTouchPassThroughViewController : UIViewController

/* instance methods */
-[SBFTouchPassThroughViewController loadView];

@end

@interface SBFTouchPassThroughWindow : UIWindow

/* instance methods */
-[SBFTouchPassThroughWindow initWithFrame:];
-[SBFTouchPassThroughWindow hitTest:withEvent:];
-[SBFTouchPassThroughWindow initWithScreen:debugName:];

@end

@interface SBFUserAuthenticationController : NSObject <SBFMobileKeyBagObserver, SBFUserAuthenticationModelDelegate, SBFAuthenticationStatusProvider, SBFPasscodeFieldChangeObserver> {
    /* instance variables */
    @"SBFMobileKeyBag" _keybag;
    @"NSMutableArray" _responders;
    @"NSHashTable" _observers;
    @"<SBFUserAuthenticationModel>" _model;
    q _authenticationState;
    @"NSDate" _lastRevokedAuthenticationDate;
    B _hasPasscodeSet;
    @"SBFAuthenticationAssertionManager" _assertionManager;
    @"<SBFAuthenticationPolicy>" _policy;
    @"NSData" _lastIncorrectPasscodeAttempt;
    @"SBFAuthenticationAssertion" _transientAuthCheckingAssertion;
    ^{__CFRunLoopObserver=} _runLoopObserver;
    @"PCPersistentTimer" _unblockTimer;
    B _lastAuthStateWasAuthenticated;
    B _shouldFetchAuthenticationState;
    B _inSecureMode;
    B _okToSendNotifications;
    B _hasBeenAuthenticatedOnceSinceBoot;
}

@property (T@"NSData",&,N,G_lastIncorrectPasscodeAttempt,S_setLastIncorrectPasscodeAttempt:,V_lastIncorrectPasscodeAttempt) lastIncorrectPasscodeAttempt;
@property (T@"SBFAuthenticationAssertionManager",&,N,G_assertionManager,S_setAssertionManager:,V_assertionManager) assertionManager;
@property (T@"SBFAuthenticationAssertion",&,N,G_transientAuthCheckingAssertion,S_setTransietAuthCheckingAssertion:,V_transientAuthCheckingAssertion) transientAuthCheckingAssertion;
@property (T@"<SBFUserAuthenticationModel>",&,N,G_model,S_setModel:,V_model) model;
@property (T@"NSMutableArray",&,N,G_responders,S_setResponders:,V_responders) responders;
@property (T@"NSHashTable",&,N,G_observers,S_setObservers:,V_observers) observers;
@property (T^{__CFRunLoopObserver=},N,G_runLoopObserver,S_setRunLoopObserver:,V_runLoopObserver) runLoopObserver;
@property (T@"PCPersistentTimer",&,N,G_unblockTimer,S_setUnblockTimer:,V_unblockTimer) unblockTimer;
@property (Tq,N,G_authenticationState,S_setAuthenticationState:,V_authenticationState) authenticationState;
@property (TB,N,G_lastAuthStateWasAuthenticated,S_setLastAuthStateWasAuthenticated:,V_lastAuthStateWasAuthenticated) lastAuthStateWasAuthenticated;
@property (TB,N,G_shouldFetchAuthenticationState,S_setShouldFetchAuthenticationState:,V_shouldFetchAuthenticationState) shouldFetchAuthenticationState;
@property (TB,N,G_isInSecureMode,S_setInSecureMode:,V_inSecureMode) inSecureMode;
@property (TB,N,G_okToSendNotifications,S_setOkToSendNotifications:,V_okToSendNotifications) okToSendNotifications;
@property (TB,N,G_hasBeenAuthenticatedOnceSinceBoot,S_setHasBeenAuthenticatedOnceSinceBoot:,V_hasBeenAuthenticatedOnceSinceBoot) hasBeenAuthenticatedOnceSinceBoot;
@property (T@"<SBFAuthenticationPolicy>",&,N,G_policy,S_setPolicy:,V_policy) policy;
@property (T@"NSDate",R,N,V_lastRevokedAuthenticationDate) lastRevokedAuthenticationDate;
@property (TB,N,V_hasPasscodeSet) hasPasscodeSet;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFUserAuthenticationController _isInGracePeriodState];
+[SBFUserAuthenticationController _isInBioUnlockState];
+[SBFUserAuthenticationController _extendedKeybagState];

/* instance methods */
-[SBFUserAuthenticationController dealloc];
-[SBFUserAuthenticationController description];
-[SBFUserAuthenticationController _clearBlockedState];
-[SBFUserAuthenticationController keybagDidUnlockForTheFirstTime:];
-[SBFUserAuthenticationController publicDescription];
-[SBFUserAuthenticationController keybag:extendedStateDidChange:];
-[SBFUserAuthenticationController hasPasscodeSet];
-[SBFUserAuthenticationController initWithAssertionManager:policy:keybag:model:];
-[SBFUserAuthenticationController _initializeAuthenticationStateAndDateForLockState:];
-[SBFUserAuthenticationController _establishAuthenticationStateForInit:];
-[SBFUserAuthenticationController _setupPolicy:];
-[SBFUserAuthenticationController _setHasBeenAuthenticatedOnceSinceBoot:];
-[SBFUserAuthenticationController _scheduleUnblockTimer];
-[SBFUserAuthenticationController _clearUnblockTimer];
-[SBFUserAuthenticationController _addAsFirstResponder:];
-[SBFUserAuthenticationController _removeAuthResponder:];
-[SBFUserAuthenticationController _processAuthenticationRequest:responder:];
-[SBFUserAuthenticationController _evaluateAuthenticationAttempt:outError:];
-[SBFUserAuthenticationController _notifyClientsOfAuthenticationResult:forRequest:error:withResponder:];
-[SBFUserAuthenticationController _boolForAuthenticationResult:];
-[SBFUserAuthenticationController _handleSuccessfulAuthentication:responder:];
-[SBFUserAuthenticationController _handleFailedAuthentication:error:responder:];
-[SBFUserAuthenticationController _handleInvalidAuthentication:responder:];
-[SBFUserAuthenticationController _setAuthState:];
-[SBFUserAuthenticationController _updateAuthenticationStateImmediately:forPublicReason:];
-[SBFUserAuthenticationController _authenticationState];
-[SBFUserAuthenticationController _performNilPasscodeCheck];
-[SBFUserAuthenticationController _uncachePasscodeIfNecessary];
-[SBFUserAuthenticationController _setSecureMode:postNotification:];
-[SBFUserAuthenticationController _isUserAuthenticated];
-[SBFUserAuthenticationController _revokeAuthenticationImmediately:forPublicReason:];
-[SBFUserAuthenticationController _authenticateIfInGracePeriod];
-[SBFUserAuthenticationController _updateAuthenticationStateForPublicReason:];
-[SBFUserAuthenticationController isAssertionValid:];
-[SBFUserAuthenticationController notePasscodeEntryBegan];
-[SBFUserAuthenticationController notePasscodeEntryCancelled];
-[SBFUserAuthenticationController _notifyAboutTemporaryBlockStatusChanged];
-[SBFUserAuthenticationController _isTemporarilyBlocked];
-[SBFUserAuthenticationController _isPermanentlyBlocked];
-[SBFUserAuthenticationController _refreshModelCacheIfNeeded];
-[SBFUserAuthenticationController _evaluatePasscodeAttempt:outError:];
-[SBFUserAuthenticationController _evaluateMesaAttempt:];
-[SBFUserAuthenticationController _authenticateWithPasscodeData:outError:];
-[SBFUserAuthenticationController _setup_runLoopObserverIfNecessary];
-[SBFUserAuthenticationController _invalidateCachedPasscodeLockState];
-[SBFUserAuthenticationController _updateSecureModeIfNecessaryForNewAuthState];
-[SBFUserAuthenticationController _setOkToSendNotifications:];
-[SBFUserAuthenticationController _updateHasPasscodeSetForLockState:];
-[SBFUserAuthenticationController _shouldRevokeAuthenticationNow];
-[SBFUserAuthenticationController _unblockTimerFired];
-[SBFUserAuthenticationController _updateAuthenticationStateAndFirstAuthenticationForLockState:];
-[SBFUserAuthenticationController _updateAuthenticationStateAndDateForLockState:];
-[SBFUserAuthenticationController deviceLockModelRequestsDeviceWipe:];
-[SBFUserAuthenticationController deviceLockStateMayHaveChangedForModel:];
-[SBFUserAuthenticationController hasAuthenticatedAtLeastOnceSinceBoot];
-[SBFUserAuthenticationController isAuthenticatedCached];
-[SBFUserAuthenticationController revokeAuthenticationImmediatelyForPublicReason:];
-[SBFUserAuthenticationController revokeAuthenticationImmediatelyIfNecessaryForPublicReason:];
-[SBFUserAuthenticationController revokeAuthenticationIfNecessaryForPublicReason:];
-[SBFUserAuthenticationController initWithAssertionManager:policy:];
-[SBFUserAuthenticationController addAsFirstResponder:];
-[SBFUserAuthenticationController removeResponder:];
-[SBFUserAuthenticationController processAuthenticationRequest:responder:];
-[SBFUserAuthenticationController processAuthenticationRequest:];
-[SBFUserAuthenticationController addAuthenticationAssertion:];
-[SBFUserAuthenticationController removeAuthenticationAssertion:];
-[SBFUserAuthenticationController _timeUntilUnblockedSinceReferenceDate];
-[SBFUserAuthenticationController _notifyOfAuthenticationSuccess];
-[SBFUserAuthenticationController _addPrivateAuthenticationObserver:];
-[SBFUserAuthenticationController _removePrivateAuthenticationObserver:];
-[SBFUserAuthenticationController _setObservers:];
-[SBFUserAuthenticationController lastRevokedAuthenticationDate];
-[SBFUserAuthenticationController setHasPasscodeSet:];
-[SBFUserAuthenticationController _policy];
-[SBFUserAuthenticationController _setPolicy:];
-[SBFUserAuthenticationController _lastIncorrectPasscodeAttempt];
-[SBFUserAuthenticationController _setLastIncorrectPasscodeAttempt:];
-[SBFUserAuthenticationController _assertionManager];
-[SBFUserAuthenticationController _setAssertionManager:];
-[SBFUserAuthenticationController _transientAuthCheckingAssertion];
-[SBFUserAuthenticationController _setTransietAuthCheckingAssertion:];
-[SBFUserAuthenticationController _responders];
-[SBFUserAuthenticationController _setResponders:];
-[SBFUserAuthenticationController _runLoopObserver];
-[SBFUserAuthenticationController _setRunLoopObserver:];
-[SBFUserAuthenticationController _unblockTimer];
-[SBFUserAuthenticationController _setUnblockTimer:];
-[SBFUserAuthenticationController _setAuthenticationState:];
-[SBFUserAuthenticationController _lastAuthStateWasAuthenticated];
-[SBFUserAuthenticationController _setLastAuthStateWasAuthenticated:];
-[SBFUserAuthenticationController _shouldFetchAuthenticationState];
-[SBFUserAuthenticationController _setShouldFetchAuthenticationState:];
-[SBFUserAuthenticationController _isInSecureMode];
-[SBFUserAuthenticationController _setInSecureMode:];
-[SBFUserAuthenticationController _okToSendNotifications];
-[SBFUserAuthenticationController _hasBeenAuthenticatedOnceSinceBoot];
-[SBFUserAuthenticationController isAuthenticated];
-[SBFUserAuthenticationController _observers];
-[SBFUserAuthenticationController _setModel:];
-[SBFUserAuthenticationController descriptionWithMultilinePrefix:];
-[SBFUserAuthenticationController succinctDescription];
-[SBFUserAuthenticationController succinctDescriptionBuilder];
-[SBFUserAuthenticationController descriptionBuilderWithMultilinePrefix:];
-[SBFUserAuthenticationController _model];

@end

@interface SBFUserAuthenticationModelEducationalMode : NSObject <SBFUserAuthenticationModel> {
    /* instance variables */
    @"SBFMobileKeyBag" _keybag;
    B _pendingWipe;
    @"<SBFUserAuthenticationModelDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBFUserAuthenticationModelDelegate>",N,V_delegate) delegate;
@property (TB,R,N,GisTemporarilyBlocked) temporarilyBlocked;
@property (TB,R,N,GisPermanentlyBlocked) permanentlyBlocked;
@property (Td,R,N) timeUntilUnblockedSinceReferenceDate;

/* instance methods */
-[SBFUserAuthenticationModelEducationalMode setDelegate:];
-[SBFUserAuthenticationModelEducationalMode delegate];
-[SBFUserAuthenticationModelEducationalMode synchronize];
-[SBFUserAuthenticationModelEducationalMode initWithKeyBag:];
-[SBFUserAuthenticationModelEducationalMode notePasscodeUnlockSucceeded];
-[SBFUserAuthenticationModelEducationalMode notePasscodeUnlockFailedWithError:];
-[SBFUserAuthenticationModelEducationalMode notePasscodeEntryBegan];
-[SBFUserAuthenticationModelEducationalMode notePasscodeEntryCancelled];
-[SBFUserAuthenticationModelEducationalMode isTemporarilyBlocked];
-[SBFUserAuthenticationModelEducationalMode timeUntilUnblockedSinceReferenceDate];
-[SBFUserAuthenticationModelEducationalMode isPermanentlyBlocked];
-[SBFUserAuthenticationModelEducationalMode performPasswordTest:];
-[SBFUserAuthenticationModelEducationalMode noteNewMkbDeviceLockState:];
-[SBFUserAuthenticationModelEducationalMode _refreshStateAndNotify:];
-[SBFUserAuthenticationModelEducationalMode _refreshStateForMkbState:notify:];

@end

@interface SBFUserAuthenticationModelJournaledDefaults : NSObject <SBFUserAuthenticationModel> {
    /* instance variables */
    @"SBSecurityDefaults" _securityDefaults;
    @"NSString" _journalPath;
    @"NSObject<OS_dispatch_queue>" _persistentStateQueue;
    B _speculativePasscodeFailureChargeOutstanding;
    @"NSDictionary" _originalDefaultsForRollback;
    B _pendingWipe;
    B _permanentlyBlocked;
    d _unblockTime;
    @"<SBFUserAuthenticationModelDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBFUserAuthenticationModelDelegate>",N,V_delegate) delegate;
@property (TB,R,N,GisTemporarilyBlocked) temporarilyBlocked;
@property (TB,R,N,GisPermanentlyBlocked) permanentlyBlocked;
@property (Td,R,N) timeUntilUnblockedSinceReferenceDate;

/* class methods */
+[SBFUserAuthenticationModelJournaledDefaults _journaledDefaultsAndTypes];

/* instance methods */
-[SBFUserAuthenticationModelJournaledDefaults init];
-[SBFUserAuthenticationModelJournaledDefaults setDelegate:];
-[SBFUserAuthenticationModelJournaledDefaults delegate];
-[SBFUserAuthenticationModelJournaledDefaults synchronize];
-[SBFUserAuthenticationModelJournaledDefaults notePasscodeUnlockSucceeded];
-[SBFUserAuthenticationModelJournaledDefaults notePasscodeUnlockFailedWithError:];
-[SBFUserAuthenticationModelJournaledDefaults notePasscodeEntryBegan];
-[SBFUserAuthenticationModelJournaledDefaults notePasscodeEntryCancelled];
-[SBFUserAuthenticationModelJournaledDefaults isTemporarilyBlocked];
-[SBFUserAuthenticationModelJournaledDefaults timeUntilUnblockedSinceReferenceDate];
-[SBFUserAuthenticationModelJournaledDefaults isPermanentlyBlocked];
-[SBFUserAuthenticationModelJournaledDefaults performPasswordTest:];
-[SBFUserAuthenticationModelJournaledDefaults clearBlockedState];
-[SBFUserAuthenticationModelJournaledDefaults _isDeviceWipePreferenceEnabled];
-[SBFUserAuthenticationModelJournaledDefaults initWithJournalPath:];
-[SBFUserAuthenticationModelJournaledDefaults _loadLockControllerDefaultsJournalIfNecessary];
-[SBFUserAuthenticationModelJournaledDefaults _persistentStateQueue_loadLockState];
-[SBFUserAuthenticationModelJournaledDefaults _persistentStateQueue_beginSpeculativeFailureCharge];
-[SBFUserAuthenticationModelJournaledDefaults _persistentStateQueue_cancelSpeculativeFailureCharge];
-[SBFUserAuthenticationModelJournaledDefaults _persistentStateQueue_unlockSucceeded];
-[SBFUserAuthenticationModelJournaledDefaults _persistentStateQueue_unlockFailedWithError:];
-[SBFUserAuthenticationModelJournaledDefaults _persistentStateQueue_clearBlockedState];
-[SBFUserAuthenticationModelJournaledDefaults _evaluatePendingWipe];
-[SBFUserAuthenticationModelJournaledDefaults _persistentStateQueue_evaluatePendingWipe];
-[SBFUserAuthenticationModelJournaledDefaults updateLockControllerDefaultsWithBlock:journaled:];
-[SBFUserAuthenticationModelJournaledDefaults _loadLockControllerDefaults:];
-[SBFUserAuthenticationModelJournaledDefaults _copyLockControllerDefaults];
-[SBFUserAuthenticationModelJournaledDefaults _updateLockControllerDefaultsJournal];

@end

@interface SBFUserAuthenticationModelSEP : NSObject <SBFUserAuthenticationModel> {
    /* instance variables */
    @"SBFMobileKeyBag" _keybag;
    d _unblockTime;
    B _permanentlyBlocked;
    B _pendingWipe;
    @"SBSecurityDefaults" _securityDefaults;
    @"<SBFUserAuthenticationModelDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<SBFUserAuthenticationModelDelegate>",N,V_delegate) delegate;
@property (TB,R,N,GisTemporarilyBlocked) temporarilyBlocked;
@property (TB,R,N,GisPermanentlyBlocked) permanentlyBlocked;
@property (Td,R,N) timeUntilUnblockedSinceReferenceDate;

/* instance methods */
-[SBFUserAuthenticationModelSEP setDelegate:];
-[SBFUserAuthenticationModelSEP description];
-[SBFUserAuthenticationModelSEP delegate];
-[SBFUserAuthenticationModelSEP synchronize];
-[SBFUserAuthenticationModelSEP initWithKeyBag:];
-[SBFUserAuthenticationModelSEP notePasscodeUnlockSucceeded];
-[SBFUserAuthenticationModelSEP notePasscodeUnlockFailedWithError:];
-[SBFUserAuthenticationModelSEP notePasscodeEntryBegan];
-[SBFUserAuthenticationModelSEP notePasscodeEntryCancelled];
-[SBFUserAuthenticationModelSEP refreshBlockedState];
-[SBFUserAuthenticationModelSEP isTemporarilyBlocked];
-[SBFUserAuthenticationModelSEP timeUntilUnblockedSinceReferenceDate];
-[SBFUserAuthenticationModelSEP isPermanentlyBlocked];
-[SBFUserAuthenticationModelSEP performPasswordTest:];
-[SBFUserAuthenticationModelSEP noteNewMkbDeviceLockState:];
-[SBFUserAuthenticationModelSEP clearBlockedState];
-[SBFUserAuthenticationModelSEP _refreshStateAndNotify:];
-[SBFUserAuthenticationModelSEP _refreshStateForMkbState:notify:];
-[SBFUserAuthenticationModelSEP descriptionBuilder];
-[SBFUserAuthenticationModelSEP _isDeviceWipePreferenceEnabled];

@end

@interface SBFUserAuthenticationResponder : NSObject <SBFAuthenticationResponder> {
    /* instance variables */
    @? _successHandler;
    @? _failureHandler;
    @? _invalidHandler;
}

@property (T@?,C,N,V_successHandler) successHandler;
@property (T@?,C,N,V_failureHandler) failureHandler;
@property (T@?,C,N,V_invalidHandler) invalidHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFUserAuthenticationResponder responderWithSuccessHandler:failureHandler:invalidHandler:];

/* instance methods */
-[SBFUserAuthenticationResponder handleSuccessfulAuthenticationRequest:];
-[SBFUserAuthenticationResponder handleFailedAuthenticationRequest:error:];
-[SBFUserAuthenticationResponder handleInvalidAuthenticationRequest:];
-[SBFUserAuthenticationResponder initWithSuccessHandler:failureHandler:invalidHandler:];
-[SBFUserAuthenticationResponder successHandler];
-[SBFUserAuthenticationResponder setSuccessHandler:];
-[SBFUserAuthenticationResponder failureHandler];
-[SBFUserAuthenticationResponder setFailureHandler:];
-[SBFUserAuthenticationResponder invalidHandler];
-[SBFUserAuthenticationResponder setInvalidHandler:];

@end

@interface SBFView : UIView {
    /* instance variables */
    @"NSArray" _animatedLayerProperties;
    @? _didMoveToWindowHandler;
    {CGSize="width"d"height"d} _intrinsicContentSize;
}

@property (T{CGSize=dd},N,V_intrinsicContentSize) intrinsicContentSize;
@property (T@"NSArray",C,N,V_animatedLayerProperties) animatedLayerProperties;
@property (T@?,C,N,V_didMoveToWindowHandler) didMoveToWindowHandler;

/* instance methods */
-[SBFView didMoveToWindow];
-[SBFView _shouldAnimatePropertyWithKey:];
-[SBFView intrinsicContentSize];
-[SBFView setIntrinsicContentSize:];
-[SBFView didMoveToWindowHandler];
-[SBFView animatedLayerProperties];
-[SBFView setAnimatedLayerProperties:];
-[SBFView setDidMoveToWindowHandler:];

@end

@interface SBFWallpaperConfiguration : NSObject <NSCopying, BSDescriptionProviding> {
    /* instance variables */
    @"<SBFProceduralWallpaper>" _proceduralWallpaper;
    q _wallpaperType;
    @"SBWallpaperImage" _wallpaperImage;
    @"SBFWallpaperOptions" _wallpaperOptions;
    @"NSDictionary" _proceduralWallpaperInfo;
    @"NSURL" _videoURL;
    @"SBFWallpaperConfigurationManager" _wallpaperConfigurationManager;
    q _variant;
}

@property (T@"SBFWallpaperConfigurationManager",R,N,V_wallpaperConfigurationManager) wallpaperConfigurationManager;
@property (Tq,R,N,V_variant) variant;
@property (T@"SBWallpaperImage",&,N,V_wallpaperImage) wallpaperImage;
@property (T@"NSDictionary",C,N,V_proceduralWallpaperInfo) proceduralWallpaperInfo;
@property (T@"NSURL",C,N,V_videoURL) videoURL;
@property (T@"SBFWallpaperOptions",C,N,V_wallpaperOptions) wallpaperOptions;
@property (Tq,R,N,V_wallpaperType) wallpaperType;
@property (T@"UIImage",R,N) wallpaperOriginalImage;
@property (T@"UIImage",R,N) wallpaperThumbnailImage;
@property (T@"<SBFProceduralWallpaper>",R,N) proceduralWallpaper;
@property (T@"NSString",R,C,N) proceduralWallpaperIdentifier;
@property (T@"NSDictionary",R,C,N) proceduralWallpaperOptions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFWallpaperConfiguration init];
-[SBFWallpaperConfiguration isEqual:];
-[SBFWallpaperConfiguration hash];
-[SBFWallpaperConfiguration description];
-[SBFWallpaperConfiguration copyWithZone:];
-[SBFWallpaperConfiguration wallpaperOptions];
-[SBFWallpaperConfiguration setWallpaperOptions:];
-[SBFWallpaperConfiguration proceduralWallpaperIdentifier];
-[SBFWallpaperConfiguration proceduralWallpaperOptions];
-[SBFWallpaperConfiguration initWithWallpaperConfigurationManager:variant:type:];
-[SBFWallpaperConfiguration setProceduralWallpaperInfo:];
-[SBFWallpaperConfiguration setWallpaperImage:];
-[SBFWallpaperConfiguration wallpaperConfigurationManager];
-[SBFWallpaperConfiguration proceduralWallpaperInfo];
-[SBFWallpaperConfiguration wallpaperThumbnailImage];
-[SBFWallpaperConfiguration wallpaperThumbnailImageData];
-[SBFWallpaperConfiguration wallpaperOriginalImage];
-[SBFWallpaperConfiguration proceduralWallpaper];
-[SBFWallpaperConfiguration wallpaperType];
-[SBFWallpaperConfiguration wallpaperImage];
-[SBFWallpaperConfiguration videoURL];
-[SBFWallpaperConfiguration setVideoURL:];
-[SBFWallpaperConfiguration descriptionWithMultilinePrefix:];
-[SBFWallpaperConfiguration succinctDescription];
-[SBFWallpaperConfiguration succinctDescriptionBuilder];
-[SBFWallpaperConfiguration descriptionBuilderWithMultilinePrefix:];
-[SBFWallpaperConfiguration variant];

@end

@interface SBFWallpaperConfigurationManager : NSObject <BSDescriptionProviding> {
    /* instance variables */
    @"NSMutableDictionary" _wallpaperImageCache;
    @"NSMutableDictionary" _proceduralWallpaperCache;
    i _externalNotificationToken;
    Q _batchChangeCount;
    q _batchNotifyVariants;
    B _cachedVariantsShareWallpaperConfiguration;
    B _cachedVariantsShareWallpaperConfigurationValid;
    @"<SBFWallpaperConfigurationManagerDelegate>" _delegate;
    d _wallpaperScale;
    q _wallpaperSizeType;
    @"<SBFProceduralWallpaperProvider>" _proceduralWallpaperProvider;
    @"SBFMagnifyMode" _magnifyMode;
    @"NSArray" _dataStores;
    {CGSize="width"d"height"d} _wallpaperSize;
}

@property (T@"NSArray",C,N,V_dataStores) dataStores;
@property (TB,N,V_cachedVariantsShareWallpaperConfiguration) cachedVariantsShareWallpaperConfiguration;
@property (TB,N,GisCachedVariantsShareWallpaperConfigurationValid,V_cachedVariantsShareWallpaperConfigurationValid) cachedVariantsShareWallpaperConfigurationValid;
@property (T@"<SBFWallpaperConfigurationManagerDelegate>",W,N,V_delegate) delegate;
@property (T{CGSize=dd},R,N,V_wallpaperSize) wallpaperSize;
@property (T{CGSize=dd},R,N) wallpaperSizeIncludingParallaxOverhang;
@property (Td,R,N,V_wallpaperScale) wallpaperScale;
@property (Tq,R,N,V_wallpaperSizeType) wallpaperSizeType;
@property (T@"SBFWallpaperConfiguration",R,C,N) lockScreenWallpaperConfiguration;
@property (T@"SBFWallpaperConfiguration",R,C,N) homeScreenWallpaperConfiguration;
@property (TB,R,N) variantsShareWallpaperConfiguration;
@property (TQ,R,N) numberOfCachedStaticImages;
@property (T@"<SBFProceduralWallpaperProvider>",W,N,V_proceduralWallpaperProvider) proceduralWallpaperProvider;
@property (T@"SBFMagnifyMode",&,N,V_magnifyMode) magnifyMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFWallpaperConfigurationManager initialize];
+[SBFWallpaperConfigurationManager currentDeviceWallpaperSizeType];

/* instance methods */
-[SBFWallpaperConfigurationManager init];
-[SBFWallpaperConfigurationManager setDelegate:];
-[SBFWallpaperConfigurationManager dealloc];
-[SBFWallpaperConfigurationManager description];
-[SBFWallpaperConfigurationManager delegate];
-[SBFWallpaperConfigurationManager restoreDefaultWallpaperForAllVariantsAndNotify:];
-[SBFWallpaperConfigurationManager wallpaperOptionsForVariant:];
-[SBFWallpaperConfigurationManager wallpaperImageForVariant:];
-[SBFWallpaperConfigurationManager wallpaperOriginalImageForVariant:];
-[SBFWallpaperConfigurationManager proceduralWallpaperInfoForVariant:];
-[SBFWallpaperConfigurationManager removeProceduralWallpaperForVariants:];
-[SBFWallpaperConfigurationManager setWallpaperOptions:forVariants:];
-[SBFWallpaperConfigurationManager removeWallpaperOptionsForVariants:];
-[SBFWallpaperConfigurationManager clearCacheForVariants:];
-[SBFWallpaperConfigurationManager initWithWallpaperDataStores:wallpaperSize:scale:sizeType:];
-[SBFWallpaperConfigurationManager initWithWallpaperDataStores:];
-[SBFWallpaperConfigurationManager wallpaperSizeType];
-[SBFWallpaperConfigurationManager wallpaperSize];
-[SBFWallpaperConfigurationManager parallaxDeviceType];
-[SBFWallpaperConfigurationManager notifyDelegateOfChangesToVariants:];
-[SBFWallpaperConfigurationManager isVideoSupportedByDefaultForVariant:];
-[SBFWallpaperConfigurationManager isVideoSupportedForVariant:];
-[SBFWallpaperConfigurationManager dataStores];
-[SBFWallpaperConfigurationManager isProceduralWallpaperInfoValid:];
-[SBFWallpaperConfigurationManager wallpaperScale];
-[SBFWallpaperConfigurationManager variantsShareWallpaperConfigurationForTypes:];
-[SBFWallpaperConfigurationManager wallpaperThumbnailImageDataForVariant:];
-[SBFWallpaperConfigurationManager setWallpaperImage:originalImage:wallpaperOptions:forVariants:options:];
-[SBFWallpaperConfigurationManager normalizeImage:];
-[SBFWallpaperConfigurationManager wallpaperWillChangeForVariants:];
-[SBFWallpaperConfigurationManager effectiveSharedVariantForVariants:];
-[SBFWallpaperConfigurationManager thumbnailDataForImage:];
-[SBFWallpaperConfigurationManager wallpaperDidChangeForVariants:shouldNotify:];
-[SBFWallpaperConfigurationManager thumbnailWidth];
-[SBFWallpaperConfigurationManager variantsShareWallpaperConfiguration];
-[SBFWallpaperConfigurationManager removeWallpaperImagesForVariants:variantsShareWallpaperConfiguration:];
-[SBFWallpaperConfigurationManager isCachedVariantsShareWallpaperConfigurationValid];
-[SBFWallpaperConfigurationManager cachedVariantsShareWallpaperConfiguration];
-[SBFWallpaperConfigurationManager setCachedVariantsShareWallpaperConfiguration:];
-[SBFWallpaperConfigurationManager setCachedVariantsShareWallpaperConfigurationValid:];
-[SBFWallpaperConfigurationManager wallpaperTypeForSharedWallpaperConfigurationForTypes:];
-[SBFWallpaperConfigurationManager beginChangeBatch];
-[SBFWallpaperConfigurationManager removeWallpaperImagesForVariants:];
-[SBFWallpaperConfigurationManager removeVideoForVariants:];
-[SBFWallpaperConfigurationManager setWallpaperImage:originalImage:forVariants:options:];
-[SBFWallpaperConfigurationManager setVideoURL:forVariant:shoudCrop:relativeCropRect:];
-[SBFWallpaperConfigurationManager clearDelayedChangeNotifications];
-[SBFWallpaperConfigurationManager endChangeBatch];
-[SBFWallpaperConfigurationManager migrateWallpaperOptionsForImageIfNecessaryForVariant:];
-[SBFWallpaperConfigurationManager safeMigrateWallpaperImageIfNecessary];
-[SBFWallpaperConfigurationManager regenerateThumbnailsIfNecessary];
-[SBFWallpaperConfigurationManager cropRectForOldCropRect:portrait:zoomScale:oldParallaxFactor:forImageSize:newZoomScale:];
-[SBFWallpaperConfigurationManager parallaxFactorForCropRect:portrait:forImageSize:zoomScale:];
-[SBFWallpaperConfigurationManager magnifyMode];
-[SBFWallpaperConfigurationManager safeMigrateWallpaperImageIfNecessaryForVariant:representingVariants:];
-[SBFWallpaperConfigurationManager wallpaperThumbnailImageForVariant:];
-[SBFWallpaperConfigurationManager regenerateThumbnailIfNecessaryForVariant:];
-[SBFWallpaperConfigurationManager saveCroppedVideo:toURL:cropRect:completionHandler:];
-[SBFWallpaperConfigurationManager proceduralWallpaperClassForIdentifier:];
-[SBFWallpaperConfigurationManager proceduralWallpaperProvider];
-[SBFWallpaperConfigurationManager isInChangeBatch];
-[SBFWallpaperConfigurationManager delayNotifyingChangeForVariants:];
-[SBFWallpaperConfigurationManager cropRectForViewPort:portrait:zoomScale:parallaxFactor:forImageSize:contentScaleFactor:];
-[SBFWallpaperConfigurationManager wallpaperSizeIncludingParallaxOverhang];
-[SBFWallpaperConfigurationManager lockScreenWallpaperConfiguration];
-[SBFWallpaperConfigurationManager homeScreenWallpaperConfiguration];
-[SBFWallpaperConfigurationManager setWallpaperImage:wallpaperOptions:forVariants:];
-[SBFWallpaperConfigurationManager preheatImageCacheForVariant:];
-[SBFWallpaperConfigurationManager numberOfCachedStaticImages];
-[SBFWallpaperConfigurationManager performMigrationWithFailureHandler:];
-[SBFWallpaperConfigurationManager regenerateStaticWallpaperThumbnailImages];
-[SBFWallpaperConfigurationManager videoURLForVariant:];
-[SBFWallpaperConfigurationManager cachedProceduralWallpaperWithIdentifier:options:forVariant:];
-[SBFWallpaperConfigurationManager setProceduralWallpaperIdentifier:options:forVariants:];
-[SBFWallpaperConfigurationManager getBestCropRect:zoomScale:forImageSize:portrait:parallaxFactor:];
-[SBFWallpaperConfigurationManager setProceduralWallpaperProvider:];
-[SBFWallpaperConfigurationManager setMagnifyMode:];
-[SBFWallpaperConfigurationManager setDataStores:];
-[SBFWallpaperConfigurationManager wallpaperConfigurationForVariant:];
-[SBFWallpaperConfigurationManager descriptionWithMultilinePrefix:];
-[SBFWallpaperConfigurationManager succinctDescription];
-[SBFWallpaperConfigurationManager succinctDescriptionBuilder];
-[SBFWallpaperConfigurationManager descriptionBuilderWithMultilinePrefix:];

@end

@interface SBFWallpaperDefaults : NSObject {
    /* instance variables */
    @"SBWallpaperDefaults" _defaultsStore;
}

@property (T@"SBWallpaperDefaults",R,N,V_defaultsStore) defaultsStore;

/* class methods */
+[SBFWallpaperDefaults defaults];

/* instance methods */
-[SBFWallpaperDefaults init];
-[SBFWallpaperDefaults description];
-[SBFWallpaperDefaults hasVideo];
-[SBFWallpaperDefaults setHasVideo:];
-[SBFWallpaperDefaults stillTimeInVideo];
-[SBFWallpaperDefaults setStillTimeInVideo:];
-[SBFWallpaperDefaults initWithDefaultsStore:];
-[SBFWallpaperDefaults parallaxFactorForVariant:];
-[SBFWallpaperDefaults zoomScaleForVariant:];
-[SBFWallpaperDefaults cropRectForVariant:];
-[SBFWallpaperDefaults supportsCroppingForVariant:];
-[SBFWallpaperDefaults resetParallaxFactorDefaults];
-[SBFWallpaperDefaults resetZoomScaleDefaults];
-[SBFWallpaperDefaults resetCroppingDefaults];
-[SBFWallpaperDefaults resetMagnifyDefaults];
-[SBFWallpaperDefaults magnifyEnabledForVariant:];
-[SBFWallpaperDefaults isPortraitForVariant:];
-[SBFWallpaperDefaults nameForVariant:];
-[SBFWallpaperDefaults hasVideoForVariant:];
-[SBFWallpaperDefaults stillTimeInVideoForVariant:];
-[SBFWallpaperDefaults setSupportsCropping:forLocations:];
-[SBFWallpaperDefaults setCropRect:forLocations:];
-[SBFWallpaperDefaults setParallaxFactor:forLocations:];
-[SBFWallpaperDefaults setMagnifyEnabled:forLocations:];
-[SBFWallpaperDefaults setZoomScale:forLocations:];
-[SBFWallpaperDefaults setPortrait:forLocations:];
-[SBFWallpaperDefaults setName:forLocations:];
-[SBFWallpaperDefaults defaultsStore];
-[SBFWallpaperDefaults resetDefaults];
-[SBFWallpaperDefaults wallpaperOptionsForVariant:];
-[SBFWallpaperDefaults setWallpaperOptions:forLocations:];
-[SBFWallpaperDefaults resetPortraitDefaults];
-[SBFWallpaperDefaults resetHasVideoDefaults];
-[SBFWallpaperDefaults resetStillTimeInVideoDefaults];
-[SBFWallpaperDefaults resetNameDefaults];

@end

@interface SBFWallpaperDirectoryDataStore : NSObject <SBFWallpaperDataStore, BSDescriptionProviding> {
    /* instance variables */
    @"NSURL" _directoryURL;
}

@property (T@"NSDictionary",R,C,N) directoryCreationAttributes;
@property (T@"NSURL",R,C,N,V_directoryURL) directoryURL;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFWallpaperDirectoryDataStore init];
-[SBFWallpaperDirectoryDataStore description];
-[SBFWallpaperDirectoryDataStore wallpaperOptionsForVariant:];
-[SBFWallpaperDirectoryDataStore wallpaperImageURLForVariant:];
-[SBFWallpaperDirectoryDataStore wallpaperImageDataForVariant:error:];
-[SBFWallpaperDirectoryDataStore wallpaperThumbnailURLForVariant:];
-[SBFWallpaperDirectoryDataStore wallpaperOriginalImageURLForVariant:];
-[SBFWallpaperDirectoryDataStore directoryCreationAttributes];
-[SBFWallpaperDirectoryDataStore createDirectory];
-[SBFWallpaperDirectoryDataStore didWriteFileToURL:];
-[SBFWallpaperDirectoryDataStore wallpaperVideoURLForVariant:];
-[SBFWallpaperDirectoryDataStore wallpaperOriginalVideoURLForVariant:];
-[SBFWallpaperDirectoryDataStore wallpaperImageForVariant:];
-[SBFWallpaperDirectoryDataStore hasWallpaperImageForVariant:];
-[SBFWallpaperDirectoryDataStore wallpaperOriginalImageForVariant:];
-[SBFWallpaperDirectoryDataStore wallpaperThumbnailDataForVariant:];
-[SBFWallpaperDirectoryDataStore setWallpaperImage:forVariant:];
-[SBFWallpaperDirectoryDataStore setWallpaperOriginalImage:forVariant:];
-[SBFWallpaperDirectoryDataStore setWallpaperThumbnailData:forVariant:];
-[SBFWallpaperDirectoryDataStore moveWallpaperImageDataTypes:fromVariant:toVariant:];
-[SBFWallpaperDirectoryDataStore removeWallpaperImageDataTypes:forVariants:];
-[SBFWallpaperDirectoryDataStore verifiedVideoURLForVariant:];
-[SBFWallpaperDirectoryDataStore setVideoURL:forVariant:];
-[SBFWallpaperDirectoryDataStore removeVideoForVariant:];
-[SBFWallpaperDirectoryDataStore proceduralWallpaperInfoForVariant:];
-[SBFWallpaperDirectoryDataStore setProceduralWallpaperInfo:forVariants:];
-[SBFWallpaperDirectoryDataStore removeProceduralWallpaperForVariants:];
-[SBFWallpaperDirectoryDataStore setWallpaperOptions:forVariants:];
-[SBFWallpaperDirectoryDataStore removeWallpaperOptionsForVariants:];
-[SBFWallpaperDirectoryDataStore initWithDirectoryURL:];
-[SBFWallpaperDirectoryDataStore descriptionWithMultilinePrefix:];
-[SBFWallpaperDirectoryDataStore succinctDescription];
-[SBFWallpaperDirectoryDataStore succinctDescriptionBuilder];
-[SBFWallpaperDirectoryDataStore descriptionBuilderWithMultilinePrefix:];
-[SBFWallpaperDirectoryDataStore directoryURL];

@end

@interface SBFWallpaperMemoryDataStore : NSObject <SBFWallpaperDataStore, BSDescriptionProviding> {
    /* instance variables */
    @"NSMutableDictionary" _images;
    @"NSMutableDictionary" _originalImages;
    @"NSMutableDictionary" _thumbnails;
    @"NSMutableDictionary" _proceduralInfo;
    @"NSMutableDictionary" _videoURLs;
    @"NSMutableDictionary" _wallpaperOptions;
}

@property (TQ,R,N) numberOfStoredImages;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFWallpaperMemoryDataStore init];
-[SBFWallpaperMemoryDataStore description];
-[SBFWallpaperMemoryDataStore wallpaperOptionsForVariant:];
-[SBFWallpaperMemoryDataStore wallpaperImageForVariant:];
-[SBFWallpaperMemoryDataStore hasWallpaperImageForVariant:];
-[SBFWallpaperMemoryDataStore wallpaperOriginalImageForVariant:];
-[SBFWallpaperMemoryDataStore wallpaperThumbnailDataForVariant:];
-[SBFWallpaperMemoryDataStore setWallpaperImage:forVariant:];
-[SBFWallpaperMemoryDataStore setWallpaperOriginalImage:forVariant:];
-[SBFWallpaperMemoryDataStore setWallpaperThumbnailData:forVariant:];
-[SBFWallpaperMemoryDataStore moveWallpaperImageDataTypes:fromVariant:toVariant:];
-[SBFWallpaperMemoryDataStore removeWallpaperImageDataTypes:forVariants:];
-[SBFWallpaperMemoryDataStore verifiedVideoURLForVariant:];
-[SBFWallpaperMemoryDataStore setVideoURL:forVariant:];
-[SBFWallpaperMemoryDataStore removeVideoForVariant:];
-[SBFWallpaperMemoryDataStore proceduralWallpaperInfoForVariant:];
-[SBFWallpaperMemoryDataStore setProceduralWallpaperInfo:forVariants:];
-[SBFWallpaperMemoryDataStore removeProceduralWallpaperForVariants:];
-[SBFWallpaperMemoryDataStore setWallpaperOptions:forVariants:];
-[SBFWallpaperMemoryDataStore removeWallpaperOptionsForVariants:];
-[SBFWallpaperMemoryDataStore numberOfStoredImages];
-[SBFWallpaperMemoryDataStore descriptionWithMultilinePrefix:];
-[SBFWallpaperMemoryDataStore succinctDescription];
-[SBFWallpaperMemoryDataStore succinctDescriptionBuilder];
-[SBFWallpaperMemoryDataStore descriptionBuilderWithMultilinePrefix:];

@end

@interface SBFWallpaperOptions : NSObject <NSCopying, BSDescriptionProviding> {
    /* instance variables */
    B _magnifyEnabled;
    B _supportsCropping;
    B _portrait;
    B _hasVideo;
    @"NSString" _name;
    d _parallaxFactor;
    d _zoomScale;
    d _stillTimeInVideo;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropRect;
}

@property (T@"NSString",C,N,V_name) name;
@property (TB,R,N) parallaxEnabled;
@property (Td,N,V_parallaxFactor) parallaxFactor;
@property (TB,N,GisMagnifyEnabled,V_magnifyEnabled) magnifyEnabled;
@property (Td,N,V_zoomScale) zoomScale;
@property (TB,N,V_supportsCropping) supportsCropping;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_cropRect) cropRect;
@property (TB,N,GisPortrait,V_portrait) portrait;
@property (TB,N,V_hasVideo) hasVideo;
@property (Td,N,V_stillTimeInVideo) stillTimeInVideo;
@property (T{CGSize=dd},R,N) bestWallpaperSize;
@property (T@"NSData",R,C,N) persistentDataRepresentation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBFWallpaperOptions optionsWithName:parallaxFactor:zoomScale:supportsCropping:cropRect:portrait:];
+[SBFWallpaperOptions optionsWithName:parallaxFactor:zoomScale:supportsCropping:cropRect:portrait:hasVideo:stillTimeInVideo:];

/* instance methods */
-[SBFWallpaperOptions init];
-[SBFWallpaperOptions isEqual:];
-[SBFWallpaperOptions hash];
-[SBFWallpaperOptions description];
-[SBFWallpaperOptions setName:];
-[SBFWallpaperOptions name];
-[SBFWallpaperOptions copyWithZone:];
-[SBFWallpaperOptions zoomScale];
-[SBFWallpaperOptions setZoomScale:];
-[SBFWallpaperOptions initWithContentsOfURL:];
-[SBFWallpaperOptions hasVideo];
-[SBFWallpaperOptions setHasVideo:];
-[SBFWallpaperOptions bestWallpaperSize];
-[SBFWallpaperOptions initWithName:parallaxFactor:zoomScale:supportsCropping:cropRect:portrait:hasVideo:stillTimeInVideo:];
-[SBFWallpaperOptions supportsCropping];
-[SBFWallpaperOptions isMagnifyEnabled];
-[SBFWallpaperOptions stillTimeInVideo];
-[SBFWallpaperOptions persistentPropertyList];
-[SBFWallpaperOptions initWithPersistentDataRepresentation:];
-[SBFWallpaperOptions persistentDataRepresentation];
-[SBFWallpaperOptions setMagnifyEnabled:];
-[SBFWallpaperOptions setSupportsCropping:];
-[SBFWallpaperOptions setPortrait:];
-[SBFWallpaperOptions setStillTimeInVideo:];
-[SBFWallpaperOptions cropRect];
-[SBFWallpaperOptions setCropRect:];
-[SBFWallpaperOptions parallaxFactor];
-[SBFWallpaperOptions setParallaxFactor:];
-[SBFWallpaperOptions writeToURL:error:];
-[SBFWallpaperOptions parallaxEnabled];
-[SBFWallpaperOptions descriptionWithMultilinePrefix:];
-[SBFWallpaperOptions succinctDescription];
-[SBFWallpaperOptions succinctDescriptionBuilder];
-[SBFWallpaperOptions descriptionBuilderWithMultilinePrefix:];
-[SBFWallpaperOptions isPortrait];
-[SBFWallpaperOptions initWithStream:];

@end

@interface SBFWallpaperParallaxSettings : SBFParallaxSettings {
    /* instance variables */
    d _overhangX;
    d _overhangY;
    d _perspectiveTransform;
}

@property (Td,V_overhangX) overhangX;
@property (Td,V_overhangY) overhangY;
@property (Td,V_perspectiveTransform) perspectiveTransform;

/* class methods */
+[SBFWallpaperParallaxSettings settingsControllerModule];
+[SBFWallpaperParallaxSettings bestWallpaperSizeForParallaxFactor:portrait:];
+[SBFWallpaperParallaxSettings minimumWallpaperSizeForCurrentDevice];
+[SBFWallpaperParallaxSettings _currentDeviceType];
+[SBFWallpaperParallaxSettings _requiredOverhangSizeForDeviceType:];
+[SBFWallpaperParallaxSettings _requiredOverhangSizeForCurrentDevice];
+[SBFWallpaperParallaxSettings bestWallpaperSizeForWallpaperSize:deviceType:parallaxFactor:portrait:];
+[SBFWallpaperParallaxSettings overhangSizeForDeviceType:];
+[SBFWallpaperParallaxSettings minimumZoomScaleForWallpaperSize:parallaxFactor:deviceType:];
+[SBFWallpaperParallaxSettings bestWallpaperSizeForParallaxFactor:];
+[SBFWallpaperParallaxSettings minimumWallpaperSizeForWallpaperSize:deviceType:];
+[SBFWallpaperParallaxSettings overhangSizeForCurrentDevice];
+[SBFWallpaperParallaxSettings minimumZoomScaleForCurrentDeviceForWallpaperSize:parallaxFactor:];

/* instance methods */
-[SBFWallpaperParallaxSettings setDefaultValues];
-[SBFWallpaperParallaxSettings perspectiveTransform];
-[SBFWallpaperParallaxSettings setPerspectiveTransform:];
-[SBFWallpaperParallaxSettings setOverhangX:];
-[SBFWallpaperParallaxSettings setOverhangY:];
-[SBFWallpaperParallaxSettings overhangX];
-[SBFWallpaperParallaxSettings overhangY];

@end

@interface SBFWallpaperSettings : _UISettings {
    /* instance variables */
    B _replaceBlurs;
    Q _colorBoxSize;
    q _blurReplacementMode;
    d _mediumBlurRadius;
    d _mediumGrayscaleTintLevel;
    d _mediumGrayscaleTintAlpha;
    d _mediumSaturationDeltaFactor;
}

@property (TQ,N,V_colorBoxSize) colorBoxSize;
@property (TB,N,V_replaceBlurs) replaceBlurs;
@property (Tq,N,V_blurReplacementMode) blurReplacementMode;
@property (Td,N,V_mediumBlurRadius) mediumBlurRadius;
@property (Td,N,V_mediumGrayscaleTintLevel) mediumGrayscaleTintLevel;
@property (Td,N,V_mediumGrayscaleTintAlpha) mediumGrayscaleTintAlpha;
@property (Td,N,V_mediumSaturationDeltaFactor) mediumSaturationDeltaFactor;

/* class methods */
+[SBFWallpaperSettings settingsControllerModule];

/* instance methods */
-[SBFWallpaperSettings setDefaultValues];
-[SBFWallpaperSettings setColorBoxSize:];
-[SBFWallpaperSettings setMediumBlurRadius:];
-[SBFWallpaperSettings setMediumGrayscaleTintLevel:];
-[SBFWallpaperSettings setMediumGrayscaleTintAlpha:];
-[SBFWallpaperSettings setMediumSaturationDeltaFactor:];
-[SBFWallpaperSettings colorBoxSize];
-[SBFWallpaperSettings replaceBlurs];
-[SBFWallpaperSettings setReplaceBlurs:];
-[SBFWallpaperSettings blurReplacementMode];
-[SBFWallpaperSettings setBlurReplacementMode:];
-[SBFWallpaperSettings mediumBlurRadius];
-[SBFWallpaperSettings mediumGrayscaleTintLevel];
-[SBFWallpaperSettings mediumGrayscaleTintAlpha];
-[SBFWallpaperSettings mediumSaturationDeltaFactor];

@end

@interface SBFWallpaperSharedDirectoryDataStore : SBFWallpaperDirectoryDataStore

/* instance methods */
-[SBFWallpaperSharedDirectoryDataStore init];
-[SBFWallpaperSharedDirectoryDataStore wallpaperOptionsForVariant:];
-[SBFWallpaperSharedDirectoryDataStore directoryCreationAttributes];
-[SBFWallpaperSharedDirectoryDataStore didWriteFileToURL:];
-[SBFWallpaperSharedDirectoryDataStore setWallpaperOptions:forVariants:];
-[SBFWallpaperSharedDirectoryDataStore removeWallpaperOptionsForVariants:];
-[SBFWallpaperSharedDirectoryDataStore wallpaperOptionsURLForVariant:];

@end

@interface SBFWallpaperUserDefaultsDataStore : NSObject <SBFWallpaperDataStore, BSDescriptionProviding> {
    /* instance variables */
    @"SBWallpaperDefaults" _userDefaults;
    @"SBFWallpaperDefaults" _wallpaperOptionsDefaults;
}

@property (T@"SBFWallpaperDefaults",R,N,V_wallpaperOptionsDefaults) wallpaperOptionsDefaults;
@property (T@"SBWallpaperDefaults",R,N,V_userDefaults) userDefaults;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBFWallpaperUserDefaultsDataStore init];
-[SBFWallpaperUserDefaultsDataStore description];
-[SBFWallpaperUserDefaultsDataStore userDefaults];
-[SBFWallpaperUserDefaultsDataStore initWithUserDefaults:];
-[SBFWallpaperUserDefaultsDataStore wallpaperOptionsForVariant:];
-[SBFWallpaperUserDefaultsDataStore wallpaperImageForVariant:];
-[SBFWallpaperUserDefaultsDataStore hasWallpaperImageForVariant:];
-[SBFWallpaperUserDefaultsDataStore wallpaperOriginalImageForVariant:];
-[SBFWallpaperUserDefaultsDataStore wallpaperThumbnailDataForVariant:];
-[SBFWallpaperUserDefaultsDataStore setWallpaperImage:forVariant:];
-[SBFWallpaperUserDefaultsDataStore setWallpaperOriginalImage:forVariant:];
-[SBFWallpaperUserDefaultsDataStore setWallpaperThumbnailData:forVariant:];
-[SBFWallpaperUserDefaultsDataStore moveWallpaperImageDataTypes:fromVariant:toVariant:];
-[SBFWallpaperUserDefaultsDataStore removeWallpaperImageDataTypes:forVariants:];
-[SBFWallpaperUserDefaultsDataStore verifiedVideoURLForVariant:];
-[SBFWallpaperUserDefaultsDataStore setVideoURL:forVariant:];
-[SBFWallpaperUserDefaultsDataStore removeVideoForVariant:];
-[SBFWallpaperUserDefaultsDataStore proceduralWallpaperInfoForVariant:];
-[SBFWallpaperUserDefaultsDataStore setProceduralWallpaperInfo:forVariants:];
-[SBFWallpaperUserDefaultsDataStore removeProceduralWallpaperForVariants:];
-[SBFWallpaperUserDefaultsDataStore setWallpaperOptions:forVariants:];
-[SBFWallpaperUserDefaultsDataStore removeWallpaperOptionsForVariants:];
-[SBFWallpaperUserDefaultsDataStore updateProceduralWallpaperDefaultsWithIdentifier:options:forVariant:];
-[SBFWallpaperUserDefaultsDataStore wallpaperOptionsDefaults];
-[SBFWallpaperUserDefaultsDataStore descriptionWithMultilinePrefix:];
-[SBFWallpaperUserDefaultsDataStore succinctDescription];
-[SBFWallpaperUserDefaultsDataStore succinctDescriptionBuilder];
-[SBFWallpaperUserDefaultsDataStore descriptionBuilderWithMultilinePrefix:];

@end

@interface SBFWallpaperView : UIView <_UISettingsKeyObserver, SBFLegibilitySettingsProvider> {
    /* instance variables */
    @"SBFWallpaperSettings" _wallpaperSettings;
    @"UIView" _parallaxView;
    d _zoomFactor;
    d _contentScaleFactor;
    q _variant;
    Q _transformOptions;
    @"_UILegibilitySettingsProvider" _legibilitySettingsProvider;
    @"_UILegibilitySettings" _legibilitySettings;
    @"UIColor" _lastAverageColor;
    @"NSTimer" _colorSampleTimer;
    B _shouldGenerateBlurredImagesWhenVisible;
    B _generatingBlurredImages;
    @"SBFWallpaperParallaxSettings" _parallaxSettings;
    B _wantsRasterization;
    q _disallowRasterizationBlockCount;
    B _parallaxEnabled;
    B _continuousColorSamplingEnabled;
    B _wallpaperAnimationEnabled;
    B _rotating;
    B _sharesContentsAcrossVariants;
    @"<SBFLegibilitySettingsProviderDelegate>" _delegate;
    @"UIView" _contentView;
    d _parallaxFactor;
    @"NSString" _wallpaperName;
    q _variantsThatDarkenContentsToEnsureLegibility;
    q _logicalContentOrientation;
    @"<SBFWallpaperViewInternalObserver>" _internalObserver;
}

@property (Tq,N,V_logicalContentOrientation) logicalContentOrientation;
@property (T@"<SBFWallpaperViewInternalObserver>",W,N,V_internalObserver) internalObserver;
@property (TB,R,N) needsImmediateLayoutBeforeRotation;
@property (T@"UIView",&,N,V_contentView) contentView;
@property (Tq,N,V_variant) variant;
@property (Tq,R,N) wallpaperType;
@property (T@"UIImage",R,N) wallpaperImage;
@property (Td,N,V_zoomFactor) zoomFactor;
@property (TB,N,V_parallaxEnabled) parallaxEnabled;
@property (Td,N,V_parallaxFactor) parallaxFactor;
@property (TB,N,V_continuousColorSamplingEnabled) continuousColorSamplingEnabled;
@property (TB,N,V_wallpaperAnimationEnabled) wallpaperAnimationEnabled;
@property (TB,N,GisRotating,V_rotating) rotating;
@property (T@"NSString",C,N,V_wallpaperName) wallpaperName;
@property (TB,N,V_sharesContentsAcrossVariants) sharesContentsAcrossVariants;
@property (Tq,N,V_variantsThatDarkenContentsToEnsureLegibility) variantsThatDarkenContentsToEnsureLegibility;
@property (TB,R,N) hasContentOutsideVisibleBounds;
@property (TQ,N,V_transformOptions) transformOptions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"_UILegibilitySettings",R,N) legibilitySettings;
@property (T@"<SBFLegibilitySettingsProviderDelegate>",W,N,V_delegate) delegate;

/* class methods */
+[SBFWallpaperView _allowsRasterization];
+[SBFWallpaperView _allowsParallax];
+[SBFWallpaperView _shouldScaleForParallax];

/* instance methods */
-[SBFWallpaperView invalidate];
-[SBFWallpaperView setHidden:];
-[SBFWallpaperView initWithFrame:];
-[SBFWallpaperView setContentView:];
-[SBFWallpaperView layoutSubviews];
-[SBFWallpaperView contentView];
-[SBFWallpaperView setDelegate:];
-[SBFWallpaperView dealloc];
-[SBFWallpaperView didMoveToWindow];
-[SBFWallpaperView delegate];
-[SBFWallpaperView contentScaleFactor];
-[SBFWallpaperView isRotating];
-[SBFWallpaperView setContentsRect:];
-[SBFWallpaperView settings:changedValueForKey:];
-[SBFWallpaperView setLegibilitySettings:];
-[SBFWallpaperView legibilitySettings];
-[SBFWallpaperView setRotating:];
-[SBFWallpaperView contrast];
-[SBFWallpaperView _updateScaleFactor];
-[SBFWallpaperView supportsCropping];
-[SBFWallpaperView _displayedImage];
-[SBFWallpaperView _updateContentViewScale];
-[SBFWallpaperView _updateParallaxSettings];
-[SBFWallpaperView _updateRasterizationState];
-[SBFWallpaperView initWithFrame:variant:];
-[SBFWallpaperView _computeAverageColor];
-[SBFWallpaperView _updateLegibilitySettingsForAverageColor:notify:];
-[SBFWallpaperView setZoomFactor:withAnimationFactory:];
-[SBFWallpaperView _beginDisallowRasterizationBlock];
-[SBFWallpaperView _endDisallowRasterizationBlock];
-[SBFWallpaperView setVariant:withAnimationFactory:];
-[SBFWallpaperView setVariant:withAnimationFactory:forced:];
-[SBFWallpaperView _handleVariantChange];
-[SBFWallpaperView _setLegibilitySettings:notify:];
-[SBFWallpaperView wallpaperName];
-[SBFWallpaperView _primaryColorOverride];
-[SBFWallpaperView legibilitySettingsDidChange];
-[SBFWallpaperView contrastInRect:contrastWithinBoxes:contrastBetweenBoxes:];
-[SBFWallpaperView _averageColorInContentViewRect:smudgeRadius:];
-[SBFWallpaperView contrastInRect:];
-[SBFWallpaperView _updateGeneratingBlurs];
-[SBFWallpaperView _blurReplacementImage];
-[SBFWallpaperView _blurredImage];
-[SBFWallpaperView _imageForBackdropParameters:includeTint:];
-[SBFWallpaperView _handleVisibilityChange];
-[SBFWallpaperView _applyParallaxSettings];
-[SBFWallpaperView _notifyBlursInvalidated];
-[SBFWallpaperView _startGeneratingBlurredImages];
-[SBFWallpaperView _stopGeneratingBlurredImages];
-[SBFWallpaperView _addParallax];
-[SBFWallpaperView _removeParallax];
-[SBFWallpaperView _notifyGeometryInvalidated];
-[SBFWallpaperView averageColorInRect:withSmudgeRadius:];
-[SBFWallpaperView contrastRequiresTreatments];
-[SBFWallpaperView setCropRect:zoomScale:];
-[SBFWallpaperView prepareToDisappear];
-[SBFWallpaperView cropZoomScale];
-[SBFWallpaperView setTransformOptions:];
-[SBFWallpaperView updateLegibilitySettingsForAverageColor:];
-[SBFWallpaperView setGeneratesBlurredImages:];
-[SBFWallpaperView blurredImage];
-[SBFWallpaperView imageForBackdropParameters:includeTint:];
-[SBFWallpaperView isDisplayingWallpaperWithConfiguration:forVariant:];
-[SBFWallpaperView wantsRasterization];
-[SBFWallpaperView needsImmediateLayoutBeforeRotation];
-[SBFWallpaperView hasContentOutsideVisibleBounds];
-[SBFWallpaperView luminanceInRectRequiresTreatments:];
-[SBFWallpaperView contrastRequiresGradient];
-[SBFWallpaperView continuousColorSamplingEnabled];
-[SBFWallpaperView setContinuousColorSamplingEnabled:];
-[SBFWallpaperView wallpaperAnimationEnabled];
-[SBFWallpaperView setWallpaperAnimationEnabled:];
-[SBFWallpaperView setWallpaperName:];
-[SBFWallpaperView sharesContentsAcrossVariants];
-[SBFWallpaperView setSharesContentsAcrossVariants:];
-[SBFWallpaperView variantsThatDarkenContentsToEnsureLegibility];
-[SBFWallpaperView setVariantsThatDarkenContentsToEnsureLegibility:];
-[SBFWallpaperView transformOptions];
-[SBFWallpaperView logicalContentOrientation];
-[SBFWallpaperView setLogicalContentOrientation:];
-[SBFWallpaperView internalObserver];
-[SBFWallpaperView setInternalObserver:];
-[SBFWallpaperView _isVisible];
-[SBFWallpaperView wallpaperType];
-[SBFWallpaperView wallpaperImage];
-[SBFWallpaperView cropRect];
-[SBFWallpaperView parallaxFactor];
-[SBFWallpaperView setParallaxFactor:];
-[SBFWallpaperView parallaxEnabled];
-[SBFWallpaperView setParallaxEnabled:];
-[SBFWallpaperView setZoomFactor:];
-[SBFWallpaperView zoomFactor];
-[SBFWallpaperView prepareToAppear];
-[SBFWallpaperView snapshotImage];
-[SBFWallpaperView variant];
-[SBFWallpaperView setVariant:];

@end

@interface SBFWindow : UIWindow

@end

@interface SBGestureDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N,GisSystemGesturesAllowed) systemGesturesAllowed;
@property (T@"NSArray",&,D,N) systemGestureLoggingOptions;

/* instance methods */
-[SBGestureDefaults _bindAndRegisterDefaults];

@end

@interface SBHardwareDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N) hasSeenACaseLatchCoverOnce;
@property (TB,R,D,N) disableHomeButton;
@property (TB,R,D,N) useHardwareSwitchAsOrientationLock;
@property (TB,R,D,N) disableProximitySensor;
@property (TB,R,D,N) disableHomeButtonDoublePress;
@property (Tq,D,N) homeButtonHapticType;

/* instance methods */
-[SBHardwareDefaults _bindAndRegisterDefaults];

@end

@interface SBIconDefaults : SBAbstractSpringBoardDefaultDomain

@property (Tq,R,D,N) maxIconListCount;
@property (TB,D,N) didShowIconReorderAlert;
@property (TB,R,D,N) shouldDisableLiveIcons;
@property (T@"NSDictionary",R,D,N) legacyIconState;
@property (T@"NSDictionary",R,D,N) legacyIconState2;

/* instance methods */
-[SBIconDefaults _bindAndRegisterDefaults];
-[SBIconDefaults clearLegacyDefaults];

@end

@interface SBIdleTimerDefaults : SBAbstractSpringBoardDefaultDomain

@property (Td,R,D,N) minimumLockscreenIdleTime;
@property (TB,R,D,N) disableAutoDim;
@property (TB,R,D,N) dontDimOrLockWhileConnectedToPower;
@property (TB,R,D,N) supportLiftToWake;
@property (TB,R,D,N,GisBacklightLoggingEnabled) backlightLoggingEnabled;

/* instance methods */
-[SBIdleTimerDefaults _bindAndRegisterDefaults];
-[SBIdleTimerDefaults disableAutoDimExists];
-[SBIdleTimerDefaults disableAutoDim];

@end

@interface SBLocalDefaults : SBAbstractDefaults {
    /* instance variables */
    @"SBAccessibilityDefaults" _lazy_accessibilityDefaults;
    @"SBAppIconForceTouchDefaults" _lazy_appIconForceTouchDefaults;
    @"SBApplicationDefaults" _lazy_applicationDefaults;
    @"SBAppSwitcherDefaults" _lazy_appSwitcherDefaults;
    @"SBBootDefaults" _lazy_bootDefaults;
    @"SBCarPlayDefaults" _lazy_carPlayDefaults;
    @"SBDemoDefaults" _lazy_demoDefaults;
    @"SBGestureDefaults" _lazy_gestureDefaults;
    @"SBHardwareDefaults" _lazy_hardwareDefaults;
    @"SBIconDefaults" _lazy_iconDefaults;
    @"SBIdleTimerDefaults" _lazy_idleTimerDefaults;
    @"SBLockScreenDefaults" _lazy_lockScreenDefaults;
    @"SBMesaDefaults" _lazy_mesaDefaults;
    @"SBMiscellaneousDefaults" _lazy_miscellaneousDefaults;
    @"SBMultiUserDefaults" _lazy_multiUserDefaults;
    @"SBNotificationDefaults" _lazy_notificationDefaults;
    @"SBNotificationCenterDefaults" _lazy_notificationCenterDefaults;
    @"SBPIPDefaults" _lazy_pipDefaults;
    @"SBPowerDefaults" _lazy_powerDefaults;
    @"SBPrototypingDefaults" _lazy_prototypingDefaults;
    @"SBRotationDefaults" _lazy_rotationDefaults;
    @"SBSecurityDefaults" _lazy_securityDefaults;
    @"SBSetupDefaults" _lazy_setupDefaults;
    @"SBSoftwareUpdateDefaults" _lazy_softwareUpdateDefaults;
    @"SBSoundDefaults" _lazy_soundDefaults;
    @"SBStatusBarDefaults" _lazy_statusBarDefaults;
    @"SBThermalDefaults" _lazy_thermalDefaults;
    @"SBUsageDefaults" _lazy_usageDefaults;
    @"SBVoiceControlDefaults" _lazy_voiceControlDefaults;
    @"SBWallpaperDefaults" _lazy_wallpaperDefaults;
    @"SBWorkspaceDefaults" _lazy_workspaceDefaults;
    @"SBSOSDefaults" _lazy_sosDefaults;
}

@property (T@"SBAccessibilityDefaults",R,&,N) accessibilityDefaults;
@property (T@"SBAppIconForceTouchDefaults",R,&,N) appIconForceTouchDefaults;
@property (T@"SBApplicationDefaults",R,&,N) applicationDefaults;
@property (T@"SBAppSwitcherDefaults",R,&,N) appSwitcherDefaults;
@property (T@"SBBootDefaults",R,&,N) bootDefaults;
@property (T@"SBCarPlayDefaults",R,&,N) carPlayDefaults;
@property (T@"SBDemoDefaults",R,&,N) demoDefaults;
@property (T@"SBGestureDefaults",R,&,N) gestureDefaults;
@property (T@"SBHardwareDefaults",R,&,N) hardwareDefaults;
@property (T@"SBIconDefaults",R,&,N) iconDefaults;
@property (T@"SBIdleTimerDefaults",R,&,N) idleTimerDefaults;
@property (T@"SBLockScreenDefaults",R,&,N) lockScreenDefaults;
@property (T@"SBMesaDefaults",R,&,N) mesaDefaults;
@property (T@"SBMiscellaneousDefaults",R,&,N) miscellaneousDefaults;
@property (T@"SBMultiUserDefaults",R,&,N) multiUserDefaults;
@property (T@"SBNotificationDefaults",R,&,N) notificationDefaults;
@property (T@"SBNotificationCenterDefaults",R,&,N) notificationCenterDefaults;
@property (T@"SBPIPDefaults",R,&,N) pipDefaults;
@property (T@"SBPowerDefaults",R,&,N) powerDefaults;
@property (T@"SBPrototypingDefaults",R,&,N) prototypingDefaults;
@property (T@"SBRotationDefaults",R,&,N) rotationDefaults;
@property (T@"SBSecurityDefaults",R,&,N) securityDefaults;
@property (T@"SBSetupDefaults",R,&,N) setupDefaults;
@property (T@"SBSoftwareUpdateDefaults",R,&,N) softwareUpdateDefaults;
@property (T@"SBSoundDefaults",R,&,N) soundDefaults;
@property (T@"SBStatusBarDefaults",R,&,N) statusBarDefaults;
@property (T@"SBThermalDefaults",R,&,N) thermalDefaults;
@property (T@"SBUsageDefaults",R,&,N) usageDefaults;
@property (T@"SBVoiceControlDefaults",R,&,N) voiceControlDefaults;
@property (T@"SBWallpaperDefaults",R,&,N) wallpaperDefaults;
@property (T@"SBWorkspaceDefaults",R,&,N) workspaceDefaults;
@property (T@"SBSOSDefaults",R,&,N) sosDefaults;

/* instance methods */
-[SBLocalDefaults accessibilityDefaults];
-[SBLocalDefaults appIconForceTouchDefaults];
-[SBLocalDefaults applicationDefaults];
-[SBLocalDefaults appSwitcherDefaults];
-[SBLocalDefaults bootDefaults];
-[SBLocalDefaults carPlayDefaults];
-[SBLocalDefaults demoDefaults];
-[SBLocalDefaults gestureDefaults];
-[SBLocalDefaults hardwareDefaults];
-[SBLocalDefaults iconDefaults];
-[SBLocalDefaults idleTimerDefaults];
-[SBLocalDefaults lockScreenDefaults];
-[SBLocalDefaults mesaDefaults];
-[SBLocalDefaults miscellaneousDefaults];
-[SBLocalDefaults multiUserDefaults];
-[SBLocalDefaults notificationDefaults];
-[SBLocalDefaults notificationCenterDefaults];
-[SBLocalDefaults pipDefaults];
-[SBLocalDefaults powerDefaults];
-[SBLocalDefaults prototypingDefaults];
-[SBLocalDefaults rotationDefaults];
-[SBLocalDefaults securityDefaults];
-[SBLocalDefaults softwareUpdateDefaults];
-[SBLocalDefaults soundDefaults];
-[SBLocalDefaults statusBarDefaults];
-[SBLocalDefaults thermalDefaults];
-[SBLocalDefaults usageDefaults];
-[SBLocalDefaults voiceControlDefaults];
-[SBLocalDefaults wallpaperDefaults];
-[SBLocalDefaults workspaceDefaults];
-[SBLocalDefaults sosDefaults];
-[SBLocalDefaults migrateAndRemoveOldDefaults];
-[SBLocalDefaults setupDefaults];

@end

@interface SBLockScreenDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N) limitFeaturesForRemoteLock;
@property (TB,R,D,N) showLegalText;
@property (TB,D,N) useDashBoard;
@property (TB,D,N) showAuthenticationEngineeringUI;
@property (TB,R,D,N) lostModeDisableDashBoard;
@property (TB,D,N) showSupervisionText;

/* instance methods */
-[SBLockScreenDefaults _bindAndRegisterDefaults];
-[SBLockScreenDefaults useDashBoard];
-[SBLockScreenDefaults lostModeDisableDashBoard];

@end

@interface SBMesaDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N,GisLogTimestampsEnabled) logTimestampsEnabled;
@property (TB,R,D,N,GisSignpostsEnabled) signpostsEnabled;

/* instance methods */
-[SBMesaDefaults _bindAndRegisterDefaults];

@end

@interface SBMiscellaneousDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N) showStackshotUIFeedback;
@property (T@"NSArray",R,D,N) fakeDuetTriggers;
@property (T@"NSString",&,D,N) carrierDebuggingAlertVersion;
@property (Tq,D,N) dataPlanActivationPromptCount;
@property (Tf,D,N) backlightLevel;

/* instance methods */
-[SBMiscellaneousDefaults _bindAndRegisterDefaults];

@end

@interface SBMultiUserDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N) forceLoginWindow;
@property (TB,R,D,N) disablesInternalDebugBlockingTasksUI;

/* instance methods */
-[SBMultiUserDefaults _bindAndRegisterDefaults];

@end

@interface SBNotificationCenterDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N) useDuetRecommendations;
@property (TB,R,D,N,GisBatteryWidgetAlwaysAvailable) batteryWidgetAlwaysAvailable;
@property (TB,R,D,N) showInternalWidgets;
@property (TB,R,D,N,GisWidgetSnapshottingEnabled) widgetSnapshottingEnabled;
@property (TB,D,N) didPurgeNonCAMLSnapshots;
@property (TB,D,N) didPurgeNonASTCSnapshots;
@property (TB,R,D,N,GisWidgetLoggingEnabled) widgetLoggingEnabled;
@property (TB,R,D,N) showWidgetSnapshotDebugLabels;

/* instance methods */
-[SBNotificationCenterDefaults _bindAndRegisterDefaults];

@end

@interface SBNotificationDefaults : SBAbstractSpringBoardDefaultDomain

@property (T@"NSArray",&,D,N) displayIDsWithBadgingEnabled;
@property (TB,R,D,N) dontSuppressForPrivacyWhenUnlocked;
@property (TB,R,D,N) shouldTestBannerPlayTextTone;
@property (T@"NSArray",R,D,N) legacyAlarmList;

/* instance methods */
-[SBNotificationDefaults _bindAndRegisterDefaults];

@end

@interface SBPIPDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N) allowAutoPIP;

/* instance methods */
-[SBPIPDefaults _bindAndRegisterDefaults];

@end

@interface SBPowerDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N) disableIdleSleep;
@property (TB,D,N) hideACPower;
@property (TB,R,D,N) hideLowPowerAlerts;
@property (Tq,R,D,N) lowBatteryLevel;
@property (TB,R,D,N) trackPowerEvents;

/* instance methods */
-[SBPowerDefaults _bindAndRegisterDefaults];

@end

@interface SBPrototypingDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N) prototypeSettingsNeedsMigration;
@property (TB,R,D,N) allowPrototypeSettings;

/* instance methods */
-[SBPrototypingDefaults _bindAndRegisterDefaults];

@end

@interface SBRotationDefaults : SBAbstractSpringBoardDefaultDomain

@property (Tq,D,N) lastLockedOrientation;
@property (TB,R,D,N,GisVideoRotationEnabled) videoRotationEnabled;

/* instance methods */
-[SBRotationDefaults _bindAndRegisterDefaults];

@end

@interface SBSOSDefaults : SBAbstractSpringBoardDefaultDomain

@property (TQ,R,D,N) numberOfPressesToTrigger;
@property (TB,R,D,N) disablesForAccessibility;

/* instance methods */
-[SBSOSDefaults _bindAndRegisterDefaults];
-[SBSOSDefaults hasIndiaConfiguration];

@end

@interface SBSecurityDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N,GisBlockedForThermal) blockedForThermal;
@property (T@"NSNumber",&,D,N,GisPendingDeviceWipe) pendingDeviceWipe;
@property (T@"NSNumber",&,D,N,GisBlockedForPasscode) blockedForPasscode;
@property (T@"NSNumber",&,D,N) numberOfFailedPasscodeAttempts;
@property (T@"NSNumber",&,D,N) unblockTimeFromReferenceDate;
@property (T@"NSNumber",&,D,N) blockStateGeneration;
@property (TB,R,D,N,GisDeviceWipeEnabled) deviceWipeEnabled;
@property (TB,R,D,N) dontLockEver;
@property (TB,R,D,N) allowLockAndUnlockWithCase;

/* instance methods */
-[SBSecurityDefaults _bindAndRegisterDefaults];
-[SBSecurityDefaults deviceLockDefaultForKey:];
-[SBSecurityDefaults setDeviceLockDefault:forKey:];

@end

@interface SBSetupDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N) inSetupModeForActivationChange;

/* instance methods */
-[SBSetupDefaults _bindAndRegisterDefaults];

@end

@interface SBSoftwareUpdateDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N,GhasDeveloperInstallBrickAlertShown7DayWarning) developerInstallBrickAlertShown7DayWarning;
@property (TB,D,N,GhasDeveloperInstallBrickAlertShown3DayWarning) developerInstallBrickAlertShown3DayWarning;
@property (TB,D,N,GhasDeveloperInstallBrickAlertShownTomorrowWarning) developerInstallBrickAlertShownTomorrowWarning;

/* instance methods */
-[SBSoftwareUpdateDefaults _bindAndRegisterDefaults];
-[SBSoftwareUpdateDefaults clearDeveloperInstallBrickAlerts];

@end

@interface SBSoundDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N,GisRingerMuted) ringerMuted;
@property (T@"NSString",&,D,N) calendarAlarmPath;
@property (TB,R,D,N) vibrateWhenRinging;
@property (TB,R,D,N) vibrateWhenSilent;
@property (TB,R,D,N) playSoundOnBasebandReset;
@property (TB,R,D,N) playSoundOnDeviceWake;

/* instance methods */
-[SBSoundDefaults _bindAndRegisterDefaults];

@end

@interface SBStatusBarDefaults : SBAbstractSpringBoardDefaultDomain

@property (T@"NSArray",R,D,N) countryCodesShowingEmergencyOnlyStatus;
@property (TB,R,D,N) showBatteryLevel;
@property (TB,R,D,N) showBatteryPercentage;
@property (TB,R,D,N) suppressStatusBarOverrideForScreenSharing;
@property (TB,R,D,N) showOptimalCellDataForCarPlay;
@property (TB,R,D,N) showTapToRadarForCarPlay;
@property (TB,R,D,N) showRSSI;
@property (TB,R,D,N) showGSMRSSI;
@property (TQ,R,D,N) statusBarLogLevel;

/* instance methods */
-[SBStatusBarDefaults _bindAndRegisterDefaults];

@end

@interface SBThermalDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,D,N) wasConnectedToWiFiWhenBrickedForThermalConditions;
@property (TB,R,D,N) suppressThermalWarning;

/* instance methods */
-[SBThermalDefaults _bindAndRegisterDefaults];

@end

@interface SBUsageDefaults : BSAbstractDefaultDomain

@property (T@"NSNumber",&,D,N) standbyTime;
@property (T@"NSNumber",&,D,N) batteryUsageTime;
@property (TB,D,N) hasChargedPartially;

/* instance methods */
-[SBUsageDefaults _bindAndRegisterDefaults];
-[SBUsageDefaults clearUsageDefaults];

@end

@interface SBVoiceControlDefaults : SBAbstractSpringBoardDefaultDomain

@property (TB,R,D,N) disableVoiceControlForBluetoothRequests;
@property (TB,R,D,N) disableHandlerActions;
@property (TB,R,D,N,GisVoiceControlLoggingEnabled) voiceControlLoggingEnabled;

/* instance methods */
-[SBVoiceControlDefaults _bindAndRegisterDefaults];

@end

@interface SBWallpaperDefaults : SBAbstractSpringBoardDefaultDomain

@property (T@"NSString",&,D,N) homeScreenWallpaperIdentifier;
@property (T@"NSDictionary",&,D,N) homeScreenWallpaperOptions;
@property (TB,D,N) homeScreenWallpaperWasUserSet;
@property (T@"NSString",&,D,N) lockScreenWallpaperIdentifier;
@property (T@"NSDictionary",&,D,N) lockScreenWallpaperOptions;
@property (TB,D,N) lockScreenWallpaperWasUserSet;
@property (Td,D,N) homeScreenParallaxFactor;
@property (Td,D,N) homeScreenZoomScale;
@property (T@"NSString",&,D,N) homeScreenCropRectString;
@property (TB,D,N) homeScreenSupportsCropping;
@property (TB,D,N) homeScreenMagnifyEnabled;
@property (TB,D,N) homeScreenPortrait;
@property (T@"NSString",&,D,N) homeScreenWallpaperName;
@property (Td,D,N) lockScreenParallaxFactor;
@property (Td,D,N) lockScreenZoomScale;
@property (T@"NSString",&,D,N) lockScreenCropRectString;
@property (TB,D,N) lockScreenSupportsCropping;
@property (TB,D,N) lockScreenMagnifyEnabled;
@property (TB,D,N) lockScreenPortrait;
@property (TB,D,N) lockScreenHasVideo;
@property (Td,D,N) lockScreenStillTimeInVideo;
@property (T@"NSString",&,D,N) lockScreenWallpaperName;
@property (T@"NSDate",&,D,N) dateIrisWallpaperLastPlayed;
@property (TQ,D,N) irisWallpaperPlayCount;
@property (TB,R,D,N) legacyUsesUniqueHomeScreenWallpaper;

/* instance methods */
-[SBWallpaperDefaults _bindAndRegisterDefaults];
-[SBWallpaperDefaults clearLegacyDefaults];

@end

@interface SBWallpaperImage : UIImage {
    /* instance variables */
    @"NSData" _data;
}

@property (T@"NSData",R,N,V_data) data;

/* instance methods */
-[SBWallpaperImage isEqual:];
-[SBWallpaperImage hash];
-[SBWallpaperImage data];
-[SBWallpaperImage initWithFlatColor:];
-[SBWallpaperImage initWithCGImage:scale:wallpaperData:];
-[SBWallpaperImage initWithImage:wallpaperData:];
-[SBWallpaperImage initWithWallpaperData:];
-[SBWallpaperImage initWithFlatColor:size:scale:];
-[SBWallpaperImage preheatWallpaperData];

@end

@interface SBWorkspaceDefaults : SBAbstractSpringBoardDefaultDomain

@property (T@"NSDictionary",&,D,N) sideAppState;
@property (TB,R,D,N,GisMedusaEnabled) medusaEnabled;
@property (TB,R,D,N) neverBreadcrumb;
@property (TB,R,D,N) alwaysBreadcrumb;

/* instance methods */
-[SBWorkspaceDefaults _bindAndRegisterDefaults];

@end

@interface _SBFAccumulatingObserver : NSObject <SBFObserver> {
    /* instance variables */
    @"NSMutableArray" _results;
    @"NSError" _error;
    B _didComplete;
    @"NSObject<OS_dispatch_semaphore>" _semaphore;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBFAccumulatingObserver init];
-[_SBFAccumulatingObserver observerDidFailWithError:];
-[_SBFAccumulatingObserver observerDidComplete];
-[_SBFAccumulatingObserver observerDidReceiveResult:];
-[_SBFAccumulatingObserver waitForResults:];

@end

@interface _SBFBlockObservable : SBFObservable {
    /* instance variables */
    @? _block;
}

/* instance methods */
-[_SBFBlockObservable subscribe:];
-[_SBFBlockObservable initWithBlock:];

@end

@interface _SBFBlockObserver : NSObject <SBFObserver> {
    /* instance variables */
    @? _resultBlock;
    @? _completionBlock;
    @? _failureBlock;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBFBlockObserver observerDidFailWithError:];
-[_SBFBlockObserver observerDidComplete];
-[_SBFBlockObserver observerDidReceiveResult:];
-[_SBFBlockObserver initWithResultBlock:completionBlock:failureBlock:];

@end

@interface _SBFForkJoinObservable : SBFObservable {
    /* instance variables */
    @"NSArray" _observables;
    @"NSMutableArray" _results;
    Q _uncompletedObservableCount;
}

/* instance methods */
-[_SBFForkJoinObservable subscribe:];
-[_SBFForkJoinObservable _setResult:atIndex:];
-[_SBFForkJoinObservable _observableFinishedForObserver:];
-[_SBFForkJoinObservable initWithWithObservables:];

@end

@interface _SBFImmediateScheduler : NSObject <SBFScheduler>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBFImmediateScheduler performBlock:];
-[_SBFImmediateScheduler performCancelableBlock:];
-[_SBFImmediateScheduler afterDelay:performBlock:];

@end

@interface _SBFQueueScheduler : NSObject <SBFScheduler> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBFQueueScheduler initWithQueue:];
-[_SBFQueueScheduler performBlock:];
-[_SBFQueueScheduler performCancelableBlock:];
-[_SBFQueueScheduler afterDelay:performBlock:];

@end

@interface _SBFScheduledObservable : SBFObservable {
    /* instance variables */
    @"<SBFObservable>" _observable;
    @"<SBFScheduler>" _scheduler;
}

/* instance methods */
-[_SBFScheduledObservable subscribe:];
-[_SBFScheduledObservable initWithObservable:scheduler:];

@end

@interface _SBFThrottledObservable : SBFObservable {
    /* instance variables */
    d _interval;
    @"<SBFCancelable>" _delayToken;
    @"<SBFObservable>" _observable;
    @"<SBFScheduler>" _scheduler;
    @ _result;
    B _hasResult;
    Q _resultCounter;
}

/* instance methods */
-[_SBFThrottledObservable dealloc];
-[_SBFThrottledObservable _cancel];
-[_SBFThrottledObservable subscribe:];
-[_SBFThrottledObservable _clearResult];
-[_SBFThrottledObservable _setDelayToken:];
-[_SBFThrottledObservable _setResult:];
-[_SBFThrottledObservable _sendResultToObserver:withIdentifier:];
-[_SBFThrottledObservable _sendCompletionToObsever:];
-[_SBFThrottledObservable initWithInterval:observable:scheduler:];

@end

@interface _SBFVibrantSettings : NSObject {
    /* instance variables */
    q _style;
    @"UIColor" _referenceColor;
    @"_UILegibilitySettings" _legibilitySettings;
    d _referenceContrast;
    @"UIColor" _tintColor;
    @"UIColor" _highlightLimitingColor;
    @"UIColor" _shimmerColor;
    @"UIColor" _chevronShimmerColor;
    @"UIColor" _highlightColor;
}

@property (T@"UIColor",&,N,V_tintColor) tintColor;
@property (T@"UIColor",&,N,V_highlightLimitingColor) highlightLimitingColor;
@property (T@"UIColor",&,N,V_shimmerColor) shimmerColor;
@property (T@"UIColor",&,N,V_chevronShimmerColor) chevronShimmerColor;
@property (T@"UIColor",&,N,V_highlightColor) highlightColor;
@property (T@"UIColor",R,N,V_referenceColor) referenceColor;
@property (Td,R,N,V_referenceContrast) referenceContrast;
@property (T@"_UILegibilitySettings",R,N,V_legibilitySettings) legibilitySettings;
@property (Tq,R,N,V_style) style;

/* class methods */
+[_SBFVibrantSettings vibrantSettingsWithReferenceColor:referenceContrast:legibilitySettings:];

/* instance methods */
-[_SBFVibrantSettings isEqual:];
-[_SBFVibrantSettings hash];
-[_SBFVibrantSettings style];
-[_SBFVibrantSettings tintColor];
-[_SBFVibrantSettings setTintColor:];
-[_SBFVibrantSettings _style];
-[_SBFVibrantSettings referenceColor];
-[_SBFVibrantSettings highlightColor];
-[_SBFVibrantSettings legibilitySettings];
-[_SBFVibrantSettings initWithReferenceColor:referenceContrast:legibilitySettings:];
-[_SBFVibrantSettings _computeSourceColorDodgeColorForDestinationColor:producingLuminanceChange:];
-[_SBFVibrantSettings highlightLimitingColor];
-[_SBFVibrantSettings shimmerColor];
-[_SBFVibrantSettings chevronShimmerColor];
-[_SBFVibrantSettings tintViewWithFrame:];
-[_SBFVibrantSettings highlightLimitingViewWithFrame:];
-[_SBFVibrantSettings referenceContrast];
-[_SBFVibrantSettings setHighlightLimitingColor:];
-[_SBFVibrantSettings setShimmerColor:];
-[_SBFVibrantSettings setChevronShimmerColor:];
-[_SBFVibrantSettings setHighlightColor:];

@end

@interface _SBFVibrantTableViewCell : UITableViewCell {
    /* instance variables */
    q _graphicsQuality;
}

@property (TB,N) usesVibrantSelection;
@property (Tq,N,V_graphicsQuality) graphicsQuality;

/* instance methods */
-[_SBFVibrantTableViewCell graphicsQuality];
-[_SBFVibrantTableViewCell setGraphicsQuality:];
-[_SBFVibrantTableViewCell usesVibrantSelection];
-[_SBFVibrantTableViewCell setUsesVibrantSelection:];

@end

@interface _SBFVibrantTableViewHeaderFooterView : UITableViewHeaderFooterView {
    /* instance variables */
    @"_UIBackdropView" _backdrop;
    @"UIView" _plusDView;
    B _wantsPlusDLayer;
    q _graphicsQuality;
    @"NSString" _backdropGroupName;
}

@property (Tq,N,V_graphicsQuality) graphicsQuality;
@property (T@"NSString",C,N,V_backdropGroupName) backdropGroupName;
@property (TB,N,V_wantsPlusDLayer) wantsPlusDLayer;

/* class methods */
+[_SBFVibrantTableViewHeaderFooterView defaultBackgroundColorForGraphicsQuality:];

/* instance methods */
-[_SBFVibrantTableViewHeaderFooterView initWithCoder:];
-[_SBFVibrantTableViewHeaderFooterView graphicsQuality];
-[_SBFVibrantTableViewHeaderFooterView setFloating:];
-[_SBFVibrantTableViewHeaderFooterView initWithReuseIdentifier:];
-[_SBFVibrantTableViewHeaderFooterView setGraphicsQuality:];
-[_SBFVibrantTableViewHeaderFooterView backdropGroupName];
-[_SBFVibrantTableViewHeaderFooterView setBackdropGroupName:];
-[_SBFVibrantTableViewHeaderFooterView setWantsPlusDLayer:];
-[_SBFVibrantTableViewHeaderFooterView wantsPlusDLayer];
-[_SBFVibrantTableViewHeaderFooterView initialGraphicsQuality];

@end

@interface UIDevice (ControlCenter)

/* instance methods */
-[UIDevice  _deviceInfoForKey:];
-[UIDevice  _graphicsQualityIncludingMediumN41:];
-[UIDevice  _lowQualityDevicesForHomescreenFolders];
-[UIDevice  _currentProduct];
-[UIDevice  _highQualityDevicesForHomeFolders];
-[UIDevice  _lowQualityDevicesForSearchTransitions];
-[UIDevice  _lowQualityDevicesForDashBoardPresentation];
-[UIDevice  _mediumQualityProductsIncludingN41:];
-[UIDevice  sbf_bannerGraphicsQuality];
-[UIDevice  sbf_controlCenterGraphicsQuality];
-[UIDevice  sbf_homeScreenFolderGraphicsQuality];
-[UIDevice  sbf_searchTransitionGraphicsQuality];
-[UIDevice  sbf_dashBoardPresentationGraphicsQuality];

@end

@interface UIImage (Magnify)

/* instance methods */
-[UIImage  sbf_resizedImagedForCurrentMagnifyMode];

@end

@interface UIImage (SBFEXIFConveniences)

/* instance methods */
-[UIImage  sbf_EXIFOrientation];

@end

@interface NSString (SBFFileCache) <SBFFileCacheFileIdentifier>

/* instance methods */
-[NSString  fileCacheStableDataRepresentation];

@end

@interface NSURL (SBFFileCache) <SBFFileCacheFileIdentifier>

/* instance methods */
-[NSURL  fileCacheStableDataRepresentation];

@end

@interface NSFileWrapper (SBFFileSizeCalculation)

/* instance methods */
-[NSFileWrapper  sb_fileSize];

@end

@interface UIImage (SBFIOSurfaceConveniences)

/* instance methods */
-[UIImage  sbf_CGImageBackedImage];

@end

@interface UIImage (SBFImageCGBitmapDrawing)

/* class methods */
+[UIImage  sbf_bytesNeededForSize:scale:withContextType:];
+[UIImage  sbf_imageFromContextWithSize:scale:type:pool:drawing:];
+[UIImage  sbf_imageFromContextWithSize:scale:type:pool:drawing:encapsulation:];
+[UIImage  sbf_imageFromBGRAContextWithSize:scale:colorSpace:withAlpha:pool:drawing:encapsulation:];

/* instance methods */
-[UIImage  sbf_memoryMappedImageWithPool:];

@end

@interface UIImage (SBFImageColorSpaceUtilities)

/* instance methods */
-[UIImage  sbf_colorSpace];
-[UIImage  sbf_imageByConvertingToColorSpace:type:];
-[UIImage  sbf_imageByManipulatingInDeviceColorSpaceWithBlock:];
-[UIImage  sbf_ASTCSafeImage];

@end

@interface UIImage (SBFImageMasking)

/* instance methods */
-[UIImage  sbf_imageMaskedByColor:];

@end

@interface UIImage (SBFImageSizing)

/* instance methods */
-[UIImage  sbf_cropImageWithRect:outputSize:preservingAspectRatio:];
-[UIImage  sbf_resizeImageToSize:preservingAspectRatio:];
-[UIImage  sbf_cropImageWithRect:outputSize:];
-[UIImage  sbf_resizeImageToSize:];
-[UIImage  sbf_scaleImage:];

@end

@interface UIImage (SBFSurfaceUtilities)

/* class methods */
+[UIImage  sbf_imageWithIOSurface:scale:orientation:];

@end

@interface NSError (SBFWallpaper)

/* instance methods */
-[NSError  sbf_isFileNotFoundError];

@end

@interface NSData (SBHexRepresentation)

/* instance methods */
-[NSData  sb_hexadecimalEncodedString];

@end

@interface _UILegibilitySettings (SpringBoard) <BSDescriptionProviding>

/* instance methods */
-[_UILegibilitySettings  sb_isEqualToLegibilitySettings:];
-[_UILegibilitySettings  sb_styleString];
-[_UILegibilitySettings  sb_description];
-[_UILegibilitySettings  sb_copy];
-[_UILegibilitySettings  descriptionWithMultilinePrefix:];
-[_UILegibilitySettings  succinctDescription];
-[_UILegibilitySettings  succinctDescriptionBuilder];
-[_UILegibilitySettings  descriptionBuilderWithMultilinePrefix:];

@end

@interface UIScreen (SpringBoard)

/* class methods */
+[UIScreen  sbs_launchImageInfoPlistKeyModifier:];
+[UIScreen  sbs_snapshotImagePathComponent:];

/* instance methods */
-[UIScreen  sbs_isMainScreen];
-[UIScreen  sbs_launchImageInfoPlistKeyModifier];
-[UIScreen  sbs_snapshotImagePathComponent];

@end

