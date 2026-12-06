@protocol ABPeoplePickerNavigationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[ABPeoplePickerNavigationControllerDelegate peoplePickerNavigationController:didSelectPerson:];
-[ABPeoplePickerNavigationControllerDelegate peoplePickerNavigationController:didSelectPerson:property:identifier:];
-[ABPeoplePickerNavigationControllerDelegate peoplePickerNavigationControllerDidCancel:];
-[ABPeoplePickerNavigationControllerDelegate peoplePickerNavigationController:shouldContinueAfterSelectingPerson:];
-[ABPeoplePickerNavigationControllerDelegate peoplePickerNavigationController:shouldContinueAfterSelectingPerson:property:identifier:];

@end

@protocol CAAnimationDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CAAnimationDelegate animationDidStop:finished:];
-[CAAnimationDelegate animationDidStart:];

@end

@protocol ICCameraDeviceDelegate <ICDeviceDelegate>

@required

@optional

/* optional instance methods */
-[ICCameraDeviceDelegate cameraDevice:didAddItems:];
-[ICCameraDeviceDelegate cameraDevice:didRemoveItems:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveThumbnail:forItem:error:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveMetadata:forItem:error:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveThumbnailsOfItems:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveMetadataOfItems:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveThumbnailsWithMetadataOfItems:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveCurrentMaxThumbnails:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveCurrentMaxMetadata:];
-[ICCameraDeviceDelegate cameraDevice:didReceiveCurrentMaxThumbnailsWithMetadata:];

@end

@protocol ICDeviceBrowserDelegate <NSObject>

@required

/* required instance methods */
-[ICDeviceBrowserDelegate deviceBrowser:didAddDevice:moreComing:];
-[ICDeviceBrowserDelegate deviceBrowser:didRemoveDevice:moreGoing:];

@optional

@end

@protocol ICDeviceDelegate <NSObject>

@required

/* required instance methods */
-[ICDeviceDelegate didRemoveDevice:];

@optional

/* optional instance methods */
-[ICDeviceDelegate device:didOpenSessionWithError:];
-[ICDeviceDelegate deviceDidBecomeReady:];
-[ICDeviceDelegate device:didCloseSessionWithError:];
-[ICDeviceDelegate device:didReceiveStatusInformation:];
-[ICDeviceDelegate device:didEncounterError:];

@end

@protocol MFContactsSearchConsumer <NSObject>

@required

@optional

/* optional instance methods */
-[MFContactsSearchConsumer consumeAutocompleteSearchResults:taskID:];
-[MFContactsSearchConsumer finishedSearchingForAutocompleteResults];
-[MFContactsSearchConsumer consumeCorecipientSearchResults:taskID:];
-[MFContactsSearchConsumer finishedSearchingForCorecipients];
-[MFContactsSearchConsumer finishedTaskWithID:];
-[MFContactsSearchConsumer beganNetworkActivity];
-[MFContactsSearchConsumer endedNetworkActivity];
-[MFContactsSearchConsumer consumeSearchResults:type:taskID:];
-[MFContactsSearchConsumer finishedSearchingForType:];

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

@protocol PHAssetCollectionDataSource <NSObject>

@required

@property (T@"PHFetchResult",R,N) assetCollectionsFetchResult;

/* required instance methods */
-[PHAssetCollectionDataSource assetsInAssetCollection:];
-[PHAssetCollectionDataSource assetCollectionsFetchResult];

@optional

@end

@protocol PLAlbumProtocol <PLAssetContainer>

@required

@property (T@"NSNumber",R,&,N) kind;
@property (Ti,R,N) kindValue;
@property (T@"NSMutableOrderedSet",R,&,N) mutableAssets;
@property (TB,N) hasUnseenContentBoolValue;
@property (T@"NSString",R,C,N) name;
@property (T@"UIImage",R,&,N) posterImage;
@property (TB,R,N) isLibrary;
@property (TB,R,N) isCameraAlbum;
@property (TB,R,N) isPanoramasAlbum;
@property (TB,R,N) isWallpaperAlbum;
@property (TB,R,N) isPhotoStreamAlbum;
@property (TB,R,N) isCloudSharedAlbum;
@property (TB,R,N) isPendingPhotoStreamAlbum;
@property (TB,R,N) isStandInAlbum;
@property (TB,R,N) isFolder;
@property (TB,R,N) isInTrash;
@property (TB,R,N) isOwnedCloudSharedAlbum;
@property (TB,R,N) isFamilyCloudSharedAlbum;
@property (TB,R,N) isMultipleContributorCloudSharedAlbum;
@property (TB,R,N) isRecentlyAddedAlbum;
@property (TB,R,N) isUserLibraryAlbum;
@property (TB,R,N) canContributeToCloudSharedAlbum;
@property (TB,R,N) shouldDeleteWhenEmpty;
@property (T@"NSDictionary",&,N) slideshowSettings;
@property (T@"NSString",&,N) importSessionID;
@property (T@"NSURL",R,&,N) groupURL;
@property (T@?,R,C,N) sortingComparator;
@property (Ti,N) pendingItemsCount;
@property (Ti,N) pendingItemsType;
@property (TQ,N) batchSize;

/* required instance methods */
-[PLAlbumProtocol kind];
-[PLAlbumProtocol posterImage];
-[PLAlbumProtocol reducePendingItemsCountBy:];
-[PLAlbumProtocol batchFetchAssets:];
-[PLAlbumProtocol kindValue];
-[PLAlbumProtocol mutableAssets];
-[PLAlbumProtocol hasUnseenContentBoolValue];
-[PLAlbumProtocol setHasUnseenContentBoolValue:];
-[PLAlbumProtocol isLibrary];
-[PLAlbumProtocol isCameraAlbum];
-[PLAlbumProtocol isPanoramasAlbum];
-[PLAlbumProtocol isWallpaperAlbum];
-[PLAlbumProtocol isPhotoStreamAlbum];
-[PLAlbumProtocol isCloudSharedAlbum];
-[PLAlbumProtocol isPendingPhotoStreamAlbum];
-[PLAlbumProtocol isStandInAlbum];
-[PLAlbumProtocol isFolder];
-[PLAlbumProtocol isInTrash];
-[PLAlbumProtocol isOwnedCloudSharedAlbum];
-[PLAlbumProtocol isFamilyCloudSharedAlbum];
-[PLAlbumProtocol isMultipleContributorCloudSharedAlbum];
-[PLAlbumProtocol isRecentlyAddedAlbum];
-[PLAlbumProtocol isUserLibraryAlbum];
-[PLAlbumProtocol canContributeToCloudSharedAlbum];
-[PLAlbumProtocol shouldDeleteWhenEmpty];
-[PLAlbumProtocol slideshowSettings];
-[PLAlbumProtocol setSlideshowSettings:];
-[PLAlbumProtocol importSessionID];
-[PLAlbumProtocol setImportSessionID:];
-[PLAlbumProtocol groupURL];
-[PLAlbumProtocol sortingComparator];
-[PLAlbumProtocol pendingItemsCount];
-[PLAlbumProtocol setPendingItemsCount:];
-[PLAlbumProtocol pendingItemsType];
-[PLAlbumProtocol setPendingItemsType:];

@optional

/* optional instance methods */
-[PLAlbumProtocol name];
-[PLAlbumProtocol filteredIndexesForPredicate:];
-[PLAlbumProtocol setUINotificationsEnabled:];
-[PLAlbumProtocol batchSize];
-[PLAlbumProtocol setBatchSize:];

@end

@protocol PLAssetContainer <NSObject, PLDiagnosticsProvider>

@required

@property (T@"NSString",R,&,N) uuid;
@property (T@"NSString",R,&,N) title;
@property (T@"NSString",R,C,N) localizedTitle;
@property (T@"NSOrderedSet",R,&,N) assets;
@property (TQ,R,N) approximateCount;
@property (TQ,R,N) assetsCount;
@property (TQ,R,N) photosCount;
@property (TQ,R,N) videosCount;
@property (TB,R,N) isEmpty;
@property (T@"PLManagedAsset",&,N) keyAsset;
@property (T@"PLManagedAsset",&,N) secondaryKeyAsset;
@property (T@"PLManagedAsset",&,N) tertiaryKeyAsset;
@property (TB,R,N) canShowComments;
@property (TB,R,N) canShowAvalancheStacks;
@property (T@"NSArray",R,C,N) localizedLocationNames;
@property (T@"NSDate",R,&,N) startDate;
@property (T@"NSDate",R,&,N) endDate;

/* required instance methods */
-[PLAssetContainer title];
-[PLAssetContainer isEmpty];
-[PLAssetContainer localizedTitle];
-[PLAssetContainer uuid];
-[PLAssetContainer canPerformEditOperation:];
-[PLAssetContainer canShowAvalancheStacks];
-[PLAssetContainer keyAsset];
-[PLAssetContainer approximateCount];
-[PLAssetContainer assets];
-[PLAssetContainer assetsCount];
-[PLAssetContainer photosCount];
-[PLAssetContainer videosCount];
-[PLAssetContainer setKeyAsset:];
-[PLAssetContainer secondaryKeyAsset];
-[PLAssetContainer setSecondaryKeyAsset:];
-[PLAssetContainer tertiaryKeyAsset];
-[PLAssetContainer setTertiaryKeyAsset:];
-[PLAssetContainer canShowComments];
-[PLAssetContainer localizedLocationNames];

@optional

/* optional instance methods */
-[PLAssetContainer startDate];
-[PLAssetContainer endDate];

@end

@protocol PLComposeRecipientViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[PLComposeRecipientViewControllerDelegate backingNavigationControllerForComposeRecipientViewController:];

@optional

/* optional instance methods */
-[PLComposeRecipientViewControllerDelegate composeRecipientViewControllerReturnKeyPressed:];
-[PLComposeRecipientViewControllerDelegate composeRecipientViewControllerRecipientContainerViewDidResize:fromFrame:toFrame:];

@end

@protocol PLDataArrayInputStreamProgressDelegate

@required

/* required instance methods */
-[PLDataArrayInputStreamProgressDelegate dataArrayInputStreamBytesWereRead:];

@optional

@end

@protocol PLDiagnosticsProvider <NSObject>

@required

@optional

/* optional instance methods */
-[PLDiagnosticsProvider supportsDiagnosticInformation];
-[PLDiagnosticsProvider diagnosticInformation];

@end

@protocol PLImageLoadingQueueDelegate <NSObject>

@required

/* required instance methods */
-[PLImageLoadingQueueDelegate imageLoadingQueue:didLoadImage:forAsset:fromSource:];

@optional

@end

@protocol PLInvitationRecordsObserver

@required

/* required instance methods */
-[PLInvitationRecordsObserver invitationRecordsDidChange:];

@optional

@end

@protocol PLMoviePlayerControllerDelegate <NSObject>

@required

/* required instance methods */
-[PLMoviePlayerControllerDelegate moviePlayerHeadsetPlayPausePressed:];
-[PLMoviePlayerControllerDelegate moviePlayerReadyToPlay:];
-[PLMoviePlayerControllerDelegate moviePlayerControllerDidBecomeActiveController:];
-[PLMoviePlayerControllerDelegate moviePlayerControllerWillResignAsActiveController:];
-[PLMoviePlayerControllerDelegate moviePlayerExitRequest:exitReason:];
-[PLMoviePlayerControllerDelegate moviePlayerReadyToDisplay:];
-[PLMoviePlayerControllerDelegate moviePlayerBufferingStateDidChange:];
-[PLMoviePlayerControllerDelegate moviePlayerPlaybackStateDidChange:fromPlaybackState:];
-[PLMoviePlayerControllerDelegate moviePlayerPlaybackRateDidChange:];
-[PLMoviePlayerControllerDelegate moviePlayerPlaybackDidEnd:];
-[PLMoviePlayerControllerDelegate moviePlayerDurationAvailable:];
-[PLMoviePlayerControllerDelegate moviePlayerUpdatedDestinationPlaceholder:];
-[PLMoviePlayerControllerDelegate moviePlayerWasSuspendedDuringPlayback:];
-[PLMoviePlayerControllerDelegate moviePlayerEncounteredAuthenticationError:];
-[PLMoviePlayerControllerDelegate moviePlayerShouldNotifyOnPreparationError:];
-[PLMoviePlayerControllerDelegate moviePlayerControllerShouldAllowExternalPlayback:];
-[PLMoviePlayerControllerDelegate moviePlayerDidChangeExternalPlaybackType:];
-[PLMoviePlayerControllerDelegate moviePlayerRequestsPickedAirplayRoute:];
-[PLMoviePlayerControllerDelegate moviePlayerHeadsetNextTrackPressed:];
-[PLMoviePlayerControllerDelegate moviePlayerHeadsetPreviousTrackPressed:];

@optional

@end

@protocol PLPhotoTileCloudPlaceholderViewDelegate <NSObject>

@required

/* required instance methods */
-[PLPhotoTileCloudPlaceholderViewDelegate retryDownload];

@optional

@end

@protocol PLPhotoTileViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[PLPhotoTileViewControllerDelegate photoTileViewController:willAppear:];
-[PLPhotoTileViewControllerDelegate photoTileViewController:didAppear:];
-[PLPhotoTileViewControllerDelegate photoTileViewController:didDisappear:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerRequestsFullScreenImage:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerRequestsFullSizeImage:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerCancelImageRequests:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerSingleTap:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerDoubleTap:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerWillBeginGesture:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerDidEndGesture:];

@optional

/* optional instance methods */
-[PLPhotoTileViewControllerDelegate photoTileViewControllerAllowsEditing:];
-[PLPhotoTileViewControllerDelegate isPhotoTileParentPageControllerAnimating:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerCanShowCenterOverlay:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerCustomCenterOverlay:];
-[PLPhotoTileViewControllerDelegate photoTileViewControllerTopLayoutGuide:];

@end

@protocol PLSlalomRegionEditorDelegate <NSObject>

@required

/* required instance methods */
-[PLSlalomRegionEditorDelegate slalomRegionEditorDidBeginEditing:withStartHandle:];
-[PLSlalomRegionEditorDelegate slalomRegionEditorDidEndEditing:];
-[PLSlalomRegionEditorDelegate slalomRegionEditorStartValueChanged:];
-[PLSlalomRegionEditorDelegate slalomRegionEditorEndValueChanged:];
-[PLSlalomRegionEditorDelegate slalomRegionEditorRequestForceZoom:];
-[PLSlalomRegionEditorDelegate slalomRegionEditorRequestForceUnzoom:];

@optional

@end

@protocol PLTilePlaceholderView <NSObject>

@required

/* required instance methods */
-[PLTilePlaceholderView showLoadingIndicator];
-[PLTilePlaceholderView fadeOutSoonIfNeededAndRemoveFromSuperview:];
-[PLTilePlaceholderView showLoadingIndicatorWhenReady];
-[PLTilePlaceholderView showErrorIndicator];
-[PLTilePlaceholderView updateCloudDownloadProgress:];
-[PLTilePlaceholderView setToolbarVisible:];
-[PLTilePlaceholderView setImageRect:];

@optional

@end

@protocol PLUserEditableAlbumProtocol <PLAlbumProtocol>

@required

@property (T@"NSMutableOrderedSet",R,&,N) userEditableAssets;

/* required instance methods */
-[PLUserEditableAlbumProtocol insertInternalUserEditableAssets:atIndexes:trimmedVideoPathInfo:commentText:];
-[PLUserEditableAlbumProtocol userEditableAssets];

@optional

@end

@protocol PLVideoOverlayButton

@required

/* required instance methods */
-[PLVideoOverlayButton style];
-[PLVideoOverlayButton setTarget:action:];

@optional

@end

@protocol PLVideoViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PLVideoViewDelegate videoViewDidCreateAttachments:];
-[PLVideoViewDelegate videoViewScrubberYOrigin:forOrientation:];
-[PLVideoViewDelegate videoViewScrubberWidth:];
-[PLVideoViewDelegate videoViewCanBeginPlayback:];
-[PLVideoViewDelegate videoViewIsReadyToBeginPlayback:];
-[PLVideoViewDelegate videoViewPlaybackDidFail:];
-[PLVideoViewDelegate videoViewDidBeginPlayback:];
-[PLVideoViewDelegate videoViewDidPausePlayback:];
-[PLVideoViewDelegate videoViewDidEndPlayback:didFinish:];
-[PLVideoViewDelegate videoViewDidBeginScrubbing:];
-[PLVideoViewDelegate videoViewDidEndScrubbing:];
-[PLVideoViewDelegate videoViewDidBeginRemaking:];
-[PLVideoViewDelegate videoViewDidEndRemaking:didSucceed:];
-[PLVideoViewDelegate videoView:remakingProgressDidChange:];
-[PLVideoViewDelegate videoViewWillBeginEditing:];
-[PLVideoViewDelegate videoViewDidBeginEditing:];
-[PLVideoViewDelegate videoViewDidCancelEditing:];
-[PLVideoViewDelegate videoView:displayPlayOverlay:];
-[PLVideoViewDelegate videoViewShouldRespondToPlayOverlayTap:];
-[PLVideoViewDelegate videoViewCanCreateMetadata:];
-[PLVideoViewDelegate videoViewRequestsPickedAirplayRoute:];

@end

@protocol SBFLegibilitySettingsProviderDelegate <NSObject>

@required

/* required instance methods */
-[SBFLegibilitySettingsProviderDelegate providerLegibilitySettingsChanged:];

@optional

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

@protocol UIApplicationDelegate <NSObject>

@required

@property (T@"UIWindow",&,N) window;

@optional

/* optional instance methods */
-[UIApplicationDelegate window];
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
-[UIApplicationDelegate applicationDidBecomeActive:];
-[UIApplicationDelegate applicationWillResignActive:];
-[UIApplicationDelegate applicationDidEnterBackground:];
-[UIApplicationDelegate applicationWillEnterForeground:];
-[UIApplicationDelegate application:handleWatchKitExtensionRequest:reply:];
-[UIApplicationDelegate application:shouldSaveApplicationState:];
-[UIApplicationDelegate application:shouldRestoreApplicationState:];
-[UIApplicationDelegate application:supportedInterfaceOrientationsForWindow:];
-[UIApplicationDelegate application:willFinishLaunchingWithOptions:];
-[UIApplicationDelegate application:didFinishLaunchingWithOptions:];
-[UIApplicationDelegate applicationDidFinishLaunching:];
-[UIApplicationDelegate application:didReceiveRemoteNotification:fetchCompletionHandler:];
-[UIApplicationDelegate application:userDidAcceptCloudKitShareWithMetadata:];
-[UIApplicationDelegate application:didFailToContinueUserActivityWithType:error:];
-[UIApplicationDelegate application:willContinueUserActivityWithType:];
-[UIApplicationDelegate application:continueUserActivity:restorationHandler:];
-[UIApplicationDelegate application:didUpdateUserActivity:];
-[UIApplicationDelegate setWindow:];
-[UIApplicationDelegate application:performFetchWithCompletionHandler:];
-[UIApplicationDelegate application:didReceiveRemoteNotification:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forRemoteNotification:withResponseInfo:completionHandler:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forRemoteNotification:completionHandler:];
-[UIApplicationDelegate application:didReceiveLocalNotification:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forLocalNotification:withResponseInfo:completionHandler:];
-[UIApplicationDelegate application:handleActionWithIdentifier:forLocalNotification:completionHandler:];
-[UIApplicationDelegate application:handleEventsForBackgroundURLSession:completionHandler:];
-[UIApplicationDelegate applicationShouldRequestHealthAuthorization:];
-[UIApplicationDelegate application:performActionForShortcutItem:completionHandler:];
-[UIApplicationDelegate application:didRegisterUserNotificationSettings:];
-[UIApplicationDelegate application:didFailToRegisterForRemoteNotificationsWithError:];
-[UIApplicationDelegate application:didRegisterForRemoteNotificationsWithDeviceToken:];
-[UIApplicationDelegate application:willEncodeRestorableStateWithCoder:];
-[UIApplicationDelegate applicationProtectedDataWillBecomeUnavailable:];
-[UIApplicationDelegate applicationProtectedDataDidBecomeAvailable:];
-[UIApplicationDelegate application:viewControllerWithRestorationIdentifierPath:coder:];
-[UIApplicationDelegate application:didDecodeRestorableStateWithCoder:];
-[UIApplicationDelegate application:shouldAllowExtensionPointIdentifier:];

@end

@protocol UIBarPositioningDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIBarPositioningDelegate positionForBar:];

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

@protocol UIImagePickerCameraViewController <NSObject>

@required

/* required instance methods */
-[UIImagePickerCameraViewController _showsCameraControls];
-[UIImagePickerCameraViewController _setShowsCameraControls:];
-[UIImagePickerCameraViewController _cameraOverlayView];
-[UIImagePickerCameraViewController _setCameraOverlayView:];
-[UIImagePickerCameraViewController _cameraViewTransform];
-[UIImagePickerCameraViewController _setCameraViewTransform:];
-[UIImagePickerCameraViewController _takePicture];
-[UIImagePickerCameraViewController _startVideoCapture];
-[UIImagePickerCameraViewController _stopVideoCapture];
-[UIImagePickerCameraViewController _cameraDevice];
-[UIImagePickerCameraViewController _setCameraDevice:];
-[UIImagePickerCameraViewController _cameraCaptureMode];
-[UIImagePickerCameraViewController _setCameraCaptureMode:];
-[UIImagePickerCameraViewController _cameraFlashMode];
-[UIImagePickerCameraViewController _setCameraFlashMode:];
-[UIImagePickerCameraViewController initWithInitialImagePickerProperties:];

@optional

@end

@protocol UIImagePickerControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIImagePickerControllerDelegate imagePickerControllerDidCancel:];
-[UIImagePickerControllerDelegate imagePickerController:didFinishPickingMediaWithInfo:];
-[UIImagePickerControllerDelegate imagePickerController:didFinishPickingImage:editingInfo:];

@end

@protocol UIMovieScrubberDataSource <NSObject>

@required

/* required instance methods */
-[UIMovieScrubberDataSource movieScrubberDuration:];
-[UIMovieScrubberDataSource movieScrubber:evenlySpacedTimestamps:startingAt:endingAt:];
-[UIMovieScrubberDataSource movieScrubber:requestThumbnailImageForTimestamp:];
-[UIMovieScrubberDataSource movieScrubberThumbnailAspectRatio:];

@optional

/* optional instance methods */
-[UIMovieScrubberDataSource movieScrubber:requestThumbnailImageForTimestamp:isSummaryThumbnail:];

@end

@protocol UIMovieScrubberDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIMovieScrubberDelegate movieScrubber:valueDidChange:];
-[UIMovieScrubberDelegate movieScrubber:editingStartValueDidChange:];
-[UIMovieScrubberDelegate movieScrubber:editingEndValueDidChange:];
-[UIMovieScrubberDelegate movieScrubberWillBeginRequestingThumbnails:];
-[UIMovieScrubberDelegate movieScrubberDidFinishRequestingThumbnails:];
-[UIMovieScrubberDelegate movieScrubberWillBeginEditing:];
-[UIMovieScrubberDelegate movieScrubberDidCancelEditing:];
-[UIMovieScrubberDelegate movieScrubberDidBeginEditing:];
-[UIMovieScrubberDelegate movieScrubberEditingAnimationFinished:];
-[UIMovieScrubberDelegate movieScrubber:widthDelta:originXDelta:];
-[UIMovieScrubberDelegate movieScrubberDidBeginAnimatingZoom:];
-[UIMovieScrubberDelegate movieScrubberDidEndAnimatingZoom:];
-[UIMovieScrubberDelegate movieScrubber:willZoomToMinimumValue:maximumValue:];
-[UIMovieScrubberDelegate movieScrubberDidBeginScrubbing:withHandle:];
-[UIMovieScrubberDelegate movieScrubberDidEndScrubbing:withHandle:];

@end

@protocol UINavigationBarDelegate <UIBarPositioningDelegate>

@required

@optional

/* optional instance methods */
-[UINavigationBarDelegate navigationBar:shouldPushItem:];
-[UINavigationBarDelegate navigationBar:didPushItem:];
-[UINavigationBarDelegate navigationBar:shouldPopItem:];
-[UINavigationBarDelegate navigationBar:didPopItem:];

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

@protocol UITextViewDelegate <NSObject, UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[UITextViewDelegate textViewDidBeginEditing:];
-[UITextViewDelegate textViewDidEndEditing:];
-[UITextViewDelegate textViewShouldBeginEditing:];
-[UITextViewDelegate textViewShouldEndEditing:];
-[UITextViewDelegate textView:shouldChangeTextInRange:replacementText:];
-[UITextViewDelegate textViewDidChange:];
-[UITextViewDelegate textViewDidChangeSelection:];
-[UITextViewDelegate textView:shouldInteractWithURL:inRange:interaction:];
-[UITextViewDelegate textView:shouldInteractWithURL:inRange:];
-[UITextViewDelegate textView:shouldInteractWithTextAttachment:inRange:interaction:];
-[UITextViewDelegate textView:shouldInteractWithTextAttachment:inRange:];

@end

@protocol _UIBackdropViewObserver

@required

/* required instance methods */
-[_UIBackdropViewObserver backdropViewDidChange:];

@optional

@end

@interface PLAVPlayerView : UIView {
    /* instance variables */
    q _scaleMode;
}

@property (T@"AVPlayerLayer",R,&,D,N) layer;
@property (T@"AVPlayer",&,N) player;
@property (Tq,N,V_scaleMode) scaleMode;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) videoRect;

/* class methods */
+[PLAVPlayerView layerClass];

/* instance methods */
-[PLAVPlayerView initWithFrame:];
-[PLAVPlayerView scaleMode];
-[PLAVPlayerView setScaleMode:];
-[PLAVPlayerView setScaleMode:duration:];
-[PLAVPlayerView videoRect];
-[PLAVPlayerView player];
-[PLAVPlayerView setPlayer:];

@end

@interface PLAlbumStreamingOptionsViewController : UIViewController <PLComposeRecipientViewControllerDelegate, PLInvitationRecordsObserver, UITableViewDataSource, UITableViewDelegate> {
    /* instance variables */
    @"NSArray" _visibleInvitationRecords;
    @"NSString" _visiblePublicURL;
    B _showShareLink;
    @"PLCloudSharedAlbum" _album;
    @"<PLAlbumStreamingOptionsViewControllerDelegate>" _delegate;
    @"PLComposeRecipientViewController" _composeRecipientController;
    @"UIBarButtonItem" _cancelButton;
    @"UIBarButtonItem" _doneButton;
    @"UITableView" _optionsTableView;
    @"UISwitch" _wantsPublicWebsiteSwitch;
    @"UISwitch" _wantsMultipleContributorsSwitch;
    @"UISwitch" _wantsAcceptCloudNotificationSwitch;
    B _adjustedInsetsForKeyboard;
    Q _addSubscribersRow;
    @"NSOperationQueue" _familyRequestQueue;
    @"ACAccountStore" _familyAccountStore;
    @"NSArray" _familyMembers;
    @"AAUIProfilePictureStore" _familyMemberPictureStore;
    @"NSMutableDictionary" _familyProfilePictures;
    B _isPresentedModally;
    B _streamOwner;
    B __shouldScrollToTopOnNextViewLayout;
    B _albumIsFamilyStream;
    @"NSString" _albumName;
    @"PLCloudSharedAlbumInvitationRecord" __selectedSubscriberInvitationRecord;
    @"NSString" __lastPublicURLSectionFooterTitle;
    @"NSString" __lastMultiContributorsSectionFooterTitle;
}

