@protocol AAUISignInControllerDelegate <UINavigationControllerDelegate>

@required

@optional

/* optional instance methods */
-[AAUISignInControllerDelegate signInController:didCompleteWithSuccess:error:];
-[AAUISignInControllerDelegate signInControllerDidCancel:];

@end

@protocol ADPrivacyViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[ADPrivacyViewControllerDelegate adPrivacyViewControllerDidLoad:];
-[ADPrivacyViewControllerDelegate adPrivacyViewControllerDidDismiss:];
-[ADPrivacyViewControllerDelegate adPrivacyViewController:didFailWithError:];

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

@protocol BiometricKitUIEnrollResultDelegate

@required

/* required instance methods */
-[BiometricKitUIEnrollResultDelegate enrollResult:identity:];

@optional

@end

@protocol CRCarPlayPreferencesDelegate <NSObject>

@required

/* required instance methods */
-[CRCarPlayPreferencesDelegate handleCarPlayAllowedDidChange];

@optional

@end

@protocol CRKCourseEnrollmentControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CRKCourseEnrollmentControllerDelegate enrollmentControllerDidUpdateCourses:];
-[CRKCourseEnrollmentControllerDelegate enrollmentControllerDidUpdateInvitations:];
-[CRKCourseEnrollmentControllerDelegate enrollmentControllerDidUpdateActiveCourses:];
-[CRKCourseEnrollmentControllerDelegate enrollmentController:invitationWithIdentifierDidFail:localizedReason:];

@end

@protocol DevicePINControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[DevicePINControllerDelegate devicePINControllerDidDismissPINPane:];
-[DevicePINControllerDelegate devicePINController:didFailToSetPinWithError:];
-[DevicePINControllerDelegate devicePINController:didAcceptSetPIN:];
-[DevicePINControllerDelegate didAcceptSetPIN];
-[DevicePINControllerDelegate devicePINController:didFailToChangePinWithError:];
-[DevicePINControllerDelegate devicePINController:didAcceptChangedPIN:];
-[DevicePINControllerDelegate didAcceptChangedPIN];
-[DevicePINControllerDelegate willAcceptEnteredPIN];
-[DevicePINControllerDelegate didAcceptEnteredPIN:];
-[DevicePINControllerDelegate didAcceptEnteredPIN];
-[DevicePINControllerDelegate didAcceptRemovePIN];
-[DevicePINControllerDelegate devicePINController:shouldAcceptPIN:withCompletion:];
-[DevicePINControllerDelegate willCancelEnteringPIN];
-[DevicePINControllerDelegate didCancelEnteringPIN];

@end

@protocol EAAccessoryDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[EAAccessoryDelegate accessoryDidDisconnect:];

@end

@protocol FMFSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[FMFSessionDelegate didReceiveLocation:];
-[FMFSessionDelegate didFailToFetchLocationForHandle:withError:];
-[FMFSessionDelegate connectionError:];
-[FMFSessionDelegate didReceiveFriendshipRequest:];
-[FMFSessionDelegate didStartSharingMyLocationWithHandle:];
-[FMFSessionDelegate didStopSharingMyLocationWithHandle:];
-[FMFSessionDelegate didStartAbilityToGetLocationForHandle:];
-[FMFSessionDelegate didStopAbilityToGetLocationForHandle:];
-[FMFSessionDelegate didUpdateHidingStatus:];
-[FMFSessionDelegate sendMappingPacket:toHandle:];
-[FMFSessionDelegate mappingPacketProcessingCompleted:];
-[FMFSessionDelegate didFailToHandleMappingPacket:error:];
-[FMFSessionDelegate didChangeActiveLocationSharingDevice:];
-[FMFSessionDelegate didUpdateActiveDeviceList:];
-[FMFSessionDelegate didUpdatePendingOffersForHandles:];
-[FMFSessionDelegate didReceiveServerError:];
-[FMFSessionDelegate didUpdateFavoriteHandles:];

@end

@protocol HFHomeManagerObserver <HMHomeManagerDelegate>

@required

@optional

/* optional instance methods */
-[HFHomeManagerObserver homeKitDispatcher:manager:didChangeHome:];
-[HFHomeManagerObserver homeManagerDidFinishInitialDatabaseLoad:];
-[HFHomeManagerObserver homeManagerDidFinishUnknownChange:];
-[HFHomeManagerObserver homeManager:didUpdateStateForIncomingInvitations:];
-[HFHomeManagerObserver homeManagerDidUpdateCurrentHome:];
-[HFHomeManagerObserver homeManagerDidUpdateApplicationData:];
-[HFHomeManagerObserver homeManagerDidUpdateDataSyncState:];
-[HFHomeManagerObserver homeManager:didUpdateResidentEnabledForThisDevice:];
-[HFHomeManagerObserver homeManager:residentProvisioningStatusChanged:];
-[HFHomeManagerObserver homeManager:didUpdateAccessAllowedWhenLocked:];
-[HFHomeManagerObserver homeManager:didUpdateLocationSensingAvailability:];
-[HFHomeManagerObserver homeManagerWillStartBatchNotifications:];
-[HFHomeManagerObserver homeManagerDidEndBatchNotifications:];

@end

@protocol HMHomeManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[HMHomeManagerDelegate homeManagerDidUpdateHomes:];
-[HMHomeManagerDelegate homeManagerDidUpdatePrimaryHome:];
-[HMHomeManagerDelegate homeManager:didAddHome:];
-[HMHomeManagerDelegate homeManager:didRemoveHome:];

@end

@protocol LSApplicationWorkspaceObserverProtocol <NSObject>

@required

@optional

/* optional instance methods */
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidStart:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidChange:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidUpdateIcon:];
-[LSApplicationWorkspaceObserverProtocol applicationsWillInstall:];
-[LSApplicationWorkspaceObserverProtocol applicationsDidInstall:];
-[LSApplicationWorkspaceObserverProtocol pluginsDidInstall:];
-[LSApplicationWorkspaceObserverProtocol applicationsDidFailToInstall:];
-[LSApplicationWorkspaceObserverProtocol applicationsWillUninstall:];
-[LSApplicationWorkspaceObserverProtocol pluginsWillUninstall:];
-[LSApplicationWorkspaceObserverProtocol applicationsDidUninstall:];
-[LSApplicationWorkspaceObserverProtocol pluginsDidUninstall:];
-[LSApplicationWorkspaceObserverProtocol applicationsDidFailToUninstall:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsArePrioritized:arePaused:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidPause:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidResume:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidCancel:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidPrioritize:];
-[LSApplicationWorkspaceObserverProtocol applicationStateDidChange:];
-[LSApplicationWorkspaceObserverProtocol applicationIconDidChange:];
-[LSApplicationWorkspaceObserverProtocol networkUsageChanged:];
-[LSApplicationWorkspaceObserverProtocol observeLaunchProhibitedApps];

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

@protocol PSController <PSStateRestoration>

@required

/* required instance methods */
-[PSController specifier];
-[PSController suspend];
-[PSController setSpecifier:];
-[PSController rootController];
-[PSController setRootController:];
-[PSController showController:];
-[PSController showController:animate:];
-[PSController handleURL:];
-[PSController setPreferenceValue:specifier:];
-[PSController readPreferenceValue:];
-[PSController didLock];
-[PSController willUnlock];
-[PSController didUnlock];
-[PSController didWake];
-[PSController willResignActive];
-[PSController willBecomeActive];
-[PSController statusBarWillAnimateByHeight:];
-[PSController setParentController:];
-[PSController parentController];

@optional

/* optional instance methods */
-[PSController highlightSpecifierWithID:];
-[PSController prepareHandlingURLForSpecifierID:resourceDictionary:animatePush:];
-[PSController pushController:animate:];
-[PSController pushController:];

@end

@protocol PSHeaderFooterView

@required

/* required instance methods */
-[PSHeaderFooterView initWithSpecifier:];

@optional

/* optional instance methods */
-[PSHeaderFooterView preferredHeightForWidth:];
-[PSHeaderFooterView preferredHeightForWidth:inTableView:];

@end

@protocol PSListControllerTestableSpecifiers <NSObject>

@required

/* class methods */
+[PSListControllerTestableSpecifiers booleanCapabilitiesToTest];

@optional

@end

@protocol PSMagnifyControllerDelegate

@required

/* required instance methods */
-[PSMagnifyControllerDelegate magnifyController:didFinishWithDisplayMode:];

@optional

@end

@protocol PSSearchControllerDelegate <NSObject>

@required

/* required instance methods */
-[PSSearchControllerDelegate searchController:openURL:];
-[PSSearchControllerDelegate rootSpecifiersForSearchController:];

@optional

@end

@protocol PSSpecifierGroupController <NSObject>

@required

/* required instance methods */
-[PSSpecifierGroupController initWithListController:groupSpecifier:];
-[PSSpecifierGroupController specifiers];

@optional

@end

@protocol PSStateRestoration <NSObject>

@required

/* required instance methods */
-[PSStateRestoration canBeShownFromSuspendedState];

@optional

@end

@protocol PSTimeRangeCellDelegate

@required

@optional

/* optional instance methods */
-[PSTimeRangeCellDelegate fromDetailForCell:];
-[PSTimeRangeCellDelegate toDetailForCell:];

@end

@protocol PSUICircleSegmentedControlDelegate <NSObject>

@required

/* required instance methods */
-[PSUICircleSegmentedControlDelegate segmentedControl:didSelectSegmentAtIndex:];

@optional

@end

@protocol PSUIDateTimePickerCellDelegate

@required

/* required instance methods */
-[PSUIDateTimePickerCellDelegate datePickerChanged:];

@optional

/* optional instance methods */
-[PSUIDateTimePickerCellDelegate datePickerForSpecifier:];

@end

@protocol PSUIHomeButtonCustomizeControllerDelegate

@required

/* required instance methods */
-[PSUIHomeButtonCustomizeControllerDelegate homeButtonCustomizeControllerDidFinish:];

@optional

@end

@protocol PSUISoftwareUpdateManagerDelegate <NSObject>

@required

/* required instance methods */
-[PSUISoftwareUpdateManagerDelegate manager:didTransitionToState:fromState:error:];
-[PSUISoftwareUpdateManagerDelegate manager:downloadProgressChanged:displayStyle:];
-[PSUISoftwareUpdateManagerDelegate manager:promptForDevicePasscodeWithCompletion:];

@optional

/* optional instance methods */
-[PSUISoftwareUpdateManagerDelegate manager:scanFoundUpdate:error:];
-[PSUISoftwareUpdateManagerDelegate manager:downloadFinished:];
-[PSUISoftwareUpdateManagerDelegate manager:download:failedWithError:];
-[PSUISoftwareUpdateManagerDelegate manager:installStartedForUpdate:];
-[PSUISoftwareUpdateManagerDelegate manager:installFailedWithError:];

@end

@protocol PSUIWirelessDataOptionsDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PSUIWirelessDataOptionsDelegate setAppCellularDataEnabled:forSpecifier:];
-[PSUIWirelessDataOptionsDelegate appCellularDataEnabledForSpecifier:];
-[PSUIWirelessDataOptionsDelegate setAppWirelessDataOption:forSpecifier:];
-[PSUIWirelessDataOptionsDelegate appWirelessDataOptionForSpecifier:];

@end

@protocol RadiosPreferencesDelegate

@required

/* required instance methods */
-[RadiosPreferencesDelegate airplaneModeChanged];

@optional

@end

@protocol SBSHardwareButtonEventConsuming <NSObject>

@required

@optional

/* optional instance methods */
-[SBSHardwareButtonEventConsuming consumeSinglePressUpForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeDoublePressDownForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeTriplePressUpForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeAnyPressEventForButtonKind:];

@end

@protocol SUManagerClientDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SUManagerClientDelegate client:scanRequestDidStartForOptions:];
-[SUManagerClientDelegate client:scanRequestDidFinishForOptions:update:error:];
-[SUManagerClientDelegate client:scanDidCompleteWithNewUpdateAvailable:error:];
-[SUManagerClientDelegate client:automaticDownloadDidFailToStartForNewUpdateAvailable:withError:];
-[SUManagerClientDelegate client:downloadWasInvalidatedForNewUpdateAvailable:];
-[SUManagerClientDelegate client:downloadDidStart:];
-[SUManagerClientDelegate client:downloadProgressDidChange:];
-[SUManagerClientDelegate client:downloadDidFail:withError:];
-[SUManagerClientDelegate client:downloadDidFinish:];
-[SUManagerClientDelegate client:downloadDidFinish:withInstallPolicy:];
-[SUManagerClientDelegate client:installDidStart:];
-[SUManagerClientDelegate client:installDidFail:withError:];
-[SUManagerClientDelegate client:installDidFinish:];
-[SUManagerClientDelegate client:installPolicyDidChange:];

@end

@protocol SUNetworkObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SUNetworkObserver networkChangedFromNetworkType:toNetworkType:];
-[SUNetworkObserver cellularRoamingStatusChanged:];
-[SUNetworkObserver carrierBundleChanged];
-[SUNetworkObserver operatorBundleChanged];

@end

@protocol TKTonePickerViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[TKTonePickerViewControllerDelegate tonePickerViewController:selectedToneWithIdentifier:];
-[TKTonePickerViewControllerDelegate tonePickerViewController:selectedMediaItemWithIdentifier:];
-[TKTonePickerViewControllerDelegate tonePickerViewController:willPresentVibrationPickerViewController:];
-[TKTonePickerViewControllerDelegate tonePickerViewController:didDismissVibrationPickerViewController:];
-[TKTonePickerViewControllerDelegate tonePickerViewController:didChangeIgnoreMute:];

@end

@protocol TKVibrationPickerViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[TKVibrationPickerViewControllerDelegate vibrationPickerViewController:selectedVibrationWithIdentifier:];

@end

@protocol UIAlertViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIAlertViewDelegate alertView:clickedButtonAtIndex:];
-[UIAlertViewDelegate alertViewCancel:];
-[UIAlertViewDelegate willPresentAlertView:];
-[UIAlertViewDelegate didPresentAlertView:];
-[UIAlertViewDelegate alertView:willDismissWithButtonIndex:];
-[UIAlertViewDelegate alertView:didDismissWithButtonIndex:];
-[UIAlertViewDelegate alertViewShouldEnableFirstOtherButton:];

@end

@protocol UIBarPositioningDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIBarPositioningDelegate positionForBar:];

@end

@protocol UINavigationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UINavigationControllerDelegate navigationController:willShowViewController:animated:];
-[UINavigationControllerDelegate navigationController:didShowViewController:animated:];
-[UINavigationControllerDelegate navigationControllerSupportedInterfaceOrientations:];
-[UINavigationControllerDelegate navigationControllerPreferredInterfaceOrientationForPresentation:];
-[UINavigationControllerDelegate navigationController:interactionControllerForAnimationController:];
-[UINavigationControllerDelegate navigationController:animationControllerForOperation:fromViewController:toViewController:];

@end

@protocol UIPopoverControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPopoverControllerDelegate popoverControllerDidDismissPopover:];
-[UIPopoverControllerDelegate popoverControllerShouldDismissPopover:];
-[UIPopoverControllerDelegate popoverController:willRepositionPopoverToRect:inView:];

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

@protocol UISearchBarDelegate <UIBarPositioningDelegate>

@required

@optional

/* optional instance methods */
-[UISearchBarDelegate searchBar:textDidChange:];
-[UISearchBarDelegate searchBar:selectedScopeButtonIndexDidChange:];
-[UISearchBarDelegate searchBarShouldBeginEditing:];
-[UISearchBarDelegate searchBarShouldEndEditing:];
-[UISearchBarDelegate searchBarCancelButtonClicked:];
-[UISearchBarDelegate searchBarBookmarkButtonClicked:];
-[UISearchBarDelegate searchBarResultsListButtonClicked:];
-[UISearchBarDelegate searchBarTextDidBeginEditing:];
-[UISearchBarDelegate searchBarTextDidEndEditing:];
-[UISearchBarDelegate searchBarSearchButtonClicked:];
-[UISearchBarDelegate searchBar:shouldChangeTextInRange:replacementText:];

@end

@protocol UITableViewDataSource <NSObject>

@required

/* required instance methods */
-[UITableViewDataSource tableView:numberOfRowsInSection:];
-[UITableViewDataSource tableView:cellForRowAtIndexPath:];

@optional

/* optional instance methods */
-[UITableViewDataSource numberOfSectionsInTableView:];
-[UITableViewDataSource tableView:titleForHeaderInSection:];
-[UITableViewDataSource tableView:titleForFooterInSection:];
-[UITableViewDataSource tableView:canEditRowAtIndexPath:];
-[UITableViewDataSource tableView:canMoveRowAtIndexPath:];
-[UITableViewDataSource sectionIndexTitlesForTableView:];
-[UITableViewDataSource tableView:sectionForSectionIndexTitle:atIndex:];
-[UITableViewDataSource tableView:commitEditingStyle:forRowAtIndexPath:];
-[UITableViewDataSource tableView:moveRowAtIndexPath:toIndexPath:];

@end

@protocol UITableViewDelegate <NSObject, UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[UITableViewDelegate tableView:willDisplayCell:forRowAtIndexPath:];
-[UITableViewDelegate tableView:willDisplayHeaderView:forSection:];
-[UITableViewDelegate tableView:willDisplayFooterView:forSection:];
-[UITableViewDelegate tableView:didEndDisplayingCell:forRowAtIndexPath:];
-[UITableViewDelegate tableView:didEndDisplayingHeaderView:forSection:];
-[UITableViewDelegate tableView:didEndDisplayingFooterView:forSection:];
-[UITableViewDelegate tableView:heightForRowAtIndexPath:];
-[UITableViewDelegate tableView:heightForHeaderInSection:];
-[UITableViewDelegate tableView:heightForFooterInSection:];
-[UITableViewDelegate tableView:estimatedHeightForRowAtIndexPath:];
-[UITableViewDelegate tableView:estimatedHeightForHeaderInSection:];
-[UITableViewDelegate tableView:estimatedHeightForFooterInSection:];
-[UITableViewDelegate tableView:viewForHeaderInSection:];
-[UITableViewDelegate tableView:viewForFooterInSection:];
-[UITableViewDelegate tableView:accessoryTypeForRowWithIndexPath:];
-[UITableViewDelegate tableView:accessoryButtonTappedForRowWithIndexPath:];
-[UITableViewDelegate tableView:shouldHighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:didHighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:didUnhighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:willSelectRowAtIndexPath:];
-[UITableViewDelegate tableView:willDeselectRowAtIndexPath:];
-[UITableViewDelegate tableView:didSelectRowAtIndexPath:];
-[UITableViewDelegate tableView:didDeselectRowAtIndexPath:];
-[UITableViewDelegate tableView:editingStyleForRowAtIndexPath:];
-[UITableViewDelegate tableView:titleForDeleteConfirmationButtonForRowAtIndexPath:];
-[UITableViewDelegate tableView:editActionsForRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldIndentWhileEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:willBeginEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:didEndEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:targetIndexPathForMoveFromRowAtIndexPath:toProposedIndexPath:];
-[UITableViewDelegate tableView:indentationLevelForRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldShowMenuForRowAtIndexPath:];
-[UITableViewDelegate tableView:canPerformAction:forRowAtIndexPath:withSender:];
-[UITableViewDelegate tableView:performAction:forRowAtIndexPath:withSender:];
-[UITableViewDelegate tableView:canFocusRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldUpdateFocusInContext:];
-[UITableViewDelegate tableView:didUpdateFocusInContext:withAnimationCoordinator:];
-[UITableViewDelegate indexPathForPreferredFocusedViewInTableView:];

@end

@protocol UIWebViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIWebViewDelegate webView:didFailLoadWithError:];
-[UIWebViewDelegate webView:shouldStartLoadWithRequest:navigationType:];
-[UIWebViewDelegate webViewDidStartLoad:];
-[UIWebViewDelegate webViewDidFinishLoad:];

@end

@protocol UsageFeedDelegate

@required

@optional

/* optional instance methods */
-[UsageFeedDelegate newFeedProcessData:];

@end

@interface AboutDataSource : PSSpecifierDataSource {
    /* instance variables */
    @"NSMutableDictionary" _mediaDict;
    @"PSSpecifier" _headsetSpecifier;
    @"PSSpecifier" _accessoryDividerSpecifier;
    @"NSString" _loading;
    @"NSTimer" _reloadTimer;
    B _isGeneratingNotifications;
    B _threadRunning;
    B _cancel;
    B _loaded;
    B _accessory;
    i _carrierCellState;
    @"<NSObject>" _photoVideoNotificationToken;
    @"NSLock" _lock;
    B _hasLoadedSpecifiers;
    @"NSString" _serviceProviderNameForSPN;
    q _simCellState;
    @"NSString" _deviceNameToIgnoreOnce;
}

@property (T@"NSString",&,N,V_deviceNameToIgnoreOnce) deviceNameToIgnoreOnce;

