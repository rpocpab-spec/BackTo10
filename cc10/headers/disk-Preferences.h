@protocol EAAccessoryDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[EAAccessoryDelegate accessoryDidDisconnect:];

@end

@protocol MCProfileConnectionObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MCProfileConnectionObserver profileConnectionDidReceiveRestrictionChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceivePasscodeChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceivePasscodePolicyChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveProfileListChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveDefaultsChangedNotification:userInfo:];
-[MCProfileConnectionObserver profileConnectionDidReceiveAppWhitelistChangedNotification:userInfo:];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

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

@protocol PSController <PSStateRestoration>

@required

/* required instance methods */
-[PSController setParentController:];
-[PSController parentController];
-[PSController setRootController:];
-[PSController rootController];
-[PSController setSpecifier:];
-[PSController specifier];
-[PSController suspend];
-[PSController didLock];
-[PSController willUnlock];
-[PSController didUnlock];
-[PSController didWake];
-[PSController showController:];
-[PSController showController:animate:];
-[PSController handleURL:];
-[PSController setPreferenceValue:specifier:];
-[PSController readPreferenceValue:];
-[PSController willResignActive];
-[PSController willBecomeActive];
-[PSController statusBarWillAnimateByHeight:];

@optional

/* optional instance methods */
-[PSController pushController:];
-[PSController pushController:animate:];
-[PSController prepareHandlingURLForSpecifierID:resourceDictionary:animatePush:];
-[PSController highlightSpecifierWithID:];

@end

@protocol PSSplitViewControllerNavigationDelegate <NSObject>

@required

/* required instance methods */
-[PSSplitViewControllerNavigationDelegate splitViewControllerDidPopToRootController:];

@optional

@end

@protocol PSStateRestoration <NSObject>

@required

/* required instance methods */
-[PSStateRestoration canBeShownFromSuspendedState];

@optional

@end

@protocol PSViewControllerOffsetProtocol

@required

/* required instance methods */
-[PSViewControllerOffsetProtocol setDesiredVerticalContentOffset:];
-[PSViewControllerOffsetProtocol setDesiredVerticalContentOffsetItemNamed:];
-[PSViewControllerOffsetProtocol verticalContentOffset];

@optional

@end

@protocol UIApplicationDelegate <NSObject>

@required

@property (T@"UIWindow",&,N) window;

@optional

/* optional instance methods */
-[UIApplicationDelegate applicationDidFinishLaunching:];
-[UIApplicationDelegate application:willFinishLaunchingWithOptions:];
-[UIApplicationDelegate application:didFinishLaunchingWithOptions:];
-[UIApplicationDelegate applicationDidBecomeActive:];
-[UIApplicationDelegate applicationWillResignActive:];
-[UIApplicationDelegate application:handleOpenURL:];
-[UIApplicationDelegate application:openURL:sourceApplication:annotation:];
-[UIApplicationDelegate application:openURL:options:];
-[UIApplicationDelegate applicationDidReceiveMemoryWarning:];
-[UIApplicationDelegate applicationWillTerminate:];
-[UIApplicationDelegate applicationSignificantTimeChange:];
-[UIApplicationDelegate application:willChangeStatusBarOrientation:duration:];
-[UIApplicationDelegate application:didChangeStatusBarOrientation:];
-[UIApplicationDelegate application:willChangeStatusBarFrame:];
-[UIApplicationDelegate application:didChangeStatusBarFrame:];
-[UIApplicationDelegate application:didRegisterUserNotificationSettings:];
-[UIApplicationDelegate application:didRegisterForRemoteNotificationsWithDeviceToken:];
-[UIApplicationDelegate application:didFailToRegisterForRemoteNotificationsWithError:];
-[UIApplicationDelegate application:didReceiveRemoteNotification:];
-[UIApplicationDelegate application:didReceiveLocalNotification:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forLocalNotification:completionHandler:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forRemoteNotification:withResponseInfo:completionHandler:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forRemoteNotification:completionHandler:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forLocalNotification:withResponseInfo:completionHandler:];
-[UIApplicationDelegate application:didReceiveRemoteNotification:fetchCompletionHandler:];
-[UIApplicationDelegate application:performFetchWithCompletionHandler:];
-[UIApplicationDelegate application:performActionForShortcutItem:completionHandler:];
-[UIApplicationDelegate application:handleEventsForBackgroundURLSession:completionHandler:];
-[UIApplicationDelegate application:handleWatchKitExtensionRequest:reply:];
-[UIApplicationDelegate applicationShouldRequestHealthAuthorization:];
-[UIApplicationDelegate applicationDidEnterBackground:];
-[UIApplicationDelegate applicationWillEnterForeground:];
-[UIApplicationDelegate applicationProtectedDataWillBecomeUnavailable:];
-[UIApplicationDelegate applicationProtectedDataDidBecomeAvailable:];
-[UIApplicationDelegate application:supportedInterfaceOrientationsForWindow:];
-[UIApplicationDelegate application:shouldAllowExtensionPointIdentifier:];
-[UIApplicationDelegate application:viewControllerWithRestorationIdentifierPath:coder:];
-[UIApplicationDelegate application:shouldSaveApplicationState:];
-[UIApplicationDelegate application:shouldRestoreApplicationState:];
-[UIApplicationDelegate application:willEncodeRestorableStateWithCoder:];
-[UIApplicationDelegate application:didDecodeRestorableStateWithCoder:];
-[UIApplicationDelegate application:willContinueUserActivityWithType:];
-[UIApplicationDelegate application:continueUserActivity:restorationHandler:];
-[UIApplicationDelegate application:didFailToContinueUserActivityWithType:error:];
-[UIApplicationDelegate application:didUpdateUserActivity:];
-[UIApplicationDelegate application:userDidAcceptCloudKitShareWithMetadata:];
-[UIApplicationDelegate window];
-[UIApplicationDelegate setWindow:];