@property (T@"PLCloudSharedAlbum",&,N,V_album) album;
@property (T@"NSString",C,N,V_albumName) albumName;
@property (TB,N,V_streamOwner) streamOwner;
@property (T@"PLCloudSharedAlbumInvitationRecord",&,N,S_setSelectedSubscriberInvitationRecord:,V__selectedSubscriberInvitationRecord) _selectedSubscriberInvitationRecord;
@property (TB,N,S_setShouldScrollToTopOnNextViewLayout:,V__shouldScrollToTopOnNextViewLayout) _shouldScrollToTopOnNextViewLayout;
@property (T@"NSString",C,N,S_setLastPublicURLSectionFooterTitle:,V__lastPublicURLSectionFooterTitle) _lastPublicURLSectionFooterTitle;
@property (T@"NSString",C,N,S_setLastMultiContributorsSectionFooterTitle:,V__lastMultiContributorsSectionFooterTitle) _lastMultiContributorsSectionFooterTitle;
@property (TB,N,V_albumIsFamilyStream) albumIsFamilyStream;
@property (T@"<PLAlbumStreamingOptionsViewControllerDelegate>",N,V_delegate) delegate;
@property (TB,N,V_isPresentedModally) isPresentedModally;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLAlbumStreamingOptionsViewController setDelegate:];
-[PLAlbumStreamingOptionsViewController dealloc];
-[PLAlbumStreamingOptionsViewController tableView:heightForRowAtIndexPath:];
-[PLAlbumStreamingOptionsViewController tableView:viewForFooterInSection:];
-[PLAlbumStreamingOptionsViewController tableView:didSelectRowAtIndexPath:];
-[PLAlbumStreamingOptionsViewController tableView:numberOfRowsInSection:];
-[PLAlbumStreamingOptionsViewController tableView:cellForRowAtIndexPath:];
-[PLAlbumStreamingOptionsViewController numberOfSectionsInTableView:];
-[PLAlbumStreamingOptionsViewController tableView:titleForFooterInSection:];
-[PLAlbumStreamingOptionsViewController delegate];
-[PLAlbumStreamingOptionsViewController loadView];
-[PLAlbumStreamingOptionsViewController shouldAutorotateToInterfaceOrientation:];
-[PLAlbumStreamingOptionsViewController viewWillAppear:];
-[PLAlbumStreamingOptionsViewController viewDidAppear:];
-[PLAlbumStreamingOptionsViewController viewWillDisappear:];
-[PLAlbumStreamingOptionsViewController viewDidDisappear:];
-[PLAlbumStreamingOptionsViewController viewDidLayoutSubviews];
-[PLAlbumStreamingOptionsViewController contentSizeForViewInPopover];
-[PLAlbumStreamingOptionsViewController viewDidLoad];
-[PLAlbumStreamingOptionsViewController viewDidUnload];
-[PLAlbumStreamingOptionsViewController _keyboardWillShow:];
-[PLAlbumStreamingOptionsViewController _keyboardWillHide:];
-[PLAlbumStreamingOptionsViewController _keyboardDidHide:];
-[PLAlbumStreamingOptionsViewController setStreamOwner:];
-[PLAlbumStreamingOptionsViewController setAlbumIsFamilyStream:];
-[PLAlbumStreamingOptionsViewController _updateWantsPublicWebsiteField];
-[PLAlbumStreamingOptionsViewController _updateWantsAcceptCloudNotificationField];
-[PLAlbumStreamingOptionsViewController _updateWantsMultipleContributorsField];
-[PLAlbumStreamingOptionsViewController _updatePublicURLStateIfNecessaryAnimated:];
-[PLAlbumStreamingOptionsViewController _updateMultipleContributorsState];
-[PLAlbumStreamingOptionsViewController _updateAllControls];
-[PLAlbumStreamingOptionsViewController _setShouldScrollToTopOnNextViewLayout:];
-[PLAlbumStreamingOptionsViewController _suppresionContexts];
-[PLAlbumStreamingOptionsViewController isPresentedModally];
-[PLAlbumStreamingOptionsViewController _shouldScrollToTopOnNextViewLayout];
-[PLAlbumStreamingOptionsViewController _handleCompletionWithReason:];
-[PLAlbumStreamingOptionsViewController streamOwner];
-[PLAlbumStreamingOptionsViewController _deletePhotoStream];
-[PLAlbumStreamingOptionsViewController _displayConfirmationWithMessage:destructiveTitle:actionHandler:];
-[PLAlbumStreamingOptionsViewController _publicURLEnabled];
-[PLAlbumStreamingOptionsViewController _lastPublicURLSectionFooterTitle];
-[PLAlbumStreamingOptionsViewController _setLastPublicURLSectionFooterTitle:];
-[PLAlbumStreamingOptionsViewController _lastMultiContributorsSectionFooterTitle];
-[PLAlbumStreamingOptionsViewController _setLastMultiContributorsSectionFooterTitle:];
-[PLAlbumStreamingOptionsViewController _personMatchingEmail:orPhone:withFirstName:lastName:outMatchingKey:outMatchingIdentifier:keysToFetch:];
-[PLAlbumStreamingOptionsViewController _resendInvitationToSelectedSubscriber];
-[PLAlbumStreamingOptionsViewController _displayConfirmationForRemovalOfSelectedSubscriber];
-[PLAlbumStreamingOptionsViewController _selectedSubscriberInvitationRecord];
-[PLAlbumStreamingOptionsViewController _removeSelectedSubscriber];
-[PLAlbumStreamingOptionsViewController _visibleInvitationRecordsForStreamOwner:];
-[PLAlbumStreamingOptionsViewController albumIsFamilyStream];
-[PLAlbumStreamingOptionsViewController _changeWantsMultipleContributors:];
-[PLAlbumStreamingOptionsViewController _changeWantsPublicWebsite:];
-[PLAlbumStreamingOptionsViewController _changeWantsAcceptCloudNotification:];
-[PLAlbumStreamingOptionsViewController _multipleContributorsEnabled];
-[PLAlbumStreamingOptionsViewController _shouldShowPublicURLActivitySpinner];
-[PLAlbumStreamingOptionsViewController _setShowingPublicURLActivitySpinner:];
-[PLAlbumStreamingOptionsViewController _setSelectedSubscriberInvitationRecord:];
-[PLAlbumStreamingOptionsViewController _personViewControllerWithEmail:phone:firstName:lastName:canResendInvitation:canRemoveSubscriber:];
-[PLAlbumStreamingOptionsViewController _displayActivitySheet];
-[PLAlbumStreamingOptionsViewController _displayDeleteConfirmation:];
-[PLAlbumStreamingOptionsViewController _setShowingMultipleContributorSpinner:];
-[PLAlbumStreamingOptionsViewController setIsPresentedModally:];
-[PLAlbumStreamingOptionsViewController album];
-[PLAlbumStreamingOptionsViewController albumName];
-[PLAlbumStreamingOptionsViewController setAlbumName:];
-[PLAlbumStreamingOptionsViewController _cancelAction:];
-[PLAlbumStreamingOptionsViewController _doneAction:];
-[PLAlbumStreamingOptionsViewController setAlbum:];
-[PLAlbumStreamingOptionsViewController invitationRecordsDidChange:];
-[PLAlbumStreamingOptionsViewController _appAllowsSupressionOfAlerts];
-[PLAlbumStreamingOptionsViewController initWithAlbum:];
-[PLAlbumStreamingOptionsViewController backingNavigationControllerForComposeRecipientViewController:];

@end

@interface PLAlertUtils : NSObject

/* class methods */
+[PLAlertUtils _wifiMessageForKey:];
+[PLAlertUtils presentDownloadErrorAlertOnViewController:withMessage:];
+[PLAlertUtils presentAirplaneModePromptOnViewController:];
+[PLAlertUtils presentWifiModePromptOnViewController:];

@end

@interface PLAssetContainerDataSource : NSObject <PHAssetCollectionDataSource> {
    /* instance variables */
    @"PHFetchResult" _assetCollectionsFetchResult;
    @"NSMutableDictionary" _assetsFetchResultByAssetCollection;
    Q _allAssetsCount;
    ^Q _containerCounts;
    B _cachedValuesNeedUpdate;
    Q _lastAssetCollectionIndex;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"PHFetchResult",R,N,V_assetCollectionsFetchResult) assetCollectionsFetchResult;

/* instance methods */
-[PLAssetContainerDataSource dealloc];
-[PLAssetContainerDataSource description];
-[PLAssetContainerDataSource globalIndexForIndexPath:];
-[PLAssetContainerDataSource indexPathForGlobalIndex:];
-[PLAssetContainerDataSource globalIndexOfAsset:];
-[PLAssetContainerDataSource assetContainerForAssetGlobalIndex:];
-[PLAssetContainerDataSource allAssetsCount];
-[PLAssetContainerDataSource indexOffsetForAssetContainerAtAssetIndex:];
-[PLAssetContainerDataSource assetInAssetContainer:atIndex:];
-[PLAssetContainerDataSource assetContainerForAsset:];
-[PLAssetContainerDataSource incrementAssetIndexPath:insideCurrentAssetContainer:andWrap:];
-[PLAssetContainerDataSource decrementAssetIndexPath:insideCurrentAssetContainer:andWrap:];
-[PLAssetContainerDataSource lastAssetIndexPath];
-[PLAssetContainerDataSource firstAssetIndexPath];
-[PLAssetContainerDataSource assetCountForContainerAtIndex:];
-[PLAssetContainerDataSource _indexOfNextNonEmptyAssetContainerAfterContainerIndex:wrap:];
-[PLAssetContainerDataSource _indexOfPreviousNonEmptyAssetContainerBeforeContainerIndex:wrap:];
-[PLAssetContainerDataSource _updateCachedValues];
-[PLAssetContainerDataSource initWithAssetCollectionsFetchResult:collectionsAssetsFetchResults:];
-[PLAssetContainerDataSource _updateCachedCount:forContainerAtContainerIndex:];
-[PLAssetContainerDataSource incrementGlobalIndex:insideCurrentAssetContainer:andWrap:];
-[PLAssetContainerDataSource decrementGlobalIndex:insideCurrentAssetContainer:andWrap:];
-[PLAssetContainerDataSource assetAtGlobalIndex:];
-[PLAssetContainerDataSource assetWithObjectID:];
-[PLAssetContainerDataSource assetsInAssetCollectionAtIndex:];
-[PLAssetContainerDataSource newAssetsFetchResults];
-[PLAssetContainerDataSource indexPathOfAsset:];
-[PLAssetContainerDataSource assetContainerAtIndex:];
-[PLAssetContainerDataSource indexOfContainer:];
-[PLAssetContainerDataSource hasAssetAtIndexPath:];
-[PLAssetContainerDataSource findNearestIndexPath:preferNext:];
-[PLAssetContainerDataSource assetCountForContainer:];
-[PLAssetContainerDataSource pl_fetchAllAssets];
-[PLAssetContainerDataSource viewControllerPhotoLibraryDidChange:];
-[PLAssetContainerDataSource assetAtIndexPath:];
-[PLAssetContainerDataSource assetsInAssetCollection:];
-[PLAssetContainerDataSource assetCollectionsFetchResult];

@end

@interface PLAssetImageGenerator : NSObject {
    /* instance variables */
    B _inUse;
    @"AVAssetImageGenerator" _imageGenerator;
}

@property (T@"AVAssetImageGenerator",&,N,V_imageGenerator) imageGenerator;
@property (TB,N,V_inUse) inUse;

/* instance methods */
-[PLAssetImageGenerator dealloc];
-[PLAssetImageGenerator initWithAsset:];
-[PLAssetImageGenerator setImageGenerator:];
-[PLAssetImageGenerator inUse];
-[PLAssetImageGenerator imageGenerator];
-[PLAssetImageGenerator setInUse:];

@end

@interface PLCAAnimationDelegate : NSObject <CAAnimationDelegate> {
    /* instance variables */
    @? _completion;
    @? _start;
}

@property (T@?,C,N,V_completion) completion;
@property (T@?,C,N,V_start) start;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLCAAnimationDelegate dealloc];
-[PLCAAnimationDelegate animationDidStop:finished:];
-[PLCAAnimationDelegate animationDidStart:];
-[PLCAAnimationDelegate start];
-[PLCAAnimationDelegate setStart:];
-[PLCAAnimationDelegate completion];
-[PLCAAnimationDelegate setCompletion:];

@end

@interface PLCGPathCache : NSObject {
    /* instance variables */
    ^{__CFDictionary=} _pathCache;
}

/* class methods */
+[PLCGPathCache sharedPathCache];

/* instance methods */
-[PLCGPathCache init];
-[PLCGPathCache dealloc];
-[PLCGPathCache setPath:forKey:];
-[PLCGPathCache pathForKey:];

@end

@interface PLCache : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _cacheEntries;
    q _countLimit;
    q _currentCount;
    q _totalCostLimit;
    q _currentCost;
    {_opaque_pthread_mutex_t="__sig"q"__opaque"[56c]} _lock;
    {entryList="tqh_first"^{lruEntry}"tqh_last"^^{lruEntry}} _lru;
}

/* instance methods */
-[PLCache dealloc];
-[PLCache removeAllObjects];
-[PLCache objectForKey:];
-[PLCache removeObjectForKey:];
-[PLCache setObject:forKey:];
-[PLCache setObject:forKey:cost:];
-[PLCache initWithCountLimit:totalCostLimit:];

@end

@interface PLCacheEntry : NSObject {
    /* instance variables */
    @ _object;
    ^{lruEntry=@q{?=^{lruEntry}^^{lruEntry}}} _entry;
}

/* instance methods */
-[PLCacheEntry dealloc];
-[PLCacheEntry object];
-[PLCacheEntry setObject:];
-[PLCacheEntry lruListEntry];

@end

@interface PLCameraImportItem : NSObject {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _parentFolder;
    @"NSString" _basePath;
    @"NSMutableDictionary" _representationsMapping;
    @"UIImage" _thumbnail;
    @"NSData" _thumbnailData;
    i _thumbnailState;
    B _metadataRequested;
    B _thumbnailRequested;
    B _shouldImport;
    @"NSError" _importError;
    @"NSString" eventName;
    @"PLManagedAsset" importedAsset;
}

@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_parentFolder) parentFolder;
@property (T@"NSString",&,N,V_basePath) basePath;
@property (T@"NSString",&,N,VeventName) eventName;
@property (T@"PLManagedAsset",&,N,VimportedAsset) importedAsset;
@property (T@"UIImage",R,&,N,V_thumbnail) thumbnail;
@property (T@"NSData",&,N,V_thumbnailData) thumbnailData;
@property (TB,N,V_shouldImport) shouldImport;
@property (T@"NSError",&,N,V_importError) importError;

/* instance methods */
-[PLCameraImportItem dealloc];
-[PLCameraImportItem description];
-[PLCameraImportItem identifier];
-[PLCameraImportItem isLocked];
-[PLCameraImportItem thumbnail];
-[PLCameraImportItem fileSize];
-[PLCameraImportItem eventName];
-[PLCameraImportItem setEventName:];
-[PLCameraImportItem isRaw];
-[PLCameraImportItem initWithIdentifier:parentFolder:];
-[PLCameraImportItem addRepresentationForCameraFile:];
-[PLCameraImportItem removeRepresentationForCameraFile:];
-[PLCameraImportItem requestMetadata];
-[PLCameraImportItem representationForCameraFile:];
-[PLCameraImportItem hasAllMetadata];
-[PLCameraImportItem thumbnailState];
-[PLCameraImportItem setThumbnailState:];
-[PLCameraImportItem requestThumbnail];
-[PLCameraImportItem setThumbnailWithImageRef:];
-[PLCameraImportItem shouldImport];
-[PLCameraImportItem setShouldImport:];
-[PLCameraImportItem setImportError:];
-[PLCameraImportItem markRepresentationsInDatabase];
-[PLCameraImportItem importError];
-[PLCameraImportItem _addRepresentation:];
-[PLCameraImportItem _removeRepresentation:];
-[PLCameraImportItem _isTypeWithSelector:];
-[PLCameraImportItem _fileExtensionForTypeWithSelector:];
-[PLCameraImportItem clearMetadata];
-[PLCameraImportItem cancelThumbnailRequest];
-[PLCameraImportItem thumbnailData];
-[PLCameraImportItem setThumbnailData:];
-[PLCameraImportItem importedAsset];
-[PLCameraImportItem setImportedAsset:];
-[PLCameraImportItem creationDate];
-[PLCameraImportItem isJPEG];
-[PLCameraImportItem canRequestThumbnail];
-[PLCameraImportItem isStandaloneMovie];
-[PLCameraImportItem movieExtension];
-[PLCameraImportItem metadataForRepresentationWithFileExtension:];
-[PLCameraImportItem isInDatabaseForce:];
-[PLCameraImportItem isMovie];
-[PLCameraImportItem clearThumbnail];
-[PLCameraImportItem representations];
-[PLCameraImportItem canRequestMetadata];
-[PLCameraImportItem isStandalonePhoto];
-[PLCameraImportItem rawExtension];
-[PLCameraImportItem jpgExtension];
-[PLCameraImportItem audioExtension];
-[PLCameraImportItem otherExtensions];
-[PLCameraImportItem fileExtensions];
-[PLCameraImportItem isAudio];
-[PLCameraImportItem parentFolder];
-[PLCameraImportItem setBasePath:];
-[PLCameraImportItem basePath];
-[PLCameraImportItem isOnDisk];

@end

@interface PLCameraImportItemRepresentation : NSObject {
    /* instance variables */
    @"ICCameraFile" _cameraFile;
    @"NSDictionary" _metadata;
    B _canRequestMetadata;
    B _canRequestThumbnail;
    @"NSString" _path;
    B _inDatabase;
}

@property (T@"ICCameraFile",&,N,V_cameraFile) cameraFile;
@property (T@"NSDictionary",&,N,V_metadata) metadata;
@property (TB,N,V_canRequestMetadata) canRequestMetadata;
@property (TB,N,V_canRequestThumbnail) canRequestThumbnail;
@property (T@"NSString",C,N,V_path) path;
@property (TB,N,V_inDatabase) inDatabase;

/* instance methods */
-[PLCameraImportItemRepresentation dealloc];
-[PLCameraImportItemRepresentation description];
-[PLCameraImportItemRepresentation path];
-[PLCameraImportItemRepresentation setPath:];
-[PLCameraImportItemRepresentation forwardingTargetForSelector:];
-[PLCameraImportItemRepresentation fileExtension];
-[PLCameraImportItemRepresentation setCameraFile:];
-[PLCameraImportItemRepresentation setInDatabase:];
-[PLCameraImportItemRepresentation cameraFile];
-[PLCameraImportItemRepresentation isRaw];
-[PLCameraImportItemRepresentation initWithCameraFile:];
-[PLCameraImportItemRepresentation setCanRequestMetadata:];
-[PLCameraImportItemRepresentation setCanRequestThumbnail:];
-[PLCameraImportItemRepresentation inDatabase];
-[PLCameraImportItemRepresentation metadata];
-[PLCameraImportItemRepresentation setMetadata:];
-[PLCameraImportItemRepresentation isJPEG];
-[PLCameraImportItemRepresentation canRequestThumbnail];
-[PLCameraImportItemRepresentation isInDatabaseForce:];
-[PLCameraImportItemRepresentation isMovie];
-[PLCameraImportItemRepresentation canRequestMetadata];
-[PLCameraImportItemRepresentation isAudio];

@end

@interface PLCameraImportManager : NSObject <ICDeviceBrowserDelegate> {
    /* instance variables */
    @"ICDeviceBrowser" _deviceBrowser;
    @"NSMutableArray" _importers;
    @"NSMutableArray" _importersToEject;
    B _wantsToStopListening;
    @ _stopListeningCallbackTarget;
    : _stopListeningCallbackSelector;
}

@property (T@"NSMutableArray",&,N,V_importers) importers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLCameraImportManager sharedCameraImportManager];

/* instance methods */
-[PLCameraImportManager init];
-[PLCameraImportManager dealloc];
-[PLCameraImportManager startListening];
-[PLCameraImportManager addImporter:];
-[PLCameraImportManager _stopListening];
-[PLCameraImportManager importers];
-[PLCameraImportManager removeImporter:];
-[PLCameraImportManager _cameraImporterDidFinishImporting:];
-[PLCameraImportManager importerMatchingDevice:];
-[PLCameraImportManager deviceBrowser:didAddDevice:moreComing:];
-[PLCameraImportManager deviceBrowser:didRemoveDevice:moreGoing:];
-[PLCameraImportManager stopListening];
-[PLCameraImportManager stopListeningWithCallbackTarget:selector:];
-[PLCameraImportManager ejectCameras];
-[PLCameraImportManager setImporters:];
-[PLCameraImportManager importerForDevice:withDelegate:];

@end

@interface PLCameraImportQueue : NSObject {
    /* instance variables */
    @"NSMutableArray" _items;
    Q _index;
}

/* instance methods */
-[PLCameraImportQueue dealloc];
-[PLCameraImportQueue description];
-[PLCameraImportQueue items];
-[PLCameraImportQueue setItems:];
-[PLCameraImportQueue isCompleted];
-[PLCameraImportQueue initWithItems:];
-[PLCameraImportQueue _removeItem:];
-[PLCameraImportQueue currentItem];
-[PLCameraImportQueue itemsNotCompleted];
-[PLCameraImportQueue completedItems];
-[PLCameraImportQueue didCompleteItem:];

@end

@interface PLCameraImporter : NSObject <ICDeviceDelegate, ICCameraDeviceDelegate> {
    /* instance variables */
    @ _delegate;
    @"NSMutableDictionary" _itemsMapping;
    @"NSMutableArray" _items;
    @"PLMutableCameraImportQueue" _thumbnailQueue;
    @"PLCameraImportQueue" _downloadQueue;
    @"PLCameraImportQueue" _importQueue;
    @"PLCameraImportQueue" _deleteQueue;
    @"NSMutableArray" _orphanItems;
    @"NSMutableArray" _coalescedDeletedItems;
    B _importInProgress;
    @"NSMutableDictionary" _parentFolderMapping;
    B _autosplitEvents;
    q _eventSplitGranularity;
    @"ICCameraDevice" _camera;
    @"PLImportFileManager" _importFileManager;
    B _stopAfterNextItemImport;
    B _importItemInProgress;
    @"NSMutableSet" _avalanchesImported;
    B _isAppleDevice;
    @"NSString" importSessionIdentifier;
}

@property (T@"NSString",C,N,VimportSessionIdentifier) importSessionIdentifier;
@property (TB,N,V_isAppleDevice) isAppleDevice;
@property (T@"<PLCameraImporterDelegate>",N,V_delegate) delegate;
@property (T@"NSMutableDictionary",&,N,V_itemsMapping) itemsMapping;
@property (T@"NSMutableArray",&,N,V_items) items;
@property (T@"ICCameraDevice",&,N,V_camera) camera;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLCameraImporter setDelegate:];
-[PLCameraImporter dealloc];
-[PLCameraImporter delegate];
-[PLCameraImporter items];
-[PLCameraImporter setItems:];
-[PLCameraImporter setCamera:];
-[PLCameraImporter didReceiveImportNotification:];
-[PLCameraImporter setImportSessionIdentifier:];
-[PLCameraImporter isAppleDevice];
-[PLCameraImporter importItemForCameraFile:];
-[PLCameraImporter itemsMapping];
-[PLCameraImporter _addImportItemFromCameraFile:];
-[PLCameraImporter _deleteImportItemFromDisk:];
-[PLCameraImporter _didFinishDeletingItems:];
-[PLCameraImporter didReceiveThumbnail:forImportItem:error:];
-[PLCameraImporter importImportItem:];
-[PLCameraImporter _clearImportItemsForDownload:];
-[PLCameraImporter _separateItems:intoEventsWithGranularity:];
-[PLCameraImporter didDownloadFile:error:options:contextInfo:];
-[PLCameraImporter didImportImportItem:error:];
-[PLCameraImporter importSessionIdentifier];
-[PLCameraImporter _didFinishImportingItems:];
-[PLCameraImporter _photoLibraryFinishedImportForPhoto:atPath:error:];
-[PLCameraImporter _downloadImportItems:];
-[PLCameraImporter _deleteImportItemsFromDiskInBackground:];
-[PLCameraImporter _stopImport];
-[PLCameraImporter _deleteImportItems:];
-[PLCameraImporter _removeImportItemsAtPathsInBackground:];
-[PLCameraImporter didDisconnectFromCamera:error:];
-[PLCameraImporter didConnectToCamera:error:];
-[PLCameraImporter addImportItemsFromCameraFiles:];
-[PLCameraImporter camaraDidEnumerateContents];
-[PLCameraImporter cameraDidError:];
-[PLCameraImporter removeImportItemsForCameraFiles:];
-[PLCameraImporter _coalescedRemoveImportItems];
-[PLCameraImporter didReceiveThumbnail:forCameraFile:error:];
-[PLCameraImporter didReceiveMetadata:forCameraFile:error:];
-[PLCameraImporter didRemoveDevice:];
-[PLCameraImporter device:didOpenSessionWithError:];
-[PLCameraImporter deviceDidBecomeReady:];
-[PLCameraImporter device:didCloseSessionWithError:];
-[PLCameraImporter device:didEncounterError:];
-[PLCameraImporter cameraDevice:didAddItems:];
-[PLCameraImporter cameraDevice:didRemoveItems:];
-[PLCameraImporter cameraDevice:didReceiveThumbnail:forItem:error:];
-[PLCameraImporter cameraDevice:didReceiveMetadata:forItem:error:];
-[PLCameraImporter initWithDevice:delegate:];
-[PLCameraImporter ejectCamera];
-[PLCameraImporter estimatedNumberOfItems];
-[PLCameraImporter setItemsMapping:];
-[PLCameraImporter setIsAppleDevice:];
-[PLCameraImporter cameraKind];
-[PLCameraImporter cameraName];
-[PLCameraImporter allImportItems];
-[PLCameraImporter readThumbnailsForImportItems:];
-[PLCameraImporter deviceIsLocked];
-[PLCameraImporter isImporting];
-[PLCameraImporter readMetadataForImportItems:];
-[PLCameraImporter contentPercentCompleted];
-[PLCameraImporter removeItems:];
-[PLCameraImporter camera];
-[PLCameraImporter stopImport];
-[PLCameraImporter readImportItems];
-[PLCameraImporter approximateBytesRequiredToImportItem:];
-[PLCameraImporter importItems:];

@end

@interface PLCommentsFontCache : NSObject {
    /* instance variables */
    @"UIFontDescriptor" __shortCaptionFontDescriptor;
    @"UIFontDescriptor" __emphasizedShortCaptionFontDescriptor;
    @"UIFontDescriptor" __shortSubheadlineFontDescriptor;
    @"UIFontDescriptor" __bodyFontDescriptor;
    @"UIFontDescriptor" __emphasizedBodyFontDescriptor;
    @"UIFontDescriptor" __shortBodyFontDescriptor;
}

@property (T@"UIFont",R,N) youLikeFont;
@property (T@"UIFont",R,N) likeFont;
@property (T@"UIFont",R,N) commentTextFont;
@property (T@"UIFont",R,N) commentAttributionDateFont;
@property (T@"UIFont",R,N) commentAttributionNameFont;
@property (T@"UIFont",R,N) commentEntryFont;
@property (T@"UIFont",R,N) commentSendButtonFont;

/* class methods */
+[PLCommentsFontCache sharedCache];

/* instance methods */
-[PLCommentsFontCache init];
-[PLCommentsFontCache dealloc];
-[PLCommentsFontCache _invalidateCache];
-[PLCommentsFontCache _contentSizesDidChange:];
-[PLCommentsFontCache _shortCaptionFontDescriptor];
-[PLCommentsFontCache _bodyFontDescriptor];
-[PLCommentsFontCache _emphasizedShortCaptionFontDescriptor];
-[PLCommentsFontCache _shortSubheadlineFontDescriptor];
-[PLCommentsFontCache _shortBodyFontDescriptor];
-[PLCommentsFontCache _emphasizedBodyFontDescriptor];
-[PLCommentsFontCache likeFont];
-[PLCommentsFontCache youLikeFont];
-[PLCommentsFontCache commentAttributionNameFont];
-[PLCommentsFontCache commentAttributionDateFont];
-[PLCommentsFontCache commentTextFont];
-[PLCommentsFontCache commentEntryFont];
-[PLCommentsFontCache commentSendButtonFont];

@end