/* instance methods */
-[AboutDataSource init];
-[AboutDataSource dealloc];
-[AboutDataSource reloadSpecifiers];
-[AboutDataSource specifiersForSpecifier:observer:];
-[AboutDataSource areSpecifiersLoaded];
-[AboutDataSource loadSpecifiers];
-[AboutDataSource countForKey:];
-[AboutDataSource newCarrierNotification];
-[AboutDataSource _accessoryDidUpdate:];
-[AboutDataSource setDeviceName:specifier:];
-[AboutDataSource deviceName:];
-[AboutDataSource setDeviceNameToIgnoreOnce:];
-[AboutDataSource valueForSpecifier:];
-[AboutDataSource _addKey:isCopyable:];
-[AboutDataSource _setValue:forSpecifier:];
-[AboutDataSource _mobileEquipmentInfo];
-[AboutDataSource _getCTMobileEquipmentInfo:];
-[AboutDataSource _cellularRegistrationInfo];
-[AboutDataSource _isUsingBootstrap];
-[AboutDataSource _PRLString:];
-[AboutDataSource _ERIString:];
-[AboutDataSource _NAIString:];
-[AboutDataSource _MINString:];
-[AboutDataSource _IMSStatusString:];
-[AboutDataSource _carrierVersion:];
-[AboutDataSource _ICCIDString:];
-[AboutDataSource _CSNString:];
-[AboutDataSource _loadMediaFinished:];
-[AboutDataSource deviceNameToIgnoreOnce];
-[AboutDataSource _loadValues];
-[AboutDataSource _setValue:forSpecifierWithKey:];
-[AboutDataSource updateCarrierSpecifier:];
-[AboutDataSource updateSIMSpecifier:];
-[AboutDataSource _myNumber];
-[AboutDataSource _macAddress];
-[AboutDataSource _macAddressSpecifierKey];
-[AboutDataSource _bluetoothMACAddress];
-[AboutDataSource _addKey:value:isCopyable:];
-[AboutDataSource _songs:];
-[AboutDataSource _videos:];
-[AboutDataSource _photos:];
-[AboutDataSource shouldShowSIMSpecifier];
-[AboutDataSource cleanupMLReloadTimer];
-[AboutDataSource forceReloadMediaStats:];
-[AboutDataSource mediaLibraryDidChange:];
-[AboutDataSource simStatusChangedToReady];
-[AboutDataSource enableMLUpdates:];
-[AboutDataSource reloadDeviceName];

@end

@interface AdSupportAboutController : UIViewController <UIWebViewDelegate> {
    /* instance variables */
    @"UIWebView" _webView;
}

@property (T@"UIWebView",&,N,V_webView) webView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[AdSupportAboutController init];
-[AdSupportAboutController dealloc];
-[AdSupportAboutController viewWillAppear:];
-[AdSupportAboutController viewWillDisappear:];
-[AdSupportAboutController webView];
-[AdSupportAboutController setWebView:];
-[AdSupportAboutController webView:didFailLoadWithError:];
-[AdSupportAboutController showErrorAlert];
-[AdSupportAboutController localizedStringFromDictionary:];

@end

@interface AllowChangesCell : PSTableCell {
    /* instance variables */
    @"UIImageView" _lock;
}

/* instance methods */
-[AllowChangesCell layoutSubviews];
-[AllowChangesCell setValue:];
-[AllowChangesCell canReload];

@end

@interface CertTrustSettings : PSListController {
    /* instance variables */
    @ _profileListChangedNotificationObserver;
}

@property (T@,&,N,V_profileListChangedNotificationObserver) profileListChangedNotificationObserver;

/* instance methods */
-[CertTrustSettings viewWillAppear:];
-[CertTrustSettings viewDidDisappear:];
-[CertTrustSettings setProfileListChangedNotificationObserver:];
-[CertTrustSettings profileListChangedNotificationObserver];
-[CertTrustSettings trustVersionString:];
-[CertTrustSettings specifierForTrustSettings:isRestricted:];
-[CertTrustSettings setFullTrustEnabled:forSpecifier:];
-[CertTrustSettings isFullTrustEnabled:];
-[CertTrustSettings specifiers];

@end

@interface CurrentTimeCell : PSTableCell

/* instance methods */
-[CurrentTimeCell layoutSubviews];

@end

@interface DNDAllowedListController : PSListController {
    /* instance variables */
    @"NSArray" _presetGroups;
    @"NSMutableArray" _usersGroups;
}

/* instance methods */
-[DNDAllowedListController tableView:didSelectRowAtIndexPath:];
-[DNDAllowedListController identifierForType:];
-[DNDAllowedListController setDisruptionGroup:specifier:];
-[DNDAllowedListController getGroupSelectionFromSpecifiers:];
-[DNDAllowedListController specifiers];

@end

@interface DateRangePane : PSEditingPane <UITableViewDelegate, UITableViewDataSource> {
    /* instance variables */
    @"UITableView" _table;
    @"UIDatePicker" _datePicker;
    @"PSTableCell" _fromCell;
    @"PSTableCell" _toCell;
    ^{__CFDateFormatter=} _timeFormatter;
    i _selectedIndex;
}

@property (T@"UIDatePicker",&,N,V_datePicker) datePicker;
@property (Ti,N,V_selectedIndex) selectedIndex;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[DateRangePane initWithFrame:];
-[DateRangePane layoutSubviews];
-[DateRangePane setDelegate:];
-[DateRangePane dealloc];
-[DateRangePane tableView:didSelectRowAtIndexPath:];
-[DateRangePane tableView:numberOfRowsInSection:];
-[DateRangePane tableView:cellForRowAtIndexPath:];
-[DateRangePane selectedIndex];
-[DateRangePane setSelectedIndex:];
-[DateRangePane update];
-[DateRangePane setDatePicker:];
-[DateRangePane datePicker];

@end

@interface DeviceNameEditingController : PSListController {
    /* instance variables */
    @ _effectiveSettingsChangedNotificationObserver;
    @"NSString" _originalDeviceName;
}

@property (T@,&,N,V_effectiveSettingsChangedNotificationObserver) effectiveSettingsChangedNotificationObserver;
@property (T@"NSString",&,N,V_originalDeviceName) originalDeviceName;

/* instance methods */
-[DeviceNameEditingController tableView:cellForRowAtIndexPath:];
-[DeviceNameEditingController suspend];
-[DeviceNameEditingController viewWillAppear:];
-[DeviceNameEditingController viewDidAppear:];
-[DeviceNameEditingController viewWillDisappear:];
-[DeviceNameEditingController viewDidDisappear:];
-[DeviceNameEditingController shouldSelectResponderOnAppearance];
-[DeviceNameEditingController setEffectiveSettingsChangedNotificationObserver:];
-[DeviceNameEditingController effectiveSettingsChangedNotificationObserver];
-[DeviceNameEditingController deviceName:];
-[DeviceNameEditingController _editedDeviceName];
-[DeviceNameEditingController originalDeviceName];
-[DeviceNameEditingController setOriginalDeviceName:];
-[DeviceNameEditingController specifiers];
-[DeviceNameEditingController canBeShownFromSuspendedState];

@end

@interface DeviceNameTextEditCell : PSEditableTableCell

/* instance methods */
-[DeviceNameTextEditCell layoutSubviews];
-[DeviceNameTextEditCell textFieldDidBeginEditing:];

@end

@interface IgnoreLabelDisableCell : PSTableCell

/* instance methods */
-[IgnoreLabelDisableCell setCellEnabled:];

@end

@interface LegalAndRegulatory : PSListController

/* instance methods */
-[LegalAndRegulatory specifiers];

@end

@interface LocationIndicatorExplanationView : UIView <PSHeaderFooterView> {
    /* instance variables */
    @"UIImageView" _activeIcon;
    @"UILabel" _activeLabel;
    @"UIImageView" _recentIcon;
    @"UILabel" _recentLabel;
    @"UIImageView" _geofenceIcon;
    @"UILabel" _geofenceLabel;
}

/* instance methods */
-[LocationIndicatorExplanationView layoutSubviews];
-[LocationIndicatorExplanationView layoutForWidth:inTableView:];
-[LocationIndicatorExplanationView initWithSpecifier:];
-[LocationIndicatorExplanationView preferredHeightForWidth:];
-[LocationIndicatorExplanationView preferredHeightForWidth:inTableView:];

@end

@interface LocationIndicatorSystemExplanationView : LocationIndicatorExplanationView {
    /* instance variables */
    @"UILabel" _additionalInfoLabel;
}

/* instance methods */
-[LocationIndicatorSystemExplanationView layoutForWidth:inTableView:];
-[LocationIndicatorSystemExplanationView initWithSpecifier:];
-[LocationIndicatorSystemExplanationView preferredHeightForWidth:inTableView:];

@end

@interface LocationServicesCell : PSSwitchTableCell {
    /* instance variables */
    @"LocationUsageMixin" _location;
}

@property (T@"LocationUsageMixin",R,N,V_location) location;

/* instance methods */
-[LocationServicesCell location];
-[LocationServicesCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface LocationServicesSubDirectoryCell : PSTableCell {
    /* instance variables */
    @"LocationUsageMixin" _location;
}

@property (T@"LocationUsageMixin",R,N,V_location) location;

/* instance methods */
-[LocationServicesSubDirectoryCell location];
-[LocationServicesSubDirectoryCell initWithStyle:reuseIdentifier:specifier:];
-[LocationServicesSubDirectoryCell canReload];

@end

@interface LocationUsageMixin : NSObject {
    /* instance variables */
    @"PSTableCell" _cell;
    i _usage;
    @"UIImageView" _usageIndicator;
    @"UILabel" _authLevelLabel;
    d horizontalOffset;
    Q _authLevel;
}

@property (Ti,N,V_usage) usage;
@property (TQ,N,V_authLevel) authLevel;
@property (Td,N,VhorizontalOffset) horizontalOffset;

/* instance methods */
-[LocationUsageMixin usage];
-[LocationUsageMixin setUsage:];
-[LocationUsageMixin setHorizontalOffset:];
-[LocationUsageMixin horizontalOffset];
-[LocationUsageMixin iconNameForUsage:];
-[LocationUsageMixin _authLevelForMask:];
-[LocationUsageMixin initWithTableCell:withHorizontalOffset:];
-[LocationUsageMixin setAuthLevel:];
-[LocationUsageMixin usageIndicatorSize];
-[LocationUsageMixin _authLevelLabelSize:];
-[LocationUsageMixin authLevel];

@end

@interface MultitaskingGestureExplanationView : UIView <PSHeaderFooterView> {
    /* instance variables */
    [4@"UILabel"] _labels;
    @"UnderlineButton" _videoLinkButton;
    d _sized;
    d _width;
    @"UIColor" _footerTextColor;
}

/* instance methods */
-[MultitaskingGestureExplanationView layoutSubviews];
-[MultitaskingGestureExplanationView newRegionSampleLabelUnderlined];
-[MultitaskingGestureExplanationView _accessibilityLabels];
-[MultitaskingGestureExplanationView isRTL];
-[MultitaskingGestureExplanationView initWithSpecifier:];
-[MultitaskingGestureExplanationView preferredHeightForWidth:];

@end

@interface NamedURLEditingController : URLEditingController {
    /* instance variables */
    B _saved;
    @"PSUIWebRestrictionsController" _URLSaveController;
}

@property (TB,N,V_saved) saved;
@property (T@"PSUIWebRestrictionsController",&,N,V_URLSaveController) URLSaveController;

/* instance methods */
-[NamedURLEditingController tableView:cellForRowAtIndexPath:];
-[NamedURLEditingController viewDidAppear:];
-[NamedURLEditingController viewWillDisappear:];
-[NamedURLEditingController willResignActive];
-[NamedURLEditingController setControlledURL:specifier:];
-[NamedURLEditingController controlledURL:];
-[NamedURLEditingController setControlledURLTitle:specifier:];
-[NamedURLEditingController controlledURLTitle:];
-[NamedURLEditingController setURLSaveController:];
-[NamedURLEditingController saveURL];
-[NamedURLEditingController URLSaveController];
-[NamedURLEditingController saved];
-[NamedURLEditingController setSaved:];
-[NamedURLEditingController specifiers];

@end

@interface PSCarrierRejectCodePane : PSEditingPane {
    /* instance variables */
    @"UILabel" _rejectMessage;
}

/* instance methods */
-[PSCarrierRejectCodePane initWithFrame:];
-[PSCarrierRejectCodePane layoutSubviews];
-[PSCarrierRejectCodePane setPreferenceSpecifier:];

@end

@interface PSEnrollContainerViewController : UIViewController {
    /* instance variables */
    @"BiometricKitUIEnrollViewController" _enrollController;
}

@property (T@"BiometricKitUIEnrollViewController",&,N,V_enrollController) enrollController;

/* class methods */
+[PSEnrollContainerViewController _shouldForwardViewWillTransitionToSize];

/* instance methods */
-[PSEnrollContainerViewController dealloc];
-[PSEnrollContainerViewController viewWillAppear:];
-[PSEnrollContainerViewController viewDidDisappear:];
-[PSEnrollContainerViewController viewDidLayoutSubviews];
-[PSEnrollContainerViewController viewDidLoad];
-[PSEnrollContainerViewController teardown];
-[PSEnrollContainerViewController enrollController];
-[PSEnrollContainerViewController frameForEnrollmentController];
-[PSEnrollContainerViewController setEnrollController:];

@end

@interface PSEnrollmentNavigationController : UINavigationController

/* instance methods */
-[PSEnrollmentNavigationController supportedInterfaceOrientations];
-[PSEnrollmentNavigationController initWithNibName:bundle:];
-[PSEnrollmentNavigationController canBeShownFromSuspendedState];

@end

@interface PSTimeZoneController : PSDetailController

/* instance methods */
-[PSTimeZoneController viewDidAppear:];

@end

@interface PSTouchIDPINController : DevicePINController

/* instance methods */
-[PSTouchIDPINController stringsBundle];
-[PSTouchIDPINController showSimplePINCancelButtonOnLeft];
-[PSTouchIDPINController _asyncSetPinCompatible];
-[PSTouchIDPINController pinInstructionsPrompt];
-[PSTouchIDPINController setPane:];

@end

@interface PSUIAboutController : PSListController {
    /* instance variables */
    B _firstViewDidAppear;
    @ _effectiveSettingsChangedNotificationObserver;
}

@property (T@,&,N,V_effectiveSettingsChangedNotificationObserver) effectiveSettingsChangedNotificationObserver;

/* instance methods */
-[PSUIAboutController init];
-[PSUIAboutController tableView:didSelectRowAtIndexPath:];
-[PSUIAboutController viewWillAppear:];
-[PSUIAboutController viewDidAppear:];
-[PSUIAboutController viewWillDisappear:];
-[PSUIAboutController viewDidDisappear:];
-[PSUIAboutController willUnlock];
-[PSUIAboutController willResignActive];
-[PSUIAboutController willBecomeActive];
-[PSUIAboutController setEffectiveSettingsChangedNotificationObserver:];
-[PSUIAboutController effectiveSettingsChangedNotificationObserver];
-[PSUIAboutController setDeviceName:specifier:];
-[PSUIAboutController deviceName:];
-[PSUIAboutController updateDeviceNameSpecifierIfNeeded];

@end

@interface PSUIAccessoryDetailsController : PSListController <EAAccessoryDelegate> {
    /* instance variables */
    @"EAAccessory" _accessory;
    B _shouldEscape;
    B _finishedAppearing;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUIAccessoryDetailsController init];
-[PSUIAccessoryDetailsController dealloc];
-[PSUIAccessoryDetailsController tableView:cellForRowAtIndexPath:];
-[PSUIAccessoryDetailsController viewDidAppear:];
-[PSUIAccessoryDetailsController connect];
-[PSUIAccessoryDetailsController disconnect];
-[PSUIAccessoryDetailsController manufacturer];
-[PSUIAccessoryDetailsController serialNumber];
-[PSUIAccessoryDetailsController _accessoryDidUpdate:];
-[PSUIAccessoryDetailsController bonjourName];
-[PSUIAccessoryDetailsController findAppForAccessory];
-[PSUIAccessoryDetailsController accessoryDidDisconnect:];
-[PSUIAccessoryDetailsController modelNumber];
-[PSUIAccessoryDetailsController hardwareRevision];
-[PSUIAccessoryDetailsController firmwareRevision];
-[PSUIAccessoryDetailsController specifiers];

@end

@interface PSUIAdSupportController : PSListController <ADPrivacyViewControllerDelegate> {
    /* instance variables */
    B _limitAdTrackingURLIsReachable;
    @ _restrictionsChangedObserver;
    @ _effectiveSettingsChangedObserver;
    @"UITableViewCell" _limitAdTrackingCell;
    @"UIView" _originalAccessoryView;
    q _optInStatus;
    @ _reachabilityAsObject;
    @"ADPrivacyViewController" _adPrivacyController;
}

@property (T@,&,N,V_restrictionsChangedObserver) restrictionsChangedObserver;
@property (T@,&,N,V_effectiveSettingsChangedObserver) effectiveSettingsChangedObserver;
@property (T@"UITableViewCell",&,N,V_limitAdTrackingCell) limitAdTrackingCell;
@property (T@"UIView",&,N,V_originalAccessoryView) originalAccessoryView;
@property (TB,N,V_limitAdTrackingURLIsReachable) limitAdTrackingURLIsReachable;
@property (Tq,N,V_optInStatus) optInStatus;
@property (T@,&,N,V_reachabilityAsObject) reachabilityAsObject;
@property (T^{__SCNetworkReachability=},R,N) reachability;
@property (T@"ADPrivacyViewController",&,N,V_adPrivacyController) adPrivacyController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUIAdSupportController dealloc];
-[PSUIAdSupportController viewDidLoad];
-[PSUIAdSupportController adPrivacyViewControllerDidLoad:];
-[PSUIAdSupportController adPrivacyViewControllerDidDismiss:];
-[PSUIAdSupportController adPrivacyViewController:didFailWithError:];
-[PSUIAdSupportController effectiveSettingsChangedObserver];
-[PSUIAdSupportController restrictionsChangedObserver];
-[PSUIAdSupportController setEffectiveSettingsChangedObserver:];
-[PSUIAdSupportController setRestrictionsChangedObserver:];
-[PSUIAdSupportController reloadLimitAdTrackingSpecifier];
-[PSUIAdSupportController setReachabilityAsObject:];
-[PSUIAdSupportController setOptInStatus:];
-[PSUIAdSupportController limitAdTrackingURLIsReachable];
-[PSUIAdSupportController setLimitAdTrackingEnabled:specifier:];
-[PSUIAdSupportController limitAdTrackingEnabled:];
-[PSUIAdSupportController canChangeLimitAdTracking];
-[PSUIAdSupportController resetAdID];
-[PSUIAdSupportController userDidTapAdPreferences:];
-[PSUIAdSupportController refreshOptInStatus];
-[PSUIAdSupportController reachabilityAsObject];
-[PSUIAdSupportController optInStatus];
-[PSUIAdSupportController userDidTapDoneButton:];
-[PSUIAdSupportController setAdPrivacyController:];
-[PSUIAdSupportController adPrivacyController];
-[PSUIAdSupportController setLimitAdTrackingURLIsReachable:];
-[PSUIAdSupportController userDidTapLearnMoreLink:];
-[PSUIAdSupportController limitAdTrackingCell];
-[PSUIAdSupportController setLimitAdTrackingCell:];
-[PSUIAdSupportController originalAccessoryView];
-[PSUIAdSupportController setOriginalAccessoryView:];
-[PSUIAdSupportController reachability];
-[PSUIAdSupportController specifiers];

@end

@interface PSUIAdvertisingController : PSListController

/* instance methods */
-[PSUIAdvertisingController updateSpecifiersForImposedSettings];

@end

@interface PSUIAdvertisingRestrictionsController : PSUIAdvertisingController {
    /* instance variables */
    @"PSSpecifier" _allowedGroup;
    @ _restrictionsChangedObserver;
    @ _effectiveSettingsChangedObserver;
}

@property (T@,&,N,V_restrictionsChangedObserver) restrictionsChangedObserver;
@property (T@,&,N,V_effectiveSettingsChangedObserver) effectiveSettingsChangedObserver;

/* instance methods */
-[PSUIAdvertisingRestrictionsController tableView:didSelectRowAtIndexPath:];
-[PSUIAdvertisingRestrictionsController viewWillAppear:];
-[PSUIAdvertisingRestrictionsController viewWillDisappear:];
-[PSUIAdvertisingRestrictionsController featureValue:];
-[PSUIAdvertisingRestrictionsController setFeatureValue:specifier:];
-[PSUIAdvertisingRestrictionsController effectiveSettingsChangedObserver];
-[PSUIAdvertisingRestrictionsController restrictionsChangedObserver];
-[PSUIAdvertisingRestrictionsController setEffectiveSettingsChangedObserver:];
-[PSUIAdvertisingRestrictionsController setRestrictionsChangedObserver:];
-[PSUIAdvertisingRestrictionsController specifiers];

@end

@interface PSUIAllowLocationRestrictionsController : PSUILocationServicesListController {
    /* instance variables */
    @"PSSpecifier" _allowedGroup;
}