@end

@protocol UISplitViewControllerDelegate

@required

@optional

/* optional instance methods */
-[UISplitViewControllerDelegate splitViewController:willChangeToDisplayMode:];
-[UISplitViewControllerDelegate targetDisplayModeForActionInSplitViewController:];
-[UISplitViewControllerDelegate splitViewController:showViewController:sender:];
-[UISplitViewControllerDelegate splitViewController:showDetailViewController:sender:];
-[UISplitViewControllerDelegate primaryViewControllerForCollapsingSplitViewController:];
-[UISplitViewControllerDelegate primaryViewControllerForExpandingSplitViewController:];
-[UISplitViewControllerDelegate splitViewController:collapseSecondaryViewController:ontoPrimaryViewController:];
-[UISplitViewControllerDelegate splitViewController:separateSecondaryViewControllerFromPrimaryViewController:];
-[UISplitViewControllerDelegate splitViewControllerSupportedInterfaceOrientations:];
-[UISplitViewControllerDelegate splitViewControllerPreferredInterfaceOrientationForPresentation:];
-[UISplitViewControllerDelegate splitViewController:willHideViewController:withBarButtonItem:forPopoverController:];
-[UISplitViewControllerDelegate splitViewController:willShowViewController:invalidatingBarButtonItem:];
-[UISplitViewControllerDelegate splitViewController:popoverController:willPresentViewController:];
-[UISplitViewControllerDelegate splitViewController:shouldHideViewController:inOrientation:];

@end

@interface PreferencesAppController : UIApplication <PSSplitViewControllerNavigationDelegate, UIApplicationDelegate, EAAccessoryDelegate, MCProfileConnectionObserver, UISplitViewControllerDelegate> {
    /* instance variables */
    @"PSSplitViewController" _splitViewController;
    @"PSUIPrefsRootController" _controller;
    @"UIWindow" _window;
    B _isLocked;
    @"NSMutableSet" _busyControllers;
    B _loadingExternalURL;
    Q _backgroundTaskHandle;
    d _timeoutLimit;
    B _settingsWasResigned;
    I _rootDomainConnect;
    I _pmNotifier;
    ^{IONotificationPort=} _systemPowerPortRef;
    ^{__CFRunLoopSource=} _pmSource;
    @"EAAccessory" _speakerAccessory;
}

@property (TI,V_rootDomainConnect) rootDomainConnect;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIWindow",&,N) window;