@interface PLComposeRecipientViewController : UIViewController <ABPeoplePickerNavigationControllerDelegate, MFContactsSearchConsumer, UITableViewDelegate, UITableViewDataSource, UIPopoverControllerDelegate> {
    /* instance variables */
    @"PLComposeRecipientView" _recipientView;
    @"UIScrollView" _recipientContainerView;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _keyboardFrame;
    Q _maxExpandRows;
    @"<PLComposeRecipientViewControllerDelegate>" _delegate;
    @"MFContactsSearchManager" _searchManager;
    @"MFContactsSearchResultsModel" _searchResultsModel;
    @"MFSearchShadowView" _shadowView;
    @"NSArray" _searchResults;
    @"NSNumber" _currentSearchTaskID;
    @"UITableView" _searchResultsTable;
    @"UIPopoverController" _searchResultsPopoverController;
    @"UIPopoverController" _peoplePickerPopoverController;
    {?="showingPeoplePicker"b1"showingSearchResultsTable"b1"offsettingForResultsTable"b1"wasFirstResponder"b1} _flags;
    @"NSArray" _properties;
}

@property (T@"<PLComposeRecipientViewControllerDelegate>",N,V_delegate) delegate;
@property (T@"PLComposeRecipientView",R,&,N,V_recipientView) recipientView;
@property (TQ,N,V_maxExpandRows) maxExpandRows;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLComposeRecipientViewController recordRecentInvitationRecipient:displayName:date:];

/* instance methods */
-[PLComposeRecipientViewController setDelegate:];
-[PLComposeRecipientViewController dealloc];
-[PLComposeRecipientViewController tableView:didSelectRowAtIndexPath:];
-[PLComposeRecipientViewController tableView:numberOfRowsInSection:];
-[PLComposeRecipientViewController tableView:cellForRowAtIndexPath:];
-[PLComposeRecipientViewController delegate];
-[PLComposeRecipientViewController didReceiveMemoryWarning];
-[PLComposeRecipientViewController loadView];
-[PLComposeRecipientViewController initWithNibName:bundle:];
-[PLComposeRecipientViewController shouldAutorotateToInterfaceOrientation:];
-[PLComposeRecipientViewController viewWillAppear:];
-[PLComposeRecipientViewController viewDidUnload];
-[PLComposeRecipientViewController willAnimateRotationToInterfaceOrientation:duration:];
-[PLComposeRecipientViewController didRotateFromInterfaceOrientation:];
-[PLComposeRecipientViewController popoverControllerDidDismissPopover:];
-[PLComposeRecipientViewController _dismissPeoplePicker:];
-[PLComposeRecipientViewController recipientView];
-[PLComposeRecipientViewController isRecipientViewFirstResponder];
-[PLComposeRecipientViewController _keyboardSizeDidChange:];
-[PLComposeRecipientViewController _presentSearchResultsPopover];
-[PLComposeRecipientViewController _updateViewsLayoutAnimated:completion:];
-[PLComposeRecipientViewController _forceDismissPeoplePickerPopover];
-[PLComposeRecipientViewController _searchResultsShowInPopover];
-[PLComposeRecipientViewController _updateSearchResultsTableVisibility];
-[PLComposeRecipientViewController _newSearchResultsTable];
-[PLComposeRecipientViewController _newShadowView];
-[PLComposeRecipientViewController setMaxExpandRows:];
-[PLComposeRecipientViewController maxExpandRows];
-[PLComposeRecipientViewController recipients];
-[PLComposeRecipientViewController makeRecipientViewResignFirstResponder];
-[PLComposeRecipientViewController makeRecipientViewFirstResponder];
-[PLComposeRecipientViewController _searchForRecipientWithText:];
-[PLComposeRecipientViewController composeRecipientView:composeRecipientForAddress:];
-[PLComposeRecipientViewController _addressBook];
-[PLComposeRecipientViewController _searchManager];
-[PLComposeRecipientViewController _setSearchResults:];
-[PLComposeRecipientViewController shouldShowCardForPerson:peoplePicker:];
-[PLComposeRecipientViewController finishedTaskWithID:];
-[PLComposeRecipientViewController beganNetworkActivity];
-[PLComposeRecipientViewController endedNetworkActivity];
-[PLComposeRecipientViewController consumeSearchResults:type:taskID:];
-[PLComposeRecipientViewController finishedSearchingForType:];
-[PLComposeRecipientViewController peoplePickerNavigationControllerDidCancel:];
-[PLComposeRecipientViewController peoplePickerNavigationController:shouldContinueAfterSelectingPerson:];
-[PLComposeRecipientViewController peoplePickerNavigationController:shouldContinueAfterSelectingPerson:property:identifier:];
-[PLComposeRecipientViewController composeRecipientView:didFinishEnteringAddress:];
-[PLComposeRecipientViewController composeRecipientView:didChangeSize:];
-[PLComposeRecipientViewController composeRecipientView:textDidChange:];
-[PLComposeRecipientViewController composeRecipientViewRequestAddRecipient:];
-[PLComposeRecipientViewController composeRecipientViewDidFinishPickingRecipient:];
-[PLComposeRecipientViewController composeRecipientView:showPersonCardForAtom:];
-[PLComposeRecipientViewController composeRecipientView:composeRecipientForRecord:identifier:];
-[PLComposeRecipientViewController composeRecipientView:composeRecipientForRecord:property:identifier:];
-[PLComposeRecipientViewController composeRecipientViewReturnPressed:];
-[PLComposeRecipientViewController composeRecipientView:requestDeleteRecipientAtIndex:];
-[PLComposeRecipientViewController composeRecipientViewIsShowingPeoplePicker:];

@end

@interface PLContactPhotoOverlay : UIView {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UIImageView" __avatarPreview;
}

@property (T@"UIImageView",R,N,V__avatarPreview) _avatarPreview;
@property (T@"UILabel",R,N,V_titleLabel) titleLabel;
@property (T{UIEdgeInsets=dddd},R,N) overlayEdgeInsets;

/* instance methods */
-[PLContactPhotoOverlay initWithFrame:];
-[PLContactPhotoOverlay layoutSubviews];
-[PLContactPhotoOverlay drawRect:];
-[PLContactPhotoOverlay initWithCoder:];
-[PLContactPhotoOverlay dealloc];
-[PLContactPhotoOverlay titleLabel];
-[PLContactPhotoOverlay overlayEdgeInsets];
-[PLContactPhotoOverlay inscribingBounds];
-[PLContactPhotoOverlay _commonPLContactPhotoOverlayInitialization];
-[PLContactPhotoOverlay beginAvatarTrackingFromImageView:];
-[PLContactPhotoOverlay endAvatarTracking];
-[PLContactPhotoOverlay _avatarPreview];

@end

@interface PLCropOverlay : UIView {
    /* instance variables */
    @ _delegate;
    @"PLCropOverlayCropView" _cropView;
    @"UIImageView" _shadowView;
    @"UIView" _overlayContainerView;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropRect;
    @"UIToolbar" _customToolbar;
    @"UILabel" _titleLabel;
    @"UIImageView" _topShineView;
    @"PLProgressHUD" _hud;
    f _statusBarHeight;
    i _mode;
    b1 _previewMode;
    b1 _cropRectIsVisible;
    b1 _offsetStatusBar;
    b1 _tookPhoto;
    b1 _showsCropRegion;
    b1 _controlsAreVisible;
    @"UIImageView" _bottomShineView;
    @"UIButton" _okButton;
    @"UIView" _wildcatPickerTopView;
    @"UIView" _wildcatPickerBottomView;
    B _motionToggleIsOn;
    B _isEditingHomeScreen;
    B _isEditingLockScreen;
    B _displayedInPopover;
    @"PLContactPhotoOverlay" _contactPhotoOverlay;
    @"NSString" _defaultOKButtonTitle;
    @"PLCropOverlayBottomBar" __bottomBar;
    @"UIButton" __cameraCancelButton;
}

@property (T@"PLCropOverlayBottomBar",R,N,V__bottomBar) _bottomBar;
@property (T@"UIButton",R,N,V__cameraCancelButton) _cameraCancelButton;
@property (T@"PLContactPhotoOverlay",R,N,V_contactPhotoOverlay) contactPhotoOverlay;
@property (T@"UIView",&,N) cameraBottomBar;
@property (T@"PLCropOverlayWallpaperBottomBar",R,N) wallpaperBottomBar;
@property (TB,N,V_motionToggleIsOn) motionToggleIsOn;
@property (TB,N,V_isEditingHomeScreen) isEditingHomeScreen;
@property (TB,N,V_isEditingLockScreen) isEditingLockScreen;
@property (TB,N) motionToggleHidden;
@property (TB,N,GisDisplayedInPopover,V_displayedInPopover) displayedInPopover;
@property (T@"NSString",C,N,V_defaultOKButtonTitle) defaultOKButtonTitle;
@property (TB,N) previewMode;

/* instance methods */
-[PLCropOverlay initWithFrame:];
-[PLCropOverlay layoutSubviews];
-[PLCropOverlay setDelegate:];
-[PLCropOverlay dealloc];
-[PLCropOverlay hitTest:withEvent:];
-[PLCropOverlay setTitle:];
-[PLCropOverlay setEnabled:];
-[PLCropOverlay mode];
-[PLCropOverlay dismiss];
-[PLCropOverlay titleRect];
-[PLCropOverlay _setMode:];
-[PLCropOverlay cancelButtonClicked:];
-[PLCropOverlay controlsAreVisible];
-[PLCropOverlay _updateTitle];
-[PLCropOverlay _updateToolbarItems:];
-[PLCropOverlay _newOverlayViewWithFrame:lighterEdgeOnTop:];
-[PLCropOverlay isDisplayedInPopover];
-[PLCropOverlay isTelephonyUIMode:];
-[PLCropOverlay _tappedBottomBarDoneButton:];
-[PLCropOverlay _tappedBottomBarPlaybackButton:];
-[PLCropOverlay _tappedBottomBarSetHomeButton];
-[PLCropOverlay _tappedBottomBarSetLockButton];
-[PLCropOverlay _tappedBottomBarSetBothButton];
-[PLCropOverlay _tappedBottomBarMotionToggle];
-[PLCropOverlay statusBarHeightDidChange:];
-[PLCropOverlay _updateCropRectInRect:];
-[PLCropOverlay contactPhotoOverlay];
-[PLCropOverlay cameraBottomBar];
-[PLCropOverlay setCameraBottomBar:];
-[PLCropOverlay wallpaperBottomBar];
-[PLCropOverlay setCropRectVisible:duration:];
-[PLCropOverlay _createCropView];
-[PLCropOverlay _updateEditImageDoneButtonTitle];
-[PLCropOverlay _updateMotionToggle];
-[PLCropOverlay defaultOKButtonTitle];
-[PLCropOverlay _fadeOutCompleted:];
-[PLCropOverlay setMotionToggleIsOn:];
-[PLCropOverlay _updateWallpaperBottomBarSettingButtons];
-[PLCropOverlay setMotionToggleHidden:];
-[PLCropOverlay motionToggleHidden];
-[PLCropOverlay cropOverlayBottomBarPlayButtonClicked:];
-[PLCropOverlay cropOverlayBottomBarPauseButtonClicked:];
-[PLCropOverlay isWallpaperUIMode:];
-[PLCropOverlay _playButtonPressed:];
-[PLCropOverlay _pauseButtonPressed:];
-[PLCropOverlay initWithFrame:mode:];
-[PLCropOverlay insertIrisView:];
-[PLCropOverlay bottomBarFrame];
-[PLCropOverlay setIsEditingHomeScreen:];
-[PLCropOverlay setIsEditingLockScreen:];
-[PLCropOverlay setTitle:okButtonTitle:];
-[PLCropOverlay setOKButtonTitle:];
-[PLCropOverlay setShowProgress:title:];
-[PLCropOverlay removeProgress];
-[PLCropOverlay setProgressDone];
-[PLCropOverlay setTitleHidden:animationDuration:];
-[PLCropOverlay setPreviewMode:];
-[PLCropOverlay previewMode];
-[PLCropOverlay motionToggleIsOn];
-[PLCropOverlay isEditingHomeScreen];
-[PLCropOverlay isEditingLockScreen];
-[PLCropOverlay _cameraCancelButton];
-[PLCropOverlay _backgroundSavePhoto:];
-[PLCropOverlay _savePhotoFinished:];
-[PLCropOverlay setCancelButtonTitle:];
-[PLCropOverlay cropRect];
-[PLCropOverlay _bottomBar];
-[PLCropOverlay bottomBar];
-[PLCropOverlay setShowsCropRegion:];
-[PLCropOverlay initWithFrame:mode:offsettingStatusBar:];
-[PLCropOverlay setDisplayedInPopover:];
-[PLCropOverlay setControlsAreVisible:];
-[PLCropOverlay setDefaultOKButtonTitle:];
-[PLCropOverlay setOKButtonShowsCamera:];
-[PLCropOverlay _tappedBottomBarCancelButton:];
-[PLCropOverlay didCapturePhoto];
-[PLCropOverlay didCaptureVideo];
-[PLCropOverlay beginBackgroundSaveWithTile:progressTitle:completionCallbackTarget:options:];
-[PLCropOverlay didPlayVideo];
-[PLCropOverlay didPauseVideo];
-[PLCropOverlay setOverlayContainerView:];
-[PLCropOverlay overlayContainerView];

@end

@interface PLCropOverlayBottomBar : UIView {
    /* instance variables */
    B _playingVideo;
    B _inPopover;
    q _style;
    @"UIView" _cameraBottomBar;
    @"PLCropOverlayPreviewBottomBar" _previewBottomBar;
    @"PLCropOverlayWallpaperBottomBar" _wallpaperBottomBar;
}

@property (Tq,N,V_style) style;
@property (T@"UIView",&,N,V_cameraBottomBar) cameraBottomBar;
@property (T@"PLCropOverlayPreviewBottomBar",&,N,V_previewBottomBar) previewBottomBar;
@property (T@"PLCropOverlayWallpaperBottomBar",&,N,V_wallpaperBottomBar) wallpaperBottomBar;
@property (TB,N,GisPlayingVideo,V_playingVideo) playingVideo;
@property (TB,N,GisInPopover,V_inPopover) inPopover;

/* instance methods */
-[PLCropOverlayBottomBar initWithFrame:];
-[PLCropOverlayBottomBar layoutSubviews];
-[PLCropOverlayBottomBar initWithCoder:];
-[PLCropOverlayBottomBar dealloc];
-[PLCropOverlayBottomBar style];
-[PLCropOverlayBottomBar setStyle:];
-[PLCropOverlayBottomBar _updateStyle];
-[PLCropOverlayBottomBar setStyle:animated:];
-[PLCropOverlayBottomBar setInPopover:];
-[PLCropOverlayBottomBar isInPopover];
-[PLCropOverlayBottomBar setPreviewBottomBar:];
-[PLCropOverlayBottomBar setWallpaperBottomBar:];
-[PLCropOverlayBottomBar cameraBottomBar];
-[PLCropOverlayBottomBar setCameraBottomBar:];
-[PLCropOverlayBottomBar wallpaperBottomBar];
-[PLCropOverlayBottomBar previewBottomBar];
-[PLCropOverlayBottomBar setPlayingVideo:];
-[PLCropOverlayBottomBar togglePlaybackState];
-[PLCropOverlayBottomBar isPlayingVideo];
-[PLCropOverlayBottomBar _commonPLCropOverlayBottomBarInitialization];
-[PLCropOverlayBottomBar _updateBottomBars];
-[PLCropOverlayBottomBar _updatePreviewBottomBarForPlaybackState];
-[PLCropOverlayBottomBar _isEditingStyle:];

@end

@interface PLCropOverlayCropView : UIView {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropRect;
}

/* instance methods */
-[PLCropOverlayCropView setFrame:];
-[PLCropOverlayCropView drawRect:];
-[PLCropOverlayCropView cropRect];
-[PLCropOverlayCropView setCropRect:];

@end

@interface PLCropOverlayPreviewBottomBar : UIView {
    /* instance variables */
    q _backgroundStyle;
    @"UIButton" _cancelButton;
    @"UIButton" _doneButton;
    @"UIButton" _playbackButton;
}

@property (Tq,N,V_backgroundStyle) backgroundStyle;
@property (T@"UIButton",R,N,V_cancelButton) cancelButton;
@property (T@"UIButton",R,N,V_doneButton) doneButton;
@property (T@"UIButton",R,N,V_playbackButton) playbackButton;

/* instance methods */
-[PLCropOverlayPreviewBottomBar initWithFrame:];
-[PLCropOverlayPreviewBottomBar layoutSubviews];
-[PLCropOverlayPreviewBottomBar initWithCoder:];
-[PLCropOverlayPreviewBottomBar dealloc];
-[PLCropOverlayPreviewBottomBar backgroundStyle];
-[PLCropOverlayPreviewBottomBar setBackgroundStyle:];
-[PLCropOverlayPreviewBottomBar cancelButton];
-[PLCropOverlayPreviewBottomBar doneButton];
-[PLCropOverlayPreviewBottomBar setBackgroundStyle:animated:];
-[PLCropOverlayPreviewBottomBar playbackButton];
-[PLCropOverlayPreviewBottomBar _updateBackgroundStyle];
-[PLCropOverlayPreviewBottomBar _commonPLCropOverlayEditPhotoBottomBarInitialization];

@end

@interface PLCropOverlayWallpaperBottomBar : UIView {
    /* instance variables */
    B _motionToggleHidden;
    B _shouldOnlyShowLockScreenButton;
    B _shouldOnlyShowHomeScreenButton;
    @"PLWallpaperButton" _doCancelButton;
    @"PLWallpaperButton" _doSetButton;
    @"PLWallpaperButton" _doSetHomeScreenButton;
    @"PLWallpaperButton" _doSetLockScreenButton;
    @"PLWallpaperButton" _doSetBothScreenButton;
    @"PLWallpaperButton" _motionToggle;
    @"_UILegibilityLabel" _titleLabel;
    @"UIView" _separatorLine;
    @"_UIBackdropView" _backdropView;
    d _maxToggleWidth;
}

@property (T@"_UILegibilityLabel",&,N,V_titleLabel) titleLabel;
@property (T@"UIView",&,N,V_separatorLine) separatorLine;
@property (T@"_UIBackdropView",&,N,V_backdropView) backdropView;
@property (Td,N,V_maxToggleWidth) maxToggleWidth;
@property (T@"PLWallpaperButton",R,&,N,V_doCancelButton) doCancelButton;
@property (T@"PLWallpaperButton",R,&,N,V_doSetButton) doSetButton;
@property (T@"PLWallpaperButton",R,&,N,V_doSetHomeScreenButton) doSetHomeScreenButton;
@property (T@"PLWallpaperButton",R,&,N,V_doSetLockScreenButton) doSetLockScreenButton;
@property (T@"PLWallpaperButton",R,&,N,V_doSetBothScreenButton) doSetBothScreenButton;
@property (T@"PLWallpaperButton",R,&,N,V_motionToggle) motionToggle;
@property (TB,N,V_motionToggleHidden) motionToggleHidden;
@property (TB,N,V_shouldOnlyShowLockScreenButton) shouldOnlyShowLockScreenButton;
@property (TB,N,V_shouldOnlyShowHomeScreenButton) shouldOnlyShowHomeScreenButton;

/* instance methods */
-[PLCropOverlayWallpaperBottomBar initWithFrame:];
-[PLCropOverlayWallpaperBottomBar layoutSubviews];
-[PLCropOverlayWallpaperBottomBar initWithCoder:];
-[PLCropOverlayWallpaperBottomBar dealloc];
-[PLCropOverlayWallpaperBottomBar sizeThatFits:];
-[PLCropOverlayWallpaperBottomBar setText:];
-[PLCropOverlayWallpaperBottomBar titleLabel];
-[PLCropOverlayWallpaperBottomBar setTitleLabel:];
-[PLCropOverlayWallpaperBottomBar setBackdropView:];
-[PLCropOverlayWallpaperBottomBar backdropView];
-[PLCropOverlayWallpaperBottomBar updateForChangedSettings:];
-[PLCropOverlayWallpaperBottomBar doCancelButton];
-[PLCropOverlayWallpaperBottomBar doSetHomeScreenButton];
-[PLCropOverlayWallpaperBottomBar doSetLockScreenButton];
-[PLCropOverlayWallpaperBottomBar doSetBothScreenButton];
-[PLCropOverlayWallpaperBottomBar motionToggle];
-[PLCropOverlayWallpaperBottomBar doSetButton];
-[PLCropOverlayWallpaperBottomBar setShouldOnlyShowHomeScreenButton:];
-[PLCropOverlayWallpaperBottomBar setShouldOnlyShowLockScreenButton:];
-[PLCropOverlayWallpaperBottomBar setMotionToggleHidden:];
-[PLCropOverlayWallpaperBottomBar motionToggleHidden];
-[PLCropOverlayWallpaperBottomBar _commonPLCropOverlayWallpaperBottomBarInitializationPad];
-[PLCropOverlayWallpaperBottomBar _commonPLCropOverlayWallpaperBottomBarInitializationPhone];
-[PLCropOverlayWallpaperBottomBar widthForToggleText];
-[PLCropOverlayWallpaperBottomBar setMaxToggleWidth:];
-[PLCropOverlayWallpaperBottomBar _commonPLCropOverlayWallpaperBottomBarInitialization];
-[PLCropOverlayWallpaperBottomBar _layoutSubviewsPad];
-[PLCropOverlayWallpaperBottomBar _layoutSubviewsPhone];
-[PLCropOverlayWallpaperBottomBar _sizeForString:];
-[PLCropOverlayWallpaperBottomBar shouldOnlyShowLockScreenButton];
-[PLCropOverlayWallpaperBottomBar shouldOnlyShowHomeScreenButton];
-[PLCropOverlayWallpaperBottomBar separatorLine];
-[PLCropOverlayWallpaperBottomBar setSeparatorLine:];
-[PLCropOverlayWallpaperBottomBar maxToggleWidth];

@end

@interface PLDataArrayInputStream : NSInputStream {
    /* instance variables */
    @"NSArray" _dataArray;
    @"NSMutableData" _bodyData;
    Q _dataCount;
    Q _dataLength;
    Q _dataOffset;
    Q _currentIndex;
    Q _currentOffset;
    Q _currentLength;
    B _openEventSent;
    Q _streamStatus;
    @ _delegate;
    @"<PLDataArrayInputStreamProgressDelegate>" _progressDelegate;
    ^{__CFRunLoopSource=} _rls;
    ^? _clientCallback;
    {?="version"q"info"^v"retain"^?"release"^?"copyDescription"^?} _clientContext;
}

@property (T@"<PLDataArrayInputStreamProgressDelegate>",N,V_progressDelegate) progressDelegate;

/* instance methods */
-[PLDataArrayInputStream scheduleInRunLoop:forMode:];
-[PLDataArrayInputStream getBuffer:length:];
-[PLDataArrayInputStream _setCFClientFlags:callback:context:];
-[PLDataArrayInputStream _scheduleInCFRunLoop:forMode:];
-[PLDataArrayInputStream _unscheduleFromCFRunLoop:forMode:];
-[PLDataArrayInputStream setDelegate:];
-[PLDataArrayInputStream dealloc];
-[PLDataArrayInputStream delegate];
-[PLDataArrayInputStream removeFromRunLoop:forMode:];
-[PLDataArrayInputStream close];
-[PLDataArrayInputStream open];
-[PLDataArrayInputStream bytesRead];
-[PLDataArrayInputStream _scheduleCallback];
-[PLDataArrayInputStream _scheduleProgressUpdate];
-[PLDataArrayInputStream initWithDataArray:];
-[PLDataArrayInputStream _streamEventTrigger];
-[PLDataArrayInputStream totalBytes];
-[PLDataArrayInputStream setProgressDelegate:];
-[PLDataArrayInputStream progressDelegate];
-[PLDataArrayInputStream streamStatus];
-[PLDataArrayInputStream hasBytesAvailable];
-[PLDataArrayInputStream read:maxLength:];
-[PLDataArrayInputStream streamError];
-[PLDataArrayInputStream _updateProgress];

@end

@interface PLEmptyAlbumView : UIView {
    /* instance variables */
    @"UIImage" _image;
    @"UIImage" _landscapeImage;
    @"NSString" _title;
    @"NSString" _message;
    ^{NSObject=#} _album;
    @"UIImageView" _imageView;
    @"UILabel" _titleLabel;
    @"UILabel" _messageLabel;
    @"UILongPressGestureRecognizer" _longPressRecognizer;
    i _filter;
    B _isCameraAlbum;
    B _useLargeImages;
    B _filterInUse;
    i _currentOrientation;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
    B _isSharedPhotoStreamList;
}

@property (T@"NSObject<PLAlbumProtocol>",&,N,V_album) album;
@property (Ti,N,V_filter) filter;
@property (T{UIEdgeInsets=dddd},N,V_edgeInsets) edgeInsets;

/* instance methods */
-[PLEmptyAlbumView initWithFrame:];
-[PLEmptyAlbumView layoutSubviews];
-[PLEmptyAlbumView setImage:];
-[PLEmptyAlbumView dealloc];
-[PLEmptyAlbumView setTitle:];
-[PLEmptyAlbumView touchesBegan:withEvent:];
-[PLEmptyAlbumView canPerformAction:withSender:];
-[PLEmptyAlbumView edgeInsets];
-[PLEmptyAlbumView setFilter:];
-[PLEmptyAlbumView canBecomeFirstResponder];
-[PLEmptyAlbumView paste:];
-[PLEmptyAlbumView setMessage:];
-[PLEmptyAlbumView setEdgeInsets:];
-[PLEmptyAlbumView _longPressGesture:];
-[PLEmptyAlbumView initWithFrame:useLargeImages:];
-[PLEmptyAlbumView _titleForAlbum:];
-[PLEmptyAlbumView _newLabelWithText:];
-[PLEmptyAlbumView _messageForAlbum:];
-[PLEmptyAlbumView _newTextViewWithText:];
-[PLEmptyAlbumView _sizeLabelToFitView:];
-[PLEmptyAlbumView _emptyRollImageForAlbum:interfaceOrientation:];
-[PLEmptyAlbumView setPortraitImage:landscapeImage:];
-[PLEmptyAlbumView setIsCameraAlbum:];
-[PLEmptyAlbumView setIsSharedPhotoStreamList:];
-[PLEmptyAlbumView album];
-[PLEmptyAlbumView setAlbum:];
-[PLEmptyAlbumView filter];

@end

@interface PLExpandableImageView : PLExpandableView {
    /* instance variables */
    @"PLImageView" _imageView;
    i _imageID;
    {CGSize="width"d"height"d} _originalSize;
    d _originalWidth;
    d _originalAngle;
    {CGPoint="x"d"y"d} _anchorPoint;
    d _imageRotationAngle;
    d _pinchWidth;
    d _pinchAngle;
    d _pinchScale;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _initialExpandingFrame;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _originalBounds;
    f _currentAngle;
    {CGSize="width"d"height"d} _centerOffset;
    @"PLManagedAsset" _photo;
    {?="isRotating"b1"didTrack"b1"updateFrame"b1"didLayout"b1"alwaysDoLayout"b1"didComputeCenterOffset"b1"imageIsFullScreen"b1} _exImageFlags;
}

@property (T@"NSString",C,N) name;
@property (T{CGSize=dd},R,N) imageSize;
@property (T@"PLVideoView",&,N) videoView;
@property (TB,R,N) showsPlaceholder;
@property (TB,N,GisBorderAndAccessoriesVisible) borderAndAccessoriesVisible;
@property (T@"PLManagedAsset",&,N,V_photo) photo;

/* class methods */
+[PLExpandableImageView imageBorderWidth];

/* instance methods */
-[PLExpandableImageView initWithFrame:];
-[PLExpandableImageView setFrame:];
-[PLExpandableImageView layoutSubviews];
-[PLExpandableImageView _contentView];
-[PLExpandableImageView setImage:];
-[PLExpandableImageView dealloc];
-[PLExpandableImageView pointInside:withEvent:];
-[PLExpandableImageView setName:];
-[PLExpandableImageView name];
-[PLExpandableImageView image];
-[PLExpandableImageView setCenter:];
-[PLExpandableImageView imageSize];
-[PLExpandableImageView setShadowEnabled:];
-[PLExpandableImageView isShadowEnabled];
-[PLExpandableImageView imageView];
-[PLExpandableImageView finishTransition];
-[PLExpandableImageView setTransitionProgress:];
-[PLExpandableImageView transitionProgress];
-[PLExpandableImageView setPhoto:];
-[PLExpandableImageView videoView];
-[PLExpandableImageView setVideoView:];
-[PLExpandableImageView stateDidChangeFrom:];
-[PLExpandableImageView beginTrackingPinch:];
-[PLExpandableImageView continueTrackingPinch:];
-[PLExpandableImageView completeTrackingPinch:toState:duration:];
-[PLExpandableImageView _expansionFraction];
-[PLExpandableImageView setBorderAndAccessoriesVisible:];
-[PLExpandableImageView initWithFrame:frameStyle:withBorder:];
-[PLExpandableImageView initWithFrame:frameStyle:];
-[PLExpandableImageView _setOriginalSize:];
-[PLExpandableImageView _borderAlphaForExpansionFraction:];
-[PLExpandableImageView _updatePinchWidthAndScaleWithLeftPoint:rightPoint:];
-[PLExpandableImageView _updateBorderAndAccessoriesAlpha];
-[PLExpandableImageView setSize:angle:];
-[PLExpandableImageView _newSizeFromSize:];
-[PLExpandableImageView _expandedScale];
-[PLExpandableImageView _snappedExpandedFrame];
-[PLExpandableImageView _bounceToPlace:finished:context:];
-[PLExpandableImageView _bounceBack:finished:context:];
-[PLExpandableImageView setTransformAndCenterForFrame:];
-[PLExpandableImageView isBorderAndAccessoriesVisible];
-[PLExpandableImageView setImage:isFullscreen:];
-[PLExpandableImageView setFullSizeImageJPEGData:size:orientation:];
-[PLExpandableImageView showsPlaceholder];
-[PLExpandableImageView setShowsPlaceholder:];
-[PLExpandableImageView setTextBadgeString:];
-[PLExpandableImageView renderSnapshotInContext:];
-[PLExpandableImageView frameOfImage];
-[PLExpandableImageView imageRotationAngle];
-[PLExpandableImageView isBeingManipulated];
-[PLExpandableImageView photo];
-[PLExpandableImageView _currentScale];

@end

@interface PLExpandableView : UIView {
    /* instance variables */
    @"<PLExpandableViewDelegate>" _delegate;
    @? _collapsingCompletionHandler;
    @? _expansionCompletionHandler;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contractedFrame;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _expandedFrame;
    {CGPoint="x"d"y"d} _leftTouchLocation;
    {CGPoint="x"d"y"d} _rightTouchLocation;
    {CGPoint="x"d"y"d} _previousLeftLocation;
    {CGPoint="x"d"y"d} _previousRightLocation;
    Q _leftTouchIndex;
    Q _rightTouchIndex;
    d _pinchVelocity;
    d _trackingTimeInterval;
    d _expansionFraction;
    {?="state"b3"prevState"b3"tracking"b1"autorotationDisabled"b1"animationDisabled"b1"updateContractedFrame"b1"updateExpandedFrame"b1"allowsExpansion"b1"delegateWillBeginExpanding"b1"delegateWillCompleteExpanding"b1"delegateDidCompleteExpanding"b1"delegateWillCancelExpanding"b1"delegateDidCancelExpanding"b1"delegateDidBeginCollapsing"b1"delegateWillCompleteCollapsing"b1"delegateDidCompleteCollapsing"b1"delegateWillCancelCollapsing"b1"delegateDidCancelCollapsing"b1"delegateExpandedFractionChanged"b1} _expandFlags;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) contractedFrame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) expandedFrame;