/* instance methods */
-[PSUIAllowLocationRestrictionsController tableView:didSelectRowAtIndexPath:];
-[PSUIAllowLocationRestrictionsController specifiers];

@end

@interface PSUIAllowTCCRestrictionsController : PSUITCCAccessController {
    /* instance variables */
    @"PSSpecifier" _allowedGroup;
}

/* instance methods */
-[PSUIAllowTCCRestrictionsController tableView:didSelectRowAtIndexPath:];
-[PSUIAllowTCCRestrictionsController specifiers];

@end

@interface PSUIAppCellularUsageCategoryDetailsController : PSListController

/* instance methods */
-[PSUIAppCellularUsageCategoryDetailsController shouldReloadSpecifiersOnResume];
-[PSUIAppCellularUsageCategoryDetailsController specifiers];

@end

@interface PSUIAppCellularUsageGroupController : NSObject <UsageFeedDelegate, PSSpecifierGroupController, PSUIWirelessDataOptionsDelegate> {
    /* instance variables */
    @"NSArray" _cellularDataSwitches;
    B _cancelled;
    B _enabled;
    @"WirelessDataUsageWorkspace" _workspace;
    @"NSNumber" _totalBytesUsed;
    @"NSNumber" _totalRoamingBytesUsed;
    @"PSExpandableAppListGroupController" _appGroupController;
    @"NSArray" _managedBundleIDs;
    @"AppWirelessDataUsageManager" _wirelessManager;
    @"ACAccountStore" _accountStore;
}

@property (T@"PSExpandableAppListGroupController",&,N,V_appGroupController) appGroupController;
@property (TB,GisCancelled,V_cancelled) cancelled;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (T@"NSNumber",&,N,V_totalBytesUsed) totalBytesUsed;
@property (T@"NSNumber",&,N,V_totalRoamingBytesUsed) totalRoamingBytesUsed;
@property (T@"NSArray",&,N,V_managedBundleIDs) managedBundleIDs;
@property (T@"AppWirelessDataUsageManager",&,N,V_wirelessManager) wirelessManager;
@property (T@"ACAccountStore",&,N,V_accountStore) accountStore;
@property (T@"WirelessDataUsageWorkspace",&,N,V_workspace) workspace;
@property (TB,R,N) hasManagedCellularData;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIAppCellularUsageGroupController nameForSpecialCategory:];

/* instance methods */
-[PSUIAppCellularUsageGroupController cancel];
-[PSUIAppCellularUsageGroupController dealloc];
-[PSUIAppCellularUsageGroupController setEnabled:];
-[PSUIAppCellularUsageGroupController isEnabled];
-[PSUIAppCellularUsageGroupController isCancelled];
-[PSUIAppCellularUsageGroupController setCancelled:];
-[PSUIAppCellularUsageGroupController totalBytesUsed];
-[PSUIAppCellularUsageGroupController setTotalBytesUsed:];
-[PSUIAppCellularUsageGroupController managedCellularDataBundleIdentifiers];
-[PSUIAppCellularUsageGroupController managedBundleIDs];
-[PSUIAppCellularUsageGroupController setAppCellularDataEnabled:forSpecifier:];
-[PSUIAppCellularUsageGroupController appCellularDataEnabledForSpecifier:];
-[PSUIAppCellularUsageGroupController initWithListController:groupSpecifier:];
-[PSUIAppCellularUsageGroupController setAccountStore:];
-[PSUIAppCellularUsageGroupController accountStore];
-[PSUIAppCellularUsageGroupController workspace];
-[PSUIAppCellularUsageGroupController setWorkspace:];
-[PSUIAppCellularUsageGroupController calculateUsage];
-[PSUIAppCellularUsageGroupController hasManagedCellularData];
-[PSUIAppCellularUsageGroupController setSwitchesEnabled:];
-[PSUIAppCellularUsageGroupController totalRoamingBytesUsed];
-[PSUIAppCellularUsageGroupController wirelessManager];
-[PSUIAppCellularUsageGroupController specifierForSpecialCategory:bytesUsed:];
-[PSUIAppCellularUsageGroupController setWirelessManager:];
-[PSUIAppCellularUsageGroupController appGroupController];
-[PSUIAppCellularUsageGroupController _appleAccount];
-[PSUIAppCellularUsageGroupController dataUsageForApplicationSpecifier:];
-[PSUIAppCellularUsageGroupController setTotalRoamingBytesUsed:];
-[PSUIAppCellularUsageGroupController _createAppSpecifiersForVisibleApps:hiddenApps:unknownApps:internalProcesses:wifiAssist:];
-[PSUIAppCellularUsageGroupController _updateTotalBytesUsed:roamingBytesUsed:];
-[PSUIAppCellularUsageGroupController specifierForApp:enabled:];
-[PSUIAppCellularUsageGroupController shouldShowWifiAssist];
-[PSUIAppCellularUsageGroupController setReliableNetworkFallbackIsEnabled:specifier:];
-[PSUIAppCellularUsageGroupController isReliableNetworkFallbackEnabled:];
-[PSUIAppCellularUsageGroupController shouldShowCloudDrive];
-[PSUIAppCellularUsageGroupController _setUseCellularForCloudDrive:forSpecifier:];
-[PSUIAppCellularUsageGroupController _useCellularForCloudDrive:];
-[PSUIAppCellularUsageGroupController setAppGroupController:];
-[PSUIAppCellularUsageGroupController setManagedBundleIDs:];
-[PSUIAppCellularUsageGroupController specifiers];

@end

@interface PSUIAppRestrictionsController : PSUIManagedListRestrictionsController

/* instance methods */
-[PSUIAppRestrictionsController disallowKey];
-[PSUIAppRestrictionsController allowKey];
-[PSUIAppRestrictionsController headerKey];

@end

@interface PSUIAppWirelessCellularUsageCategoryDetailsController : PSListController

/* instance methods */
-[PSUIAppWirelessCellularUsageCategoryDetailsController shouldReloadSpecifiersOnResume];
-[PSUIAppWirelessCellularUsageCategoryDetailsController specifiers];

@end

@interface PSUIAppleAccountCell : PSTableCell

/* class methods */
+[PSUIAppleAccountCell cellStyle];

/* instance methods */
-[PSUIAppleAccountCell layoutSubviews];
-[PSUIAppleAccountCell refreshCellContentsWithSpecifier:];

@end

@interface PSUIAppleAccountLoginCell : PSTableCell

/* class methods */
+[PSUIAppleAccountLoginCell cellStyle];

/* instance methods */
-[PSUIAppleAccountLoginCell refreshCellContentsWithSpecifier:];

@end

@interface PSUIAppleIDAccountDetailsLinkCell : PSBadgedTableCell

/* class methods */
+[PSUIAppleIDAccountDetailsLinkCell reuseIdentifierForClassAndType:];
+[PSUIAppleIDAccountDetailsLinkCell cellStyle];

/* instance methods */
-[PSUIAppleIDAccountDetailsLinkCell refreshCellContentsWithSpecifier:];

@end

@interface PSUIAutomaticContentDownloadController : PSListController {
    /* instance variables */
    @ _settingsChangedObserver;
    @"NSMutableArray" _applications;
    @"NSMutableDictionary" _applicationStates;
}

@property (T@"NSMutableArray",&,N,V_applications) applications;
@property (T@"NSMutableDictionary",&,N,V_applicationStates) applicationStates;

/* instance methods */
-[PSUIAutomaticContentDownloadController applicationStates];
-[PSUIAutomaticContentDownloadController setApplicationStates:];
-[PSUIAutomaticContentDownloadController init];
-[PSUIAutomaticContentDownloadController viewDidAppear:];
-[PSUIAutomaticContentDownloadController viewDidDisappear:];
-[PSUIAutomaticContentDownloadController whitelist];
-[PSUIAutomaticContentDownloadController setApplicationEnabled:forSpecifier:];
-[PSUIAutomaticContentDownloadController applicationEnabled:];
-[PSUIAutomaticContentDownloadController setBackgroundRefreshState:withSpecifier:];
-[PSUIAutomaticContentDownloadController backgroundRefreshState:];
-[PSUIAutomaticContentDownloadController applications];
-[PSUIAutomaticContentDownloadController setApplications:];
-[PSUIAutomaticContentDownloadController specifiers];

@end

@interface PSUICellularAccountGroupController : NSObject <PSSpecifierGroupController> {
    /* instance variables */
    @"PSListController" _listController;
    @"PSSpecifier" _groupSpecifier;
}

@property (T@"PSListController",W,N,V_listController) listController;
@property (T@"PSSpecifier",W,N,V_groupSpecifier) groupSpecifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUICellularAccountGroupController shouldShowAccountSpecificUsage];
+[PSUICellularAccountGroupController configurePlanSpecifiers:planItem:target:];
+[PSUICellularAccountGroupController accountManageButtonForPlanItem:target:];
+[PSUICellularAccountGroupController specifiersFromCellularPlanItem:target:];
+[PSUICellularAccountGroupController usageSpecifiersFromCellularPlanItem:target:];

/* instance methods */
-[PSUICellularAccountGroupController groupSpecifier];
-[PSUICellularAccountGroupController setGroupSpecifier:];
-[PSUICellularAccountGroupController listController];
-[PSUICellularAccountGroupController initWithListController:groupSpecifier:];
-[PSUICellularAccountGroupController usageSpecifiers];
-[PSUICellularAccountGroupController lastUpdatedText];
-[PSUICellularAccountGroupController setupAccountPressed:];
-[PSUICellularAccountGroupController managePlanPressed:];
-[PSUICellularAccountGroupController getPlanDetailedStatus:];
-[PSUICellularAccountGroupController getPlanPurchaseDate:];
-[PSUICellularAccountGroupController getPlanExpireDate:];
-[PSUICellularAccountGroupController getPlanStatusDate:];
-[PSUICellularAccountGroupController getPlanCellDataNumber:];
-[PSUICellularAccountGroupController getPlanStatusDataOnly:];
-[PSUICellularAccountGroupController getPlanStatus:];
-[PSUICellularAccountGroupController otherButtonPressed:];
-[PSUICellularAccountGroupController setListController:];
-[PSUICellularAccountGroupController specifiers];

@end

@interface PSUICellularAccountListGroupController : NSObject <PSSpecifierGroupController> {
    /* instance variables */
    @"PSSpecifier" _groupSpecifier;
    @"PSListController" _listController;
}

@property (T@"PSListController",W,N,V_listController) listController;
@property (T@"PSSpecifier",W,N,V_groupSpecifier) groupSpecifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUICellularAccountListGroupController groupSpecifier];
-[PSUICellularAccountListGroupController setGroupSpecifier:];
-[PSUICellularAccountListGroupController listController];
-[PSUICellularAccountListGroupController initWithListController:groupSpecifier:];
-[PSUICellularAccountListGroupController listController:didSelectSpecifier:];
-[PSUICellularAccountListGroupController setListController:];
-[PSUICellularAccountListGroupController addNewPlanPressed:];
-[PSUICellularAccountListGroupController selectPlanWithSpecifier:];
-[PSUICellularAccountListGroupController specifiers];

@end

@interface PSUICellularDataOptionsController : PSListController {
    /* instance variables */
    @"PSListItemsController" _RATModeDrilldownController;
    @"PSSpecifier" _mobileDataGroup;
    @"PSSpecifier" _enableRATSpecifier;
    i _RATSwitchKind;
    B _3GOverrideTo4G;
    B _LTEOverrideTo4G;
}

/* instance methods */
-[PSUICellularDataOptionsController viewDidAppear:];
-[PSUICellularDataOptionsController controllerForSpecifier:];
-[PSUICellularDataOptionsController isMobileDataEnabled:];
-[PSUICellularDataOptionsController updateRATStateWithDictionary:];
-[PSUICellularDataOptionsController shouldShowLTEOptions];
-[PSUICellularDataOptionsController shouldShowLegacyRATOptions];
-[PSUICellularDataOptionsController _updateMobileDataGroupContentShowingRAT:];
-[PSUICellularDataOptionsController getRATModeState:];
-[PSUICellularDataOptionsController _setRATModeConfirmed:];
-[PSUICellularDataOptionsController localizableRATModeStringKeyForKey:targetMode:];
-[PSUICellularDataOptionsController acceptedRATSwitch:];
-[PSUICellularDataOptionsController canceledRATSwitch:];
-[PSUICellularDataOptionsController setRATModeState:specifier:];
-[PSUICellularDataOptionsController supportsVoLTE];
-[PSUICellularDataOptionsController getLTEService:];
-[PSUICellularDataOptionsController setLTEService:specifier:];
-[PSUICellularDataOptionsController getRATSwitchIsOn:];
-[PSUICellularDataOptionsController setRATSwitchIsOn:specifier:];
-[PSUICellularDataOptionsController updateRATSpecifiers];
-[PSUICellularDataOptionsController _setRATModeStateIsOn:];
-[PSUICellularDataOptionsController roamingOptionsDidChange];
-[PSUICellularDataOptionsController reloadRATStatus:];
-[PSUICellularDataOptionsController roamingSettingsDescription:];
-[PSUICellularDataOptionsController getDataRoamingStatus:];
-[PSUICellularDataOptionsController setDataRoamingEnabled:specifier:];
-[PSUICellularDataOptionsController getEUInternetStatus:];
-[PSUICellularDataOptionsController setEUInternetCancelled:];
-[PSUICellularDataOptionsController setEUInternetEnabledConfirmed:];
-[PSUICellularDataOptionsController setEUInternetEnabled:specifier:];
-[PSUICellularDataOptionsController setCDMARoamingEnabled:specifier:];
-[PSUICellularDataOptionsController getCDMARoamingStatus:];
-[PSUICellularDataOptionsController specifiers];

@end

@interface PSUICellularPlanManager : NSObject {
    /* instance variables */
    B _cacheIsValid;
    @"NSArray" _planItems;
    @"CTCellularPlanItem" _selectedPlanItem;
    B _hasSubscriptions;
    B _hasHomePlan;
    B _isMultipleDataPlanSupportAvailable;
    B _isRoamingPlanSupportAvailable;
}

@property (T@"CTCellularPlanItem",&,N) selectedPlanItem;
@property (T@"NSArray",R,N) planItems;
@property (TB,R,N) hasSubscriptions;
@property (TB,R,N) isMultipleDataPlanSupportAvailable;
@property (TB,R,N) isRoamingPlanSupportAvailable;
@property (TB,R,N) shouldShowAddPlan;
@property (TB,R,N) shouldShowDataPlanList;
@property (TB,R,N) shouldShowAccountRenew;
@property (TB,R,N) shouldShowAccountSetup;
@property (TB,R,N) isSelectedPlanActivating;
@property (TB,R,N) isAnyPlanActivating;
@property (TB,R,N) isSelectedPlanExpired;
@property (TB,R,N) shouldShowPlanSelector;

/* class methods */
+[PSUICellularPlanManager sharedManager];

/* instance methods */
-[PSUICellularPlanManager init];
-[PSUICellularPlanManager dealloc];
-[PSUICellularPlanManager shouldShowAccountSetup];
-[PSUICellularPlanManager isAnyPlanActivating];
-[PSUICellularPlanManager isMultipleDataPlanSupportAvailable];
-[PSUICellularPlanManager isRoamingPlanSupportAvailable];
-[PSUICellularPlanManager shouldShowDataPlanList];
-[PSUICellularPlanManager isSelectedPlanActivating];
-[PSUICellularPlanManager shouldShowPlanSelector];
-[PSUICellularPlanManager selectedPlanItem];
-[PSUICellularPlanManager planItems];
-[PSUICellularPlanManager shouldShowAddPlan];
-[PSUICellularPlanManager setSelectedPlanItem:];
-[PSUICellularPlanManager _planInfoDidChange];
-[PSUICellularPlanManager _invalidatePlanItemsCache];
-[PSUICellularPlanManager _fetchPlanItemsIfNeeded];
-[PSUICellularPlanManager hasSubscriptions];
-[PSUICellularPlanManager shouldShowAccountRenew];
-[PSUICellularPlanManager isSelectedPlanExpired];

@end

@interface PSUICellularPlanTableCell : PSTableCell

/* class methods */
+[PSUICellularPlanTableCell checkIcon];
+[PSUICellularPlanTableCell spacerIcon];

/* instance methods */
-[PSUICellularPlanTableCell setChecked:];
-[PSUICellularPlanTableCell detailText];
-[PSUICellularPlanTableCell canBeChecked];
-[PSUICellularPlanTableCell accessoryText];
-[PSUICellularPlanTableCell _cellularPlanItem];
-[PSUICellularPlanTableCell planDescription];
-[PSUICellularPlanTableCell planStatus];
-[PSUICellularPlanTableCell primaryText];
-[PSUICellularPlanTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSUICellularPlanTableCell refreshCellContentsWithSpecifier:];

@end

@interface PSUICircleSegment : UIButton

/* instance methods */
-[PSUICircleSegment initWithFrame:];
-[PSUICircleSegment sizeThatFits:];
-[PSUICircleSegment intrinsicContentSize];
-[PSUICircleSegment titleRectForContentRect:];
-[PSUICircleSegment imageRectForContentRect:];
-[PSUICircleSegment setImage:animated:];

@end

@interface PSUICircleSegmentedControl : UIControl {
    /* instance variables */
    @"NSMutableArray" _segmentPlaceholders;
    @"NSMutableArray" _segments;
    @"UIStackView" _stack;
    @"PSUICircleSegment" _selectedSegment;
    @"NSMutableArray" _segmentConstraints;
    @"NSMutableArray" _selectedSegmentConstraints;
    @"UIImage" _placeholderImage;
    @"UIImage" _buttonImage;
    @"UIImage" _highlightedImage;
    @"UIImage" _activeImage;
    @"<PSUICircleSegmentedControlDelegate>" _delegate;
    @"UILabel" _label;
}

@property (T@"<PSUICircleSegmentedControlDelegate>",W,N,V_delegate) delegate;
@property (T@"UILabel",&,N,V_label) label;

/* instance methods */
-[PSUICircleSegmentedControl init];
-[PSUICircleSegmentedControl setDelegate:];
-[PSUICircleSegmentedControl sizeThatFits:];
-[PSUICircleSegmentedControl delegate];
-[PSUICircleSegmentedControl intrinsicContentSize];
-[PSUICircleSegmentedControl label];
-[PSUICircleSegmentedControl setSelectedSegmentIndex:];
-[PSUICircleSegmentedControl addSegmentWithTitle:];
-[PSUICircleSegmentedControl setLabel:];
-[PSUICircleSegmentedControl selectSegmentAtIndex:];
-[PSUICircleSegmentedControl menuButtonPressed];
-[PSUICircleSegmentedControl _circleImageWithColor:fillColor:diameter:];
-[PSUICircleSegmentedControl segmentTapped:];
-[PSUICircleSegmentedControl setPositionConstraintsActive:forButtonAtIndex:];

@end

@interface PSUIClassroomVisibilityArbitrator : NSObject <CRKCourseEnrollmentControllerDelegate> {
    /* instance variables */
    @"CRKCourseEnrollmentController" _enrollmentController;
    B _previouslyEnrolled;
    Q _visibilityState;
    @? _visibilityStateChangeHandler;
}

@property (TQ,N,V_visibilityState) visibilityState;
@property (T@?,C,N,V_visibilityStateChangeHandler) visibilityStateChangeHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUIClassroomVisibilityArbitrator init];
-[PSUIClassroomVisibilityArbitrator setVisibilityState:];
-[PSUIClassroomVisibilityArbitrator visibilityState];
-[PSUIClassroomVisibilityArbitrator visibilityStateChangeHandler];
-[PSUIClassroomVisibilityArbitrator reloadVisibilityState];
-[PSUIClassroomVisibilityArbitrator setVisibilityStateChangeHandler:];
-[PSUIClassroomVisibilityArbitrator enrollmentControllerDidUpdateCourses:];
-[PSUIClassroomVisibilityArbitrator enrollmentControllerDidUpdateInvitations:];

@end

@interface PSUIColorScheduleController : PSListController <PSUIDateTimePickerCellDelegate> {
    /* instance variables */
    @"CBClient" _brightnessClient;
    @"PSSpecifier" _radioGroup;
    @"PSSpecifier" _sunsetToSunriseRadioSpecifier;
    @"PSSpecifier" _scheduleRadioSpecifier;
    @"PSSpecifier" _timeGroup;
    @"PSSpecifier" _startTimeSpecifier;
    @"PSSpecifier" _endTimeSpecifier;
    @"PSSpecifier" _startTimePickerSpecifier;
    @"PSSpecifier" _endTimePickerSpecifier;
    @"PSSpecifier" _selectedTimeSpecifier;
    @"NSDateFormatter" _timeFormatter;
    B _showingScheduleSpecifiers;
}

/* instance methods */
-[PSUIColorScheduleController dealloc];
-[PSUIColorScheduleController tableView:didSelectRowAtIndexPath:];
-[PSUIColorScheduleController initWithNibName:bundle:];
-[PSUIColorScheduleController startTime];
-[PSUIColorScheduleController datePickerChanged:];
-[PSUIColorScheduleController endTime];
-[PSUIColorScheduleController datePickerForSpecifier:];
-[PSUIColorScheduleController handleBlueLightStatusChanged:];
-[PSUIColorScheduleController showScheduleSpecifiers:animated:];
-[PSUIColorScheduleController showPickerSpecifierForSpecifier:];
-[PSUIColorScheduleController blueLightMode];
-[PSUIColorScheduleController specifiers];