/* instance methods */
-[PreferencesAppController preferredContentSizeCategory];
-[PreferencesAppController rootController];
-[PreferencesAppController stopPlayback];
-[PreferencesAppController appWindow];
-[PreferencesAppController profileConnectionDidReceiveProfileListChangedNotification:userInfo:];
-[PreferencesAppController profileConnectionDidReceiveRestrictionChangedNotification:userInfo:];
-[PreferencesAppController profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[PreferencesAppController profileConnectionDidReceivePasscodeChangedNotification:userInfo:];
-[PreferencesAppController clearControllersForSuspendedState];
-[PreferencesAppController popToRootOfSettingsSelectGeneral:];
-[PreferencesAppController popToRootOfSettingsSelectGeneral:performWithoutDeferringTransitions:];
-[PreferencesAppController runTest:options:];
-[PreferencesAppController runScrollTest:withOptions:];
-[PreferencesAppController updateSoftwareUpdateBadgeOnSpecifier:];
-[PreferencesAppController updateFamilyInviteBadge];
-[PreferencesAppController handleFamilyInviteChanged];
-[PreferencesAppController application:didFinishLaunchingWithOptions:];
-[PreferencesAppController quickActionShortcutItems];
-[PreferencesAppController applicationWillTerminate:];
-[PreferencesAppController applicationDidEnterBackground:];
-[PreferencesAppController applicationWillEnterForeground:];
-[PreferencesAppController applicationDidBecomeActive:];
-[PreferencesAppController applicationWillResignActive:];
-[PreferencesAppController application:performActionForShortcutItem:completionHandler:];
-[PreferencesAppController applicationWillSuspendForEventsOnly];
-[PreferencesAppController applicationDidResumeForEventsOnly];
-[PreferencesAppController keyValueDictionaryForURL:];
-[PreferencesAppController applicationOpenURL:];
-[PreferencesAppController processURL:];
-[PreferencesAppController processURL:animated:fromSearch:];
-[PreferencesAppController _rationalizeAccountSettingsURLDictionary:];
-[PreferencesAppController handleAuthKitURLIfNeededFromResourceDictionary:overViewController:];
-[PreferencesAppController handleDeferredURLForSpecifierID:resourceDictionary:objectOffsetPair:];
-[PreferencesAppController handleDeferredURLForSpecifierID:resourceDictionary:];
-[PreferencesAppController processAppPrefsURL:];
-[PreferencesAppController _setOffsetForController:fromObjectPair:];
-[PreferencesAppController _performURLHandlingForController:dictionary:items:controllerNeedsPush:];
-[PreferencesAppController currentSpecifierIDPath];
-[PreferencesAppController generateURL];
-[PreferencesAppController _clearSavedPositionURL];
-[PreferencesAppController oneTimeJumpURL];
-[PreferencesAppController addBusyControllersFromRootController:];
-[PreferencesAppController endAndInvalidateBackgroundTask];
-[PreferencesAppController controllerFinished:];
-[PreferencesAppController _handleBusyControllers];
-[PreferencesAppController _suspendControllers];
-[PreferencesAppController _handleExternalApplicationChange];
-[PreferencesAppController _handleIconChangeForBundleID:];
-[PreferencesAppController userDefaultsDidChange:];
-[PreferencesAppController _resetSnapshotImage];
-[PreferencesAppController systemDidWake:];
-[PreferencesAppController significantTimeChange];
-[PreferencesAppController resetLocale];
-[PreferencesAppController defaultImageSnapshotExpiration];
-[PreferencesAppController dealloc];
-[PreferencesAppController _registerForPowerNotifications];
-[PreferencesAppController _deregisterForPowerNotifications];
-[PreferencesAppController _accessoryDidConnect:];
-[PreferencesAppController accessoryDidDisconnect:];
-[PreferencesAppController splitViewController:separateSecondaryViewControllerFromPrimaryViewController:];
-[PreferencesAppController splitViewController:collapseSecondaryViewController:ontoPrimaryViewController:];
-[PreferencesAppController splitViewControllerDidPopToRootController:];
-[PreferencesAppController rootDomainConnect];
-[PreferencesAppController setRootDomainConnect:];

@end