@property (TB,N) allowsExpansion;

/* instance methods */
-[PLExpandableView initWithFrame:];
-[PLExpandableView setDelegate:];
-[PLExpandableView dealloc];
-[PLExpandableView didMoveToWindow];
-[PLExpandableView delegate];
-[PLExpandableView state];
-[PLExpandableView isTracking];
-[PLExpandableView willMoveToWindow:];
-[PLExpandableView finishTransition];
-[PLExpandableView _setAutorotationDisabled:];
-[PLExpandableView _notifyWillBeginExpanding];
-[PLExpandableView _notifyWillCompleteExpandingWithDuration:];
-[PLExpandableView _notifyWillCancelExpandingWithDuration:];
-[PLExpandableView _notifyDidCompleteExpanding];
-[PLExpandableView _notifyWillBeginCollapsing];
-[PLExpandableView _notifyDidCancelExpanding];
-[PLExpandableView _notifyWillCancelCollapsingWithDuration:];
-[PLExpandableView _notifyWillCompleteCollapsingWithDuration:];
-[PLExpandableView _notifyDidCancelCollapsing];
-[PLExpandableView _notifyDidCompleteCollapsing];
-[PLExpandableView stateWillChangeTo:];
-[PLExpandableView setContractedFrame:];
-[PLExpandableView _transitionFromContracted:withDuration:];
-[PLExpandableView _transitionFromExpanding:withDuration:];
-[PLExpandableView _transitionFromCompleteExpand:withDuration:];
-[PLExpandableView _transitionFromCancelExpand:withDuration:];
-[PLExpandableView _transitionFromExpanded:withDuration:];
-[PLExpandableView _transitionFromContracting:withDuration:];
-[PLExpandableView _transitionFromCancelContract:withDuration:];
-[PLExpandableView _transitionFromCompleteContract:withDuration:];
-[PLExpandableView stateDidChangeFrom:];
-[PLExpandableView setExpansionFraction:];
-[PLExpandableView _canPinch];
-[PLExpandableView updatePinchState:];
-[PLExpandableView setState:withDuration:];
-[PLExpandableView beginTrackingPinch:];
-[PLExpandableView notifyExpansionFraction:force:];
-[PLExpandableView continueTrackingPinch:];
-[PLExpandableView snapState:];
-[PLExpandableView completeTrackingPinch:toState:duration:];
-[PLExpandableView finishTransitionToState:];
-[PLExpandableView allowsExpansion];
-[PLExpandableView startedPinch:];
-[PLExpandableView continuedPinch:];
-[PLExpandableView finishedPinch:];
-[PLExpandableView canceledPinch:];
-[PLExpandableView pinchRect:inView:insetTouches:];
-[PLExpandableView collapseWithAnimation:completion:];
-[PLExpandableView expandWithAnimation:completion:];
-[PLExpandableView contractedFrame];
-[PLExpandableView setExpandedFrame:];
-[PLExpandableView expandedFrame];
-[PLExpandableView setAllowsExpansion:];
-[PLExpandableView expansionFraction];
-[PLExpandableView canCollapse];
-[PLExpandableView previousState];

@end

@interface PLFlatVideoOverlayButton : UIButton <PLVideoOverlayButton> {
    /* instance variables */
    q _style;
    @ _target;
    : _action;
}

/* instance methods */
-[PLFlatVideoOverlayButton style];
-[PLFlatVideoOverlayButton initWithStyle:];
-[PLFlatVideoOverlayButton setTarget:action:];
-[PLFlatVideoOverlayButton _handleTap:];
-[PLFlatVideoOverlayButton _normalButtonImage];
-[PLFlatVideoOverlayButton _highlightedButtonImage];
-[PLFlatVideoOverlayButton _createOverlayImageWithBackgroundWhite:backgroundAlpha:glyphAlpha:];

@end

@interface PLHighFidelityVideoOverlayButton : UIView <PLVideoOverlayButton> {
    /* instance variables */
    q _style;
    @"UIButton" _button;
    @"_UIBackdropView" _backdropView;
    @"UIImageView" _overlayPlayBackground;
    @ _target;
    : _action;
}

/* instance methods */
-[PLHighFidelityVideoOverlayButton layoutSubviews];
-[PLHighFidelityVideoOverlayButton dealloc];
-[PLHighFidelityVideoOverlayButton style];
-[PLHighFidelityVideoOverlayButton initWithStyle:];
-[PLHighFidelityVideoOverlayButton setTarget:action:];
-[PLHighFidelityVideoOverlayButton _playButtonTapped:];
-[PLHighFidelityVideoOverlayButton _playButtonActivate:];
-[PLHighFidelityVideoOverlayButton _playButtonDeactivate:];

@end

@interface PLImagePickerCameraView : CMKCameraView <PLVideoViewDelegate> {
    /* instance variables */
    B _allowsEditing;
    B _showsCropRegion;
    B _displayedInPopover;
    B _cropOverlayUsesTelephonyUI;
    B _wantsImageData;
    B __manipulatingCrop;
    B __shouldSkipPostcaptureReview;
    B __retakingPhoto;
    i _photoSavingOptions;
    i __enabledGestures;
    i __windowEdgeClip;
    @"NSDictionary" _imagePickerOptions;
    @"PLPhotoTileViewController" _tileViewController;
    @"CMKStillImageCaptureResponse" __mostRecentCaptureResponse;
    @"PLCropOverlay" __cropOverlay;
    @"PLVideoView" __videoView;
}

@property (T@"CMKStillImageCaptureResponse",R,N,V__mostRecentCaptureResponse) _mostRecentCaptureResponse;
@property (T@"PLCropOverlay",R,N,V__cropOverlay) _cropOverlay;
@property (TB,N,G_isManipulatingCrop,S_setManipulatingCrop:,V__manipulatingCrop) _manipulatingCrop;
@property (T@"PLVideoView",R,N,V__videoView) _videoView;
@property (Ti,N,S_setEnabledGestures:,V__enabledGestures) _enabledGestures;
@property (TB,R,N,V__shouldSkipPostcaptureReview) _shouldSkipPostcaptureReview;
@property (TB,N,G_isRetakingPhoto,S_setRetakingPhoto:,V__retakingPhoto) _retakingPhoto;
@property (Ti,N,S_setWindowEdgeClip:,V__windowEdgeClip) _windowEdgeClip;
@property (T@"NSDictionary",&,N,V_imagePickerOptions) imagePickerOptions;
@property (TB,N,V_allowsEditing) allowsEditing;
@property (TB,N,V_showsCropRegion) showsCropRegion;
@property (TB,D,N) controlsAreVisible;
@property (TB,N,GisDisplayedInPopover,V_displayedInPopover) displayedInPopover;
@property (T@"UIView",&,N) customOverlayView;
@property (TB,N,V_cropOverlayUsesTelephonyUI) cropOverlayUsesTelephonyUI;
@property (TB,N,V_wantsImageData) wantsImageData;
@property (Ti,N,V_photoSavingOptions) photoSavingOptions;
@property (T@"PLPhotoTileViewController",R,N,V_tileViewController) tileViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLImagePickerCameraView dealloc];
-[PLImagePickerCameraView hitTest:withEvent:];
-[PLImagePickerCameraView didMoveToWindow];
-[PLImagePickerCameraView setAllowsImageEditing:];
-[PLImagePickerCameraView allowsEditing];
-[PLImagePickerCameraView setAllowsEditing:];
-[PLImagePickerCameraView _videoView];
-[PLImagePickerCameraView initWithFrame:spec:];
-[PLImagePickerCameraView viewWillBeDisplayed];
-[PLImagePickerCameraView captureController:didCompleteResponse:forStillImageRequest:error:];
-[PLImagePickerCameraView _wantsSuspensionBlurs];
-[PLImagePickerCameraView _shouldBlurWhenSessionStops];
-[PLImagePickerCameraView _shouldStartPreviewWhenApplicationBecomesActive];
-[PLImagePickerCameraView _wantsCaptureAnimations];
-[PLImagePickerCameraView _shouldPausePreviewDuringCapture];
-[PLImagePickerCameraView _supportsPreviewingAfterCapture];
-[PLImagePickerCameraView performPostcapturePreviewForVideoAtPath:];
-[PLImagePickerCameraView cameraControllerPreviewDidStart:];
-[PLImagePickerCameraView _wantsFullScreenPreview];
-[PLImagePickerCameraView _shouldHideCancelButton];
-[PLImagePickerCameraView _isLockedToPortraitOrientation];
-[PLImagePickerCameraView _wantsOrientationAnimations];
-[PLImagePickerCameraView captureController:didStopRecordingForVideoRequest:];
-[PLImagePickerCameraView _bottomBarFrame];
-[PLImagePickerCameraView setAllowsMultipleModes:];
-[PLImagePickerCameraView _wantsForcedPreviewAspectRatio];
-[PLImagePickerCameraView _wantsPreviewSizeAdjustmentForBars];
-[PLImagePickerCameraView _windowEdgeClip];
-[PLImagePickerCameraView isDisplayedInPopover];
-[PLImagePickerCameraView setCropOverlayUsesTelephonyUI:];
-[PLImagePickerCameraView setPhotoSavingOptions:];
-[PLImagePickerCameraView setWantsImageData:];
-[PLImagePickerCameraView tileViewController];
-[PLImagePickerCameraView _resetImageTile];
-[PLImagePickerCameraView _isManipulatingCrop];
-[PLImagePickerCameraView _setWindowEdgeClip:];
-[PLImagePickerCameraView _updateImageEditability];
-[PLImagePickerCameraView _displaySizeForPreviewForCameraMode:];
-[PLImagePickerCameraView cropOverlayUsesTelephonyUI];
-[PLImagePickerCameraView imagePickerOptions];
-[PLImagePickerCameraView _setManipulatingCrop:];
-[PLImagePickerCameraView _setRetakingPhoto:];
-[PLImagePickerCameraView _allowsVideoEditing];
-[PLImagePickerCameraView _isRetakingPhoto];
-[PLImagePickerCameraView _shouldSkipPostcaptureReview];
-[PLImagePickerCameraView _previewVideoAtPath:];
-[PLImagePickerCameraView _setEnabledGestures:];
-[PLImagePickerCameraView showsCropRegion];
-[PLImagePickerCameraView wantsImageData];
-[PLImagePickerCameraView photoSavingOptions];
-[PLImagePickerCameraView _mostRecentCaptureResponse];
-[PLImagePickerCameraView _enabledGestures];
-[PLImagePickerCameraView cropOverlayWasOKed:];
-[PLImagePickerCameraView setImagePickerOptions:];
-[PLImagePickerCameraView customOverlayView];
-[PLImagePickerCameraView setCustomOverlayView:];
-[PLImagePickerCameraView _createCropOverlayIfNecessary];
-[PLImagePickerCameraView _cropOverlay];
-[PLImagePickerCameraView setShowsCropRegion:];
-[PLImagePickerCameraView setDisplayedInPopover:];
-[PLImagePickerCameraView setControlsAreVisible:];
-[PLImagePickerCameraView cropOverlay:didFinishSaving:];
-[PLImagePickerCameraView videoViewScrubberYOrigin:forOrientation:];
-[PLImagePickerCameraView videoViewCanBeginPlayback:];
-[PLImagePickerCameraView videoViewIsReadyToBeginPlayback:];
-[PLImagePickerCameraView videoViewDidBeginPlayback:];
-[PLImagePickerCameraView videoViewDidPausePlayback:];
-[PLImagePickerCameraView videoViewDidEndPlayback:didFinish:];
-[PLImagePickerCameraView cropOverlayWasCancelled:];
-[PLImagePickerCameraView cropOverlayWasToggled:];
-[PLImagePickerCameraView cropOverlayPlay:];
-[PLImagePickerCameraView cropOverlayPause:];
-[PLImagePickerCameraView photoTileViewControllerIsDisplayingLandscape:];
-[PLImagePickerCameraView verifyViewOrdering];

@end

@interface PLImageScrollView : UIScrollView {
    /* instance variables */
    B _adjustZoomScaleAfterRotation;
}

@property (TB,N,V_adjustZoomScaleAfterRotation) adjustZoomScaleAfterRotation;

/* instance methods */
-[PLImageScrollView initWithFrame:];
-[PLImageScrollView setFrame:];
-[PLImageScrollView _centerContentIfNecessary];
-[PLImageScrollView willAnimateRotationToInterfaceOrientation:];
-[PLImageScrollView setAdjustZoomScaleAfterRotation:];
-[PLImageScrollView adjustZoomScaleAfterRotation];

@end

@interface PLImageView : UIImageView {
    /* instance variables */
    @"NSString" _name;
    @"UIView" _borderView;
    @"PLVideoView" _videoView;
    @"PLPhotoTilePlaceholderView" _placeholderView;
    @"UIView" _leftAccessoryView;
    @"UIView" _bottomRightAccessoryView;
    {CGSize="width"d"height"d} _leftAccessoryViewOffset;
    @"UILabel" _textBadge;
    b1 _shadowEnabled;
    b1 _suppressShadowDrawing;
    b1 _borderViewIsVisible;
    b1 _drawsBorder;
    f _aspectRatio;
    d _lastBorderAlphaTime;
    d _lastShadowAlphaTime;
    d _transitionProgress;
    B _edgeAntialiasingEnabled;
    @"PLTiledLayer" _fullSizeImageTiledLayer;
    q _fullSizeImageOrientation;
    B _showsPlaceholder;
    d _accessoryViewsAlpha;
    d _placeholderScale;
}

@property (T@"NSString",C,N,V_name) name;
@property (TB,N,GisDimmed) dimmed;
@property (TB,N,GisBorderAndAccessoriesVisible) borderAndAccessoriesVisible;
@property (Tf,N) borderAndAccessoriesAlpha;
@property (TB,N) drawsBorder;
@property (TB,N,GisShadowEnabled) shadowEnabled;
@property (Td,N,V_transitionProgress) transitionProgress;
@property (T@"PLVideoView",&,N) videoView;
@property (T@"UIView",&,N,V_leftAccessoryView) leftAccessoryView;
@property (T{CGSize=dd},N,V_leftAccessoryViewOffset) leftAccessoryViewOffset;
@property (T@"UIView",&,N,V_bottomRightAccessoryView) bottomRightAccessoryView;
@property (Td,N,V_accessoryViewsAlpha) accessoryViewsAlpha;
@property (TB,R,N,V_showsPlaceholder) showsPlaceholder;
@property (Td,N,V_placeholderScale) placeholderScale;
@property (T{CGSize=dd},R,N) placeholderSize;

/* class methods */
+[PLImageView initialize];
+[PLImageView badgeOffset];
+[PLImageView textBadgeForString:photoSize:];
+[PLImageView shouldDrawShadows];

/* instance methods */
-[PLImageView initWithFrame:];
-[PLImageView layoutSubviews];
-[PLImageView setImage:];
-[PLImageView dealloc];
-[PLImageView sizeThatFits:];
-[PLImageView setName:];
-[PLImageView name];
-[PLImageView setShadowEnabled:];
-[PLImageView isShadowEnabled];
-[PLImageView setEdgeAntialiasingEnabled:];
-[PLImageView setTransitionProgress:];
-[PLImageView transitionProgress];
-[PLImageView videoView];
-[PLImageView setVideoView:];
-[PLImageView textBadgeString];
-[PLImageView setBorderAndAccessoriesVisible:];
-[PLImageView sizeThatFits:allowRounding:];
-[PLImageView setPlaceholderScale:];
-[PLImageView setBorderAndAccessoriesAlpha:];
-[PLImageView setBorderAndAccessoriesAlpha:forced:];
-[PLImageView updateFullSizeImageVisibleArea];
-[PLImageView isBorderAndAccessoriesVisible];
-[PLImageView setFullSizeImageJPEGData:size:orientation:];
-[PLImageView showsPlaceholder];
-[PLImageView setShowsPlaceholder:];
-[PLImageView setTextBadgeString:];
-[PLImageView renderSnapshotInContext:];
-[PLImageView setDrawsBorder:];
-[PLImageView _leftAccessoryViewFrame];
-[PLImageView _bottomRightAccessoryViewFrame];
-[PLImageView _updateShadowPath];
-[PLImageView _transformForFullSizeImageTiledLayer];
-[PLImageView _setShadowEnabled:force:];
-[PLImageView _updatePlaceholderAlpha];
-[PLImageView _updatePlaceholderLayout];
-[PLImageView setLeftAccessoryView:animated:];
-[PLImageView setBottomRightAccessoryView:animated:];
-[PLImageView parentDidLayout];
-[PLImageView borderAndAccessoriesAlpha];
-[PLImageView drawsBorder];
-[PLImageView setLeftAccessoryView:];
-[PLImageView setLeftAccessoryViewOffset:];
-[PLImageView setBottomRightAccessoryView:];
-[PLImageView setAccessoryViewsAlpha:];
-[PLImageView leftAccessoryView];
-[PLImageView leftAccessoryViewOffset];
-[PLImageView bottomRightAccessoryView];
-[PLImageView accessoryViewsAlpha];
-[PLImageView placeholderScale];
-[PLImageView placeholderSize];
-[PLImageView setDimmed:];
-[PLImageView isDimmed];

@end

@interface PLImportSessionInfo : NSObject {
    /* instance variables */
    @"NSMutableIndexSet" _importIndexes;
    @"NSMutableIndexSet" _importInProgressIndexes;
    @"NSMutableIndexSet" _importErrorIndexes;
    @"NSMutableIndexSet" _importCompleteIndexes;
    B _importComplete;
    B _importStopped;
    B _importingSelection;
}

@property (TB,N,V_importComplete) importComplete;
@property (TB,N,V_importStopped) importStopped;
@property (T@"NSIndexSet",R,&,N,V_importIndexes) importIndexes;
@property (T@"NSIndexSet",R,&,N,V_importInProgressIndexes) inProgressIndexes;
@property (T@"NSIndexSet",R,&,N,V_importErrorIndexes) errorIndexes;
@property (T@"NSIndexSet",R,&,N,V_importCompleteIndexes) completedIndexes;
@property (TB,N,V_importingSelection) importingSelection;

/* instance methods */
-[PLImportSessionInfo dealloc];
-[PLImportSessionInfo removeIndex:];
-[PLImportSessionInfo _isImportCompleteForIndex:];
-[PLImportSessionInfo importComplete];
-[PLImportSessionInfo inProgressIndexes];
-[PLImportSessionInfo errorIndexes];
-[PLImportSessionInfo completedIndexes];
-[PLImportSessionInfo beginImportForIndex:];
-[PLImportSessionInfo importIndexes];
-[PLImportSessionInfo shiftIndexesStartingAtIndex:by:];
-[PLImportSessionInfo completeImportForIndex:error:];
-[PLImportSessionInfo setImportComplete:];
-[PLImportSessionInfo importingSelection];
-[PLImportSessionInfo importStopped];
-[PLImportSessionInfo initWithImportIndexes:];
-[PLImportSessionInfo setImportingSelection:];
-[PLImportSessionInfo addIndexToImport:];
-[PLImportSessionInfo setImportStopped:];

@end

@interface PLInteractiveNavigationControllerView : UIView <UINavigationBarDelegate> {
    /* instance variables */
    @"UIView" _top;
    @"UIView" _bottom;
    @"UIView" _interactive;
    @"UIView" _overlay;
    @"UINavigationBar" _navBar;
    @"UIView" _header;
    @"UIView" _footer;
    q _orientation;
    {?="transitioning"b1"headerViewIsVisible"b1"footerViewIsVisible"b1} _controllerViewFlags;
}

@property (T@"UINavigationBar",R,&,N,V_navBar) navigationBar;
@property (T@"UIView",&,N,V_top) topView;
@property (T@"UIView",&,N,V_bottom) bottomView;
@property (T@"UIView",&,N,V_header) headerView;
@property (T@"UIView",&,N,V_footer) footerView;
@property (TB,N,GheaderViewIsHidden) headerViewHidden;
@property (TB,N,GfooterViewIsHidden) footerViewHidden;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLInteractiveNavigationControllerView initWithFrame:];
-[PLInteractiveNavigationControllerView layoutSubviews];
-[PLInteractiveNavigationControllerView dealloc];
-[PLInteractiveNavigationControllerView navigationBar];
-[PLInteractiveNavigationControllerView setInterfaceOrientation:];
-[PLInteractiveNavigationControllerView headerView];
-[PLInteractiveNavigationControllerView setHeaderView:];
-[PLInteractiveNavigationControllerView topView];
-[PLInteractiveNavigationControllerView bottomView];
-[PLInteractiveNavigationControllerView footerView];
-[PLInteractiveNavigationControllerView setFooterView:];
-[PLInteractiveNavigationControllerView setBottomView:];
-[PLInteractiveNavigationControllerView setTopView:];
-[PLInteractiveNavigationControllerView setHeaderViewHidden:animated:];
-[PLInteractiveNavigationControllerView setFooterViewHidden:animated:];
-[PLInteractiveNavigationControllerView _adjustViewFrame:];
-[PLInteractiveNavigationControllerView headerViewIsHidden];
-[PLInteractiveNavigationControllerView footerViewIsHidden];
-[PLInteractiveNavigationControllerView setInteractiveView:removePrevious:];
-[PLInteractiveNavigationControllerView setHeaderViewHidden:];
-[PLInteractiveNavigationControllerView setFooterViewHidden:];
-[PLInteractiveNavigationControllerView transitionWillBegin];
-[PLInteractiveNavigationControllerView transitionDidEnd];
-[PLInteractiveNavigationControllerView setInteractiveView:];
-[PLInteractiveNavigationControllerView interactiveView];
-[PLInteractiveNavigationControllerView setTopViewAlpha:];
-[PLInteractiveNavigationControllerView setOverlayView:];

@end

@interface PLInvitationRecipient : NSObject {
    /* instance variables */
    @"MFComposeRecipient" _mfRecipient;
    @"NSString" _firstName;
    @"NSString" _lastName;
    @"NSMutableArray" _allEmails;
    @"NSMutableArray" _allPhones;
    @"NSString" _selectedPhoneString;
    @"NSString" _selectedEmailString;
    @"NSString" _invalidAddressString;
}

@property (T@"NSString",R,C,N) firstName;
@property (T@"NSString",R,C,N) lastName;
@property (T@"NSArray",R,&,N,V_allEmails) allEmails;
@property (T@"NSArray",R,&,N,V_allPhones) allPhones;
@property (T@"NSString",R,C,N,V_selectedPhoneString) selectedPhoneString;
@property (T@"NSString",R,C,N,V_selectedEmailString) selectedEmailString;
@property (T@"NSString",R,C,N,V_invalidAddressString) invalidAddressString;

/* class methods */
+[PLInvitationRecipient validPhoneNumberFromString:];
+[PLInvitationRecipient validEmailAddressFromComposeRecipient:];

/* instance methods */
-[PLInvitationRecipient dealloc];
-[PLInvitationRecipient description];
-[PLInvitationRecipient displayName];
-[PLInvitationRecipient invalidAddressString];
-[PLInvitationRecipient firstName];
-[PLInvitationRecipient lastName];
-[PLInvitationRecipient allEmails];
-[PLInvitationRecipient allPhones];
-[PLInvitationRecipient initWithRecipient:];
-[PLInvitationRecipient selectedPhoneString];
-[PLInvitationRecipient selectedEmailString];

@end

@interface PLLabel : UILabel {
    /* instance variables */
    d shadowBlurRadius;
}

@property (Td,N,VshadowBlurRadius) shadowBlurRadius;

/* instance methods */
-[PLLabel setShadowBlurRadius:];
-[PLLabel drawTextInRect:];
-[PLLabel shadowBlurRadius];

@end

@interface PLLegibilityViewHelper : NSObject

/* class methods */
+[PLLegibilityViewHelper _imageFromLabel:sizeToFit:];
+[PLLegibilityViewHelper newLegibilityViewWithSettings:forLabel:sizeToFit:];
+[PLLegibilityViewHelper imageForText:font:textAlignment:constrainedToSize:];

@end

@interface PLLibraryImageDataProvider : NSObject {
    /* instance variables */
    @"PLImageCache" _imageCache;
    @"PLImageLoadingQueue" _imageLoadingQueue;
    @"NSMutableDictionary" _imageSources;
}

/* instance methods */
-[PLLibraryImageDataProvider init];
-[PLLibraryImageDataProvider dealloc];
-[PLLibraryImageDataProvider pauseLoading];
-[PLLibraryImageDataProvider resumeLoading];
-[PLLibraryImageDataProvider _imageSourceForFormat:];
-[PLLibraryImageDataProvider loadImageSynchronously:forAsset:format:priority:completion:];
-[PLLibraryImageDataProvider cancelLoadForAsset:];
-[PLLibraryImageDataProvider cancelLoadForAsset:format:];
-[PLLibraryImageDataProvider invalidateCachedImagesForAsset:];
-[PLLibraryImageDataProvider invalidateCachedImagesForAsset:format:];

@end

@interface PLMagicWallpaperImageViewController : PLWallpaperImageViewController