@end

@interface PSUIColorTemperatureController : PSListController <PSTimeRangeCellDelegate> {
    /* instance variables */
    @"CBClient" _brightnessClient;
    @"NSDateFormatter" _timeFormatter;
    B _temperatureSliderWasTracking;
    @"NSTimer" _blueLightReductionLabelRefreshTimer;
    B _showColorTemperature;
    B _showingScheduleRange;
    @"PSSpecifier" _scheduleRangeSpecifier;
    @"PSSpecifier" _scheduleSwitchSpecifier;
    @"PSSpecifier" _manualSwitchSpecifier;
    @"PSSpecifier" _temperatureSlider;
}

/* instance methods */
-[PSUIColorTemperatureController dealloc];
-[PSUIColorTemperatureController initWithNibName:bundle:];
-[PSUIColorTemperatureController fromDetailForCell:];
-[PSUIColorTemperatureController toDetailForCell:];
-[PSUIColorTemperatureController handleBlueLightStatusChanged:];
-[PSUIColorTemperatureController blueLightReductionFooter];
-[PSUIColorTemperatureController showScheduleRange:animated:];
-[PSUIColorTemperatureController _printBlueLightStatus:];
-[PSUIColorTemperatureController showAlertToDisableAccessibilityFiltersForBlueLightReduction:cancel:];
-[PSUIColorTemperatureController colorTemperatureSliderDidChange];
-[PSUIColorTemperatureController localizedTimeForTime:];
-[PSUIColorTemperatureController getBlueLightReductionEnabled:];
-[PSUIColorTemperatureController setBlueLightReductionEnabled:forSpecifier:];
-[PSUIColorTemperatureController getBlueLightReductionScheduleEnabled:];
-[PSUIColorTemperatureController setBlueLightReductionSchedule:forSpecifier:];
-[PSUIColorTemperatureController temperatureStrength:];
-[PSUIColorTemperatureController setTemperatureStrength:specifier:];
-[PSUIColorTemperatureController specifiers];

@end

@interface PSUIColorTemperatureSliderTableCell : PSSliderTableCell {
    /* instance variables */
    @"UILabel" _coolerLabel;
    @"UILabel" _warmerLabel;
}

/* class methods */
+[PSUIColorTemperatureSliderTableCell preferredHeight];

/* instance methods */
-[PSUIColorTemperatureSliderTableCell layoutSubviews];
-[PSUIColorTemperatureSliderTableCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface PSUIContinuityController : PSListController

/* instance methods */
-[PSUIContinuityController init];
-[PSUIContinuityController profileNotification:];
-[PSUIContinuityController isContinuityRestricted];
-[PSUIContinuityController updateContinuitySpecifiers];
-[PSUIContinuityController isContinuityEnabled:];
-[PSUIContinuityController setContinuityEnabled:specifier:];
-[PSUIContinuityController specifiers];

@end

@interface PSUIControlCenterListController : PSListController <PSListControllerTestableSpecifiers>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIControlCenterListController booleanCapabilitiesToTest];

/* instance methods */
-[PSUIControlCenterListController init];
-[PSUIControlCenterListController dealloc];
-[PSUIControlCenterListController profileNotification:];
-[PSUIControlCenterListController setEnabledInLockScreen:specifier:];
-[PSUIControlCenterListController enabledInLockScreen:];
-[PSUIControlCenterListController allowedWithinApps:];
-[PSUIControlCenterListController setAllowedWithinApps:specifier:];
-[PSUIControlCenterListController specifiers];

@end

@interface PSUICountryRestrictionsController : PSUIListRestrictionsController

/* instance methods */
-[PSUICountryRestrictionsController listItemSelected:];
-[PSUICountryRestrictionsController mediaKey];
-[PSUICountryRestrictionsController colorCells];
-[PSUICountryRestrictionsController specifiers];

@end

@interface PSUIDateRangeController : PSDetailController

/* instance methods */
-[PSUIDateRangeController init];
-[PSUIDateRangeController viewWillAppear:];
-[PSUIDateRangeController datePickerChanged:];

@end

@interface PSUIDateTimeController : PSListController <PSUIDateTimePickerCellDelegate> {
    /* instance variables */
    @"NSIndexPath" _setDateAndTimeIndexPath;
    @"NSTimer" _timer;
    B _localeForces24HourTime;
    ^{__CFDateFormatter=} _dateFormatter;
    ^{__CFDateFormatter=} _timeFormatter;
    @"PSSpecifier" _timeZoneSpecifier;
    @"PSSpecifier" _timePickerSpecifier;
    @"PSSpecifier" _currentTimeSpecifier;
    @"PSWallClockMinuteTimer" _minuteTimer;
}

@property (T@"PSWallClockMinuteTimer",&,N,V_minuteTimer) minuteTimer;
@property (T@"PSSpecifier",&,V_timeZoneSpecifier) timeZoneSpecifier;
@property (T@"PSSpecifier",&,V_timePickerSpecifier) timePickerSpecifier;
@property (T@"PSSpecifier",&,V_currentTimeSpecifier) currentTimeSpecifier;

/* instance methods */
-[PSUIDateTimeController init];
-[PSUIDateTimeController dealloc];
-[PSUIDateTimeController tableView:willDisplayCell:forRowAtIndexPath:];
-[PSUIDateTimeController tableView:shouldHighlightRowAtIndexPath:];
-[PSUIDateTimeController tableView:didSelectRowAtIndexPath:];
-[PSUIDateTimeController datePickerChanged:];
-[PSUIDateTimeController reloadTimezone];
-[PSUIDateTimeController minuteTimer];
-[PSUIDateTimeController newCarrierNotification];
-[PSUIDateTimeController significantTimeChange:];
-[PSUIDateTimeController localeChanged:];
-[PSUIDateTimeController _createDateTimeFormatters];
-[PSUIDateTimeController _updateCurrentTime];
-[PSUIDateTimeController setMinuteTimer:];
-[PSUIDateTimeController setTimeZoneSpecifier:];
-[PSUIDateTimeController timeZoneSpecifier];
-[PSUIDateTimeController useAutomaticTime:];
-[PSUIDateTimeController _setSpecifier:valueEnabled:];
-[PSUIDateTimeController currentTimeSpecifier];
-[PSUIDateTimeController makeCurrentTimeSpecifier];
-[PSUIDateTimeController setCurrentTimeSpecifier:];
-[PSUIDateTimeController timePickerSpecifier];
-[PSUIDateTimeController setAutomaticTimeFooter];
-[PSUIDateTimeController currentDateString];
-[PSUIDateTimeController valueForTime:];
-[PSUIDateTimeController shouldDisplayTimezoneSpinner];
-[PSUIDateTimeController makeTimePickerSpecifier];
-[PSUIDateTimeController setTimePickerSpecifier:];
-[PSUIDateTimeController is24HourTime:];
-[PSUIDateTimeController currentTimeString];
-[PSUIDateTimeController setTimeZoneValue:specifier:];
-[PSUIDateTimeController setUseAutomaticTime:specifier:];
-[PSUIDateTimeController set24HourTime:specifier:];
-[PSUIDateTimeController timeZoneValue:];
-[PSUIDateTimeController specifiers];

@end

@interface PSUIDateTimePickerCell : PSTableCell {
    /* instance variables */
    @"UIDatePicker" _datePicker;
}

/* class methods */
+[PSUIDateTimePickerCell preferredHeight];

/* instance methods */
-[PSUIDateTimePickerCell timeZoneChanged:];
-[PSUIDateTimePickerCell layoutSubviews];
-[PSUIDateTimePickerCell dealloc];
-[PSUIDateTimePickerCell initWithStyle:reuseIdentifier:specifier:];
-[PSUIDateTimePickerCell datePicker];

@end

@interface PSUIDisplayController : PSListController <PSMagnifyControllerDelegate, PSListControllerTestableSpecifiers> {
    /* instance variables */
    @"NSArray" _autoLockValues;
    @"NSDictionary" _autoLockTitleDictionary;
    @"NSMutableDictionary" _localizedAutoLockTitleDictionary;
    @"CBClient" _brightnessClient;
    @"NSDateFormatter" _timeFormatter;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIDisplayController booleanCapabilitiesToTest];

/* instance methods */
-[PSUIDisplayController init];
-[PSUIDisplayController dealloc];
-[PSUIDisplayController initWithNibName:bundle:];
-[PSUIDisplayController viewWillAppear:];
-[PSUIDisplayController controllerForSpecifier:];
-[PSUIDisplayController brightnessChangedExternally];
-[PSUIDisplayController magnifyController:didFinishWithDisplayMode:];
-[PSUIDisplayController localizedMagnifyModeName];
-[PSUIDisplayController screenLock:];
-[PSUIDisplayController profileNotification:];
-[PSUIDisplayController handleBlueLightStatusChanged:];
-[PSUIDisplayController localizedTimeForTime:];
-[PSUIDisplayController handleBrightnessChangedNotification:];
-[PSUIDisplayController updateAutoLockSpecifier];
-[PSUIDisplayController _cleanupTransactionRef];
-[PSUIDisplayController shouldShowAutoLock];
-[PSUIDisplayController shouldShowCaseLockOption];
-[PSUIDisplayController lockGroupFooter];
-[PSUIDisplayController presentModalMagnifyController];
-[PSUIDisplayController _localizeAutoLockTitles];
-[PSUIDisplayController reloadBlueLightSpecifiers];
-[PSUIDisplayController backlightValue:];
-[PSUIDisplayController showAlertToDisableAccessibilityFilters:cancel:];
-[PSUIDisplayController setScreenLock:specifier:];
-[PSUIDisplayController locksAndUnlocksWithCase:];
-[PSUIDisplayController setLocksAndUnlocksWithCase:specifier:];
-[PSUIDisplayController setBoldTextEnabled:specifier:];
-[PSUIDisplayController boldTextEnabledForSpecifier:];
-[PSUIDisplayController autoBrightness:];
-[PSUIDisplayController setAutoBrightness:specifier:];
-[PSUIDisplayController setBacklightValue:specifier:];
-[PSUIDisplayController blueLightSchedule:];
-[PSUIDisplayController getAutoWhiteBalanceEnabled:];
-[PSUIDisplayController setAutoWhiteBalanceEnabled:forSpecifier:];
-[PSUIDisplayController specifiers];

@end

@interface PSUIDoNotDisturbController : PSListController {
    /* instance variables */
    @"UIPopoverController" _setDateRangePopoverController;
    @"NSIndexPath" _setDateRangeIndexPath;
    B _dateRangePopoverShouldBePresent;
}

/* instance methods */
-[PSUIDoNotDisturbController dealloc];
-[PSUIDoNotDisturbController tableView:didSelectRowAtIndexPath:];
-[PSUIDoNotDisturbController willRotateToInterfaceOrientation:duration:];
-[PSUIDoNotDisturbController didRotateFromInterfaceOrientation:];
-[PSUIDoNotDisturbController popoverControllerDidDismissPopover:];

@end

@interface PSUIDoNotDisturbDataSource : PSSpecifierDataSource <PSTimeRangeCellDelegate, PSListControllerTestableSpecifiers> {
    /* instance variables */
    @"PSSpecifier" _dndRangeSpec;
}

@property (T@"PSSpecifier",&,N,V_dndRangeSpec) dndRangeSpec;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIDoNotDisturbDataSource booleanCapabilitiesToTest];

/* instance methods */
-[PSUIDoNotDisturbDataSource dealloc];
-[PSUIDoNotDisturbDataSource specifiersForSpecifier:observer:];
-[PSUIDoNotDisturbDataSource loadSpecifiers];
-[PSUIDoNotDisturbDataSource setIsEffectiveWhileUnlocked:];
-[PSUIDoNotDisturbDataSource fromDetailForCell:];
-[PSUIDoNotDisturbDataSource toDetailForCell:];
-[PSUIDoNotDisturbDataSource allowedDisruptionsGroup:];
-[PSUIDoNotDisturbDataSource _loadBBState];
-[PSUIDoNotDisturbDataSource setDoNotDisturb:specifier:];
-[PSUIDoNotDisturbDataSource doNotDisturb:];
-[PSUIDoNotDisturbDataSource setScheduledModeEnabled:specifier:];
-[PSUIDoNotDisturbDataSource scheduledModeEnabled:];
-[PSUIDoNotDisturbDataSource setDndRangeSpec:];
-[PSUIDoNotDisturbDataSource _isScheduled];
-[PSUIDoNotDisturbDataSource _allowedGroupsFooterText];
-[PSUIDoNotDisturbDataSource setRepeatedCallsEnabled:];
-[PSUIDoNotDisturbDataSource repeatedCallsEnabled];
-[PSUIDoNotDisturbDataSource allowedDisruptionsGroupID];
-[PSUIDoNotDisturbDataSource dndRangeSpec];

@end

@interface PSUIEmergencySOSController : PSListController <PSListControllerTestableSpecifiers> {
    /* instance variables */
    @"SOSContactsManager" _contactsManager;
    @"PSSpecifier" _clicksRadioGroup;
    @"PSSpecifier" _threeClicksSpecifier;
    @"PSSpecifier" _fiveClicksSpecifier;
    @"PSSpecifier" _stopSharingGroup;
    @"PSSpecifier" _stopSharingButton;
    @"PSSpecifier" _emergencyContactsGroup;
    @"PSSpecifier" _openHealthButton;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIEmergencySOSController booleanCapabilitiesToTest];

/* instance methods */
-[PSUIEmergencySOSController dealloc];
-[PSUIEmergencySOSController tableView:didSelectRowAtIndexPath:];
-[PSUIEmergencySOSController tableView:cellForRowAtIndexPath:];
-[PSUIEmergencySOSController initWithNibName:bundle:];
-[PSUIEmergencySOSController handleSendingLocationChanged];
-[PSUIEmergencySOSController handleSosContactsChanged];
-[PSUIEmergencySOSController reloadStopSharingGroupAnimated:];
-[PSUIEmergencySOSController reloadEmergencyContactsAnimated:];
-[PSUIEmergencySOSController openPrivacy:];
-[PSUIEmergencySOSController numberOfClicksForSOS];
-[PSUIEmergencySOSController reloadSOSFooterAnimated:];
-[PSUIEmergencySOSController contactNumberForContactSpecifier:];
-[PSUIEmergencySOSController emergencySOSEnabled:];
-[PSUIEmergencySOSController setEmergencySOSEnabled:forSpecifier:];
-[PSUIEmergencySOSController emergencySOSSoundEnabled:];
-[PSUIEmergencySOSController setEmergencySOSSoundEnabled:forSpecifier:];
-[PSUIEmergencySOSController stopSharingLocation:];
-[PSUIEmergencySOSController openHealthApp:];
-[PSUIEmergencySOSController specifiers];

@end

@interface PSUIExplicitCell : PSSwitchTableCell

/* instance methods */
-[PSUIExplicitCell setCellEnabled:];
-[PSUIExplicitCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface PSUIFindMyiPhoneController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_semaphore>" _stateChangeSem;
}

/* class methods */
+[PSUIFindMyiPhoneController shared];

/* instance methods */
-[PSUIFindMyiPhoneController init];
-[PSUIFindMyiPhoneController dealloc];
-[PSUIFindMyiPhoneController locatorStateDidChange:];
-[PSUIFindMyiPhoneController isFindMyiPhoneEnabled];
-[PSUIFindMyiPhoneController preferredFindMyiPhoneAccount];
-[PSUIFindMyiPhoneController isFindMyiPhoneProvisioned];
-[PSUIFindMyiPhoneController enablePhoneLocatorWithCompletion:];
-[PSUIFindMyiPhoneController disablePhoneLocatorWithMessageString:buttonTitle:presentingViewController:completion:];

@end

@interface PSUIFingerprintController : PSListController {
    /* instance variables */
    @ _effectiveSettingsChangedNotificationObserver;
}

@property (T@,&,N,V_effectiveSettingsChangedNotificationObserver) effectiveSettingsChangedNotificationObserver;

/* instance methods */
-[PSUIFingerprintController tableView:cellForRowAtIndexPath:];
-[PSUIFingerprintController viewWillAppear:];
-[PSUIFingerprintController viewDidDisappear:];
-[PSUIFingerprintController shouldSelectResponderOnAppearance];
-[PSUIFingerprintController setEffectiveSettingsChangedNotificationObserver:];
-[PSUIFingerprintController effectiveSettingsChangedNotificationObserver];
-[PSUIFingerprintController representedBiometricIdentity];
-[PSUIFingerprintController setFingerprintName:];
-[PSUIFingerprintController fingerprintName];
-[PSUIFingerprintController deleteFingerprint:];
-[PSUIFingerprintController specifiers];
-[PSUIFingerprintController canBeShownFromSuspendedState];

@end

@interface PSUIGeneralController : PSListController <CRCarPlayPreferencesDelegate, PSUIHomeButtonCustomizeControllerDelegate, DevicePINControllerDelegate, PSListControllerTestableSpecifiers> {
    /* instance variables */
    @"NSTimer" _usageTimer;
    @"PSUITVOutManager" _tvOutManager;
    @"PSSpecifier" _tvOutSpecifier;
    @"CRCarPlayPreferences" _carPreferences;
}

@property (T@"CRCarPlayPreferences",&,N,V_carPreferences) carPreferences;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIGeneralController booleanCapabilitiesToTest];

/* instance methods */
-[PSUIGeneralController init];
-[PSUIGeneralController dealloc];
-[PSUIGeneralController tableView:didSelectRowAtIndexPath:];
-[PSUIGeneralController viewDidAppear:];
-[PSUIGeneralController shouldDeferPushForSpecifierID:];
-[PSUIGeneralController handleURL:];
-[PSUIGeneralController didAcceptEnteredPIN:];
-[PSUIGeneralController didCancelEnteringPIN];
-[PSUIGeneralController carPreferences];
-[PSUIGeneralController setCarPreferences:];
-[PSUIGeneralController _hasCarPlayContent];
-[PSUIGeneralController _setUseSwitchForOrientationLockWithSpecifier:];
-[PSUIGeneralController profileNotification:];
-[PSUIGeneralController handleCarPlayAllowedDidChange];
-[PSUIGeneralController homeButtonCustomizeControllerDidFinish:];
-[PSUIGeneralController handleTVOutChange];
-[PSUIGeneralController loadHomeButtonSettings:];
-[PSUIGeneralController parentalControlsEnabled:];
-[PSUIGeneralController EDGEEnabled:];
-[PSUIGeneralController enableEdge:];
-[PSUIGeneralController specifiers];

@end

@interface PSUIHomeButtonCustomizeController : UIViewController <PSUICircleSegmentedControlDelegate, SBSHardwareButtonEventConsuming> {
    /* instance variables */
    @"BFFPaneHeaderView" _headerView;
    @"PSUICircleSegmentedControl" _segmentedControl;
    @"UITapGestureRecognizer" _menuButtonRecognizer;
    @"<BSInvalidatable>" _eventConsumerToken;
    B _visible;
    B _forceFeelValueChanged;
    B _reachabilityEnabled;
    B _usesDoneButton;
    @"<PSUIHomeButtonCustomizeControllerDelegate>" _delegate;
}

@property (T@"<PSUIHomeButtonCustomizeControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_usesDoneButton) usesDoneButton;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUIHomeButtonCustomizeController init];
-[PSUIHomeButtonCustomizeController setDelegate:];
-[PSUIHomeButtonCustomizeController dealloc];
-[PSUIHomeButtonCustomizeController delegate];
-[PSUIHomeButtonCustomizeController loadView];
-[PSUIHomeButtonCustomizeController viewDidAppear:];
-[PSUIHomeButtonCustomizeController viewWillDisappear:];
-[PSUIHomeButtonCustomizeController viewDidDisappear:];
-[PSUIHomeButtonCustomizeController viewDidLayoutSubviews];
-[PSUIHomeButtonCustomizeController willResignActive];
-[PSUIHomeButtonCustomizeController willBecomeActive];
-[PSUIHomeButtonCustomizeController setUsesDoneButton:];
-[PSUIHomeButtonCustomizeController setListeningForHomeButtonPresses:];
-[PSUIHomeButtonCustomizeController barButtonTapped];
-[PSUIHomeButtonCustomizeController _updateDetailText];
-[PSUIHomeButtonCustomizeController getForceFeel];
-[PSUIHomeButtonCustomizeController setForceFeel:];
-[PSUIHomeButtonCustomizeController segmentedControl:didSelectSegmentAtIndex:];
-[PSUIHomeButtonCustomizeController consumeDoublePressDownForButtonKind:];
-[PSUIHomeButtonCustomizeController consumeTriplePressUpForButtonKind:];
-[PSUIHomeButtonCustomizeController usesDoneButton];

@end

@interface PSUIHomeKitVisibilityArbitrator : NSObject <HFHomeManagerObserver, LSApplicationWorkspaceObserverProtocol> {
    /* instance variables */
    B _homesConfigured;
    i _homeKitPreferencesChangeNotifyToken;
    Q _visibilityState;
    @? _visibilityStateChangeHandler;
    Q _homeAppInstallState;
}

@property (TQ,N,V_visibilityState) visibilityState;
@property (TB,N,V_homesConfigured) homesConfigured;
@property (TQ,N,V_homeAppInstallState) homeAppInstallState;
@property (Ti,N,V_homeKitPreferencesChangeNotifyToken) homeKitPreferencesChangeNotifyToken;
@property (T@?,C,N,V_visibilityStateChangeHandler) visibilityStateChangeHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUIHomeKitVisibilityArbitrator init];
-[PSUIHomeKitVisibilityArbitrator dealloc];
-[PSUIHomeKitVisibilityArbitrator setVisibilityState:];
-[PSUIHomeKitVisibilityArbitrator visibilityState];
-[PSUIHomeKitVisibilityArbitrator applicationsDidInstall:];
-[PSUIHomeKitVisibilityArbitrator applicationsDidUninstall:];
-[PSUIHomeKitVisibilityArbitrator _reloadVisibilityStateIncludingInstallState:];
-[PSUIHomeKitVisibilityArbitrator _queryHomeAppInstallStateWithCompletion:];
-[PSUIHomeKitVisibilityArbitrator homeKitPreferencesChangeNotifyToken];
-[PSUIHomeKitVisibilityArbitrator visibilityStateChangeHandler];
-[PSUIHomeKitVisibilityArbitrator setHomesConfigured:];
-[PSUIHomeKitVisibilityArbitrator homeAppInstallState];
-[PSUIHomeKitVisibilityArbitrator homesConfigured];
-[PSUIHomeKitVisibilityArbitrator setHomeAppInstallState:];
-[PSUIHomeKitVisibilityArbitrator reloadVisibilityState];
-[PSUIHomeKitVisibilityArbitrator setVisibilityStateChangeHandler:];
-[PSUIHomeKitVisibilityArbitrator setHomeKitPreferencesChangeNotifyToken:];
-[PSUIHomeKitVisibilityArbitrator homeManager:didUpdateThisDeviceIsResidentCapable:];

@end

@interface PSUIIncompatibleAppsController : PSListController {
    /* instance variables */
    @"NSArray" _updates;
}

@property (T@"NSArray",&,N,V_updates) updates;

/* class methods */
+[PSUIIncompatibleAppsController proxyWillBeDeprecatedFor32Bit:];
+[PSUIIncompatibleAppsController incompatible3rdPartyAppProxies];

/* instance methods */
-[PSUIIncompatibleAppsController dealloc];
-[PSUIIncompatibleAppsController initWithNibName:bundle:];
-[PSUIIncompatibleAppsController updates];
-[PSUIIncompatibleAppsController setUpdates:];
-[PSUIIncompatibleAppsController refreshAvailableSoftwareUpdates];
-[PSUIIncompatibleAppsController openStoreForSpecifier:];
-[PSUIIncompatibleAppsController updateIsAvailableForBundleID:];
-[PSUIIncompatibleAppsController handleAppsChangedNotification];
-[PSUIIncompatibleAppsController specifiers];

@end

@interface PSUILTEOptionsController : PSListItemsController <UIAlertViewDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUILTEOptionsController shouldShowVoiceOptions];
+[PSUILTEOptionsController setVoiceEnabled:];
+[PSUILTEOptionsController isVoiceEnabled];
+[PSUILTEOptionsController _executeCTConnectionDependentBlock:];
+[PSUILTEOptionsController voiceAvailability];
+[PSUILTEOptionsController isOnCallOfSubType:];
+[PSUILTEOptionsController isProvisioning];

/* instance methods */
-[PSUILTEOptionsController init];
-[PSUILTEOptionsController dealloc];
-[PSUILTEOptionsController tableView:willDisplayCell:forRowAtIndexPath:];
-[PSUILTEOptionsController listItemSelected:];
-[PSUILTEOptionsController updateProvisioning];
-[PSUILTEOptionsController presentOnCallAlertIfNeededForService:okayCompletion:];
-[PSUILTEOptionsController presentCallCarrierAlert];
-[PSUILTEOptionsController specifiers];

@end

@interface PSUILegalMessagePane : PSLegalMessagePane <UIWebViewDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUILegalMessagePane htmlFileLocation];

@end

@interface PSUILicenseMessagePane : PSLegalMessagePane

/* instance methods */
-[PSUILicenseMessagePane htmlFileLocation];

@end

@interface PSUIListRestrictionsController : PSListItemsController

/* instance methods */
-[PSUIListRestrictionsController init];
-[PSUIListRestrictionsController dealloc];
-[PSUIListRestrictionsController tableView:didSelectRowAtIndexPath:];
-[PSUIListRestrictionsController loadView];
-[PSUIListRestrictionsController viewWillAppear:];
-[PSUIListRestrictionsController setValueForSpecifier:defaultValue:];
-[PSUIListRestrictionsController setRowToSelect];
-[PSUIListRestrictionsController reloadAndColor];
-[PSUIListRestrictionsController disallowKey];
-[PSUIListRestrictionsController restrictionsController];
-[PSUIListRestrictionsController mediaKey];
-[PSUIListRestrictionsController allowKey];
-[PSUIListRestrictionsController footerSpecifiers];
-[PSUIListRestrictionsController colorCells];
-[PSUIListRestrictionsController headerKey];
-[PSUIListRestrictionsController specifiers];

@end

@interface PSUILocationCoreRoutineListController : PSUILocationServicesListController {
    /* instance variables */
    @"PSSpecifier" _coreRoutineSpecifier;
    @ _coreRoutineSettings;
    @ _cachedParentController;
    @"RTRoutineManager" _routineManager;
}

@property (T@"RTRoutineManager",&,N,V_routineManager) routineManager;
@property (T@,&,V_cachedParentController) cachedParentController;

/* instance methods */
-[PSUILocationCoreRoutineListController init];
-[PSUILocationCoreRoutineListController viewWillAppear:];
-[PSUILocationCoreRoutineListController viewWillDisappear:];
-[PSUILocationCoreRoutineListController updateSpecifiersForImposedSettings];
-[PSUILocationCoreRoutineListController stopLocationStatusUpdates];
-[PSUILocationCoreRoutineListController startLocationStatusUpdates];
-[PSUILocationCoreRoutineListController updateLocationUsage];
-[PSUILocationCoreRoutineListController routineManager];
-[PSUILocationCoreRoutineListController setStatusEnabled:specifier:];
-[PSUILocationCoreRoutineListController isStatusEnabled:];
-[PSUILocationCoreRoutineListController setRoutineManager:];
-[PSUILocationCoreRoutineListController setCachedParentController:];
-[PSUILocationCoreRoutineListController cachedParentController];
-[PSUILocationCoreRoutineListController setCoreRoutineEnabled:specifier:];
-[PSUILocationCoreRoutineListController isCoreRoutineEnabled:];
-[PSUILocationCoreRoutineListController specifiers];

@end

@interface PSUILocationServicesAuthLevelCell : PSTableCell {
    /* instance variables */
    @"NSURL" _bundleURL;
    B _isWebApp;
    @"LocationUsageMixin" _location;
    Q _authLevel;
}

@property (T@"LocationUsageMixin",R,N,V_location) location;
@property (TQ,R,N,V_authLevel) authLevel;

/* instance methods */
-[PSUILocationServicesAuthLevelCell location];
-[PSUILocationServicesAuthLevelCell getLazyIcon];
-[PSUILocationServicesAuthLevelCell getLazyIconID];
-[PSUILocationServicesAuthLevelCell authLevel];
-[PSUILocationServicesAuthLevelCell initWithStyle:reuseIdentifier:specifier:];
-[PSUILocationServicesAuthLevelCell refreshCellContentsWithSpecifier:];
-[PSUILocationServicesAuthLevelCell canReload];

@end

@interface PSUILocationServicesAuthorizationLevelController : PSUILocationServicesListController {
    /* instance variables */
    @"NSString" _serviceKey;
    @"NSDictionary" _details;
    @"NSString" _displayName;
    @"NSBundle" _entityBundle;
}

@property (T@"NSString",C,N,V_serviceKey) serviceKey;
@property (T@"NSDictionary",&,N,V_details) details;
@property (T@"NSString",C,N,V_displayName) displayName;
@property (T@"NSBundle",&,N,V_entityBundle) entityBundle;

/* instance methods */
-[PSUILocationServicesAuthorizationLevelController init];
-[PSUILocationServicesAuthorizationLevelController dealloc];
-[PSUILocationServicesAuthorizationLevelController tableView:didSelectRowAtIndexPath:];
-[PSUILocationServicesAuthorizationLevelController displayName];
-[PSUILocationServicesAuthorizationLevelController setDisplayName:];
-[PSUILocationServicesAuthorizationLevelController details];
-[PSUILocationServicesAuthorizationLevelController setDetails:];
-[PSUILocationServicesAuthorizationLevelController setSpecifier:];
-[PSUILocationServicesAuthorizationLevelController setServiceKey:];
-[PSUILocationServicesAuthorizationLevelController serviceKey];
-[PSUILocationServicesAuthorizationLevelController profileSettingsChanged:];
-[PSUILocationServicesAuthorizationLevelController _constructFooterForAuthorizationLevel:];
-[PSUILocationServicesAuthorizationLevelController _usageTextForAuthorizationLevel:];
-[PSUILocationServicesAuthorizationLevelController _purposeStringForAuthorizationLevel:];
-[PSUILocationServicesAuthorizationLevelController _setLocationAuthorizationLevelForSpecifier:];
-[PSUILocationServicesAuthorizationLevelController _setLocationAuthorizationLevelMaskForAssociatedFramework:];
-[PSUILocationServicesAuthorizationLevelController entityBundle];
-[PSUILocationServicesAuthorizationLevelController setEntityBundle:];
-[PSUILocationServicesAuthorizationLevelController specifiers];

@end

@interface PSUILocationServicesListController : PSListController <FMFSessionDelegate> {
    /* instance variables */
    @"NSDictionary" _locationEntitiesDetails;
    @"NSMutableArray" _coalescedSystemServices;
    @"NSArray" _ignoredLocationEntities;
    B _deferredRefreshDueToConfirm;
    B _locationNotificationsEnabled;
    @"NSMutableDictionary" _coalesceAppKeys;
    @"NSDate" _twentyFourHoursAgo;
    @"ACAccountStore" _accountStore;
    @"ACAccount" _primaryAccount;
    @"NSOperationQueue" _locationSharingOperationQueue;
    @"FMFSession" _locationSharingSession;
    @"FMFDevice" _locationSharingDevice;
    @"NSNumber" _locationSharingEnabled;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUILocationServicesListController isLocationRestricted];
+[PSUILocationServicesListController isCoreRoutineAuthorized];
+[PSUILocationServicesListController setCoreRoutineAuthorized:];

/* instance methods */
-[PSUILocationServicesListController init];
-[PSUILocationServicesListController dealloc];
-[PSUILocationServicesListController tableView:cellForRowAtIndexPath:];
-[PSUILocationServicesListController viewWillAppear:];
-[PSUILocationServicesListController willBecomeActive];
-[PSUILocationServicesListController connectionError:];
-[PSUILocationServicesListController didUpdateHidingStatus:];
-[PSUILocationServicesListController didChangeActiveLocationSharingDevice:];
-[PSUILocationServicesListController accountStore];
-[PSUILocationServicesListController primaryAccount];
-[PSUILocationServicesListController profileNotification:];
-[PSUILocationServicesListController updateSpecifiersForImposedSettings];
-[PSUILocationServicesListController updateRecentlyUsedDate];
-[PSUILocationServicesListController updateForApplicationDidBecomeActive:];
-[PSUILocationServicesListController refreshLinkStatusInParent];
-[PSUILocationServicesListController stopLocationStatusUpdates];
-[PSUILocationServicesListController locationUsageForEntity:];
-[PSUILocationServicesListController setUsage:forCell:];
-[PSUILocationServicesListController setAuthLevel:forCell:];
-[PSUILocationServicesListController locationUsageBasedOnDetails:];
-[PSUILocationServicesListController _cancelConfirmDisableForSpecifier:];
-[PSUILocationServicesListController _setLocationServicesEnabled:];
-[PSUILocationServicesListController locationDetailSpecifiers];
-[PSUILocationServicesListController updateLocationSharingSpecifiersWithReload:];
-[PSUILocationServicesListController updateFindMyFriendsStateBasedOnRestriction];
-[PSUILocationServicesListController _isFindMyDeviceSpecifier:];
-[PSUILocationServicesListController disableAfterLoginConfirmation:];
-[PSUILocationServicesListController _setEntityAuthorized:specifier:];
-[PSUILocationServicesListController updateSpecifiersForImposedSettingsWithReload:];
-[PSUILocationServicesListController updateMutableStateBasedOnRestriction];
-[PSUILocationServicesListController updateMutableStateForLocationSharing];
-[PSUILocationServicesListController isLocationServicesEnabled:];
-[PSUILocationServicesListController _isBundleBlacklisted:];
-[PSUILocationServicesListController hiddenBundleIdentifiers];
-[PSUILocationServicesListController localizedDisplayNameForBundleID:];
-[PSUILocationServicesListController startLocationStatusUpdates];
-[PSUILocationServicesListController _shouldEnableLocationSharingSpecifier];
-[PSUILocationServicesListController _locationSharingSpecifierWasTapped:];
-[PSUILocationServicesListController isLocationSharingEnabled];
-[PSUILocationServicesListController locationSharingDevice];
-[PSUILocationServicesListController locationSharingSpecifiers];
-[PSUILocationServicesListController isLocationSharingModificationAllowed];
-[PSUILocationServicesListController setLocationServicesEnabled:specifier:];
-[PSUILocationServicesListController locationSharingOperationQueue];
-[PSUILocationServicesListController locationSharingSession];
-[PSUILocationServicesListController locationSharingTimeout];
-[PSUILocationServicesListController mainThreadDidChangeActiveLocationSharingDevice:];
-[PSUILocationServicesListController mainThreadConnectionError:];
-[PSUILocationServicesListController mainThreadDidUpdateHidingStatus:];
-[PSUILocationServicesListController updateLocationUsage];
-[PSUILocationServicesListController isEntityAuthorized:];
-[PSUILocationServicesListController setEntityAuthorized:specifier:];
-[PSUILocationServicesListController showLocationPrivacyPage];
-[PSUILocationServicesListController specifiers];

@end

@interface PSUILocationSystemServicesListController : PSUILocationServicesListController {
    /* instance variables */
    @"RTRoutineManager" _routineManager;
}

@property (T@"RTRoutineManager",&,N,V_routineManager) routineManager;

/* class methods */
+[PSUILocationSystemServicesListController locationBasedAlertBundlesForSystemVersion:];

/* instance methods */
-[PSUILocationSystemServicesListController init];
-[PSUILocationSystemServicesListController stopLocationStatusUpdates];
-[PSUILocationSystemServicesListController startLocationStatusUpdates];
-[PSUILocationSystemServicesListController _locationBasedAlertBundles];
-[PSUILocationSystemServicesListController routineManager];
-[PSUILocationSystemServicesListController _performConsistencyCheck];
-[PSUILocationSystemServicesListController _productImprovementByBundlePath];
-[PSUILocationSystemServicesListController _setLocationBasedAlertsAuthorized:];
-[PSUILocationSystemServicesListController _areLocationBasedAlertsAuthorized];
-[PSUILocationSystemServicesListController coreRoutineEnabledStatus:];
-[PSUILocationSystemServicesListController _setAddressCorrectionAuthorizationStatus:specifier:];
-[PSUILocationSystemServicesListController _readAddressCorrectionAuthorizationStatus:];
-[PSUILocationSystemServicesListController setStatusEnabled:specifier:];
-[PSUILocationSystemServicesListController isStatusEnabled:];
-[PSUILocationSystemServicesListController _showAddressCorrectionPage];
-[PSUILocationSystemServicesListController setRoutineManager:];
-[PSUILocationSystemServicesListController specifiers];

@end

@interface PSUIManagedListRestrictionsController : PSUIListRestrictionsController

/* instance methods */
-[PSUIManagedListRestrictionsController listItemSelected:];

@end

@interface PSUIMotionFitnessController : PSUITCCAccessController

/* instance methods */
-[PSUIMotionFitnessController isFitnessTrackingEnabledFromTCC];
-[PSUIMotionFitnessController setFitnessTrackingEnabled:forSpecifier:];
-[PSUIMotionFitnessController isFitnessTrackingEnabled:];
-[PSUIMotionFitnessController _appSpecifiers];
-[PSUIMotionFitnessController specifiers];

@end

@interface PSUIMoviesRestrictionsController : PSUIManagedListRestrictionsController

/* instance methods */
-[PSUIMoviesRestrictionsController disallowKey];
-[PSUIMoviesRestrictionsController allowKey];
-[PSUIMoviesRestrictionsController footerSpecifiers];
-[PSUIMoviesRestrictionsController setAllowDownloadedMovies:specifier:];
-[PSUIMoviesRestrictionsController allowDownloadedMovies:];
-[PSUIMoviesRestrictionsController headerKey];

@end

@interface PSUIMusicRestrictionsController : PSListController

/* instance methods */
-[PSUIMusicRestrictionsController setExplicitEnabled:specifier:];
-[PSUIMusicRestrictionsController explicitEnabled:];
-[PSUIMusicRestrictionsController specifiers];

@end

@interface PSUIParentNotifyingListItemsController : PSListItemsController

/* instance methods */
-[PSUIParentNotifyingListItemsController listItemSelected:];

@end

@interface PSUIPasscodeLockController : PSListController <HMHomeManagerDelegate, DevicePINControllerDelegate> {
    /* instance variables */
    i _policyDictatedMaxFailedAttempts;
    @"PSSpecifier" _voiceDialSpecifier;
    @"PSSpecifier" _voiceDialGroupSpecifier;
    B _canUnlockWatch;
    @"HMHomeManager" _homeManager;
}

@property (TB,N,V_canUnlockWatch) canUnlockWatch;
@property (T@"HMHomeManager",&,N,V_homeManager) homeManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIPasscodeLockController passcodeGracePeriod];

/* instance methods */
-[PSUIPasscodeLockController init];
-[PSUIPasscodeLockController dealloc];
-[PSUIPasscodeLockController suspend];
-[PSUIPasscodeLockController showPINSheet:];
-[PSUIPasscodeLockController devicePINController:didAcceptSetPIN:];
-[PSUIPasscodeLockController devicePINController:didAcceptChangedPIN:];
-[PSUIPasscodeLockController didAcceptRemovePIN];
-[PSUIPasscodeLockController devicePINController:shouldAcceptPIN:withCompletion:];
-[PSUIPasscodeLockController profileNotification:];
-[PSUIPasscodeLockController setCanUnlockWatch:];
-[PSUIPasscodeLockController fingerprintCount];
-[PSUIPasscodeLockController _showDeleteSavedFingerprintsAlert];
-[PSUIPasscodeLockController _updateGracePeriodForSpecifier:];
-[PSUIPasscodeLockController _localizeGracePeriodTitlesForSpecifier:];
-[PSUIPasscodeLockController shouldShowVoiceDial];
-[PSUIPasscodeLockController isVoiceDialRestricted];
-[PSUIPasscodeLockController updateVoiceDialGroup];
-[PSUIPasscodeLockController _setWipeEnabled:];
-[PSUIPasscodeLockController _showWeakWarningAlertForController:withCompletion:];
-[PSUIPasscodeLockController _didUpdatePasscode:];
-[PSUIPasscodeLockController showKeychainAlert];
-[PSUIPasscodeLockController setEnabledInLockScreen:specifier:];
-[PSUIPasscodeLockController enabledInLockScreen:];
-[PSUIPasscodeLockController isAssistantRestricted];
-[PSUIPasscodeLockController isWalletRestricted];
-[PSUIPasscodeLockController _makeWipeDeviceGroupFooter];
-[PSUIPasscodeLockController disablePasscodeRequiredSpecifiers:];
-[PSUIPasscodeLockController togglePasscode:];
-[PSUIPasscodeLockController graceValue:];
-[PSUIPasscodeLockController setGraceValue:specifier:];
-[PSUIPasscodeLockController updateGracePeriodSpecifier];
-[PSUIPasscodeLockController voiceDial:];
-[PSUIPasscodeLockController setVoiceDial:specifier:];
-[PSUIPasscodeLockController assistantUnderLockEnabled:];
-[PSUIPasscodeLockController setAssistantUnderLockEnabled:forSpecifier:];
-[PSUIPasscodeLockController homeControlAccessAllowedWhenLocked:];
-[PSUIPasscodeLockController setHomeControlAccessAllowedWhenLocked:specifier:];
-[PSUIPasscodeLockController wallet:];
-[PSUIPasscodeLockController setWallet:specifier:];
-[PSUIPasscodeLockController showReplyWithMessage];
-[PSUIPasscodeLockController wipeEnabled:];
-[PSUIPasscodeLockController setWipeEnabled:specifier:];
-[PSUIPasscodeLockController canUnlockWatch];
-[PSUIPasscodeLockController homeManager];
-[PSUIPasscodeLockController setHomeManager:];
-[PSUIPasscodeLockController homeManager:didUpdateAccessAllowedWhenLocked:];
-[PSUIPasscodeLockController homeManagerDidUpdateHomes:];
-[PSUIPasscodeLockController isPasscodeSet];
-[PSUIPasscodeLockController specifiers];
-[PSUIPasscodeLockController canBeShownFromSuspendedState];