/* instance methods */
-[PLMagicWallpaperImageViewController loadView];
-[PLMagicWallpaperImageViewController initWithMagicWallpaper:options:];

@end

@interface PLMessageUIProxy : NSObject

/* class methods */
+[PLMessageUIProxy canSendMail];
+[PLMessageUIProxy MFSearchShadowViewClass];
+[PLMessageUIProxy MFMailComposeViewControllerClass];
+[PLMessageUIProxy newComposeViewController];
+[PLMessageUIProxy MFRecipientTableViewCellClass];
+[PLMessageUIProxy MFComposeRecipientViewClass];
+[PLMessageUIProxy newABUnknownPersonViewControllerWithEmailAddress:];
+[PLMessageUIProxy MFComposeRecipientClass];
+[PLMessageUIProxy MFContactsSearchResultsModelClass];
+[PLMessageUIProxy MFContactsSearchManagerClass];

@end

@interface PLMoviePlayerController : NSObject {
    /* instance variables */
    @"AVPlayerItem" _playerItem;
    @"AVPlayer" _player;
    @"PLMoviePlayerView" _view;
    @"UIAlertView" _alertView;
    @"PLTVOutWindow" _tvOutWindow;
    B _hasPendingTime;
    d _pendingTime;
    Q _pendingTimeSnapOption;
    B _forceUpdateCurrentTime;
    B _isExternalPlayback;
    B _exited;
    d _lastSetCurrentTimeTime;
    B _isSeeking;
    Q _backgroundTaskId;
    B _audioSessionActive;
    @"NSString" _originalAudioCategory;
    B _TVOutEnabled;
    B _forceDisableTVOut;
    B _isPreparedForPlayback;
    B _isActiveController;
    @"<PLMoviePlayerControllerDelegate>" _delegate;
    Q _bufferingState;
    Q _playbackState;
}

@property (TB,N,V_TVOutEnabled) TVOutEnabled;
@property (TB,N,S_setForceDisableTVOut:,V_forceDisableTVOut) forceDisableTVOut;
@property (TB,N,V_isActiveController) isActiveController;
@property (T@"<PLMoviePlayerControllerDelegate>",N,V_delegate) delegate;
@property (T@"AVPlayer",R,&,N,V_player) player;
@property (T@"PLMoviePlayerView",R,&,N,V_view) view;
@property (Tf,R,N) playbackRate;
@property (TQ,R,N,V_playbackState) playbackState;
@property (Td,R,N) duration;
@property (Td,N) currentTime;
@property (TQ,R,N,V_bufferingState) bufferingState;
@property (TB,R,N,V_isPreparedForPlayback) isPreparedForPlayback;

/* class methods */
+[PLMoviePlayerController AVAssetURLWithPath:];
+[PLMoviePlayerController _isStreamableAsset:];
+[PLMoviePlayerController _isNetworkSupportedPath:];

/* instance methods */
-[PLMoviePlayerController _unregisterForNotifications];
-[PLMoviePlayerController init];
-[PLMoviePlayerController setDelegate:];
-[PLMoviePlayerController dealloc];
-[PLMoviePlayerController delegate];
-[PLMoviePlayerController view];
-[PLMoviePlayerController duration];
-[PLMoviePlayerController alertView:clickedButtonAtIndex:];
-[PLMoviePlayerController stop];
-[PLMoviePlayerController currentTime];
-[PLMoviePlayerController observeValueForKeyPath:ofObject:change:context:];
-[PLMoviePlayerController play];
-[PLMoviePlayerController pause];
-[PLMoviePlayerController _screenDidConnect:];
-[PLMoviePlayerController _screenDidDisconnect:];
-[PLMoviePlayerController _allowsExternalPlayback];
-[PLMoviePlayerController _simpleRemoteNotification:];
-[PLMoviePlayerController bufferingState];
-[PLMoviePlayerController TVOutEnabled];
-[PLMoviePlayerController setTVOutEnabled:];
-[PLMoviePlayerController isPreparedForPlayback];
-[PLMoviePlayerController playbackRate];
-[PLMoviePlayerController videoOutActive];
-[PLMoviePlayerController externalPlaybackType];
-[PLMoviePlayerController _setBufferingState:];
-[PLMoviePlayerController _playerKeysToObserve];
-[PLMoviePlayerController _serverConnectionDidDie:];
-[PLMoviePlayerController tearDownTVOutWindow];
-[PLMoviePlayerController _updateBackgroundViewInformation];
-[PLMoviePlayerController _updateDisableAirPlayMirroringDuringPlayback];
-[PLMoviePlayerController _setupTVOutWindow];
-[PLMoviePlayerController _updateTVOutEnabled];
-[PLMoviePlayerController _tearDownTVOutWindow];
-[PLMoviePlayerController willResignAsActiveController];
-[PLMoviePlayerController didBecomeActiveController];
-[PLMoviePlayerController requestToBecomeActiveController];
-[PLMoviePlayerController requestToResignAsActiveController];
-[PLMoviePlayerController setPlayerItem:startTime:];
-[PLMoviePlayerController resetPlayer];
-[PLMoviePlayerController playDueToEnoughData];
-[PLMoviePlayerController isExternalPlayback];
-[PLMoviePlayerController playFromBeginning];
-[PLMoviePlayerController setCurrentTime:timeSnapOption:];
-[PLMoviePlayerController _tearDownPlayer];
-[PLMoviePlayerController _willSuspendNotification:];
-[PLMoviePlayerController _willBeginSuspendAnimationNotification:];
-[PLMoviePlayerController _willResignNotification:];
-[PLMoviePlayerController _setPlaybackState:];
-[PLMoviePlayerController _loadAsset:];
-[PLMoviePlayerController _didLoadValueOfKey:forAsset:];
-[PLMoviePlayerController _playerItemFailedToPlayToEnd:];
-[PLMoviePlayerController _streamRanDry];
-[PLMoviePlayerController _streamBufferFull];
-[PLMoviePlayerController _streamLikelyToKeepUp];
-[PLMoviePlayerController _streamUnlikelyToKeepUp];
-[PLMoviePlayerController _dispatchOnMainThreadWithBlock:];
-[PLMoviePlayerController _playerRateDidChange:];
-[PLMoviePlayerController setCurrentTime:timeSnapOption:forceUpdate:];
-[PLMoviePlayerController _delayedUpdateFromPendingTime];
-[PLMoviePlayerController _restoreTVOutVideoIfNecessary];
-[PLMoviePlayerController _pausePlaybackForNotification];
-[PLMoviePlayerController _setForceDisableTVOut:];
-[PLMoviePlayerController _displayVideoView];
-[PLMoviePlayerController isActiveController];
-[PLMoviePlayerController setIsActiveController:];
-[PLMoviePlayerController _playbackFailedWithError:];
-[PLMoviePlayerController _exitPlayer:];
-[PLMoviePlayerController pauseDueToInsufficientData];
-[PLMoviePlayerController forceDisableTVOut];
-[PLMoviePlayerController playbackState];
-[PLMoviePlayerController setCurrentTime:];
-[PLMoviePlayerController _asset];
-[PLMoviePlayerController player];
-[PLMoviePlayerController _updateFromPendingTime];
-[PLMoviePlayerController _setPlayerItem:];
-[PLMoviePlayerController _registerForNotifications];
-[PLMoviePlayerController _didEnterBackgroundNotification:];
-[PLMoviePlayerController _willEnterForegroundNotification:];
-[PLMoviePlayerController _setupPlayer];
-[PLMoviePlayerController _playerItemDidReachEndNotification:];
-[PLMoviePlayerController _playerItemFailedToPlayToEndNotification:];

@end

@interface PLMoviePlayerControllerManager : NSObject {
    /* instance variables */
    @"NSMutableArray" _playerStack;
}

/* class methods */
+[PLMoviePlayerControllerManager sharedInstance];

/* instance methods */
-[PLMoviePlayerControllerManager init];
-[PLMoviePlayerControllerManager dealloc];
-[PLMoviePlayerControllerManager moveControllerToTopOfStack:];
-[PLMoviePlayerControllerManager removeControllerFromStack:];

@end

@interface PLMoviePlayerView : UIView {
    /* instance variables */
    @"PLAVPlayerView" _avPlayerView;
    B _destinationPlaceholderHidden;
    q _destinationPlaceholderStyle;
}

@property (T@"UIView",R,&,N) videoView;
@property (T@"AVPlayer",&,N) player;
@property (Tq,R,N,V_destinationPlaceholderStyle) destinationPlaceholderStyle;
@property (TB,N,GisDestinationPlaceholderHidden) destinationPlaceholderHidden;

/* instance methods */
-[PLMoviePlayerView initWithFrame:];
-[PLMoviePlayerView dealloc];
-[PLMoviePlayerView videoView];
-[PLMoviePlayerView setScaleMode:];
-[PLMoviePlayerView destinationPlaceholderStyle];
-[PLMoviePlayerView setScaleMode:duration:];
-[PLMoviePlayerView setDestinationPlaceholderHidden:];
-[PLMoviePlayerView reattachVideoView];
-[PLMoviePlayerView isDestinationPlaceholderHidden];
-[PLMoviePlayerView _installBackgroundView:];
-[PLMoviePlayerView player];
-[PLMoviePlayerView setPlayer:];

@end

@interface PLMutableCameraImportQueue : NSObject {
    /* instance variables */
    @"NSMutableArray" _items;
}

/* instance methods */
-[PLMutableCameraImportQueue init];
-[PLMutableCameraImportQueue dealloc];
-[PLMutableCameraImportQueue description];
-[PLMutableCameraImportQueue currentItem];
-[PLMutableCameraImportQueue enqueueImportItem:];
-[PLMutableCameraImportQueue dequeueImportItem];

@end

@interface PLPersonTableViewCell : UITableViewCell {
    /* instance variables */
    @"UIImage" _personIcon;
    @"NSString" _personFirstName;
    @"NSString" _personLastName;
    @"UIImageView" __personIconImageView;
    @"UIImage" __personMonogramImage;
}

@property (T@"UIImageView",&,N,S_setPersonIconImageView:,V__personIconImageView) _personIconImageView;
@property (T@"UIImage",&,N,S_setPersonMonogramImage:,V__personMonogramImage) _personMonogramImage;
@property (T@"UIImage",&,N,V_personIcon) personIcon;
@property (T@"NSString",C,N,V_personFirstName) personFirstName;
@property (T@"NSString",C,N,V_personLastName) personLastName;

/* instance methods */
-[PLPersonTableViewCell layoutSubviews];
-[PLPersonTableViewCell dealloc];
-[PLPersonTableViewCell setPersonIcon:];
-[PLPersonTableViewCell setPersonFirstName:];
-[PLPersonTableViewCell setPersonLastName:];
-[PLPersonTableViewCell _personIconImageView];
-[PLPersonTableViewCell personIcon];
-[PLPersonTableViewCell _personMonogramImage];
-[PLPersonTableViewCell personFirstName];
-[PLPersonTableViewCell personLastName];
-[PLPersonTableViewCell _setPersonMonogramImage:];
-[PLPersonTableViewCell _updatePersonIconImageView];
-[PLPersonTableViewCell _setPersonIconImageView:];

@end

@interface PLPhotoTileCloudPlaceholderView : UIView <PLTilePlaceholderView> {
    /* instance variables */
    @"PLRoundProgressView" _loadingIndicatorView;
    @"UIView" _loadingContainerView;
    @"UIButton" _loadingErrorButton;
    B _indicatorIsVisible;
    B _showingError;
    B _showingLoading;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _imageRect;
    B _toolbarVisible;
    d _lastViewPhaseChangeDate;
    @"<PLPhotoTileCloudPlaceholderViewDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLPhotoTileCloudPlaceholderView initWithFrame:];
-[PLPhotoTileCloudPlaceholderView layoutSubviews];
-[PLPhotoTileCloudPlaceholderView dealloc];
-[PLPhotoTileCloudPlaceholderView pointInside:withEvent:];
-[PLPhotoTileCloudPlaceholderView showLoadingIndicator];
-[PLPhotoTileCloudPlaceholderView _retryDownload];
-[PLPhotoTileCloudPlaceholderView fadeOutSoonIfNeededAndRemoveFromSuperview:];
-[PLPhotoTileCloudPlaceholderView showLoadingIndicatorWhenReady];
-[PLPhotoTileCloudPlaceholderView showErrorIndicator];
-[PLPhotoTileCloudPlaceholderView updateCloudDownloadProgress:];
-[PLPhotoTileCloudPlaceholderView setToolbarVisible:];
-[PLPhotoTileCloudPlaceholderView setRetryDelegate:];
-[PLPhotoTileCloudPlaceholderView setImageRect:];

@end

@interface PLPhotoTilePlaceholderView : UIView <PLTilePlaceholderView> {
    /* instance variables */
    @"UIActivityIndicatorView" _loadingIndicatorView;
    @"UILabel" _loadingLabel;
    @"UIView" _loadingContainerView;
    d _lastViewPhaseChangeDate;
    B _indicatorIsVisible;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLPhotoTilePlaceholderView initWithFrame:];
-[PLPhotoTilePlaceholderView layoutSubviews];
-[PLPhotoTilePlaceholderView dealloc];
-[PLPhotoTilePlaceholderView showLoadingIndicator];
-[PLPhotoTilePlaceholderView fadeOutSoonIfNeededAndRemoveFromSuperview:];
-[PLPhotoTilePlaceholderView showLoadingIndicatorWhenReady];
-[PLPhotoTilePlaceholderView showErrorIndicator];
-[PLPhotoTilePlaceholderView updateCloudDownloadProgress:];
-[PLPhotoTilePlaceholderView setToolbarVisible:];
-[PLPhotoTilePlaceholderView setImageRect:];

@end

@interface PLPhotoTileViewController : UIViewController <UIScrollViewDelegate, UIGestureRecognizerDelegate, PLPhotoTileCloudPlaceholderViewDelegate> {
    /* instance variables */
    @"UIImage" _image;
    @"UIImage" _pendingImage;
    @"UIImage" _unscaledImage;
    @"PHAsset" _modelPhoto;
    @"PLImageScrollView" _scrollView;
    @"PLExpandableImageView" _imageView;
    @"PLVideoView" _videoView;
    @"UIImageView" _gradientView;
    @"UIImageView" _reviewCheckmarkImageView;
    @"UIView<PLTilePlaceholderView>" _placeholderView;
    B _currentTileDownloadFinished;
    @"UIGestureRecognizer" _singleTapGestureRecognizer;
    @"UIGestureRecognizer" _doubleTapGestureRecognizer;
    @"<PLPhotoTileViewControllerDelegate>" _tileDelegate;
    i _imageOrientation;
    {CGSize="width"d"height"d} _imageSize;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _tileFrame;
    B _zoomToFillInsteadOfToFit;
    B _useLessThanMinZoomForZoomedOutTest;
    B _allowZoomToFill;
    @ _orientationDelegate;
    f _cropRectZoomScale;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropOverlayRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropRect;
    d _doubleTapZoomScale;
    d _minZoomScale;
    d _zoomToFillScale;
    i _mode;
    B _clientIsTemporarilyWallpaper;
    B _userDidAdjustWallpaper;
    f _wallpaperPortraitZoomScale;
    f _wallpaperLandscapeZoomScale;
    f _zoomScaleBeforeZooming;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropRectBeforeDragging;
    B _force1XCroppedImage;
    B _forceNativeScreenScale;
    B _centerContentVertically;
    @? _didEndZoomingBlock;
    @"NSObject<OS_dispatch_source>" _dispatchTimer;
    d _dispatchStartTime;
    d _dispatchTimeElapsed;
    B _hasNotedZoom;
    b1 _imageIsThumbnail;
    b1 _isTVOut;
    b1 _zooming;
    b1 _autoZooming;
    b1 _zoomGesturesEnabled;
    b1 _userDidZoom;
    b1 _ignoreZoomChange;
    b1 _tileParentIsPageController;
    b1 _lockedUnderCropOverlay;
    b1 _viewDidAppear;
    b1 _viewWillAppear;
    b1 _didRequestFullSizeImage;
    b1 _useZoomScaleForCropRect;
    b1 _avalancheBadgeShouldBeHidden;
    b1 _badgeShouldBeVisible;
    @"PLTileContainerView" _containerView;
    @"PHCachingImageManager" __cachingImageManager;
    i _fullSizeImageRequestID;
    @"NSArray" _customCenterOverlayConstraints;
    B _shouldUpdateBadgeViewOptimalLayout;
    d _badgeViewOptimalLayoutLowestTop;
    B _isLoadingFullSizeImage;
    B _wantsCompactLayout;
    B _reviewing;
    B _picked;
    B _shouldHideProgressIndicator;
    B _shouldSupressViewWillTransitionToSize;
    @"UIView" __customCenterOverlay;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _overlayInsets;
}

@property (T@"UIView",&,N,S_setCustomCenterOverlay:,V__customCenterOverlay) _customCenterOverlay;
@property (T@"PHAsset",R,N) photo;
@property (T@"UIImage",&,N) thumbnailImage;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) tileFrame;
@property (T@"UIImage",&,N,V_unscaledImage) unscaledImage;
@property (TB,N,V_centerContentVertically) centerContentVertically;
@property (T{UIEdgeInsets=dddd},N,V_overlayInsets) overlayInsets;
@property (TB,N,V_forceNativeScreenScale) forceNativeScreenScale;
@property (TB,N,V_force1XCroppedImage) force1XCroppedImage;
@property (TB,N,V_wantsCompactLayout) wantsCompactLayout;
@property (TB,N,V_reviewing) reviewing;
@property (TB,N,V_picked) picked;
@property (TB,N,V_shouldHideProgressIndicator) shouldHideProgressIndicator;
@property (TB,N,V_shouldSupressViewWillTransitionToSize) shouldSupressViewWillTransitionToSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLPhotoTileViewController _shouldForwardViewWillTransitionToSize];
+[PLPhotoTileViewController tileSize];
+[PLPhotoTileViewController newPhotoTileViewControllerWithFrame:imageRef:imageOrientation:allowZoomToFill:mode:];
+[PLPhotoTileViewController newPhotoTileViewControllerWithFrame:modelPhoto:mode:];
+[PLPhotoTileViewController shouldShowPlaceholderForAsset:];
+[PLPhotoTileViewController tvOutTileSize];
+[PLPhotoTileViewController newPhotoTileViewControllerWithFrame:image:allowZoomToFill:mode:];

/* instance methods */
-[PLPhotoTileViewController init];
-[PLPhotoTileViewController dealloc];
-[PLPhotoTileViewController description];
-[PLPhotoTileViewController scrollViewDidZoom:];
-[PLPhotoTileViewController scrollViewWillBeginDragging:];
-[PLPhotoTileViewController scrollViewDidEndDragging:willDecelerate:];
-[PLPhotoTileViewController scrollViewDidEndDecelerating:];
-[PLPhotoTileViewController viewForZoomingInScrollView:];
-[PLPhotoTileViewController scrollViewWillBeginZooming:withView:];
-[PLPhotoTileViewController scrollViewDidEndZooming:withView:atScale:];
-[PLPhotoTileViewController gestureRecognizer:shouldReceiveTouch:];
-[PLPhotoTileViewController applicationDidBecomeActive:];
-[PLPhotoTileViewController applicationWillResignActive:];
-[PLPhotoTileViewController didMoveToParentViewController:];
-[PLPhotoTileViewController loadView];
-[PLPhotoTileViewController scrollView];
-[PLPhotoTileViewController image];
-[PLPhotoTileViewController shouldAutorotateToInterfaceOrientation:];
-[PLPhotoTileViewController imageOrientation];
-[PLPhotoTileViewController _imageOrientation];
-[PLPhotoTileViewController viewWillAppear:];
-[PLPhotoTileViewController viewDidAppear:];
-[PLPhotoTileViewController viewDidDisappear:];
-[PLPhotoTileViewController gesturesEnabled];
-[PLPhotoTileViewController setGesturesEnabled:];
-[PLPhotoTileViewController viewDidLayoutSubviews];
-[PLPhotoTileViewController scrollView:contentSizeForZoomScale:withProposedSize:];
-[PLPhotoTileViewController setZoomScale:];
-[PLPhotoTileViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PLPhotoTileViewController updateViewConstraints];
-[PLPhotoTileViewController imageView];
-[PLPhotoTileViewController allowsEditing];
-[PLPhotoTileViewController _updatePlaceholderVisibility];
-[PLPhotoTileViewController videoView];
-[PLPhotoTileViewController setVideoView:];
-[PLPhotoTileViewController setPicked:];
-[PLPhotoTileViewController minZoomScale];
-[PLPhotoTileViewController setTileDelegate:];
-[PLPhotoTileViewController setOrientationDelegate:];
-[PLPhotoTileViewController setForceNativeScreenScale:];
-[PLPhotoTileViewController setCropOverlayRect:forCropRect:];
-[PLPhotoTileViewController setOverlayInsets:];
-[PLPhotoTileViewController noteParentViewControllerDidDisappear];
-[PLPhotoTileViewController setFullSizeImage:];
-[PLPhotoTileViewController unscaledImage];
-[PLPhotoTileViewController _newOriginalImageForPickerFromCachedData];
-[PLPhotoTileViewController retryDownload];
-[PLPhotoTileViewController updateCloudDownloadProgress:];
-[PLPhotoTileViewController _viewWillMoveToSuperView:];
-[PLPhotoTileViewController _updateContentInset];
-[PLPhotoTileViewController _centerImageInScrollView];
-[PLPhotoTileViewController _handleDoubleTap:];
-[PLPhotoTileViewController _setPhoto:];
-[PLPhotoTileViewController setTileFrame:];
-[PLPhotoTileViewController _setImage:isThumbnail:preserveFrame:];
-[PLPhotoTileViewController _configureViews];
-[PLPhotoTileViewController initWithModelPhoto:image:frame:isThumbnail:imageOrientation:allowZoomToFill:mode:];
-[PLPhotoTileViewController cancelFullSizeImageRequest];
-[PLPhotoTileViewController _teardownDispatchTimer];
-[PLPhotoTileViewController _updateVideoViewForModelPhoto];
-[PLPhotoTileViewController _updatePlaceholderImageRect];
-[PLPhotoTileViewController setZoomingGesturesEnabled:];
-[PLPhotoTileViewController _setCustomCenterOverlay:];
-[PLPhotoTileViewController _customCenterOverlay];
-[PLPhotoTileViewController ensureFullSizeImageLoaded];
-[PLPhotoTileViewController defaultZoomScale];
-[PLPhotoTileViewController _showBadgeViewIfAppropriate];
-[PLPhotoTileViewController setBadgeVisible:animated:];
-[PLPhotoTileViewController _installSubview:];
-[PLPhotoTileViewController _updatePlaceholderViewAnimated:];
-[PLPhotoTileViewController _removePlaceholderView];
-[PLPhotoTileViewController _requestFullSizeImage];
-[PLPhotoTileViewController _clientIsWallpaper];
-[PLPhotoTileViewController overlayInsets];
-[PLPhotoTileViewController shouldHideProgressIndicator];
-[PLPhotoTileViewController photoShouldHaveHDRBadge];
-[PLPhotoTileViewController _setupBadgeView];
-[PLPhotoTileViewController photoShouldHaveAvalancheBadge];
-[PLPhotoTileViewController _updateReviewCheckmark];
-[PLPhotoTileViewController _updateModelPhotoWithImage:];
-[PLPhotoTileViewController updateZoomScales];
-[PLPhotoTileViewController _setDefaultZoomScale];
-[PLPhotoTileViewController _updateAggdKeys];
-[PLPhotoTileViewController isTVOut];
-[PLPhotoTileViewController tileIsOnScreen];
-[PLPhotoTileViewController setBadgeVisible:];
-[PLPhotoTileViewController _performDidEndZoomBlock];
-[PLPhotoTileViewController _repositionBadgeView];
-[PLPhotoTileViewController shouldSupressViewWillTransitionToSize];
-[PLPhotoTileViewController _performRotationUpdatesWithDuration:size:];
-[PLPhotoTileViewController minRotatedScale];
-[PLPhotoTileViewController _calculateZoomScale:inView:];
-[PLPhotoTileViewController _resetZoomCommon];
-[PLPhotoTileViewController _handleFullSizeImageRequestResult:dataUTI:orientation:];
-[PLPhotoTileViewController newCGImageBackedUIImage];
-[PLPhotoTileViewController force1XCroppedImage];
-[PLPhotoTileViewController forceNativeScreenScale];
-[PLPhotoTileViewController newImageWithCropRect:minimalCropDimension:croppedImageData:fullScreenImageData:fullScreenImage:imageCropRect:intersectCropWithFullRect:];
-[PLPhotoTileViewController _setDidEndZoomingBlock:];
-[PLPhotoTileViewController zoomToFillScale];
-[PLPhotoTileViewController _adjustScrollViewContentOffsetForInsets];
-[PLPhotoTileViewController isZoomedOut];
-[PLPhotoTileViewController _adjustZoomForEnteringMode:];
-[PLPhotoTileViewController setReviewing:animated:];
-[PLPhotoTileViewController _setupReviewCheckmark];
-[PLPhotoTileViewController initForPageController];
-[PLPhotoTileViewController initWithModelPhoto:thumbnailImage:size:];
-[PLPhotoTileViewController tileFrame];
-[PLPhotoTileViewController forceZoomingGesturesEnabled];
-[PLPhotoTileViewController expandableImageView];
-[PLPhotoTileViewController updateCenterOverlay];
-[PLPhotoTileViewController hideContentView];
-[PLPhotoTileViewController showContentView];
-[PLPhotoTileViewController tileDelegate];
-[PLPhotoTileViewController setTVOut:];
-[PLPhotoTileViewController userDidAdjustWallpaper];
-[PLPhotoTileViewController setClientIsWallpaper:];
-[PLPhotoTileViewController setAvalancheBadgesHidden:];
-[PLPhotoTileViewController installVideoOverlay:];
-[PLPhotoTileViewController setShouldHideProgressIndicator:];
-[PLPhotoTileViewController refreshTileWithFullScreenImage:modelPhoto:];
-[PLPhotoTileViewController didLoadImage];
-[PLPhotoTileViewController showErrorPlaceholderView];
-[PLPhotoTileViewController hasFullSizeImage];
-[PLPhotoTileViewController updateForVisibleOverlays:];
-[PLPhotoTileViewController resetZoom];
-[PLPhotoTileViewController dictionaryWithCroppedImageForRect:minimalCropDimension:withOptions:];
-[PLPhotoTileViewController zoomToScale:animated:completionBlock:];
-[PLPhotoTileViewController zoomToFitScale];
-[PLPhotoTileViewController currentToMinZoomRatio];
-[PLPhotoTileViewController currentToDefaultZoomRatio];
-[PLPhotoTileViewController setAllowsZoomToFill:];
-[PLPhotoTileViewController updateAfterCollapse];
-[PLPhotoTileViewController setLockedUnderCropOverlay:];
-[PLPhotoTileViewController setReviewing:];
-[PLPhotoTileViewController centerContentVertically];
-[PLPhotoTileViewController wantsCompactLayout];
-[PLPhotoTileViewController setWantsCompactLayout:];
-[PLPhotoTileViewController reviewing];
-[PLPhotoTileViewController picked];
-[PLPhotoTileViewController thumbnailImage];
-[PLPhotoTileViewController setThumbnailImage:];
-[PLPhotoTileViewController _updateSubviewOrdering];
-[PLPhotoTileViewController cachingImageManager];
-[PLPhotoTileViewController photo];
-[PLPhotoTileViewController setShouldSupressViewWillTransitionToSize:];
-[PLPhotoTileViewController setCenterContentVertically:];
-[PLPhotoTileViewController setForce1XCroppedImage:];
-[PLPhotoTileViewController setUnscaledImage:];
-[PLPhotoTileViewController _handleSingleTap:];

@end

@interface PLPhotosApplication : UIApplication <UIApplicationDelegate> {
    /* instance variables */
    B _receivingRemoteControlEvents;
    @"UIWindow" _window;
    B _urlNeedsHandling;
    i _observeForRechabilityChanges;
    B _isReachable;
    B _isOnWifi;
    B _photoStreamIsBusy;
    B _sharedPhotoStreamIsBusy;
    i _photoStreamActivityToken;
    i _sharedPhotoStreamActivityToken;
    i _sharedPhotoStreamInvitationFailureToken;
    @"NSString" _currentTestName;
    @"NSDictionary" _currentTestOptions;
    @"BLActivityAlert" _iPhotoMigrationActivityAlert;
}

@property (TB,R,N,V_isReachable) isReachable;
@property (TB,R,N,V_isOnWifi) isOnWifi;
@property (T@"NSString",&,N,V_currentTestName) currentTestName;
@property (T@"NSDictionary",&,N,V_currentTestOptions) currentTestOptions;
@property (T@"BLActivityAlert",&,N,V_iPhotoMigrationActivityAlert) iPhotoMigrationActivityAlert;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIWindow",&,N) window;

/* class methods */
+[PLPhotosApplication initialize];

/* instance methods */
-[PLPhotosApplication dealloc];
-[PLPhotosApplication applicationDidEnterBackground:];
-[PLPhotosApplication applicationWillEnterForeground:];
-[PLPhotosApplication applicationDidFinishLaunching:];
-[PLPhotosApplication rootViewController];
-[PLPhotosApplication _applicationDidBecomeActive:];
-[PLPhotosApplication _applicationDidResignActive:];
-[PLPhotosApplication photosPreferencesChanged];
-[PLPhotosApplication _networkReachabilityDidChange:];
-[PLPhotosApplication _startObservingReachabilityChanges];
-[PLPhotosApplication _stopObservingReachabilityChanges];
-[PLPhotosApplication enableNetworkObservation];
-[PLPhotosApplication disableNetworkObservation];
-[PLPhotosApplication isOnWifi];
-[PLPhotosApplication getSharedContactStore];
-[PLPhotosApplication _setImageOptions];
-[PLPhotosApplication mainWindow];
-[PLPhotosApplication _registerForPhotoStreamActivityNotifications];
-[PLPhotosApplication sharedFinishedLaunching:];
-[PLPhotosApplication _cleanUpOutboundSharingAssets];
-[PLPhotosApplication _updatePhotoStreamProgressDisplay];
-[PLPhotosApplication _updateSharedPhotoStreamProgressDisplay];
-[PLPhotosApplication setReceivingRemoteControlEvents:];
-[PLPhotosApplication _updateSuspensionSettings];
-[PLPhotosApplication _unregisterForPhotoStreamActivityNotifications];
-[PLPhotosApplication _updateNetworkActivityIndicatorAsync];
-[PLPhotosApplication _finishExtendedTest];
-[PLPhotosApplication useCompatibleSuspensionAnimation];
-[PLPhotosApplication visitViewControllersWithBlock:];
-[PLPhotosApplication iPhotoMigrationActivityAlert];
-[PLPhotosApplication setIPhotoMigrationActivityAlert:];
-[PLPhotosApplication handleImportCompleteAlertResponse:flags:];
-[PLPhotosApplication shouldAllowSBAlertSupression];
-[PLPhotosApplication getSharedAddressBook];
-[PLPhotosApplication isReachable];
-[PLPhotosApplication setCurrentTestName:];
-[PLPhotosApplication setCurrentTestOptions:];
-[PLPhotosApplication currentTestName];
-[PLPhotosApplication currentTestOptions];

@end

@interface PLPhotosDefaults : NSObject {
    /* instance variables */
    B _shouldPlayMusic;
    B _summarizeMomentSections;
    i _transition;
    @"MPMediaItemCollection" _musicCollection;
}

/* class methods */
+[PLPhotosDefaults sharedInstance];
+[PLPhotosDefaults randomTransition];

/* instance methods */
-[PLPhotosDefaults init];
-[PLPhotosDefaults dealloc];
-[PLPhotosDefaults setTransition:];
-[PLPhotosDefaults transition];
-[PLPhotosDefaults _reloadPhotoDefaultValuesAndNotify:];
-[PLPhotosDefaults reloadPhotoDefaultValues];
-[PLPhotosDefaults transitionForAnimationMovingForward:];
-[PLPhotosDefaults shouldPlayMusic];
-[PLPhotosDefaults setShouldPlayMusic:];
-[PLPhotosDefaults setMusicCollection:];
-[PLPhotosDefaults musicCollection];
-[PLPhotosDefaults summarizeMomentSections];

@end

@interface PLPlacesMapKitSupport : NSObject {
    /* instance variables */
    # _pinAnnotationViewClass;
    # _annotationViewClass;
    # _mapViewClass;
    # _polylineClass;
    # _polylineViewClass;
    # _polylineRendererClass;
    {?="origin"{?="x"d"y"d}"size"{?="width"d"height"d}} _mapRectWorld;
    {?="origin"{?="x"d"y"d}"size"{?="width"d"height"d}} _mapRectNull;
    ^? _mkMapRectMakeWithRadialDistance;
    ^? _mkMapRectUnion;
    ^? _mkMapRectIntersectsRect;
    ^? _mkMapRectIntersectsMapRectWrappingMeridian;
    ^? _mkCoordinateRegionForMapRect;
    ^? _mkMapRectForCoordinateRegion;
    ^? _mkMapPointForCoordinate;
    ^? _mkCoordinateForMapPoint;
    ^? _mkMapPointsPerMeterAtLatitude;
    ^? _mkMetersPerMapPointAtLatitude;
}

/* class methods */
+[PLPlacesMapKitSupport sharedInstance];

/* instance methods */
-[PLPlacesMapKitSupport init];
-[PLPlacesMapKitSupport pinAnnotationViewClass];
-[PLPlacesMapKitSupport polylineViewClass];
-[PLPlacesMapKitSupport mapViewClass];
-[PLPlacesMapKitSupport annotationViewClass];
-[PLPlacesMapKitSupport polylineClass];
-[PLPlacesMapKitSupport polylineRendererClass];
-[PLPlacesMapKitSupport mapRectIntersectsRect:rect:];
-[PLPlacesMapKitSupport mapRectWorld];
-[PLPlacesMapKitSupport coordinateRegionForMapRect:];
-[PLPlacesMapKitSupport mapRectForCoordinateRegion:];
-[PLPlacesMapKitSupport metersPerMapPointAtLatitude:];
-[PLPlacesMapKitSupport mapRectAtCoordinate:radialDistance:];
-[PLPlacesMapKitSupport mapRectIntersectsWrappingMeridian:rect:];
-[PLPlacesMapKitSupport mapPointsPerMeterAtLatitude:];
-[PLPlacesMapKitSupport mapPointForCoordinate:];
-[PLPlacesMapKitSupport mapRectNull];
-[PLPlacesMapKitSupport mapRectUnion:rect:];
-[PLPlacesMapKitSupport coordinateForMapPoint:];

@end

@interface PLProgressArcLayer : CALayer {
    /* instance variables */
    d _radius;
    d _startAngle;
    d _endAngle;
    d _lineWidth;
}

@property (Td,N,V_radius) radius;
@property (Td,N,V_startAngle) startAngle;
@property (Td,N,V_endAngle) endAngle;
@property (Td,N,V_lineWidth) lineWidth;

/* instance methods */
-[PLProgressArcLayer init];
-[PLProgressArcLayer lineWidth];
-[PLProgressArcLayer setLineWidth:];
-[PLProgressArcLayer setStartAngle:];
-[PLProgressArcLayer startAngle];
-[PLProgressArcLayer drawInContext:];
-[PLProgressArcLayer setRadius:];
-[PLProgressArcLayer radius];
-[PLProgressArcLayer setEndAngle:];
-[PLProgressArcLayer endAngle];

@end

@interface PLProgressHUD : UIView {
    /* instance variables */
    @"_UIBackdropView" _backdropView;
    @"UIActivityIndicatorView" _activityIndicatorView;
    @"UILabel" _label;
    @"UIImageView" _checkmarkView;
    B _isShowing;
}

/* instance methods */
-[PLProgressHUD initWithFrame:];
-[PLProgressHUD layoutSubviews];
-[PLProgressHUD hide];
-[PLProgressHUD dealloc];
-[PLProgressHUD sizeThatFits:];
-[PLProgressHUD setText:];
-[PLProgressHUD showInView:];
-[PLProgressHUD done];

@end

@interface PLProgressView : UIView {
    /* instance variables */
    @"UIButton" _cancelButton;
    @"UILabel" _labelView;
    @"UIProgressView" _progressView;
    @"UIView" _topDivider;
    b1 _didLayout;
    b1 _didSetPermanantTextOnLabelView;
    @"NSNumberFormatter" _progressFormatter;
    q _backgroundType;
    @"UIView" _backgroundView;
    @"UIView" _backgroundTintedView;
    @"_UIBackdropView" _backgroundBlurredView;
    B _showsCancelButton;
    @? _cancelationHandler;
}

@property (Tq,N,V_backgroundType) backgroundType;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"UIView",&,N,V_backgroundTintedView) backgroundTintedView;
@property (T@"_UIBackdropView",&,N,V_backgroundBlurredView) backgroundBlurredView;
@property (Tf,N) percentComplete;
@property (TB,N,V_showsCancelButton) showsCancelButton;
@property (T@?,C,N,V_cancelationHandler) cancelationHandler;

/* instance methods */
-[PLProgressView initWithFrame:];
-[PLProgressView layoutSubviews];
-[PLProgressView dealloc];
-[PLProgressView percentComplete];
-[PLProgressView setBackgroundView:];
-[PLProgressView backgroundView];
-[PLProgressView setShowsCancelButton:];
-[PLProgressView showsCancelButton];
-[PLProgressView setPercentComplete:];
-[PLProgressView setLabelText:];
-[PLProgressView _installBackgroundView];
-[PLProgressView _syncToBackgroundType];
-[PLProgressView _removeBackgroundTintedView];
-[PLProgressView _removeBackgroundBlurredView];
-[PLProgressView _installBackgroundBlurredView];
-[PLProgressView _installBackgroundTintedView];
-[PLProgressView backgroundBlurredView];
-[PLProgressView setBackgroundBlurredView:];
-[PLProgressView backgroundTintedView];
-[PLProgressView setBackgroundTintedView:];
-[PLProgressView cancelationHandler];
-[PLProgressView backgroundType];
-[PLProgressView setBackgroundType:];
-[PLProgressView setCancelationHandler:];
-[PLProgressView _cancel:];
-[PLProgressView updateUIForPublishingAgent:];

@end

@interface PLPublicURLActivityView : UIView {
    /* instance variables */
    @"UIActivityIndicatorView" _spinner;
    @"UILabel" _infoLabel;
}

/* instance methods */
-[PLPublicURLActivityView layoutSubviews];
-[PLPublicURLActivityView dealloc];
-[PLPublicURLActivityView initWithFrame:turningPublicURLON:];

@end

@interface PLPublishAlbum : NSObject {
    /* instance variables */
    @"NSString" _title;
}

@property (T@"NSString",&,N,V_title) title;

/* instance methods */
-[PLPublishAlbum dealloc];
-[PLPublishAlbum setTitle:];
-[PLPublishAlbum compare:];
-[PLPublishAlbum title];

@end

@interface PLPublishingAgent : NSObject <PLDataArrayInputStreamProgressDelegate, UIAlertViewDelegate> {
    /* instance variables */
    @ _userInfo;
    @ _delegate;
    @"NSString" _mediaPath;
    @"NSData" _mediaData;
    @"NSString" _mimeType;
    B _deleteAfterPublishing;
    d _changeRate;
    q _currentValue;
    d _estimatedTimeRemaining;
    q _maxValue;
    q _normalizedCurrentValue;
    q _normalizedMaxValue;
    f _percentComplete;
    f _remakingPercentComplete;
    f _progressMultiplier;
    @"NSMutableArray" _snapshotTimes;
    @"NSMutableArray" _snapshotValues;
    B _ownerIsCamera;
    B _needsRemaking;
    d _startTime;
    d _endTime;
    q _approximateHDUploadSize;
    q _approximateSDUploadSize;
    B _mediaIsHDVideo;
    B _enableHDUpload;
    B _needsTrimming;
    B _allowsHDOver3GUpload;
    i _selectedOption;
    @"PLVideoRemaker" _remaker;
    i _remakerMode;
    : _completionSelector;
    b1 _remakingWasCancelled;
    b1 _remaking;
    b1 _publishing;
    B _shouldCancelPublish;
}

@property (T@"<PLPublishingAgentDelegate>",N,V_delegate) delegate;
@property (TB,N,V_ownerIsCamera) ownerIsCamera;
@property (Tq,N,V_approximateHDUploadSize) approximateHDUploadSize;
@property (Tq,N,V_approximateSDUploadSize) approximateSDUploadSize;
@property (TB,N,V_mediaIsHDVideo) mediaIsHDVideo;
@property (TB,N,V_enableHDUpload) enableHDUpload;
@property (TB,N,V_needsTrimming) needsTrimming;
@property (Ti,N,V_remakerMode) remakerMode;
@property (Ti,N,V_selectedOption) selectedOption;
@property (Tf,N,V_progressMultiplier) progressMultiplier;
@property (TB,N,V_allowsHDOver3GUpload) allowsHDOver3GUpload;
@property (TB,N,V_shouldCancelPublish) shouldCancelPublish;
@property (TB,R,N) allowsCellularAccessForRequests;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLPublishingAgent canUploadHDVideoOverCellular];
+[PLPublishingAgent publishingAgentForBundleNamed:toPublishMedia:];

/* instance methods */
-[PLPublishingAgent publish];
-[PLPublishingAgent estimatedTimeRemaining];
-[PLPublishingAgent _updateStatisticsFromSnapshots];
-[PLPublishingAgent setDelegate:];
-[PLPublishingAgent dealloc];
-[PLPublishingAgent delegate];
-[PLPublishingAgent percentComplete];
-[PLPublishingAgent userInfo];
-[PLPublishingAgent alertView:clickedButtonAtIndex:];
-[PLPublishingAgent snapshot];
-[PLPublishingAgent navigationController];
-[PLPublishingAgent setUserInfo:];
-[PLPublishingAgent dismiss];
-[PLPublishingAgent serviceName];
-[PLPublishingAgent _networkReachabilityDidChange:];
-[PLPublishingAgent _cancelRemaking:];
-[PLPublishingAgent allowsHDOver3GUpload];
-[PLPublishingAgent setEnableHDUpload:];
-[PLPublishingAgent _startNetworkObservation];
-[PLPublishingAgent _setUpPublishingParams];
-[PLPublishingAgent initWithMedia:];
-[PLPublishingAgent setMediaPath:];
-[PLPublishingAgent setDeleteMediaFileAfterPublishing:];
-[PLPublishingAgent setMediaIsHDVideo:];
-[PLPublishingAgent setAllowsHDOver3GUpload:];
-[PLPublishingAgent _setApproximateVideoUploadSizes];
-[PLPublishingAgent setApproximateSDUploadSize:];
-[PLPublishingAgent setApproximateHDUploadSize:];
-[PLPublishingAgent _remakerModeForSelectedOption];
-[PLPublishingAgent _agentIsReadyToPublish:];
-[PLPublishingAgent _transcodeVideo:];
-[PLPublishingAgent _stopNetworkObservation];
-[PLPublishingAgent mediaTitle];
-[PLPublishingAgent _remakerDidFinish:];
-[PLPublishingAgent allowsViewingOnHost];
-[PLPublishingAgent allowsTellingFriend];
-[PLPublishingAgent tellAFriendURL];
-[PLPublishingAgent dataArrayInputStreamBytesWereRead:];
-[PLPublishingAgent allowsCellularAccessForRequests];
-[PLPublishingAgent setPublishing:];
-[PLPublishingAgent resignPublishingSheetResponders];
-[PLPublishingAgent cancelButtonClicked];
-[PLPublishingAgent doneButtonClicked];
-[PLPublishingAgent maximumVideoDuration];
-[PLPublishingAgent setTotalBytesWritten:totalBytes:];
-[PLPublishingAgent remakingPercentComplete];
-[PLPublishingAgent videoRemaker:progressDidChange:];
-[PLPublishingAgent progressViewMessageDuringRemake];
-[PLPublishingAgent ownerIsCamera];
-[PLPublishingAgent setOwnerIsCamera:];
-[PLPublishingAgent approximateHDUploadSize];
-[PLPublishingAgent approximateSDUploadSize];
-[PLPublishingAgent mediaIsHDVideo];
-[PLPublishingAgent enableHDUpload];
-[PLPublishingAgent needsTrimming];
-[PLPublishingAgent remakerMode];
-[PLPublishingAgent setSelectedOption:];
-[PLPublishingAgent progressMultiplier];
-[PLPublishingAgent setProgressMultiplier:];
-[PLPublishingAgent shouldCancelPublish];
-[PLPublishingAgent tellAFriendBody];
-[PLPublishingAgent tellAFriendSubject];
-[PLPublishingAgent cancelRemaking];
-[PLPublishingAgent mediaURL];
-[PLPublishingAgent setNeedsTrimming:];
-[PLPublishingAgent setTrimStartTime:andEndTime:];
-[PLPublishingAgent setRemakerMode:];
-[PLPublishingAgent presentModalSheetInViewController:];
-[PLPublishingAgent willDismiss];
-[PLPublishingAgent videoRemakerDidBeginRemaking:];
-[PLPublishingAgent videoRemakerDidEndRemaking:temporaryPath:];
-[PLPublishingAgent setShouldCancelPublish:];
-[PLPublishingAgent isRemaking];
-[PLPublishingAgent isPublishing];
-[PLPublishingAgent deleteMediaFileAfterPublishing];
-[PLPublishingAgent mediaPath];
-[PLPublishingAgent isVideoMedia];
-[PLPublishingAgent showAlertWithError:];
-[PLPublishingAgent selectedOption];
-[PLPublishingAgent mediaData];
-[PLPublishingAgent setMediaData:];

@end

@interface PLPublishingMedia : NSObject {
    /* instance variables */
    B _isVideo;
    B _isHDVideo;
    @ _asset;
    @"NSString" _pathForVideoFile;
    @"NSURL" _assetURL;
    d _duration;
}

@property (T@,&,N,V_asset) asset;
@property (TB,N,V_isVideo) isVideo;
@property (T@"NSString",&,N,V_pathForVideoFile) pathForVideoFile;
@property (T@"NSURL",&,N,V_assetURL) assetURL;
@property (TB,N,V_isHDVideo) isHDVideo;
@property (Td,N,V_duration) duration;

/* class methods */
+[PLPublishingMedia isValidPublishingMedia:];

/* instance methods */
-[PLPublishingMedia setAssetURL:];
-[PLPublishingMedia init];
-[PLPublishingMedia isEqual:];
-[PLPublishingMedia hash];
-[PLPublishingMedia duration];
-[PLPublishingMedia setDuration:];
-[PLPublishingMedia initWithAsset:];
-[PLPublishingMedia asset];
-[PLPublishingMedia setAsset:];
-[PLPublishingMedia isVideo];
-[PLPublishingMedia isHDVideo];
-[PLPublishingMedia initWithManagedAsset:];
-[PLPublishingMedia initWithAVURLAsset:];
-[PLPublishingMedia setPathForVideoFile:];
-[PLPublishingMedia setIsHDVideo:];
-[PLPublishingMedia pathForVideoFile];
-[PLPublishingMedia assetURL];
-[PLPublishingMedia setIsVideo:];

@end

@interface PLRoundProgressView : UIView {
    /* instance variables */
    {CGPoint="x"d"y"d} _pieCenter;
    d _pieRadius;
    @"NSTimer" _progressTimer;
    d _uiProgress;
    d _realProgress;
    d _increaseRate;
    @"NSDate" _prevUpdateTime;
    q _style;
    d _progress;
    @"UIView" __contentView;
    @"CAShapeLayer" __sliceLayer;
    @"CAShapeLayer" __circleLayer;
    @"PLProgressArcLayer" __progressArcLayer;
    @"CALayer" __irisGlyphLayer;
    d __contentsScale;
}

@property (T@"UIView",&,N,S_setContentView:,V__contentView) _contentView;
@property (T@"CAShapeLayer",&,N,S_setSliceLayer:,V__sliceLayer) _sliceLayer;
@property (T@"CAShapeLayer",&,N,S_setCircleLayer:,V__circleLayer) _circleLayer;
@property (T@"PLProgressArcLayer",&,N,S_setProgressArcLayer:,V__progressArcLayer) _progressArcLayer;
@property (T@"CALayer",&,N,S_setIrisGlyphLayer:,V__irisGlyphLayer) _irisGlyphLayer;
@property (Td,N,S_setContentsScale:,V__contentsScale) _contentsScale;
@property (Tq,R,N,V_style) style;
@property (Td,N,V_progress) progress;

/* instance methods */
-[PLRoundProgressView initWithFrame:];
-[PLRoundProgressView layoutSubviews];
-[PLRoundProgressView _contentView];
-[PLRoundProgressView dealloc];
-[PLRoundProgressView didMoveToWindow];
-[PLRoundProgressView style];
-[PLRoundProgressView setProgress:];
-[PLRoundProgressView initWithFrame:style:];
-[PLRoundProgressView progress];
-[PLRoundProgressView _setContentView:];
-[PLRoundProgressView _sliceLayer];
-[PLRoundProgressView _setSliceLayer:];
-[PLRoundProgressView _circleLayer];
-[PLRoundProgressView _setCircleLayer:];
-[PLRoundProgressView _irisGlyphLayer];
-[PLRoundProgressView _setIrisGlyphLayer:];
-[PLRoundProgressView _updateSubviews];
-[PLRoundProgressView startProgressTimer];
-[PLRoundProgressView resetProgress];
-[PLRoundProgressView _setContentsScale:];
-[PLRoundProgressView _updateSublayersContentsScale];
-[PLRoundProgressView _contentsScale];
-[PLRoundProgressView _progressArcLayer];
-[PLRoundProgressView setPieRadius:];
-[PLRoundProgressView _updateUIProgress];
-[PLRoundProgressView increaseUIProgress:];
-[PLRoundProgressView toRadian:];
-[PLRoundProgressView recalculateIncreaseProgress:withTimeDiff:];
-[PLRoundProgressView _setProgressArcLayer:];
-[PLRoundProgressView setInitialIncreaseRatePerFrame:];
-[PLRoundProgressView stopProgressTimer];

@end

@interface PLSlalomRegionEditor : UIControl {
    /* instance variables */
    @"UIImageView" _startHandleView;
    @"UIImageView" _endHandleView;
    @"UIImageView" _trackImageView;
    @"UIImageView" _trackSnapshotView;
    B _draggingStart;
    B _draggingEnd;
    d _touchOffset;
    B _zoomed;
    B _trackingZoom;
    {CGPoint="x"d"y"d} _touchLocationWhenTrackingZoomBegan;
    B _forceLayout;
    d _zoomMinValue;
    d _zoomMaxValue;
    B _zoomAnimating;
    @"<PLSlalomRegionEditorDelegate>" _delegate;
    d _trimHandleWidth;
    Q _regionEditorStyle;
    d _minValue;
    d _maxValue;
    d _startValue;
    d _endValue;
    d _zoomDelay;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _trackInsets;
}

@property (T@"<PLSlalomRegionEditorDelegate>",N,V_delegate) delegate;
@property (T{UIEdgeInsets=dddd},N,V_trackInsets) trackInsets;
@property (Td,N,V_trimHandleWidth) trimHandleWidth;
@property (TQ,N,V_regionEditorStyle) regionEditorStyle;
@property (Td,N,V_minValue) minValue;
@property (Td,N,V_maxValue) maxValue;
@property (Td,N,V_startValue) startValue;
@property (Td,N,V_endValue) endValue;
@property (Td,N,V_zoomDelay) zoomDelay;
@property (TB,N,GisZoomAnimating,SsetZoomAnimating:,V_zoomAnimating) zoomAnimating;

/* instance methods */
-[PLSlalomRegionEditor initWithFrame:];
-[PLSlalomRegionEditor layoutSubviews];
-[PLSlalomRegionEditor setDelegate:];
-[PLSlalomRegionEditor dealloc];
-[PLSlalomRegionEditor sizeThatFits:];
-[PLSlalomRegionEditor delegate];
-[PLSlalomRegionEditor gestureRecognizerShouldBegin:];
-[PLSlalomRegionEditor setEnabled:];
-[PLSlalomRegionEditor intrinsicContentSize];
-[PLSlalomRegionEditor cancelTrackingWithEvent:];
-[PLSlalomRegionEditor beginTrackingWithTouch:withEvent:];
-[PLSlalomRegionEditor continueTrackingWithTouch:withEvent:];
-[PLSlalomRegionEditor endTrackingWithTouch:withEvent:];
-[PLSlalomRegionEditor minValue];
-[PLSlalomRegionEditor setStartValue:];
-[PLSlalomRegionEditor setEndValue:];
-[PLSlalomRegionEditor isZoomAnimating];
-[PLSlalomRegionEditor zoomDelay];
-[PLSlalomRegionEditor setZoomDelay:];
-[PLSlalomRegionEditor _trackFrame];
-[PLSlalomRegionEditor _handleImage];
-[PLSlalomRegionEditor _handleTintColor];
-[PLSlalomRegionEditor _updateTrack];
-[PLSlalomRegionEditor _startHandleFrame];
-[PLSlalomRegionEditor _endHandleFrame];
-[PLSlalomRegionEditor setStartValue:notify:];
-[PLSlalomRegionEditor setEndValue:notify:];
-[PLSlalomRegionEditor _zoomMinValue];
-[PLSlalomRegionEditor _zoomMaxValue];
-[PLSlalomRegionEditor _handleFrameForValue:isStart:];
-[PLSlalomRegionEditor _valueFromHandleFrame:isStart:];
-[PLSlalomRegionEditor _trackFrameNoZoom];
-[PLSlalomRegionEditor _isZoomed];
-[PLSlalomRegionEditor _trackScale];
-[PLSlalomRegionEditor _trimHandleWidth];
-[PLSlalomRegionEditor _isTouch:inHandleIsStart:outTouchOffset:];
-[PLSlalomRegionEditor _beginTrackingZoomWithTouch:];
-[PLSlalomRegionEditor _updateSlidersWithTouch:];
-[PLSlalomRegionEditor _cancelZoomTrackingIfNeccessaryWithTouch:];
-[PLSlalomRegionEditor _stopTrackingAndSendControlEvents:];
-[PLSlalomRegionEditor _cancelTrackingZoom];
-[PLSlalomRegionEditor _cancelZoom];
-[PLSlalomRegionEditor _valueFromStartHandleFrame:];
-[PLSlalomRegionEditor _valueFromEndHandleFrame:];
-[PLSlalomRegionEditor _zoomPressWasHeld];
-[PLSlalomRegionEditor _trackImageForZoom:];
-[PLSlalomRegionEditor _trackColor];
-[PLSlalomRegionEditor _tickColor];
-[PLSlalomRegionEditor regionEditorStyle];
-[PLSlalomRegionEditor setTrackInsets:];
-[PLSlalomRegionEditor _drawCurveWithFlatEndsFromX:fromY:toX:toY:];
-[PLSlalomRegionEditor trackInsets];
-[PLSlalomRegionEditor endValue];
-[PLSlalomRegionEditor startValue];
-[PLSlalomRegionEditor maxValue];
-[PLSlalomRegionEditor setMaxValue:];
-[PLSlalomRegionEditor setMinValue:];
-[PLSlalomRegionEditor setRegionEditorStyle:];
-[PLSlalomRegionEditor setTrimHandleWidth:];
-[PLSlalomRegionEditor setZoomAnimating:];
-[PLSlalomRegionEditor setZoomMinValue:maxValue:];
-[PLSlalomRegionEditor trimHandleWidth];

@end

@interface PLStaticWallpaperImageViewController : PLWallpaperImageViewController

@property (TB,N) colorSamplingEnabled;