@end

@interface PSUIPiPController : PSListController

/* instance methods */
-[PSUIPiPController specifiers];

@end

@interface PSUIPrefsListController : PSListController <PSSearchControllerDelegate, AAUISignInControllerDelegate, RadiosPreferencesDelegate, DevicePINControllerDelegate> {
    /* instance variables */
    B _didFirstLoad;
    @"EAAccessory" _speakerAccessory;
    @"PSSpecifier" _eqSpecifier;
    @"PSSpecifier" _ethernetSpecifier;
    @"NSArray" _thirdPartySpecifiers;
    @"NSDictionary" _movedThirdPartySpecifiers;
    B _initiallyLoadingThirdPartySpecifiers;
    B _refreshingThirdPartySpecifiers;
    @"PSSpecifier" _notificationsSpecifier;
    @"PSSpecifier" _wallpaperSpecifier;
    @"PSSpecifier" _passcodeSpecifier;
    @"PSSpecifier" _appleAccountSpecifier;
    @"PSSpecifier" _twitterSpecifier;
    @"PSSpecifier" _facebookSpecifier;
    @"PSSpecifier" _flickrSpecifier;
    @"PSSpecifier" _vimeoSpecifier;
    @"PSSpecifier" _weiboSpecifier;
    @"PSSpecifier" _tencentweiboSpecifier;
    @"PSSpecifier" _videoSubscriberSpecifier;
    @"PSSpecifier" _messagesSpecifier;
    @"PSSpecifier" _faceTimeSpecifier;
    @"PSSpecifier" _gameCenterSpecifier;
    @"PSSpecifier" _siriSpecifier;
    @"PSSpecifier" _carrierSelectionSpecifier;
    @"PSSpecifier" _personalHotspotSpecifier;
    @"PSSpecifier" _classroomSpecifier;
    @"PSSpecifier" _homeKitSpecifier;
    B _wifiValueIsClean;
    B _bluetoothValueIsClean;
    @"NSArray" _originalSpecifiers;
    @"NSSet" _originalDisplayIdentifiers;
    @"NSObject<OS_dispatch_queue>" _iconCacheQueue;
    @"NSDictionary" _iconCache;
    @"ACAccountStore" _accountStore;
    @"NSString" _pendingOffsetItemName;
    @"FLPreferencesController" _followupController;
    @"PSUIClassroomVisibilityArbitrator" _classroomVisibilityArbitrator;
    @"PSUIHomeKitVisibilityArbitrator" _homeKitVisibilityArbitrator;
    @"VSAccountStore" _videoSubscriberAccountStore;
    @"AAUIProfilePictureStore" _profilePictureStore;
    B _skipSelectingGeneralOnLaunch;
    @"PSSearchController" _searchController;
    @"NSString" _searchText;
    @"NSString" _wifiString;
    @"NSString" _bluetoothString;
}

@property (T@"NSString",C,N,V_wifiString) wifiString;
@property (T@"NSString",C,N,V_bluetoothString) bluetoothString;
@property (T@"UIViewController<PSController>",R,W,N) categoryController;
@property (T@"PSSearchController",R,N,V_searchController) searchController;
@property (TB,N,V_skipSelectingGeneralOnLaunch) skipSelectingGeneralOnLaunch;
@property (T@"NSString",C,N,V_searchText) searchText;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIPrefsListController formatSearchEntries:parent:];
+[PSUIPrefsListController airplaneMode];
+[PSUIPrefsListController setAirplaneMode:];
+[PSUIPrefsListController radiosPreferences];

/* instance methods */
-[PSUIPrefsListController init];
-[PSUIPrefsListController dealloc];
-[PSUIPrefsListController tableView:heightForHeaderInSection:];
-[PSUIPrefsListController tableView:willSelectRowAtIndexPath:];
-[PSUIPrefsListController tableView:didSelectRowAtIndexPath:];
-[PSUIPrefsListController tableView:cellForRowAtIndexPath:];
-[PSUIPrefsListController suspend];
-[PSUIPrefsListController viewDidAppear:];
-[PSUIPrefsListController viewDidDisappear:];
-[PSUIPrefsListController viewWillTransitionToSize:withTransitionCoordinator:];
-[PSUIPrefsListController searchText];
-[PSUIPrefsListController setSearchText:];
-[PSUIPrefsListController willEnterForeground];
-[PSUIPrefsListController searchController];
-[PSUIPrefsListController clearCache];
-[PSUIPrefsListController reloadSpecifiers];
-[PSUIPrefsListController shouldDeferPushForSpecifierID:];
-[PSUIPrefsListController setDesiredVerticalContentOffsetItemNamed:];
-[PSUIPrefsListController handlePendingURL];
-[PSUIPrefsListController shouldReloadSpecifiersOnResume];
-[PSUIPrefsListController showPINSheet:];
-[PSUIPrefsListController willBecomeActive];
-[PSUIPrefsListController didAcceptEnteredPIN:];
-[PSUIPrefsListController didCancelEnteringPIN];
-[PSUIPrefsListController searchController:openURL:];
-[PSUIPrefsListController rootSpecifiersForSearchController:];
-[PSUIPrefsListController airplaneModeChanged];
-[PSUIPrefsListController _localeChanged];
-[PSUIPrefsListController _accountStore];
-[PSUIPrefsListController insertOrderedSpecifier:animated:];
-[PSUIPrefsListController categoryController];
-[PSUIPrefsListController popToRoot];
-[PSUIPrefsListController _primarySpecifierOrdering];
-[PSUIPrefsListController _newCarrierNotification];
-[PSUIPrefsListController rerootNavigationController];
-[PSUIPrefsListController updateRestrictedSettings];
-[PSUIPrefsListController updateWifi];
-[PSUIPrefsListController updateEthernet];
-[PSUIPrefsListController NETRBStateChangedNotification:];
-[PSUIPrefsListController iMessageSupportMayHaveChanged];
-[PSUIPrefsListController _showDetailTargetDidChange:];
-[PSUIPrefsListController bluetoothPowerChanged:];
-[PSUIPrefsListController _videoSubscriberAccountAvailabilityDidChange:];
-[PSUIPrefsListController displayIdentifiersChanged];
-[PSUIPrefsListController updateClassroomSpecifier];
-[PSUIPrefsListController updateHomeKitSpecifier];
-[PSUIPrefsListController selectGeneralCategoryForced:showController:];
-[PSUIPrefsListController insertMovedThirdPartySpecifiersAnimated:];
-[PSUIPrefsListController _loadThirdPartySpecifiersIfNecessaryWithCompletion:];
-[PSUIPrefsListController setupSearchBar];
-[PSUIPrefsListController skipSelectingGeneralOnLaunch];
-[PSUIPrefsListController _setupAppleAccountSpecifierAsync:];
-[PSUIPrefsListController identifierForSelectedIndex];
-[PSUIPrefsListController _sidebarSpecifierForCategoryController];
-[PSUIPrefsListController _showControllerFromSpecifier:];
-[PSUIPrefsListController isSpecifierHiddenDueToRestrictions:];
-[PSUIPrefsListController selectGeneralCategory];
-[PSUIPrefsListController refresh3rdPartyBundles];
-[PSUIPrefsListController _loadThirdPartySpecifiersWithCompletion:];
-[PSUIPrefsListController isBundleIDHiddenDueToRestrictions:];
-[PSUIPrefsListController updateAccountSpecifiers];
-[PSUIPrefsListController _specifierDictionaryForDeveloperBundlePath:identifier:];
-[PSUIPrefsListController _specifierDictionaryForBundlePath:identifier:internalIcon:searchPlist:];
-[PSUIPrefsListController deviceSupportsApplePay];
-[PSUIPrefsListController passbookSpecifier];
-[PSUIPrefsListController _insertOrRemovePaymentSpecifierAsNeededCompletion:];
-[PSUIPrefsListController _showCarrier];
-[PSUIPrefsListController updatePersonalHotspotWithState:andReason:];
-[PSUIPrefsListController configurePasscodeSpecifierFromSpecifiers:];
-[PSUIPrefsListController shouldShowEthernetSpecifier];
-[PSUIPrefsListController _reallyLoadThirdPartySpecifiersForApps:withCompletion:];
-[PSUIPrefsListController specifierForBundle:];
-[PSUIPrefsListController reloadCellularRelatedSpecifiers];
-[PSUIPrefsListController setShowsCarrierSettingsMenu:];
-[PSUIPrefsListController networkChanged];
-[PSUIPrefsListController updateShowsCarrierSettingsMenuVisibility];
-[PSUIPrefsListController _simStatusChanged:];
-[PSUIPrefsListController checkDeveloperSettingsState];
-[PSUIPrefsListController setWifiString:];
-[PSUIPrefsListController wifiNetworkFetch:];
-[PSUIPrefsListController wifiString];
-[PSUIPrefsListController _setupAppleAccountSpecifier:];
-[PSUIPrefsListController _setupAppleAccountSpecifier:completion:];
-[PSUIPrefsListController _profilePictureStore];
-[PSUIPrefsListController _presentAppleAccountSignInController:];
-[PSUIPrefsListController _beginObservingAccountStoreDidChangeNotification];
-[PSUIPrefsListController appleAccountsDidChange];
-[PSUIPrefsListController _setAirplaneMode:];
-[PSUIPrefsListController cellularDisabledStatusForSpecifier:];
-[PSUIPrefsListController setBluetoothString:];
-[PSUIPrefsListController bluetoothValueFetch:];
-[PSUIPrefsListController bluetoothString];
-[PSUIPrefsListController _beginObservingVideoSubscriberAccountStoreDidChangeNotification];
-[PSUIPrefsListController _videoSubscriberAccountStoreDidChange:];
-[PSUIPrefsListController signInController:didCompleteWithSuccess:error:];
-[PSUIPrefsListController signInControllerDidCancel:];
-[PSUIPrefsListController setSpeakerAccessory:eqAvailable:];
-[PSUIPrefsListController selectGeneralCategoryForced:];
-[PSUIPrefsListController generalViewController];
-[PSUIPrefsListController removeAndReload3rdPartyBundles];
-[PSUIPrefsListController updateWeiboState];
-[PSUIPrefsListController showDeviceSupervisionInfo];
-[PSUIPrefsListController dndGlobalState:];
-[PSUIPrefsListController loadThirdPartySpecifierIfNeededForBundleID:];
-[PSUIPrefsListController loadPPTTestSpecifiers:];
-[PSUIPrefsListController currentNetwork:];
-[PSUIPrefsListController wifiNetwork:];
-[PSUIPrefsListController getTetheringStatus:];
-[PSUIPrefsListController setupPrimaryAppleAccountGroup:];
-[PSUIPrefsListController setAirplaneMode:specifier:];
-[PSUIPrefsListController confirmationSpecifierConfirmed:];
-[PSUIPrefsListController confirmationSpecifierCancelled:];
-[PSUIPrefsListController getAirplaneMode:];
-[PSUIPrefsListController phoneStatusForSpecifier:];
-[PSUIPrefsListController cellularDataStatusForSpecifier:];
-[PSUIPrefsListController lazyLoadSpecialBundleForSpecifier:];
-[PSUIPrefsListController bluetoothValue:];
-[PSUIPrefsListController videoSubscriberAccountValue:];
-[PSUIPrefsListController setSkipSelectingGeneralOnLaunch:];
-[PSUIPrefsListController specifiers];

@end

@interface PSUIPrefsRootController : PSRootController {
    /* instance variables */
    @"PSUIPrefsListController" _rootListController;
}

/* class methods */
+[PSUIPrefsRootController playRingtoneWithIdentifier:loop:];

/* instance methods */
-[PSUIPrefsRootController dealloc];
-[PSUIPrefsRootController loadView];
-[PSUIPrefsRootController pushViewController:animated:];
-[PSUIPrefsRootController setViewControllers:animated:];
-[PSUIPrefsRootController initWithTitle:identifier:];
-[PSUIPrefsRootController rootListController];
-[PSUIPrefsRootController setupControllerForToolbar:];
-[PSUIPrefsRootController mediaServerDiedNotification:];

@end

@interface PSUIPrivacyController : PSListController <PSListControllerTestableSpecifiers> {
    /* instance variables */
    @"PSSpecifier" _locationSpecifier;
    @"ACAccountStore" _accountStore;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIPrivacyController formatSearchEntries:parent:];
+[PSUIPrivacyController booleanCapabilitiesToTest];

/* instance methods */
-[PSUIPrivacyController shouldReloadSpecifiersOnResume];
-[PSUIPrivacyController _accountStore];
-[PSUIPrivacyController setCapabilityEnabled:specifier:];
-[PSUIPrivacyController capabilityEnabled:];
-[PSUIPrivacyController hasSocialSpecifiers:];
-[PSUIPrivacyController updateLocationServicesVisibility];
-[PSUIPrivacyController locationServicesEnabled:];
-[PSUIPrivacyController specifiers];

@end

@interface PSUIRFExposurePane : PSLegalMessagePane

/* instance methods */
-[PSUIRFExposurePane markupString];

@end

@interface PSUIRegulatoryPane : PSEditingPane {
    /* instance variables */
    @"UIScrollView" _scrollView;
    @"UIImageView" _primaryImageView;
}

/* instance methods */
-[PSUIRegulatoryPane initWithFrame:];
-[PSUIRegulatoryPane layoutSubviews];
-[PSUIRegulatoryPane shouldInsetContent];
-[PSUIRegulatoryPane viewDidBecomeVisible];
-[PSUIRegulatoryPane handlesDoneButton];

@end

@interface PSUIResetPrefController : PSListController {
    /* instance variables */
    B _requireRestrictionsCode;
    B _requirePasscode;
    B _returningFromPINSheetWithSuccess;
    B _shouldEraseWithFMiP;
    B _shouldTryEraseAgainWithFMiP;
    B _shouldEraseDataPlans;
    i _codesNeeded;
    i _codesEntered;
    @"PSSpecifier" _currentSpecifier;
    @"PSSpecifier" _locationSpecifier;
    q _locationSpecifierIndex;
    @"NSString" _passcode;
}

/* instance methods */
-[PSUIResetPrefController init];
-[PSUIResetPrefController dealloc];
-[PSUIResetPrefController tableView:didSelectRowAtIndexPath:];
-[PSUIResetPrefController viewDidAppear:];
-[PSUIResetPrefController popupViewDidDisappear];
-[PSUIResetPrefController didAcceptEnteredPIN:];
-[PSUIResetPrefController didAppear];
-[PSUIResetPrefController profileNotification:];
-[PSUIResetPrefController locatorStateDidChange:];
-[PSUIResetPrefController confirmationSpecifierConfirmed:];
-[PSUIResetPrefController updateLocationResetSpecifier];
-[PSUIResetPrefController eraseSettingsAndContent:];
-[PSUIResetPrefController eraseSettings:];
-[PSUIResetPrefController _networkConnectivityAvailable];
-[PSUIResetPrefController _disablePhoneLocatorAndErase];
-[PSUIResetPrefController _showStockholmLocallyStoredValueOfflineWarningIfNeeded:];
-[PSUIResetPrefController _eraseSettingsAndContent];
-[PSUIResetPrefController _resetWithMode:];
-[PSUIResetPrefController reprovisionAccount];
-[PSUIResetPrefController resetAKey];
-[PSUIResetPrefController confirmEraseCellularSettings];
-[PSUIResetPrefController eraseCellularSettings];
-[PSUIResetPrefController resetKeyboardDictionary:];
-[PSUIResetPrefController resetIconPositions:];
-[PSUIResetPrefController resetPrivacyWarnings:];
-[PSUIResetPrefController resetNetworkSettings:];
-[PSUIResetPrefController subscriberOptions:];
-[PSUIResetPrefController specifiers];

@end

@interface PSUIRestrictionsController : PSListController {
    /* instance variables */
    @"UISwitch" _delayedSwitch;
    B _delayedValue;
    @"PSSpecifier" _iBooksSpecifier;
    @"PSSpecifier" _iBooksExplicitSpecifier;
    B _isObservingFaceTimeChanges;
    @"NSMutableArray" _mcRestrictionFeatures;
}

@property (T@"NSMutableArray",&,N,V_mcRestrictionFeatures) mcRestrictionFeatures;

/* class methods */
+[PSUIRestrictionsController formatSearchEntries:parent:];
+[PSUIRestrictionsController requiresPIN];

/* instance methods */
-[PSUIRestrictionsController init];
-[PSUIRestrictionsController dealloc];
-[PSUIRestrictionsController viewWillAppear:];
-[PSUIRestrictionsController viewWillDisappear:];
-[PSUIRestrictionsController loadSpecifiersFromPlistName:target:];
-[PSUIRestrictionsController willResignActive];
-[PSUIRestrictionsController willBecomeActive];
-[PSUIRestrictionsController currentCountryCode];
-[PSUIRestrictionsController profileNotification:];
-[PSUIRestrictionsController _disableSpecifier:];
-[PSUIRestrictionsController _isInConference];
-[PSUIRestrictionsController _disableFaceTimeRestrictions];
-[PSUIRestrictionsController updateToggleStateAndReload];
-[PSUIRestrictionsController featureValue:];
-[PSUIRestrictionsController setFeatureValue:specifier:];
-[PSUIRestrictionsController siriContentRestrictionsLockedDown];
-[PSUIRestrictionsController featureRestricted:];
-[PSUIRestrictionsController updateToggleState];
-[PSUIRestrictionsController _isiBooksInstalled];
-[PSUIRestrictionsController _handleFaceTimeConferenceStateChanged];
-[PSUIRestrictionsController _observeFaceTimeChanges:];
-[PSUIRestrictionsController localizedRestrictionSourceDescriptionChanged:];
-[PSUIRestrictionsController _setSettingsRestrictedByString];
-[PSUIRestrictionsController _mcRestrictionFeaturesFromSpecifiers:];
-[PSUIRestrictionsController setMcRestrictionFeatures:];
-[PSUIRestrictionsController _isiTunesUInstalled];
-[PSUIRestrictionsController _isPodcastsInstalled];
-[PSUIRestrictionsController _mesaIsEnabledForStore];
-[PSUIRestrictionsController _isSignedInToStore];
-[PSUIRestrictionsController _configureIfGreenTeaDevice];
-[PSUIRestrictionsController contentRatingsForMediaType:];
-[PSUIRestrictionsController explicitEnabled];
-[PSUIRestrictionsController countryCodes];
-[PSUIRestrictionsController setCountryCode:reload:];
-[PSUIRestrictionsController localizedContentRestrictionStringForRank:mediaType:];
-[PSUIRestrictionsController reversedBoolFeatureValue:];
-[PSUIRestrictionsController setReversedBoolFeatureValue:specifier:];
-[PSUIRestrictionsController webContentRestrictionState:];
-[PSUIRestrictionsController siriContentRestrictionState:];
-[PSUIRestrictionsController setCapabilityEnabled:specifier:];
-[PSUIRestrictionsController capabilityEnabled:];
-[PSUIRestrictionsController revertRestrictionPrefsIfNeeded];
-[PSUIRestrictionsController _handleExternalApplicationChange];
-[PSUIRestrictionsController localizedStringForiTunesStorePasswordDefaultTimeout];
-[PSUIRestrictionsController currentCountryString:];
-[PSUIRestrictionsController explicitEnabledString];
-[PSUIRestrictionsController setExplicitEnabled:];
-[PSUIRestrictionsController iBooksExplicitEnabledString:];
-[PSUIRestrictionsController contentRestriction:];
-[PSUIRestrictionsController mcRestrictionFeatures];
-[PSUIRestrictionsController specifiers];
-[PSUIRestrictionsController canBeShownFromSuspendedState];

@end

@interface PSUISettingsNetworkController : PSListController {
    /* instance variables */
    @"PSSpecifier" _viewAccount;
    @"PSSpecifier" _viewAccountGroup;
    @"PSSpecifier" _facetimeSetupButton;
    @"PSSpecifier" _facetimeSetupGroup;
    B _disabled;
    @"PSSpecifier" _currentSpecifier;
    @"PSSpecifier" _lifetimeSpecifier;
    @"PSSpecifier" _lastResetSpecifier;
    B _ignoreNextEntitlementStatusChange;
    @"NSArray" _appUsageSpecifierCache;
    @"PSUICellularAccountListGroupController" _cellularAccountListGroupController;
    @"PSUICellularAccountGroupController" _cellularGroupController;
    @"PSUIAppCellularUsageGroupController" _appUsageGroupController;
    @"CHManager" _callHistoryManager;
    @"WirelessDataUsageWorkspace" _workspace;
}