/* instance methods */
-[PLStaticWallpaperImageViewController viewWillAppear:];
-[PLStaticWallpaperImageViewController _preferredWhitePointAdaptivityStyle];
-[PLStaticWallpaperImageViewController photoTileViewControllerDidEndGesture:];
-[PLStaticWallpaperImageViewController setWallpaperForLocations:];
-[PLStaticWallpaperImageViewController providerLegibilitySettingsChanged:];
-[PLStaticWallpaperImageViewController _wallPaperPreviewControllerForPhotoIrisAsset:];
-[PLStaticWallpaperImageViewController _wallPaperPreviewControllerForAsset:];
-[PLStaticWallpaperImageViewController initWithImage:name:video:time:];
-[PLStaticWallpaperImageViewController _fetchImageForWallPaperAsset:resultHandler:];
-[PLStaticWallpaperImageViewController wallpaperImage];
-[PLStaticWallpaperImageViewController setColorSamplingEnabled:];
-[PLStaticWallpaperImageViewController colorSamplingEnabled];
-[PLStaticWallpaperImageViewController initWithUIImage:name:];
-[PLStaticWallpaperImageViewController initWithPhoto:];
-[PLStaticWallpaperImageViewController initWithUIImage:];

@end

@interface PLSyncProgressView : UIView {
    /* instance variables */
    @"UIActivityIndicatorView" _spinner;
    @"UILabel" _infoLabel;
    @"NSNumberFormatter" _countFormatter;
    i _style;
    i _progressType;
    Q _currentCount;
    Q _totalCount;
}

@property (Ti,R,N,V_style) style;
@property (Ti,R,N,V_progressType) progressType;
@property (TQ,R,N,V_currentCount) currentCount;
@property (TQ,R,N,V_totalCount) totalCount;

/* instance methods */
-[PLSyncProgressView layoutSubviews];
-[PLSyncProgressView dealloc];
-[PLSyncProgressView sizeThatFits:];
-[PLSyncProgressView style];
-[PLSyncProgressView intrinsicContentSize];
-[PLSyncProgressView initWithStyle:];
-[PLSyncProgressView currentCount];
-[PLSyncProgressView _progressDescription];
-[PLSyncProgressView progressType];
-[PLSyncProgressView setCurrentCount:totalCount:progressType:];
-[PLSyncProgressView totalCount];

@end

@interface PLTVOutWindow : UIWindow {
    /* instance variables */
    @"UIView" _backgroundView;
    @"UIView" _videoView;
}

/* instance methods */
-[PLTVOutWindow init];
-[PLTVOutWindow dealloc];
-[PLTVOutWindow videoView];
-[PLTVOutWindow setVideoView:];
-[PLTVOutWindow _setupTargetScreen:];

@end

@interface PLTableViewEditableCell : UITableViewCell <UITextViewDelegate, UITextFieldDelegate> {
    /* instance variables */
    @"PLTextView" _textView;
    @"UITextField" _textField;
    @"UILabel" _sizeTextLabel;
    @ _delegate;
    B _forceFirstResponder;
    i _cellStyle;
}

@property (Ti,N,V_cellStyle) style;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLTableViewEditableCell posterCellIdentifier];

/* instance methods */
-[PLTableViewEditableCell contentSize];
-[PLTableViewEditableCell layoutSubviews];
-[PLTableViewEditableCell setDelegate:];
-[PLTableViewEditableCell dealloc];
-[PLTableViewEditableCell resignFirstResponder];
-[PLTableViewEditableCell becomeFirstResponder];
-[PLTableViewEditableCell value];
-[PLTableViewEditableCell setValue:];
-[PLTableViewEditableCell style];
-[PLTableViewEditableCell setStyle:];
-[PLTableViewEditableCell isEditing];
-[PLTableViewEditableCell textViewDidBeginEditing:];
-[PLTableViewEditableCell textViewShouldEndEditing:];
-[PLTableViewEditableCell textViewDidChange:];
-[PLTableViewEditableCell textFieldDidBeginEditing:];
-[PLTableViewEditableCell textFieldShouldEndEditing:];
-[PLTableViewEditableCell textFieldShouldReturn:];
-[PLTableViewEditableCell _textFieldChanged];
-[PLTableViewEditableCell initWithFrame:multiLine:];
-[PLTableViewEditableCell initHDSDCell];
-[PLTableViewEditableCell initWithFrame:cellStyle:];
-[PLTableViewEditableCell forceFirstResponder:];
-[PLTableViewEditableCell sizeTextLabel];
-[PLTableViewEditableCell setPlaceholderText:];

@end

@interface PLTableViewEditableTagCell : PLTableViewEditableCell

/* instance methods */
-[PLTableViewEditableTagCell textField:shouldChangeCharactersInRange:replacementString:];
-[PLTableViewEditableTagCell textFieldShouldReturn:];

@end

@interface PLTextView : UITextView {
    /* instance variables */
    @"UILabel" _placeholder;
    B _showingPlaceholder;
}

/* instance methods */
-[PLTextView dealloc];
-[PLTextView touchesEnded:withEvent:];
-[PLTextView setContentOffset:];
-[PLTextView _placeholder];
-[PLTextView updatePlaceholder];
-[PLTextView setPlaceholderText:];

@end

@interface PLTile : NSObject {
    /* instance variables */
    ^{__IOSurface=} _decodedSurface;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _imageRect;
    @ _tileId;
    B _visible;
}

/* instance methods */
-[PLTile dealloc];
-[PLTile visible];
-[PLTile setVisible:];
-[PLTile setDecodedSurface:];
-[PLTile decodedSurface];
-[PLTile setTileId:];
-[PLTile tileId];
-[PLTile setImageRect:];
-[PLTile imageRect];

@end

@interface PLTileContainerView : UIView {
    /* instance variables */
    @"PLPhotoTileViewController" _photoTileController;
}

/* instance methods */
-[PLTileContainerView initWithFrame:];
-[PLTileContainerView canBecomeFirstResponder];
-[PLTileContainerView willMoveToSuperview:];
-[PLTileContainerView initWithFrame:photoTileController:];
-[PLTileContainerView clearBackReference];

@end

@interface PLTiledLayer : CALayer {
    /* instance variables */
    @"NSData" _jpegData;
    ^{jpegDecoder=^{ajdec}@} _decoders;
    i _decoderCount;
    i _tilePixelSize;
    i _maxNumberOfTiles;
    {CGSize="width"d"height"d} _fullSize;
    B _hasExtendedColorDisplay;
    B _shouldTile;
    ^{CGColorSpace=} _colorspace;
    I _decodePixelFormat;
    I _conversionPixelFormat;
    @"<MTLDevice><MTLDeviceSPI>" _metalDevice;
    @"<MTLCommandQueue>" _metalCmdQueue;
    @"MPSImageConversion" _metalConverter;
    ^{vImageConverter=} _vimageConverter;
    i _err;
    @"PLCache" _tileCache;
    ^{iosPoolOpaque=} _surfacePool;
    @"NSMutableSet" _visibleTileIds;
    @"NSMutableDictionary" _subLayers;
    @"NSObject<OS_dispatch_queue>" _decodeQueue;
    @"NSObject<OS_dispatch_queue>" _conversionQueue;
    I _requestId;
    i _zoomLevel;
    @"CALayer" _placeholderLayer;
    ^{CGImage=} _placeholderImage;
    d _zoomStartScale;
    i _lock;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _lastVisibleRect;
    d _lastZoomScale;
    B _showTileBorders;
}

@property (T{CGSize=dd},R,N) jpegImageSize;

/* instance methods */
-[PLTiledLayer dealloc];
-[PLTiledLayer removeAllTiles];
-[PLTiledLayer setupConverterForSourceColorSpace:destinationColorSpace:];
-[PLTiledLayer zoomStartScaleForImage:placeholderImageSize:];
-[PLTiledLayer prepareForDecoding];
-[PLTiledLayer runMetalConversionOnSurface:completionHandler:];
-[PLTiledLayer runVImageConversionOnSurface:completionHandler:];
-[PLTiledLayer updateSubLayers:];
-[PLTiledLayer visibleTileRegionHasChanged:level:];
-[PLTiledLayer decodeImageRectangle:forLevel:requestId:completionHandler:];
-[PLTiledLayer setVisibleRectangle:zoomScale:completionHandler:];
-[PLTiledLayer jpegImageSize];
-[PLTiledLayer initWithJPEGData:placeholderImage:screenSize:];
-[PLTiledLayer setVisibleRectangle:zoomScale:];
-[PLTiledLayer flushCache];

@end

@interface PLUICameraViewController : CMKCameraViewController <UIImagePickerCameraViewController> {
    /* instance variables */
    q _previousStatusBarStyle;
    q _newStatusBarStyle;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _previewViewTransform;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLUICameraViewController init];
-[PLUICameraViewController dealloc];
-[PLUICameraViewController preferredStatusBarStyle];
-[PLUICameraViewController prefersStatusBarHidden];
-[PLUICameraViewController preferredStatusBarUpdateAnimation];
-[PLUICameraViewController supportedInterfaceOrientations];
-[PLUICameraViewController shouldAutorotate];
-[PLUICameraViewController loadView];
-[PLUICameraViewController shouldAutorotateToInterfaceOrientation:];
-[PLUICameraViewController viewWillAppear:];
-[PLUICameraViewController viewWillDisappear:];
-[PLUICameraViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PLUICameraViewController _preferredWhitePointAdaptivityStyle];
-[PLUICameraViewController _showsCameraControls];
-[PLUICameraViewController _setShowsCameraControls:];
-[PLUICameraViewController _cameraOverlayView];
-[PLUICameraViewController _setCameraOverlayView:];
-[PLUICameraViewController _cameraViewTransform];
-[PLUICameraViewController _setCameraViewTransform:];
-[PLUICameraViewController _takePicture];
-[PLUICameraViewController _startVideoCapture];
-[PLUICameraViewController _stopVideoCapture];
-[PLUICameraViewController _cameraDevice];
-[PLUICameraViewController _setCameraDevice:];
-[PLUICameraViewController _cameraCaptureMode];
-[PLUICameraViewController _setCameraCaptureMode:];
-[PLUICameraViewController _cameraFlashMode];
-[PLUICameraViewController _setCameraFlashMode:];
-[PLUICameraViewController _imagePickerStatusBarStyle];
-[PLUICameraViewController initWithInitialImagePickerProperties:];
-[PLUICameraViewController _setImagePickerMediaTypes:];
-[PLUICameraViewController _displaysFullScreen];
-[PLUICameraViewController setAllowsEditing:];
-[PLUICameraViewController _applicationWillEnterForeground:];
-[PLUICameraViewController cameraViewShouldShowPreviewAfterSelection:];
-[PLUICameraViewController _editabilityChanged:];
-[PLUICameraViewController _cameraView];
-[PLUICameraViewController setWantsImageData:];
-[PLUICameraViewController _setCameraCaptureMode:device:];
-[PLUICameraViewController _setAllowsStillFromVideoMode:];
-[PLUICameraViewController _windowOrientationWillChange:];
-[PLUICameraViewController _adjustContentSizeForOrientation:];
-[PLUICameraViewController _updateCameraViewForPopover];
-[PLUICameraViewController cameraViewCancelled:];
-[PLUICameraViewController cameraViewWillRetakePhoto:];
-[PLUICameraViewController cameraViewWillPreviewPhoto:];
-[PLUICameraViewController cameraView:photoSaved:];
-[PLUICameraViewController cameraView:videoSavedToPath:editingInfo:];

@end

@interface PLUIEditImageViewController : PLUIImageViewController {
    /* instance variables */
    @ _delegate;
    i _saveOptions;
    i _mode;
}

@property (T@,N,V_delegate) delegate;
@property (Ti,N,V_mode) mode;

/* instance methods */
-[PLUIEditImageViewController setDelegate:];
-[PLUIEditImageViewController dealloc];
-[PLUIEditImageViewController delegate];
-[PLUIEditImageViewController setMode:];
-[PLUIEditImageViewController mode];
-[PLUIEditImageViewController imageFormat];
-[PLUIEditImageViewController cropOverlayMode];
-[PLUIEditImageViewController _contentAutoresizingMask];
-[PLUIEditImageViewController _tileAutoresizingMask];
-[PLUIEditImageViewController imageTile];
-[PLUIEditImageViewController setImageSavingOptions:];
-[PLUIEditImageViewController saveOptions];
-[PLUIEditImageViewController photo];
-[PLUIEditImageViewController initWithPhoto:];
-[PLUIEditImageViewController cropOverlayWasOKed:];
-[PLUIEditImageViewController cropOverlay:didFinishSaving:];
-[PLUIEditImageViewController cropOverlayWasCancelled:];

@end

@interface PLUIEditVideoViewController : PLUIImageViewController <UIImagePickerControllerDelegate, UINavigationControllerDelegate> {
    /* instance variables */
    @"NSDictionary" _options;
    @"UIImagePickerController" _imagePicker;
    @"UINavigationItem" _navItem;
    @ _delegate;
    # _viewClass;
    I _canCreateMetadata;
    B _parentInPopoverException;
}

@property (TB,N,V_parentInPopoverException) parentInPopoverException;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLUIEditVideoViewController setDelegate:];
-[PLUIEditVideoViewController dealloc];
-[PLUIEditVideoViewController delegate];
-[PLUIEditVideoViewController navigationItem];
-[PLUIEditVideoViewController loadView];
-[PLUIEditVideoViewController shouldAutorotateToInterfaceOrientation:];
-[PLUIEditVideoViewController _displaysFullScreen];
-[PLUIEditVideoViewController initWithProperties:];
-[PLUIEditVideoViewController cropOverlayMode];
-[PLUIEditVideoViewController previewFrame];
-[PLUIEditVideoViewController _viewClass];
-[PLUIEditVideoViewController uiipc_imagePickerOptions];
-[PLUIEditVideoViewController didChooseVideoAtURL:options:];
-[PLUIEditVideoViewController _trimMessage];
-[PLUIEditVideoViewController _editingForThirdParty];
-[PLUIEditVideoViewController _cancelTrim:];
-[PLUIEditVideoViewController _trimVideo:];
-[PLUIEditVideoViewController _setupNavigationItemAndTrimTitle:];
-[PLUIEditVideoViewController parentInPopoverException];
-[PLUIEditVideoViewController setViewClass:];
-[PLUIEditVideoViewController uiipc_imagePickerController];
-[PLUIEditVideoViewController initWithPhoto:trimTitle:];
-[PLUIEditVideoViewController initWithVideoURL:trimTitle:];
-[PLUIEditVideoViewController setParentInPopoverException:];
-[PLUIEditVideoViewController setImagePickerOptions:];
-[PLUIEditVideoViewController videoRemakerDidEndRemaking:temporaryPath:];
-[PLUIEditVideoViewController videoViewScrubberYOrigin:forOrientation:];
-[PLUIEditVideoViewController videoViewPlaybackDidFail:];
-[PLUIEditVideoViewController videoViewCanCreateMetadata:];

@end

@interface PLUIImageViewController : UIViewController <PLVideoViewDelegate, PLImageLoadingQueueDelegate, PLPhotoTileViewControllerDelegate> {
    /* instance variables */
    @"PLManagedAsset" _photo;
    ^{CGImage=} _imageRef;
    @"UIImage" _image;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cropRect;
    @"PLCropOverlay" _cropOverlay;
    @"PLPhotoTileViewController" _imageTile;
    @"PLVideoView" _videoView;
    @"PLVideoRemaker" _remaker;
    @"NSURL" _videoURL;
    @"PLImageCache" _imageCache;
    @"PLImageLoadingQueue" _imageLoadingQueue;
    @"PLImageSource" _imageSource;
    q _previousStatusBarStyle;
    q _newStatusBarStyle;
    b1 _allowEditing;
    b1 _statusBarWasHidden;
    b1 _isVideo;
    b1 _isDisappearing;
    b1 _remaking;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLUIImageViewController dealloc];
-[PLUIImageViewController prefersStatusBarHidden];
-[PLUIImageViewController preferredStatusBarUpdateAnimation];
-[PLUIImageViewController loadView];
-[PLUIImageViewController viewWillAppear:];
-[PLUIImageViewController viewDidAppear:];
-[PLUIImageViewController viewWillDisappear:];
-[PLUIImageViewController viewDidDisappear:];
-[PLUIImageViewController _preferredWhitePointAdaptivityStyle];
-[PLUIImageViewController _imagePickerStatusBarStyle];
-[PLUIImageViewController _removedAsTopViewController];
-[PLUIImageViewController initWithImageData:cropRect:];
-[PLUIImageViewController initWithUIImage:cropRect:];
-[PLUIImageViewController _displaysFullScreen];
-[PLUIImageViewController setAllowsEditing:];
-[PLUIImageViewController imageFormat];
-[PLUIImageViewController imageLoadingQueue:didLoadImage:forAsset:fromSource:];
-[PLUIImageViewController useButtonTitle];
-[PLUIImageViewController cropOverlayMode];
-[PLUIImageViewController _viewFrame];
-[PLUIImageViewController previewFrame];
-[PLUIImageViewController _viewClass];
-[PLUIImageViewController _contentAutoresizingMask];
-[PLUIImageViewController setupNavigationItem];
-[PLUIImageViewController _tileAutoresizingMask];
-[PLUIImageViewController clientIsWallpaper];
-[PLUIImageViewController _updateGestureSettings];
-[PLUIImageViewController wantsStatusBarVisible];
-[PLUIImageViewController desiredStatusBarAnimation];
-[PLUIImageViewController _editabilityChanged:];
-[PLUIImageViewController didChooseVideoAtURL:options:];
-[PLUIImageViewController attachScrubberPalette];
-[PLUIImageViewController _trimMessage];
-[PLUIImageViewController photoTileViewController:willAppear:];
-[PLUIImageViewController photoTileViewController:didAppear:];
-[PLUIImageViewController photoTileViewController:didDisappear:];
-[PLUIImageViewController photoTileViewControllerRequestsFullScreenImage:];
-[PLUIImageViewController photoTileViewControllerRequestsFullSizeImage:];
-[PLUIImageViewController photoTileViewControllerCancelImageRequests:];
-[PLUIImageViewController photoTileViewControllerSingleTap:];
-[PLUIImageViewController photoTileViewControllerDoubleTap:];
-[PLUIImageViewController photoTileViewControllerWillBeginGesture:];
-[PLUIImageViewController photoTileViewControllerDidEndGesture:];
-[PLUIImageViewController photoTileViewControllerAllowsEditing:];
-[PLUIImageViewController initWithImage:cropRect:];
-[PLUIImageViewController initWithVideoURL:];
-[PLUIImageViewController cropOverlay];
-[PLUIImageViewController setCropOverlayDone];
-[PLUIImageViewController videoView:scrubberWasCreated:slalomRegionEditor:];
-[PLUIImageViewController videoViewDidPausePlayback:didFinish:];
-[PLUIImageViewController initWithPhoto:];
-[PLUIImageViewController _enableCropOverlayIfNecessary];
-[PLUIImageViewController cropOverlayWasOKed:];
-[PLUIImageViewController videoRemakerDidBeginRemaking:];
-[PLUIImageViewController videoRemakerDidEndRemaking:temporaryPath:];
-[PLUIImageViewController cropOverlay:didFinishSaving:];
-[PLUIImageViewController videoViewScrubberYOrigin:forOrientation:];
-[PLUIImageViewController videoViewCanBeginPlayback:];
-[PLUIImageViewController videoViewIsReadyToBeginPlayback:];
-[PLUIImageViewController videoViewDidBeginPlayback:];
-[PLUIImageViewController videoViewDidEndPlayback:didFinish:];
-[PLUIImageViewController videoViewCanCreateMetadata:];
-[PLUIImageViewController cropOverlayWasCancelled:];
-[PLUIImageViewController cropOverlayPlay:];
-[PLUIImageViewController cropOverlayPause:];
-[PLUIImageViewController photoTileViewControllerIsDisplayingLandscape:];

@end

@interface PLUIPrivacyViewController : UIViewController {
    /* instance variables */
    B _showingAccessDeniedView;
    @"_UIAccessDeniedView" _accessDeniedView;
}

/* instance methods */
-[PLUIPrivacyViewController dealloc];
-[PLUIPrivacyViewController loadView];
-[PLUIPrivacyViewController shouldAutorotateToInterfaceOrientation:];
-[PLUIPrivacyViewController _setImagePickerMediaTypes:];
-[PLUIPrivacyViewController _updateAccessDeniedView];
-[PLUIPrivacyViewController _showCancelButton];
-[PLUIPrivacyViewController _cancelButtonClicked:];

@end

@interface PLUIView : UIView {
    /* instance variables */
    B _disableViewInPopoverRule;
}

@property (TB,N,V_disableViewInPopoverRule) disableViewInPopoverRule;

/* instance methods */
-[PLUIView didMoveToWindow];
-[PLUIView disableViewInPopoverRule];
-[PLUIView setDisableViewInPopoverRule:];

@end

@interface PLVideoEditingOverlayView : UIView {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UITextView" _bodyLabel;
}

/* instance methods */
-[PLVideoEditingOverlayView initWithFrame:];
-[PLVideoEditingOverlayView setTitle:];
-[PLVideoEditingOverlayView setBody:];

@end

@interface PLVideoPosterFrameView : UIView {
    /* instance variables */
    @"UIImageView" _imageView;
    q _scaleMode;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) imageFrame;

/* instance methods */
-[PLVideoPosterFrameView initWithFrame:];
-[PLVideoPosterFrameView setFrame:];
-[PLVideoPosterFrameView layoutSubviews];
-[PLVideoPosterFrameView setImage:];
-[PLVideoPosterFrameView dealloc];
-[PLVideoPosterFrameView image];
-[PLVideoPosterFrameView imageView];
-[PLVideoPosterFrameView setScaleMode:];
-[PLVideoPosterFrameView imageFrame];

@end

@interface PLVideoRemaker : NSObject {
    /* instance variables */
    @"NSString" _trimmedPath;
    d _duration;
    d _trimStartTime;
    d _trimEndTime;
    i _mode;
    @"AVAssetExportSession" _exportSession;
    f _percentComplete;
    @"NSTimer" _progressTimer;
    @"PLProgressView" _progressView;
    @ _delegate;
    B _shouldExportToPhotoDataDirectory;
    @? _progressHandler;
    @"NSString" _customAccessibilityLabel;
    @"PFVideoAVObjectBuilder" __videoAVObjectBuilder;
}

@property (T@"PFVideoAVObjectBuilder",R,&,N,V__videoAVObjectBuilder) _videoAVObjectBuilder;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (TB,N,V_shouldExportToPhotoDataDirectory) shouldExportToPhotoDataDirectory;
@property (T@"NSString",C,N,V_customAccessibilityLabel) customAccessibilityLabel;

/* class methods */
+[PLVideoRemaker fileLengthLimitForRemakerMode:];
+[PLVideoRemaker getSDRemakerModeForMode:];
+[PLVideoRemaker approximateByteSizeForMode:duration:];
+[PLVideoRemaker getHDRemakerModeForMode:];
+[PLVideoRemaker maximumDurationForTrimMode:];

/* instance methods */
-[PLVideoRemaker cancel];
-[PLVideoRemaker setDelegate:];
-[PLVideoRemaker dealloc];
-[PLVideoRemaker delegate];
-[PLVideoRemaker duration];
-[PLVideoRemaker setDuration:];
-[PLVideoRemaker setMode:];
-[PLVideoRemaker mode];
-[PLVideoRemaker setProgressHandler:];
-[PLVideoRemaker _exportCompletedWithSuccess:];
-[PLVideoRemaker _videoAVObjectBuilder];
-[PLVideoRemaker initWithPublishingMedia:];
-[PLVideoRemaker messageForRemakingProgress];
-[PLVideoRemaker _metadata];
-[PLVideoRemaker shouldExportToPhotoDataDirectory];
-[PLVideoRemaker _fileFormatForURL:];
-[PLVideoRemaker _resetProgressTimer];
-[PLVideoRemaker _removeProgressTimer];
-[PLVideoRemaker _didEndRemakingWithTemporaryPath:];
-[PLVideoRemaker customAccessibilityLabel];
-[PLVideoRemaker progressHandler];
-[PLVideoRemaker trimEndTime];
-[PLVideoRemaker setTrimEndTime:];
-[PLVideoRemaker trimStartTime];
-[PLVideoRemaker setTrimStartTime:];
-[PLVideoRemaker initWithAVAsset:];
-[PLVideoRemaker setCustomAccessibilityLabel:];
-[PLVideoRemaker initWithManagedAsset:applyVideoAdjustments:];
-[PLVideoRemaker setShouldExportToPhotoDataDirectory:];
-[PLVideoRemaker remake];
-[PLVideoRemaker progressView];
-[PLVideoRemaker _updateProgress];

@end

@interface PLVideoView : UIView <UIMovieScrubberDelegate, UIMovieScrubberDataSource, PLMoviePlayerControllerDelegate, PLSlalomRegionEditorDelegate> {
    /* instance variables */
    @"PLManagedAsset" _videoCameraImage;
    @"NSString" _pathToOriginalVideo;
    @"NSURL" _videoURL;
    @"PLPhotoTileViewController" _imageTile;
    @"PLVideoPosterFrameView" _posterFrameView;
    @"UIView" _videoOverlayBackgroundView;
    @"PLVideoEditingOverlayView" _trimMessageView;
    @"UIImage" _posterFrameImage;
    @"UIImage" _snapshotImage;
    d _scrubberWidth;
    q _scaleMode;
    @"UIView" _scrubberBackgroundView;
    @"UIView" _scrubberTitleView;
    @"NSTimer" _scrubberUpdateTimer;
    @"NSDictionary" _thumbnailOptionsDict;
    {CGSize="width"d"height"d} _thumbnailSize;
    @"PLPhotoBakedThumbnails" _bakedLandscapeThumbnails;
    @"PLPhotoBakedThumbnails" _bakedPortraitThumbnails;
    @"AVAssetExportSession" _exportSession;
    d _remakerStartTime;
    d _remakerEndTime;
    @"NSString" _trimmedPath;
    @"NSString" _videoPathAfterTrim;
    @"NSTimer" _trimProgressTimer;
    @"PLManagedAsset" _trimmedVideoClip;
    @"PLProgressStack" _trimProgressStack;
    f _progress;
    @"PLMoviePlayerController" _moviePlayer;
    @"<PLVideoViewDelegate>" _delegate;
    d _maximumTrimLength;
    d _lastScrubbedValue;
    d _lastActualValue;
    d _duration;
    d _cachedCurrentPlaybackTime;
    @"NSArray" _imageGenerators;
    @"NSLock" _thumbnailReqlock;
    @"NSObject<OS_dispatch_queue>" _thumbnailReqQueue;
    @"AVAssetExportSession" _airplayExportSession;
    B _isAirPlay;
    b1 _showsPlayButton;
    b1 _showsScrubber;
    b1 _canEdit;
    b1 _loadMediaImmediately;
    b1 _scrubberIsSubview;
    b1 _viewWillAppear;
    b1 _didLayout;
    b1 _wasPlayingBeforeScrub;
    b1 _playFromBeginning;
    b1 _needsReloadScrubberThumbnails;
    b1 _playing;
    b1 _editing;
    b1 _disableEditAfterTrim;
    b1 _scrubbing;
    b1 _scrubbingToRight;
    b1 _deleteOriginalFile;
    b1 _passthroughTrimming;
    b1 _preparingMoviePlayer;
    b1 _preparedMoviePlayer;
    b1 _isMoviePlayerActive;
    b1 _moviePlayerIsReady;
    b1 _moviePlayerIsReadyForDisplay;
    b1 _moviePlayerDidBuffer;
    b1 _showingOverlay;
    b1 _showingScrubber;
    b1 _showScrubberWhenMovieIsReady;
    b1 _playbackDidBegin;
    b1 _loadScrubberThumbnails;
    b1 _videoIsLandscape;
    b1 _canCreateMetadata;
    b1 _createPreviewPosterFrame;
    b1 _isTrimming;
    b1 _wasTrimmedInPlace;
    b1 _remakingFailed;
    @"NSMutableArray" _summaryThumbnailRequestTimestamps;
    @"NSMutableArray" _detailThumbnailRequestTimestamps;
    @"UIMovieScrubber" _scrubber;
    @"PLSlalomRegionEditor" _slalomRegionEditor;
    @"NSMutableDictionary" _cachedThumbnails;
    @"NSArray" _landscapeSummaryThumbnailTimestamps;
    @"NSArray" _portraitSummaryThumbnailTimestamps;
    @"UIActivityIndicatorView" _spinner;
    @"UIActivityIndicatorView" _shadowSpinner;
    @"UIView<PLVideoOverlayButton>" _videoOverlayPlayButton;
    B _useLandscapeCache;
    d _videoStreamingStartTime;
    B _allowSlalomEditor;
    B _prepareMoviePlayerForScrubberAutomatically;
    B _shouldPlayVideoWhenViewAppears;
    B __didInsertMoviePlayerView;
    B __didEditSlalom;
    B __isFetchingVideo;
    B __localVideoUnavailable;
    B __canAttemptFetchingVideoDerivative;
    B __attemptFetchingVideoDerivative;
    B __slalomRegionEditorCreatedForScrubber;
    @"PFVideoAVObjectBuilder" __videoAVObjectBuilder;
    q __expectedNotificationsCount;
    @"PFVideoAdjustments" __adjustmentsToCommit;
}

@property (T@"NSString",R,&,N) _pathForVideoPreviewFile;
@property (T@"NSString",R,&,N) _pathForPrebakedLandscapeScrubberThumbnails;
@property (T@"NSString",R,&,N) _pathForPrebakedPortraitScrubberThumbnails;
@property (TB,R,N) _mediaIsPlayable;
@property (TB,R,N) _didSetPhotoData;
@property (TB,N,V__didInsertMoviePlayerView) _didInsertMoviePlayerView;
@property (TB,N,S_setDidEditSlalom:,V__didEditSlalom) _didEditSlalom;
@property (T@"PFVideoAVObjectBuilder",R,N,V__videoAVObjectBuilder) _videoAVObjectBuilder;
@property (TB,R,N,V__isFetchingVideo) _isFetchingVideo;
@property (TB,N,S_setLocalVideoUnavailable:,V__localVideoUnavailable) _localVideoUnavailable;
@property (Tq,R,N,V__expectedNotificationsCount) _expectedNotificationsCount;
@property (T@"PFVideoAdjustments",R,N,V__adjustmentsToCommit) _adjustmentsToCommit;
@property (TB,N,S_setCanAttemptFetchingVideoDerivative:,V__canAttemptFetchingVideoDerivative) _canAttemptFetchingVideoDerivative;
@property (TB,N,S_setAttemptFetchingVideoDerivative:,V__attemptFetchingVideoDerivative) _attemptFetchingVideoDerivative;
@property (T@"PLProgressStack",&,N,V_trimProgressStack) trimProgressStack;
@property (TB,R,N,V__slalomRegionEditorCreatedForScrubber) _slalomRegionEditorCreatedForScrubber;
@property (T@"NSString",R,&,N) pathForVideoFile;
@property (T@"<PLVideoViewDelegate>",N) delegate;
@property (T@"PLPhotoTileViewController",N) imageTile;
@property (T@"PLManagedAsset",R,N) videoCameraImage;
@property (T@"PLManagedAsset",&,N) trimmedVideoClip;
@property (TB,N,V_allowSlalomEditor) allowSlalomEditor;
@property (T@"UIView",R,N,V_scrubberBackgroundView) scrubberBackgroundView;
@property (T@"UIImage",R,N) posterFrameImage;
@property (T@"PLVideoPosterFrameView",R,&,N,V_posterFrameView) posterFrameView;
@property (Td,R,N) duration;
@property (TB,N,GisEditing) editing;
@property (Td,R,N) startTime;
@property (Td,R,N) endTime;
@property (T@"NSString",R,N) videoPathAfterTrim;
@property (T@"UIImageView",R,N) previewImageView;
@property (TB,N) showsPlayOverlay;
@property (TB,N) showsScrubber;
@property (TB,N,V_prepareMoviePlayerForScrubberAutomatically) prepareMoviePlayerForScrubberAutomatically;
@property (TB,N) loadMediaImmediately;
@property (TB,N,V_shouldPlayVideoWhenViewAppears) shouldPlayVideoWhenViewAppears;
@property (TB,N) canEdit;
@property (TB,N) scrubberIsSubview;
@property (Td,N,V_scrubberWidth) scrubberWidth;
@property (Td,N) currentTime;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLVideoView _enqueueOverlayPlayButton:];
+[PLVideoView _dequeueOverlayPlayButton];
+[PLVideoView videoViewForVideoFileAtURL:];

/* instance methods */
-[PLVideoView setFrame:];
-[PLVideoView layoutSubviews];
-[PLVideoView setDelegate:];
-[PLVideoView dealloc];
-[PLVideoView hitTest:withEvent:];
-[PLVideoView description];
-[PLVideoView delegate];
-[PLVideoView duration];
-[PLVideoView touchesEnded:withEvent:];
-[PLVideoView _reset];
-[PLVideoView stop];
-[PLVideoView _setDuration:];
-[PLVideoView viewWillAppear:];
-[PLVideoView didMoveToSuperview];
-[PLVideoView willMoveToSuperview:];
-[PLVideoView setProgress:];
-[PLVideoView isEditing];
-[PLVideoView setEditing:animated:];
-[PLVideoView setEditing:];
-[PLVideoView startTime];
-[PLVideoView currentTime];
-[PLVideoView isPlaying];
-[PLVideoView movieScrubber:requestThumbnailImageForTimestamp:isSummaryThumbnail:];
-[PLVideoView movieScrubber:valueDidChange:];
-[PLVideoView movieScrubber:editingStartValueDidChange:];
-[PLVideoView movieScrubber:editingEndValueDidChange:];
-[PLVideoView movieScrubberWillBeginRequestingThumbnails:];
-[PLVideoView movieScrubberDidFinishRequestingThumbnails:];
-[PLVideoView movieScrubberWillBeginEditing:];
-[PLVideoView movieScrubberDidCancelEditing:];
-[PLVideoView movieScrubberDidBeginEditing:];
-[PLVideoView movieScrubberEditingAnimationFinished:];
-[PLVideoView movieScrubber:widthDelta:originXDelta:];
-[PLVideoView movieScrubberDidBeginAnimatingZoom:];
-[PLVideoView movieScrubberDidEndAnimatingZoom:];
-[PLVideoView movieScrubber:willZoomToMinimumValue:maximumValue:];
-[PLVideoView movieScrubberDuration:];
-[PLVideoView movieScrubberDidBeginScrubbing:withHandle:];
-[PLVideoView movieScrubberDidEndScrubbing:withHandle:];
-[PLVideoView movieScrubber:evenlySpacedTimestamps:startingAt:endingAt:];
-[PLVideoView movieScrubber:requestThumbnailImageForTimestamp:];
-[PLVideoView movieScrubberThumbnailAspectRatio:];
-[PLVideoView setMaximumTrimLength:];
-[PLVideoView play];
-[PLVideoView applicationWillResignActive];
-[PLVideoView pause];
-[PLVideoView _screenDidConnect:];
-[PLVideoView _screenDidDisconnect:];
-[PLVideoView endTime];
-[PLVideoView canEdit];
-[PLVideoView toggleScaleMode:];
-[PLVideoView viewDidDisappear];
-[PLVideoView viewDidAppear];
-[PLVideoView _networkReachabilityDidChange:];
-[PLVideoView initWithFrame:videoCameraImage:orientation:];
-[PLVideoView setLoadMediaImmediately:];
-[PLVideoView setScrubberIsSubview:];
-[PLVideoView scrubberBackgroundView];
-[PLVideoView videoCameraImage];
-[PLVideoView hideTrimMessage];
-[PLVideoView previewImageView];
-[PLVideoView _initWithFrame:videoCameraImage:orientation:];
-[PLVideoView _canAccessVideo];
-[PLVideoView _cancelRemaking:];
-[PLVideoView _commitPendingAdjustmentsUpdateAndWait:completionHandler:];
-[PLVideoView setTrimProgressStack:];
-[PLVideoView _clearImageGenerators];
-[PLVideoView _cancelAirplayExportSession];
-[PLVideoView _playerIsAirplay];
-[PLVideoView _setupMoviePlayerIfNecessary];
-[PLVideoView _didInsertMoviePlayerView];
-[PLVideoView isTrimming];
-[PLVideoView _scrubberAnimationFinished];
-[PLVideoView _hideTrimMessageView:];
-[PLVideoView _shouldShowSlalomEditor];
-[PLVideoView _removeScrubber];
-[PLVideoView _scrubberBackgroundHeight];
-[PLVideoView scrubberWidth];
-[PLVideoView _updateSlalomRegionEditorRange];
-[PLVideoView _updateSlalomRegionEditorState];
-[PLVideoView _updateForEditing];
-[PLVideoView allowSlalomEditor];
-[PLVideoView _mediaIsPlayable];
-[PLVideoView playButtonClicked:];
-[PLVideoView removeVideoOverlay];
-[PLVideoView _videoOverlayFadeOutDidFinish];
-[PLVideoView _updateScaleModeForSize:];
-[PLVideoView _updateScrubberFrame];
-[PLVideoView _playbackFinished];
-[PLVideoView _shouldStreamVideo];
-[PLVideoView _verifyOrRestartPlayback];
-[PLVideoView _displayPlaySpinner];
-[PLVideoView _updateSnapshotImage];
-[PLVideoView _didBeginPlayback];
-[PLVideoView moviePlayerHeadsetPlayPausePressed:];
-[PLVideoView _removePlaySpinner];
-[PLVideoView _thumbnailSourceAsset];
-[PLVideoView _configureImageGenerator:thumbnailSize:forSummaryThumbnails:];
-[PLVideoView _savePreviewPosterFrameImage:];
-[PLVideoView _pathForVideoPreviewFile];
-[PLVideoView _insertMoviePlayerViewIfNecessary];
-[PLVideoView _requestPreviewPosterFrameForVideoSize:];
-[PLVideoView _setNeedsReloadScrubberThumbnails:];
-[PLVideoView _updateScrubberVisibilityWithDuration:];
-[PLVideoView _updatePosterFrameVisibility];
-[PLVideoView _prepareMoviePlayerIfNeeded];
-[PLVideoView _setLocalVideoUnavailable:];
-[PLVideoView _prepareAndResumePlayback];
-[PLVideoView _canHandleAdjustmentData:];
-[PLVideoView _setCanAttemptFetchingVideoDerivative:];
-[PLVideoView _updateVideoAVObjectBuilderFromContentEditingInput:];
-[PLVideoView _fetchNonlocalVideo];
-[PLVideoView _mediaIsCloudSharedStreamedVideo];
-[PLVideoView _canPlayCloudSharedStreamedVideoWithLocalVideo];
-[PLVideoView _assetForVideoURL:];
-[PLVideoView _localVideoUnavailable];
-[PLVideoView _fetchLocalContentEditingInput];
-[PLVideoView _shouldPlayFlattenedVideo];
-[PLVideoView _isFlattenedVideoUpToDate];
-[PLVideoView _filePathForFlattenedVideo];
-[PLVideoView _flattenVideoWithCompletionHandler:];
-[PLVideoView _configurePlayerForStreamedVideoIfNecessary];
-[PLVideoView _assetForVideoPath:];
-[PLVideoView _updateScrubberForSlowMotion];
-[PLVideoView moviePlayerReadyToPlay:];
-[PLVideoView _optionsForAVURLAsset];
-[PLVideoView _movieTimeFromScrubberTime:];
-[PLVideoView _scrubToMovieTime:];
-[PLVideoView _setMoviePlayerActive:];
-[PLVideoView _setPlaybackDidBegin:];
-[PLVideoView setShowsScrubber:duration:];
-[PLVideoView _showVideoOverlay];
-[PLVideoView _canAttemptFetchingVideoDerivative];
-[PLVideoView _canAirPlayCurrentVideo];
-[PLVideoView _movieScrubberDuration];
-[PLVideoView _scrubberStartTime];
-[PLVideoView _pathForPrebakedLandscapeScrubberThumbnails];
-[PLVideoView _pathForPrebakedPortraitScrubberThumbnails];
-[PLVideoView _shouldStreamCloudPhotoLibraryVideo];
-[PLVideoView _addThumbnailRequestForTimestamp:isSummaryThumbnail:];
-[PLVideoView _loadThumbnailsIntoDictionary:isLandscape:aspectRatio:];
-[PLVideoView _updateScrubberValue];
-[PLVideoView _removeScrubberUpdateTimer];
-[PLVideoView playingToAirTunes];
-[PLVideoView _hideVideoOverlay:];
-[PLVideoView _invalidateSnapshotImage];
-[PLVideoView _didScrubToValue:withHandle:];
-[PLVideoView _serviceImageGenerationRequests];
-[PLVideoView _thumbnailTimeFromScrubberTime:];
-[PLVideoView _canCreateMetadata];
-[PLVideoView _saveCachedThumbnailsIfNecessary];
-[PLVideoView _setPlaying:];
-[PLVideoView setTrimmedVideoClip:];
-[PLVideoView _informDelegateAboutProgressChange:];
-[PLVideoView _updateTrimProgress];
-[PLVideoView trimProgressStack];
-[PLVideoView cancelTrim];
-[PLVideoView _removeTrimProgressTimer];
-[PLVideoView _thumbnailsWereRegenerated:error:contextInfo:];
-[PLVideoView _enqueueAdjustmentsForCommit];
-[PLVideoView _canEditDuration:];
-[PLVideoView _exportCompletedWithSuccess:];
-[PLVideoView _resetTrimProgressTimer];
-[PLVideoView _resetScrubberUpdateTimer];
-[PLVideoView _createScrubberIfNeeded];
-[PLVideoView _reloadScrubberThumbnailsIfNeeded];
-[PLVideoView _updatePosterImageView];
-[PLVideoView shouldPlayVideoWhenViewAppears];
-[PLVideoView loadMediaImmediately];
-[PLVideoView setShouldPlayVideoWhenViewAppears:];
-[PLVideoView _videoSnapshot];
-[PLVideoView _mediaIsVideo];
-[PLVideoView _didSetPhotoData];
-[PLVideoView _scrubberTimeFromMovieTime:];
-[PLVideoView _scrubberTimeNeedsMapping];
-[PLVideoView _handleScreenConnectionChange:];
-[PLVideoView _scrubToSlalomRegionEditorStartHandle:];
-[PLVideoView _didEditSlalom];
-[PLVideoView _setDidEditSlalom:];
-[PLVideoView _cancelDelayedCommitPendingAdjustmentsUpdate];
-[PLVideoView _commitPendingAdjustmentsUpdate];
-[PLVideoView _filePathForFlattenedVideoMetadata];
-[PLVideoView _readMetadataFromPath:];
-[PLVideoView _metadataForFlattenedVideo];
-[PLVideoView _pathForOriginalFile];
-[PLVideoView _deleteFileAtPath:];
-[PLVideoView _writeMetadata:toPath:];
-[PLVideoView moviePlayerControllerDidBecomeActiveController:];
-[PLVideoView moviePlayerControllerWillResignAsActiveController:];
-[PLVideoView moviePlayerExitRequest:exitReason:];
-[PLVideoView moviePlayerReadyToDisplay:];
-[PLVideoView moviePlayerBufferingStateDidChange:];
-[PLVideoView moviePlayerPlaybackStateDidChange:fromPlaybackState:];
-[PLVideoView moviePlayerPlaybackRateDidChange:];
-[PLVideoView moviePlayerPlaybackDidEnd:];
-[PLVideoView moviePlayerDurationAvailable:];
-[PLVideoView moviePlayerUpdatedDestinationPlaceholder:];
-[PLVideoView moviePlayerWasSuspendedDuringPlayback:];
-[PLVideoView moviePlayerEncounteredAuthenticationError:];
-[PLVideoView moviePlayerShouldNotifyOnPreparationError:];
-[PLVideoView moviePlayerControllerShouldAllowExternalPlayback:];
-[PLVideoView moviePlayerDidChangeExternalPlaybackType:];
-[PLVideoView moviePlayerRequestsPickedAirplayRoute:];
-[PLVideoView moviePlayerHeadsetNextTrackPressed:];
-[PLVideoView moviePlayerHeadsetPreviousTrackPressed:];
-[PLVideoView videoScrubber];
-[PLVideoView slalomRegionEditor];
-[PLVideoView videoOverlayPlayButton];
-[PLVideoView updateScaleMode];
-[PLVideoView movieScrubber:timestampsStartingAt:endingAt:maxCount:];
-[PLVideoView importerFinishedProcessingTrimmedVideo:];
-[PLVideoView deleteOriginalFileAfterTrim];
-[PLVideoView wasTrimmedInPlace];
-[PLVideoView trimUsingMode:saveACopy:];
-[PLVideoView videoPathAfterTrim];
-[PLVideoView trimmedVideoClip];
-[PLVideoView newPreviewImageData:];
-[PLVideoView imageTile];
-[PLVideoView handleDoubleTap];
-[PLVideoView playingToVideoOut];
-[PLVideoView forceStop];
-[PLVideoView commitPendingUpdatesWithCompletionHandler:];
-[PLVideoView setPosterFrameImage:];
-[PLVideoView posterFrameImage];
-[PLVideoView showsPlayOverlay];
-[PLVideoView showsScrubber];
-[PLVideoView prepareMoviePlayer];
-[PLVideoView notifyRequiredResourcesDownloaded];
-[PLVideoView scrubberIsSubview];
-[PLVideoView notifyOfChange:shouldReloadBlock:];
-[PLVideoView shouldShowCopyCalloutAtPoint:];
-[PLVideoView _moviePlayer];
-[PLVideoView updateForRotationWithDuration:isLandscape:];
-[PLVideoView setScrubberWidth:];
-[PLVideoView posterFrameView];
-[PLVideoView setAllowSlalomEditor:];
-[PLVideoView prepareMoviePlayerForScrubberAutomatically];
-[PLVideoView setPrepareMoviePlayerForScrubberAutomatically:];
-[PLVideoView set_didInsertMoviePlayerView:];
-[PLVideoView _videoAVObjectBuilder];
-[PLVideoView _isFetchingVideo];
-[PLVideoView _expectedNotificationsCount];
-[PLVideoView _adjustmentsToCommit];
-[PLVideoView _attemptFetchingVideoDerivative];
-[PLVideoView _setAttemptFetchingVideoDerivative:];
-[PLVideoView _slalomRegionEditorCreatedForScrubber];
-[PLVideoView applicationDidEnterBackground];
-[PLVideoView _tearDownMoviePlayer];
-[PLVideoView setCurrentTime:];
-[PLVideoView slalomRegionEditorDidBeginEditing:withStartHandle:];
-[PLVideoView slalomRegionEditorDidEndEditing:];
-[PLVideoView slalomRegionEditorStartValueChanged:];
-[PLVideoView slalomRegionEditorEndValueChanged:];
-[PLVideoView slalomRegionEditorRequestForceZoom:];
-[PLVideoView slalomRegionEditorRequestForceUnzoom:];
-[PLVideoView pathForVideoFile];
-[PLVideoView setShowsScrubber:];
-[PLVideoView setShowsPlayOverlay:];
-[PLVideoView setCanEdit:];
-[PLVideoView setImageTile:];
-[PLVideoView showTrimMessage:withBottomY:];

@end

@interface PLWallpaperButton : UIButton <_UIBackdropViewObserver> {
    /* instance variables */
    @"UIImageView" _titleMaskImageView;
    @"_UIBackdropView" _backdropView;
}

@property (T@"UIImageView",&,N,V_titleMaskImageView) titleMaskImageView;
@property (T@"_UIBackdropView",&,N,V_backdropView) backdropView;

/* class methods */
+[PLWallpaperButton autoLayoutCommonWallpaperButtonWithStyle:];
+[PLWallpaperButton autoLayoutCommonWallpaperButton];

/* instance methods */
-[PLWallpaperButton initWithFrame:];
-[PLWallpaperButton dealloc];
-[PLWallpaperButton setEnabled:];
-[PLWallpaperButton initWithFrame:style:];
-[PLWallpaperButton setHighlighted:];
-[PLWallpaperButton setSelected:];
-[PLWallpaperButton setBackdropView:];
-[PLWallpaperButton backdropView];
-[PLWallpaperButton backdropViewDidChange:];
-[PLWallpaperButton _setupBackdropView];
-[PLWallpaperButton titleMaskImageView];
-[PLWallpaperButton setTitleMaskImageView:];

@end

@interface PLWallpaperImageViewController : PLUIEditImageViewController <SBFLegibilitySettingsProviderDelegate> {
    /* instance variables */
    @"PLWallpaperNavigationItem" _navItem;
    i _wallpaperMode;
    @"NSArray" _navigationToolbarItems;
    B _saveWallpaperData;
    @"NSString" _wallpaperTitle;
    b1 _didSetImageMode;
    B _isWallpaperEdit;
    B __statusBarHidden;
    @"SBSUIWallpaperPreviewViewController" _wallpaperPreviewViewController;
    q _previewVariant;
    q _previewType;
    q __statusBarStyle;
}

@property (Tq,N,V_previewVariant) previewVariant;
@property (Tq,N,V_previewType) previewType;
@property (TB,N,V_isWallpaperEdit) isWallpaperEdit;
@property (Tq,N,S_setStatusBarStyle:,V__statusBarStyle) _statusBarStyle;
@property (TB,N,S_setStatusBarHidden:,V__statusBarHidden) _statusBarHidden;
@property (T@"SBSUIWallpaperPreviewViewController",&,N,V_wallpaperPreviewViewController) wallpaperPreviewViewController;
@property (TB,N,V_saveWallpaperData) saveWallpaperData;
@property (T@"NSString",C,N,V_wallpaperTitle) wallpaperTitle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLWallpaperImageViewController init];
-[PLWallpaperImageViewController dealloc];
-[PLWallpaperImageViewController navigationItem];
-[PLWallpaperImageViewController preferredStatusBarStyle];
-[PLWallpaperImageViewController preferredStatusBarUpdateAnimation];
-[PLWallpaperImageViewController loadView];
-[PLWallpaperImageViewController shouldAutorotateToInterfaceOrientation:];
-[PLWallpaperImageViewController viewWillAppear:];
-[PLWallpaperImageViewController viewWillDisappear:];
-[PLWallpaperImageViewController viewDidDisappear:];
-[PLWallpaperImageViewController _statusBarStyle];
-[PLWallpaperImageViewController observeValueForKeyPath:ofObject:change:context:];
-[PLWallpaperImageViewController _setStatusBarHidden:];
-[PLWallpaperImageViewController imageFormat];
-[PLWallpaperImageViewController setImageAsHomeScreenClicked:];
-[PLWallpaperImageViewController setImageAsLockScreenClicked:];
-[PLWallpaperImageViewController setImageAsHomeScreenAndLockScreenClicked:];
-[PLWallpaperImageViewController motionToggledManually:];
-[PLWallpaperImageViewController uiipc_useTelephonyUI];
-[PLWallpaperImageViewController cropOverlayMode];
-[PLWallpaperImageViewController _viewFrame];
-[PLWallpaperImageViewController _contentAutoresizingMask];
-[PLWallpaperImageViewController setupNavigationItem];
-[PLWallpaperImageViewController _tileAutoresizingMask];
-[PLWallpaperImageViewController clientIsWallpaper];
-[PLWallpaperImageViewController wantsStatusBarVisible];
-[PLWallpaperImageViewController desiredStatusBarAnimation];
-[PLWallpaperImageViewController photoTileViewControllerRequestsFullScreenImage:];
-[PLWallpaperImageViewController wallpaperPreviewViewController];
-[PLWallpaperImageViewController prepareForBackground:];
-[PLWallpaperImageViewController prepareForForeground:];
-[PLWallpaperImageViewController setPreviewVariant:];
-[PLWallpaperImageViewController setPreviewType:];
-[PLWallpaperImageViewController initWithWallpaperVariant:];
-[PLWallpaperImageViewController setWallpaperPreviewViewController:];
-[PLWallpaperImageViewController _updatePreviewFrame:];
-[PLWallpaperImageViewController _updateTitles];
-[PLWallpaperImageViewController _setStatusBarStyle:];
-[PLWallpaperImageViewController wallpaperTitle];
-[PLWallpaperImageViewController _backgroundCropWallpaper];
-[PLWallpaperImageViewController _cropWallpaperFinished:];
-[PLWallpaperImageViewController saveWallpaperData];
-[PLWallpaperImageViewController setWallpaperSynchronouslyFromArgs:];
-[PLWallpaperImageViewController _savePhoto];
-[PLWallpaperImageViewController _displayWallpaperOptionsSheet];
-[PLWallpaperImageViewController providerLegibilitySettingsChanged:];
-[PLWallpaperImageViewController setWallpaperFromArgs:];
-[PLWallpaperImageViewController _adjustScrollViewGeometry];
-[PLWallpaperImageViewController setupWallpaperPreview];
-[PLWallpaperImageViewController setWallpaperTitle:];
-[PLWallpaperImageViewController previewVariant];
-[PLWallpaperImageViewController previewType];
-[PLWallpaperImageViewController isWallpaperEdit];
-[PLWallpaperImageViewController setIsWallpaperEdit:];
-[PLWallpaperImageViewController _statusBarHidden];
-[PLWallpaperImageViewController cropOverlayWasOKed:];
-[PLWallpaperImageViewController setSaveWallpaperData:];
-[PLWallpaperImageViewController cropOverlayWasCancelled:];
-[PLWallpaperImageViewController initWithUIImage:];

@end

@interface PLWallpaperNavigationItem : UINavigationItem

/* instance methods */
-[PLWallpaperNavigationItem barStyle];

@end

@interface TrimVideoNavigationItem : UINavigationItem

/* instance methods */
-[TrimVideoNavigationItem barStyle];

@end

@interface NSAttributedString (PLAdditions)

/* class methods */
+[NSAttributedString  pl_stringWithFormat:defaultAttributes:arguments:];

@end

@interface ICCameraItem (PLCameraImportItem)

/* instance methods */
-[ICCameraItem  isCameraFile];

@end

@interface ICCameraFile (PLCameraImportItem)

/* instance methods */
-[ICCameraFile  fileExtension];
-[ICCameraFile  importIdentifier];
-[ICCameraFile  parentFolderName];

@end

@interface ICDevice (PLCameraImporter)

/* instance methods */
-[ICDevice  isCameraDevice];

@end

@interface UIViewController (PLNavigationControllerInterface)

/* instance methods */
-[UIViewController  uiipc_useTelephonyUI];
-[UIViewController  uiipc_imagePickerOptions];
-[UIViewController  setStatusBarStyleForFullScreenViewAnimated:useTelephonyUI:canHideStatusBar:newStatusBarStyle:];
-[UIViewController  revertStatusBarStyle:currentStatusBarStyle:animated:];
-[UIViewController  uiipc_filterForMediaTypes:];
-[UIViewController  uiipc_imagePickerController];

@end

@interface UIView (PLVideoOverlayButton)

/* class methods */
+[UIView  pl_videoOverlayButtonWithStyle:];
+[UIView  pl_videoOverlayButtonSize];

@end

@interface _UILegibilitySettingsProvider (PhotoLibraryAdditions)

/* instance methods */
-[_UILegibilitySettingsProvider  pl_primeForUseWithCameraOverlays];

@end

@interface UITableView (PhotoLibraryAdditions)

/* instance methods */
-[UITableView  pl_indexPathForLastRow];
-[UITableView  pl_scrollToBottom:];
-[UITableView  pl_resetContentOffsetFromContentInsets];
-[UITableView  pl_scrollToVisibleRowAtIndexPath:animated:];
-[UITableView  pl_scrollToTop:];
-[UITableView  pl_lastRowIsVisible];

@end

@interface UIView (PhotoLibraryAdditions)

/* class methods */
+[UIView  pl_setHiddenAnimationDuration];

/* instance methods */
-[UIView  pl_setHidden:animated:];
-[UIView  pl_isOnScreen:];
-[UIView  pl_setHidden:delay:animated:];
-[UIView  pl_drawBorderWithColor:width:];

@end

@interface UIViewController (PhotoLibraryAdditions)

/* instance methods */
-[UIViewController  pl_isInPopover];
-[UIViewController  pl_visitControllerHierarchyWithBlock:];

@end

@interface UIApplication (PhotosInternal)

/* instance methods */
-[UIApplication  _setDelaySuspend:];
-[UIApplication  setDelaySuspend:];

@end

@interface UIScrollView (SavingState)

/* instance methods */
-[UIScrollView  keyForContentMode:];
-[UIScrollView  saveScrollPositionForKey:];
-[UIScrollView  restoreScrollPositionForKey:];

@end