@property (T@"PSUICellularAccountListGroupController",&,N,V_cellularAccountListGroupController) cellularAccountListGroupController;
@property (T@"PSUICellularAccountGroupController",&,N,V_cellularGroupController) cellularGroupController;
@property (T@"PSUIAppCellularUsageGroupController",&,N,V_appUsageGroupController) appUsageGroupController;
@property (T@"CHManager",&,N,V_callHistoryManager) callHistoryManager;
@property (T@"WirelessDataUsageWorkspace",&,N,V_workspace) workspace;

/* class methods */
+[PSUISettingsNetworkController isConnectedOverWiFi];

/* instance methods */
-[PSUISettingsNetworkController init];
-[PSUISettingsNetworkController dealloc];
-[PSUISettingsNetworkController tableView:didSelectRowAtIndexPath:];
-[PSUISettingsNetworkController handleURL:];
-[PSUISettingsNetworkController airplaneModeChanged];
-[PSUISettingsNetworkController newCarrierNotification];
-[PSUISettingsNetworkController totalBytesUsedChangedNotification];
-[PSUISettingsNetworkController entitlementStatusChanged];
-[PSUISettingsNetworkController handleCallTimersChanged];
-[PSUISettingsNetworkController cellularPlanChanged];
-[PSUISettingsNetworkController wirelessDataUsageChangedNotification];
-[PSUISettingsNetworkController setCellularGroupController:];
-[PSUISettingsNetworkController setCellularAccountListGroupController:];
-[PSUISettingsNetworkController cellularGroupController];
-[PSUISettingsNetworkController cellularAccountListGroupController];
-[PSUISettingsNetworkController shouldShowFaceTimeSetup];
-[PSUISettingsNetworkController shouldShowViewAccount];
-[PSUISettingsNetworkController _updateLastResetText];
-[PSUISettingsNetworkController workspace];
-[PSUISettingsNetworkController setWorkspace:];
-[PSUISettingsNetworkController updateAppUsageGroupEnabledState];
-[PSUISettingsNetworkController isCellularDisabled];
-[PSUISettingsNetworkController acceptedDataSwitch:];
-[PSUISettingsNetworkController canceledDataSwitch:];
-[PSUISettingsNetworkController _setMobileDataSwitch:];
-[PSUISettingsNetworkController updatePaneWithCellularDataState:];
-[PSUISettingsNetworkController showDataPlanOnly];
-[PSUISettingsNetworkController isMobileDataEnabled:];
-[PSUISettingsNetworkController airplaneModeOrSIMStatusChanged];
-[PSUISettingsNetworkController callTimeDurationRestrictedToCurrentPeriod:];
-[PSUISettingsNetworkController _lastUpdateDate];
-[PSUISettingsNetworkController setMobileDataIsEnabled:specifier:];
-[PSUISettingsNetworkController cellularDataOptionsDetailText:];
-[PSUISettingsNetworkController viewAccountPressed:];
-[PSUISettingsNetworkController setupCellularFaceTime:];
-[PSUISettingsNetworkController dataRegistrationChangedWithUserInfo:];
-[PSUISettingsNetworkController totalDataUsageForSpecifier:];
-[PSUISettingsNetworkController totalRoamingDataUsageForSpecifier:];
-[PSUISettingsNetworkController lifetimeCallTime:];
-[PSUISettingsNetworkController callTime:];
-[PSUISettingsNetworkController clearStats:];
-[PSUISettingsNetworkController appUsageGroupController];
-[PSUISettingsNetworkController setAppUsageGroupController:];
-[PSUISettingsNetworkController callHistoryManager];
-[PSUISettingsNetworkController setCallHistoryManager:];
-[PSUISettingsNetworkController specifiers];

@end

@interface PSUISettingsNetworkRoamingController : PSListController {
    /* instance variables */
    @"PSSpecifier" _voiceRoamingSpecifier;
    @"PSSpecifier" _dataRoamingSpecifier;
    @"PSSpecifier" _cdmaRoamingSpecifier;
}

/* instance methods */
-[PSUISettingsNetworkRoamingController init];
-[PSUISettingsNetworkRoamingController dealloc];
-[PSUISettingsNetworkRoamingController newCarrierNotification];
-[PSUISettingsNetworkRoamingController roamingOptionsDidChange];
-[PSUISettingsNetworkRoamingController getDataRoamingStatus:];
-[PSUISettingsNetworkRoamingController setDataRoamingEnabled:specifier:];
-[PSUISettingsNetworkRoamingController getEUInternetStatus:];
-[PSUISettingsNetworkRoamingController setEUInternetEnabled:specifier:];
-[PSUISettingsNetworkRoamingController setCDMARoamingEnabled:specifier:];
-[PSUISettingsNetworkRoamingController getCDMARoamingStatus:];
-[PSUISettingsNetworkRoamingController _voiceRoamingFooterTextWithVoiceRoamingOn:];
-[PSUISettingsNetworkRoamingController setVoiceRoamingEnabled:specifier:];
-[PSUISettingsNetworkRoamingController getVoiceRoamingStatus:];
-[PSUISettingsNetworkRoamingController dataRoamingSpecifiers];
-[PSUISettingsNetworkRoamingController cdmaRoamingSpecifiers];
-[PSUISettingsNetworkRoamingController reloadRoamingStatus];
-[PSUISettingsNetworkRoamingController specifiers];

@end

@interface PSUISiriContentRestrictionsController : PSListController

/* instance methods */
-[PSUISiriContentRestrictionsController featureValue:];
-[PSUISiriContentRestrictionsController setFeatureValue:specifier:];
-[PSUISiriContentRestrictionsController reversedBoolFeatureValue:];
-[PSUISiriContentRestrictionsController setReversedBoolFeatureValue:specifier:];
-[PSUISiriContentRestrictionsController specifiers];

@end

@interface PSUISoftwareUpdateController : PSListController <DevicePINControllerDelegate, UITableViewDelegate, PSUISoftwareUpdateManagerDelegate> {
    /* instance variables */
    @"PSUISoftwareUpdateManager" _manager;
    @"PSSpecifier" _titleGroup;
    @"PSSoftwareUpdateTitleCell" _titleCell;
    @"PSSpecifier" _installButtonGroup;
    @"PSSpecifier" _installButtonSpecifier;
    @"NSError" _suError;
    B _disableInstallButton;
    B _showingTerms;
    @"NSString" _devicePasscode;
    @"UsageStorageController" _usageStorageController;
    B _hideInsufficientStorageUI;
    B _refreshOnNextAppearance;
    @? _devicePasscodeCompletion;
}

@property (T@?,C,N,V_devicePasscodeCompletion) devicePasscodeCompletion;
@property (T@"NSError",&,N,V_suError) SUError;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUISoftwareUpdateController init];
-[PSUISoftwareUpdateController dealloc];
-[PSUISoftwareUpdateController tableView:heightForRowAtIndexPath:];
-[PSUISoftwareUpdateController tableView:cellForRowAtIndexPath:];
-[PSUISoftwareUpdateController loadView];
-[PSUISoftwareUpdateController presentViewController:animated:completion:];
-[PSUISoftwareUpdateController viewWillAppear:];
-[PSUISoftwareUpdateController viewDidAppear:];
-[PSUISoftwareUpdateController viewWillDisappear:];
-[PSUISoftwareUpdateController willEnterForeground];
-[PSUISoftwareUpdateController resumeDownload:];
-[PSUISoftwareUpdateController updateState];
-[PSUISoftwareUpdateController tableViewClass];
-[PSUISoftwareUpdateController controllerForSpecifier:];
-[PSUISoftwareUpdateController devicePINControllerDidDismissPINPane:];
-[PSUISoftwareUpdateController didAcceptEnteredPIN:];
-[PSUISoftwareUpdateController setSUError:disableButton:reload:];
-[PSUISoftwareUpdateController refreshState];
-[PSUISoftwareUpdateController showStorageHelpLinkIfNeededOnFooterForGroup:error:];
-[PSUISoftwareUpdateController specifiersForState:];
-[PSUISoftwareUpdateController manager:didTransitionToState:fromState:error:];
-[PSUISoftwareUpdateController setSUError:];
-[PSUISoftwareUpdateController downloadAndInstall:];
-[PSUISoftwareUpdateController install:];
-[PSUISoftwareUpdateController autoInstallCancelPrompt:];
-[PSUISoftwareUpdateController presentError:];
-[PSUISoftwareUpdateController setShowsTermsProgress:];
-[PSUISoftwareUpdateController autoInstallCancel:];
-[PSUISoftwareUpdateController detailedReleaseNotesDonePressed:];
-[PSUISoftwareUpdateController setDevicePasscodeCompletion:];
-[PSUISoftwareUpdateController devicePasscodeCompletion];
-[PSUISoftwareUpdateController manager:downloadProgressChanged:displayStyle:];
-[PSUISoftwareUpdateController manager:promptForDevicePasscodeWithCompletion:];
-[PSUISoftwareUpdateController manager:scanFoundUpdate:error:];
-[PSUISoftwareUpdateController manager:download:failedWithError:];
-[PSUISoftwareUpdateController SUError];
-[PSUISoftwareUpdateController specifiers];

@end

@interface PSUISoftwareUpdateManager : NSObject <SUManagerClientDelegate, SUNetworkObserver> {
    /* instance variables */
    B _manuallyStartedScan;
    B _anyScanInProgress;
    @"SUAutoInstallOperation" _autoInstallOperation;
    i _networkType;
    B _connectedToPowerSource;
    C _originalWifiFlag;
    C _originalCellFlag;
    @"NSString" _progressString;
    @"NSString" _actionString;
    @"NSDateComponentsFormatter" _durationFormatter;
    d _previousTimeRemaining;
    B _readyToDownload;
    B _readyToResume;
    B _runningInitialScan;
    B _allowCellularDownloads;
    i _state;
    @"SUManagerClient" _SUManager;
    @"<PSUISoftwareUpdateManagerDelegate>" _delegate;
    @"UIViewController" _hostController;
    @"SUDescriptor" _update;
    @"SUDownload" _download;
    @"RUIStyle" _serverFlowStyle;
    @"SUMutableDownloadMetadata" _downloadMetadata;
    @"SUInstallPolicy" _installPolicy;
}

@property (T@"SUMutableDownloadMetadata",&,N,V_downloadMetadata) downloadMetadata;
@property (T@"SUInstallPolicy",&,N,V_installPolicy) installPolicy;
@property (T@"SUManagerClient",R,N,V_SUManager) SUManager;
@property (Ti,N,V_state) state;
@property (T@"<PSUISoftwareUpdateManagerDelegate>",W,N,V_delegate) delegate;
@property (T@"UIViewController",W,N,V_hostController) hostController;
@property (T@"SUDescriptor",&,N,V_update) update;
@property (T@"SUDownload",&,N,V_download) download;
@property (TB,N,V_allowCellularDownloads) allowCellularDownloads;
@property (T@"RUIStyle",&,N,V_serverFlowStyle) serverFlowStyle;
@property (T@"NSString",R,N) prettyUpdateName;
@property (T@"NSString",R,N) progressString;
@property (T@"NSString",R,N) actionString;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUISoftwareUpdateManager downloadMetadata];
-[PSUISoftwareUpdateManager setDownloadMetadata:];
-[PSUISoftwareUpdateManager setDelegate:];
-[PSUISoftwareUpdateManager dealloc];
-[PSUISoftwareUpdateManager delegate];
-[PSUISoftwareUpdateManager state];
-[PSUISoftwareUpdateManager setState:];
-[PSUISoftwareUpdateManager update];
-[PSUISoftwareUpdateManager serverFlowStyle];
-[PSUISoftwareUpdateManager setServerFlowStyle:];
-[PSUISoftwareUpdateManager download];
-[PSUISoftwareUpdateManager _didBecomeActive:];
-[PSUISoftwareUpdateManager actionString];
-[PSUISoftwareUpdateManager setUpdate:];
-[PSUISoftwareUpdateManager initWithDelegate:hostController:];
-[PSUISoftwareUpdateManager refreshState];
-[PSUISoftwareUpdateManager runEntryScan];
-[PSUISoftwareUpdateManager prettyNameForUpdate:];
-[PSUISoftwareUpdateManager humanReadableDescriptionForError:enableButton:showAsButtonFooter:];
-[PSUISoftwareUpdateManager prettyUpdateName];
-[PSUISoftwareUpdateManager progressString];
-[PSUISoftwareUpdateManager readyToDownload];
-[PSUISoftwareUpdateManager readyToResume];
-[PSUISoftwareUpdateManager canCancelAutoInstall];
-[PSUISoftwareUpdateManager checkAutoInstall];
-[PSUISoftwareUpdateManager resumeDownload];
-[PSUISoftwareUpdateManager startDownloadWithHandler:];
-[PSUISoftwareUpdateManager cancelAutoInstall];
-[PSUISoftwareUpdateManager startInstallWithHandler:];
-[PSUISoftwareUpdateManager managerClientClass];
-[PSUISoftwareUpdateManager _batteryStateChanged:];
-[PSUISoftwareUpdateManager _readyToDownloadWithError:];
-[PSUISoftwareUpdateManager _updateDownloadProgressWithDownload:stateFromDownload:];
-[PSUISoftwareUpdateManager _setState:error:];
-[PSUISoftwareUpdateManager setState:error:];
-[PSUISoftwareUpdateManager shouldSetStateForInstallError:outError:outState:];
-[PSUISoftwareUpdateManager scanForUpdateCompletion:];
-[PSUISoftwareUpdateManager setDownload:];
-[PSUISoftwareUpdateManager updateStateFromDownload:];
-[PSUISoftwareUpdateManager installPolicy];
-[PSUISoftwareUpdateManager handleDownloadError:];
-[PSUISoftwareUpdateManager allowCellularDownloads];
-[PSUISoftwareUpdateManager _reallyDownloadAndInstallAcceptingCellularFees:completion:];
-[PSUISoftwareUpdateManager _alertForDownloadConstraintsWithCompletion:];
-[PSUISoftwareUpdateManager presentTermsIfNecessaryCompletion:];
-[PSUISoftwareUpdateManager promptForDevicePasscodeCompletion:];
-[PSUISoftwareUpdateManager SUManager];
-[PSUISoftwareUpdateManager _reallyResumeDownloadAcceptingCellularFees:];
-[PSUISoftwareUpdateManager checkAndSetReadyToInstall];
-[PSUISoftwareUpdateManager _notifyScanFailed:];
-[PSUISoftwareUpdateManager handleScanError:];
-[PSUISoftwareUpdateManager scanFinishedWithUpdate:error:];
-[PSUISoftwareUpdateManager _SUDownloadPhaseIsQueued:];
-[PSUISoftwareUpdateManager setInstallPolicy:];
-[PSUISoftwareUpdateManager client:scanRequestDidStartForOptions:];
-[PSUISoftwareUpdateManager client:scanDidCompleteWithNewUpdateAvailable:error:];
-[PSUISoftwareUpdateManager client:downloadWasInvalidatedForNewUpdateAvailable:];
-[PSUISoftwareUpdateManager client:downloadDidStart:];
-[PSUISoftwareUpdateManager client:downloadProgressDidChange:];
-[PSUISoftwareUpdateManager client:downloadDidFail:withError:];
-[PSUISoftwareUpdateManager client:downloadDidFinish:withInstallPolicy:];
-[PSUISoftwareUpdateManager client:installDidStart:];
-[PSUISoftwareUpdateManager client:installDidFail:withError:];
-[PSUISoftwareUpdateManager networkChangedFromNetworkType:toNetworkType:];
-[PSUISoftwareUpdateManager hostController];
-[PSUISoftwareUpdateManager setHostController:];
-[PSUISoftwareUpdateManager setAllowCellularDownloads:];

@end

@interface PSUISoundsPrefController : PSListController <PSListControllerTestableSpecifiers> {
    /* instance variables */
    f _volume;
    f _rateLimitedVolume;
    i _lastPlayedSound;
    B _hasTelephony;
    B _volumeHUDSupressed;
    d _lastTime;
    @"PSSpecifier" _voiceMailSpecifier;
    q _voiceMailSpecifierIndex;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUISoundsPrefController booleanCapabilitiesToTest];

/* instance methods */
-[PSUISoundsPrefController _deviceType];
-[PSUISoundsPrefController init];
-[PSUISoundsPrefController dealloc];
-[PSUISoundsPrefController tableView:didEndDisplayingCell:forRowAtIndexPath:];
-[PSUISoundsPrefController tableView:cellForRowAtIndexPath:];
-[PSUISoundsPrefController viewWillAppear:];
-[PSUISoundsPrefController viewWillDisappear:];
-[PSUISoundsPrefController showController:animate:];
-[PSUISoundsPrefController didLock];
-[PSUISoundsPrefController willResignActive];
-[PSUISoundsPrefController willBecomeActive];
-[PSUISoundsPrefController endInterruption];
-[PSUISoundsPrefController volumeChangedExternally:];
-[PSUISoundsPrefController updateVoiceMailVisibility];
-[PSUISoundsPrefController didBackground];
-[PSUISoundsPrefController willForeground];
-[PSUISoundsPrefController setVolumeHUDSupression:];
-[PSUISoundsPrefController _canChangeRingtoneWithButtons];
-[PSUISoundsPrefController setSystemHapticsEnabled:specifier:];
-[PSUISoundsPrefController systemHapticsEnabled:];
-[PSUISoundsPrefController updateVolume];
-[PSUISoundsPrefController setVolumeAfterRateLimiting];
-[PSUISoundsPrefController setSoundEffects:specifier:];
-[PSUISoundsPrefController soundEffects:];
-[PSUISoundsPrefController volume:];
-[PSUISoundsPrefController setVolume:specifier:];
-[PSUISoundsPrefController detailTextForToneWithSpecifier:];
-[PSUISoundsPrefController shouldPlayCalendarSound:];
-[PSUISoundsPrefController setPlayKeyboardSound:specifier:];
-[PSUISoundsPrefController canChangeRingtoneWithButtons:];
-[PSUISoundsPrefController setCanChangeRingtoneWithButtons:specifier:];
-[PSUISoundsPrefController specifiers];

@end

@interface PSUISpeakersPrefController : PSListController

/* class methods */
+[PSUISpeakersPrefController isVisible];

/* instance methods */
-[PSUISpeakersPrefController init];
-[PSUISpeakersPrefController dealloc];
-[PSUISpeakersPrefController update];
-[PSUISpeakersPrefController setEQIndex:specifier:];
-[PSUISpeakersPrefController eqIndex:];
-[PSUISpeakersPrefController specifiers];

@end

@interface PSUISubtitleTableCell : PSTableCell

/* class methods */
+[PSUISubtitleTableCell cellStyle];

@end

@interface PSUITCCAccessController : PSListController {
    /* instance variables */
    @"NSString" _serviceKey;
    @"NSString" _footer;
    @"NSString" _header;
    @"NSString" _explanation;
}

@property (T@"NSString",C,N,V_footer) footer;
@property (T@"NSString",C,N,V_header) header;
@property (T@"NSString",C,N,V_explanation) explanation;
@property (T@"NSString",R,N,V_serviceKey) serviceKey;

/* class methods */
+[PSUITCCAccessController isServiceRestricted:];

/* instance methods */
-[PSUITCCAccessController init];
-[PSUITCCAccessController viewWillAppear:];
-[PSUITCCAccessController setSpecifier:];
-[PSUITCCAccessController serviceKey];
-[PSUITCCAccessController header];
-[PSUITCCAccessController explanation];
-[PSUITCCAccessController updateSpecifiersForImposedSettings];
-[PSUITCCAccessController setExplanation:];
-[PSUITCCAccessController setAccess:forSpecifier:];
-[PSUITCCAccessController accesssForSpecifier:];
-[PSUITCCAccessController setHeader:];
-[PSUITCCAccessController footer];
-[PSUITCCAccessController setFooter:];
-[PSUITCCAccessController specifiers];

@end

@interface PSUITVOutController : PSListController {
    /* instance variables */
    @"PSUITVOutManager" _tvOutManager;
}

/* instance methods */
-[PSUITVOutController init];
-[PSUITVOutController dealloc];
-[PSUITVOutController handleTVOutChange];
-[PSUITVOutController writeValue:forKey:];
-[PSUITVOutController isWidescreen:];
-[PSUITVOutController setWidescreen:specifier:];
-[PSUITVOutController tvSignal:];
-[PSUITVOutController setTVSignal:specifier:];
-[PSUITVOutController specifiers];

@end

@interface PSUITVOutManager : NSObject {
    /* instance variables */
    i _connectedAdapterType;
}

/* instance methods */
-[PSUITVOutManager init];
-[PSUITVOutManager refreshConnectedAdapterType];
-[PSUITVOutManager connectedAdapterType];

@end

@interface PSUITelevisionRestrictionsController : PSUIManagedListRestrictionsController

/* instance methods */
-[PSUITelevisionRestrictionsController disallowKey];
-[PSUITelevisionRestrictionsController allowKey];
-[PSUITelevisionRestrictionsController footerSpecifiers];
-[PSUITelevisionRestrictionsController setAllowDownloadedTV:specifier:];
-[PSUITelevisionRestrictionsController allowDownloadedTV:];
-[PSUITelevisionRestrictionsController headerKey];

@end

@interface PSUITimeZonePane : PSEditingPane <UISearchBarDelegate, UITableViewDelegate, UITableViewDataSource> {
    /* instance variables */
    @"UITableView" _completionTable;
    @"NSArray" _cities;
    @"UISearchBar" _searchBar;
}

@property (T@"UISearchBar",&,N,V_searchBar) searchBar;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUITimeZonePane setTimeZone:];

/* instance methods */
-[PSUITimeZonePane initWithFrame:];
-[PSUITimeZonePane layoutSubviews];
-[PSUITimeZonePane dealloc];
-[PSUITimeZonePane tableView:didSelectRowAtIndexPath:];
-[PSUITimeZonePane tableView:numberOfRowsInSection:];
-[PSUITimeZonePane tableView:cellForRowAtIndexPath:];
-[PSUITimeZonePane _keyboardWillShow:];
-[PSUITimeZonePane _keyboardWillHide:];
-[PSUITimeZonePane searchBar];
-[PSUITimeZonePane setSearchBar:];
-[PSUITimeZonePane setPreferenceSpecifier:];
-[PSUITimeZonePane textValueChanged:];
-[PSUITimeZonePane updateTableInsets];

@end

@interface PSUIToneController : PSViewController <TKTonePickerViewControllerDelegate, TKVibrationPickerViewControllerDelegate> {
    /* instance variables */
    @"TKTonePickerViewController" _tonePickerViewController;
}

@property (T@"TKTonePickerViewController",&,N,V_tonePickerViewController) tonePickerViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUIToneController dealloc];
-[PSUIToneController viewDidLoad];
-[PSUIToneController setSpecifier:];
-[PSUIToneController tonePickerViewController];
-[PSUIToneController setTonePickerViewController:];
-[PSUIToneController _insertTonePickerView];
-[PSUIToneController _updateReloadSpecifierInParentController];
-[PSUIToneController tonePickerViewController:selectedToneWithIdentifier:];
-[PSUIToneController tonePickerViewController:willPresentVibrationPickerViewController:];
-[PSUIToneController tonePickerViewController:didDismissVibrationPickerViewController:];
-[PSUIToneController vibrationPickerViewController:selectedVibrationWithIdentifier:];

@end

@interface PSUITouchIDPasscodeController : PSUIPasscodeLockController <UIPopoverControllerDelegate, BiometricKitUIEnrollResultDelegate, BiometricKitDelegate> {
    /* instance variables */
    B _currentlyEnablingTouchIDForPurchases;
    q _storeState;
    @"BiometricKit" _highlightMatcher;
    @"NSObject<OS_dispatch_queue>" _highlightQueue;
    @"PSEnrollContainerViewController" _enrollController;
    @? _modalFlowSuccessCompletion;
    @? _modalFlowCancelCompletion;
    @"UIPopoverController" _enrollmentPopoverController;
}

@property (Tq,N,V_storeState) storeState;
@property (T@"BiometricKit",&,N,V_highlightMatcher) highlightMatcher;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_highlightQueue) highlightQueue;
@property (T@"PSEnrollContainerViewController",W,N,V_enrollController) enrollController;
@property (T@?,C,N,V_modalFlowSuccessCompletion) modalFlowSuccessCompletion;
@property (T@?,C,N,V_modalFlowCancelCompletion) modalFlowCancelCompletion;
@property (TB,N,V_currentlyEnablingTouchIDForPurchases) currentlyEnablingTouchIDForPurchases;
@property (T@"UIPopoverController",&,N,V_enrollmentPopoverController) enrollmentPopoverController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUITouchIDPasscodeController _shouldPresentEnrollmentInPopover];

/* instance methods */
-[PSUITouchIDPasscodeController init];
-[PSUITouchIDPasscodeController dealloc];
-[PSUITouchIDPasscodeController tableView:canEditRowAtIndexPath:];
-[PSUITouchIDPasscodeController tableView:canMoveRowAtIndexPath:];
-[PSUITouchIDPasscodeController tableView:commitEditingStyle:forRowAtIndexPath:];
-[PSUITouchIDPasscodeController viewWillAppear:];
-[PSUITouchIDPasscodeController viewDidAppear:];
-[PSUITouchIDPasscodeController viewDidDisappear:];
-[PSUITouchIDPasscodeController popoverControllerShouldDismissPopover:];
-[PSUITouchIDPasscodeController didUnlock];
-[PSUITouchIDPasscodeController devicePINController:didAcceptSetPIN:];
-[PSUITouchIDPasscodeController didCancelEnteringPIN];
-[PSUITouchIDPasscodeController enrollController];
-[PSUITouchIDPasscodeController setEnrollController:];
-[PSUITouchIDPasscodeController backgrounded:];
-[PSUITouchIDPasscodeController setupTouchIDLogoHeader];
-[PSUITouchIDPasscodeController setHighlightQueue:];
-[PSUITouchIDPasscodeController touchIDSwitchSpecifiers];
-[PSUITouchIDPasscodeController fingerprintSpecifiers];
-[PSUITouchIDPasscodeController setModalFlowSuccessCompletion:];
-[PSUITouchIDPasscodeController addEnrollment:];
-[PSUITouchIDPasscodeController presentPasscodePaneFromSpecifier:];
-[PSUITouchIDPasscodeController hasPasscodeAndFingerprints];
-[PSUITouchIDPasscodeController enrollmentPopoverController];
-[PSUITouchIDPasscodeController addEnrollmentOrCreatePasscodeIfNecessaryWithCompletion:];
-[PSUITouchIDPasscodeController shouldRestrictFeaturesRequiringEnrollment];
-[PSUITouchIDPasscodeController isTouchIDUnlockRestricted];
-[PSUITouchIDPasscodeController setStoreState:];
-[PSUITouchIDPasscodeController currentlyEnablingTouchIDForPurchases];
-[PSUITouchIDPasscodeController storeState];
-[PSUITouchIDPasscodeController setCurrentlyEnablingTouchIDForPurchases:];
-[PSUITouchIDPasscodeController _authorizationToken];
-[PSUITouchIDPasscodeController updateStoreBiometricsState];
-[PSUITouchIDPasscodeController isTouchIDForPurchasesRestricted];
-[PSUITouchIDPasscodeController isTouchIDForStockholmRestricted];
-[PSUITouchIDPasscodeController isFingerprintEditingAllowed];
-[PSUITouchIDPasscodeController isEnrollmentAvailable];
-[PSUITouchIDPasscodeController setTouchIDUnlockEnabled:specifier:];
-[PSUITouchIDPasscodeController isTouchIDUnlockEnabled:];
-[PSUITouchIDPasscodeController setTouchIDForPurchasesEnabled:specifier:];
-[PSUITouchIDPasscodeController isTouchIDForPurchasesEnabled:];
-[PSUITouchIDPasscodeController setTouchIDForStockholmEnabled:specifier:];
-[PSUITouchIDPasscodeController isTouchIDForStockholmEnabled:];
-[PSUITouchIDPasscodeController _fingerprintSpecifierForIdentity:];
-[PSUITouchIDPasscodeController highlightMatcher];
-[PSUITouchIDPasscodeController setHighlightMatcher:];
-[PSUITouchIDPasscodeController _setupMatching];
-[PSUITouchIDPasscodeController _cancelMatching];
-[PSUITouchIDPasscodeController cancelModalFlow];
-[PSUITouchIDPasscodeController highlightFingerprintSpecifier:];
-[PSUITouchIDPasscodeController unhighlightFingerprintSpecifiersAfterDelay:];
-[PSUITouchIDPasscodeController highlightQueue];
-[PSUITouchIDPasscodeController setEnrollmentPopoverController:];
-[PSUITouchIDPasscodeController _presentPopoverForContentViewController:];
-[PSUITouchIDPasscodeController _passcodeControllerForSpecifier:];
-[PSUITouchIDPasscodeController enrollmentCompletedForIdentity:];
-[PSUITouchIDPasscodeController setModalFlowCancelCompletion:];
-[PSUITouchIDPasscodeController completeModalFlow];
-[PSUITouchIDPasscodeController pushPasscodePane];
-[PSUITouchIDPasscodeController hideCancelButton];
-[PSUITouchIDPasscodeController modalFlowSuccessCompletion];
-[PSUITouchIDPasscodeController _popEnrollmentController];
-[PSUITouchIDPasscodeController modalFlowCancelCompletion];
-[PSUITouchIDPasscodeController _fingerprintSpecifierAtIndexPath:];
-[PSUITouchIDPasscodeController updateAfterFingerprintChanges];
-[PSUITouchIDPasscodeController updateTouchIDUnlockSpecifier];
-[PSUITouchIDPasscodeController updateTouchIDForPurchasesSpecifier];
-[PSUITouchIDPasscodeController updateTouchIDForStockholmSpecifier];
-[PSUITouchIDPasscodeController updateAddFingerprintSpecifier];
-[PSUITouchIDPasscodeController enrollResult:identity:];
-[PSUITouchIDPasscodeController matchResult:];
-[PSUITouchIDPasscodeController statusMessage:];
-[PSUITouchIDPasscodeController specifiers];

@end

@interface PSUIWarrantyPane : PSLegalMessagePane

/* instance methods */
-[PSUIWarrantyPane htmlFileLocation];

@end

@interface PSUIWebRestrictionsController : PSEditableListController <MCProfileConnectionObserver> {
    /* instance variables */
    B _webFilterEditingAllowedByProfile;
    i _restrictionState;
    @"NSMutableArray" _allowedGroup;
    @"NSMutableArray" _deniedGroup;
    @"NSMutableArray" _inAndOutList;
    @"NSMutableArray" _whitelistAllowedGroup;
    @"NSMutableArray" _whitelist;
    @"NSArray" _contentFilterOverriddenWhiteListedSites;
    @"NSArray" _contentFilterOverriddenBlackListedSites;
    @"NSArray" _whiteListAllowedSites;
}

@property (TB,N,V_webFilterEditingAllowedByProfile) webFilterEditingAllowedByProfile;
@property (Ti,N,V_restrictionState) restrictionState;
@property (T@"NSMutableArray",&,N,V_allowedGroup) allowedGroup;
@property (T@"NSMutableArray",&,N,V_deniedGroup) deniedGroup;
@property (T@"NSMutableArray",&,N,V_inAndOutList) inAndOutList;
@property (T@"NSMutableArray",&,N,V_whitelistAllowedGroup) whitelistAllowedGroup;
@property (T@"NSMutableArray",&,N,V_whitelist) whitelist;
@property (T@"NSArray",&,N,V_contentFilterOverriddenWhiteListedSites) contentFilterOverriddenWhiteListedSites;
@property (T@"NSArray",&,N,V_contentFilterOverriddenBlackListedSites) contentFilterOverriddenBlackListedSites;
@property (T@"NSArray",&,N,V_whiteListAllowedSites) whiteListAllowedSites;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSUIWebRestrictionsController webRestrictionsState];

/* instance methods */
-[PSUIWebRestrictionsController init];
-[PSUIWebRestrictionsController dealloc];
-[PSUIWebRestrictionsController tableView:didSelectRowAtIndexPath:];
-[PSUIWebRestrictionsController tableView:editingStyleForRowAtIndexPath:];
-[PSUIWebRestrictionsController tableView:shouldIndentWhileEditingRowAtIndexPath:];
-[PSUIWebRestrictionsController tableView:targetIndexPathForMoveFromRowAtIndexPath:toProposedIndexPath:];
-[PSUIWebRestrictionsController tableView:canEditRowAtIndexPath:];
-[PSUIWebRestrictionsController tableView:canMoveRowAtIndexPath:];
-[PSUIWebRestrictionsController tableView:commitEditingStyle:forRowAtIndexPath:];
-[PSUIWebRestrictionsController viewWillAppear:];
-[PSUIWebRestrictionsController setEditable:];
-[PSUIWebRestrictionsController whitelist];
-[PSUIWebRestrictionsController profileConnectionDidReceiveRestrictionChangedNotification:userInfo:];
-[PSUIWebRestrictionsController profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[PSUIWebRestrictionsController setWhitelist:];
-[PSUIWebRestrictionsController setControlledURL:specifier:];
-[PSUIWebRestrictionsController controlledURL:];
-[PSUIWebRestrictionsController commitNamedURL:];
-[PSUIWebRestrictionsController reloadEntriesFromManagedConfiguration];
-[PSUIWebRestrictionsController webFilterStateChanged:];
-[PSUIWebRestrictionsController setContentFilterOverriddenWhiteListedSites:];
-[PSUIWebRestrictionsController setContentFilterOverriddenBlackListedSites:];
-[PSUIWebRestrictionsController _whitelistBookmarkForURL:];
-[PSUIWebRestrictionsController setWhiteListAllowedSites:];
-[PSUIWebRestrictionsController updateEditControlWithState:animated:];
-[PSUIWebRestrictionsController setRestrictionType:specifier:];
-[PSUIWebRestrictionsController inAndOutListItems];
-[PSUIWebRestrictionsController whitelistItems];
-[PSUIWebRestrictionsController saveContentFilterOverriddenBlackListedSites:];
-[PSUIWebRestrictionsController saveContentFilterOverriddenWhiteListedSites:];
-[PSUIWebRestrictionsController saveWhiteListAllowedSites:];
-[PSUIWebRestrictionsController webFilterEditingAllowedByProfile];
-[PSUIWebRestrictionsController setWebFilterEditingAllowedByProfile:];
-[PSUIWebRestrictionsController restrictionState];
-[PSUIWebRestrictionsController setRestrictionState:];
-[PSUIWebRestrictionsController allowedGroup];
-[PSUIWebRestrictionsController setAllowedGroup:];
-[PSUIWebRestrictionsController deniedGroup];
-[PSUIWebRestrictionsController setDeniedGroup:];
-[PSUIWebRestrictionsController inAndOutList];
-[PSUIWebRestrictionsController setInAndOutList:];
-[PSUIWebRestrictionsController whitelistAllowedGroup];
-[PSUIWebRestrictionsController setWhitelistAllowedGroup:];
-[PSUIWebRestrictionsController contentFilterOverriddenWhiteListedSites];
-[PSUIWebRestrictionsController contentFilterOverriddenBlackListedSites];
-[PSUIWebRestrictionsController whiteListAllowedSites];
-[PSUIWebRestrictionsController specifiers];

@end

@interface PSUIWirelessDataOptionsController : PSListController <PSUIWirelessDataOptionsDelegate> {
    /* instance variables */
    B _cancelled;
    B _loading;
    @"WirelessDataUsageWorkspace" _workspace;
    @"AppWirelessDataUsageManager" _wirelessManager;
}

@property (TB,GisCancelled,V_cancelled) cancelled;
@property (TB,N,V_loading) loading;
@property (T@"WirelessDataUsageWorkspace",&,N,V_workspace) workspace;
@property (T@"AppWirelessDataUsageManager",&,N,V_wirelessManager) wirelessManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSUIWirelessDataOptionsController init];
-[PSUIWirelessDataOptionsController cancel];
-[PSUIWirelessDataOptionsController dealloc];
-[PSUIWirelessDataOptionsController isCancelled];
-[PSUIWirelessDataOptionsController setCancelled:];
-[PSUIWirelessDataOptionsController shouldReloadSpecifiersOnResume];
-[PSUIWirelessDataOptionsController loading];
-[PSUIWirelessDataOptionsController setLoading:];
-[PSUIWirelessDataOptionsController workspace];
-[PSUIWirelessDataOptionsController setWorkspace:];
-[PSUIWirelessDataOptionsController _handleNewCarrierNotification:];
-[PSUIWirelessDataOptionsController _handleSIMStatusReadyNotification:];
-[PSUIWirelessDataOptionsController _handleCellularPlanChangedNotification:];
-[PSUIWirelessDataOptionsController _handleWirelessDataUsageChangedNotification:];
-[PSUIWirelessDataOptionsController _groupSpecifier];
-[PSUIWirelessDataOptionsController wirelessManager];
-[PSUIWirelessDataOptionsController _createAppSpecifiersForVisibleApps:hiddenApps:unknownApps:internalProcesses:];
-[PSUIWirelessDataOptionsController _specifierForApp:enabled:];
-[PSUIWirelessDataOptionsController specifierForSpecialCategory:bytesUsed:];
-[PSUIWirelessDataOptionsController specifierForSystemApp:bytesUsed:];
-[PSUIWirelessDataOptionsController _dataUsageForApplicationSpecifier:];
-[PSUIWirelessDataOptionsController _dataUsageStringForAppSpecifier:includeHeader:];
-[PSUIWirelessDataOptionsController _dataUsageWithHeaderForApplicationSpecifier:];
-[PSUIWirelessDataOptionsController setWirelessManager:];
-[PSUIWirelessDataOptionsController specifiers];

@end

@interface PSUIiBooksRestrictionsController : PSListController

/* instance methods */
-[PSUIiBooksRestrictionsController featureValue:];
-[PSUIiBooksRestrictionsController setFeatureValue:specifier:];
-[PSUIiBooksRestrictionsController specifiers];

@end

@interface PSWallClockMinuteTimer : NSObject {
    /* instance variables */
    @ _target;
    : _action;
    @"NSTimer" _timer;
}

/* instance methods */
-[PSWallClockMinuteTimer invalidate];
-[PSWallClockMinuteTimer startTimer];
-[PSWallClockMinuteTimer _fireAction];
-[PSWallClockMinuteTimer initWithTarget:selector:];

@end

@interface RestrictionsPINController : DevicePINController

/* class methods */
+[RestrictionsPINController initialize];

/* instance methods */
-[RestrictionsPINController defaultsID];
-[RestrictionsPINController validatePIN:];
-[RestrictionsPINController isNumericPIN];
-[RestrictionsPINController failedAttemptsKey];
-[RestrictionsPINController blockTimeIntervalKey];
-[RestrictionsPINController blockedStateKey];
-[RestrictionsPINController stringsTable];
-[RestrictionsPINController simplePIN];
-[RestrictionsPINController pinLength];
-[RestrictionsPINController pinIsAcceptable:outError:];
-[RestrictionsPINController performActionAfterPINSet];
-[RestrictionsPINController setPIN:];
-[RestrictionsPINController performActionAfterPINRemove];
-[RestrictionsPINController pinInstructionsPromptFont];
-[RestrictionsPINController delegateUpdateToggleState];

@end

@interface SEIDDetailsController : PSListController {
    /* instance variables */
    @"NSString" _SEIDString;
}

@property (T@"NSString",&,N,V_SEIDString) SEIDString;

/* instance methods */
-[SEIDDetailsController SEIDString];
-[SEIDDetailsController SEIDString:];
-[SEIDDetailsController setSEIDString:];
-[SEIDDetailsController specifiers];

@end

@interface SOSAboutController : UIViewController

/* instance methods */
-[SOSAboutController donePressed];
-[SOSAboutController initWithTitle:content:];

@end

@interface ShrinkingTextCell : PSTableCell

/* instance methods */
-[ShrinkingTextCell layoutSubviews];

@end

@interface StorageNeededLinkFooterView : PSFooterHyperlinkView

/* instance methods */
-[StorageNeededLinkFooterView setText:];
-[StorageNeededLinkFooterView initWithSpecifier:];

@end

@interface SyncIconCell : PSSwitchTableCell

/* instance methods */
-[SyncIconCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface TimeZoneTableCell : UITableViewCell {
    /* instance variables */
    @"ALCity" _city;
}

@property (T@"ALCity",&,N,V_city) city;

/* instance methods */
-[TimeZoneTableCell _contentString];
-[TimeZoneTableCell setCity:];
-[TimeZoneTableCell city];

@end

@interface TitleTruncatedCell : PSTableCell

/* instance methods */
-[TitleTruncatedCell layoutSubviews];

@end

@interface URLEditingController : PSListController

/* instance methods */
-[URLEditingController tableView:cellForRowAtIndexPath:];
-[URLEditingController suspend];
-[URLEditingController viewWillDisappear:];
-[URLEditingController shouldSelectResponderOnAppearance];
-[URLEditingController specifiers];
-[URLEditingController canBeShownFromSuspendedState];

@end

@interface URLTextEditCell : PSEditableTableCell

/* instance methods */
-[URLTextEditCell layoutSubviews];
-[URLTextEditCell textFieldDidBeginEditing:];

@end

@interface UnderlineButton : UIButton {
    /* instance variables */
    f _linePadding;
}

@property (Tf,N,V_linePadding) linePadding;

/* instance methods */
-[UnderlineButton drawRect:];
-[UnderlineButton linePadding];
-[UnderlineButton setLinePadding:];

@end

@interface NSArray (ContainsString)

/* instance methods */
-[NSArray  containsString:];

@end

@interface NSString (PrefsFormatting)

/* instance methods */
-[NSString  ICCIDString];
-[NSString  IMEIString];

@end

@interface NSDictionary (ThirdPartyApplicationAdditions)

/* instance methods */
-[NSDictionary  _compareBundleDictionary:];

@end

