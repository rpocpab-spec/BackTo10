@protocol ATDownloadProgressListener <NSObject>

@required

/* required instance methods */
-[ATDownloadProgressListener prioritizeDownloadWithStoreForLibraryIdentifier:withReplyBlock:];
-[ATDownloadProgressListener getAllDownloadsWithReplyBlock:];

@optional

@end

@protocol ATDownloadProgressObserver <NSObject>

@required

/* required instance methods */
-[ATDownloadProgressObserver atcDidEnqueueAsset:];
-[ATDownloadProgressObserver atcDidDownloadAsset:withError:];
-[ATDownloadProgressObserver atcDidUpdateAsset:withProgress:];

@optional

@end

@protocol AVAssetResourceLoaderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[AVAssetResourceLoaderDelegate resourceLoader:shouldWaitForLoadingOfRequestedResource:];
-[AVAssetResourceLoaderDelegate resourceLoader:shouldWaitForRenewalOfRequestedResource:];
-[AVAssetResourceLoaderDelegate resourceLoader:didCancelLoadingRequest:];
-[AVAssetResourceLoaderDelegate resourceLoader:shouldWaitForResponseToAuthenticationChallenge:];
-[AVAssetResourceLoaderDelegate resourceLoader:didCancelAuthenticationChallenge:];

@end

@protocol AVAudioSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[AVAudioSessionDelegate beginInterruption];
-[AVAudioSessionDelegate endInterruptionWithFlags:];
-[AVAudioSessionDelegate endInterruption];
-[AVAudioSessionDelegate inputIsAvailableChanged:];

@end

@protocol AVAudioSessionDelegateMediaPlayerOnly <AVAudioSessionDelegate>

@required

@optional

/* optional instance methods */
-[AVAudioSessionDelegateMediaPlayerOnly beginInterruptionFromInterruptor:];
-[AVAudioSessionDelegateMediaPlayerOnly endInterruptionFromInterruptor:category:flags:];

@end

@protocol AVPlayerItemLegibleOutputPushDelegate <AVPlayerItemOutputPushDelegate>

@required

@optional

/* optional instance methods */
-[AVPlayerItemLegibleOutputPushDelegate legibleOutput:didOutputAttributedStrings:nativeSampleBuffers:forItemTime:];

@end

@protocol AVPlayerItemOutputPushDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[AVPlayerItemOutputPushDelegate outputSequenceWasFlushed:];

@end

@protocol CAAnimationDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CAAnimationDelegate animationDidStop:finished:];
-[CAAnimationDelegate animationDidStart:];

@end

@protocol HSBrowserDelegate <NSObject>

@required

/* required instance methods */
-[HSBrowserDelegate browser:didAddLibrary:];
-[HSBrowserDelegate browser:didRemoveLibrary:];

@optional

@end

@protocol ISURLBagObserver <NSObject>

@required

/* required instance methods */
-[ISURLBagObserver bagDidChange:];

@optional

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

@protocol MLSyncKeepLocalObserver <NSObject>

@required

/* required instance methods */
-[MLSyncKeepLocalObserver atcWillEnqueueDownloads:cancelDownloads:];

@optional

@end

@protocol MLSyncKeepLocalRequestListener <NSObject>

@required

/* required instance methods */
-[MLSyncKeepLocalRequestListener cancelDownloads];
-[MLSyncKeepLocalRequestListener enqueueAssetForDownload:withCompletionBlock:];
-[MLSyncKeepLocalRequestListener handleKeepLocalStatusChanged:forLibraryIdentifier:entityType:withCompletionBlock:];

@optional

@end

@protocol MPAVControllerNode <NSObject>

@required

@property (T@"MPAVController",&,N) player;

/* required instance methods */
-[MPAVControllerNode lockPlayer];
-[MPAVControllerNode unlockPlayer];
-[MPAVControllerNode player];
-[MPAVControllerNode setPlayer:];

@optional

@end

@protocol MPAVErrorResolverDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVErrorResolverDelegate errorResolver:didResolveError:withResolution:];

@end

@protocol MPAVItemQueueIdentifier <NSObject, NSCoding, NSCopying>

@required

@optional

@end

@protocol MPAVMetadataItem <NSObject>

@required

@property (T@"<MPAVItemPlaylistIdentifier>",&,N) playlistIdentifier;

/* required instance methods */
-[MPAVMetadataItem playlistIdentifier];
-[MPAVMetadataItem setPlaylistIdentifier:];

@optional

@end

@protocol MPAVPlaylistManagerDelegate <NSObject>

@required

/* required instance methods */
-[MPAVPlaylistManagerDelegate playlistManager:didTransitionToPlaylistFeeder:];
-[MPAVPlaylistManagerDelegate playlistManager:didFailLoadingAllItemsForQueueFeeder:];
-[MPAVPlaylistManagerDelegate playlistManager:queueCoordinator:willInsertItem:afterItem:];

@optional

@end

@protocol MPAVQueueCoordinatorDataSource <NSObject>

@required

/* required instance methods */
-[MPAVQueueCoordinatorDataSource queueCoordinator:itemToFollowItem:];

@optional

/* optional instance methods */
-[MPAVQueueCoordinatorDataSource queueCoordinator:failedToLoadItem:];
-[MPAVQueueCoordinatorDataSource queueCoordinator:willInsertItem:afterItem:];
-[MPAVQueueCoordinatorDataSource queueCoordinatorDidChangeItems:];

@end

@protocol MPAVRoutingControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingControllerDelegate routingControllerAvailableRoutesDidChange:];
-[MPAVRoutingControllerDelegate routingController:pickedRouteDidChange:];
-[MPAVRoutingControllerDelegate routingControllerExternalScreenTypeDidChange:];
-[MPAVRoutingControllerDelegate routingController:didFailToPickRouteWithError:];
-[MPAVRoutingControllerDelegate routingControllerDidPauseFromActiveRouteChange:];

@end

@protocol MPAVRoutingTableViewCellDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingTableViewCellDelegate routingCell:mirroringSwitchValueDidChange:];

@end

@protocol MPAVRoutingViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingViewControllerDelegate routingViewController:didPickRoute:];
-[MPAVRoutingViewControllerDelegate routingViewControllerDidUpdateContents:];
-[MPAVRoutingViewControllerDelegate routingViewControllerDidShowAirPlayDebugScreen:];

@end

@protocol MPArtworkDataSource <NSObject>

@required

/* required instance methods */
-[MPArtworkDataSource areRepresentationsAvailableForCatalog:];
-[MPArtworkDataSource isRepresentation:bestRepresentationForArtworkCatalog:];
-[MPArtworkDataSource existingRepresentationForArtworkCatalog:];
-[MPArtworkDataSource loadRepresentationForArtworkCatalog:completionHandler:];
-[MPArtworkDataSource cancelLoadingRepresentationForArtworkCatalog:];
-[MPArtworkDataSource visualIdenticalityIdentifierForCatalog:];

@optional

/* optional instance methods */
-[MPArtworkDataSource existingArtworkEffectResultForEffectType:catalog:options:];
-[MPArtworkDataSource loadArtworkEffectResultForEffectType:catalog:options:systemEffectHandler:completionHandler:];
-[MPArtworkDataSource hasExistingRepresentationOnDiskForArtworkCatalog:];

@end

@protocol MPCQueueBehaviorManaging <MPQueueBehaviorManaging>

@required

@optional

/* optional instance methods */
-[MPCQueueBehaviorManaging preventsHardQueueModificationsForItem:];
-[MPCQueueBehaviorManaging supportsAddToQueue];

@end

@protocol MPCacheableConcreteMediaEntity

@required

@property (T@"MPConcreteMediaEntityPropertiesCache",R,&,N) cachedPropertyValues;

/* required instance methods */
-[MPCacheableConcreteMediaEntity cachedPropertyValues];

@optional

@end

@protocol MPClientMediaPickerController <NSObject>

@required

/* required instance methods */
-[MPClientMediaPickerController remoteMediaPickerDidPickMediaItems:];
-[MPClientMediaPickerController remoteMediaPickerDidCancel];

@optional

@end

@protocol MPClientRadioController <NSObject>

@required

/* required instance methods */
-[MPClientRadioController clientRadioControllerRadioAvailabilityDidChange:];
-[MPClientRadioController clientRadioControllerRecentStationsDidChange];

@optional

@end

@protocol MPControllerProtocol <NSObject>

@required

@property (T@,W,N) delegate;
@property (T@"MPAVItem",&,N) item;
@property (Tq,N) orientation;
@property (T@"MPAVController",&,N) player;
@property (T@"UIView",R,&,N) view;

/* required instance methods */
-[MPControllerProtocol setDelegate:];
-[MPControllerProtocol delegate];
-[MPControllerProtocol view];
-[MPControllerProtocol item];
-[MPControllerProtocol setOrientation:];
-[MPControllerProtocol orientation];
-[MPControllerProtocol setItem:];
-[MPControllerProtocol setOrientation:animate:];
-[MPControllerProtocol clearWeakReferencesToObject:];
-[MPControllerProtocol noteIgnoredChangeTypes:];
-[MPControllerProtocol player];
-[MPControllerProtocol setPlayer:];

@optional

@end

@protocol MPDetailScrubControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPDetailScrubControllerDelegate detailScrubControllerDidBeginScrubbing:];
-[MPDetailScrubControllerDelegate detailScrubControllerDidEndScrubbing:];
-[MPDetailScrubControllerDelegate detailScrubController:didChangeValue:];
-[MPDetailScrubControllerDelegate detailScrubController:didChangeScrubSpeed:];

@end

@protocol MPDetailSliderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPDetailSliderDelegate detailSliderTrackingDidBegin:];
-[MPDetailSliderDelegate detailSliderTrackingDidEnd:];
-[MPDetailSliderDelegate detailSliderTrackingDidCancel:];
-[MPDetailSliderDelegate detailSlider:didChangeValue:];
-[MPDetailSliderDelegate detailSlider:didChangeScrubSpeed:];

@end

@protocol MPDetailedScrubbing <NSObject>

@required

/* required instance methods */
-[MPDetailedScrubbing value];
-[MPDetailedScrubbing minimumValue];
-[MPDetailedScrubbing maximumValue];
-[MPDetailedScrubbing thumbHitRect];

@optional

@end

@protocol MPLazySectionedCollectionDataSource <NSObject>

@required

/* required instance methods */
-[MPLazySectionedCollectionDataSource numberOfItemsInSection:];
-[MPLazySectionedCollectionDataSource numberOfSections];
-[MPLazySectionedCollectionDataSource sectionAtIndex:];
-[MPLazySectionedCollectionDataSource itemAtIndexPath:];

@optional

/* optional instance methods */
-[MPLazySectionedCollectionDataSource sectionIndexTitles];
-[MPLazySectionedCollectionDataSource optionalSectionIndexTitlesRange];
-[MPLazySectionedCollectionDataSource indexOfSectionForSectionIndexTitleAtIndex:];
-[MPLazySectionedCollectionDataSource hasSameContentAsDataSource:];

@end

@protocol MPMediaDownloadObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MPMediaDownloadObserver downloadManager:didEnqueueAssetDownloads:didRemoveAssetDownloads:];
-[MPMediaDownloadObserver downloadManager:didFinishAsset:withError:];
-[MPMediaDownloadObserver downloadManager:didUpdateDownloadProgress:];

@end

@protocol MPMediaItemArrayPIDEncodableItem <NSObject>

@required

/* required instance methods */
-[MPMediaItemArrayPIDEncodableItem mediaLibrary];
-[MPMediaItemArrayPIDEncodableItem itemArrayCoderPIDDataCodingClass];
-[MPMediaItemArrayPIDEncodableItem initWithPersistentID:library:];

@optional

@end

@protocol MPMediaLibraryDataProvider <NSObject>

@required

@property (T@"NSString",R,N) name;
@property (T@"NSString",R,N) uniqueIdentifier;
@property (T@"MPMediaEntityCache",R,N) entityCache;
@property (T@"<MPArtworkDataSource>",R,N) artworkDataSource;
@property (TB,R,N) requiresAuthentication;
@property (T@"NSSet",R,N) propertiesToCache;
@property (T@"NSString",R,N) syncValidity;

/* required instance methods */
-[MPMediaLibraryDataProvider name];
-[MPMediaLibraryDataProvider uniqueIdentifier];
-[MPMediaLibraryDataProvider artworkDataSource];
-[MPMediaLibraryDataProvider loadValueForAggregateFunction:onCollectionsForProperty:queryCriteria:completionBlock:];
-[MPMediaLibraryDataProvider loadValueForAggregateFunction:onItemsForProperty:queryCriteria:completionBlock:];
-[MPMediaLibraryDataProvider entityCache];
-[MPMediaLibraryDataProvider itemResultSetForQueryCriteria:];
-[MPMediaLibraryDataProvider loadQueryCriteria:hasItemsWithCompletionBlock:];
-[MPMediaLibraryDataProvider loadQueryCriteria:hasCollectionsWithCompletionBlock:];
-[MPMediaLibraryDataProvider loadQueryCriteria:countOfItemsWithCompletionBlock:];
-[MPMediaLibraryDataProvider loadQueryCriteria:countOfCollectionsWithCompletionBlock:];
-[MPMediaLibraryDataProvider collectionResultSetForQueryCriteria:];
-[MPMediaLibraryDataProvider loadProperties:ofItemWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProvider loadProperties:ofCollectionWithIdentifier:groupingType:completionBlock:];

@optional

/* optional instance methods */
-[MPMediaLibraryDataProvider disconnect];
-[MPMediaLibraryDataProvider enumerateItemIdentifiersForQueryCriteria:ordered:cancelBlock:usingBlock:];
-[MPMediaLibraryDataProvider enumerateCollectionIdentifiersForQueryCriteria:ordered:cancelBlock:usingBlock:];
-[MPMediaLibraryDataProvider connectWithAuthenticationData:completionBlock:progressHandler:];
-[MPMediaLibraryDataProvider requiresAuthentication];
-[MPMediaLibraryDataProvider syncValidity];
-[MPMediaLibraryDataProvider setLibraryEntityFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProvider setLibraryContainerFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProvider setLibraryPublicEntityFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProvider setLibraryPublicContainerFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProvider enumerateEntityChangesAfterSyncAnchor:maximumRevisionType:inUsersLibrary:itemBlock:collectionBlock:];
-[MPMediaLibraryDataProvider propertiesToCache];

@end

@protocol MPMediaLibraryDataProviderPrivate <MPMediaLibraryDataProvider>

@required

@property (T@"NSString",R,N) databasePath;
@property (Tq,R,N) playbackHistoryPlaylistPersistentID;
@property (TB,R,N) isGeniusEnabled;
@property (T@"NSArray",R,N) preferredAudioLanguages;
@property (T@"NSArray",R,N) preferredSubtitleLanguages;
@property (T@"<MPArtworkDataSource>",R,N) completeMyCollectionArtworkDataSource;
@property (T@"NSArray",R,N) localizedSectionIndexTitles;

@optional

/* optional instance methods */
-[MPMediaLibraryDataProviderPrivate setValues:forProperties:forItemPersistentIDs:];
-[MPMediaLibraryDataProviderPrivate lastModifiedDate];
-[MPMediaLibraryDataProviderPrivate preferredAudioLanguages];
-[MPMediaLibraryDataProviderPrivate preferredSubtitleLanguages];
-[MPMediaLibraryDataProviderPrivate completeMyCollectionArtworkDataSource];
-[MPMediaLibraryDataProviderPrivate isGeniusEnabled];
-[MPMediaLibraryDataProviderPrivate performStoreItemLibraryImport:withCompletion:];
-[MPMediaLibraryDataProviderPrivate collectionExistsContainedWithinPersistentIDs:count:groupingType:existentPID:];
-[MPMediaLibraryDataProviderPrivate collectionExistsWithName:groupingType:existentPID:];
-[MPMediaLibraryDataProviderPrivate importArtworkTokenForEntityPersistentID:entityType:artworkToken:artworkType:sourceType:];
-[MPMediaLibraryDataProviderPrivate importOriginalArtworkFromImageData:withArtworkToken:artworkType:sourceType:mediaType:];
-[MPMediaLibraryDataProviderPrivate addGlobalPlaylistWithID:andAddToCloudLibrary:completion:];
-[MPMediaLibraryDataProviderPrivate itemExistsWithPersistentID:];
-[MPMediaLibraryDataProviderPrivate collectionExistsWithPersistentID:groupingType:];
-[MPMediaLibraryDataProviderPrivate multiverseIdentifierForCollectionWithPersistentID:groupingType:];
-[MPMediaLibraryDataProviderPrivate multiverseIdentifierForTrackWithPersistentID:];
-[MPMediaLibraryDataProviderPrivate sdk_addItemWithOpaqueID:withCompletion:];
-[MPMediaLibraryDataProviderPrivate hasMediaOfType:];
-[MPMediaLibraryDataProviderPrivate hasGeniusMixes];
-[MPMediaLibraryDataProviderPrivate hasUbiquitousBookmarkableItems];
-[MPMediaLibraryDataProviderPrivate playlistExistsWithPersistentID:];
-[MPMediaLibraryDataProviderPrivate itemPersistentIDForStoreID:];
-[MPMediaLibraryDataProviderPrivate localizedSectionHeaderForSectionIndex:];
-[MPMediaLibraryDataProviderPrivate localizedSectionIndexTitles];
-[MPMediaLibraryDataProviderPrivate playbackHistoryPlaylistPersistentID];
-[MPMediaLibraryDataProviderPrivate addPlaylistWithValuesForProperties:];
-[MPMediaLibraryDataProviderPrivate setValue:forDatabaseProperty:];
-[MPMediaLibraryDataProviderPrivate valueForDatabaseProperty:];
-[MPMediaLibraryDataProviderPrivate deleteItemsWithIdentifiers:count:];
-[MPMediaLibraryDataProviderPrivate removeItemsWithIdentifiers:count:];
-[MPMediaLibraryDataProviderPrivate removePlaylistWithIdentifier:];
-[MPMediaLibraryDataProviderPrivate populateLocationPropertiesOfItemWithIdentifier:withPath:assetProtectionType:];
-[MPMediaLibraryDataProviderPrivate clearLocationPropertiesOfItemWithIdentifier:];
-[MPMediaLibraryDataProviderPrivate geniusItemsForSeedItem:completion:];
-[MPMediaLibraryDataProviderPrivate performReadTransactionWithBlock:];
-[MPMediaLibraryDataProviderPrivate isCurrentThreadInTransaction];
-[MPMediaLibraryDataProviderPrivate collectionExistsWithStoreID:groupingType:existentPID:];
-[MPMediaLibraryDataProviderPrivate sdk_addPlaylistWithValuesForProperties:];
-[MPMediaLibraryDataProviderPrivate addPlaylistStoreItemsForLookupItems:withCompletion:];
-[MPMediaLibraryDataProviderPrivate addTracksToMyLibrary:];
-[MPMediaLibraryDataProviderPrivate addNonLibraryOwnedPlaylistsWithGlobalIDs:completion:];
-[MPMediaLibraryDataProviderPrivate recordPlayEventForAlbumPersistentID:];
-[MPMediaLibraryDataProviderPrivate recordPlayEventForPlaylistPersistentID:];
-[MPMediaLibraryDataProviderPrivate setValue:forProperty:ofItemWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate setValue:forProperty:ofCollectionWithIdentifier:groupingType:completionBlock:];
-[MPMediaLibraryDataProviderPrivate setValue:forProperty:ofPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate setItemsWithIdentifiers:forPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate addItemWithIdentifier:toPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate addItemsWithIdentifiers:toPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate sdk_addItemWithOpaqueIdentifier:toPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate removeItemsAtIndexes:inPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate removeAllItemsInPlaylistWithIdentifier:];
-[MPMediaLibraryDataProviderPrivate removeFirstItemFromPlaylistWithIdentifier:];
-[MPMediaLibraryDataProviderPrivate moveItemFromIndex:toIndex:inPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate seedPlaylistWithIdentifier:withItemWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderPrivate releaseGeniusClusterPlaylist:];
-[MPMediaLibraryDataProviderPrivate createGeniusClusterPlaylistWithSeedItemIdentifiers:count:error:];
-[MPMediaLibraryDataProviderPrivate generateItemIdentifiersForGeniusClusterPlaylist:count:error:];
-[MPMediaLibraryDataProviderPrivate updateEntitesToCurrentRevision];
-[MPMediaLibraryDataProviderPrivate supportsEntityChangeTrackingForMediaEntityType:collectionGroupingType:dataProviderClass:];
-[MPMediaLibraryDataProviderPrivate databasePath];
-[MPMediaLibraryDataProviderPrivate performTransactionWithBlock:];

@end

@protocol MPMediaPlayback

@required

@property (TB,R,N) isPreparedToPlay;
@property (Td,N) currentPlaybackTime;
@property (Tf,N) currentPlaybackRate;

/* required instance methods */
-[MPMediaPlayback stop];
-[MPMediaPlayback play];
-[MPMediaPlayback pause];
-[MPMediaPlayback isPreparedToPlay];
-[MPMediaPlayback beginSeekingForward];
-[MPMediaPlayback beginSeekingBackward];
-[MPMediaPlayback endSeeking];
-[MPMediaPlayback currentPlaybackRate];
-[MPMediaPlayback setCurrentPlaybackRate:];
-[MPMediaPlayback currentPlaybackTime];
-[MPMediaPlayback setCurrentPlaybackTime:];
-[MPMediaPlayback prepareToPlay];

@optional

@end

@protocol MPModelLazySectionedCollectionDataSource <MPLazySectionedCollectionDataSource>

@required

@optional

/* optional instance methods */
-[MPModelLazySectionedCollectionDataSource identifiersForItemAtIndexPath:];
-[MPModelLazySectionedCollectionDataSource identifiersForSectionAtIndex:];
-[MPModelLazySectionedCollectionDataSource indexPathForItemWithIdentifiersIntersectingSet:];

@end

@protocol MPModelObjectPlaybackItemMetadataDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPModelObjectPlaybackItemMetadataDelegate modelObjectPlaybackItemMetadataWillDeallocate:];

@end

@protocol MPModelPlaybackRequesting <NSObject>

@required

@property (TB,N) shouldExcludeNonShuffleItems;

@optional

/* optional instance methods */
-[MPModelPlaybackRequesting shouldExcludeNonShuffleItems];
-[MPModelPlaybackRequesting setShouldExcludeNonShuffleItems:];

@end

@protocol MPModelRequestDetailedKeepLocalStatusRequesting <NSObject>

@required

@property (TB,N) wantsDetailedKeepLocalRequestableResponse;

/* required instance methods */
-[MPModelRequestDetailedKeepLocalStatusRequesting wantsDetailedKeepLocalRequestableResponse];
-[MPModelRequestDetailedKeepLocalStatusRequesting setWantsDetailedKeepLocalRequestableResponse:];

@optional

@end

@protocol MPModelRequestRTCReporting <NSObject>

@required

@property (T@"NSString",R,C,N) rtcReportingPlayQueueSourceIdentifier;

/* required instance methods */
-[MPModelRequestRTCReporting rtcReportingPlayQueueSourceIdentifier];

@optional

@end

@protocol MPModelResponseDetailedKeepLocalStatusRequesting <NSObject>

@required

/* required instance methods */
-[MPModelResponseDetailedKeepLocalStatusRequesting newOperationForDetailedKeepLocalStatusConfigurationForSectionAtIndex:responseHandler:];

@optional

@end

@protocol MPModelStoreEquivalencyMapping <NSObject>

@required

/* required instance methods */
-[MPModelStoreEquivalencyMapping equivalencySourceStoreAdamIDForLocalStoreAdamID:];

@optional

@end

@protocol MPModelStorePreviousRequestStoring <NSObject>

@required

@property (T@"MPModelResponse",&,N) previousResponse;

/* required instance methods */
-[MPModelStorePreviousRequestStoring previousResponse];
-[MPModelStorePreviousRequestStoring setPreviousResponse:];

@optional

@end

@protocol MPMovieViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPMovieViewDelegate movieView:willMoveToWindow:];
-[MPMovieViewDelegate movieViewDidMoveToWindow:];
-[MPMovieViewDelegate movieView:willMoveToSuperview:];

@end

@protocol MPMusicPlayerController

@required

@optional

/* optional instance methods */
-[MPMusicPlayerController stop];
-[MPMusicPlayerController numberOfItems];
-[MPMusicPlayerController play];
-[MPMusicPlayerController pause];
-[MPMusicPlayerController setQueue:];
-[MPMusicPlayerController requestQueue];
-[MPMusicPlayerController repeatMode];
-[MPMusicPlayerController setRepeatMode:];
-[MPMusicPlayerController beginSeekingForward];
-[MPMusicPlayerController beginSeekingBackward];
-[MPMusicPlayerController endSeeking];
-[MPMusicPlayerController skipToNextItem];
-[MPMusicPlayerController skipToBeginning];
-[MPMusicPlayerController skipToPreviousItem];
-[MPMusicPlayerController currentPlaybackRate];
-[MPMusicPlayerController setCurrentPlaybackRate:];
-[MPMusicPlayerController nowPlayingItem];
-[MPMusicPlayerController setQueueWithQuery:firstItem:];
-[MPMusicPlayerController shuffleMode];
-[MPMusicPlayerController setShuffleMode:];
-[MPMusicPlayerController isGeniusAvailable];
-[MPMusicPlayerController isGeniusAvailableForSeedItems:];
-[MPMusicPlayerController setQueueWithSeedItems:];
-[MPMusicPlayerController nowPlayingItemAtIndex:];
-[MPMusicPlayerController pauseWithFadeoutDuration:];
-[MPMusicPlayerController allowsBackgroundVideo];
-[MPMusicPlayerController setAllowsBackgroundVideo:];
-[MPMusicPlayerController playbackSpeed];
-[MPMusicPlayerController setPlaybackSpeed:];
-[MPMusicPlayerController indexOfNowPlayingItem];
-[MPMusicPlayerController unshuffledIndexOfNowPlayingItem];
-[MPMusicPlayerController isNowPlayingItemFromGeniusMix];
-[MPMusicPlayerController currentChapterIndex];
-[MPMusicPlayerController setCurrentChapterIndex:];
-[MPMusicPlayerController setQueueWithGeniusMixPlaylist:];
-[MPMusicPlayerController setQueueWithRadioStation:];
-[MPMusicPlayerController setQueueWithStoreIDs:];
-[MPMusicPlayerController setQueueWithDescriptor:];
-[MPMusicPlayerController prependQueueDescriptor:];
-[MPMusicPlayerController appendQueueDescriptor:];
-[MPMusicPlayerController userQueueModificationsDisabled];
-[MPMusicPlayerController setUserQueueModificationsDisabled:];
-[MPMusicPlayerController skipInDirection:];
-[MPMusicPlayerController queueAsQuery];
-[MPMusicPlayerController queueAsRadioStation];
-[MPMusicPlayerController playItem:];
-[MPMusicPlayerController shuffle];
-[MPMusicPlayerController skipToBeginningOrPreviousItem];
-[MPMusicPlayerController skipToNextChapter];
-[MPMusicPlayerController skipToPreviousChapter];
-[MPMusicPlayerController prepareQueueForPlayback];
-[MPMusicPlayerController serverIsAlive];
-[MPMusicPlayerController setUseApplicationSpecificQueue:];
-[MPMusicPlayerController registerForServerDiedNotifications];
-[MPMusicPlayerController setQueueWithQuery:];
-[MPMusicPlayerController currentQueueUUID];
-[MPMusicPlayerController queueWithUUID:];
-[MPMusicPlayerController setQueueWithItemCollection:];
-[MPMusicPlayerController setNowPlayingItem:];
-[MPMusicPlayerController playbackState];
-[MPMusicPlayerController currentPlaybackTime];
-[MPMusicPlayerController setCurrentPlaybackTime:];
-[MPMusicPlayerController prepareToPlay];

@end

@protocol MPPProtobufferCoding <NSObject>

@required

/* required instance methods */
-[MPPProtobufferCoding initWithProtobufferDecodableObject:];
-[MPPProtobufferCoding protobufferEncodableObject];

@optional

@end

@protocol MPQueueBehaviorManaging <NSObject>

@required

@property (TB,R,N) allowsUserVisibleUpcomingItems;
@property (TB,R,N) canSeek;
@property (TB,R,N) canSkipToPreviousItem;
@property (Tq,R,N) playbackMode;
@property (TB,R,N) userCanChangeShuffleAndRepeatType;

/* required instance methods */
-[MPQueueBehaviorManaging playbackMode];
-[MPQueueBehaviorManaging canSkipItem:];
-[MPQueueBehaviorManaging allowsUserVisibleUpcomingItems];
-[MPQueueBehaviorManaging canSkipToPreviousItem];
-[MPQueueBehaviorManaging userCanChangeShuffleAndRepeatType];
-[MPQueueBehaviorManaging canSeek];

@optional

@end

@protocol MPQueueFeederDelegate <NSObject>

@required

/* required instance methods */
-[MPQueueFeederDelegate queueFeeder:didChangeContentsWithPreferredStartIndex:error:];
-[MPQueueFeederDelegate queueFeeder:didChangeContentsWithReplacementPlaybackContext:];
-[MPQueueFeederDelegate queueFeederDidInvalidateAssets:];
-[MPQueueFeederDelegate queueFeederDidInvalidateRealRepeatType:];
-[MPQueueFeederDelegate queueFeederDidInvalidateRealShuffleType:];

@optional

@end

@protocol MPRTCReportingItemSessionContaining <NSObject>

@required

@property (T@"NSString",R,C,N) rtcReportingPlayQueueSourceIdentifier;
@property (T@"NSDictionary",R,C,N) rtcReportingSessionAdditionalUserInfo;

/* required instance methods */
-[MPRTCReportingItemSessionContaining rtcReportingPlayQueueSourceIdentifier];

@optional

/* optional instance methods */
-[MPRTCReportingItemSessionContaining rtcReportingSessionAdditionalUserInfo];

@end

@protocol MPRTCReportingItemSessionCreating <NSObject>

@required

@property (T@,R,N) rtcReportingParentHierarchyToken;
@property (T@"NSString",R,C,N) rtcReportingServiceIdentifier;
@property (Tq,R,N) rtcReportingAssetType;

/* required instance methods */
-[MPRTCReportingItemSessionCreating rtcReportingParentHierarchyToken];
-[MPRTCReportingItemSessionCreating rtcReportingServiceIdentifier];
-[MPRTCReportingItemSessionCreating rtcReportingAssetType];

@optional

@end

@protocol MPRemoteCommandDelegate_Internal <NSObject>

@required

/* required instance methods */
-[MPRemoteCommandDelegate_Internal remoteCommandDidMutatePropagatableProperty:];

@optional

@end

@protocol MPServiceMediaPickerController <NSObject>

@required

/* required instance methods */
-[MPServiceMediaPickerController serviceMediaPickerSetPrompt:];
-[MPServiceMediaPickerController serviceMediaPickerSetAllowsPickingMultipleItems:];
-[MPServiceMediaPickerController serviceMediaPickerSetShowsCloudItems:];
-[MPServiceMediaPickerController serviceMediaPickerSetShowsItemsWithProtectedAssets:];
-[MPServiceMediaPickerController serviceMediaPickerSetMediaTypes:];
-[MPServiceMediaPickerController serviceMediaPickerSetShouldPreventShowingTextServices:];

@optional

@end

@protocol MPServiceRadioController <NSObject>

@required

/* required instance methods */
-[MPServiceRadioController serviceRadioControllerGetRecentStationGroupsWithCompletionHandler:];
-[MPServiceRadioController serviceRadioControllerGetRadioAvailabilityWithCompletionHandler:];

@optional

@end

@protocol MPShuffleControllerDataSource <NSObject>

@required

/* required instance methods */
-[MPShuffleControllerDataSource shuffleController:identifierForItemAtIndex:];
-[MPShuffleControllerDataSource shuffleController:countOfItemIdentifier:withMaximumCount:];
-[MPShuffleControllerDataSource itemCountForShuffleController:];

@optional

@end

@protocol MPStoreAVItemDownloadMetadataConsuming <NSObject>

@required

/* required instance methods */
-[MPStoreAVItemDownloadMetadataConsuming storeAVItem:didReceiveResponseAssetDictionary:];

@optional

@end

@protocol MPStoreDownloadManagerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MPStoreDownloadManagerObserver downloadManager:didAddDownloads:removeDownloads:];
-[MPStoreDownloadManagerObserver downloadManager:didAddActiveDownloads:removeActiveDownloads:];
-[MPStoreDownloadManagerObserver downloadManager:downloadDidFinish:];
-[MPStoreDownloadManagerObserver downloadManager:downloadDidProgress:];
-[MPStoreDownloadManagerObserver downloadManager:downloadPurchaseDidFinish:];
-[MPStoreDownloadManagerObserver downloadManager:downloadsDidProgress:];
-[MPStoreDownloadManagerObserver downloadManagerNetworkUsageDidChange:];

@end

@protocol MPSwipableViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPSwipableViewDelegate swipableView:willMoveToSuperview:];
-[MPSwipableViewDelegate swipableView:didMoveToSuperview:];
-[MPSwipableViewDelegate swipableView:willMoveToWindow:];
-[MPSwipableViewDelegate swipableView:overrideHitTest:withEvent:];
-[MPSwipableViewDelegate swipableView:swipedInDirection:];
-[MPSwipableViewDelegate swipableView:tappedWithCount:atLocation:];
-[MPSwipableViewDelegate swipableView:tappedWithCount:];
-[MPSwipableViewDelegate swipableView:pinchedToScale:withVelocity:];
-[MPSwipableViewDelegate swipableViewHadActivity:];

@end

@protocol MPTransportControlsTarget <NSObject>

@required

@optional

/* optional instance methods */
-[MPTransportControlsTarget transportControlsDidResize:];
-[MPTransportControlsTarget transportControls:heldButtonPart:];
-[MPTransportControlsTarget transportControls:releasedHeldButtonPart:];
-[MPTransportControlsTarget transportControls:tappedButtonPart:];

@end

@protocol MPVideoControllerProtocol <MPControllerProtocol>

@required

@property (TB,N) allowsDetailScrubbing;
@property (TB,N) allowsWirelessPlayback;
@property (TB,N) alwaysAllowHidingControlsOverlay;
@property (Ti,N) artworkImageStyle;
@property (TB,N) attemptAutoPlayWhenControlsHidden;
@property (T@"UIView",R,N) backgroundView;
@property (T@"UIColor",&,N) backstopColor;
@property (TB,N) canAnimateControlsOverlay;
@property (TB,R,N) canChangeScaleMode;
@property (TB,N) canShowControlsOverlay;
@property (TB,N) controlsOverlayVisible;
@property (TQ,N) desiredParts;
@property (TB,N) disableAutoRotation;
@property (TB,N) disableControlsAutohide;
@property (TQ,N) disabledParts;
@property (TB,N) displayPlaybackErrorAlerts;
@property (T@"_UIHostedWindow",R,N) hostedWindow;
@property (TI,R,N) hostedWindowContextID;
@property (TB,N) inlinePlaybackUsesTVOut;
@property (Tq,N) itemTypeOverride;
@property (TB,N,GisFullscreen) fullscreen;
@property (T@"UIImage",&,N) posterImage;
@property (Tq,N) scaleMode;
@property (TB,N) TVOutEnabled;
@property (TB,R,N) viewControllerWillRequestExit;
@property (T@"UIView<MPVideoOverlay>",R,&,N) videoOverlayView;
@property (T@"MPVideoView",R,&,N) videoView;
@property (TQ,N) visibleParts;
@property (TB,N) autoPlayWhenLikelyToKeepUp;

/* required instance methods */
-[MPVideoControllerProtocol backgroundView];
-[MPVideoControllerProtocol isFullscreen];
-[MPVideoControllerProtocol setFullscreen:];
-[MPVideoControllerProtocol setScaleModeOverride:animated:];
-[MPVideoControllerProtocol scaleMode];
-[MPVideoControllerProtocol setCanShowControlsOverlay:];
-[MPVideoControllerProtocol setAutoPlayWhenLikelyToKeepUp:];
-[MPVideoControllerProtocol setAllowsWirelessPlayback:];
-[MPVideoControllerProtocol allowsWirelessPlayback];
-[MPVideoControllerProtocol TVOutEnabled];
-[MPVideoControllerProtocol setItemTypeOverride:];
-[MPVideoControllerProtocol videoView];
-[MPVideoControllerProtocol canShowControlsOverlay];
-[MPVideoControllerProtocol displayVideoView];
-[MPVideoControllerProtocol setControlsOverlayVisible:animate:];
-[MPVideoControllerProtocol controlsOverlayVisible];
-[MPVideoControllerProtocol videoOverlayView];
-[MPVideoControllerProtocol visibleParts];
-[MPVideoControllerProtocol desiredParts];
-[MPVideoControllerProtocol setDesiredParts:];
-[MPVideoControllerProtocol setVisibleParts:];
-[MPVideoControllerProtocol alwaysAllowHidingControlsOverlay];
-[MPVideoControllerProtocol setAlwaysAllowHidingControlsOverlay:];
-[MPVideoControllerProtocol setControlsOverlayVisible:animate:force:];
-[MPVideoControllerProtocol setDisplayPlaybackErrorAlerts:];
-[MPVideoControllerProtocol setUseHostedWindowWhenFullscreen:];
-[MPVideoControllerProtocol setTVOutEnabled:];
-[MPVideoControllerProtocol setInlinePlaybackUsesTVOut:];
-[MPVideoControllerProtocol inlinePlaybackUsesTVOut];
-[MPVideoControllerProtocol hostedWindow];
-[MPVideoControllerProtocol hostedWindowContextID];
-[MPVideoControllerProtocol setDisabledParts:];
-[MPVideoControllerProtocol setPosterImage:];
-[MPVideoControllerProtocol autoPlayWhenLikelyToKeepUp];
-[MPVideoControllerProtocol setDesiredParts:animate:];
-[MPVideoControllerProtocol setVisibleParts:animate:];
-[MPVideoControllerProtocol disableControlsAutohide];
-[MPVideoControllerProtocol artworkImageStyle];
-[MPVideoControllerProtocol itemTypeOverride];
-[MPVideoControllerProtocol canChangeScaleMode];
-[MPVideoControllerProtocol setScaleMode:];
-[MPVideoControllerProtocol prepareToDisplayVideo];
-[MPVideoControllerProtocol canHideOverlay:];
-[MPVideoControllerProtocol disabledParts];
-[MPVideoControllerProtocol exitFullscreen];
-[MPVideoControllerProtocol setControlsNeedLayout];
-[MPVideoControllerProtocol setOwnsStatusBar:];
-[MPVideoControllerProtocol allowsDetailScrubbing];
-[MPVideoControllerProtocol setAllowsDetailScrubbing:];
-[MPVideoControllerProtocol setArtworkImageStyle:];
-[MPVideoControllerProtocol attemptAutoPlayWhenControlsHidden];
-[MPVideoControllerProtocol setAttemptAutoPlayWhenControlsHidden:];
-[MPVideoControllerProtocol backstopColor];
-[MPVideoControllerProtocol setBackstopColor:];
-[MPVideoControllerProtocol canAnimateControlsOverlay];
-[MPVideoControllerProtocol setCanAnimateControlsOverlay:];
-[MPVideoControllerProtocol setControlsOverlayVisible:];
-[MPVideoControllerProtocol disableAutoRotation];
-[MPVideoControllerProtocol setDisableAutoRotation:];
-[MPVideoControllerProtocol setDisableControlsAutohide:];
-[MPVideoControllerProtocol displayPlaybackErrorAlerts];
-[MPVideoControllerProtocol viewControllerWillRequestExit];
-[MPVideoControllerProtocol setFullscreen:animated:];
-[MPVideoControllerProtocol posterImage];

@optional

@end

@protocol MPVideoOverlay

@required

@property (T@"<MPVideoControllerProtocol>",W,N) videoViewController;
@property (TB,N) allowsWirelessPlayback;
@property (TB,N) navigationBarHidden;
@property (T@"MPAVController",&,N) player;
@property (T@"UINavigationBar",R,&,N) navigationBar;
@property (T@"<MPVideoOverlayDelegate>",W,N) delegate;
@property (T@"MPAVItem",&,N) item;
@property (TQ,N) desiredParts;
@property (TQ,N) visibleParts;
@property (TQ,N) disabledParts;

/* required instance methods */
-[MPVideoOverlay setDelegate:];
-[MPVideoOverlay delegate];
-[MPVideoOverlay navigationBar];
-[MPVideoOverlay item];
-[MPVideoOverlay setNavigationBarHidden:];
-[MPVideoOverlay setItem:];
-[MPVideoOverlay setAllowsWirelessPlayback:];
-[MPVideoOverlay allowsWirelessPlayback];
-[MPVideoOverlay navigationBarHidden];
-[MPVideoOverlay visibleParts];
-[MPVideoOverlay desiredParts];
-[MPVideoOverlay setDesiredParts:];
-[MPVideoOverlay setVisibleParts:];
-[MPVideoOverlay setDisabledParts:];
-[MPVideoOverlay setDesiredParts:animate:];
-[MPVideoOverlay setVisibleParts:animate:];
-[MPVideoOverlay disabledParts];
-[MPVideoOverlay stopTicking];
-[MPVideoOverlay startTicking];
-[MPVideoOverlay updateTimeBasedValues];
-[MPVideoOverlay showAlternateTracks];
-[MPVideoOverlay hideAlternateTracks];
-[MPVideoOverlay videoViewController];
-[MPVideoOverlay setVideoViewController:];
-[MPVideoOverlay player];
-[MPVideoOverlay setPlayer:];

@optional

@end

@protocol MPVideoOverlayDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPVideoOverlayDelegate overlay:interpretCurrentTime:];
-[MPVideoOverlayDelegate overlayDidBeginScrubbing:];
-[MPVideoOverlayDelegate overlayDidEndScrubbing:];
-[MPVideoOverlayDelegate overlayTappedBackButton:];
-[MPVideoOverlayDelegate overlayTappedFullscreenButton:];
-[MPVideoOverlayDelegate overlayTappedPictureInPictureButton:];
-[MPVideoOverlayDelegate overlayTappedScaleModeButton:];
-[MPVideoOverlayDelegate overlayShouldAcceptSkipBackwardEvent:];
-[MPVideoOverlayDelegate overlayShouldAcceptSkipForwardEvent:];
-[MPVideoOverlayDelegate overlay:didBeginUserEvent:];
-[MPVideoOverlayDelegate overlay:didCancelUserEvent:];
-[MPVideoOverlayDelegate overlay:didEndUserEvent:];
-[MPVideoOverlayDelegate overlay:interpretDuration:];
-[MPVideoOverlayDelegate overlayDidDismissAlternateTracksPopover:];

@end

@protocol MPVolumeControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPVolumeControllerDelegate volumeController:volumeValueDidChange:];
-[MPVolumeControllerDelegate volumeController:volumeWarningStateDidChange:];
-[MPVolumeControllerDelegate volumeController:mutedStateDidChange:];
-[MPVolumeControllerDelegate volumeController:EUVolumeLimitDidChange:];
-[MPVolumeControllerDelegate volumeController:EUVolumeLimitEnforcedDidChange:];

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

@protocol NSURLSessionDataDelegate <NSURLSessionTaskDelegate>

@required

@optional

/* optional instance methods */
-[NSURLSessionDataDelegate URLSession:dataTask:didReceiveResponse:completionHandler:];
-[NSURLSessionDataDelegate URLSession:dataTask:didBecomeDownloadTask:];
-[NSURLSessionDataDelegate URLSession:dataTask:didBecomeStreamTask:];
-[NSURLSessionDataDelegate URLSession:dataTask:didReceiveData:];
-[NSURLSessionDataDelegate URLSession:dataTask:willCacheResponse:completionHandler:];

@end

@protocol NSURLSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSURLSessionDelegate URLSession:didBecomeInvalidWithError:];
-[NSURLSessionDelegate URLSession:didReceiveChallenge:completionHandler:];
-[NSURLSessionDelegate URLSessionDidFinishEventsForBackgroundURLSession:];

@end

@protocol NSURLSessionTaskDelegate <NSURLSessionDelegate>

@required

@optional

/* optional instance methods */
-[NSURLSessionTaskDelegate URLSession:task:willPerformHTTPRedirection:newRequest:completionHandler:];
-[NSURLSessionTaskDelegate URLSession:task:didReceiveChallenge:completionHandler:];
-[NSURLSessionTaskDelegate URLSession:task:needNewBodyStream:];
-[NSURLSessionTaskDelegate URLSession:task:didSendBodyData:totalBytesSent:totalBytesExpectedToSend:];
-[NSURLSessionTaskDelegate URLSession:task:didFinishCollectingMetrics:];
-[NSURLSessionTaskDelegate URLSession:task:didCompleteWithError:];

@end

@protocol NSXPCListenerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSXPCListenerDelegate listener:shouldAcceptNewConnection:];

@end

@protocol SSAuthorizationRequestDelegate <SSRequestDelegate>

@required

@optional

/* optional instance methods */
-[SSAuthorizationRequestDelegate authorizationRequest:didReceiveResponse:];

@end

@protocol SSDownloadHandlerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SSDownloadHandlerDelegate downloadHandlerDidDisconnect:];
-[SSDownloadHandlerDelegate downloadHandler:handleSession:];
-[SSDownloadHandlerDelegate downloadHandler:cancelSession:];
-[SSDownloadHandlerDelegate downloadHandler:pauseSession:];
-[SSDownloadHandlerDelegate downloadHandler:handleAuthenticationSession:];

@end

@protocol SSDownloadManagerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SSDownloadManagerObserver downloadManager:downloadStatesDidChange:];
-[SSDownloadManagerObserver downloadManagerActiveDownloadsDidChange:];
-[SSDownloadManagerObserver downloadManagerDownloadsDidChange:];
-[SSDownloadManagerObserver downloadManagerNetworkUsageDidChange:];

@end

@protocol SSPurchaseManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SSPurchaseManagerDelegate purchaseManager:didFinishPurchasesWithResponses:];

@end

@protocol SSRequestDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SSRequestDelegate request:didFailWithError:];
-[SSRequestDelegate requestDidFinish:];

@end

@protocol SSVPlaybackLeaseDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SSVPlaybackLeaseDelegate playbackLease:automaticRefreshDidFinishWithResponse:error:];
-[SSVPlaybackLeaseDelegate playbackLeaseDidEnd:];
-[SSVPlaybackLeaseDelegate playbackLease:didEndWithReasonType:];
-[SSVPlaybackLeaseDelegate playbackLease:automaticRefreshDidFailWithError:];
-[SSVPlaybackLeaseDelegate playbackLeaseAutomaticRefreshDidFinish:];

@end

@protocol SSVSecureKeyDeliveryRequestOperationDelegate <NSObject>

@required

/* required instance methods */
-[SSVSecureKeyDeliveryRequestOperationDelegate secureKeyDeliveryRequestOperationDidChangeServerPlaybackContextData:];

@optional

@end

@protocol UIActionSheetDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIActionSheetDelegate actionSheet:clickedButtonAtIndex:];
-[UIActionSheetDelegate actionSheetCancel:];
-[UIActionSheetDelegate willPresentActionSheet:];
-[UIActionSheetDelegate didPresentActionSheet:];
-[UIActionSheetDelegate actionSheet:willDismissWithButtonIndex:];
-[UIActionSheetDelegate actionSheet:didDismissWithButtonIndex:];

@end

@protocol UIAdaptivePresentationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIAdaptivePresentationControllerDelegate adaptivePresentationStyleForPresentationController:];
-[UIAdaptivePresentationControllerDelegate adaptivePresentationStyleForPresentationController:traitCollection:];
-[UIAdaptivePresentationControllerDelegate presentationController:willPresentWithAdaptiveStyle:transitionCoordinator:];
-[UIAdaptivePresentationControllerDelegate presentationController:viewControllerForAdaptivePresentationStyle:];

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

@protocol UIModalViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIModalViewDelegate modalView:clickedButtonAtIndex:];
-[UIModalViewDelegate modalViewCancel:];
-[UIModalViewDelegate willPresentModalView:];
-[UIModalViewDelegate didPresentModalView:];
-[UIModalViewDelegate modalView:willDismissWithButtonIndex:];
-[UIModalViewDelegate modalView:didDismissWithButtonIndex:];

@end

@protocol UIPopoverControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPopoverControllerDelegate popoverControllerDidDismissPopover:];
-[UIPopoverControllerDelegate popoverControllerShouldDismissPopover:];
-[UIPopoverControllerDelegate popoverController:willRepositionPopoverToRect:inView:];

@end

@protocol UIPopoverPresentationControllerDelegate <UIAdaptivePresentationControllerDelegate>

@required

@optional

/* optional instance methods */
-[UIPopoverPresentationControllerDelegate popoverPresentationControllerDidDismissPopover:];
-[UIPopoverPresentationControllerDelegate prepareForPopoverPresentation:];
-[UIPopoverPresentationControllerDelegate popoverPresentationControllerShouldDismissPopover:];
-[UIPopoverPresentationControllerDelegate popoverPresentationController:willRepositionPopoverToRect:inView:];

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

@interface MPAVAdItem : MPAVItem

/* instance methods */
-[MPAVAdItem isCloudItem];
-[MPAVAdItem isAd];
-[MPAVAdItem supportsSettingCurrentTime];

@end

@interface MPAVAuxiliaryDevice : NSObject {
    /* instance variables */
    B _playing;
    @"NSString" _uniqueID;
    @"NSString" _productName;
    @"NSString" _deviceName;
    @"NSString" _modelIdentifier;
}

@property (T@"NSString",R,N,V_uniqueID) uniqueID;
@property (T@"NSString",R,N,V_productName) productName;
@property (T@"NSString",R,N,V_deviceName) deviceName;
@property (T@"NSString",R,N,V_modelIdentifier) modelIdentifier;
@property (TB,R,N,GisPlaying,V_playing) playing;

/* class methods */
+[MPAVAuxiliaryDevice otherConnectedDevicesFromRouteDescription:];

/* instance methods */
-[MPAVAuxiliaryDevice initWithDictionary:];
-[MPAVAuxiliaryDevice isPlaying];
-[MPAVAuxiliaryDevice productName];
-[MPAVAuxiliaryDevice uniqueID];
-[MPAVAuxiliaryDevice modelIdentifier];
-[MPAVAuxiliaryDevice deviceName];

@end

@interface MPAVBatteryLevel : NSObject {
    /* instance variables */
    @"NSNumber" _leftPercentage;
    @"NSNumber" _rightPercentage;
    @"NSNumber" _singlePercentage;
    @"NSNumber" _casePercentage;
}

@property (T@"NSNumber",R,N,V_leftPercentage) leftPercentage;
@property (T@"NSNumber",R,N,V_rightPercentage) rightPercentage;
@property (T@"NSNumber",R,N,V_singlePercentage) singlePercentage;
@property (T@"NSNumber",R,N,V_casePercentage) casePercentage;

/* instance methods */
-[MPAVBatteryLevel isEqual:];
-[MPAVBatteryLevel leftPercentage];
-[MPAVBatteryLevel rightPercentage];
-[MPAVBatteryLevel singlePercentage];
-[MPAVBatteryLevel casePercentage];
-[MPAVBatteryLevel initWithRouteDescription:];

@end

@interface MPAVBoundaryTimeObserverInfo : NSObject {
    /* instance variables */
    @? _block;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSArray" _times;
}

@property (T@?,R,C,N,V_block) block;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_queue) queue;
@property (T@"NSArray",R,N,V_times) times;

/* instance methods */
-[MPAVBoundaryTimeObserverInfo queue];
-[MPAVBoundaryTimeObserverInfo times];
-[MPAVBoundaryTimeObserverInfo initWithTimes:queue:block:];
-[MPAVBoundaryTimeObserverInfo block];

@end

@interface MPAVController : NSObject <AVAudioSessionDelegateMediaPlayerOnly, MPAVPlaylistManagerDelegate, MPAVRoutingControllerDelegate, MPAVErrorResolverDelegate> {
    /* instance variables */
    B _currentItemDidLoad;
    B _currentItemStartedAsCloudItem;
    B _didResolveError;
    B _disallowsAMRAudio;
    B _disableAirPlayMirroringDuringPlayback;
    @"NSDate" _itemDidChangeDate;
    B _shouldPreventStateChangesForRateChange;
    Q _stallBackgroundTaskIdentifier;
    B _usesAudioOnlyModeForExternalPlayback;
    @"MPAVPlaylistManager" _playlistManager;
    q _playbackMode;
    B _valid;
    @"MPAVRoutingController" _routingController;
    @"MPAVRoute" _pickedRoute;
    @"MPAVErrorResolver" _itemErrorResolver;
    @"AVPlayerLayer" _videoLayer;
    Q _videoLayerUsageCount;
    @"MPVideoView" _videoView;
    Q _tickTimerEnabled;
    ^{__CFRunLoopTimer=} _tickTimer;
    d _tickInterval;
    ^{__CFRunLoopTimer=} _currentItemBookkeepingTimer;
    q _indexChangeDirection;
    Q _itemIndexAtDeath;
    q _lastDisconnectReason;
    d _lastKnownTimeBeforeDeath;
    d _lastPlaybackIndexChangeTime;
    d _lastSetTime;
    d _lastSetTimeChangeTime;
    b1 _hasDelayedCurrentTimeToSet;
    b1 _forceDelayedCurrentTimeToSet;
    d _delayedCurrentTimeToSet;
    q _delayedCurrentTimeOptions;
    Q _lastSetTimeMarker;
    d _temporaryChapterTime;
    b1 _autoPlayWhenLikelyToKeepUp;
    b1 _autoplayDisabledForCurrentItem;
    d _nextFadeOutDuration;
    B _hasPendingRate;
    B _hasSentTracePlaybackStartDidFinish;
    @"MPAVItem" _pendingRateItem;
    f _pendingRate;
    B _pendingChangeForScanning;
    @ _boundaryTimeObserver;
    @"NSArray" _boundaryTimes;
    Q _boundaryTimeIndexLastPosted;
    @"NSMutableArray" _observerInfos;
    @"NSMapTable" _observerInfoToCoreMediaObserver;
    f _rateBeforeSeek;
    f _inflightSeekRate;
    Q _scanLevel;
    q _scanDirection;
    q _resetRateAfterSeekingUpdateDisabled;
    q _seeklessState;
    b1 _isSeekingOrScrubbing;
    b1 _resetRateAfterSeeking;
    b1 _activeRewindHoldingAtStart;
    d _lastSeekableEnd;
    d _whenSawSeekableEnd;
    d _maxSeekableFwd;
    d _seekFwdSlop;
    d _lastSeekableStart;
    d _whenSawSeekableStart;
    d _maxSeekableRev;
    d _seekRevSlop;
    b1 _canSeekRev;
    b1 _canSeekFwd;
    b1 _alwaysPlayWheneverPossible;
    b1 _stopAtEnd;
    b1 _didReachEnd;
    b1 _pausedDuringInterruption;
    b1 _resumePlaybackWhenActive;
    b1 _useApplicationAudioSession;
    b1 _playInBackgroundUserDefaultEnabled;
    b1 _canPlayFastForward;
    b1 _canPlayFastReverse;
    b1 _shouldAutoclearDisplayOverride;
    q _state;
    q _displayOverridePlaybackState;
    Q _bufferingState;
    @"NSNotification" _delayedPlaybackStateNotification;
    @"NSObject<OS_dispatch_source>" _stallTimerSource;
    B _isConnectingPlayer;
    @"MPAVControllerToAggregateDCommunicator" _aggregateDCommunicator;
    d _itemInitialBookmarkTime;
    f _rateBeforeResignActive;
    q _ubiquitousBookkeepingDisabledCount;
    d _secondsSinceUbiquitousCheckpoint;
    # _videoViewClass;
    @"NSString" _audioSessionModeOverride;
    d _lastInterruptionEnd;
    B _shouldEnforceHDCP;
    @"NSMutableSet" _clientsWantingExternalPlayback;
    d _lastLoadedTime;
    q _currentItemRevisionID;
    Q _numberOfErrorsSinceLastPlay;
    B _shouldSkipToNextTrackOnResumeFromInterruption;
    B _shouldResetQueueWhenReachingEnd;
    B _muted;
    B _useAirPlayMusicMode;
    B _managesAirPlayBehaviors;
    B _limitsBandwidthForCellularAccess;
    B _wantsPictureInPicture;
    @"AVPictureInPictureController" _pictureInPictureController;
}

@property (T@"MPAVPlaylistManager",&,N,G_playlistManager) playlistManager;
@property (T@"MPVideoView",R,N) videoView;
@property (T@"AVPlayerLayer",R,N) videoLayer;
@property (T@"NSString",C,N) externalPlaybackVideoGravity;
@property (Tq,R,N) externalPlaybackType;
@property (TB,N,V_usesAudioOnlyModeForExternalPlayback) usesAudioOnlyModeForExternalPlayback;
@property (TB,N,GdestinationIsTVOut,SsetDestinationIsTVOut:) destinationIsTVOut;
@property (TB,R,N) showPlaybackStateOverlaysOnTVOut;
@property (Tq,N,V_state) state;
@property (Tf,R,N) _playerRate;
@property (Tq,R,N) _displayPlaybackState;
@property (TB,R,N) currentItemIsRental;
@property (TB,N,V_useAirPlayMusicMode) useAirPlayMusicMode;
@property (TB,N,V_managesAirPlayBehaviors) managesAirPlayBehaviors;
@property (T@"AVAudioSessionMediaPlayerOnly",R,N) _playerAVAudioSession;
@property (TB,N,V_limitsBandwidthForCellularAccess) limitsBandwidthForCellularAccess;
@property (Tf,R,N) rate;
@property (TB,N) disallowsAMRAudio;
@property (TB,N,V_wantsPictureInPicture) wantsPictureInPicture;
@property (T@"AVPictureInPictureController",R,N,V_pictureInPictureController) pictureInPictureController;
@property (T@"MPQueueFeeder",R,N) feeder;
@property (T@"MPAVItem",R,N) currentItem;
@property (T@"MPAVRoutingController",R,N) routingController;
@property (T@"MPQueuePlayer",R,N) avPlayer;
@property (TB,N,V_shouldSkipToNextTrackOnResumeFromInterruption) shouldSkipToNextTrackOnResumeFromInterruption;
@property (TB,N,V_shouldResetQueueWhenReachingEnd) shouldResetQueueWhenReachingEnd;
@property (TB,R,N,GisTickTimerEnabled) tickTimerEnabled;
@property (Tq,R,N) activeRepeatType;
@property (Tq,R,N) activeShuffleType;
@property (Tq,N) repeatType;
@property (Tq,N) shuffleType;
@property (TB,R,N,GisShuffled) shuffled;
@property (TB,N) autoPlayWhenLikelyToKeepUp;
@property (TB,N) closedCaptioningEnabled;
@property (Td,N,V_nextFadeOutDuration) nextFadeOutDuration;
@property (TB,R,N) hasVolumeControl;
@property (Tf,N) volume;
@property (TB,R,N,V_muted) muted;
@property (T@"NSString",R,N) routeNameForVolumeControl;
@property (Td,N) currentTime;
@property (Td,R,N) currentMonotonousTime;
@property (Td,R,N) durationOfCurrentItemIfAvailable;
@property (Td,R,N) playableDurationOfCurrentItemIfAvailable;
@property (TQ,R,N) bufferingState;
@property (TB,R,N,GisPlaying) playing;
@property (TB,R,N,GisRewindHoldingAtStart) rewindHoldingAtStart;
@property (TB,R,N,GisValid) valid;
@property (TB,N) alwaysPlayWheneverPossible;
@property (Tq,N,V_playbackMode) playbackMode;
@property (TB,N) stopAtEnd;
@property (TB,N) useApplicationAudioSession;
@property (TB,R,N) isCurrentItemReady;
@property (T@"MPMediaItem",R,N) currentMediaItem;
@property (T@"MPMediaQuery",R,N) currentMediaQuery;
@property (Tq,N,V_displayOverridePlaybackState) displayOverridePlaybackState;
@property (TB,N) ubiquitousBookkeepingEnabled;
@property (TB,R,N) isExternalPlaybackActive;
@property (TB,N) disableAirPlayMirroringDuringPlayback;
@property (TB,N,V_shouldEnforceHDCP) shouldEnforceHDCP;
@property (T@"NSString",&,N,V_audioSessionModeOverride) audioSessionModeOverride;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPAVController initialize];
+[MPAVController outputSupportsAC3];
+[MPAVController isNetworkSupportedPath:];
+[MPAVController _playerKeysToObserve];
+[MPAVController playlistManagerClass];
+[MPAVController _itemKeysToObserve];

/* instance methods */
-[MPAVController init];
-[MPAVController dealloc];
-[MPAVController state];
-[MPAVController setState:];
-[MPAVController isValid];
-[MPAVController setActive:];
-[MPAVController volume];
-[MPAVController setVolume:];
-[MPAVController _setState:];
-[MPAVController currentTime];
-[MPAVController isPlaying];
-[MPAVController preferredLanguages];
-[MPAVController observeValueForKeyPath:ofObject:change:context:];
-[MPAVController currentItem];
-[MPAVController setRate:];
-[MPAVController rate];
-[MPAVController play];
-[MPAVController pause];
-[MPAVController showPlaybackStateOverlaysOnTVOut];
-[MPAVController setStopAtEnd:];
-[MPAVController _itemPlaybackDidEndNotification:];
-[MPAVController bufferingState];
-[MPAVController setAutoPlayWhenLikelyToKeepUp:];
-[MPAVController isExternalPlaybackActive];
-[MPAVController beginSeek:];
-[MPAVController endSeek];
-[MPAVController changePlaybackIndexBy:deltaType:];
-[MPAVController changePlaybackIndexBy:deltaType:ignoreElapsedTime:];
-[MPAVController playbackMode];
-[MPAVController setPlaybackMode:];
-[MPAVController beginUsingVideoLayer];
-[MPAVController changePlaybackIndexBy:];
-[MPAVController videoView];
-[MPAVController setCurrentTime:options:];
-[MPAVController audioSessionModeOverride];
-[MPAVController disallowsAMRAudio];
-[MPAVController timeOfPlayableEnd];
-[MPAVController timeOfPlayableStart];
-[MPAVController timeOfSeekableEnd];
-[MPAVController timeOfSeekableStart];
-[MPAVController setAudioSessionModeOverride:];
-[MPAVController setDisplayOverridePlaybackState:];
-[MPAVController setDisallowsAMRAudio:];
-[MPAVController setShouldEnforceHDCP:];
-[MPAVController shouldEnforceHDCP];
-[MPAVController endPlayback];
-[MPAVController setPlaybackIndex:];
-[MPAVController reloadWithPlaybackContext:];
-[MPAVController setUseApplicationAudioSession:];
-[MPAVController setNextFadeOutDuration:];
-[MPAVController endUsingVideoLayer];
-[MPAVController useApplicationAudioSession];
-[MPAVController stopAtEnd];
-[MPAVController muted];
-[MPAVController closedCaptioningEnabled];
-[MPAVController setClosedCaptioningEnabled:];
-[MPAVController reloadWithPlaybackContext:completionHandler:];
-[MPAVController notifyAVPlayerItemWillChange:];
-[MPAVController notifyAVPlayerItemDidChange:];
-[MPAVController allowsExternalPlayback];
-[MPAVController repeatType];
-[MPAVController shuffleType];
-[MPAVController setRepeatType:];
-[MPAVController setShuffleType:];
-[MPAVController activeShuffleType];
-[MPAVController _resetInternalState];
-[MPAVController _itemTimeMarkersAvailableNotification:];
-[MPAVController _applicationWillAddDeactivationReason:];
-[MPAVController _applicationDidRemoveDeactivationReason:];
-[MPAVController _networkChangedNotification:];
-[MPAVController _cancelStallTimer];
-[MPAVController _cancelUpdateCurrentItemBookkeepingTimer];
-[MPAVController _unregisterForPlayer:];
-[MPAVController _unregisterForAVItemNotifications:];
-[MPAVController _unregisterForPlaylistManager:];
-[MPAVController _playlistManager];
-[MPAVController setUbiquitousBookkeepingEnabled:];
-[MPAVController _pauseWithFadeout:forScanning:];
-[MPAVController currentItemIsRental];
-[MPAVController _playerAVAudioSession];
-[MPAVController _updateScanningRate];
-[MPAVController _hasValidPlayerTime];
-[MPAVController _setLastSetTime:];
-[MPAVController updateBookkeepingNow];
-[MPAVController setPlaybackIndex:selectionDirection:];
-[MPAVController changePlaybackIndexBy:deltaType:ignoreElapsedTime:allowSkippingUnskippableContent:];
-[MPAVController changePlaybackIndexBy:deltaType:ignoreElapsedTime:allowSkippingUnskippableContent:error:];
-[MPAVController _delayedPlaybackIndexChange];
-[MPAVController _changeChapterTimeMarkerIndexBy:];
-[MPAVController _endSeekAndChangeRate:];
-[MPAVController isCurrentItemReady];
-[MPAVController isLiveStreaming];
-[MPAVController _currentTimeWithPreloadedPlayerTime:value:];
-[MPAVController _setRate:forScanning:withItem:];
-[MPAVController _setItemErrorResolver:];
-[MPAVController pauseWithFadeout:];
-[MPAVController disableAutoplayForCurrentItem];
-[MPAVController _setRate:forScanning:];
-[MPAVController playWithOptions:];
-[MPAVController _playWithOptions:allowsEnablingAutoPlay:];
-[MPAVController _delayedSetCurrentTime];
-[MPAVController _hasEnoughDataToPlay];
-[MPAVController _canPlayItem:];
-[MPAVController _rateDidChange:];
-[MPAVController enableAutoplayForCurrentItem];
-[MPAVController playItemAtIndex:forceRestart:];
-[MPAVController playItemAtIndex:withOptions:];
-[MPAVController playChapterTimeMarkerAtIndex:withOptions:];
-[MPAVController _attemptAutoPlay];
-[MPAVController togglePlaybackWithOptions:];
-[MPAVController alwaysPlayWheneverPossible];
-[MPAVController _addObserverInfo:forCoreMediaObserver:forInitialCreation:];
-[MPAVController endTickTimer];
-[MPAVController setClient:wantsToAllowExternalPlayback:shouldIgnorePlaybackQueueTransactions:];
-[MPAVController _showsPlayingWhenInState:];
-[MPAVController _displayPlaybackState];
-[MPAVController setDisableAirPlayMirroringDuringPlayback:shouldIgnorePlaybackQueueTransactions:];
-[MPAVController _sendTracePlaybackStartDidFinishIfNeededForItem:];
-[MPAVController applyRepeatSettings];
-[MPAVController applyShuffleSettings];
-[MPAVController _setActionAtEndAttributeForState:];
-[MPAVController _applyAirPlayMusicMode];
-[MPAVController _connectAVPlayer];
-[MPAVController setClient:wantsToAllowExternalPlayback:];
-[MPAVController setDisableAirPlayMirroringDuringPlayback:];
-[MPAVController setUsesAudioOnlyModeForExternalPlayback:];
-[MPAVController _disconnectAVPlayerWithReason:];
-[MPAVController _setVideoLayerAttachedToPlayer:force:pauseIfNecessary:];
-[MPAVController _clearVideoLayer:];
-[MPAVController externalPlaybackType];
-[MPAVController externalPlaybackVideoGravity];
-[MPAVController setExternalPlaybackVideoGravity:];
-[MPAVController _clearSeekingIntervalsForStreaming];
-[MPAVController _resumeTickTimer];
-[MPAVController _pauseTickTimer];
-[MPAVController _pickedRoute];
-[MPAVController _applyCellularAccessSettings];
-[MPAVController setUsesAudioOnlyModeForExternalPlayback:shouldIgnorePlaybackQueueTransactions:];
-[MPAVController usesAudioOnlyModeForExternalPlayback];
-[MPAVController _playbackFailedWithError:canResolve:];
-[MPAVController _playerFailedToQueueNotification:];
-[MPAVController currentTimeForBookmarking];
-[MPAVController playableDurationOfCurrentItemIfAvailable];
-[MPAVController _applyAirPlayMusicModeForItem:shouldIgnorePlaybackQueueTransactions:];
-[MPAVController _pausePlaybackIfNecessaryIgnoringVideoLayerAttachment:];
-[MPAVController _registerForAVItemNotifications:];
-[MPAVController _updateTypeForItem:];
-[MPAVController _reloadTimeMarkerObservationsForItem:];
-[MPAVController _updatePropertiesForLoadedTimeRangeUpdate];
-[MPAVController _isChangingPlayerProperties];
-[MPAVController shouldResetQueueWhenReachingEnd];
-[MPAVController _itemFailedToPlayToEnd:];
-[MPAVController airPlayVideoEnded];
-[MPAVController airPlayFailedRentalDownloadRequired];
-[MPAVController _streamLimitExceeded];
-[MPAVController _delayedUpdateScanningRate];
-[MPAVController _verifyDisplayProtection];
-[MPAVController _setValid:];
-[MPAVController _setBufferingState:];
-[MPAVController canPlayFastReverse];
-[MPAVController _postMPAVControllerItemReadyToPlayNotificationWithItem:];
-[MPAVController _updatePlaybackModeForItem:];
-[MPAVController _delayedUpdateTimeMarker];
-[MPAVController _prepareToPlayItem:];
-[MPAVController skipToSeekableEnd];
-[MPAVController routingController];
-[MPAVController _updateCurrentItemBookkeepingMarkedAsCheckpoint:];
-[MPAVController _clearLastSetTimeIfPlayerTimeIsValid];
-[MPAVController _volumeDidChangeNotification:];
-[MPAVController _expectedAssetTypesForPlaybackMode:];
-[MPAVController routingControllerAvailableRoutesDidChange:];
-[MPAVController wantsPictureInPicture];
-[MPAVController _postMPAVControllerSizeDidChangeNotificationWithItem:];
-[MPAVController _checkForBoundaryTimeCrossing];
-[MPAVController _extractImageFromMetadata:];
-[MPAVController _itemWillChange:];
-[MPAVController _itemDidChange:];
-[MPAVController _isExternalPlaybackActiveDidChange:];
-[MPAVController _serverConnectionDidDie:];
-[MPAVController _streamRanDry:];
-[MPAVController _streamBufferFull:];
-[MPAVController _streamLikelyToKeepUp:];
-[MPAVController _streamUnlikelyToKeepUp:];
-[MPAVController _sizeDidChange:];
-[MPAVController _itemReadyToPlay:];
-[MPAVController _timedMetadataAvailable:];
-[MPAVController _tracksDidChange:];
-[MPAVController _durationDidChange:];
-[MPAVController _firstVideoFrameDisplayed:];
-[MPAVController _pausePlaybackIfNecessary];
-[MPAVController _itemIsRestricted:];
-[MPAVController _resumePlaybackIfNecessary];
-[MPAVController _pauseBookkeepingTimer];
-[MPAVController _resumeBookkeepingTimer];
-[MPAVController _currentIndexInBoundaryCMTimes:];
-[MPAVController limitsBandwidthForCellularAccess];
-[MPAVController setLimitsBandwidthForCellularAccess:];
-[MPAVController setPlaylistManager:];
-[MPAVController _registerForPlaylistManager:];
-[MPAVController _configureAVPlaylistManager];
-[MPAVController embeddedDataTimesForItem:];
-[MPAVController _itemFailedToPlayToEndNotification:];
-[MPAVController _timeHasJumpedNotification:];
-[MPAVController _itemAssetIsLoadedNotification:];
-[MPAVController _itemTypeAvailableNotification:];
-[MPAVController _itemPlaybackModeAvailableNotification:];
-[MPAVController _itemBookmarkTimeDidChangeNotification:];
-[MPAVController autoPlayWhenLikelyToKeepUp];
-[MPAVController shouldHaveNoActionAtEndForState:];
-[MPAVController _delayedPostPlaybackStateChangedNotification];
-[MPAVController autoclearDisplayOverride];
-[MPAVController _postPlaybackStateChangedNotificationWithOriginalState:newState:delayable:];
-[MPAVController _scheduleUpdateCurrentItemBookkeepingTimer];
-[MPAVController _clearResetRateAfterSeeking];
-[MPAVController _seeklessStateForState:];
-[MPAVController _configureUpdateCurrentItemBookkeepingTimer];
-[MPAVController videoLayer];
-[MPAVController _updateSeekingIntervalsForStreaming];
-[MPAVController tickTimerFired];
-[MPAVController setRateForScanning:];
-[MPAVController destinationIsTVOut];
-[MPAVController useAirPlayMusicMode];
-[MPAVController _isVideoLayerAttachedToPlayer];
-[MPAVController endInterruptionFromInterruptor:category:flags:];
-[MPAVController beginInterruption];
-[MPAVController playlistManager:didTransitionToPlaylistFeeder:];
-[MPAVController playlistManager:didFailLoadingAllItemsForQueueFeeder:];
-[MPAVController playlistManager:queueCoordinator:willInsertItem:afterItem:];
-[MPAVController routingControllerExternalScreenTypeDidChange:];
-[MPAVController routingControllerDidPauseFromActiveRouteChange:];
-[MPAVController errorResolver:didResolveError:withResolution:];
-[MPAVController _updateLastSetTimeForCurrentItemIfNeeded];
-[MPAVController isSeekingOrScrubbing];
-[MPAVController isRewindHoldingAtStart];
-[MPAVController currentMonotonousTime];
-[MPAVController playItemAtIndex:];
-[MPAVController playChapterTimeMarkerAtIndex:];
-[MPAVController togglePlayback];
-[MPAVController forceRestartPlaybackIfNecessary];
-[MPAVController addBoundaryTimeObserverForTimes:usingBlock:];
-[MPAVController beginTickTimerWithInterval:];
-[MPAVController isTickTimerEnabled];
-[MPAVController activeRepeatType];
-[MPAVController currentMediaQuery];
-[MPAVController isShuffled];
-[MPAVController setAlwaysPlayWheneverPossible:];
-[MPAVController _playerRate];
-[MPAVController disableAirPlayMirroringDuringPlayback];
-[MPAVController hasVolumeControl];
-[MPAVController routeNameForVolumeControl];
-[MPAVController setUseAirPlayMusicMode:];
-[MPAVController setWantsPictureInPicture:];
-[MPAVController setManagesAirPlayBehaviors:];
-[MPAVController setDestinationIsTVOut:];
-[MPAVController finalizeBookkeepingNow];
-[MPAVController durationOfCurrentItemIfAvailable];
-[MPAVController canSeekBackwards];
-[MPAVController canSeekForwards];
-[MPAVController canSkipToSeekableEnd];
-[MPAVController skipToSeekableStart];
-[MPAVController ubiquitousBookkeepingEnabled];
-[MPAVController _updateCurrentItemBookkeepingForTimerCallback];
-[MPAVController setAutoclearingDisplayOverridePlaybackState:];
-[MPAVController _updateProgress:];
-[MPAVController displayOverridePlaybackState];
-[MPAVController shouldSkipToNextTrackOnResumeFromInterruption];
-[MPAVController setShouldSkipToNextTrackOnResumeFromInterruption:];
-[MPAVController setShouldResetQueueWhenReachingEnd:];
-[MPAVController nextFadeOutDuration];
-[MPAVController managesAirPlayBehaviors];
-[MPAVController pictureInPictureController];
-[MPAVController shouldDisplayAsPlaying];
-[MPAVController addPeriodicTimeObserverForInterval:usingBlock:];
-[MPAVController feeder];
-[MPAVController _applicationDidEnterBackgroundNotification:];
-[MPAVController _applicationWillEnterForegroundNotification:];
-[MPAVController setCurrentTime:];
-[MPAVController avPlayer];
-[MPAVController removeTimeObserver:];
-[MPAVController currentMediaItem];

@end

@interface MPAVControllerToAggregateDCommunicator : NSObject {
    /* instance variables */
    @"MPAVItem" _item;
    q _lastMediaType;
    d _playbackStartTime;
    B _playbackStartTimeIsValid;
}

/* instance methods */
-[MPAVControllerToAggregateDCommunicator init];
-[MPAVControllerToAggregateDCommunicator dealloc];
-[MPAVControllerToAggregateDCommunicator _handlePlaybackStateChangedNotification:];
-[MPAVControllerToAggregateDCommunicator _handleItemChangedNotification:];
-[MPAVControllerToAggregateDCommunicator _handleItemTypeAvailableNotification:];
-[MPAVControllerToAggregateDCommunicator _stopPlaybackTimer];
-[MPAVControllerToAggregateDCommunicator _startPlaybackTimer];
-[MPAVControllerToAggregateDCommunicator _updateLastMediaTypeForItem];

@end

@interface MPAVErrorResolver : NSObject {
    /* instance variables */
    @"<MPAVErrorResolverDelegate>" _delegate;
}

@property (T@"<MPAVErrorResolverDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MPAVErrorResolver setDelegate:];
-[MPAVErrorResolver delegate];
-[MPAVErrorResolver resolveError:];
-[MPAVErrorResolver sendDidResolveError:withResolution:];

@end

@interface MPAVItem : NSObject <MPAVMetadataItem> {
    /* instance variables */
    @"AVAsset" _asset;
    @"NSObject<OS_dispatch_queue>" _assetQueue;
    @"AVPlayerItem" _avPlayerItem;
    B _isAssetLoaded;
    @"MPQueueFeeder" _feeder;
    @"MPAVController" _player;
    f _soundCheckVolumeNormalization;
    @"NSArray" _chapterTimeMarkers;
    @"NSArray" _artworkTimeMarkers;
    @"NSArray" _urlTimeMarkers;
    @"NSArray" _closedCaptionTimeMarkers;
    @"MPAlternateTracks" _alternateTracks;
    d _cachedDuration;
    d _cachedPlayableDuration;
    @"NSArray" _cachedSeekableTimeRanges;
    d _seekableTimeRangesCacheTime;
    q _type;
    f _defaultPlaybackRate;
    b1 _advancedDuringPlayback;
    b1 _handledFinishTime;
    b1 _hasPlayedThisSession;
    b1 _wasCountedAsSkipped;
    b2 _isStreamable;
    b1 _watchingAttributes;
    b1 _userChangedItemsDuringPlayback;
    b1 _lyricsAvailable;
    b1 _timeMarkersNeedLoading;
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    B _hasLoadedPlaybackMode;
    B _hasPostedNaturalSizeChange;
    B _hasRegisteredForCaptionsAppearanceChanged;
    B _hasValidPlayerItemDuration;
    q _likedState;
    B _limitReadAhead;
    {?="value"q"timescale"i"flags"I"epoch"q} _playerItemDuration;
    B _didAttemptToLoadAsset;
    B _canReusePlayerItem;
    B _likedStateEnabled;
    B _supportsLikedState;
    B _prefersSeekOverSkip;
    B _allowsAirPlayFromCloud;
    B _allowsExternalPlayback;
    f _currentPlaybackRate;
    f _loudnessInfoVolumeNormalization;
    @"NSError" _assetError;
    @"<MPAVItemPlaylistIdentifier>" _playlistIdentifier;
    @"<MPAVItemQueueIdentifier>" _queueIdentifier;
    Q _indexInQueueFeeder;
    q _playbackMode;
    q _albumStoreID;
    @"NSArray" _buyOffers;
    @"NSString" _copyrightText;
    @"NSString" _externalContentIdentifier;
    q _storeItemInt64ID;
    q _storeSubscriptionAdamID;
    @"MPMediaItem" _mediaItem;
    @"MPModelGenericObject" _modelGenericObject;
    @"NSString" _aggregateDictionaryItemIdentifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<MPAVItemPlaylistIdentifier>",&,N) playlistIdentifier;
@property (TB,R,N) didDeferLeaseStart;
@property (TB,R,N) isStreamingLowQualityAsset;
@property (T@"NSError",R,C,N) lastResourceLoadingError;
@property (T@"MPStoreDownload",R,N) storeDownload;
@property (Tq,R,N) storePlaybackEndpointType;
@property (TB,R,N) usesSubscriptionLease;
@property (TB,V_isAssetLoaded) isAssetLoaded;
@property (T@"NSArray",&,N,V_chapterTimeMarkers) chapterTimeMarkers;
@property (T@"NSArray",&,N,V_artworkTimeMarkers) artworkTimeMarkers;
@property (T@"NSArray",&,N,V_urlTimeMarkers) urlTimeMarkers;
@property (T@"MPModelGenericObject",R,N,V_modelGenericObject) modelGenericObject;
@property (T@"NSNumber",R,C,N) bookmarkTime;
@property (T@"NSNumber",R,C,N) initialPlaybackStartTime;
@property (TB,R,N,V_allowsAirPlayFromCloud) allowsAirPlayFromCloud;
@property (TB,R,N,V_allowsExternalPlayback) allowsExternalPlayback;
@property (T@"NSString",R,C,N,V_aggregateDictionaryItemIdentifier) aggregateDictionaryItemIdentifier;
@property (Tf,N,G_currentPlaybackRate,S_setCurrentPlaybackRate:,V_currentPlaybackRate) _currentPlaybackRate;
@property (T@"NSDictionary",R,C,N) playbackInfo;
@property (T@"AVPlayerItem",&,N) playerItem;
@property (T{?=qiIq},R,N) _playerItemDurationIfAvailable;
@property (TB,N) limitReadAhead;
@property (T@"AVAsset",R,N) asset;
@property (T@"NSError",&,N,V_assetError) assetError;
@property (T@"<MPAVItemPlaylistIdentifier>",&,N,V_playlistIdentifier) playlistIdentifier;
@property (T@"<MPAVItemQueueIdentifier>",&,N,V_queueIdentifier) queueIdentifier;
@property (TB,R,N,V_didAttemptToLoadAsset) didAttemptToLoadAsset;
@property (TB,R,N,V_canReusePlayerItem) canReusePlayerItem;
@property (Tq,R,N) status;
@property (TB,R,N) isAlwaysLive;
@property (TB,N) userAdvancedDuringPlayback;
@property (TB,N) userChangedItemsDuringPlayback;
@property (TB,N) userSkippedPlayback;
@property (T@"MPQueueFeeder",W,N,V_feeder) feeder;
@property (TQ,N,V_indexInQueueFeeder) indexInQueueFeeder;
@property (T@"MPAVController",W,N,V_player) player;
@property (TB,N) hasPlayedThisSession;
@property (Tq,R,N,V_playbackMode) playbackMode;
@property (T@"AVPlayerItemAccessLog",R,N) accessLog;
@property (Td,R,N) currentTimeDisplayOverride;
@property (Tf,N,V_defaultPlaybackRate) defaultPlaybackRate;
@property (T@"NSArray",&,N) closedCaptionTimeMarkers;
@property (TB,R,N) useEmbeddedChapterData;
@property (Tq,R,N) type;
@property (Tq,R,N) customAVEQPreset;
@property (TB,R,N) allowsEQ;
@property (T@"MPAlternateTracks",R,N,V_alternateTracks) alternateTracks;
@property (T@"NSString",R,N) displayableText;
@property (TB,R,N) displayableTextLoaded;
@property (TB,R,N) hasDisplayableText;
@property (T@"NSString",R,N) album;
@property (Tq,R,N,V_albumStoreID) albumStoreID;
@property (T@"NSString",R,N) artist;
@property (T@"NSString",R,N) albumArtist;
@property (Tq,R,N) artistStoreID;
@property (TQ,R,N) albumTrackNumber;
@property (TQ,R,N) albumTrackCount;
@property (T@"NSArray",R,C,N,V_buyOffers) buyOffers;
@property (TB,R,N) canSeedGenius;
@property (T@"NSString",R,N) composer;
@property (T@"NSString",R,C,N,V_copyrightText) copyrightText;
@property (TQ,R,N) discNumber;
@property (TQ,R,N) discCount;
@property (TB,R,N,GisExplicitTrack) explicitTrack;
@property (T@"NSString",R,C,N,V_externalContentIdentifier) externalContentIdentifier;
@property (T@"NSString",R,N) genre;
@property (TB,R,N) isCloudItem;
@property (Tq,N) likedState;
@property (TB,R,N,GisLikedStateEnabled,V_likedStateEnabled) likedStateEnabled;
@property (TB,R,N,V_supportsLikedState) supportsLikedState;
@property (T@"NSString",R,N) lyrics;
@property (T@"NSString",R,N) mainTitle;
@property (T@"NSURL",R,N) podcastURL;
@property (TB,R,N,GisStreamable) streamable;
@property (TQ,R,N) persistentID;
@property (T@"NSString",R,N) storeItemID;
@property (Tq,R,N,V_storeItemInt64ID) storeItemInt64ID;
@property (Tq,R,N,V_storeSubscriptionAdamID) storeSubscriptionAdamID;
@property (Tf,R,N) userRating;
@property (TB,R,N) supportsRewindAndFastForward15Seconds;
@property (TB,R,N) supportsSettingCurrentTime;
@property (TB,R,N) durationIsValid;
@property (Td,R,N) durationIfAvailable;
@property (Td,R,N) durationFromExternalMetadata;
@property (Td,R,N) playableDuration;
@property (Td,R,N) playableDurationIfAvailable;
@property (Td,R,N) timeOfSeekableStart;
@property (Td,R,N) timeOfSeekableEnd;
@property (T{CGSize=dd},R,N) naturalSize;
@property (T@"NSArray",R,N) timedMetadataIfAvailable;
@property (T@"MPMediaItem",R,&,N,V_mediaItem) mediaItem;
@property (Tf,N,V_loudnessInfoVolumeNormalization) loudnessInfoVolumeNormalization;
@property (Tf,N,V_soundCheckVolumeNormalization) soundCheckVolumeNormalization;
@property (TB,R,N) supportsSkip;
@property (TB,R,N) supportsRating;
@property (TB,R,N,V_prefersSeekOverSkip) prefersSeekOverSkip;
@property (T@"NSString",R,N) localizedPositionInPlaylistString;
@property (TB,R,N) isAd;
@property (T{?=qiIq},R,N) duration;
@property (T{?=qiIq},N) forwardPlaybackEndTime;
@property (T{CGSize=dd},R,N) presentationSize;
@property (T@"MPAlternateTextTrack",&,N) selectedAlternateTextTrack;

/* class methods */
+[MPAVItem defaultScaleMode];
+[MPAVItem setDefaultScaleMode:];
+[MPAVItem URLFromPath:];
+[MPAVItem applyVolumeNormalizationForQueuedItems:];

/* instance methods */
-[MPAVItem init];
-[MPAVItem dealloc];
-[MPAVItem duration];
-[MPAVItem url];
-[MPAVItem type];
-[MPAVItem path];
-[MPAVItem initWithURL:];
-[MPAVItem observeValueForKeyPath:ofObject:change:context:];
-[MPAVItem initWithAsset:];
-[MPAVItem asset];
-[MPAVItem _applicationDidBecomeActive:];
-[MPAVItem naturalSize];
-[MPAVItem status];
-[MPAVItem presentationSize];
-[MPAVItem setRating:];
-[MPAVItem playableDuration];
-[MPAVItem initWithPlayerItem:];
-[MPAVItem setDefaultPlaybackRate:];
-[MPAVItem playbackMode];
-[MPAVItem queueIdentifier];
-[MPAVItem timeOfSeekableEnd];
-[MPAVItem timeOfSeekableStart];
-[MPAVItem _currentPlaybackRate];
-[MPAVItem limitReadAhead];
-[MPAVItem setLimitReadAhead:];
-[MPAVItem setAlternateAudioTrackID:];
-[MPAVItem setAlternateAudioTrackLocale:];
-[MPAVItem selectedAlternateTextTrack];
-[MPAVItem setSelectedAlternateTextTrack:];
-[MPAVItem setOverrideDuration:];
-[MPAVItem _loadAssetProperties];
-[MPAVItem setupPlaybackInfo];
-[MPAVItem _expectedPlaybackMode];
-[MPAVItem _internalLikedStateDidChangeNotification:];
-[MPAVItem _setListeningForCaptionsAppearanceSettingsChanged:];
-[MPAVItem loadAssetAndPlayerItem];
-[MPAVItem setIsAssetLoaded:];
-[MPAVItem _updateSoundCheckVolumeNormalizationForPlayerItem];
-[MPAVItem _loadAssetAndPlayerItem];
-[MPAVItem _playerItemNewAccessLogEntryNotification:];
-[MPAVItem bookmarkTime];
-[MPAVItem playbackInfo];
-[MPAVItem _initialPlaybackStartTimeForPlaybackInfo:];
-[MPAVItem _checkAllowsBlockingDurationCall];
-[MPAVItem _durationInSeconds];
-[MPAVItem displayableText];
-[MPAVItem lyrics];
-[MPAVItem _persistedLikedState];
-[MPAVItem defaultPlaybackRate];
-[MPAVItem forwardPlaybackEndTime];
-[MPAVItem alternateTracks];
-[MPAVItem likedState];
-[MPAVItem _likedStateDidChange];
-[MPAVItem _handleUpdatedLikedState:completion:];
-[MPAVItem storeItemInt64ID];
-[MPAVItem useEmbeddedChapterData];
-[MPAVItem _releaseAllTimeMarkers];
-[MPAVItem setChapterTimeMarkers:];
-[MPAVItem setArtworkTimeMarkers:];
-[MPAVItem setUrlTimeMarkers:];
-[MPAVItem _loadTimeMarkersBlocking];
-[MPAVItem _loadTimeMarkersAsync];
-[MPAVItem chapterTimeMarkers];
-[MPAVItem _timeMarkerFromMarkers:forTime:];
-[MPAVItem artworkTimeMarkers];
-[MPAVItem urlTimeMarkers];
-[MPAVItem closedCaptionTimeMarkers];
-[MPAVItem durationFromExternalMetadata];
-[MPAVItem _seekableTimeRanges];
-[MPAVItem _durationFromExternalMetadataIfAvailable];
-[MPAVItem _playableDurationForLoadedTimeRanges:];
-[MPAVItem hasDisplayableText];
-[MPAVItem setSoundCheckVolumeNormalization:];
-[MPAVItem customAVEQPreset];
-[MPAVItem allowsEQ];
-[MPAVItem _itemAttributeAvailableKey:];
-[MPAVItem _currentPlaybackRateDidChange:];
-[MPAVItem _captionAppearanceSettingsChanged];
-[MPAVItem _imageChapterTrackIDsForAsset:];
-[MPAVItem isSupportedDefaultPlaybackSpeed:];
-[MPAVItem flushNowPlayingCaches];
-[MPAVItem initialPlaybackStartTime];
-[MPAVItem resetBookkeeping];
-[MPAVItem setPlaybackStoppedTime:];
-[MPAVItem notePlaybackFinishedByHittingEnd];
-[MPAVItem setPlaybackCheckpointCurrentTime:];
-[MPAVItem setPlaybackFinishedTime:];
-[MPAVItem subtitleTrackID];
-[MPAVItem setSubtitleTrackID:];
-[MPAVItem setUserAdvancedDuringPlayback:];
-[MPAVItem setUserChangedItemsDuringPlayback:];
-[MPAVItem setUserSkippedPlayback:];
-[MPAVItem userAdvancedDuringPlayback];
-[MPAVItem userSkippedPlayback];
-[MPAVItem userChangedItemsDuringPlayback];
-[MPAVItem durationInSeconds];
-[MPAVItem artist];
-[MPAVItem albumArtist];
-[MPAVItem artistStoreID];
-[MPAVItem albumTrackNumber];
-[MPAVItem albumTrackCount];
-[MPAVItem applyVolumeNormalizationWithSoundCheckEnabled:];
-[MPAVItem canSeedGenius];
-[MPAVItem composer];
-[MPAVItem discNumber];
-[MPAVItem discCount];
-[MPAVItem isCloudItem];
-[MPAVItem isValidPlayerSubstituteForItem:];
-[MPAVItem isAssetURLValid];
-[MPAVItem isExplicitTrack];
-[MPAVItem genre];
-[MPAVItem displayableTextLoaded];
-[MPAVItem hasAlternatesForTypes:];
-[MPAVItem alternatesCountForTypes:];
-[MPAVItem hasDataForItemArtwork];
-[MPAVItem hasPlayedThisSession];
-[MPAVItem inBandAlternateTextTracks];
-[MPAVItem isAd];
-[MPAVItem isStreamable];
-[MPAVItem mainTitle];
-[MPAVItem podcastURL];
-[MPAVItem playbackRateForLevel:direction:paused:];
-[MPAVItem prepareForRate:completionHandler:];
-[MPAVItem replaceOutOfBandAlternateTextTracksWithArray:];
-[MPAVItem setFeeder:];
-[MPAVItem scanIntervalForLevel:paused:];
-[MPAVItem setHasPlayedThisSession:];
-[MPAVItem setLikedState:];
-[MPAVItem supportsRewindAndFastForward15Seconds];
-[MPAVItem supportsSkip];
-[MPAVItem supportsRating];
-[MPAVItem supportsSettingCurrentTime];
-[MPAVItem _realoadEmbeddedTimeMarkers];
-[MPAVItem timedMetadataIfAvailable];
-[MPAVItem titlesForTime:];
-[MPAVItem setClosedCaptionTimeMarkers:];
-[MPAVItem chapterTimeMarkerForTime:];
-[MPAVItem artworkTimeMarkerForTime:];
-[MPAVItem urlTimeMarkerForTime:];
-[MPAVItem closedCaptionTimeMarkerForTime:];
-[MPAVItem localizedAttributedPositionInPlaylistStringWithRegularTextAttributes:emphasizedTextAttributes:];
-[MPAVItem localizedPositionInPlaylistString];
-[MPAVItem durationIsValid];
-[MPAVItem playableDurationIfAvailable];
-[MPAVItem _playerItemDurationIfAvailable];
-[MPAVItem blockForDirectAVControllerNotificationReferencingItem:];
-[MPAVItem _clearAsset];
-[MPAVItem setupEQPresetWithDefaultPreset:];
-[MPAVItem _loadMediaItemWithCompletionHandler:];
-[MPAVItem _setCurrentPlaybackRate:];
-[MPAVItem _setNeedsPersistedLikedStateUpdate];
-[MPAVItem localeForAssetTrack:];
-[MPAVItem reevaluatePlaybackMode];
-[MPAVItem reevaluateType];
-[MPAVItem replacePlayerItemWithPlayerItem:];
-[MPAVItem _willBecomeActivePlayerItem];
-[MPAVItem _willResignActivePlayerItem];
-[MPAVItem soundCheckVolumeNormalization];
-[MPAVItem assetError];
-[MPAVItem setAssetError:];
-[MPAVItem playlistIdentifier];
-[MPAVItem setPlaylistIdentifier:];
-[MPAVItem setQueueIdentifier:];
-[MPAVItem didAttemptToLoadAsset];
-[MPAVItem canReusePlayerItem];
-[MPAVItem indexInQueueFeeder];
-[MPAVItem setIndexInQueueFeeder:];
-[MPAVItem albumStoreID];
-[MPAVItem buyOffers];
-[MPAVItem copyrightText];
-[MPAVItem externalContentIdentifier];
-[MPAVItem isLikedStateEnabled];
-[MPAVItem supportsLikedState];
-[MPAVItem storeSubscriptionAdamID];
-[MPAVItem loudnessInfoVolumeNormalization];
-[MPAVItem setLoudnessInfoVolumeNormalization:];
-[MPAVItem prefersSeekOverSkip];
-[MPAVItem modelGenericObject];
-[MPAVItem allowsAirPlayFromCloud];
-[MPAVItem allowsExternalPlayback];
-[MPAVItem aggregateDictionaryItemIdentifier];
-[MPAVItem artworkCatalogForPlaybackTime:];
-[MPAVItem storePlaybackEndpointType];
-[MPAVItem lastResourceLoadingError];
-[MPAVItem usesSubscriptionLease];
-[MPAVItem didDeferLeaseStart];
-[MPAVItem isStreamingLowQualityAsset];
-[MPAVItem storeDownload];
-[MPAVItem storeItemID];
-[MPAVItem userRating];
-[MPAVItem feeder];
-[MPAVItem durationIfAvailable];
-[MPAVItem isAlwaysLive];
-[MPAVItem currentTimeDisplayOverride];
-[MPAVItem isAssetLoaded];
-[MPAVItem accessLog];
-[MPAVItem initWithURL:options:];
-[MPAVItem player];
-[MPAVItem setPlayer:];
-[MPAVItem album];
-[MPAVItem playerItem];
-[MPAVItem setForwardPlaybackEndTime:];
-[MPAVItem mediaItem];
-[MPAVItem setPlayerItem:];
-[MPAVItem persistentID];

@end

@interface MPAVItemTimeMarkerEvent : NSObject {
    /* instance variables */
    @"MPAVItem" _AVItem;
    @"MPTimeMarker" _chapterMarker;
    @"MPTimeMarker" _artworkMarker;
    @"MPTimeMarker" _URLMarker;
    @"MPTimeMarker" _closedCaptionMarker;
}

@property (T@"MPAVItem",&,N,V_AVItem) AVItem;
@property (T@"MPTimeMarker",&,N,V_chapterMarker) chapterMarker;
@property (T@"MPTimeMarker",&,N,V_artworkMarker) artworkMarker;
@property (T@"MPTimeMarker",&,N,V_URLMarker) URLMarker;
@property (T@"MPTimeMarker",&,N,V_closedCaptionMarker) closedCaptionMarker;

/* instance methods */
-[MPAVItemTimeMarkerEvent setAVItem:];
-[MPAVItemTimeMarkerEvent setChapterMarker:];
-[MPAVItemTimeMarkerEvent setArtworkMarker:];
-[MPAVItemTimeMarkerEvent setURLMarker:];
-[MPAVItemTimeMarkerEvent setClosedCaptionMarker:];
-[MPAVItemTimeMarkerEvent chapterMarker];
-[MPAVItemTimeMarkerEvent artworkMarker];
-[MPAVItemTimeMarkerEvent URLMarker];
-[MPAVItemTimeMarkerEvent closedCaptionMarker];
-[MPAVItemTimeMarkerEvent initWithTimeMarkerNotificationUserInfo:];
-[MPAVItemTimeMarkerEvent crossedMarkerOfType:];
-[MPAVItemTimeMarkerEvent AVItem];

@end

@interface MPAVPeriodicTimeObserverInfo : NSObject {
    /* instance variables */
    @? _block;
    @"NSObject<OS_dispatch_queue>" _queue;
    {?="value"q"timescale"i"flags"I"epoch"q} _interval;
}

@property (T@?,R,C,N,V_block) block;
@property (T{?=qiIq},R,N,V_interval) interval;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_queue) queue;

/* instance methods */
-[MPAVPeriodicTimeObserverInfo queue];
-[MPAVPeriodicTimeObserverInfo interval];
-[MPAVPeriodicTimeObserverInfo initWithInterval:queue:block:];
-[MPAVPeriodicTimeObserverInfo block];

@end

@interface MPAVPlaylistManager : NSObject <MPQueueFeederDelegate, MPAVQueueCoordinatorDataSource, MPQueueBehaviorManaging, NSCoding> {
    /* instance variables */
    @"NSString" _audioSessionModeOverride;
    @"MPAVItem" _currentItem;
    B _currentItemDidLoadDurationTimeRange;
    B _goToTargetIndex;
    q _lastSelectionDirection;
    @"MPQueuePlayer" _player;
    @"MPQueueFeeder" _playlistFeeder;
    q _repeatMode;
    q _targetIndex;
    B _updatedAudioSessionMode;
    @"NSMutableDictionary" _stringIdentiferMappings;
    @"MPQueueFeeder" _currentQueueFeeder;
    @"<MPAVItemQueueIdentifier>" _currentItemQueueIdentifier;
    B _changingPlayer;
    B _changingPlaylistFeeder;
    B _limitsBandwidthForCellularAccess;
    q _playbackMode;
    @"MPAVQueueCoordinator" _queueCoordinator;
    @"<MPAVPlaylistManagerDelegate>" _delegate;
    @"MPAVController" _avController;
}

@property (T@"MPAVController",W,N,V_avController) avController;
@property (TB,N,V_limitsBandwidthForCellularAccess) limitsBandwidthForCellularAccess;
@property (T@"MPQueuePlayer",R,V_player) player;
@property (T@"MPAVQueueCoordinator",R,V_queueCoordinator) queueCoordinator;
@property (T@"<MPAVPlaylistManagerDelegate>",W,N,V_delegate) delegate;
@property (T@"MPQueueFeeder",R,N,V_playlistFeeder) playlistFeeder;
@property (TB,R,N,GisChangingPlayer,V_changingPlayer) changingPlayer;
@property (TB,R,N,GisChangingPlaylistFeeder,V_changingPlaylistFeeder) changingPlaylistFeeder;
@property (T@"MPAVItem",R,V_currentItem) currentItem;
@property (Tq,R) currentIndex;
@property (Tq) repeatMode;
@property (T@"NSString",&,N,V_audioSessionModeOverride) audioSessionModeOverride;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) allowsUserVisibleUpcomingItems;
@property (TB,R,N) canSeek;
@property (TB,R,N) canSkipToPreviousItem;
@property (Tq,R,N,V_playbackMode) playbackMode;
@property (TB,R,N) userCanChangeShuffleAndRepeatType;

/* instance methods */
-[MPAVPlaylistManager init];
-[MPAVPlaylistManager initWithCoder:];
-[MPAVPlaylistManager encodeWithCoder:];
-[MPAVPlaylistManager setDelegate:];
-[MPAVPlaylistManager dealloc];
-[MPAVPlaylistManager delegate];
-[MPAVPlaylistManager currentIndex];
-[MPAVPlaylistManager observeValueForKeyPath:ofObject:change:context:];
-[MPAVPlaylistManager currentItem];
-[MPAVPlaylistManager repeatMode];
-[MPAVPlaylistManager setRepeatMode:];
-[MPAVPlaylistManager playbackMode];
-[MPAVPlaylistManager audioSessionModeOverride];
-[MPAVPlaylistManager setAudioSessionModeOverride:];
-[MPAVPlaylistManager reloadWithPlaybackContext:completionHandler:];
-[MPAVPlaylistManager queueFeeder:didChangeContentsWithPreferredStartIndex:error:];
-[MPAVPlaylistManager queueFeeder:didChangeContentsWithReplacementPlaybackContext:];
-[MPAVPlaylistManager queueFeederDidInvalidateAssets:];
-[MPAVPlaylistManager queueFeederDidInvalidateRealRepeatType:];
-[MPAVPlaylistManager queueFeederDidInvalidateRealShuffleType:];
-[MPAVPlaylistManager canSkipItem:];
-[MPAVPlaylistManager allowsUserVisibleUpcomingItems];
-[MPAVPlaylistManager canSkipToPreviousItem];
-[MPAVPlaylistManager userCanChangeShuffleAndRepeatType];
-[MPAVPlaylistManager playlistFeeder];
-[MPAVPlaylistManager setCurrentIndex:selectionDirection:];
-[MPAVPlaylistManager playlistIndexWithDelta:fromIndex:ignoreElapsedTime:didReachEnd:];
-[MPAVPlaylistManager clearQueueFeeder];
-[MPAVPlaylistManager reloadItemsKeepingCurrentItem:];
-[MPAVPlaylistManager playlistIndexOfItemIdentifier:];
-[MPAVPlaylistManager isChangingPlayer];
-[MPAVPlaylistManager isChangingPlaylistFeeder];
-[MPAVPlaylistManager connectPlayer];
-[MPAVPlaylistManager disconnectPlayer];
-[MPAVPlaylistManager limitsBandwidthForCellularAccess];
-[MPAVPlaylistManager setLimitsBandwidthForCellularAccess:];
-[MPAVPlaylistManager setAvController:];
-[MPAVPlaylistManager handlePlaybackFailureForItem:];
-[MPAVPlaylistManager _setCurrentItemDidLoadDurationTimeRange:];
-[MPAVPlaylistManager currentQueueUUID];
-[MPAVPlaylistManager queueCoordinator:failedToLoadItem:];
-[MPAVPlaylistManager queueCoordinator:itemToFollowItem:];
-[MPAVPlaylistManager queueCoordinator:willInsertItem:afterItem:];
-[MPAVPlaylistManager queueCoordinatorDidChangeItems:];
-[MPAVPlaylistManager displayIndexForItem:];
-[MPAVPlaylistManager playlistFeederForPlaylistIndex:];
-[MPAVPlaylistManager itemForPlaylistIndex:];
-[MPAVPlaylistManager displayCountForItem:];
-[MPAVPlaylistManager playlistIndexOfIndex:inPlaylistFeeder:];
-[MPAVPlaylistManager _updateMaximumQueueDepthForItemIndex:inQueueFeeder:];
-[MPAVPlaylistManager _streamingDownloadSessionControllerDidFailDownloadSessionNotification:];
-[MPAVPlaylistManager _storePlayWhileDownloadControllerDidFinishPlayWhileDownloadSessionNotification:];
-[MPAVPlaylistManager _mediaLibraryDisplayValuesDidChangeNotification:];
-[MPAVPlaylistManager avController];
-[MPAVPlaylistManager player:currentItemDidChangeFromItem:toItem:];
-[MPAVPlaylistManager _applyVolumeNormalizationForQueuedItems];
-[MPAVPlaylistManager setPlaylistFeeder:startIndex:keepPlaying:];
-[MPAVPlaylistManager _handleDownloadCancelledForDownloadToken:];
-[MPAVPlaylistManager _reloadQueuedItemsIfPathBecameAvailable];
-[MPAVPlaylistManager _prepareToQueuePlaybackIndex:selectionDirection:];
-[MPAVPlaylistManager _notifyQueueFeederContentsChanged];
-[MPAVPlaylistManager _playbackIndexForDelta:fromIndex:ignoreElapsedTime:totalItemCount:didReachEnd:];
-[MPAVPlaylistManager _updateAudioSessionModeWithIndex:];
-[MPAVPlaylistManager _willFinishReloadWithQueueFeeder:fromPlaybackContext:];
-[MPAVPlaylistManager canChangePlaylistFeeder];
-[MPAVPlaylistManager _queuePlayerFeederItemForIndex:];
-[MPAVPlaylistManager _nextItemIndex:repeatMode:];
-[MPAVPlaylistManager _itemToFollowItemIndex:skipUnavailableContent:];
-[MPAVPlaylistManager queueCoordinator];
-[MPAVPlaylistManager _stringForPlaylistIdentifier:];
-[MPAVPlaylistManager finalizeStateRestorationWithCompletionHandler:];
-[MPAVPlaylistManager metadataItemForPlaylistIndex:];
-[MPAVPlaylistManager playlistIndexOfItem:];
-[MPAVPlaylistManager playlistIndexOfQueueIdentifier:inPlaylistFeeder:];
-[MPAVPlaylistManager updateForSoundCheckDefaultsChange];
-[MPAVPlaylistManager musicPlayerControllerQueueForUUID:];
-[MPAVPlaylistManager requestMusicPlayerControllerQueueWithCompletionHandler:];
-[MPAVPlaylistManager setMusicPlayerControllerQueue:withCompletionHandler:];
-[MPAVPlaylistManager _nowplayingContentItemIdentifierForIndex:];
-[MPAVPlaylistManager _nowplayingContentItemForIndex:];
-[MPAVPlaylistManager _indexForStringIdentifier:];
-[MPAVPlaylistManager player];
-[MPAVPlaylistManager canSeek];

@end

@interface MPAVQueueCoordinator : NSObject {
    /* instance variables */
    @"NSOperationQueue" _assetQueue;
    Q _backgroundTaskIdentifier;
    Q _backgroundTasks;
    B _holdingPlaybackTransactionForFirstItem;
    B _isPendingPlayerItemSync;
    B _isSyncingPlayerItems;
    @"NSHashTable" _itemsPendingAssetLoading;
    @"MPAVItem" _lastItemAnchor;
    @"NSDate" _lastPausedDate;
    B _needsCurrentItemUpdateAfterPlayerItemSync;
    B _preventLoadingItems;
    d _rateQueueDepthAdjustmentDelay;
    @"NSMutableSet" _reusableItems;
    @"MPQueuePlayer" _player;
    @"<MPAVQueueCoordinatorDataSource>" _dataSource;
    Q _activeQueueDepth;
    Q _maximumQueueDepth;
    @"MPAVItem" _currentItem;
    @"NSArray" _items;
    @? _equilibriumAchievedHandler;
}

@property (T@"MPQueuePlayer",R,N,V_player) player;
@property (T@"<MPAVQueueCoordinatorDataSource>",R,W,N,V_dataSource) dataSource;
@property (TQ,R,N,V_activeQueueDepth) activeQueueDepth;
@property (TQ,N,V_maximumQueueDepth) maximumQueueDepth;
@property (T@"MPAVItem",R,N,V_currentItem) currentItem;
@property (T@"NSArray",R,N,V_items) items;
@property (T@?,C,N,V_equilibriumAchievedHandler) equilibriumAchievedHandler;

/* instance methods */
-[MPAVQueueCoordinator dealloc];
-[MPAVQueueCoordinator dataSource];
-[MPAVQueueCoordinator items];
-[MPAVQueueCoordinator observeValueForKeyPath:ofObject:change:context:];
-[MPAVQueueCoordinator currentItem];
-[MPAVQueueCoordinator reloadItemsKeepingCurrentItem:];
-[MPAVQueueCoordinator _updateQueueDepth];
-[MPAVQueueCoordinator _updateCurrentItem];
-[MPAVQueueCoordinator _updateQueueDepthWithPausedDuration:];
-[MPAVQueueCoordinator _syncItemsWithPreviousItems:];
-[MPAVQueueCoordinator _sendItemsDidChange];
-[MPAVQueueCoordinator _playerItems];
-[MPAVQueueCoordinator _beginBackgroundTaskAssertion];
-[MPAVQueueCoordinator _syncPlayerItems];
-[MPAVQueueCoordinator _dequeueFailedItem:];
-[MPAVQueueCoordinator _endBackgroundTaskAssertion];
-[MPAVQueueCoordinator _hasAchievedEquilibrium];
-[MPAVQueueCoordinator _loadAssetForItem:];
-[MPAVQueueCoordinator _removeAllItemsFromPlayer];
-[MPAVQueueCoordinator _removeItemFromPlayer:];
-[MPAVQueueCoordinator initWithPlayer:dataSource:];
-[MPAVQueueCoordinator setMaximumQueueDepth:];
-[MPAVQueueCoordinator activeQueueDepth];
-[MPAVQueueCoordinator maximumQueueDepth];
-[MPAVQueueCoordinator equilibriumAchievedHandler];
-[MPAVQueueCoordinator setEquilibriumAchievedHandler:];
-[MPAVQueueCoordinator player];

@end

@interface MPAVRoute : NSObject {
    /* instance variables */
    @"NSString" _routeName;
    B _picked;
    @"NSDictionary" _avRouteDescription;
    @"MPAVRoute" _wirelessDisplayRoute;
    q _displayRouteType;
    @ _notificationToken;
    B _pickedOnPairedDevice;
    B _playingOnPairedDevice;
    B _requiresPassword;
    B _carplayRoute;
    @"NSString" _routeUID;
    q _routeType;
    q _pickableRouteType;
    q _routeSubtype;
    @"MPAVBatteryLevel" _batteryLevel;
    @"NSArray" _auxiliaryDevices;
}

@property (T@"NSString",R,N) routeName;
@property (T@"NSString",R,N,V_routeUID) routeUID;
@property (Tq,R,N,V_routeType) routeType;
@property (Tq,R,N,V_pickableRouteType) pickableRouteType;
@property (Tq,R,N,V_routeSubtype) routeSubtype;
@property (TB,R,N) isDeviceRoute;
@property (T@"MPAVRoute",R,N) wirelessDisplayRoute;
@property (T@"MPAVBatteryLevel",R,N,V_batteryLevel) batteryLevel;
@property (T@"NSArray",R,N,V_auxiliaryDevices) auxiliaryDevices;
@property (TB,R,N,GisPickedOnPairedDevice,V_pickedOnPairedDevice) pickedOnPairedDevice;
@property (TB,R,N,GisPlayingOnPairedDevice,V_playingOnPairedDevice) playingOnPairedDevice;
@property (TB,R,N,GisPicked) picked;
@property (TB,R,N,V_requiresPassword) requiresPassword;
@property (Tq,R,N) passwordType;
@property (TB,R,N) displayIsPicked;
@property (Tq,R,N) displayRouteType;
@property (TB,R,N,GisAirpodsRoute) airpodsRoute;
@property (TB,R,N,GisPowerbeatsRoute) powerbeatsRoute;
@property (TB,R,N,GisBeatsSoloRoute) beatsSoloRoute;
@property (TB,R,N,GisBeatsXRoute) beatsXRoute;
@property (TB,R,N,GisCarplayRoute,V_carplayRoute) carplayRoute;

/* instance methods */
-[MPAVRoute dealloc];
-[MPAVRoute isEqual:];
-[MPAVRoute hash];
-[MPAVRoute description];
-[MPAVRoute batteryLevel];
-[MPAVRoute routeType];
-[MPAVRoute routeName];
-[MPAVRoute setRouteName:];
-[MPAVRoute wirelessDisplayRoute];
-[MPAVRoute isPicked];
-[MPAVRoute isPickedOnPairedDevice];
-[MPAVRoute auxiliaryDevices];
-[MPAVRoute routeSubtype];
-[MPAVRoute isAirpodsRoute];
-[MPAVRoute isPowerbeatsRoute];
-[MPAVRoute isBeatsSoloRoute];
-[MPAVRoute isBeatsXRoute];
-[MPAVRoute isCarplayRoute];
-[MPAVRoute isDeviceRoute];
-[MPAVRoute avRouteDescription];
-[MPAVRoute pickableRouteType];
-[MPAVRoute routeUID];
-[MPAVRoute _initWithAVRouteDescription:];
-[MPAVRoute setWirelessDisplayRoute:];
-[MPAVRoute setPicked:];
-[MPAVRoute requiresPassword];
-[MPAVRoute displayIsPicked];
-[MPAVRoute passwordType];
-[MPAVRoute _routingControllerPickedRouteNotification:];
-[MPAVRoute _productIdentifier];
-[MPAVRoute setAVRouteDescription:];
-[MPAVRoute displayRouteType];
-[MPAVRoute setDisplayRouteType:];
-[MPAVRoute isPlayingOnPairedDevice];

@end

@interface MPAVRoutingController : NSObject {
    /* instance variables */
    @"NSArray" _cachedRoutes;
    @"MPAVRoute" _cachedPickedRoute;
    @"MPAVRoute" _legacyCachedRoute;
    @"NSMutableArray" _asyncFetchingCompletionHandlers;
    B _asyncFetchingRoutes;
    q _externalScreenType;
    B _hasExternalScreenType;
    B _scheduledSendDelegateRoutesChanged;
    B _pickedRouteHasVolumeControl;
    B _hasVolumeControlInfoForPickedRoute;
    i _deviceAvailabilityNotifyToken;
    B _deviceAvailabilityOverrideState;
    @"<MPAVRoutingControllerDelegate>" _delegate;
    @"NSString" _name;
    q _discoveryMode;
    @"NSString" _category;
    @"MPAVRoute" _pendingPickedRoute;
}

@property (T@"<MPAVRoutingControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_name) name;
@property (Tq,N,V_discoveryMode) discoveryMode;
@property (Tq,R,N) externalScreenType;
@property (T@"NSArray",R,C,N) availableRoutes;
@property (T@"NSString",C,N,V_category) category;
@property (T@"MPAVRoute",R,N) pickedRoute;
@property (T@"MPAVRoute",R,N,V_pendingPickedRoute) pendingPickedRoute;
@property (TB,R,N) volumeControlIsAvailable;

/* instance methods */
-[MPAVRoutingController init];
-[MPAVRoutingController setDelegate:];
-[MPAVRoutingController dealloc];
-[MPAVRoutingController description];
-[MPAVRoutingController delegate];
-[MPAVRoutingController setName:];
-[MPAVRoutingController name];
-[MPAVRoutingController setCategory:];
-[MPAVRoutingController category];
-[MPAVRoutingController initWithName:];
-[MPAVRoutingController setDiscoveryMode:];
-[MPAVRoutingController volumeControlIsAvailable];
-[MPAVRoutingController pickedRoute];
-[MPAVRoutingController clearCachedRoutes];
-[MPAVRoutingController pickBestDeviceRoute];
-[MPAVRoutingController externalScreenType];
-[MPAVRoutingController availableRoutes];
-[MPAVRoutingController airtunesRouteIsPicked];
-[MPAVRoutingController wirelessDisplayRouteIsPicked];
-[MPAVRoutingController routeOtherThanHandsetAndSpeakerAvailable];
-[MPAVRoutingController _registerNotifications];
-[MPAVRoutingController _unregisterNotifications];
-[MPAVRoutingController routeOtherThanHandsetAvailable];
-[MPAVRoutingController fetchAvailableRoutesWithCompletionHandler:];
-[MPAVRoutingController _scheduleSendDelegateRoutesChanged];
-[MPAVRoutingController _setExternalScreenType:];
-[MPAVRoutingController _updateCachedRoutes];
-[MPAVRoutingController _pickedRouteInArray:];
-[MPAVRoutingController _parseAVRouteDescriptions:];
-[MPAVRoutingController pickRoute:withPassword:];
-[MPAVRoutingController pickRoute:];
-[MPAVRoutingController _pickableRoutesDidChangeNotification:];
-[MPAVRoutingController _routeStatusDidChangeNotification:];
-[MPAVRoutingController _externalScreenTypeDidChangeNotification:];
-[MPAVRoutingController _activeAudioRouteDidChangeNotification:];
-[MPAVRoutingController _mediaServerDiedNotification:];
-[MPAVRoutingController videoRouteForRoute:];
-[MPAVRoutingController pickHandsetRoute];
-[MPAVRoutingController pickSpeakerRoute];
-[MPAVRoutingController unpickAirPlayScreenRouteWithCompletion:];
-[MPAVRoutingController speakerRouteIsPicked];
-[MPAVRoutingController handsetRouteIsPicked];
-[MPAVRoutingController receiverRouteIsPicked];
-[MPAVRoutingController wirelessDisplayRoutesAvailable];
-[MPAVRoutingController logCurrentRoutes];
-[MPAVRoutingController pendingPickedRoute];
-[MPAVRoutingController discoveryMode];

@end

@interface MPAVRoutingEmptyStateView : UIView {
    /* instance variables */
    @"UIActivityIndicatorView" _activityIndicator;
    @"UILabel" _label;
}

/* instance methods */
-[MPAVRoutingEmptyStateView initWithFrame:];
-[MPAVRoutingEmptyStateView layoutSubviews];

@end

@interface MPAVRoutingSheet : UIView <MPAVRoutingViewControllerDelegate> {
    /* instance variables */
    @"UIWindow" _presentationWindow;
    @"UIView" _backgroundView;
    @"UIButton" _dismissBackgroundButton;
    @"UIButton" _dismissControlsViewButton;
    @"UIView" _controlsView;
    @"UIButton" _cancelButton;
    @"MPAVRoutingViewController" _routingViewController;
    @? _completionHandler;
    B _mirroringOnly;
}

@property (Tq,N,SsetAVItemType:) avItemType;
@property (TB,N,V_mirroringOnly) mirroringOnly;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPAVRoutingSheet initWithFrame:];
-[MPAVRoutingSheet layoutSubviews];
-[MPAVRoutingSheet dealloc];
-[MPAVRoutingSheet tintColorDidChange];
-[MPAVRoutingSheet dismiss];
-[MPAVRoutingSheet initWithAVItemType:];
-[MPAVRoutingSheet showInView:withCompletionHandler:];
-[MPAVRoutingSheet routingViewController:didPickRoute:];
-[MPAVRoutingSheet routingViewControllerDidUpdateContents:];
-[MPAVRoutingSheet routingViewControllerDidShowAirPlayDebugScreen:];
-[MPAVRoutingSheet setAVItemType:];
-[MPAVRoutingSheet avItemType];
-[MPAVRoutingSheet setMirroringOnly:];
-[MPAVRoutingSheet mirroringOnly];
-[MPAVRoutingSheet _updateDismissButtonText];
-[MPAVRoutingSheet _routingViewFrame];
-[MPAVRoutingSheet _cancelButtonFrame];
-[MPAVRoutingSheet _controlsViewFrame];
-[MPAVRoutingSheet _updateRoutingSheetFrame];
-[MPAVRoutingSheet _animateControls:withCompletionHandler:];
-[MPAVRoutingSheet _maxRoutingViewSize];
-[MPAVRoutingSheet _cancelButtonAction:];

@end

@interface MPAVRoutingTableHeaderView : UIView {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
    @"UILabel" _titleLabel;
    @"UILabel" _detailLabel;
    @"CAShapeLayer" _borderLayer;
}

/* instance methods */
-[MPAVRoutingTableHeaderView initWithFrame:];
-[MPAVRoutingTableHeaderView layoutSubviews];
-[MPAVRoutingTableHeaderView initWithCoder:];
-[MPAVRoutingTableHeaderView sizeThatFits:];
-[MPAVRoutingTableHeaderView _init];
-[MPAVRoutingTableHeaderView _mirroringTitleTextAttributes];
-[MPAVRoutingTableHeaderView _mirroringCompactDescription];
-[MPAVRoutingTableHeaderView _mirroringCompactDescriptionTextAttributes];

@end

@interface MPAVRoutingTableViewCell : UITableViewCell {
    /* instance variables */
    @"UIImageView" _iconImageView;
    @"UILabel" _routeNameLabel;
    @"UILabel" _subtitleTextLabel;
    @"UIActivityIndicatorView" _spinnerView;
    @"UILabel" _mirroringLabel;
    @"UISwitch" _mirroringSwitch;
    @"UIView" _mirroringSeparatorView;
    B _mirroringSwitchVisible;
    B _debugCell;
    B _pendingSelection;
    @"<MPAVRoutingTableViewCellDelegate>" _delegate;
    @"MPAVRoute" _route;
    Q _mirroringStyle;
    Q _iconStyle;
}

@property (T@"<MPAVRoutingTableViewCellDelegate>",W,N,V_delegate) delegate;
@property (T@"MPAVRoute",&,N,V_route) route;
@property (TB,N,V_mirroringSwitchVisible) mirroringSwitchVisible;
@property (TQ,N,V_mirroringStyle) mirroringStyle;
@property (TQ,N,V_iconStyle) iconStyle;
@property (TB,N,GisDebugCell,V_debugCell) debugCell;
@property (TB,N,GisPendingSelection,V_pendingSelection) pendingSelection;

/* instance methods */
-[MPAVRoutingTableViewCell layoutSubviews];
-[MPAVRoutingTableViewCell setDelegate:];
-[MPAVRoutingTableViewCell initWithStyle:reuseIdentifier:];
-[MPAVRoutingTableViewCell delegate];
-[MPAVRoutingTableViewCell setTintColor:];
-[MPAVRoutingTableViewCell route];
-[MPAVRoutingTableViewCell setRoute:];
-[MPAVRoutingTableViewCell setDebugCell:];
-[MPAVRoutingTableViewCell setPendingSelection:];
-[MPAVRoutingTableViewCell _detailTextForRoute:];
-[MPAVRoutingTableViewCell _iconImageForRoute:];
-[MPAVRoutingTableViewCell _shouldShowMirroringAsEnabledForRoute:];
-[MPAVRoutingTableViewCell setMirroringSwitchVisible:animated:];
-[MPAVRoutingTableViewCell _configureLabel:];
-[MPAVRoutingTableViewCell _mirroringSwitchValueDidChange:];
-[MPAVRoutingTableViewCell _shouldShowSeparateBatteryPercentagesForBatteryLevel:];
-[MPAVRoutingTableViewCell _routingImageStyleName];
-[MPAVRoutingTableViewCell _airpodsIconImageName];
-[MPAVRoutingTableViewCell _currentDeviceRoutingIconImageName];
-[MPAVRoutingTableViewCell setMirroringSwitchVisible:];
-[MPAVRoutingTableViewCell setMirroringStyle:];
-[MPAVRoutingTableViewCell _configureDetailLabel:];
-[MPAVRoutingTableViewCell mirroringSwitchVisible];
-[MPAVRoutingTableViewCell mirroringStyle];
-[MPAVRoutingTableViewCell iconStyle];
-[MPAVRoutingTableViewCell setIconStyle:];
-[MPAVRoutingTableViewCell isDebugCell];
-[MPAVRoutingTableViewCell isPendingSelection];

@end

@interface MPAVRoutingViewController : UIViewController <MPAVRoutingControllerDelegate, MPAVRoutingTableViewCellDelegate, UITableViewDataSource, UITableViewDelegate> {
    /* instance variables */
    @"UITableView" _tableView;
    @"MPAVRoutingTableHeaderView" _tableHeaderView;
    @"MPAVRoutingEmptyStateView" _emptyStateView;
    @"NSArray" _cachedRoutes;
    B _cachedRoutesHasRoutePickedOnPairedDevice;
    @"MPAVRoute" _lastPendingPickedRoute;
    @"MPWeakTimer" _updateTimer;
    @"MPAVRoutingController" _routingController;
    q _routeDiscoveryMode;
    @"UIColor" _tableCellsBackgroundColor;
    @"UIColor" _tableCellsContentColor;
    i _airPlayPasswordAlertDidAppearToken;
    i _airPlayPasswordAlertDidCancelToken;
    B _airPlayPasswordAlertDidAppearTokenIsValid;
    B _cachedShowAirPlayDebugButton;
    B _hasCachedAirPlayDebugButtonStatus;
    B _needsDisplayedRoutesUpdate;
    B _suspendedDiscoveryModeDueToApplicationState;
    Q _updatesSincePresentation;
    q _discoveryModeBeforeEnteringBackground;
    Q _style;
    @"<MPAVRoutingViewControllerDelegate>" _delegate;
    q _avItemType;
    Q _mirroringStyle;
    Q _iconStyle;
    @"NSNumber" _discoveryModeOverride;
}

@property (TQ,R,N,V_style) style;
@property (T@"<MPAVRoutingViewControllerDelegate>",W,N,V_delegate) delegate;
@property (Tq,N,SsetAVItemType:,V_avItemType) avItemType;
@property (TQ,N,V_mirroringStyle) mirroringStyle;
@property (TQ,N,V_iconStyle) iconStyle;
@property (TB,N) allowMirroring;
@property (T@"NSNumber",N,V_discoveryModeOverride) discoveryModeOverride;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPAVRoutingViewController setDelegate:];
-[MPAVRoutingViewController dealloc];
-[MPAVRoutingViewController tableView:heightForRowAtIndexPath:];
-[MPAVRoutingViewController tableView:heightForHeaderInSection:];
-[MPAVRoutingViewController tableView:viewForHeaderInSection:];
-[MPAVRoutingViewController tableView:didSelectRowAtIndexPath:];
-[MPAVRoutingViewController tableView:numberOfRowsInSection:];
-[MPAVRoutingViewController tableView:cellForRowAtIndexPath:];
-[MPAVRoutingViewController numberOfSectionsInTableView:];
-[MPAVRoutingViewController tableView:titleForFooterInSection:];
-[MPAVRoutingViewController delegate];
-[MPAVRoutingViewController style];
-[MPAVRoutingViewController initWithNibName:bundle:];
-[MPAVRoutingViewController viewDidAppear:];
-[MPAVRoutingViewController viewDidDisappear:];
-[MPAVRoutingViewController viewWillLayoutSubviews];
-[MPAVRoutingViewController _tableView];
-[MPAVRoutingViewController _tableHeaderView];
-[MPAVRoutingViewController preferredContentSize];
-[MPAVRoutingViewController viewDidLoad];
-[MPAVRoutingViewController initWithStyle:];
-[MPAVRoutingViewController routingCell:mirroringSwitchValueDidChange:];
-[MPAVRoutingViewController setMirroringStyle:];
-[MPAVRoutingViewController mirroringStyle];
-[MPAVRoutingViewController iconStyle];
-[MPAVRoutingViewController setIconStyle:];
-[MPAVRoutingViewController routingControllerAvailableRoutesDidChange:];
-[MPAVRoutingViewController routingController:pickedRouteDidChange:];
-[MPAVRoutingViewController _routingController];
-[MPAVRoutingViewController _registerNotifications];
-[MPAVRoutingViewController _unregisterNotifications];
-[MPAVRoutingViewController _routesWhereMirroringIsPreferred];
-[MPAVRoutingViewController _setNeedsDisplayedRoutesUpdate];
-[MPAVRoutingViewController _setNeedsRouteDiscoveryModeUpdate];
-[MPAVRoutingViewController _reloadEmptyStateVisibility];
-[MPAVRoutingViewController _beginRouteDiscovery];
-[MPAVRoutingViewController _updateDisplayedRoutes];
-[MPAVRoutingViewController _endRouteDiscovery];
-[MPAVRoutingViewController _tableViewNumberOfRows];
-[MPAVRoutingViewController _tableViewHeightAccordingToDataSource];
-[MPAVRoutingViewController _shouldShowAirPlayDebugButton];
-[MPAVRoutingViewController _displayedRoutes];
-[MPAVRoutingViewController _shouldShowMirroringCellForRoute:];
-[MPAVRoutingViewController _showAirPlayDebug];
-[MPAVRoutingViewController _pickRoute:];
-[MPAVRoutingViewController _shouldShowAirPlayMirroringCompactDescriptionHeader];
-[MPAVRoutingViewController _normalCellHeight];
-[MPAVRoutingViewController _expandedCellHeight];
-[MPAVRoutingViewController _tableViewHeaderViewHeight];
-[MPAVRoutingViewController _tableViewFooterViewHeight];
-[MPAVRoutingViewController _serviceWillPresentAuthenticationPromptNotification:];
-[MPAVRoutingViewController _setRouteDiscoveryMode:];
-[MPAVRoutingViewController _setupUpdateTimerIfNecessary];
-[MPAVRoutingViewController _displayableRoutesInRoutes:];
-[MPAVRoutingViewController setAVItemType:];
-[MPAVRoutingViewController allowMirroring];
-[MPAVRoutingViewController setAllowMirroring:];
-[MPAVRoutingViewController setDiscoveryModeOverride:];
-[MPAVRoutingViewController _tableCellsBackgroundColor];
-[MPAVRoutingViewController _tableCellsContentColor];
-[MPAVRoutingViewController _setTableCellsBackgroundColor:];
-[MPAVRoutingViewController _setTableCellsContentColor:];
-[MPAVRoutingViewController avItemType];
-[MPAVRoutingViewController discoveryModeOverride];
-[MPAVRoutingViewController _applicationDidEnterBackgroundNotification:];
-[MPAVRoutingViewController _applicationWillEnterForegroundNotification:];

@end

@interface MPAVSystemRoutingController : NSObject {
    /* instance variables */
    @"NSPointerArray" _clientRoutingControllers;
    q _clientDiscoveryMode;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    i _debugNotifyToken;
}

/* class methods */
+[MPAVSystemRoutingController sharedRoutingController];

/* instance methods */
-[MPAVSystemRoutingController init];
-[MPAVSystemRoutingController dealloc];
-[MPAVSystemRoutingController _init];
-[MPAVSystemRoutingController _clientRoutingControllerDidUpdateDiscoveryModeNotification:];
-[MPAVSystemRoutingController _debugLogSystemControllerState];
-[MPAVSystemRoutingController _onQueueUpdateClientRouteDiscoveryMode];
-[MPAVSystemRoutingController _updateClientRouteDiscoveryMode];
-[MPAVSystemRoutingController registerClientRoutingController:];
-[MPAVSystemRoutingController unregisterClientRoutingController:];

@end

@interface MPAbstractFullScreenVideoViewController : MPVideoViewController <MPSwipableViewDelegate> {
    /* instance variables */
    b1 _requestExitAfterHidingControls;
    b1 _rotateAfterHidingControls;
    b1 _showControlsAfterRotate;
    b1 _autoHidingForItemChange;
    b1 _scheduledAutoHide;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPAbstractFullScreenVideoViewController init];
-[MPAbstractFullScreenVideoViewController dealloc];
-[MPAbstractFullScreenVideoViewController loadView];
-[MPAbstractFullScreenVideoViewController viewWillAppear:];
-[MPAbstractFullScreenVideoViewController viewDidAppear:];
-[MPAbstractFullScreenVideoViewController viewWillDisappear:];
-[MPAbstractFullScreenVideoViewController _shouldUseFullScreenLayoutInWindow:parentViewController:];
-[MPAbstractFullScreenVideoViewController setItem:];
-[MPAbstractFullScreenVideoViewController _applicationDidBecomeActive:];
-[MPAbstractFullScreenVideoViewController setCanShowControlsOverlay:];
-[MPAbstractFullScreenVideoViewController canShowControlsOverlay];
-[MPAbstractFullScreenVideoViewController controlsOverlayVisible];
-[MPAbstractFullScreenVideoViewController setControlsOverlayVisible:animate:force:];
-[MPAbstractFullScreenVideoViewController setDisabledParts:];
-[MPAbstractFullScreenVideoViewController setDesiredParts:animate:];
-[MPAbstractFullScreenVideoViewController setVisibleParts:animate:];
-[MPAbstractFullScreenVideoViewController videoView_bufferingStateChangedNotification:];
-[MPAbstractFullScreenVideoViewController videoView_playbackStateChangedNotification:];
-[MPAbstractFullScreenVideoViewController setOrientation:animate:];
-[MPAbstractFullScreenVideoViewController displayVideoViewOnScreen];
-[MPAbstractFullScreenVideoViewController canHideOverlay:];
-[MPAbstractFullScreenVideoViewController setDisableControlsAutohide:];
-[MPAbstractFullScreenVideoViewController swipableView:tappedWithCount:atLocation:];
-[MPAbstractFullScreenVideoViewController swipableViewHadActivity:];
-[MPAbstractFullScreenVideoViewController canDisplayItem:withInterfaceOrientation:];
-[MPAbstractFullScreenVideoViewController transportControls:heldButtonPart:];
-[MPAbstractFullScreenVideoViewController transportControls:releasedHeldButtonPart:];
-[MPAbstractFullScreenVideoViewController transportControls:tappedButtonPart:];
-[MPAbstractFullScreenVideoViewController overlayDidBeginScrubbing:];
-[MPAbstractFullScreenVideoViewController overlayDidEndScrubbing:];
-[MPAbstractFullScreenVideoViewController showOverlayAnimated:];
-[MPAbstractFullScreenVideoViewController _resumedEventsOnlyNotification:];
-[MPAbstractFullScreenVideoViewController scheduleControlsOverlayAutohideAfterDelay:];
-[MPAbstractFullScreenVideoViewController transformVideoForInterfaceOrientation:animate:];
-[MPAbstractFullScreenVideoViewController _hideOverlayWithAnimation:shouldUpdateAutohideFlag:];
-[MPAbstractFullScreenVideoViewController _validInterfaceOrientation];
-[MPAbstractFullScreenVideoViewController hideOverlayAnimated:];
-[MPAbstractFullScreenVideoViewController showOverlayIfNecessary];
-[MPAbstractFullScreenVideoViewController inhibitOverlay];
-[MPAbstractFullScreenVideoViewController cancelControlsOverlayAutohide];
-[MPAbstractFullScreenVideoViewController _autohideControlsOverlay];
-[MPAbstractFullScreenVideoViewController setInhibitOverlay:];
-[MPAbstractFullScreenVideoViewController forceScaleToFitInPortrait];
-[MPAbstractFullScreenVideoViewController _hideOverlayWithAnimation:];
-[MPAbstractFullScreenVideoViewController setPlayer:];

@end

@interface MPAbstractNetworkArtworkDataSource : NSObject <NSURLSessionDataDelegate, MPArtworkDataSource> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSCache" _fallbackArtworkRepresentationCache;
    @"NSMapTable" _catalogTaskMap;
    @"NSURLSession" _URLSession;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_accessQueue) accessQueue;
@property (T@"NSCache",&,N,V_fallbackArtworkRepresentationCache) fallbackArtworkRepresentationCache;
@property (T@"NSMapTable",&,N,V_catalogTaskMap) catalogTaskMap;
@property (T@"NSURLSession",&,N,V_URLSession) URLSession;
@property (T@"NSURLSessionConfiguration",R,N) URLSessionConfiguration;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPAbstractNetworkArtworkDataSource init];
-[MPAbstractNetworkArtworkDataSource _performSyncBlock:];
-[MPAbstractNetworkArtworkDataSource existingArtworkEffectResultForEffectType:catalog:options:];
-[MPAbstractNetworkArtworkDataSource loadArtworkEffectResultForEffectType:catalog:options:systemEffectHandler:completionHandler:];
-[MPAbstractNetworkArtworkDataSource areRepresentationsAvailableForCatalog:];
-[MPAbstractNetworkArtworkDataSource isRepresentation:bestRepresentationForArtworkCatalog:];
-[MPAbstractNetworkArtworkDataSource existingRepresentationForArtworkCatalog:];
-[MPAbstractNetworkArtworkDataSource loadRepresentationForArtworkCatalog:completionHandler:];
-[MPAbstractNetworkArtworkDataSource cancelLoadingRepresentationForArtworkCatalog:];
-[MPAbstractNetworkArtworkDataSource visualIdenticalityIdentifierForCatalog:];
-[MPAbstractNetworkArtworkDataSource supportedSizesForCatalog:];
-[MPAbstractNetworkArtworkDataSource sortedSupportedSizesForCatalog:];
-[MPAbstractNetworkArtworkDataSource cacheKeyForCatalog:size:];
-[MPAbstractNetworkArtworkDataSource requestForCatalog:size:];
-[MPAbstractNetworkArtworkDataSource URLSession];
-[MPAbstractNetworkArtworkDataSource fallbackArtworkRepresentationCache];
-[MPAbstractNetworkArtworkDataSource _existingRepresentativeObjectForArtworkCatalog:handler:];
-[MPAbstractNetworkArtworkDataSource _existingRepresentationFromURLCacheForArtworkCatalog:immediateImageDecompressionAllowed:];
-[MPAbstractNetworkArtworkDataSource URLSessionConfiguration];
-[MPAbstractNetworkArtworkDataSource _artworkRepresentationWithImageFromData:forURLResponse:size:immediateImageDecompressionAllowed:];
-[MPAbstractNetworkArtworkDataSource catalogTaskMap];
-[MPAbstractNetworkArtworkDataSource _performAsyncBarrierBlock:];
-[MPAbstractNetworkArtworkDataSource wantsBackgroundImageDecompression];
-[MPAbstractNetworkArtworkDataSource shouldLookForLargerRepresentationsWhenBestRepresentationIsUnavailable];
-[MPAbstractNetworkArtworkDataSource _isRepresentationSize:validForCatalog:];
-[MPAbstractNetworkArtworkDataSource setFallbackArtworkRepresentationCache:];
-[MPAbstractNetworkArtworkDataSource setCatalogTaskMap:];
-[MPAbstractNetworkArtworkDataSource setURLSession:];
-[MPAbstractNetworkArtworkDataSource setAccessQueue:];
-[MPAbstractNetworkArtworkDataSource accessQueue];

@end

@interface MPActivityGestureRecognizer : UIGestureRecognizer

/* instance methods */
-[MPActivityGestureRecognizer initWithTarget:action:];
-[MPActivityGestureRecognizer touchesBegan:withEvent:];
-[MPActivityGestureRecognizer touchesMoved:withEvent:];
-[MPActivityGestureRecognizer touchesEnded:withEvent:];
-[MPActivityGestureRecognizer touchesCancelled:withEvent:];
-[MPActivityGestureRecognizer _stopReportingOngoingActivity];
-[MPActivityGestureRecognizer _reportOngoingActivity];
-[MPActivityGestureRecognizer _touchesTerminated:withEvent:];

@end

@interface MPAdvanceRepeatModeCommand : MPRemoteCommand

/* instance methods */
-[MPAdvanceRepeatModeCommand newCommandEventWithPreservesRepeatMode:];

@end

@interface MPAdvanceRepeatModeCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    B _preservesRepeatMode;
}

@property (TB,R,N,V_preservesRepeatMode) preservesRepeatMode;

/* instance methods */
-[MPAdvanceRepeatModeCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPAdvanceRepeatModeCommandEvent preservesRepeatMode];

@end

@interface MPAdvanceShuffleModeCommand : MPRemoteCommand

/* instance methods */
-[MPAdvanceShuffleModeCommand newCommandEventWithPreservesShuffleMode:];

@end

@interface MPAdvanceShuffleModeCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    B _preservesShuffleMode;
}

@property (TB,R,N,V_preservesShuffleMode) preservesShuffleMode;

/* instance methods */
-[MPAdvanceShuffleModeCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPAdvanceShuffleModeCommandEvent preservesShuffleMode];

@end

@interface MPAdvertisementContainerView : UIView

/* instance methods */
-[MPAdvertisementContainerView hitTest:withEvent:];

@end

@interface MPAlternateTextTrack : MPAlternateTrack {
    /* instance variables */
    q _type;
    @"NSString" _name;
    @"NSLocale" _locale;
    q _tag;
}

@property (TB,R,N) isInBand;
@property (T@"NSLocale",R,N) locale;
@property (Tq,R,N) type;
@property (Tq,N,V_tag) tag;

/* class methods */
+[MPAlternateTextTrack offTrack];
+[MPAlternateTextTrack autoTrack];

/* instance methods */
-[MPAlternateTextTrack isEqual:];
-[MPAlternateTextTrack compare:];
-[MPAlternateTextTrack type];
-[MPAlternateTextTrack tag];
-[MPAlternateTextTrack setTag:];
-[MPAlternateTextTrack locale];
-[MPAlternateTextTrack displayName];
-[MPAlternateTextTrack isInBand];
-[MPAlternateTextTrack _displayNameForName:];
-[MPAlternateTextTrack initWithType:name:locale:];

@end

@interface MPAlternateTrack : NSObject {
    /* instance variables */
    @"NSString" _displayName;
    @"NSString" _canonicalLanguageIdentifier;
    @"AVMediaSelectionOption" _option;
    B _isMainProgram;
    B _isDVS;
}

@property (T@"NSString",&,N,V_displayName) displayName;
@property (T@"AVMediaSelectionOption",R,N,V_option) option;
@property (TB,R,N,V_isMainProgram) isMainProgram;
@property (TB,R,N,V_isDVS) isDVS;
@property (T@"NSString",R,N,V_canonicalLanguageIdentifier) canonicalLanguageIdentifier;

/* class methods */
+[MPAlternateTrack threeCharCodesForEncodedISO639_2_T:];

/* instance methods */
-[MPAlternateTrack isEqual:];
-[MPAlternateTrack description];
-[MPAlternateTrack compare:];
-[MPAlternateTrack displayName];
-[MPAlternateTrack setDisplayName:];
-[MPAlternateTrack _setDisplayNameFromOption:];
-[MPAlternateTrack canonicalLanguageIdentifier];
-[MPAlternateTrack isMainProgram];
-[MPAlternateTrack isDVS];
-[MPAlternateTrack option];
-[MPAlternateTrack initWithOption:];

@end

@interface MPAlternateTracks : NSObject <AVPlayerItemLegibleOutputPushDelegate> {
    /* instance variables */
    @"MPAVItem" _item;
    @"NSDictionary" _alternateTracks;
    @"NSMutableDictionary" _trackChangeDictionary;
    B _disableAlternateTextTrackRendering;
    @"AVPlayerItemLegibleOutput" _legibleOutput;
    @"MPAlternateTextTrack" _currentTextTrack;
    @"NSArray" _outOfBandTextTracks;
}

@property (TB,R,N,GisLoaded) loaded;
@property (T@"NSArray",&,N,V_outOfBandTextTracks) outOfBandTextTracks;
@property (TB,N,V_disableAlternateTextTrackRendering) disableAlternateTextTrackRendering;
@property (T@"MPAlternateTextTrack",&,N) selectedAlternateTextTrack;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPAlternateTracks subtitleLanguages];

/* instance methods */
-[MPAlternateTracks reloadData];
-[MPAlternateTracks isLoaded];
-[MPAlternateTracks disableAlternateTextTrackRendering];
-[MPAlternateTracks setDisableAlternateTextTrackRendering:];
-[MPAlternateTracks enableLegibleOutputIfNecessary];
-[MPAlternateTracks _suppressAVFSubtitleRendering];
-[MPAlternateTracks _currentTextTrackAccordingToAVF];
-[MPAlternateTracks tracksForType:];
-[MPAlternateTracks indexOfCurrentTrackForType:];
-[MPAlternateTracks currentTrackForType:];
-[MPAlternateTracks _keyForTrackType:];
-[MPAlternateTracks beginTrackChanges];
-[MPAlternateTracks commitTrackChanges];
-[MPAlternateTracks reloadDataWithChangedCaptionDisplayType:];
-[MPAlternateTracks legibleOutput:didOutputAttributedStrings:nativeSampleBuffers:forItemTime:];
-[MPAlternateTracks selectedAlternateTextTrack];
-[MPAlternateTracks setSelectedAlternateTextTrack:];
-[MPAlternateTracks setOutOfBandTextTracks:];
-[MPAlternateTracks setTrack:forType:];
-[MPAlternateTracks hasTracksForTypes:];
-[MPAlternateTracks trackCountForTypes:];
-[MPAlternateTracks outOfBandTextTracks];
-[MPAlternateTracks initWithItem:];

@end

@interface MPAlternateTracksContainerViewController : UIViewController

/* instance methods */
-[MPAlternateTracksContainerViewController supportedInterfaceOrientations];
-[MPAlternateTracksContainerViewController shouldAutorotate];

@end

@interface MPArrayPlaybackContext : MPPlaybackContext {
    /* instance variables */
    @"NSArray" _items;
}

@property (T@"NSArray",R,N,V_items) items;

/* class methods */
+[MPArrayPlaybackContext queueFeederClass];

/* instance methods */
-[MPArrayPlaybackContext items];
-[MPArrayPlaybackContext initWithArrayQueueItems:];
-[MPArrayPlaybackContext descriptionComponents];

@end

@interface MPArrayQueueFeeder : MPQueueFeeder {
    /* instance variables */
    @"NSArray" _queueItems;
}

@property (T@"NSArray",R,N) items;

/* instance methods */
-[MPArrayQueueFeeder dealloc];
-[MPArrayQueueFeeder items];
-[MPArrayQueueFeeder initWithItems:];
-[MPArrayQueueFeeder playbackMode];
-[MPArrayQueueFeeder indexOfItemWithIdentifier:];
-[MPArrayQueueFeeder itemCount];
-[MPArrayQueueFeeder copyRawItemAtIndex:];
-[MPArrayQueueFeeder playbackInfoForIdentifier:];
-[MPArrayQueueFeeder identifierAtIndex:];
-[MPArrayQueueFeeder reloadWithPlaybackContext:completionHandler:];
-[MPArrayQueueFeeder pathAtIndex:];

@end

@interface MPArrayQueueItem : NSObject {
    /* instance variables */
    @"MPAVItem" _item;
    @"NSString" _path;
    d _startTime;
    d _stopTime;
}

@property (T@"MPAVItem",R,N,V_item) item;
@property (T@"NSString",C,N,V_path) path;
@property (Td,N,V_startTime) startTime;
@property (Td,N,V_stopTime) stopTime;

/* instance methods */
-[MPArrayQueueItem init];
-[MPArrayQueueItem item];
-[MPArrayQueueItem setStartTime:];
-[MPArrayQueueItem path];
-[MPArrayQueueItem setPath:];
-[MPArrayQueueItem startTime];
-[MPArrayQueueItem stopTime];
-[MPArrayQueueItem initWithMPAVItem:];
-[MPArrayQueueItem setStopTime:];

@end

@interface MPArtworkCatalog : NSObject {
    /* instance variables */
    {CGSize="width"d"height"d} _fittingSize;
    q _modelRevisionID;
    B _loadingRepresentation;
    d _destinationScale;
    @"NSString" _cacheIdentifier;
    @ _requestingContext;
    @ _destination;
    @? _configurationBlock;
    @ _token;
    @"<MPArtworkDataSource>" _dataSource;
    Q _renderHint;
}

@property (Tq,R,N) MP_artworkType;
@property (T@"NSString",C,N,V_cacheIdentifier) cacheIdentifier;
@property (T@,W,N,V_requestingContext) requestingContext;
@property (T@,W,N,V_destination) destination;
@property (T@?,C,N,V_configurationBlock) configurationBlock;
@property (TB,GisLoadingRepresentation,V_loadingRepresentation) loadingRepresentation;
@property (T@,&,N,V_token) token;
@property (T@"<MPArtworkDataSource>",W,N,V_dataSource) dataSource;
@property (T@"NSCache",R,N) cache;
@property (T@"<NSCopying>",R,N) visualIdenticalityIdentifier;
@property (TQ,N,V_renderHint) renderHint;
@property (Td,N,V_destinationScale) destinationScale;
@property (T{CGSize=dd},N,V_fittingSize) fittingSize;
@property (T{CGSize=dd},R,N) scaledFittingSize;
@property (TB,R,N) hasImageOnDisk;

/* class methods */
+[MPArtworkCatalog _artworkLoadQueue];
+[MPArtworkCatalog _artworkCacheForIdentifier:requestingContext:];
+[MPArtworkCatalog staticArtworkCatalogWithImage:];
+[MPArtworkCatalog setCacheLimit:forCacheIdentifier:requestingContext:];
+[MPArtworkCatalog setCachePurgesWhenEnteringBackground:forCacheIdentifier:requestingContext:];

/* instance methods */
-[MPArtworkCatalog setDataSource:];
-[MPArtworkCatalog dealloc];
-[MPArtworkCatalog isEqual:];
-[MPArtworkCatalog hash];
-[MPArtworkCatalog description];
-[MPArtworkCatalog dataSource];
-[MPArtworkCatalog destination];
-[MPArtworkCatalog setDestination:];
-[MPArtworkCatalog cache];
-[MPArtworkCatalog configurationBlock];
-[MPArtworkCatalog setConfigurationBlock:];
-[MPArtworkCatalog token];
-[MPArtworkCatalog setToken:];
-[MPArtworkCatalog scaledFittingSize];
-[MPArtworkCatalog renderHint];
-[MPArtworkCatalog setRenderHint:];
-[MPArtworkCatalog visualIdenticalityIdentifier];
-[MPArtworkCatalog destinationScale];
-[MPArtworkCatalog setFittingSize:];
-[MPArtworkCatalog setDestinationScale:];
-[MPArtworkCatalog requestImageWithCompletionHandler:];
-[MPArtworkCatalog initWithToken:dataSource:];
-[MPArtworkCatalog isLoadingRepresentation];
-[MPArtworkCatalog fittingSize];
-[MPArtworkCatalog setLoadingRepresentation:];
-[MPArtworkCatalog _updateRepresentation];
-[MPArtworkCatalog bestImageFromDisk];
-[MPArtworkCatalog setDestination:progressiveConfigurationBlock:];
-[MPArtworkCatalog setCacheIdentifier:];
-[MPArtworkCatalog setRequestingContext:];
-[MPArtworkCatalog cacheIdentifier];
-[MPArtworkCatalog requestingContext];
-[MPArtworkCatalog _updateWithRepresentation:isBestRepresentation:modelRevisionID:];
-[MPArtworkCatalog _loadBestRepresentationIfNeeded];
-[MPArtworkCatalog hasImageOnDisk];
-[MPArtworkCatalog setDestination:configurationBlock:];
-[MPArtworkCatalog isArtworkVisuallyIdenticalToCatalog:];
-[MPArtworkCatalog existingColorAnalysisWithAlgorithm:];
-[MPArtworkCatalog requestColorAnalysisWithAlgorithm:completionHandler:];
-[MPArtworkCatalog requestFocusRegionsWithCompletionHandler:];
-[MPArtworkCatalog requestRadiosityImageWithCompletionHandler:];
-[MPArtworkCatalog setCacheIdentifier:forRequestingContext:];
-[MPArtworkCatalog MP_artworkType];

@end

@interface MPArtworkColorAnalysis : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"UIColor" _backgroundColor;
    B _backgroundColorLight;
    @"UIColor" _primaryTextColor;
    B _primaryTextColorLight;
    @"UIColor" _secondaryTextColor;
    B _secondaryTextColorLight;
}

@property (T@"UIColor",R,N,V_backgroundColor) backgroundColor;
@property (TB,R,N,GisBackgroundColorLight,V_backgroundColorLight) backgroundColorLight;
@property (T@"UIColor",R,N,V_primaryTextColor) primaryTextColor;
@property (TB,R,N,GisPrimaryTextColorLight,V_primaryTextColorLight) primaryTextColorLight;
@property (T@"UIColor",R,N,V_secondaryTextColor) secondaryTextColor;
@property (TB,R,N,GisSecondaryTextColorLight,V_secondaryTextColorLight) secondaryTextColorLight;

/* class methods */
+[MPArtworkColorAnalysis supportsSecureCoding];

/* instance methods */
-[MPArtworkColorAnalysis initWithCoder:];
-[MPArtworkColorAnalysis backgroundColor];
-[MPArtworkColorAnalysis encodeWithCoder:];
-[MPArtworkColorAnalysis description];
-[MPArtworkColorAnalysis copyWithZone:];
-[MPArtworkColorAnalysis mutableCopyWithZone:];
-[MPArtworkColorAnalysis isBackgroundColorLight];
-[MPArtworkColorAnalysis isPrimaryTextColorLight];
-[MPArtworkColorAnalysis isSecondaryTextColorLight];
-[MPArtworkColorAnalysis _copyWithClass:];
-[MPArtworkColorAnalysis primaryTextColor];
-[MPArtworkColorAnalysis secondaryTextColor];

@end

@interface MPArtworkColorAnalyzer : NSObject {
    /* instance variables */
    q _algorithm;
    @"UIImage" _image;
}

@property (Tq,R,N,V_algorithm) algorithm;
@property (T@"UIImage",R,N,V_image) image;

/* instance methods */
-[MPArtworkColorAnalyzer image];
-[MPArtworkColorAnalyzer initWithImage:algorithm:];
-[MPArtworkColorAnalyzer analyzeWithCompletionHandler:];
-[MPArtworkColorAnalyzer _fallbackColorAnalysis];
-[MPArtworkColorAnalyzer algorithm];

@end

@interface MPArtworkConfiguration : NSObject {
    /* instance variables */
    @"ML3ArtworkConfiguration" _artworkConfiguration;
}

@property (T@"ML3ArtworkConfiguration",&,N,V_artworkConfiguration) artworkConfiguration;

/* class methods */
+[MPArtworkConfiguration systemConfiguration];

/* instance methods */
-[MPArtworkConfiguration description];
-[MPArtworkConfiguration supportedSizesForMediaType:artworkType:];
-[MPArtworkConfiguration setArtworkConfiguration:];
-[MPArtworkConfiguration initWithConfigurationDictionaries:];
-[MPArtworkConfiguration artworkConfiguration];
-[MPArtworkConfiguration sizesToAutogenerateForMediaType:artworkType:];

@end

@interface MPArtworkRepresentation : NSObject {
    /* instance variables */
    @"UIImage" _image;
    @ _representationToken;
    {CGSize="width"d"height"d} _representationSize;
}

@property (T@"UIImage",&,N,V_image) image;
@property (T{CGSize=dd},N,V_representationSize) representationSize;
@property (T@,&,N,V_representationToken) representationToken;

/* class methods */
+[MPArtworkRepresentation representationWithSize:image:];

/* instance methods */
-[MPArtworkRepresentation setImage:];
-[MPArtworkRepresentation image];
-[MPArtworkRepresentation debugQuickLookObject];
-[MPArtworkRepresentation representationSize];
-[MPArtworkRepresentation representationToken];
-[MPArtworkRepresentation setRepresentationToken:];
-[MPArtworkRepresentation setRepresentationSize:];

@end

@interface MPArtworkResizeOperation : NSOperation {
    /* instance variables */
    B _usesExactFittingSizeAsDestinationSize;
    @"NSURL" _destinationURL;
    @"NSObject<OS_dispatch_group>" _operationGroup;
    @"NSError" _error;
    @"UIImage" _resizedImage;
    @"UIImage" _image;
    {CGSize="width"d"height"d} _scaledFittingSize;
}

@property (T@"UIImage",&,N,V_image) image;
@property (T{CGSize=dd},N,V_scaledFittingSize) scaledFittingSize;
@property (TB,N,V_usesExactFittingSizeAsDestinationSize) usesExactFittingSizeAsDestinationSize;
@property (T@"NSURL",R,N,V_destinationURL) destinationURL;
@property (T@"NSObject<OS_dispatch_group>",R,N,V_operationGroup) operationGroup;
@property (T@"NSError",R,N,V_error) error;
@property (T@"UIImage",R,N,V_resizedImage) resizedImage;

/* instance methods */
-[MPArtworkResizeOperation init];
-[MPArtworkResizeOperation setImage:];
-[MPArtworkResizeOperation image];
-[MPArtworkResizeOperation main];
-[MPArtworkResizeOperation scaledFittingSize];
-[MPArtworkResizeOperation initWithImage:scaledFittingSize:useExactFittingSizeAsDestinationSize:destinationURL:];
-[MPArtworkResizeOperation operationGroup];
-[MPArtworkResizeOperation resizedImage];
-[MPArtworkResizeOperation destinationURL];
-[MPArtworkResizeOperation initWithImage:scaledFittingSize:];
-[MPArtworkResizeOperation initWithImage:scaledFittingSize:destinationURL:];
-[MPArtworkResizeOperation _resizedScaledSizeForScaledImageSize:scaledFittingSize:];
-[MPArtworkResizeOperation usesExactFittingSizeAsDestinationSize];
-[MPArtworkResizeOperation setScaledFittingSize:];
-[MPArtworkResizeOperation setUsesExactFittingSizeAsDestinationSize:];
-[MPArtworkResizeOperation error];

@end

@interface MPArtworkResizeUtility : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _artworkResizingAccessQueue;
    @"NSOperationQueue" _artworkResizingOperationQueue;
    @"NSMapTable" _artworkResizingOperations;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_artworkResizingAccessQueue) artworkResizingAccessQueue;
@property (T@"NSOperationQueue",&,N,V_artworkResizingOperationQueue) artworkResizingOperationQueue;
@property (T@"NSMapTable",&,N,V_artworkResizingOperations) artworkResizingOperations;

/* instance methods */
-[MPArtworkResizeUtility init];
-[MPArtworkResizeUtility setArtworkResizingAccessQueue:];
-[MPArtworkResizeUtility setArtworkResizingOperationQueue:];
-[MPArtworkResizeUtility artworkResizingOperationQueue];
-[MPArtworkResizeUtility setArtworkResizingOperations:];
-[MPArtworkResizeUtility artworkResizingAccessQueue];
-[MPArtworkResizeUtility artworkResizingOperations];
-[MPArtworkResizeUtility cancelResizeImage:];
-[MPArtworkResizeUtility resizeImage:scaledFittingSize:useExactFittingSizeAsDestinationSize:saveToDestinationURL:completionHandler:];

@end

@interface MPAssistantAnalyticsReportingController : NSObject {
    /* instance variables */
    @"NSString" _lastSiriReferenceIdentifierWithLikelyToKeepUp;
    @"NSHashTable" _players;
}

/* class methods */
+[MPAssistantAnalyticsReportingController sharedController];

/* instance methods */
-[MPAssistantAnalyticsReportingController _init];
-[MPAssistantAnalyticsReportingController _itemDidChangeNotification:];
-[MPAssistantAnalyticsReportingController _bufferingStateDidChangeNotification:];
-[MPAssistantAnalyticsReportingController _attemptLikelyToKeepUpReportingEventWithPlayer:];
-[MPAssistantAnalyticsReportingController registerPlayer:];
-[MPAssistantAnalyticsReportingController unregisterPlayer:];

@end

@interface MPAsyncOperation : NSOperation {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    B _isExecuting;
    B _isFinished;
    @"NSError" _error;
}

@property (T@"NSError",R,C,N,V_error) error;

/* instance methods */
-[MPAsyncOperation init];
-[MPAsyncOperation start];
-[MPAsyncOperation isFinished];
-[MPAsyncOperation isExecuting];
-[MPAsyncOperation finish];
-[MPAsyncOperation isAsynchronous];
-[MPAsyncOperation isConcurrent];
-[MPAsyncOperation error];
-[MPAsyncOperation execute];
-[MPAsyncOperation finishWithError:];

@end

@interface MPAudioAndSubtitlesController : UIViewController {
    /* instance variables */
    @"_MPAudioAndSubtitlesController" _viewController;
    @"UINavigationController" _navController;
    @"UIViewController" _viewControllerForOrientation;
}

@property (T@"UIViewController",W,N,V_viewControllerForOrientation) viewControllerForOrientation;

/* instance methods */
-[MPAudioAndSubtitlesController supportedInterfaceOrientations];
-[MPAudioAndSubtitlesController viewDidLoad];
-[MPAudioAndSubtitlesController initWithAVItem:completionHandler:];
-[MPAudioAndSubtitlesController setViewControllerForOrientation:];
-[MPAudioAndSubtitlesController viewControllerForOrientation];

@end

@interface MPAudioDeviceController : NSObject {
    /* instance variables */
    @"NSString" _category;
    @ _delegate;
    B _determiningPickableRoutes;
    B _fakeRouteAvailable;
    @"NSArray" _pickableRoutes;
    @"NSDictionary" _pickedRoute;
    B _pickedRouteHasVolumeControl;
    B _pickedRouteHasVolumeControlIsValid;
    @"NSMutableArray" _pickableRoutesCompletionHandlers;
    B _scheduledSendAudioRoutesDidChange;
}

@property (T@,W,N,V_delegate) delegate;
@property (TB,N) routeDiscoveryEnabled;

/* class methods */
+[MPAudioDeviceController _routeDiscoveryModeStack];
+[MPAudioDeviceController _internalPushRouteDiscoveryMode:];
+[MPAudioDeviceController routeDiscoveryMode];
+[MPAudioDeviceController _internalSetSystemRouteDiscoveryMode:];
+[MPAudioDeviceController setRouteDiscoveryMode:];
+[MPAudioDeviceController routeDiscoveryEnabled];
+[MPAudioDeviceController setRouteDiscoveryEnabled:];
+[MPAudioDeviceController pushRouteDiscoveryMode:];
+[MPAudioDeviceController restoreRouteDiscoveryMode];

/* instance methods */
-[MPAudioDeviceController init];
-[MPAudioDeviceController setDelegate:];
-[MPAudioDeviceController dealloc];
-[MPAudioDeviceController delegate];
-[MPAudioDeviceController setCategory:];
-[MPAudioDeviceController alertView:didDismissWithButtonIndex:];
-[MPAudioDeviceController routeDescriptionAtIndex:];
-[MPAudioDeviceController volumeControlIsAvailable];
-[MPAudioDeviceController _pickedRoute];
-[MPAudioDeviceController clearCachedRoutes];
-[MPAudioDeviceController pickBestDeviceRoute];
-[MPAudioDeviceController airtunesRouteIsPicked];
-[MPAudioDeviceController _activeAudioRouteDidChange:];
-[MPAudioDeviceController _registerNotifications];
-[MPAudioDeviceController _unregisterNotifications];
-[MPAudioDeviceController pickRoute:withPassword:];
-[MPAudioDeviceController pickRoute:];
-[MPAudioDeviceController _mediaServerDiedNotification:];
-[MPAudioDeviceController pickHandsetRoute];
-[MPAudioDeviceController pickSpeakerRoute];
-[MPAudioDeviceController speakerRouteIsPicked];
-[MPAudioDeviceController handsetRouteIsPicked];
-[MPAudioDeviceController receiverRouteIsPicked];
-[MPAudioDeviceController logCurrentRoutes];
-[MPAudioDeviceController _pickableRoutes];
-[MPAudioDeviceController _routeIsHandset:];
-[MPAudioDeviceController _routeIsSpeaker:];
-[MPAudioDeviceController _routeIsDisplayPort:];
-[MPAudioDeviceController routeDiscoveryEnabled];
-[MPAudioDeviceController setRouteDiscoveryEnabled:];
-[MPAudioDeviceController pickRouteAtIndex:withPassword:];
-[MPAudioDeviceController _routeIsHeadphones:];
-[MPAudioDeviceController indexOfPickedRoute];
-[MPAudioDeviceController routeNameAtIndex:isPicked:];
-[MPAudioDeviceController _routeIsReceiver:];
-[MPAudioDeviceController _routeIsWireless:];
-[MPAudioDeviceController pickedRouteDescription];
-[MPAudioDeviceController _scheduleSendDelegateAudioRoutesChanged];
-[MPAudioDeviceController determinePickableRoutesWithCompletionHandler:];
-[MPAudioDeviceController _pickableRoutesChangedNotification:];
-[MPAudioDeviceController _portStatusDidChangeNotification:];
-[MPAudioDeviceController _routeDiscoveryDidEndNotification:];
-[MPAudioDeviceController numberOfAudioRoutes];
-[MPAudioDeviceController routeOtherThanHandsetIsAvailable];
-[MPAudioDeviceController routeOtherThanHandsetAndSpeakerIsAvailable];
-[MPAudioDeviceController routeRequiresPasswordAtIndex:];
-[MPAudioDeviceController routeTypeAtIndex:];
-[MPAudioDeviceController indexOfRouteWithName:];
-[MPAudioDeviceController pickRouteAtIndex:];
-[MPAudioDeviceController restorePickedRoute];
-[MPAudioDeviceController nameOfPickedRoute];
-[MPAudioDeviceController wirelessRouteIsPicked];
-[MPAudioDeviceController isPickedRouteDistinctFromRoute:];
-[MPAudioDeviceController _sendFakeRouteChange];

@end

@interface MPAudioRouteCell : _UIAlertTableViewCell {
    /* instance variables */
    @"UIImageView" _pickedImage;
}

/* instance methods */
-[MPAudioRouteCell layoutSubviews];
-[MPAudioRouteCell initWithRouteName:isPicked:];
-[MPAudioRouteCell setPicked:];

@end

@interface MPAudioRoutingPicker : UIAlertView <MPAVRoutingControllerDelegate, UITableViewDataSource, UITableViewDelegate> {
    /* instance variables */
    @"MPAVRoutingController" _routingController;
    B _ignoringInteractionEvents;
    @"NSArray" _routes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPAudioRoutingPicker dealloc];
-[MPAudioRoutingPicker tableView:willSelectRowAtIndexPath:];
-[MPAudioRoutingPicker tableView:didSelectRowAtIndexPath:];
-[MPAudioRoutingPicker tableView:numberOfRowsInSection:];
-[MPAudioRoutingPicker tableView:cellForRowAtIndexPath:];
-[MPAudioRoutingPicker willMoveToSuperview:];
-[MPAudioRoutingPicker requiresPortraitOrientation];
-[MPAudioRoutingPicker routingControllerAvailableRoutesDidChange:];
-[MPAudioRoutingPicker initWithAVPlayer:];
-[MPAudioRoutingPicker _pickRouteAtIndex:withPassword:];
-[MPAudioRoutingPicker setAVPlayer:];

@end

@interface MPAudioVideoRoutingActionSheet : UIActionSheet <UIActionSheetDelegate> {
    /* instance variables */
    i _airPlayPasswordAlertDidAppearToken;
    B _airPlayPasswordAlertDidAppearTokenIsValid;
    @"MPAVRoutingController" _routingController;
    q _avItemType;
    @? _completionHandler;
    @"UIViewController" _viewControllerForActionSheet;
    @"UIWindow" _windowForActionSheet;
    B _shouldPauseAfterDismissing;
    @"NSArray" _displayedRoutes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPAudioVideoRoutingActionSheet layoutSubviews];
-[MPAudioVideoRoutingActionSheet dealloc];
-[MPAudioVideoRoutingActionSheet initWithType:];
-[MPAudioVideoRoutingActionSheet actionSheet:clickedButtonAtIndex:];
-[MPAudioVideoRoutingActionSheet actionSheet:didDismissWithButtonIndex:];
-[MPAudioVideoRoutingActionSheet _availableRoutes];
-[MPAudioVideoRoutingActionSheet _isDeviceVideoRoute:];
-[MPAudioVideoRoutingActionSheet initWithType:routingController:];
-[MPAudioVideoRoutingActionSheet _debugButtonAction:];
-[MPAudioVideoRoutingActionSheet showWithValidInterfaceOrientationMaskBlock:windowLevel:completionHandler:];
-[MPAudioVideoRoutingActionSheet showWithValidInterfaceOrientationMaskBlock:completionHandler:];
-[MPAudioVideoRoutingActionSheet showFromRect:inView:animated:withCompletionHandler:];
-[MPAudioVideoRoutingActionSheet showWithValidInterfaceOrientationsBlock:completionHandler:];
-[MPAudioVideoRoutingActionSheet showInPopoverFromRect:inView:backgroundStyle:animated:completionHandler:];

@end

@interface MPAudioVideoRoutingPopoverController : UIPopoverController <MPAVRoutingViewControllerDelegate> {
    /* instance variables */
    i _airPlayPasswordAlertDidAppearToken;
    B _airPlayPasswordAlertDidAppearTokenIsValid;
    B _mirroringIncluded;
    @"MPAVRoutingViewController" _routingViewController;
    B _mirroringOnly;
}

@property (TB,N,V_mirroringOnly) mirroringOnly;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPAudioVideoRoutingPopoverController dealloc];
-[MPAudioVideoRoutingPopoverController initWithType:];
-[MPAudioVideoRoutingPopoverController initWithContentViewController:];
-[MPAudioVideoRoutingPopoverController _tableViewController];
-[MPAudioVideoRoutingPopoverController routingController];
-[MPAudioVideoRoutingPopoverController routingViewController:didPickRoute:];
-[MPAudioVideoRoutingPopoverController routingViewControllerDidUpdateContents:];
-[MPAudioVideoRoutingPopoverController initWithType:includeMirroring:];
-[MPAudioVideoRoutingPopoverController setMirroringOnly:];
-[MPAudioVideoRoutingPopoverController mirroringOnly];

@end

@interface MPAudioVideoRoutingTableViewCellLayoutManager : UITableViewCellLayoutManager {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} imageViewEdgeInsets;
}

@property (T{UIEdgeInsets=dddd},N,VimageViewEdgeInsets) imageViewEdgeInsets;

/* instance methods */
-[MPAudioVideoRoutingTableViewCellLayoutManager layoutSubviewsOfCell:];
-[MPAudioVideoRoutingTableViewCellLayoutManager imageViewEdgeInsets];
-[MPAudioVideoRoutingTableViewCellLayoutManager setImageViewEdgeInsets:];

@end

@interface MPAudioVideoRoutingTableViewController : UITableViewController <MPAVRoutingControllerDelegate> {
    /* instance variables */
    i _airPlayPasswordAlertDidAppearToken;
    B _airPlayPasswordAlertDidAppearTokenIsValid;
    i _airPlayPasswordAlertDidCancelToken;
    @"MPAVRoutingController" _routingController;
    q _avItemType;
    B _displayMirroringRoutes;
    @"NSArray" _displayedRoutes;
    B _wirelessDisplayCapableRouteIsPicked;
    B _wirelessDisplayRouteIsPendingAsPicked;
}

@property (T@"MPAVRoutingController",R,N,V_routingController) routingController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPAudioVideoRoutingTableViewController routesPreferringMirroring];

/* instance methods */
-[MPAudioVideoRoutingTableViewController dealloc];
-[MPAudioVideoRoutingTableViewController tableView:willSelectRowAtIndexPath:];
-[MPAudioVideoRoutingTableViewController tableView:didSelectRowAtIndexPath:];
-[MPAudioVideoRoutingTableViewController tableView:numberOfRowsInSection:];
-[MPAudioVideoRoutingTableViewController tableView:cellForRowAtIndexPath:];
-[MPAudioVideoRoutingTableViewController viewDidAppear:];
-[MPAudioVideoRoutingTableViewController _mirroringSwitchValueDidChange:];
-[MPAudioVideoRoutingTableViewController _pickedRoute];
-[MPAudioVideoRoutingTableViewController routingController];
-[MPAudioVideoRoutingTableViewController routingControllerAvailableRoutesDidChange:];
-[MPAudioVideoRoutingTableViewController _displayedRoutes];
-[MPAudioVideoRoutingTableViewController _availableRoutes];
-[MPAudioVideoRoutingTableViewController _debugButtonAction:];
-[MPAudioVideoRoutingTableViewController _wirelessDisplayCapableRouteIsPicked];
-[MPAudioVideoRoutingTableViewController _effectivePickedRouteReturningActualPickedRouteType:];
-[MPAudioVideoRoutingTableViewController initWithType:displayMirroringRoutes:];

@end

@interface MPAudioVideoRoutingViewController : UIViewController {
    /* instance variables */
    @"UINavigationController" _navigationController;
    @"MPAudioVideoRoutingTableViewController" _tableViewController;
    @"<MPAudioVideoRoutingViewControllerDelegate>" _delegate;
}

@property (T@"<MPAudioVideoRoutingViewControllerDelegate>",W,N,V_delegate) delegate;

/* class methods */
+[MPAudioVideoRoutingViewController hasWirelessDisplayRoutes];

/* instance methods */
-[MPAudioVideoRoutingViewController init];
-[MPAudioVideoRoutingViewController setDelegate:];
-[MPAudioVideoRoutingViewController delegate];
-[MPAudioVideoRoutingViewController viewDidLoad];
-[MPAudioVideoRoutingViewController _doneAction:];

@end

@interface MPBidirectionalDictionary : NSObject <NSCopying, NSMutableCopying, NSCoding> {
    /* instance variables */
    @"NSMutableDictionary" _keyToObjectDictionary;
    @"NSMutableDictionary" _objectToKeyDictionary;
}

/* class methods */
+[MPBidirectionalDictionary bidirectionalDictionary];

/* instance methods */
-[MPBidirectionalDictionary init];
-[MPBidirectionalDictionary initWithCoder:];
-[MPBidirectionalDictionary encodeWithCoder:];
-[MPBidirectionalDictionary isEqual:];
-[MPBidirectionalDictionary hash];
-[MPBidirectionalDictionary description];
-[MPBidirectionalDictionary objectForKey:];
-[MPBidirectionalDictionary allKeys];
-[MPBidirectionalDictionary copyWithZone:];
-[MPBidirectionalDictionary mutableCopyWithZone:];
-[MPBidirectionalDictionary keyForObject:];

@end

@interface MPBrowsableContentItem : MPContentItem

@property (TB,N,GisContainer) container;
@property (TB,N,GisPlayable) playable;
@property (TB,N,GisStreamingContent) streamingContent;
@property (TB,N,GisExplicitContent) explicitContent;

/* instance methods */
-[MPBrowsableContentItem setContainer:];
-[MPBrowsableContentItem isExplicitContent];
-[MPBrowsableContentItem isContainer];
-[MPBrowsableContentItem isStreamingContent];
-[MPBrowsableContentItem setPlayable:];
-[MPBrowsableContentItem setStreamingContent:];
-[MPBrowsableContentItem setExplicitContent:];
-[MPBrowsableContentItem isPlayable];

@end

@interface MPButton : UIButton {
    /* instance variables */
    b1 _holding;
    @"UIView" _hitTestDebugView;
    B _hitTestDebugEnabled;
    d _holdDelayInterval;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _alignmentRectInsets;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitRectInsets;
}

@property (T{UIEdgeInsets=dddd},N,V_alignmentRectInsets) alignmentRectInsets;
@property (T{UIEdgeInsets=dddd},N,V_hitRectInsets) hitRectInsets;
@property (Td,N,V_holdDelayInterval) holdDelayInterval;
@property (TB,R,N,GisHolding) holding;
@property (TB,N,V_hitTestDebugEnabled) hitTestDebugEnabled;

/* class methods */
+[MPButton easyTouchButtonWithType:];
+[MPButton easyTouchDefaultHitRectInsets];
+[MPButton easyTouchDefaultCharge];

/* instance methods */
-[MPButton initWithFrame:];
-[MPButton layoutSubviews];
-[MPButton dealloc];
-[MPButton pointInside:withEvent:];
-[MPButton touchesEnded:withEvent:];
-[MPButton touchesCancelled:withEvent:];
-[MPButton alignmentRectInsets];
-[MPButton hitRect];
-[MPButton cancelTrackingWithEvent:];
-[MPButton beginTrackingWithTouch:withEvent:];
-[MPButton endTrackingWithTouch:withEvent:];
-[MPButton isHolding];
-[MPButton _handleTouchDown];
-[MPButton _handleTouchCancel];
-[MPButton _handleTouchUp];
-[MPButton _delayedTriggerHold];
-[MPButton holdDelayInterval];
-[MPButton setAlignmentRectInsets:];
-[MPButton setHitTestDebugEnabled:];
-[MPButton setHoldDelayInterval:];
-[MPButton hitTestDebugEnabled];
-[MPButton setHitRectInsets:];
-[MPButton hitRectInsets];

@end

@interface MPChangeDetailOperation : NSObject {
    /* instance variables */
    q _type;
    @"NSIndexPath" _previousIndexPath;
    @"NSIndexPath" _finalIndexPath;
}

@property (Tq,R,N,V_type) type;
@property (T@"NSIndexPath",R,N,V_previousIndexPath) previousIndexPath;
@property (T@"NSIndexPath",R,N,V_finalIndexPath) finalIndexPath;
@property (T@"NSIndexPath",R,N) indexPath;

/* class methods */
+[MPChangeDetailOperation operationsWithPreviousCount:finalCount:previousBaseIndexPath:finalBaseIndexPath:isEqualBlock:];
+[MPChangeDetailOperation deleteOperationWithIndexPath:];
+[MPChangeDetailOperation insertOperationWithIndexPath:];
+[MPChangeDetailOperation replaceOperationWithPreviousIndexPath:finalIndexPath:];
+[MPChangeDetailOperation operationWithType:previousIndexPath:finalIndexPath:];

/* instance methods */
-[MPChangeDetailOperation debugDescription];
-[MPChangeDetailOperation indexPath];
-[MPChangeDetailOperation type];
-[MPChangeDetailOperation previousIndexPath];
-[MPChangeDetailOperation finalIndexPath];

@end

@interface MPChangeDetails : NSObject {
    /* instance variables */
    {vector<std::__1::pair<long, long>, std::__1::allocator<std::__1::pair<long, long> > >="__begin_"^{pair<long, long>}"__end_"^{pair<long, long>}"__end_cap_"{__compressed_pair<std::__1::pair<long, long> *, std::__1::allocator<std::__1::pair<long, long> > >="__first_"^{pair<long, long>}}} _sectionMoves;
    @"NSMutableDictionary" _itemMoves;
    @"NSIndexSet" _insertedSections;
    @"NSIndexSet" _deletedSections;
    @"NSIndexSet" _updatedSections;
    @"NSArray" _insertedItemIndexPaths;
    @"NSArray" _deletedItemIndexPaths;
    @"NSArray" _updatedItemIndexPaths;
}

@property (T@"NSIndexSet",C,N,V_insertedSections) insertedSections;
@property (T@"NSIndexSet",C,N,V_deletedSections) deletedSections;
@property (T@"NSIndexSet",C,N,V_updatedSections) updatedSections;
@property (T@"NSArray",C,N,V_insertedItemIndexPaths) insertedItemIndexPaths;
@property (T@"NSArray",C,N,V_deletedItemIndexPaths) deletedItemIndexPaths;
@property (T@"NSArray",C,N,V_updatedItemIndexPaths) updatedItemIndexPaths;

/* instance methods */
-[MPChangeDetails description];
-[MPChangeDetails appendSectionMoveFromIndex:toIndex:];
-[MPChangeDetails appendItemMoveFromIndexPath:toIndexPath:];
-[MPChangeDetails setInsertedSections:];
-[MPChangeDetails setDeletedSections:];
-[MPChangeDetails setUpdatedSections:];
-[MPChangeDetails setInsertedItemIndexPaths:];
-[MPChangeDetails setDeletedItemIndexPaths:];
-[MPChangeDetails setUpdatedItemIndexPaths:];
-[MPChangeDetails enumerateSectionMovesWithBlock:];
-[MPChangeDetails enumerateItemMovesWithBlock:];
-[MPChangeDetails updatedSections];
-[MPChangeDetails insertedItemIndexPaths];
-[MPChangeDetails deletedItemIndexPaths];
-[MPChangeDetails updatedItemIndexPaths];
-[MPChangeDetails deletedSections];
-[MPChangeDetails insertedSections];
-[MPChangeDetails initWithBlock:];

@end

@interface MPChangeLanguageOptionCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    @"MPNowPlayingInfoLanguageOption" _languageOption;
    q _setting;
}

@property (T@"MPNowPlayingInfoLanguageOption",R,N,V_languageOption) languageOption;
@property (Tq,R,N,V_setting) setting;

/* instance methods */
-[MPChangeLanguageOptionCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPChangeLanguageOptionCommandEvent languageOption];
-[MPChangeLanguageOptionCommandEvent setting];

@end

@interface MPChangePlaybackPositionCommand : MPRemoteCommand {
    /* instance variables */
    B _canBeControlledByScrubbing;
}

@property (TB,N,V_canBeControlledByScrubbing) canBeControlledByScrubbing;

/* instance methods */
-[MPChangePlaybackPositionCommand initWithMediaRemoteCommandType:];
-[MPChangePlaybackPositionCommand _mediaRemoteCommandInfoOptions];
-[MPChangePlaybackPositionCommand setCanBeControlledByScrubbing:];
-[MPChangePlaybackPositionCommand newCommandEventWithPositionTime:];
-[MPChangePlaybackPositionCommand canBeControlledByScrubbing];

@end

@interface MPChangePlaybackPositionCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    d _positionTime;
}

@property (Td,R,N,V_positionTime) positionTime;

/* instance methods */
-[MPChangePlaybackPositionCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPChangePlaybackPositionCommandEvent positionTime];

@end

@interface MPChangePlaybackProgressCommand : MPRemoteCommand

@end

@interface MPChangePlaybackProgressCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    f _playbackProgress;
}

@property (Tf,R,N,V_playbackProgress) playbackProgress;

/* instance methods */
-[MPChangePlaybackProgressCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPChangePlaybackProgressCommandEvent playbackProgress];

@end

@interface MPChangePlaybackRateCommand : MPRemoteCommand {
    /* instance variables */
    @"NSArray" _supportedPlaybackRates;
}

@property (T@"NSArray",C,N,V_supportedPlaybackRates) supportedPlaybackRates;

/* instance methods */
-[MPChangePlaybackRateCommand _mediaRemoteCommandInfoOptions];
-[MPChangePlaybackRateCommand setSupportedPlaybackRates:];
-[MPChangePlaybackRateCommand newCommandEventWithPlaybackRate:];
-[MPChangePlaybackRateCommand supportedPlaybackRates];

@end

@interface MPChangePlaybackRateCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    f _playbackRate;
}

@property (Tf,R,N,V_playbackRate) playbackRate;

/* instance methods */
-[MPChangePlaybackRateCommandEvent playbackRate];
-[MPChangePlaybackRateCommandEvent initWithCommand:mediaRemoteType:options:];

@end

@interface MPChangeRepeatModeCommand : MPRemoteCommand {
    /* instance variables */
    q _currentRepeatType;
}

@property (Tq,N,V_currentRepeatType) currentRepeatType;

/* instance methods */
-[MPChangeRepeatModeCommand _mediaRemoteCommandInfoOptions];
-[MPChangeRepeatModeCommand newCommandEventWithType:preservesRepeatMode:];
-[MPChangeRepeatModeCommand setCurrentRepeatType:];
-[MPChangeRepeatModeCommand newCommandEventWithType:];
-[MPChangeRepeatModeCommand currentRepeatType];

@end

@interface MPChangeRepeatModeCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    B _preservesRepeatMode;
    q _repeatType;
}

@property (Tq,R,N,V_repeatType) repeatType;
@property (TB,R,N,V_preservesRepeatMode) preservesRepeatMode;

/* instance methods */
-[MPChangeRepeatModeCommandEvent repeatType];
-[MPChangeRepeatModeCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPChangeRepeatModeCommandEvent preservesRepeatMode];

@end

@interface MPChangeShuffleModeCommand : MPRemoteCommand {
    /* instance variables */
    q _currentShuffleType;
}

@property (Tq,N,V_currentShuffleType) currentShuffleType;

/* instance methods */
-[MPChangeShuffleModeCommand _mediaRemoteCommandInfoOptions];
-[MPChangeShuffleModeCommand newCommandEventWithType:];
-[MPChangeShuffleModeCommand newCommandEventWithType:preservesShuffleMode:];
-[MPChangeShuffleModeCommand setCurrentShuffleType:];
-[MPChangeShuffleModeCommand currentShuffleType];

@end

@interface MPChangeShuffleModeCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    B _preservesShuffleMode;
    q _shuffleType;
}

@property (Tq,R,N,V_shuffleType) shuffleType;
@property (TB,R,N,V_preservesShuffleMode) preservesShuffleMode;

/* instance methods */
-[MPChangeShuffleModeCommandEvent shuffleType];
-[MPChangeShuffleModeCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPChangeShuffleModeCommandEvent preservesShuffleMode];

@end

@interface MPCloudController : NSObject {
    /* instance variables */
    @"NSObject<HSCloudAvailability>" _cloudAvailabilityController;
    B _isUpdateInProgress;
    i _preferencesChangedNotifyToken;
    B _preferencesChangedNotifyTokenIsValid;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"MSVDistributedNotificationObserver" _addToPlaylistBehaviorChangedObserver;
    B _isInitialImport;
    B _isCloudEnabled;
    B _jaliscoGeniusEnabled;
    @"HSCloudClient" _cloudClient;
}

@property (TB,R,N) canShowCloudDownloadButtons;
@property (TB,R,N) canDefaultMediaLibraryShowCloudContent;
@property (TB,R,N) canShowCloudMusic;
@property (TB,R,N) canShowCloudVideo;
@property (TB,R,N,V_isCloudEnabled) isCloudEnabled;
@property (TB,R,N) hasCloudLockerAccount;
@property (TB,R,N) hasPurchaseHistoryAccount;
@property (T@"HSCloudClient",R,N,V_cloudClient) cloudClient;
@property (TB,R,N,V_isUpdateInProgress) isUpdateInProgress;
@property (TB,R,N,V_isInitialImport) isInitialImport;
@property (TB,R,N) isGeniusEnabled;
@property (TB,R,N,GisJaliscoGeniusEnabled,V_jaliscoGeniusEnabled) jaliscoGeniusEnabled;
@property (TB,R,N) enablingJaliscoGeniusRequiresTerms;

/* class methods */
+[MPCloudController sharedCloudController];
+[MPCloudController isMediaApplication];
+[MPCloudController migrateCellularDataPreferencesIfNeeded];
+[MPCloudController isEnablingCloudLibraryDestructive];

/* instance methods */
-[MPCloudController init];
-[MPCloudController dealloc];
-[MPCloudController removePlaylistsWithSagaIDs:completionHandler:];
-[MPCloudController removeItemsWithSagaIDs:completionHandler:];
-[MPCloudController hideItemsWithPurchaseHistoryIDs:completionHandler:];
-[MPCloudController isCloudLibraryEnabled];
-[MPCloudController isGeniusEnabled];
-[MPCloudController setLikedState:forAlbumWithStoreID:];
-[MPCloudController setLikedState:forEntityWithStoreID:withMediaType:];
-[MPCloudController isCloudEnabled];
-[MPCloudController uploadArtworkForPlaylist:completionHandler:];
-[MPCloudController sdk_createPlaylistWithPersistenID:properties:tracklist:completionHandler:];
-[MPCloudController setPlaylistProperties:trackList:forPlaylistWithPersistentID:completionHandler:];
-[MPCloudController sdk_addStoreItemWithOpaqueID:completionHandler:];
-[MPCloudController cloudAddToPlaylistBehavior];
-[MPCloudController addStoreItemWithAdamID:completionHandler:];
-[MPCloudController addStorePlaylistWithGlobalID:completionHandler:];
-[MPCloudController uploadCloudItemProperties];
-[MPCloudController setItemProperties:forSagaID:];
-[MPCloudController setCollectionProperties:forCollectionWithPersistentID:groupingType:completionHandler:];
-[MPCloudController uploadCloudPlaylistProperties];
-[MPCloudController setLikedState:forPlaylistWithGlobalID:];
-[MPCloudController sdk_addStoreItemWithOpaqueID:toPlaylistWithPersistentID:completionHandler:];
-[MPCloudController canShowCloudMusic];
-[MPCloudController canShowCloudVideo];
-[MPCloudController hasProperNetworkConditionsToPlayMedia];
-[MPCloudController addItemWithSagaID:toPlaylistWithPersistentID:completionHandler:];
-[MPCloudController addStoreItemWithAdamID:toPlaylistWithPersistentID:completionHandler:];
-[MPCloudController loadGeniusItemsForSagaID:completionHandler:];
-[MPCloudController createPlaylistWithPersistentID:properties:trackList:completionHandler:];
-[MPCloudController loadArtworkForEntityPersistentID:entityType:artworkType:artworkSourceType:completionHandler:];
-[MPCloudController deprioritizeArtworkRequestForEntityPersistentID:entityType:artworkType:artworkSourceType:];
-[MPCloudController canShowCloudDownloadButtonsDidChangeNotification:];
-[MPCloudController canShowCloudTracksDidChangeNotification:];
-[MPCloudController isCellularDataRestrictedDidChangeNotification:];
-[MPCloudController hasProperNetworkConditionsToShowCloudMediaDidChangeNotification:];
-[MPCloudController hasProperNetworkConditionsToShowCloudMedia];
-[MPCloudController isCellularDataRestrictedForMusic];
-[MPCloudController shouldProhibitMusicActionForCurrentNetworkConditions];
-[MPCloudController isCellularDataRestrictedForVideos];
-[MPCloudController shouldProhibitVideosActionForCurrentNetworkConditions];
-[MPCloudController isCellularDataRestrictedForStoreApps];
-[MPCloudController shouldProhibitStoreAppsActionForCurrentNetworkConditions];
-[MPCloudController canShowCloudDownloadButtons];
-[MPCloudController addGeniusPlaylistWithPersistentID:name:seedItemSagaIDs:itemSagaIDs:completionHandler:];
-[MPCloudController publishPlaylistWithSagaID:completionHandler:];
-[MPCloudController becomeActiveAndWaitUntilDone:];
-[MPCloudController _initializeUpdateInProgressState];
-[MPCloudController loadUpdateProgressWithCompletionHandler:];
-[MPCloudController resignActive];
-[MPCloudController setCloudAddToPlaylistBehavior:completionHandler:];
-[MPCloudController setItemProperties:forPurchaseHistoryID:];
-[MPCloudController loadJaliscoGeniusTermsAndConditionsWithCompletionHandler:];
-[MPCloudController isCellularDataRestricted];
-[MPCloudController shouldProhibitActionsForCurrentNetworkConditions];
-[MPCloudController canDefaultMediaLibraryShowCloudContent];
-[MPCloudController updateSubscribedPlaylistWithSagaID:ignoreMinRefreshInterval:completionHandler:];
-[MPCloudController hasPurchaseHistoryAccount];
-[MPCloudController hasCloudLockerAccount];
-[MPCloudController isInitialImport];
-[MPCloudController isUpdateInProgress];
-[MPCloudController enableCloudLibraryWithOptions:completionHandler:];
-[MPCloudController disableCloudLibraryWithCompletionHandler:];
-[MPCloudController updateJaliscoMediaLibraryWithReason:completionHandler:];
-[MPCloudController enablingJaliscoGeniusRequiresTerms];
-[MPCloudController acceptJaliscGeniusTermsAndConditionsVersion:withCompletionHandler:];
-[MPCloudController fetchRecommendedContentWithSeedTrackID:seedTrackIDType:count:completion:];
-[MPCloudController cloudClient];
-[MPCloudController isJaliscoGeniusEnabled];
-[MPCloudController becomeActive];

@end

@interface MPCloudControllerItemIDList : NSObject {
    /* instance variables */
    @"HSCloudItemIDList" _cloudItemIDList;
}

/* class methods */
+[MPCloudControllerItemIDList cloudItemIDListForPlaylist:];

/* instance methods */
-[MPCloudControllerItemIDList init];
-[MPCloudControllerItemIDList HSCloudItemIDList];
-[MPCloudControllerItemIDList addCloudItemID:idType:];

@end

@interface MPCloudServiceStatusController : NSObject <ISURLBagObserver, SSVPlaybackLeaseDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    Q _accountStoreChangeObservationCount;
    Q _automaticLeaseRefreshCount;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    Q _cloudLibraryObservationCount;
    @"NSOperationQueue" _fairPlayOperationQueue;
    Q _fairPlaySubscriptionStatusObservationCount;
    @"SSVFairPlaySubscriptionController" _fairPlaySubscriptionController;
    B _hasLoadedMatchStatus;
    B _hasLoadedURLBag;
    @"SSVFairPlaySubscriptionStatus" _lastKnownFairPlaySubscriptionStatus;
    @"SSVSubscriptionStatus" _lastKnownSubscriptionStatus;
    Q _matchStatusObservationCount;
    Q _matchStatus;
    B _observingNetworkReachability;
    @"SSVPlaybackLease" _playbackLease;
    B _hasSubscriptionLease;
    Q _purchaseHistoryObservationCount;
    B _shouldPlaybackRequireSubscriptionLease;
    Q _shouldPlaybackRequireSubscriptionLeaseObservationCount;
    B _subscriptionAvailable;
    Q _subscriptionAvailabilityObservationCount;
    Q _subscriptionLeaseUsageCount;
    @"NSOperationQueue" _subscriptionOperationQueue;
    Q _subscriptionStatusObservationCount;
    Q _URLBagObservationCount;
}

@property (T@"SSVPlaybackLease",R,D,N) _existingPlaybackLease;
@property (T@"SSVFairPlaySubscriptionStatus",R,N) lastKnownFairPlaySubscriptionStatus;
@property (TQ,R,N) matchStatus;
@property (TB,R,N,GisSubscriptionAvailable) subscriptionAvailable;
@property (T@"SSVSubscriptionStatus",R,C,N) subscriptionStatus;
@property (TB,R,N) shouldPlaybackRequireSubscriptionLease;
@property (TB,R,N,GisCloudLibraryEnabled) cloudLibraryEnabled;
@property (TB,R,N,GisPurchaseHistoryEnabled) purchaseHistoryEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPCloudServiceStatusController sharedController];

/* instance methods */
-[MPCloudServiceStatusController init];
-[MPCloudServiceStatusController dealloc];
-[MPCloudServiceStatusController isPurchaseHistoryEnabled];
-[MPCloudServiceStatusController isCloudLibraryEnabled];
-[MPCloudServiceStatusController endAutomaticallyRefreshingSubscriptionLease];
-[MPCloudServiceStatusController endObservingShouldPlaybackRequireSubscriptionLease];
-[MPCloudServiceStatusController endObservingSubscriptionLease];
-[MPCloudServiceStatusController endObservingSubscriptionStatus];
-[MPCloudServiceStatusController getSubscriptionStatusWithOptions:statusBlock:];
-[MPCloudServiceStatusController acquireSubscriptionLeaseWithCompletionHandler:];
-[MPCloudServiceStatusController refreshSubscriptionLeaseWithCompletionHandler:];
-[MPCloudServiceStatusController _subscriptionStatusDidChangeNotification:];
-[MPCloudServiceStatusController beginObservingSubscriptionLease];
-[MPCloudServiceStatusController beginObservingSubscriptionStatus];
-[MPCloudServiceStatusController beginObservingShouldPlaybackRequireSubscriptionLease];
-[MPCloudServiceStatusController getFairPlaySubscriptionStatusWithCompletionHandler:];
-[MPCloudServiceStatusController beginAutomaticallyRefreshingSubscriptionLease];
-[MPCloudServiceStatusController shouldPlaybackRequireSubscriptionLease];
-[MPCloudServiceStatusController subscriptionStatus];
-[MPCloudServiceStatusController _endUsingSubscriptionLease];
-[MPCloudServiceStatusController _beginUsingSubscriptionLeaseWithCompletionHandler:];
-[MPCloudServiceStatusController _updateSubscriptionInformationWithEndReasonType:completionHandler:];
-[MPCloudServiceStatusController lastKnownFairPlaySubscriptionStatus];
-[MPCloudServiceStatusController performSubscriptionSecureKeyDeliveryRequestOperation:];
-[MPCloudServiceStatusController _updateWithURLBagDictionary:];
-[MPCloudServiceStatusController _subscriptionOperationQueue];
-[MPCloudServiceStatusController _currentCloudLibraryEnabled];
-[MPCloudServiceStatusController _currentPurchaseHistoryEnabled];
-[MPCloudServiceStatusController _calculateShouldPlaybackRequireSubscriptionLeaseReturningLikelyToReachRemoteServer:];
-[MPCloudServiceStatusController _beginObservingAccountStoreDidChange];
-[MPCloudServiceStatusController _fairPlaySubscriptionController];
-[MPCloudServiceStatusController _fairPlaySubscriptionControllerSubscriptionStatusDidChangeNotification:];
-[MPCloudServiceStatusController _updateMatchStatus];
-[MPCloudServiceStatusController _updateForNetworkReachabilityObserversCountChange];
-[MPCloudServiceStatusController _beginObservingURLBag];
-[MPCloudServiceStatusController _endObservingAccountStoreDidChange];
-[MPCloudServiceStatusController _endObservingURLBag];
-[MPCloudServiceStatusController _getCurrentFairPlaySubscriptionStatusWithCompletionHandler:];
-[MPCloudServiceStatusController _setHasSubscriptionLease:endReasonType:];
-[MPCloudServiceStatusController _activeAccount];
-[MPCloudServiceStatusController _networkReachabilityDidChangeNotification:];
-[MPCloudServiceStatusController bagDidChange:];
-[MPCloudServiceStatusController playbackLease:automaticRefreshDidFinishWithResponse:error:];
-[MPCloudServiceStatusController playbackLease:didEndWithReasonType:];
-[MPCloudServiceStatusController isSubscriptionAvailable];
-[MPCloudServiceStatusController matchStatus];
-[MPCloudServiceStatusController beginObservingCloudLibraryEnabled];
-[MPCloudServiceStatusController beginObservingFairPlaySubscriptionStatus];
-[MPCloudServiceStatusController beginObservingMatchStatus];
-[MPCloudServiceStatusController beginObservingPurchaseHistoryEnabled];
-[MPCloudServiceStatusController beginObservingSubscriptionAvailability];
-[MPCloudServiceStatusController endObservingCloudLibraryEnabled];
-[MPCloudServiceStatusController endObservingFairPlaySubscriptionStatus];
-[MPCloudServiceStatusController endObservingMatchStatus];
-[MPCloudServiceStatusController endObservingPurchaseHistoryEnabled];
-[MPCloudServiceStatusController endObservingSubscriptionAvailability];
-[MPCloudServiceStatusController getSubscriptionAssetWithRequest:completionHandler:];
-[MPCloudServiceStatusController preheatSubscriptionLeaseRequestsWithCompletionHandler:];
-[MPCloudServiceStatusController updateWithExternalLeaseResponseError:completionHandler:];
-[MPCloudServiceStatusController _cloudClientAuthenticationDidChange];
-[MPCloudServiceStatusController _existingPlaybackLease];
-[MPCloudServiceStatusController _accountStoreChangedNotification:];

@end

@interface MPCompleteMyCollectionArtworkDataSource : MPAbstractNetworkArtworkDataSource

/* instance methods */
-[MPCompleteMyCollectionArtworkDataSource areRepresentationsAvailableForCatalog:];
-[MPCompleteMyCollectionArtworkDataSource visualIdenticalityIdentifierForCatalog:];
-[MPCompleteMyCollectionArtworkDataSource supportedSizesForCatalog:];
-[MPCompleteMyCollectionArtworkDataSource _artworkTypeForCatalog:];
-[MPCompleteMyCollectionArtworkDataSource sortedSupportedSizesForCatalog:];
-[MPCompleteMyCollectionArtworkDataSource cacheKeyForCatalog:size:];
-[MPCompleteMyCollectionArtworkDataSource requestForCatalog:size:];

@end

@interface MPConcreteMediaEntityPropertiesCache : NSObject {
    /* instance variables */
    # _dataProviderEntityClass;
    q _identifier;
    @"NSMutableDictionary" _properties;
    @"NSMutableDictionary" _valuePersistenceBlocks;
    @"NSObject<OS_dispatch_queue>" _propertiesQueue;
    @"<MPMediaLibraryDataProvider>" _dataProvider;
}

@property (T@"<MPMediaLibraryDataProvider>",R,W,N,V_dataProvider) dataProvider;
@property (T#,R,N,V_dataProviderEntityClass) dataProviderEntityClass;
@property (Tq,R,N,V_identifier) identifier;

/* instance methods */
-[MPConcreteMediaEntityPropertiesCache invalidate];
-[MPConcreteMediaEntityPropertiesCache dealloc];
-[MPConcreteMediaEntityPropertiesCache identifier];
-[MPConcreteMediaEntityPropertiesCache dataProvider];
-[MPConcreteMediaEntityPropertiesCache delete];
-[MPConcreteMediaEntityPropertiesCache dataProviderEntityClass];
-[MPConcreteMediaEntityPropertiesCache valueForProperty:isCached:];
-[MPConcreteMediaEntityPropertiesCache cacheValue:forProperty:persistValueInBackgroundBlock:];
-[MPConcreteMediaEntityPropertiesCache cachePropertyValues:forProperties:persistValueInBackgroundBlock:];
-[MPConcreteMediaEntityPropertiesCache _onBarrierCacheValues:persistValueInBackgroundBlock:];
-[MPConcreteMediaEntityPropertiesCache initWithLibraryDataProvider:dataProviderEntityClass:identifier:];

@end

@interface MPConcreteMediaItem : MPMediaItem <NSCoding, NSCopying, MPMediaItemArrayPIDEncodableItem, MPCacheableConcreteMediaEntity> {
    /* instance variables */
    @"MPMediaLibrary" _library;
    Q _persistentID;
    @"MPConcreteMediaEntityPropertiesCache" _propertiesCache;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"MPConcreteMediaEntityPropertiesCache",R,&,N) cachedPropertyValues;

/* class methods */
+[MPConcreteMediaItem supportsSecureCoding];
+[MPConcreteMediaItem concreteMediaItemWithPersistentID:library:];
+[MPConcreteMediaItem concreteMediaItemWithPersistentID:];

/* instance methods */
-[MPConcreteMediaItem init];
-[MPConcreteMediaItem initWithCoder:];
-[MPConcreteMediaItem encodeWithCoder:];
-[MPConcreteMediaItem dealloc];
-[MPConcreteMediaItem description];
-[MPConcreteMediaItem copyWithZone:];
-[MPConcreteMediaItem classForCoder];
-[MPConcreteMediaItem valueForProperty:];
-[MPConcreteMediaItem mediaLibrary];
-[MPConcreteMediaItem cachedValueForProperty:isCached:];
-[MPConcreteMediaItem valuesForProperties:];
-[MPConcreteMediaItem setValue:forProperty:withCompletionBlock:];
-[MPConcreteMediaItem noteWasPlayedToTime:skipped:];
-[MPConcreteMediaItem didSkipWithPlayedToTime:];
-[MPConcreteMediaItem incrementPlayCountForPlayingToEnd];
-[MPConcreteMediaItem incrementPlayCountForStopTime:];
-[MPConcreteMediaItem existsInLibrary];
-[MPConcreteMediaItem invalidateCachedProperties];
-[MPConcreteMediaItem enumerateValuesForProperties:usingBlock:];
-[MPConcreteMediaItem itemArrayCoderPIDDataCodingClass];
-[MPConcreteMediaItem markNominalAmountHasBeenPlayed];
-[MPConcreteMediaItem incrementSkipCount];
-[MPConcreteMediaItem updateDateAccessedToCurrentDateWithWriteCompletionBlock:];
-[MPConcreteMediaItem nominalHasBeenPlayedThreshold];
-[MPConcreteMediaItem _initWithPersistentID:library:propertiesCache:];
-[MPConcreteMediaItem _nonBatchableOrCachedValueForProperty:needsFetch:];
-[MPConcreteMediaItem reallyIncrementPlayCount];
-[MPConcreteMediaItem initWithPersistentID:library:];
-[MPConcreteMediaItem cachedPropertyValues];
-[MPConcreteMediaItem setValue:forProperty:];
-[MPConcreteMediaItem persistentID];
-[MPConcreteMediaItem initWithPersistentID:];

@end

@interface MPConcreteMediaItemArtwork : MPMediaItemArtwork {
    /* instance variables */
    @"MPArtworkCatalog" _catalog;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _bounds;
}

@property (T@"MPArtworkCatalog",R,N) artworkCatalog;

/* instance methods */
-[MPConcreteMediaItemArtwork bounds];
-[MPConcreteMediaItemArtwork artworkCatalog];
-[MPConcreteMediaItemArtwork initWithArtworkCatalog:];

@end

@interface MPConcreteMediaItemCollection : MPMediaItemCollection <NSCoding, NSCopying, MPCacheableConcreteMediaEntity> {
    /* instance variables */
    q _identifier;
    @"MPMediaQuery" _itemsQuery;
    q _grouping;
    @"MPMediaItem" _representativeItem;
    @"MPConcreteMediaEntityPropertiesCache" _propertiesCache;
}

@property (T@"MPConcreteMediaEntityPropertiesCache",R,&,N) cachedPropertyValues;

/* instance methods */
-[MPConcreteMediaItemCollection initWithCoder:];
-[MPConcreteMediaItemCollection encodeWithCoder:];
-[MPConcreteMediaItemCollection dealloc];
-[MPConcreteMediaItemCollection count];
-[MPConcreteMediaItemCollection isEqual:];
-[MPConcreteMediaItemCollection hash];
-[MPConcreteMediaItemCollection items];
-[MPConcreteMediaItemCollection copyWithZone:];
-[MPConcreteMediaItemCollection representativeItem];
-[MPConcreteMediaItemCollection valueForProperty:];
-[MPConcreteMediaItemCollection mediaLibrary];
-[MPConcreteMediaItemCollection initWithMultiverseIdentifier:];
-[MPConcreteMediaItemCollection valuesForProperties:];
-[MPConcreteMediaItemCollection setValue:forProperty:withCompletionBlock:];
-[MPConcreteMediaItemCollection groupingType];
-[MPConcreteMediaItemCollection initWithIdentifier:itemsQuery:grouping:];
-[MPConcreteMediaItemCollection initWithIdentifier:valuesForProperties:itemsQuery:grouping:representativeItemIdentifier:];
-[MPConcreteMediaItemCollection invalidateCachedProperties];
-[MPConcreteMediaItemCollection enumerateValuesForProperties:usingBlock:];
-[MPConcreteMediaItemCollection itemsQuery];
-[MPConcreteMediaItemCollection cachedPropertyValues];
-[MPConcreteMediaItemCollection _initWithIdentifier:valuesForProperties:itemsQuery:grouping:representativeItemIdentifier:propertiesCache:];
-[MPConcreteMediaItemCollection setValue:forProperty:];
-[MPConcreteMediaItemCollection persistentID];

@end

@interface MPConcreteMediaPlaylist : MPMediaPlaylist <NSCoding, NSCopying> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSMutableDictionary" _properties;
    @"MPMediaQuery" _itemsQuery;
    ^v _clusterPlaylist;
}

/* instance methods */
-[MPConcreteMediaPlaylist initWithCoder:];
-[MPConcreteMediaPlaylist encodeWithCoder:];
-[MPConcreteMediaPlaylist count];
-[MPConcreteMediaPlaylist isEqual:];
-[MPConcreteMediaPlaylist hash];
-[MPConcreteMediaPlaylist items];
-[MPConcreteMediaPlaylist copyWithZone:];
-[MPConcreteMediaPlaylist mediaTypes];
-[MPConcreteMediaPlaylist representativeItem];
-[MPConcreteMediaPlaylist valueForProperty:];
-[MPConcreteMediaPlaylist mediaLibrary];
-[MPConcreteMediaPlaylist valuesForProperties:];
-[MPConcreteMediaPlaylist setValue:forProperty:withCompletionBlock:];
-[MPConcreteMediaPlaylist addItemWithProductID:completionHandler:];
-[MPConcreteMediaPlaylist addMediaItems:completionHandler:];
-[MPConcreteMediaPlaylist existsInLibrary];
-[MPConcreteMediaPlaylist removeFirstItem];
-[MPConcreteMediaPlaylist multiverseIdentifier];
-[MPConcreteMediaPlaylist initWithProperties:itemsQuery:];
-[MPConcreteMediaPlaylist itemsQuery];
-[MPConcreteMediaPlaylist populateWithSeedItem:queue:completionBlock:];
-[MPConcreteMediaPlaylist _updateLibraryForPlaylistEdit:];
-[MPConcreteMediaPlaylist _allowsEditing];
-[MPConcreteMediaPlaylist addItems:completionBlock:];
-[MPConcreteMediaPlaylist setItems:completionBlock:];
-[MPConcreteMediaPlaylist setItemsWithPersistentIDs:completionBlock:];
-[MPConcreteMediaPlaylist addItem:completionBlock:];
-[MPConcreteMediaPlaylist removeItems:atFilteredIndexes:completionBlock:];
-[MPConcreteMediaPlaylist removeAllItems];
-[MPConcreteMediaPlaylist moveItemFromIndex:toIndex:completionBlock:];
-[MPConcreteMediaPlaylist populateWithSeedItem:completionBlock:];
-[MPConcreteMediaPlaylist beginGeneratingGeniusClusterItemsWithSeedItems:error:];
-[MPConcreteMediaPlaylist geniusClusterItemsWithCount:error:];
-[MPConcreteMediaPlaylist endGeneratingGeniusClusterItems];
-[MPConcreteMediaPlaylist setValue:forProperty:];

@end

@interface MPContentItem : NSObject {
    /* instance variables */
    ^{_MRContentItem=} _mrContentItem;
    @"MPMediaItemArtwork" _artwork;
    d _artworkWidthHint;
    d _artworkHeightHint;
}

@property (T@"NSString",R,C,N) identifier;
@property (T@"NSString",C,N) title;
@property (T@"NSString",C,N) subtitle;
@property (T@"MPMediaItemArtwork",&,N) artwork;
@property (Tf,N) playbackProgress;
@property (TB,N,GisStreamingContent) streamingContent;
@property (TB,N,GisExplicitContent) explicitContent;
@property (TB,N,GisContainer) container;
@property (TB,N,GisPlayable) playable;

/* instance methods */
-[MPContentItem init];
-[MPContentItem dealloc];
-[MPContentItem setTitle:];
-[MPContentItem description];
-[MPContentItem identifier];
-[MPContentItem title];
-[MPContentItem setContainer:];
-[MPContentItem setSubtitle:];
-[MPContentItem subtitle];
-[MPContentItem initWithIdentifier:];
-[MPContentItem artwork];
-[MPContentItem setArtwork:];
-[MPContentItem isExplicitContent];
-[MPContentItem playbackProgress];
-[MPContentItem _mediaRemoteContentItem];
-[MPContentItem _initWithMediaRemoteContentItem:];
-[MPContentItem isContainer];
-[MPContentItem _postItemChangedNotification];
-[MPContentItem isStreamingContent];
-[MPContentItem setPlayable:];
-[MPContentItem setStreamingContent:];
-[MPContentItem setExplicitContent:];
-[MPContentItem _setArtworkSize:height:completion:];
-[MPContentItem _loadArtwork:completion:];
-[MPContentItem _notification];
-[MPContentItem setPlaybackProgress:];
-[MPContentItem isPlayable];

@end

@interface MPContentTasteController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSMutableDictionary" _pendingUpdateRecordByPlaylistGlobalID;
    @"NSMutableDictionary" _pendingUpdateRecordByStoreAdamID;
}

/* class methods */
+[MPContentTasteController sharedController];
+[MPContentTasteController _mediaLibrary];

/* instance methods */
-[MPContentTasteController init];
-[MPContentTasteController dealloc];
-[MPContentTasteController _deviceMediaLibraryDidChangeNotification:];
-[MPContentTasteController setTasteType:forPlaylistGlobalID:withCompletionHandler:];
-[MPContentTasteController setTasteType:forStoreAdamID:withContentType:completionHandler:];
-[MPContentTasteController _libraryEntityForModel:];
-[MPContentTasteController setTasteType:forMediaEntity:withCompletionHandler:];
-[MPContentTasteController _removePendingUpdateRecordForPlaylistGlobalID:token:];
-[MPContentTasteController _removePendingUpdateRecordForStoreAdamID:token:];
-[MPContentTasteController _addPendingUpdateRecordForPlaylistGlobalID:contentTasteType:];
-[MPContentTasteController _addPendingUpdateRecordForStoreAdamID:contentTasteType:];
-[MPContentTasteController _libraryPlaylistWithGlobalID:];
-[MPContentTasteController _libraryEntityWithStoreID:contentType:];
-[MPContentTasteController tasteTypeForPlaylistGlobalID:];
-[MPContentTasteController tasteTypeForStoreAdamID:];
-[MPContentTasteController tasteTypeForMediaEntity:];
-[MPContentTasteController _ML3QueryWithEntityClass:predicate:options:];
-[MPContentTasteController setTasteType:forModel:withCompletionHandler:];
-[MPContentTasteController tasteTypeForModel:];

@end

@interface MPContentTastePendingUpdateRecord : NSObject {
    /* instance variables */
    @"NSString" _playlistGlobalID;
    q _storeAdamID;
    Q _tasteType;
    q _type;
    @"NSUUID" _UUID;
}

@property (T@"NSString",R,N,V_playlistGlobalID) playlistGlobalID;
@property (Tq,R,N,V_storeAdamID) storeAdamID;
@property (TQ,R,N,V_tasteType) tasteType;
@property (Tq,R,N,V_type) type;
@property (T@"NSUUID",R,N,V_UUID) UUID;

/* instance methods */
-[MPContentTastePendingUpdateRecord init];
-[MPContentTastePendingUpdateRecord type];
-[MPContentTastePendingUpdateRecord UUID];
-[MPContentTastePendingUpdateRecord storeAdamID];
-[MPContentTastePendingUpdateRecord tasteType];
-[MPContentTastePendingUpdateRecord initWithPlaylistGlobalID:tasteType:];
-[MPContentTastePendingUpdateRecord initWithStoreAdamID:tasteType:];
-[MPContentTastePendingUpdateRecord _initializeWithType:tasteType:];
-[MPContentTastePendingUpdateRecord playlistGlobalID];

@end

@interface MPCreateRadioStationCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    B _requestingPlaybackInitialization;
    @"NSURL" _stationURL;
}

@property (T@"NSURL",R,N,V_stationURL) stationURL;
@property (TB,R,N,GisRequestingPlaybackInitialization,V_requestingPlaybackInitialization) requestingPlaybackInitialization;

/* instance methods */
-[MPCreateRadioStationCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPCreateRadioStationCommandEvent stationURL];
-[MPCreateRadioStationCommandEvent isRequestingPlaybackInitialization];

@end

@interface MPDetailScrubController : NSObject {
    /* instance variables */
    B _didBeginTracking;
    B _needsCommit;
    f _accumulatedDelta;
    {CGPoint="x"d"y"d} _previousLocationInView;
    {CGPoint="x"d"y"d} _beginLocationInView;
    {CGPoint="x"d"y"d} _lastCommittedLocationInView;
    f _currentValue;
    @"_UIFeedbackRetargetBehavior" _feedbackBehavior;
    B _detailedScrubbingEnabled;
    B _isTracking;
    @"UIControl<MPDetailedScrubbing>" _scrubbingControl;
    @"<MPDetailScrubControllerDelegate>" _delegate;
    d _duration;
    d _scrubbingVerticalRange;
    q _currentScrubSpeed;
}

@property (T@"UIControl<MPDetailedScrubbing>",W,N,V_scrubbingControl) scrubbingControl;
@property (T@"<MPDetailScrubControllerDelegate>",W,N,V_delegate) delegate;
@property (Td,N,V_duration) duration;
@property (Td,N,V_scrubbingVerticalRange) scrubbingVerticalRange;
@property (TB,N,V_detailedScrubbingEnabled) detailedScrubbingEnabled;
@property (TB,R,N) durationAllowsForDetailedScrubbing;
@property (TB,R,N,V_isTracking) isTracking;
@property (Tq,R,N,V_currentScrubSpeed) currentScrubSpeed;

/* instance methods */
-[MPDetailScrubController init];
-[MPDetailScrubController setDelegate:];
-[MPDetailScrubController delegate];
-[MPDetailScrubController duration];
-[MPDetailScrubController setDuration:];
-[MPDetailScrubController isTracking];
-[MPDetailScrubController cancelTrackingWithEvent:];
-[MPDetailScrubController beginTrackingWithTouch:withEvent:];
-[MPDetailScrubController continueTrackingWithTouch:withEvent:];
-[MPDetailScrubController endTrackingWithTouch:withEvent:];
-[MPDetailScrubController initWithScrubbingControl:];
-[MPDetailScrubController setDetailedScrubbingEnabled:];
-[MPDetailScrubController detailedScrubbingEnabled];
-[MPDetailScrubController durationAllowsForDetailedScrubbing];
-[MPDetailScrubController scaleForVerticalPosition:];
-[MPDetailScrubController currentScrubSpeed];
-[MPDetailScrubController _beginScrubbing];
-[MPDetailScrubController scrubbingControl];
-[MPDetailScrubController _minimumScale];
-[MPDetailScrubController _commitValue:];
-[MPDetailScrubController _scaleForIdealValueForVerticalPosition:];
-[MPDetailScrubController setScrubbingControl:];
-[MPDetailScrubController scrubbingVerticalRange];
-[MPDetailScrubController setScrubbingVerticalRange:];
-[MPDetailScrubController _endScrubbing];

@end

@interface MPDetailSlider : UISlider <MPDetailedScrubbing, MPDetailScrubControllerDelegate> {
    /* instance variables */
    @"UILabel" _currentTimeInverseLabel;
    @"UILabel" _currentTimeLabel;
    @"MPDetailScrubController" _scrubController;
    B _allowsScrubbing;
    B _autoscrubActive;
    @"NSTimer" _autoscrubTimer;
    B _canCommit;
    d _currentTime;
    @"UIView" _downloadingTrackOverlay;
    @"UIImageView" _glowDetailScrubImageView;
    B _isTracking;
    d _maxTrackWidth;
    {CGPoint="x"d"y"d} _previousLocationInView;
    q _style;
    @"UIImageView" _thumbImageView;
    d _trackInset;
    @"AVTimeFormatter" _formatter;
    @"<MPDetailSliderDelegate>" _delegate;
    d _detailScrubbingVerticalRange;
    d _duration;
    d _availableDuration;
    q _timeLabelStyle;
    d _minTimeLabelWidth;
}

@property (T@"<MPDetailSliderDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_allowsScrubbing) allowsScrubbing;
@property (TB,N) allowsDetailScrubbing;
@property (Td,N,V_detailScrubbingVerticalRange) detailScrubbingVerticalRange;
@property (Td,N,V_duration) duration;
@property (Td,N,V_availableDuration) availableDuration;
@property (TB,R,N) detailScrubbingAvailableForCurrentDuration;
@property (Tq,N,V_timeLabelStyle) timeLabelStyle;
@property (Td,N,V_minTimeLabelWidth) minTimeLabelWidth;
@property (T@"NSString",R,N) localizedScrubSpeedText;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPDetailSlider labelClass];

/* instance methods */
-[MPDetailSlider initWithFrame:];
-[MPDetailSlider setFrame:];
-[MPDetailSlider layoutSubviews];
-[MPDetailSlider setDelegate:];
-[MPDetailSlider dealloc];
-[MPDetailSlider setBounds:];
-[MPDetailSlider delegate];
-[MPDetailSlider duration];
-[MPDetailSlider setDuration:];
-[MPDetailSlider isTracking];
-[MPDetailSlider tintColorDidChange];
-[MPDetailSlider initWithFrame:style:];
-[MPDetailSlider cancelTrackingWithEvent:];
-[MPDetailSlider beginTrackingWithTouch:withEvent:];
-[MPDetailSlider continueTrackingWithTouch:withEvent:];
-[MPDetailSlider endTrackingWithTouch:withEvent:];
-[MPDetailSlider viewForLastBaselineLayout];
-[MPDetailSlider trackRectForBounds:];
-[MPDetailSlider thumbRectForBounds:trackRect:value:];
-[MPDetailSlider createThumbView];
-[MPDetailSlider currentThumbImage];
-[MPDetailSlider setValue:animated:];
-[MPDetailSlider _thumbHitEdgeInsets];
-[MPDetailSlider viewForFirstBaselineLayout];
-[MPDetailSlider allowsDetailScrubbing];
-[MPDetailSlider setAllowsDetailScrubbing:];
-[MPDetailSlider allowsScrubbing];
-[MPDetailSlider setAllowsScrubbing:];
-[MPDetailSlider localizedScrubSpeedText];
-[MPDetailSlider detailScrubbingAvailableForCurrentDuration];
-[MPDetailSlider setTimeLabelStyle:];
-[MPDetailSlider setAvailableDuration:];
-[MPDetailSlider cancelTracking];
-[MPDetailSlider setValue:duration:];
-[MPDetailSlider _setupControlsForStyle];
-[MPDetailSlider initWithFrame:style:maxTrackWidth:];
-[MPDetailSlider timeLabelFontForStyle:];
-[MPDetailSlider timeLabelTextColorForStyle:];
-[MPDetailSlider _stringForCurrentTime:];
-[MPDetailSlider _stringForInverseCurrentTime:];
-[MPDetailSlider _updateTrackInset];
-[MPDetailSlider _setValueWhileTracking:duration:];
-[MPDetailSlider _updateForAvailableDuraton];
-[MPDetailSlider _updateTimeDisplayForTime:];
-[MPDetailSlider _commitValue];
-[MPDetailSlider thumbHitRect];
-[MPDetailSlider _autoscrubTick:];
-[MPDetailSlider _resetScrubInfo];
-[MPDetailSlider _updateTimeDisplayForTime:force:];
-[MPDetailSlider _modernThumbImageWithColor:height:includeShadow:];
-[MPDetailSlider _colorSliceImageWithColor:height:];
-[MPDetailSlider _stringForTime:elapsed:];
-[MPDetailSlider detailScrubController:didChangeValue:];
-[MPDetailSlider detailScrubController:didChangeScrubSpeed:];
-[MPDetailSlider detailScrubbingVerticalRange];
-[MPDetailSlider setDetailScrubbingVerticalRange:];
-[MPDetailSlider availableDuration];
-[MPDetailSlider timeLabelStyle];
-[MPDetailSlider setMinTimeLabelWidth:];
-[MPDetailSlider minTimeLabelWidth];

@end

@interface MPExternalMediaContentManager : NSObject

/* class methods */
+[MPExternalMediaContentManager sharedManager];

/* instance methods */
-[MPExternalMediaContentManager init];
-[MPExternalMediaContentManager _init];
-[MPExternalMediaContentManager deletePlaybackActivityWithIdentifier:];

@end

@interface MPFeedbackCommand : MPRemoteCommand {
    /* instance variables */
    q _presentationStyle;
    B _active;
    @"NSString" _localizedTitle;
    @"NSString" _localizedShortTitle;
}

@property (TB,N,GisActive,V_active) active;
@property (T@"NSString",C,N,V_localizedTitle) localizedTitle;
@property (T@"NSString",C,N,V_localizedShortTitle) localizedShortTitle;

/* instance methods */
-[MPFeedbackCommand isActive];
-[MPFeedbackCommand setPresentationStyle:];
-[MPFeedbackCommand presentationStyle];
-[MPFeedbackCommand setActive:];
-[MPFeedbackCommand localizedTitle];
-[MPFeedbackCommand setLocalizedTitle:];
-[MPFeedbackCommand _mediaRemoteCommandInfoOptions];
-[MPFeedbackCommand setLocalizedShortTitle:];
-[MPFeedbackCommand newCommandEventWithState:];
-[MPFeedbackCommand localizedShortTitle];

@end

@interface MPFeedbackCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    B _negative;
}

@property (TB,R,N,GisNegative,V_negative) negative;

/* instance methods */
-[MPFeedbackCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPFeedbackCommandEvent isNegative];

@end

@interface MPFullScreenTransitionViewController : UIViewController

/* instance methods */
-[MPFullScreenTransitionViewController supportedInterfaceOrientations];
-[MPFullScreenTransitionViewController shouldAutorotate];

@end

@interface MPFullscreenWindow : UIWindow

/* instance methods */
-[MPFullscreenWindow _canAffectStatusBarAppearance];

@end

@interface MPGenericTracklistPlaybackQueue : MPRemotePlaybackQueue {
    /* instance variables */
    @"NSArray" _trackIdentifiers;
    q _shuffleType;
    q _repeatType;
}

@property (T@"NSArray",R,N,V_trackIdentifiers) trackIdentifiers;
@property (Tq,R,N,V_shuffleType) shuffleType;
@property (Tq,R,N,V_repeatType) repeatType;

/* instance methods */
-[MPGenericTracklistPlaybackQueue description];
-[MPGenericTracklistPlaybackQueue repeatType];
-[MPGenericTracklistPlaybackQueue shuffleType];
-[MPGenericTracklistPlaybackQueue initWithMediaRemotePlaybackQueue:];
-[MPGenericTracklistPlaybackQueue verifyWithError:];
-[MPGenericTracklistPlaybackQueue trackIdentifiers];

@end

@interface MPGeniusPlaybackQueue : MPRemotePlaybackQueue {
    /* instance variables */
    @"NSURL" _seedTrack;
}

@property (T@"NSURL",R,N,V_seedTrack) seedTrack;

/* instance methods */
-[MPGeniusPlaybackQueue description];
-[MPGeniusPlaybackQueue initWithMediaRemotePlaybackQueue:];
-[MPGeniusPlaybackQueue seedTrack];

@end

@interface MPHSBrowserDelegate : NSObject <HSBrowserDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPHSBrowserDelegate browser:didAddLibrary:];
-[MPHSBrowserDelegate browser:didRemoveLibrary:];

@end

@interface MPHomeSharingArtworkDataSource : MPAbstractNetworkArtworkDataSource {
    /* instance variables */
    @"HSHomeSharingLibrary" _library;
}

@property (T@"HSHomeSharingLibrary",&,N,V_library) library;

/* instance methods */
-[MPHomeSharingArtworkDataSource library];
-[MPHomeSharingArtworkDataSource areRepresentationsAvailableForCatalog:];
-[MPHomeSharingArtworkDataSource loadRepresentationForArtworkCatalog:completionHandler:];
-[MPHomeSharingArtworkDataSource supportedSizesForCatalog:];
-[MPHomeSharingArtworkDataSource cacheKeyForCatalog:size:];
-[MPHomeSharingArtworkDataSource requestForCatalog:size:];
-[MPHomeSharingArtworkDataSource shouldLookForLargerRepresentationsWhenBestRepresentationIsUnavailable];
-[MPHomeSharingArtworkDataSource setLibrary:];

@end

@interface MPHomeSharingErrorResolver : MPAVErrorResolver <SSAuthorizationRequestDelegate> {
    /* instance variables */
    @"NSURL" _keybagURL;
    Q _accountID;
    @"NSData" _accountTokenData;
    Q _downloaderAccountID;
    @"NSData" _downloaderAccountTokenData;
    Q _familyAccountID;
    @"NSError" _error;
    @"NSMutableArray" _requests;
    @"SSAuthorizationRequest" _activeRequest;
    B _atLeastOneAuthorizationRequestSuccessful;
    @"MPHomeSharingML3DataProvider" _dataProvider;
}

@property (T@"MPHomeSharingML3DataProvider",&,N,V_dataProvider) dataProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPHomeSharingErrorResolver dealloc];
-[MPHomeSharingErrorResolver setDataProvider:];
-[MPHomeSharingErrorResolver dataProvider];
-[MPHomeSharingErrorResolver resolveError:];
-[MPHomeSharingErrorResolver initWithKeybagURL:accountID:accountTokenData:downloaderAccountID:downloaderAccountTokenData:familyAccountID:];
-[MPHomeSharingErrorResolver initWithKeybagURL:accountID:accountTokenData:];
-[MPHomeSharingErrorResolver _errorIsFairPlayError:];
-[MPHomeSharingErrorResolver _performMachineAuthorization];
-[MPHomeSharingErrorResolver _processNextAuthorizationRequest];
-[MPHomeSharingErrorResolver authorizationRequest:didReceiveResponse:];
-[MPHomeSharingErrorResolver request:didFailWithError:];
-[MPHomeSharingErrorResolver requestDidFinish:];

@end

@interface MPHomeSharingML3DataProvider : MPMediaLibraryDataProviderML3 {
    /* instance variables */
    @"HSHomeSharingLibrary" _homeSharingLibrary;
    @"NSMutableDictionary" _tokenDataForDSIDs;
    @"NSMutableSet" _loadedContainerPIDs;
    @"NSMutableDictionary" _blocksForLoadingContainerPIDs;
    @"NSObject<OS_dispatch_queue>" _containerFillQueue;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    I _databaseID;
    @"<MPArtworkDataSource>" _artworkDataSource;
}

@property (T@"HSHomeSharingLibrary",R,N,V_homeSharingLibrary) homeSharingLibrary;
@property (TB,R,N) isSupportedSharingVersion;
@property (TI,N,V_databaseID) databaseID;

/* class methods */
+[MPHomeSharingML3DataProvider beginScanningForLibraries];
+[MPHomeSharingML3DataProvider endScanningForLibraries];
+[MPHomeSharingML3DataProvider homeSharingGroupID];
+[MPHomeSharingML3DataProvider _determineHomeSharingGroupIDWithCompletionHandler:];
+[MPHomeSharingML3DataProvider isScanningForLibraries];

/* instance methods */
-[MPHomeSharingML3DataProvider dealloc];
-[MPHomeSharingML3DataProvider name];
-[MPHomeSharingML3DataProvider uniqueIdentifier];
-[MPHomeSharingML3DataProvider disconnect];
-[MPHomeSharingML3DataProvider errorResolverForItem:];
-[MPHomeSharingML3DataProvider artworkDataSource];
-[MPHomeSharingML3DataProvider protectedContentSupportStorageURL];
-[MPHomeSharingML3DataProvider connectWithAuthenticationData:completionBlock:progressHandler:];
-[MPHomeSharingML3DataProvider hasGeniusMixes];
-[MPHomeSharingML3DataProvider databaseID];
-[MPHomeSharingML3DataProvider URLForItemDataRequest:];
-[MPHomeSharingML3DataProvider requiresAuthentication];
-[MPHomeSharingML3DataProvider itemResultSetForQueryCriteria:];
-[MPHomeSharingML3DataProvider loadQueryCriteria:hasItemsWithCompletionBlock:];
-[MPHomeSharingML3DataProvider loadQueryCriteria:hasCollectionsWithCompletionBlock:];
-[MPHomeSharingML3DataProvider loadQueryCriteria:countOfItemsWithCompletionBlock:];
-[MPHomeSharingML3DataProvider loadQueryCriteria:countOfCollectionsWithCompletionBlock:];
-[MPHomeSharingML3DataProvider setValue:forProperty:ofItemWithIdentifier:completionBlock:];
-[MPHomeSharingML3DataProvider adjustedValueForMPProperty:ofEntity:withDefaultValue:];
-[MPHomeSharingML3DataProvider initWithHomeSharingLibrary:];
-[MPHomeSharingML3DataProvider homeSharingLibrary];
-[MPHomeSharingML3DataProvider _homeSharingGroupIDDidChangeNotification:];
-[MPHomeSharingML3DataProvider _homeSharingLibraryDidUpdateRevisionNumber:];
-[MPHomeSharingML3DataProvider _homeSharingLibraryDidBecomeUnavailable:];
-[MPHomeSharingML3DataProvider isSupportedSharingVersion];
-[MPHomeSharingML3DataProvider _fetchTokensForAuthorizedDSIDs];
-[MPHomeSharingML3DataProvider _fillContainerForQueryCriteria:completionBlock:];
-[MPHomeSharingML3DataProvider _tokenDataForAccountID:];
-[MPHomeSharingML3DataProvider setTokenData:forAuthorizedDSID:];
-[MPHomeSharingML3DataProvider setRentalPlaybackStartDateForItemID:];
-[MPHomeSharingML3DataProvider setDatabaseID:];

@end

@interface MPHomeSharingRentalErrorResolver : MPAVErrorResolver <SSRequestDelegate> {
    /* instance variables */
    Q _accountID;
    @"MPHomeSharingML3DataProvider" _dataProvider;
    @"NSError" _error;
    Q _itemID;
    Q _homeSharingID;
    Q _rentalID;
    @"SSRentalCheckoutRequest" _request;
}

@property (T@"MPHomeSharingML3DataProvider",&,N,V_dataProvider) dataProvider;
@property (TQ,R,N,V_itemID) itemID;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPHomeSharingRentalErrorResolver dealloc];
-[MPHomeSharingRentalErrorResolver setDataProvider:];
-[MPHomeSharingRentalErrorResolver dataProvider];
-[MPHomeSharingRentalErrorResolver resolveError:];
-[MPHomeSharingRentalErrorResolver initWithItemID:homeSharingID:rentalID:accountID:];
-[MPHomeSharingRentalErrorResolver _errorIsFairPlayError:];
-[MPHomeSharingRentalErrorResolver request:didFailWithError:];
-[MPHomeSharingRentalErrorResolver requestDidFinish:];
-[MPHomeSharingRentalErrorResolver itemID];

@end

@interface MPHomeSharingRentalTracker : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _rentalTrackerQueue;
    @"NSMutableDictionary" _rentals;
}

/* class methods */
+[MPHomeSharingRentalTracker sharedInstance];

/* instance methods */
-[MPHomeSharingRentalTracker init];
-[MPHomeSharingRentalTracker _init];
-[MPHomeSharingRentalTracker removeAllRentalsForDatabaseID:];
-[MPHomeSharingRentalTracker _saveRentals];
-[MPHomeSharingRentalTracker removeRentalWithItemID:];
-[MPHomeSharingRentalTracker addRentalWithItemID:databaseID:];

@end

@interface MPHomeSharingURLProtocol : NSURLProtocol

/* class methods */
+[MPHomeSharingURLProtocol initialize];
+[MPHomeSharingURLProtocol canInitWithRequest:];
+[MPHomeSharingURLProtocol canonicalRequestForRequest:];

/* instance methods */
-[MPHomeSharingURLProtocol stopLoading];
-[MPHomeSharingURLProtocol startLoading];

@end

@interface MPIdentifierSet : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    q _deviceLibraryPersistentID;
    q _homeSharingLibraryID;
    @"NSString" _globalPlaylistID;
    q _storeAdamID;
    @"NSString" _pumpkinProfileID;
    Q _storeCloudID;
    @"NSString" _storeCloudAlbumID;
    @"NSString" _storeRecommendationID;
    q _storePurchasedAdamID;
    q _storeSubscriptionAdamID;
    @"NSString" _radioStationStringID;
    @"NSString" _radioStationHash;
    q _radioStationID;
    @"NSString" _contentItemID;
    @"NSString" _lyricsID;
    @"NSString" _informalMediaClipID;
    @"NSString" _informalStaticAssetID;
}

@property (Tq,N,V_deviceLibraryPersistentID) deviceLibraryPersistentID;
@property (Tq,N,V_homeSharingLibraryID) homeSharingLibraryID;
@property (Tq,N,V_storeAdamID) storeAdamID;
@property (T@"NSString",C,N,V_pumpkinProfileID) pumpkinProfileID;
@property (T@"NSString",C,N,V_storeCloudAlbumID) storeCloudAlbumID;
@property (TQ,N,V_storeCloudID) storeCloudID;
@property (Tq,N,V_storePurchasedAdamID) storePurchasedAdamID;
@property (Tq,N,V_storeSubscriptionAdamID) storeSubscriptionAdamID;
@property (T@"NSString",C,N,V_radioStationStringID) radioStationStringID;
@property (T@"NSString",C,N,V_radioStationHash) radioStationHash;
@property (Tq,N,V_radioStationID) radioStationID;
@property (T@"NSString",C,N,V_globalPlaylistID) globalPlaylistID;
@property (T@"NSString",C,N,V_storeRecommendationID) storeRecommendationID;
@property (T@"NSString",C,N,V_contentItemID) contentItemID;
@property (T@"NSString",C,N,V_lyricsID) lyricsID;
@property (T@"NSString",C,N,V_informalMediaClipID) informalMediaClipID;
@property (T@"NSString",C,N,V_informalStaticAssetID) informalStaticAssetID;

/* class methods */
+[MPIdentifierSet supportsSecureCoding];

/* instance methods */
-[MPIdentifierSet initWithCoder:];
-[MPIdentifierSet encodeWithCoder:];
-[MPIdentifierSet isEqual:];
-[MPIdentifierSet hash];
-[MPIdentifierSet description];
-[MPIdentifierSet copyWithZone:];
-[MPIdentifierSet deviceLibraryPersistentID];
-[MPIdentifierSet setDeviceLibraryPersistentID:];
-[MPIdentifierSet storeSubscriptionAdamID];
-[MPIdentifierSet pumpkinProfileID];
-[MPIdentifierSet storeAdamID];
-[MPIdentifierSet storeCloudID];
-[MPIdentifierSet setRadioStationStringID:];
-[MPIdentifierSet storePurchasedAdamID];
-[MPIdentifierSet setStoreAdamID:];
-[MPIdentifierSet setStoreSubscriptionAdamID:];
-[MPIdentifierSet setStoreCloudID:];
-[MPIdentifierSet setStoreCloudAlbumID:];
-[MPIdentifierSet contentItemID];
-[MPIdentifierSet hasCommonIdentifierWithIdentifierSet:];
-[MPIdentifierSet globalPlaylistID];
-[MPIdentifierSet setGlobalPlaylistID:];
-[MPIdentifierSet setInformalMediaClipID:];
-[MPIdentifierSet setInformalStaticAssetID:];
-[MPIdentifierSet setLyricsID:];
-[MPIdentifierSet copyWithBlock:];
-[MPIdentifierSet setStorePurchasedAdamID:];
-[MPIdentifierSet storeCloudAlbumID];
-[MPIdentifierSet appendIdentifiersToDescription:withIdentifiersPrefix:];
-[MPIdentifierSet setContentItemID:];
-[MPIdentifierSet setPumpkinProfileID:];
-[MPIdentifierSet homeSharingLibraryID];
-[MPIdentifierSet setHomeSharingLibraryID:];
-[MPIdentifierSet radioStationHash];
-[MPIdentifierSet setRadioStationHash:];
-[MPIdentifierSet radioStationStringID];
-[MPIdentifierSet radioStationID];
-[MPIdentifierSet setRadioStationID:];
-[MPIdentifierSet storeRecommendationID];
-[MPIdentifierSet setStoreRecommendationID:];
-[MPIdentifierSet lyricsID];
-[MPIdentifierSet informalMediaClipID];
-[MPIdentifierSet informalStaticAssetID];
-[MPIdentifierSet initWithBlock:];

@end

@interface MPInlineAudioOverlay : MPPlaybackControlsView {
    /* instance variables */
    @"<MPVideoControllerProtocol>" _videoViewController;
    q _style;
    @"UIView" _backgroundView;
    @"MPInlineAudioTransportControls" _transportControls;
    @"UILabel" _streamingLabel;
    @"NSString" _playbackErrorDescription;
    @"UILabel" _playbackErrorDescriptionLabel;
}

@property (T@"<MPVideoControllerProtocol>",W,N,V_videoViewController) videoViewController;
@property (Tq,N,V_style) style;
@property (T@"NSString",C,N,V_playbackErrorDescription) playbackErrorDescription;

/* instance methods */
-[MPInlineAudioOverlay initWithFrame:];
-[MPInlineAudioOverlay layoutSubviews];
-[MPInlineAudioOverlay dealloc];
-[MPInlineAudioOverlay style];
-[MPInlineAudioOverlay setStyle:];
-[MPInlineAudioOverlay setItem:];
-[MPInlineAudioOverlay setHidden:animated:];
-[MPInlineAudioOverlay playbackErrorDescription];
-[MPInlineAudioOverlay setPlaybackErrorDescription:];
-[MPInlineAudioOverlay _itemDurationDidChangeNotification:];
-[MPInlineAudioOverlay setHidden:animated:completionBlock:];
-[MPInlineAudioOverlay videoViewController];
-[MPInlineAudioOverlay setVideoViewController:];
-[MPInlineAudioOverlay _availableRoutesDidChangeNotification:];
-[MPInlineAudioOverlay displayablePartsInPartMask:];
-[MPInlineAudioOverlay reloadView];
-[MPInlineAudioOverlay newProgressIndicator];
-[MPInlineAudioOverlay _updateVisiblePartsForAvailableRoutes];
-[MPInlineAudioOverlay _newDescriptionLabel];
-[MPInlineAudioOverlay _frameInBackgroundViewForDescriptionLabel:];
-[MPInlineAudioOverlay setCurrentTime:];
-[MPInlineAudioOverlay setPlayer:];

@end

@interface MPInlineAudioTransportControls : MPTransportControls {
    /* instance variables */
    q _style;
}

/* instance methods */
-[MPInlineAudioTransportControls layoutSubviews];
-[MPInlineAudioTransportControls hitTest:withEvent:];
-[MPInlineAudioTransportControls initWithFrame:style:];
-[MPInlineAudioTransportControls pauseButtonImage];
-[MPInlineAudioTransportControls buttonImageForPart:];
-[MPInlineAudioTransportControls newVolumeSlider];
-[MPInlineAudioTransportControls reloadForAdditions:removals:animate:];
-[MPInlineAudioTransportControls availableProgressControlAreaFrame];
-[MPInlineAudioTransportControls playButtonImage];

@end

@interface MPInlineVideoController : NSObject <MPVolumeControllerDelegate, MPVideoControllerProtocol, MPSwipableViewDelegate, MPVideoOverlayDelegate, MPTransportControlsTarget, UIAlertViewDelegate, UIPopoverControllerDelegate> {
    /* instance variables */
    @ _delegate;
    @"MPAVItem" _item;
    @"MPAVController" _player;
    Q _activeOverlayUserEvents;
    B _automaticallyHandleTransportControls;
    B _allowsDetailScrubbing;
    B _allowsWirelessPlayback;
    B _alwaysAllowHidingControlsOverlay;
    i _artworkImageStyle;
    B _attemptAutoPlayWhenControlsHidden;
    @"MPVideoBackgroundView" _backgroundView;
    @"UIColor" _backstopColor;
    B _canAnimateControlsOverlay;
    B _canShowControlsOverlay;
    B _controlsOverlayVisible;
    Q _desiredParts;
    Q _disabledParts;
    B _disableAutoRotation;
    B _disableControlsAutohide;
    B _displayPlaybackErrorAlerts;
    B _inlinePlaybackUsesTVOut;
    q _itemTypeOverride;
    B _needsTVWindowSetup;
    B _needsTVWindowTeardown;
    @"UIImage" _posterImage;
    q _scaleMode;
    B _TVOutEnabled;
    B _TVOutEnabledMaster;
    B _useHostedWindowWhenFullscreen;
    @"MPSwipableView" _view;
    @"MPVideoPlaybackOverlayView" _videoOverlayView;
    Q _visibleParts;
    q _audioOverlayStyle;
    B _navigationBarHidden;
    @"NSString" _playbackErrorDescription;
    q _videoOverlayStyle;
    @"UIView" _advertisementView;
    @"UIAlertView" _alertSheet;
    @"UIWindow" _alternateTracksWindow;
    @"MPInlineAudioOverlay" _audioOverlayView;
    Q _backgroundTaskId;
    B _batteryMonitoringWasEnabled;
    @"UINavigationController" _chaptersContainerController;
    @"MPVideoContainerView" _containerView;
    @"UITapGestureRecognizer" _doubleTapGestureRecognizer;
    @"MPInlineVideoFullscreenViewController" _fullscreenViewController;
    B _fullscreenViewSizeIsExternallyManaged;
    @"UIWindow" _fullscreenWindow;
    B _hasShownFirstVideoFrame;
    @"MPWeakTimer" _idleTimer;
    B _inCloneMirrorMode;
    B _isAnimatingOverlay;
    B _isTransitioningFromFullscreen;
    B _isTransitioningToFullscreen;
    @"UIActivityIndicatorView" _loadingIndicator;
    @"UIPinchGestureRecognizer" _pinchGestureRecognizer;
    @"MPAudioVideoRoutingPopoverController" _routePopoverController;
    q _scaleModeOverride;
    B _scheduledLoadingIndicator;
    @"UIView" _subtitlesView;
    B _swallowNextTapGesture;
    @"UITapGestureRecognizer" _tapGestureRecognizer;
    @"MPTVOutWindow" _tvOutWindow;
    @"UIView" _videoBackgroundView;
    @"NSSet" _viewsToFade;
    B _wantsOverlayVisibleWhenItemIsAvailable;
    B _wasPlaying;
    @"UIWindow" _windowForDisablingAutorotation;
    @"UIWindow" _windowForFullscreenTransition;
    B _shouldDestroyVideoSnapshot;
    @"MPVolumeController" _volumeController;
}

@property (T@"UIView",R,N,V_advertisementView) advertisementView;
@property (Tq,N,V_audioOverlayStyle) audioOverlayStyle;
@property (TB,N,V_automaticallyHandleTransportControls) automaticallyHandleTransportControls;
@property (T@"UIView",R,N) fullscreenView;
@property (T@"NSString",C,N,V_playbackErrorDescription) playbackErrorDescription;
@property (TB,N,V_navigationBarHidden) navigationBarHidden;
@property (T@"UIView",R,N,V_subtitlesView) subtitlesView;
@property (Tq,N,V_videoOverlayStyle) videoOverlayStyle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@,W,N,V_delegate) delegate;
@property (T@"MPAVItem",&,N,V_item) item;
@property (Tq,N) orientation;
@property (T@"MPAVController",&,N,V_player) player;
@property (T@"UIView",R,&,N) view;
@property (TB,N,V_allowsDetailScrubbing) allowsDetailScrubbing;
@property (TB,N,V_allowsWirelessPlayback) allowsWirelessPlayback;
@property (TB,N,V_alwaysAllowHidingControlsOverlay) alwaysAllowHidingControlsOverlay;
@property (Ti,N,V_artworkImageStyle) artworkImageStyle;
@property (TB,N,V_attemptAutoPlayWhenControlsHidden) attemptAutoPlayWhenControlsHidden;
@property (T@"UIView",R,N,V_backgroundView) backgroundView;
@property (T@"UIColor",&,N,V_backstopColor) backstopColor;
@property (TB,N,V_canAnimateControlsOverlay) canAnimateControlsOverlay;
@property (TB,R,N) canChangeScaleMode;
@property (TB,N,V_canShowControlsOverlay) canShowControlsOverlay;
@property (TB,N,V_controlsOverlayVisible) controlsOverlayVisible;
@property (TQ,N,V_desiredParts) desiredParts;
@property (TB,N,V_disableAutoRotation) disableAutoRotation;
@property (TB,N) disableControlsAutohide;
@property (TQ,N,V_disabledParts) disabledParts;
@property (TB,N,V_displayPlaybackErrorAlerts) displayPlaybackErrorAlerts;
@property (T@"_UIHostedWindow",R,N) hostedWindow;
@property (TI,R,N) hostedWindowContextID;
@property (TB,N,V_inlinePlaybackUsesTVOut) inlinePlaybackUsesTVOut;
@property (Tq,N,V_itemTypeOverride) itemTypeOverride;
@property (TB,N,GisFullscreen) fullscreen;
@property (T@"UIImage",&,N,V_posterImage) posterImage;
@property (Tq,N,V_scaleMode) scaleMode;
@property (TB,N,V_TVOutEnabled) TVOutEnabled;
@property (TB,R,N) viewControllerWillRequestExit;
@property (T@"UIView<MPVideoOverlay>",R,&,N) videoOverlayView;
@property (T@"MPVideoView",R,&,N) videoView;
@property (TQ,N,V_visibleParts) visibleParts;
@property (TB,N) autoPlayWhenLikelyToKeepUp;

/* instance methods */
-[MPInlineVideoController init];
-[MPInlineVideoController setDelegate:];
-[MPInlineVideoController dealloc];
-[MPInlineVideoController delegate];
-[MPInlineVideoController view];
-[MPInlineVideoController item];
-[MPInlineVideoController setOrientation:];
-[MPInlineVideoController orientation];
-[MPInlineVideoController alertView:clickedButtonAtIndex:];
-[MPInlineVideoController backgroundView];
-[MPInlineVideoController setNavigationBarHidden:];
-[MPInlineVideoController popoverControllerDidDismissPopover:];
-[MPInlineVideoController setItem:];
-[MPInlineVideoController _applicationWillEnterForeground:];
-[MPInlineVideoController _applicationWillResignActive:];
-[MPInlineVideoController _applicationDidBecomeActive:];
-[MPInlineVideoController _screenDidConnect:];
-[MPInlineVideoController _screenDidDisconnect:];
-[MPInlineVideoController isFullscreen];
-[MPInlineVideoController setFullscreen:];
-[MPInlineVideoController setScaleModeOverride:animated:];
-[MPInlineVideoController scaleMode];
-[MPInlineVideoController setCanShowControlsOverlay:];
-[MPInlineVideoController setAutoPlayWhenLikelyToKeepUp:];
-[MPInlineVideoController setAllowsWirelessPlayback:];
-[MPInlineVideoController allowsWirelessPlayback];
-[MPInlineVideoController TVOutEnabled];
-[MPInlineVideoController setItemTypeOverride:];
-[MPInlineVideoController videoView];
-[MPInlineVideoController canShowControlsOverlay];
-[MPInlineVideoController setVideoSnapshotEnabled:];
-[MPInlineVideoController displayVideoView];
-[MPInlineVideoController setControlsOverlayVisible:animate:];
-[MPInlineVideoController advertisementView];
-[MPInlineVideoController controlsOverlayVisible];
-[MPInlineVideoController navigationBarHidden];
-[MPInlineVideoController videoOverlayView];
-[MPInlineVideoController visibleParts];
-[MPInlineVideoController desiredParts];
-[MPInlineVideoController setDesiredParts:];
-[MPInlineVideoController setVisibleParts:];
-[MPInlineVideoController alwaysAllowHidingControlsOverlay];
-[MPInlineVideoController setAlwaysAllowHidingControlsOverlay:];
-[MPInlineVideoController setControlsOverlayVisible:animate:force:];
-[MPInlineVideoController setVideoOverlayStyle:];
-[MPInlineVideoController setDisplayPlaybackErrorAlerts:];
-[MPInlineVideoController setUseHostedWindowWhenFullscreen:];
-[MPInlineVideoController setTVOutEnabled:];
-[MPInlineVideoController setInlinePlaybackUsesTVOut:];
-[MPInlineVideoController inlinePlaybackUsesTVOut];
-[MPInlineVideoController hostedWindow];
-[MPInlineVideoController hostedWindowContextID];
-[MPInlineVideoController setDisabledParts:];
-[MPInlineVideoController playbackErrorDescription];
-[MPInlineVideoController setPlaybackErrorDescription:];
-[MPInlineVideoController setPosterImage:];
-[MPInlineVideoController fullscreenView];
-[MPInlineVideoController _isExternalPlaybackActiveDidChange:];
-[MPInlineVideoController _sizeDidChange:];
-[MPInlineVideoController _firstVideoFrameDisplayed:];
-[MPInlineVideoController autoPlayWhenLikelyToKeepUp];
-[MPInlineVideoController setDesiredParts:animate:];
-[MPInlineVideoController setVisibleParts:animate:];
-[MPInlineVideoController disableControlsAutohide];
-[MPInlineVideoController artworkImageStyle];
-[MPInlineVideoController itemTypeOverride];
-[MPInlineVideoController _itemTypeWithActualTypePreference];
-[MPInlineVideoController setOrientation:animate:];
-[MPInlineVideoController _canEnableAirPlayVideoRoutes];
-[MPInlineVideoController canChangeScaleMode];
-[MPInlineVideoController setScaleMode:];
-[MPInlineVideoController _updateProgressControlForItem:];
-[MPInlineVideoController _updateAlwaysPlayWheneverPossible];
-[MPInlineVideoController _scheduleLoadingIndicatorIfNeeded];
-[MPInlineVideoController _hideLoadingIndicator];
-[MPInlineVideoController prepareToDisplayVideo];
-[MPInlineVideoController _updateIdleTimerDisabledFromPlaybackState:];
-[MPInlineVideoController canShowQTAudioOnlyUI];
-[MPInlineVideoController canHideOverlay:];
-[MPInlineVideoController _showStillFrameIfNotAlreadyPlaying];
-[MPInlineVideoController disabledParts];
-[MPInlineVideoController exitFullscreen];
-[MPInlineVideoController setControlsNeedLayout];
-[MPInlineVideoController setOwnsStatusBar:];
-[MPInlineVideoController allowsDetailScrubbing];
-[MPInlineVideoController setAllowsDetailScrubbing:];
-[MPInlineVideoController setArtworkImageStyle:];
-[MPInlineVideoController attemptAutoPlayWhenControlsHidden];
-[MPInlineVideoController setAttemptAutoPlayWhenControlsHidden:];
-[MPInlineVideoController backstopColor];
-[MPInlineVideoController setBackstopColor:];
-[MPInlineVideoController canAnimateControlsOverlay];
-[MPInlineVideoController setCanAnimateControlsOverlay:];
-[MPInlineVideoController setControlsOverlayVisible:];
-[MPInlineVideoController disableAutoRotation];
-[MPInlineVideoController setDisableAutoRotation:];
-[MPInlineVideoController setDisableControlsAutohide:];
-[MPInlineVideoController displayPlaybackErrorAlerts];
-[MPInlineVideoController viewControllerWillRequestExit];
-[MPInlineVideoController clearWeakReferencesToObject:];
-[MPInlineVideoController noteIgnoredChangeTypes:];
-[MPInlineVideoController swipableView:didMoveToSuperview:];
-[MPInlineVideoController swipableView:willMoveToWindow:];
-[MPInlineVideoController swipableViewHadActivity:];
-[MPInlineVideoController transportControls:tappedButtonPart:];
-[MPInlineVideoController overlayTappedBackButton:];
-[MPInlineVideoController overlayTappedFullscreenButton:];
-[MPInlineVideoController _durationAvailable:];
-[MPInlineVideoController _effectiveScaleModeDidChange:];
-[MPInlineVideoController overlay:didBeginUserEvent:];
-[MPInlineVideoController overlay:didCancelUserEvent:];
-[MPInlineVideoController overlay:didEndUserEvent:];
-[MPInlineVideoController automaticallyHandleTransportControls];
-[MPInlineVideoController setAutomaticallyHandleTransportControls:];
-[MPInlineVideoController volumeController:volumeValueDidChange:];
-[MPInlineVideoController _availableRoutesChanged:];
-[MPInlineVideoController _itemTypeAvailable:];
-[MPInlineVideoController _applicationResumedEventsOnly:];
-[MPInlineVideoController _applicationSuspended:];
-[MPInlineVideoController _applicationDidFinishSuspensionSnapshot:];
-[MPInlineVideoController _batteryStateDidChange:];
-[MPInlineVideoController _unregisterForPlayerNotifications];
-[MPInlineVideoController _destroyAudioOverlayView];
-[MPInlineVideoController _destroyVideoOverlayView];
-[MPInlineVideoController _enableAirPlayVideoRoutesIfNecessary];
-[MPInlineVideoController _updateBackgroundViewInformation];
-[MPInlineVideoController _registerForPlayerNotifications];
-[MPInlineVideoController _updateDisableAirPlayMirroringDuringPlayback];
-[MPInlineVideoController _effectiveItemType];
-[MPInlineVideoController _viewWasTapped:];
-[MPInlineVideoController _viewWasPinched:];
-[MPInlineVideoController _isAnimatingFullscreenTransition];
-[MPInlineVideoController _setupTVOutWindow];
-[MPInlineVideoController _transitionFromFullscreenAnimated:];
-[MPInlineVideoController _scaleModeDidChange:];
-[MPInlineVideoController _showOverlayAnimated:];
-[MPInlineVideoController _hideOverlayAnimated:];
-[MPInlineVideoController _cancelOverlayIdleTimer];
-[MPInlineVideoController _resetOverlayIdleTimer];
-[MPInlineVideoController _transitionToFullscreenAnimated:];
-[MPInlineVideoController _updateTVOutEnabled];
-[MPInlineVideoController _useInlineControls];
-[MPInlineVideoController _updateDoubleTapGestureRecognizer];
-[MPInlineVideoController _showVideoSnapshotView];
-[MPInlineVideoController _destroyVideoSnapshotView];
-[MPInlineVideoController _tearDownTVOutWindow];
-[MPInlineVideoController _transitionFromFullscreenAnimated:fromDoneButton:];
-[MPInlineVideoController _postViewControllerRequestsExitWithReason:];
-[MPInlineVideoController _updateBackgroundViewConfiguration:];
-[MPInlineVideoController _postScaleModeDidChange];
-[MPInlineVideoController _flipFromChaptersDidStop:finished:context:];
-[MPInlineVideoController _hideOverlayDidEnd];
-[MPInlineVideoController _bufferingStateChanged:];
-[MPInlineVideoController _playbackError:];
-[MPInlineVideoController _timedImageMetadataAvailable:];
-[MPInlineVideoController _validityChanged:];
-[MPInlineVideoController _resetOverlayIdleTimer:];
-[MPInlineVideoController _overlayIdleTimerFired:];
-[MPInlineVideoController _delayedShowLoadingIndicator];
-[MPInlineVideoController _overlayViewIsVisible];
-[MPInlineVideoController audioOverlayStyle];
-[MPInlineVideoController _showOverlayAnimated:quickHide:];
-[MPInlineVideoController _showOverlayDidEnd:];
-[MPInlineVideoController _transitionFromFullscreenDidEnd];
-[MPInlineVideoController _transitionToFullscreenDidEnd];
-[MPInlineVideoController _shouldShowDestinationPlaceholder];
-[MPInlineVideoController videoOverlayStyle];
-[MPInlineVideoController fullscreenOverlayWillHideAnimated:];
-[MPInlineVideoController fullscreenOverlayWillShowAnimated:];
-[MPInlineVideoController fullscreenOverlayDidHide];
-[MPInlineVideoController fullscreenOverlayDidShow];
-[MPInlineVideoController setAudioOverlayStyle:];
-[MPInlineVideoController _doneWithChapters:];
-[MPInlineVideoController _flipToChaptersDidStop:finished:context:];
-[MPInlineVideoController subtitlesView];
-[MPInlineVideoController setFullscreen:animated:];
-[MPInlineVideoController _playbackStateChanged:];
-[MPInlineVideoController posterImage];
-[MPInlineVideoController _setupSubviews];
-[MPInlineVideoController player];
-[MPInlineVideoController setPlayer:];

@end

@interface MPInlineVideoFullscreenViewController : UIViewController <MPSwipableViewDelegate, MPVolumeControllerDelegate, MPVideoOverlayDelegate, MPTransportControlsTarget> {
    /* instance variables */
    B _disableTaps;
    @"UITapGestureRecognizer" _doubleTapGestureRecognizer;
    @"MPWeakTimer" _idleTimer;
    B _isAnimatingOverlay;
    @"MPAVItem" _item;
    @"UIActivityIndicatorView" _loadingIndicator;
    @"MPInlineVideoController" _masterController;
    @"MPVideoPlaybackOverlayView" _overlayView;
    @"UIPinchGestureRecognizer" _pinchGestureRecognizer;
    B _shouldForwardRotationEvents;
    @"MPSwipableView" _swipableView;
    @"UITapGestureRecognizer" _tapGestureRecognizer;
    Q _activeOverlayUserEvents;
    B _statusBarWasHidden;
    @"MPVolumeController" _volumeController;
}

@property (T@"MPInlineVideoController",W,N,V_masterController) masterController;
@property (T@"MPAVItem",&,N,V_item) item;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPInlineVideoFullscreenViewController init];
-[MPInlineVideoFullscreenViewController dealloc];
-[MPInlineVideoFullscreenViewController item];
-[MPInlineVideoFullscreenViewController prefersStatusBarHidden];
-[MPInlineVideoFullscreenViewController supportedInterfaceOrientations];
-[MPInlineVideoFullscreenViewController shouldAutorotate];
-[MPInlineVideoFullscreenViewController loadView];
-[MPInlineVideoFullscreenViewController viewWillAppear:];
-[MPInlineVideoFullscreenViewController viewWillDisappear:];
-[MPInlineVideoFullscreenViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MPInlineVideoFullscreenViewController willRotateToInterfaceOrientation:duration:];
-[MPInlineVideoFullscreenViewController willAnimateRotationToInterfaceOrientation:duration:];
-[MPInlineVideoFullscreenViewController didRotateFromInterfaceOrientation:];
-[MPInlineVideoFullscreenViewController masterController];
-[MPInlineVideoFullscreenViewController setMasterController:];
-[MPInlineVideoFullscreenViewController setItem:];
-[MPInlineVideoFullscreenViewController swipableViewHadActivity:];
-[MPInlineVideoFullscreenViewController transportControls:tappedButtonPart:];
-[MPInlineVideoFullscreenViewController overlayTappedBackButton:];
-[MPInlineVideoFullscreenViewController overlayTappedFullscreenButton:];
-[MPInlineVideoFullscreenViewController overlay:didBeginUserEvent:];
-[MPInlineVideoFullscreenViewController overlay:didCancelUserEvent:];
-[MPInlineVideoFullscreenViewController overlay:didEndUserEvent:];
-[MPInlineVideoFullscreenViewController showAlternateTracks];
-[MPInlineVideoFullscreenViewController volumeController:volumeValueDidChange:];
-[MPInlineVideoFullscreenViewController _viewWasTapped:];
-[MPInlineVideoFullscreenViewController _viewWasPinched:];
-[MPInlineVideoFullscreenViewController _hideOverlayAnimated:];
-[MPInlineVideoFullscreenViewController updateOverlayView];
-[MPInlineVideoFullscreenViewController cancelOverlayIdleTimer];
-[MPInlineVideoFullscreenViewController showLoadingIndicator];
-[MPInlineVideoFullscreenViewController hideLoadingIndicator];
-[MPInlineVideoFullscreenViewController _hideOverlayDidEnd];
-[MPInlineVideoFullscreenViewController resetOverlayIdleTimer];
-[MPInlineVideoFullscreenViewController showOverlayAnimated:];
-[MPInlineVideoFullscreenViewController prepareForTransitionFromFullscreen];
-[MPInlineVideoFullscreenViewController _overlayIdleTimerFired];
-[MPInlineVideoFullscreenViewController _showOverlayDidEnd];

@end

@interface MPInsertIntoPlaybackQueueCommand : MPRemoteCommand {
    /* instance variables */
    @"NSArray" _supportedInsertionPositions;
}

@property (T@"NSArray",C,N,V_supportedInsertionPositions) supportedInsertionPositions;

/* instance methods */
-[MPInsertIntoPlaybackQueueCommand supportedInsertionPositions];
-[MPInsertIntoPlaybackQueueCommand setSupportedInsertionPositions:];
-[MPInsertIntoPlaybackQueueCommand _mediaRemoteCommandInfoOptions];

@end

@interface MPInsertIntoPlaybackQueueCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    @"NSArray" _supportedInsertionPositions;
    q _insertionPosition;
    @"MPRemotePlaybackQueue" _playbackQueue;
}

@property (T@"NSArray",C,N,V_supportedInsertionPositions) supportedInsertionPositions;
@property (Tq,R,N,V_insertionPosition) insertionPosition;
@property (T@"MPRemotePlaybackQueue",R,N,V_playbackQueue) playbackQueue;

/* instance methods */
-[MPInsertIntoPlaybackQueueCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPInsertIntoPlaybackQueueCommandEvent playbackQueue];
-[MPInsertIntoPlaybackQueueCommandEvent supportedInsertionPositions];
-[MPInsertIntoPlaybackQueueCommandEvent setSupportedInsertionPositions:];
-[MPInsertIntoPlaybackQueueCommandEvent insertionPosition];

@end

@interface MPKnockoutButton : MPButton

/* class methods */
+[MPKnockoutButton easyTouchButtonWithType:];

/* instance methods */
-[MPKnockoutButton didMoveToSuperview];
-[MPKnockoutButton setHighlighted:];
-[MPKnockoutButton setSelected:];
-[MPKnockoutButton _updateSelected:highlighted:];
-[MPKnockoutButton _drawingAsSelected];
-[MPKnockoutButton _updateForStateChangeAnimated:];

@end

@interface MPLazySectionedCollection : MPSectionedCollection {
    /* instance variables */
    {vector<long, std::__1::allocator<long> >="__begin_"^q"__end_"^q"__end_cap_"{__compressed_pair<long *, std::__1::allocator<long> >="__first_"^q}} _cachedNumberOfItemsInSections;
    q _cachedNumberOfSections;
    B _hasValidCachedNumberOfSections;
    @"NSCache" _itemsCache;
    @"NSCache" _sectionsCache;
    @"<MPLazySectionedCollectionDataSource>" _dataSource;
}

@property (T@"<MPLazySectionedCollectionDataSource>",&,N,V_dataSource) dataSource;

/* instance methods */
-[MPLazySectionedCollection setDataSource:];
-[MPLazySectionedCollection dataSource];
-[MPLazySectionedCollection numberOfItemsInSection:];
-[MPLazySectionedCollection numberOfSections];
-[MPLazySectionedCollection firstItem];
-[MPLazySectionedCollection sectionAtIndex:];
-[MPLazySectionedCollection itemAtIndexPath:];
-[MPLazySectionedCollection lastItem];
-[MPLazySectionedCollection enumerateSectionsUsingBlock:];
-[MPLazySectionedCollection enumerateItemsInSectionAtIndex:usingBlock:];
-[MPLazySectionedCollection enumerateItemsUsingBlock:];
-[MPLazySectionedCollection firstSection];
-[MPLazySectionedCollection itemsInSectionAtIndex:];
-[MPLazySectionedCollection hasSameContentAsSectionedCollection:];
-[MPLazySectionedCollection identifiersForItemAtIndexPath:];
-[MPLazySectionedCollection identifiersForSectionAtIndex:];
-[MPLazySectionedCollection indexPathForItemWithIdentifiersIntersectingSet:];
-[MPLazySectionedCollection initWithDataSource:];
-[MPLazySectionedCollection lastSection];

@end

@interface MPLibraryAddStatusObserver : NSObject {
    /* instance variables */
    {MPLibraryAddStatusObserverConfiguration="isValidContentType"B"isLibraryAdded"B"hasCleanContent"B"hasExplicitContent"B"isLibraryAddEligible"B} _configuration;
    Q _currentStatus;
    @? _statusBlock;
    @"MPModelObject" _identifyingModelObject;
}

@property (TQ,R,N,V_currentStatus) currentStatus;
@property (T@?,C,N,V_statusBlock) statusBlock;
@property (T{MPLibraryAddStatusObserverConfiguration=BBBBB},R,N,V_configuration) configuration;
@property (T@"MPModelObject",R,N,V_identifyingModelObject) identifyingModelObject;

/* instance methods */
-[MPLibraryAddStatusObserver init];
-[MPLibraryAddStatusObserver dealloc];
-[MPLibraryAddStatusObserver configuration];
-[MPLibraryAddStatusObserver _subscriptionStatusDidChangeNotification:];
-[MPLibraryAddStatusObserver identifyingModelObject];
-[MPLibraryAddStatusObserver _transientStateDidChangeNotification:];
-[MPLibraryAddStatusObserver _updateCurrentStatus];
-[MPLibraryAddStatusObserver _calculateCurrentStatus];
-[MPLibraryAddStatusObserver currentStatus];
-[MPLibraryAddStatusObserver statusBlock];
-[MPLibraryAddStatusObserver setStatusBlock:];
-[MPLibraryAddStatusObserver configureWithModelObject:];
-[MPLibraryAddStatusObserver _allowsExplicitContentDidChangeNotification:];
-[MPLibraryAddStatusObserver _cloudLibraryEnabledDidChangeNotification:];
-[MPLibraryAddStatusObserver _updateInProgressDidChangeNotification:];
-[MPLibraryAddStatusObserver setConfiguration:identifyingModelObject:];

@end

@interface MPLibraryKeepLocalStatusObserver : NSObject <MPStoreDownloadManagerObserver, MPMediaDownloadObserver> {
    /* instance variables */
    @"NSSet" _activeDownloads;
    @"MPLibraryKeepLocalStatusObserverConfiguration" _configuration;
    @? _statusBlock;
    {MPLibraryActiveKeepLocalStatus="statusType"q"downloadProgress"d} _currentStatus;
}

@property (T@"MPLibraryKeepLocalStatusObserverConfiguration",&,N,V_configuration) configuration;
@property (T{MPLibraryActiveKeepLocalStatus=qd},R,N,V_currentStatus) currentStatus;
@property (T@?,C,N,V_statusBlock) statusBlock;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPLibraryKeepLocalStatusObserver init];
-[MPLibraryKeepLocalStatusObserver dealloc];
-[MPLibraryKeepLocalStatusObserver setConfiguration:];
-[MPLibraryKeepLocalStatusObserver configuration];
-[MPLibraryKeepLocalStatusObserver downloadManager:didFinishAsset:withError:];
-[MPLibraryKeepLocalStatusObserver downloadManager:didAddActiveDownloads:removeActiveDownloads:];
-[MPLibraryKeepLocalStatusObserver downloadManager:downloadsDidProgress:];
-[MPLibraryKeepLocalStatusObserver _transientStateDidChangeNotification:];
-[MPLibraryKeepLocalStatusObserver _updateActiveDownloadsAllowingDownloadRemoval:];
-[MPLibraryKeepLocalStatusObserver _updateCurrentStatus];
-[MPLibraryKeepLocalStatusObserver _activeDownloadForIdentifierSet:];
-[MPLibraryKeepLocalStatusObserver _calculateCurrentStatus];
-[MPLibraryKeepLocalStatusObserver currentStatus];
-[MPLibraryKeepLocalStatusObserver statusBlock];
-[MPLibraryKeepLocalStatusObserver setStatusBlock:];

@end

@interface MPLibraryKeepLocalStatusObserverConfiguration : NSObject {
    /* instance variables */
    q _enableState;
    @"MPModelObject" _identifyingModelObject;
}

@property (Tq,N,V_enableState) enableState;
@property (T@"MPModelObject",&,N,V_identifyingModelObject) identifyingModelObject;

/* instance methods */
-[MPLibraryKeepLocalStatusObserverConfiguration enableState];
-[MPLibraryKeepLocalStatusObserverConfiguration setEnableState:];
-[MPLibraryKeepLocalStatusObserverConfiguration setIdentifyingModelObject:];
-[MPLibraryKeepLocalStatusObserverConfiguration identifyingModelObject];

@end

@interface MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration : MPLibraryKeepLocalStatusObserverConfiguration {
    /* instance variables */
    @"NSArray" _pendingItemIdentifiers;
    q _downloadEnabledItemCount;
    q _nonPurgeableItemCount;
    q _redownloadableItemCount;
}

@property (T@"NSArray",C,N,V_pendingItemIdentifiers) pendingItemIdentifiers;
@property (Tq,N,V_downloadEnabledItemCount) downloadEnabledItemCount;
@property (Tq,N,V_nonPurgeableItemCount) nonPurgeableItemCount;
@property (Tq,N,V_redownloadableItemCount) redownloadableItemCount;

/* instance methods */
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration setRedownloadableItemCount:];
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration setDownloadEnabledItemCount:];
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration setNonPurgeableItemCount:];
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration setPendingItemIdentifiers:];
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration redownloadableItemCount];
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration nonPurgeableItemCount];
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration downloadEnabledItemCount];
-[MPLibraryKeepLocalStatusObserverDetailedContainerConfiguration pendingItemIdentifiers];

@end

@interface MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration : MPLibraryKeepLocalStatusObserverConfiguration {
    /* instance variables */
    B _collectionType;
    B _hasNonPurgeableAsset;
    B _storeRedownloadable;
    q _managedStatus;
}

@property (TB,N,GisCollectionType,V_collectionType) collectionType;
@property (Tq,N,V_managedStatus) managedStatus;
@property (TB,N,V_hasNonPurgeableAsset) hasNonPurgeableAsset;
@property (TB,N,GisStoreRedownloadable,V_storeRedownloadable) storeRedownloadable;

/* instance methods */
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration hasNonPurgeableAsset];
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration isCollectionType];
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration managedStatus];
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration isStoreRedownloadable];
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration setCollectionType:];
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration setManagedStatus:];
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration setHasNonPurgeableAsset:];
-[MPLibraryKeepLocalStatusObserverIndividualEntityConfiguration setStoreRedownloadable:];

@end

@interface MPLocalMediaQueryRemotePlaybackQueue : MPRemotePlaybackQueue {
    /* instance variables */
    @"MPMediaQuery" _mediaQuery;
    @"MPMediaItem" _firstItem;
    q _shuffleType;
    q _repeatType;
}

@property (T@"MPMediaQuery",R,N,V_mediaQuery) mediaQuery;
@property (T@"MPMediaItem",R,N,V_firstItem) firstItem;
@property (Tq,R,N,V_shuffleType) shuffleType;
@property (Tq,R,N,V_repeatType) repeatType;

/* instance methods */
-[MPLocalMediaQueryRemotePlaybackQueue description];
-[MPLocalMediaQueryRemotePlaybackQueue firstItem];
-[MPLocalMediaQueryRemotePlaybackQueue repeatType];
-[MPLocalMediaQueryRemotePlaybackQueue shuffleType];
-[MPLocalMediaQueryRemotePlaybackQueue initWithMediaRemotePlaybackQueue:];
-[MPLocalMediaQueryRemotePlaybackQueue verifyWithError:];
-[MPLocalMediaQueryRemotePlaybackQueue mediaQuery];
-[MPLocalMediaQueryRemotePlaybackQueue playbackItemMetadataForMediaItem:];

@end

@interface MPMediaArray : NSArray

@property (T@"MPMediaQuerySectionInfo",R,C,D,N) sectionInfo;

@end

@interface MPMediaChapter : NSObject {
    /* instance variables */
    q _chapterType;
    Q _indexInChaptersWithAnyType;
    Q _indexInChaptersWithSameType;
    d _playbackDuration;
    d _playbackTime;
    @ _value;
    @? _valueLoader;
    @"MPMediaLibraryArtworkRequest" _artworkRequest;
    @"MPMediaLibraryArtworkDataSource" _artworkDataSource;
}

@property (T@,&,N,V_value) value;
@property (T@?,C,N,V_valueLoader) valueLoader;
@property (Tq,N,V_chapterType) chapterType;
@property (Td,N,V_playbackTime) playbackTime;
@property (Td,N,V_playbackDuration) playbackDuration;
@property (TQ,N,V_indexInChaptersWithSameType) indexInChaptersWithSameType;
@property (TQ,N,V_indexInChaptersWithAnyType) indexInChaptersWithAnyType;
@property (T@"MPMediaLibraryArtworkRequest",&,N,V_artworkRequest) artworkRequest;
@property (T@"MPMediaLibraryArtworkDataSource",W,N,V_artworkDataSource) artworkDataSource;

/* instance methods */
-[MPMediaChapter initWithCoder:];
-[MPMediaChapter encodeWithCoder:];
-[MPMediaChapter description];
-[MPMediaChapter duration];
-[MPMediaChapter title];
-[MPMediaChapter value];
-[MPMediaChapter setValue:];
-[MPMediaChapter artworkCatalog];
-[MPMediaChapter artworkDataSource];
-[MPMediaChapter chapterType];
-[MPMediaChapter playbackTime];
-[MPMediaChapter indexInChaptersWithAnyType];
-[MPMediaChapter indexInChaptersWithSameType];
-[MPMediaChapter _sortByChapterIndex:];
-[MPMediaChapter setArtworkRequest:];
-[MPMediaChapter setArtworkDataSource:];
-[MPMediaChapter setChapterType:];
-[MPMediaChapter setIndexInChaptersWithSameType:];
-[MPMediaChapter setIndexInChaptersWithAnyType:];
-[MPMediaChapter setPlaybackTime:];
-[MPMediaChapter setValueLoader:];
-[MPMediaChapter valueLoader];
-[MPMediaChapter artworkRequest];
-[MPMediaChapter playbackDuration];
-[MPMediaChapter setPlaybackDuration:];

@end

@interface MPMediaChapterTimeMarker : MPTimeMarker {
    /* instance variables */
    Q _chapterIndex;
    @"NSArray" _chapters;
    B _hasArtworkAtPlaybackTime;
}

@property (TQ,N,V_chapterIndex) chapterIndex;
@property (T@"NSArray",&,N,V_chapters) chapters;
@property (TB,N,V_hasArtworkAtPlaybackTime) hasArtworkAtPlaybackTime;

/* instance methods */
-[MPMediaChapterTimeMarker hasArtworkAtPlaybackTime];
-[MPMediaChapterTimeMarker chapters];
-[MPMediaChapterTimeMarker setChapterIndex:];
-[MPMediaChapterTimeMarker setChapters:];
-[MPMediaChapterTimeMarker setHasArtworkAtPlaybackTime:];
-[MPMediaChapterTimeMarker chapterIndex];

@end

@interface MPMediaCompoundAllPredicate : MPMediaCompoundPredicate

@end

@interface MPMediaCompoundAnyPredicate : MPMediaCompoundPredicate

@end

@interface MPMediaCompoundPredicate : MPMediaPredicate <MPPProtobufferCoding> {
    /* instance variables */
    @"NSArray" _predicates;
}

@property (T@"NSArray",R,C,N,V_predicates) predicates;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaCompoundPredicate predicateMatchingPredicates:];

/* instance methods */
-[MPMediaCompoundPredicate initWithCoder:];
-[MPMediaCompoundPredicate encodeWithCoder:];
-[MPMediaCompoundPredicate isEqual:];
-[MPMediaCompoundPredicate hash];
-[MPMediaCompoundPredicate description];
-[MPMediaCompoundPredicate initWithProtobufferDecodableObject:];
-[MPMediaCompoundPredicate protobufferEncodableObject];
-[MPMediaCompoundPredicate initWithPredicates:];
-[MPMediaCompoundPredicate ML3PredicateForContainer];
-[MPMediaCompoundPredicate ML3PredicateForTrack];
-[MPMediaCompoundPredicate _ML3PredicateForEntityTypeSelector:];
-[MPMediaCompoundPredicate predicates];

@end

@interface MPMediaConditionalPredicate : MPMediaPredicate <MPPProtobufferCoding> {
    /* instance variables */
    @"MPMediaPredicate" _conditionPredicate;
    @"MPMediaPredicate" _thenPredicate;
    @"MPMediaPredicate" _elsePredicate;
}

@property (T@"MPMediaPredicate",R,C,N,V_conditionPredicate) conditionPredicate;
@property (T@"MPMediaPredicate",R,C,N,V_thenPredicate) thenPredicate;
@property (T@"MPMediaPredicate",R,C,N,V_elsePredicate) elsePredicate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaConditionalPredicate predicateWithConditionPredicate:thenPredicate:elsePredicate:];

/* instance methods */
-[MPMediaConditionalPredicate initWithProtobufferDecodableObject:];
-[MPMediaConditionalPredicate protobufferEncodableObject];
-[MPMediaConditionalPredicate initWithConditionPredicate:thenPredicate:elsePredicate:];
-[MPMediaConditionalPredicate thenPredicate];
-[MPMediaConditionalPredicate elsePredicate];
-[MPMediaConditionalPredicate conditionPredicate];
-[MPMediaConditionalPredicate ML3PredicateForContainer];
-[MPMediaConditionalPredicate ML3PredicateForTrack];
-[MPMediaConditionalPredicate _ML3PredicateForEntityTypeSelector:];

@end

@interface MPMediaContainmentPredicate : MPMediaPredicate {
    /* instance variables */
    @"NSString" _property;
    @"NSSet" _values;
}

@property (T@"NSString",R,C,N,V_property) property;
@property (T@"NSSet",R,C,N,V_values) values;

/* class methods */
+[MPMediaContainmentPredicate predicateWithProperty:values:];

/* instance methods */
-[MPMediaContainmentPredicate initWithCoder:];
-[MPMediaContainmentPredicate encodeWithCoder:];
-[MPMediaContainmentPredicate isEqual:];
-[MPMediaContainmentPredicate hash];
-[MPMediaContainmentPredicate description];
-[MPMediaContainmentPredicate values];
-[MPMediaContainmentPredicate ML3PredicateForContainer];
-[MPMediaContainmentPredicate ML3PredicateForTrack];
-[MPMediaContainmentPredicate _ML3PredicateForEntityClass:];
-[MPMediaContainmentPredicate property];

@end

@interface MPMediaDownloadManager : NSObject <ATDownloadProgressObserver, NSXPCListenerDelegate, MPStoreDownloadManagerObserver> {
    /* instance variables */
    @"NSMutableArray" _cachedATDownloads;
    @"NSMutableDictionary" _cachedATAssetMap;
    @"NSMutableOrderedSet" _cachedATUnEnqueuedDownloads;
    @"NSXPCConnection" __downloadProgressConnection;
    @"NSXPCConnection" __keepLocalTaskConnection;
    @"MPStoreDownloadManager" _storeDownloadManager;
    @"NSHashTable" _downloadObservers;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSObject<OS_dispatch_queue>" _xpcConnectionQueue;
    B _prefetchATAssets;
    B _callerCanConnectToAirTraffic;
}

@property (T@"NSArray",R,N) allMediaDownloadLibraryIdentifiers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaDownloadManager sharedManager];

/* instance methods */
-[MPMediaDownloadManager init];
-[MPMediaDownloadManager dealloc];
-[MPMediaDownloadManager _init];
-[MPMediaDownloadManager addObserver:];
-[MPMediaDownloadManager removeObserver:];
-[MPMediaDownloadManager _checkEntitlementToConnectToAirTraffic];
-[MPMediaDownloadManager _keepLocalTaskConnection];
-[MPMediaDownloadManager _downloadProgressConnection];
-[MPMediaDownloadManager cancelDownloads:];
-[MPMediaDownloadManager _storeDownloadForATAsset:withIdentifier:];
-[MPMediaDownloadManager _statusChangeObservers];
-[MPMediaDownloadManager _cachedATAssets];
-[MPMediaDownloadManager atcWillEnqueueDownloads:cancelDownloads:];
-[MPMediaDownloadManager atcDidEnqueueAsset:];
-[MPMediaDownloadManager atcDidDownloadAsset:withError:];
-[MPMediaDownloadManager atcDidUpdateAsset:withProgress:];
-[MPMediaDownloadManager _prefectchAllATDownloads];
-[MPMediaDownloadManager downloadManager:didAddDownloads:removeDownloads:];
-[MPMediaDownloadManager allMediaDownloadLibraryIdentifiers];
-[MPMediaDownloadManager hasActiveDownloads];
-[MPMediaDownloadManager prioritizeDownload:];
-[MPMediaDownloadManager enqueueAssetForDownload:withCompletionHandler:];
-[MPMediaDownloadManager sendKeepLocalStatusChanged:forLibraryIdentifier:entityType:withCompletionHandler:];

@end

@interface MPMediaEntity : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"MIPMultiverseIdentifier" _multiverseIdentifier;
}

@property (TB,R,N) isDownloadable;
@property (TB,R,N) isDownloadableStoreOffer;
@property (TB,R,N) isPurchasableStoreOffer;
@property (Tq,R,N) preferredStoreOfferVariant;
@property (T@"MPMediaLibrary",R,N) mediaLibrary;
@property (T@"MPMediaItem",R,N) representativeItem;
@property (T@"MIPMultiverseIdentifier",R,N,V_multiverseIdentifier) multiverseIdentifier;
@property (TQ,R,N) persistentID;

/* class methods */
+[MPMediaEntity supportsSecureCoding];
+[MPMediaEntity canFilterByProperty:];

/* instance methods */
-[MPMediaEntity initWithCoder:];
-[MPMediaEntity encodeWithCoder:];
-[MPMediaEntity isEqual:];
-[MPMediaEntity hash];
-[MPMediaEntity objectForKeyedSubscript:];
-[MPMediaEntity copyWithZone:];
-[MPMediaEntity representativeItem];
-[MPMediaEntity valueForProperty:];
-[MPMediaEntity mediaLibrary];
-[MPMediaEntity initWithMultiverseIdentifier:];
-[MPMediaEntity cachedValueForProperty:isCached:];
-[MPMediaEntity valuesForProperties:];
-[MPMediaEntity multiverseIdentifier];
-[MPMediaEntity genericModelObjectWithRequestedProperties:];
-[MPMediaEntity invalidateCachedProperties];
-[MPMediaEntity enumerateValuesForProperties:usingBlock:];
-[MPMediaEntity preferredStoreOfferVariant];
-[MPMediaEntity buyOfferForVariant:];
-[MPMediaEntity buyOffer];
-[MPMediaEntity completionOfferForVariant:];
-[MPMediaEntity isDownloadableStoreOffer];
-[MPMediaEntity isPurchasableStoreOffer];
-[MPMediaEntity persistentID];
-[MPMediaEntity isDownloadable];

@end

@interface MPMediaEntityCache : NSObject {
    /* instance variables */
    @"<MPMediaLibraryDataProviderPrivate>" _mediaLibraryDataProvider;
    B _mediaLibraryDataProviderRespondsToSupportsEntityChangeTrackingMethod;
    {_opaque_pthread_rwlock_t="__sig"q"__opaque"[192c]} _rwlock;
    @"NSObject<OS_dispatch_queue>" _queue;
    ^{__CFDictionary=} _concreteEntitiesByDataProviderEntityClass;
    @"NSMutableArray" _entityTemporaryReferences;
}

/* instance methods */
-[MPMediaEntityCache init];
-[MPMediaEntityCache itemWithIdentifier:loadEntityBlock:];
-[MPMediaEntityCache removeEntityWithIdentifier:dataProviderEntityClass:];
-[MPMediaEntityCache collectionWithIdentifier:grouping:loadEntityBlock:];
-[MPMediaEntityCache initWithMediaLibraryDataProvider:];
-[MPMediaEntityCache updatePropertyValuesInEntityWithIdentifier:dataProviderEntityClass:deleted:];
-[MPMediaEntityCache _performWithSharedAccessForDataProviderEntityClass:block:];
-[MPMediaEntityCache _entityWithIdentifier:mediaEntityType:collectionGroupingType:loadEntityBlock:];
-[MPMediaEntityCache _performWithExclusiveAccessForDataProviderEntityClass:block:];
-[MPMediaEntityCache _clearSomeGlobalEntityTemporaryReferences];
-[MPMediaEntityCache _entityMapForDataProviderEntityClass:];
-[MPMediaEntityCache itemWithIdentifier:];

@end

@interface MPMediaEntityResultSetArray : MPMediaArray <NSCopying> {
    /* instance variables */
    @"<MPMediaLibraryResultSet>" _resultSet;
    # _entityClass;
    @"MPWeakRef" _libraryWeakRef;
    @"MPMediaQuerySectionInfo" _sectionInfo;
    @"NSMutableArray" _entities;
    @"NSObject<OS_dispatch_queue>" _entitiesQueue;
    @"MPMediaQueryCriteria" _queryCriteria;
    q _revision;
}

@property (T@"<MPMediaLibraryResultSet>",R,N,V_resultSet) resultSet;

/* instance methods */
-[MPMediaEntityResultSetArray count];
-[MPMediaEntityResultSetArray objectAtIndex:];
-[MPMediaEntityResultSetArray copyWithZone:];
-[MPMediaEntityResultSetArray sectionInfo];
-[MPMediaEntityResultSetArray initWithResultSet:queryCriteria:entityType:library:];
-[MPMediaEntityResultSetArray isQueryResultSetInvalidated];
-[MPMediaEntityResultSetArray resultSet];

@end

@interface MPMediaItem : MPMediaEntity

@property (T@"NSArray",R,N) chapters;
@property (T@"NSDate",C,N) lastPlayedDate;
@property (TB,R,N) isRental;
@property (TB,R,N) isITunesU;
@property (Td,R,N) startTime;
@property (Td,R,N) stopTime;
@property (TQ,R,N) year;
@property (TQ,N) skipCountSinceSync;
@property (TQ,N) playCountSinceSync;
@property (T@"NSDate",C,N) lastSkippedDate;
@property (T@"NSDate",C,N) dateAccessed;
@property (TB,N) hasBeenPlayed;
@property (TB,R,N) rememberBookmarkTime;
@property (Td,R,N) effectiveStopTime;
@property (T@"NSString",R,N) effectiveAlbumArtist;
@property (TB,R,N) isUsableAsRepresentativeItem;
@property (TQ,R,D,N) persistentID;
@property (TQ,R,N) mediaType;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) albumTitle;
@property (TQ,R,N) albumPersistentID;
@property (T@"NSString",R,N) artist;
@property (TQ,R,N) artistPersistentID;
@property (T@"NSString",R,N) albumArtist;
@property (TQ,R,N) albumArtistPersistentID;
@property (T@"NSString",R,N) genre;
@property (TQ,R,N) genrePersistentID;
@property (T@"NSString",R,N) composer;
@property (TQ,R,N) composerPersistentID;
@property (Td,R,N) playbackDuration;
@property (TQ,R,N) albumTrackNumber;
@property (TQ,R,N) albumTrackCount;
@property (TQ,R,N) discNumber;
@property (TQ,R,N) discCount;
@property (T@"MPMediaItemArtwork",R,N) artwork;
@property (TB,R,N,GisExplicitItem) explicitItem;
@property (T@"NSString",R,N) lyrics;
@property (TB,R,N,GisCompilation) compilation;
@property (T@"NSDate",R,N) releaseDate;
@property (TQ,R,N) beatsPerMinute;
@property (T@"NSString",R,N) comments;
@property (T@"NSURL",R,N) assetURL;
@property (TB,R,N,GisCloudItem) cloudItem;
@property (TB,R,N,GhasProtectedAsset) protectedAsset;
@property (T@"NSString",R,N) podcastTitle;
@property (TQ,R,N) podcastPersistentID;
@property (TQ,R,N) playCount;
@property (TQ,R,N) skipCount;
@property (TQ,R,N) rating;
@property (T@"NSString",R,N) userGrouping;
@property (Td,R,N) bookmarkTime;
@property (T@"NSDate",R,N) dateAdded;
@property (T@"NSString",R,N) playbackStoreID;

/* class methods */
+[MPMediaItem artworkCatalogCacheProperties];
+[MPMediaItem screenshotArtworkCatalogCacheProperties];
+[MPMediaItem _createFilterableDictionary];
+[MPMediaItem canFilterByProperty:];
+[MPMediaItem persistentIDPropertyForGroupingType:];
+[MPMediaItem _isValidItemProperty:];
+[MPMediaItem titlePropertyForGroupingType:];
+[MPMediaItem fallbackTitlePropertyForGroupingType:];
+[MPMediaItem dynamicProperties];
+[MPMediaItem MPSD_mediaItemPropertiesForDownloadability];

/* instance methods */
-[MPMediaItem initWithCoder:];
-[MPMediaItem encodeWithCoder:];
-[MPMediaItem isEqual:];
-[MPMediaItem hash];
-[MPMediaItem title];
-[MPMediaItem didReceiveMemoryWarning];
-[MPMediaItem startTime];
-[MPMediaItem representativeItem];
-[MPMediaItem valueForProperty:];
-[MPMediaItem year];
-[MPMediaItem comments];
-[MPMediaItem artwork];
-[MPMediaItem rating];
-[MPMediaItem setRating:];
-[MPMediaItem stopTime];
-[MPMediaItem rememberBookmarkTime];
-[MPMediaItem bookmarkTime];
-[MPMediaItem lyrics];
-[MPMediaItem artist];
-[MPMediaItem albumArtist];
-[MPMediaItem albumTrackNumber];
-[MPMediaItem albumTrackCount];
-[MPMediaItem composer];
-[MPMediaItem discNumber];
-[MPMediaItem discCount];
-[MPMediaItem isCloudItem];
-[MPMediaItem genre];
-[MPMediaItem isCompilation];
-[MPMediaItem releaseDate];
-[MPMediaItem artworkCatalog];
-[MPMediaItem isITunesU];
-[MPMediaItem chapters];
-[MPMediaItem chapterOfType:atTime:];
-[MPMediaItem beatsPerMinute];
-[MPMediaItem screenshotArtworkCatalog];
-[MPMediaItem initWithMultiverseIdentifier:];
-[MPMediaItem _artworkCatalogWithArtworkType:];
-[MPMediaItem populateLocationPropertiesWithPath:assetProtectionType:];
-[MPMediaItem clearLocationProperties];
-[MPMediaItem valuesForProperties:];
-[MPMediaItem gaplessHeuristicInfo:durationInSamples:lastPacketsResync:encodingDelay:encodingDrain:];
-[MPMediaItem noteWasPlayedToTime:skipped:];
-[MPMediaItem didSkipWithPlayedToTime:];
-[MPMediaItem setHasBeenPlayed:];
-[MPMediaItem incrementPlayCountForPlayingToEnd];
-[MPMediaItem incrementPlayCountForStopTime:];
-[MPMediaItem chaptersOfType:];
-[MPMediaItem existsInLibrary];
-[MPMediaItem multiverseIdentifier];
-[MPMediaItem predicateForProperty:];
-[MPMediaItem _directStoreURL];
-[MPMediaItem _libraryLinkURL];
-[MPMediaItem _libraryLinkKind];
-[MPMediaItem _libraryLinkArtist];
-[MPMediaItem _libraryLinkPlaylistName];
-[MPMediaItem itemArrayCoderPIDDataCodingClass];
-[MPMediaItem markNominalAmountHasBeenPlayed];
-[MPMediaItem incrementSkipCount];
-[MPMediaItem updateDateAccessedToCurrentDateWithWriteCompletionBlock:];
-[MPMediaItem nominalHasBeenPlayedThreshold];
-[MPMediaItem _bestStoreURL];
-[MPMediaItem populateLocationPropertiesWithPath:];
-[MPMediaItem effectiveAlbumArtist];
-[MPMediaItem albumPersistentID];
-[MPMediaItem albumArtistPersistentID];
-[MPMediaItem artistPersistentID];
-[MPMediaItem dateAdded];
-[MPMediaItem composerPersistentID];
-[MPMediaItem genrePersistentID];
-[MPMediaItem hasProtectedAsset];
-[MPMediaItem effectiveStopTime];
-[MPMediaItem podcastTitle];
-[MPMediaItem podcastPersistentID];
-[MPMediaItem playCountSinceSync];
-[MPMediaItem setPlayCountSinceSync:];
-[MPMediaItem lastPlayedDate];
-[MPMediaItem setLastPlayedDate:];
-[MPMediaItem dateAccessed];
-[MPMediaItem setDateAccessed:];
-[MPMediaItem skipCount];
-[MPMediaItem setSkipCount:];
-[MPMediaItem skipCountSinceSync];
-[MPMediaItem setSkipCountSinceSync:];
-[MPMediaItem lastSkippedDate];
-[MPMediaItem setLastSkippedDate:];
-[MPMediaItem hasBeenPlayed];
-[MPMediaItem playbackStoreID];
-[MPMediaItem isExplicitItem];
-[MPMediaItem userGrouping];
-[MPMediaItem chapterOfType:atIndex:];
-[MPMediaItem countOfChaptersOfType:];
-[MPMediaItem isUsableAsRepresentativeItem];
-[MPMediaItem MPSD_isDownloadInProgress];
-[MPMediaItem MPSD_isDownloadable];
-[MPMediaItem playCount];
-[MPMediaItem setPlayCount:];
-[MPMediaItem isRental];
-[MPMediaItem mediaType];
-[MPMediaItem playbackDuration];
-[MPMediaItem assetURL];
-[MPMediaItem albumTitle];
-[MPMediaItem initWithPersistentID:];

@end

@interface MPMediaItemArray : NSObject <NSSecureCoding> {
    /* instance variables */
    # _itemArrayCoderPIDDataCodingClass;
    @"NSArray" _items;
}

@property (T@"NSArray",R,&,N,V_items) items;

/* class methods */
+[MPMediaItemArray supportsSecureCoding];

/* instance methods */
-[MPMediaItemArray initWithCoder:];
-[MPMediaItemArray encodeWithCoder:];
-[MPMediaItemArray items];
-[MPMediaItemArray initWithItems:];

@end

@interface MPMediaItemArtwork : NSObject {
    /* instance variables */
    {CGSize="width"d"height"d} _bounds;
    @? _requestHandler;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) bounds;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) imageCropRect;

/* instance methods */
-[MPMediaItemArtwork init];
-[MPMediaItemArtwork bounds];
-[MPMediaItemArtwork initWithImage:];
-[MPMediaItemArtwork initWithBoundsSize:requestHandler:];
-[MPMediaItemArtwork imageWithSize:];
-[MPMediaItemArtwork jpegDataWithSize:];
-[MPMediaItemArtwork pngDataWithSize:];
-[MPMediaItemArtwork imageCropRect];

@end

@interface MPMediaItemCollection : MPMediaEntity {
    /* instance variables */
    Q _containedMediaTypes;
    B _initializedContainedMediaTypes;
    @"NSArray" _items;
    Q _itemsCount;
    @"MPMediaQuery" _itemsQuery;
    @"MPMediaItem" _representativeItem;
}

@property (Tq,R,N) groupingType;
@property (T@"NSArray",R,N) items;
@property (T@"MPMediaItem",R,N) representativeItem;
@property (TQ,R,N) count;
@property (TQ,R,N) mediaTypes;

/* class methods */
+[MPMediaItemCollection supportsSecureCoding];
+[MPMediaItemCollection titlePropertyForGroupingType:];
+[MPMediaItemCollection collectionWithItems:];
+[MPMediaItemCollection sortTitlePropertyForGroupingType:];
+[MPMediaItemCollection representativePersistentIDPropertyForGroupingType:];
+[MPMediaItemCollection artworkCatalogCachePropertiesForGroupingType:];

/* instance methods */
-[MPMediaItemCollection init];
-[MPMediaItemCollection initWithCoder:];
-[MPMediaItemCollection encodeWithCoder:];
-[MPMediaItemCollection count];
-[MPMediaItemCollection items];
-[MPMediaItemCollection initWithItems:];
-[MPMediaItemCollection mediaTypes];
-[MPMediaItemCollection representativeItem];
-[MPMediaItemCollection artworkCatalog];
-[MPMediaItemCollection initWithMultiverseIdentifier:];
-[MPMediaItemCollection setValue:forProperty:withCompletionBlock:];
-[MPMediaItemCollection multiverseIdentifier];
-[MPMediaItemCollection groupingType];
-[MPMediaItemCollection initWithItemsQuery:];
-[MPMediaItemCollection itemsQuery];
-[MPMediaItemCollection MPSD_hasDownloadingItem];
-[MPMediaItemCollection albumArtistArtworkCatalog];
-[MPMediaItemCollection artistArtworkCatalog];
-[MPMediaItemCollection _artworkCatalogRepresentativeItem];
-[MPMediaItemCollection MPSD_hasDownloadableItem];
-[MPMediaItemCollection setValue:forProperty:];

@end

@interface MPMediaLibrary : NSObject <NSSecureCoding> {
    /* instance variables */
    @"<MPMediaLibraryDataProviderPrivate>" _libraryDataProvider;
    q _libraryChangeObservers;
    @"NSObject<OS_dispatch_queue>" _entityCacheQueue;
    @"NSObject<OS_dispatch_queue>" _fixedQueue;
    @"NSArray" _notificationObservers;
    @"QueryCriteriaResultsCache" _itemsForCriteriaCache;
    @"QueryCriteriaResultsCache" _hasItemsForCriteriaCache;
    @"QueryCriteriaResultsCache" _countOfItemsForCriteriaCache;
    @"QueryCriteriaResultsCache" _itemResultSetsForCriteriaCache;
    @"QueryCriteriaResultsCache" _collectionsForCriteriaCache;
    @"QueryCriteriaResultsCache" _hasCollectionsForCriteriaCache;
    @"QueryCriteriaResultsCache" _countOfCollectionsForCriteriaCache;
    @"QueryCriteriaResultsCache" _collectionsResultSetsForCriteriaCache;
    @"NSMutableDictionary" _hasItemsDidLoadForCriteria;
    @"NSMutableDictionary" _hasCollectionsDidLoadForCriteria;
    @"NSMutableDictionary" _countOfCollectionsDidLoadForCriteria;
    @"NSMutableDictionary" _countOfItemsDidLoadForCriteria;
    @"NSMutableArray" _additionalLibraryFilterPredicates;
    @"NSObject<OS_dispatch_queue>" _additionalLibraryFilterPredicatesAccessQueue;
    @"NSPointerArray" _connectionAssertions;
    @"NSObject<OS_dispatch_queue>" _connectionAssertionsQueue;
    B _disconnectAfterReleasingAssertions;
    f _connectionProgress;
    q _removalReason;
    b1 _determinedHasMedia;
    b1 _hasMedia;
    b1 _determinedHasSongs;
    b1 _hasSongs;
    b1 _determinedHasGeniusMixes;
    b1 _hasGeniusMixes;
    b1 _determinedHasPlaylists;
    b1 _hasPlaylists;
    b1 _determinedHasComposers;
    b1 _hasComposers;
    b1 _determinedHasPodcasts;
    b1 _hasPodcasts;
    b1 _determinedHasUbiquitousBookmarkableItems;
    b1 _hasUbiquitousBookmarkableContent;
    b1 _determinedHasAudiobooks;
    b1 _hasAudiobooks;
    q _cloudFilteringType;
    B _filteringDisabled;
    B _hasVideos;
    B _determinedHasVideos;
    B _hasMusicVideos;
    B _determinedHasMusicVideos;
    B _hasAudibleAudioBooks;
    B _determinedHasAudibleAudioBooks;
    B _hasMovies;
    B _determinedHasMovies;
    B _hasCompilations;
    B _determinedHasCompilations;
    B _hasITunesU;
    B _determinedHasITunesU;
    B _hasVideoITunesU;
    B _determinedHasVideoITunesU;
    B _hasMovieRentals;
    B _determinedHasMovieRentals;
    B _hasTVShows;
    B _determinedHasTVShows;
    B _hasHomeVideos;
    B _determinedHasHomeVideos;
    B _hasVideoPodcasts;
    B _determinedHasVideoPodcasts;
    C _originalCellNetworkFlags;
    C _originalWiFiNetworkFlags;
    @ __MLCoreStorage;
}

@property (T{shared_ptr<mlcore::Library>=^{Library}^{__shared_weak_count}},R,N) _MediaLibrary_coreLibrary;
@property (T@"NSURL",R,N) protectedContentSupportStorageURL;
@property (T@"NSString",R,N) _syncValidity;
@property (Tq,N) removalReason;
@property (T@,&,N,V__MLCoreStorage) _MLCoreStorage;
@property (T@"NSDate",R,N) lastModifiedDate;

/* class methods */
+[MPMediaLibrary initialize];
+[MPMediaLibrary supportsSecureCoding];
+[MPMediaLibrary authorizationStatus];
+[MPMediaLibrary deviceMediaLibrary];
+[MPMediaLibrary setRunLoopForNotifications:];
+[MPMediaLibrary requestAuthorization:];
+[MPMediaLibrary mediaLibraries];
+[MPMediaLibrary _endDiscoveringMediaLibrariesIfAllowed];
+[MPMediaLibrary _mediaLibraries];
+[MPMediaLibrary _libraryDataProviders];
+[MPMediaLibrary _libraryForDataProvider:];
+[MPMediaLibrary companionDeviceActiveStoreAccountIsSubscriber];
+[MPMediaLibrary setDefaultMediaLibrary:];
+[MPMediaLibrary beginDiscoveringMediaLibraries];
+[MPMediaLibrary endDiscoveringMediaLibraries];
+[MPMediaLibrary isLibraryServerDisabled];
+[MPMediaLibrary setLibraryServerDisabled:];
+[MPMediaLibrary sharedMediaLibraries];
+[MPMediaLibrary mediaLibraryWithUniqueIdentifier:];
+[MPMediaLibrary libraryDataProviders];
+[MPMediaLibrary addLibraryDataProvider:];
+[MPMediaLibrary removeLibraryDataProvider:removalReason:];
+[MPMediaLibrary reloadLibraryDataProvider:];
+[MPMediaLibrary postEntitiesAddedOrRemovedNotificationForLibraryDataProvider:];
+[MPMediaLibrary reloadDynamicPropertiesForLibraryDataProvider:];
+[MPMediaLibrary reloadInvisiblePropertiesForLibraryDataProvider:];
+[MPMediaLibrary reloadDisplayValuesForLibraryDataProvider:];
+[MPMediaLibrary syncGenerationDidChangeForLibraryDataProvider:];
+[MPMediaLibrary uniqueIdentifierDidChangeForLibraryDataProvider:];
+[MPMediaLibrary defaultMediaLibrary];

/* instance methods */
-[MPMediaLibrary init];
-[MPMediaLibrary initWithCoder:];
-[MPMediaLibrary encodeWithCoder:];
-[MPMediaLibrary dealloc];
-[MPMediaLibrary isEqual:];
-[MPMediaLibrary hash];
-[MPMediaLibrary description];
-[MPMediaLibrary name];
-[MPMediaLibrary _didReceiveMemoryWarning:];
-[MPMediaLibrary _disconnect];
-[MPMediaLibrary uniqueIdentifier];
-[MPMediaLibrary disconnect];
-[MPMediaLibrary status];
-[MPMediaLibrary setValues:forProperties:forItemPersistentIDs:];
-[MPMediaLibrary itemWithPersistentID:verifyExistence:];
-[MPMediaLibrary _MediaLibrary_coreLibrary];
-[MPMediaLibrary playlistWithPersistentID:];
-[MPMediaLibrary removePlaylist:];
-[MPMediaLibrary deleteItems:];
-[MPMediaLibrary errorResolverForItem:];
-[MPMediaLibrary lastModifiedDate];
-[MPMediaLibrary connectionAssertionWithIdentifier:];
-[MPMediaLibrary preferredAudioLanguages];
-[MPMediaLibrary preferredSubtitleLanguages];
-[MPMediaLibrary completeMyCollectionArtworkDataSource];
-[MPMediaLibrary artworkDataSource];
-[MPMediaLibrary protectedContentSupportStorageURL];
-[MPMediaLibrary _MLCoreStorage];
-[MPMediaLibrary set_MLCoreStorage:];
-[MPMediaLibrary isGeniusEnabled];
-[MPMediaLibrary addNonLibraryOwnedPlaylistWithGlobalID:completion:];
-[MPMediaLibrary performStoreItemLibraryImport:withCompletion:];
-[MPMediaLibrary collectionWithPersistentID:groupingType:];
-[MPMediaLibrary collectionWithPersistentID:groupingType:verifyExistence:];
-[MPMediaLibrary libraryDataProvider];
-[MPMediaLibrary collectionExistsContainedWithinPersistentIDs:count:groupingType:existentPID:];
-[MPMediaLibrary collectionExistsWithName:groupingType:existentPID:];
-[MPMediaLibrary importArtworkTokenForEntityPersistentID:entityType:artworkToken:artworkType:sourceType:];
-[MPMediaLibrary importOriginalArtworkFromImageData:withArtworkToken:artworkType:sourceType:mediaType:];
-[MPMediaLibrary addItemWithProductID:completionHandler:];
-[MPMediaLibrary addGlobalPlaylistWithID:andAddToCloudLibrary:completion:];
-[MPMediaLibrary itemExistsWithPersistentID:];
-[MPMediaLibrary collectionExistsWithPersistentID:groupingType:];
-[MPMediaLibrary entityWithMultiverseIdentifier:];
-[MPMediaLibrary _itemsForQueryCriteria:];
-[MPMediaLibrary _collectionsForQueryCriteria:];
-[MPMediaLibrary _hasItemsForQueryCriteria:];
-[MPMediaLibrary _hasCollectionsForQueryCriteria:];
-[MPMediaLibrary _countOfItemsForQueryCriteria:];
-[MPMediaLibrary _countOfCollectionsForQueryCriteria:];
-[MPMediaLibrary _itemPersistentIdentifiersForQueryCriteria:];
-[MPMediaLibrary _collectionPersistentIdentifiersForQueryCriteria:];
-[MPMediaLibrary newPlaylistWithPersistentID:];
-[MPMediaLibrary multiverseIdentifierForCollectionWithPersistentID:groupingType:];
-[MPMediaLibrary multiverseIdentifierForTrackWithPersistentID:];
-[MPMediaLibrary itemWithPersistentID:];
-[MPMediaLibrary decodeItemWithCoder:];
-[MPMediaLibrary populateLocationPropertiesOfItem:withPath:assetProtectionType:];
-[MPMediaLibrary clearLocationPropertiesOfItem:];
-[MPMediaLibrary endGeneratingLibraryChangeNotifications];
-[MPMediaLibrary _clearPendingDisconnection];
-[MPMediaLibrary _reloadLibraryForContentsChangeWithNotificationInfo:];
-[MPMediaLibrary _scheduleLibraryChangeNotificationPostingBlock:];
-[MPMediaLibrary _setupNotifications];
-[MPMediaLibrary setLibraryFilterPredicates];
-[MPMediaLibrary _tearDownNotifications];
-[MPMediaLibrary _clearCachedEntitiesIncludingResultSets:];
-[MPMediaLibrary _clearCachedContentDataAndResultSets:];
-[MPMediaLibrary _reloadLibraryForRestrictionsChange];
-[MPMediaLibrary currentEntityRevision];
-[MPMediaLibrary syncGenerationID];
-[MPMediaLibrary playlistGeneration];
-[MPMediaLibrary writable];
-[MPMediaLibrary hasMediaOfType:];
-[MPMediaLibrary hasGeniusMixes];
-[MPMediaLibrary hasSongs];
-[MPMediaLibrary hasUbiquitousBookmarkableItems];
-[MPMediaLibrary _checkHasContent:determined:mediaType:queryHasEntitiesBlock:];
-[MPMediaLibrary _checkHasContent:determined:queryHasEntitiesBlock:];
-[MPMediaLibrary playlistExistsWithPersistentID:];
-[MPMediaLibrary localizedSectionHeaderForSectionIndex:];
-[MPMediaLibrary localizedSectionIndexTitles];
-[MPMediaLibrary addPlaylistWithName:activeGeniusPlaylist:];
-[MPMediaLibrary setValue:forDatabaseProperty:];
-[MPMediaLibrary valueForDatabaseProperty:];
-[MPMediaLibrary geniusItemsForSeedItem:completion:];
-[MPMediaLibrary requiresAuthentication];
-[MPMediaLibrary connectWithCompletionHandler:];
-[MPMediaLibrary performReadTransactionWithBlock:];
-[MPMediaLibrary isCurrentThreadInTransaction];
-[MPMediaLibrary syncValidity];
-[MPMediaLibrary entityCache];
-[MPMediaLibrary entityWithLibraryURL:];
-[MPMediaLibrary _persistentIDForAssetURL:];
-[MPMediaLibrary collectionExistsWithStoreID:groupingType:existentPID:];
-[MPMediaLibrary _getCachedValueForQueryCritiera:valueCriteriaCache:entitiesForCriteriaCache:didLoadBlocksByQueryCriteria:valueLoadedFromEntitiesArrayBlock:loadValueFromDataProviderBlock:];
-[MPMediaLibrary additionalLibraryFilterPredicates];
-[MPMediaLibrary cloudFilteringType];
-[MPMediaLibrary _canShowCloudTracksDidChangeNotification:];
-[MPMediaLibrary _displayValuesDidChangeNotification:];
-[MPMediaLibrary _initWithLibraryDataProvider:];
-[MPMediaLibrary setRemovalReason:];
-[MPMediaLibrary _reloadLibraryForDynamicPropertyChangeWithNotificationInfo:];
-[MPMediaLibrary _reloadLibraryForInvisiblePropertyChangeWithNotificationInfo:];
-[MPMediaLibrary addStoreItemIDs:andAddTracksToCloudLibrary:withCompletion:];
-[MPMediaLibrary addTracksToMyLibrary:];
-[MPMediaLibrary addNonLibraryOwnedPlaylistsWithGlobalIDs:completion:];
-[MPMediaLibrary recordPlayEventForAlbumPersistentID:];
-[MPMediaLibrary recordPlayEventForPlaylistPersistentID:];
-[MPMediaLibrary addLibraryFilterPredicate:];
-[MPMediaLibrary removeLibraryFilterPredicate:];
-[MPMediaLibrary removalReason];
-[MPMediaLibrary modificationToken];
-[MPMediaLibrary libraryHasBeenModifiedWithToken:];
-[MPMediaLibrary hasMedia];
-[MPMediaLibrary hasPlaylists];
-[MPMediaLibrary hasArtists];
-[MPMediaLibrary hasAlbums];
-[MPMediaLibrary hasPodcasts];
-[MPMediaLibrary hasGenres];
-[MPMediaLibrary hasComposers];
-[MPMediaLibrary hasAudiobooks];
-[MPMediaLibrary hasVideos];
-[MPMediaLibrary hasMusicVideos];
-[MPMediaLibrary hasAudibleAudioBooks];
-[MPMediaLibrary hasMovies];
-[MPMediaLibrary hasCompilations];
-[MPMediaLibrary hasITunesUContent];
-[MPMediaLibrary hasAudioITunesUContent];
-[MPMediaLibrary hasVideoITunesUContent];
-[MPMediaLibrary hasMovieRentals];
-[MPMediaLibrary hasTVShows];
-[MPMediaLibrary hasHomeVideos];
-[MPMediaLibrary hasVideoPodcasts];
-[MPMediaLibrary itemExistsInDatabaseWithPersistentID:];
-[MPMediaLibrary itemWithStoreID:];
-[MPMediaLibrary playbackHistoryPlaylist];
-[MPMediaLibrary addPlaylistWithName:];
-[MPMediaLibrary setSyncPlaylistId:];
-[MPMediaLibrary syncPlaylistId];
-[MPMediaLibrary homeSharingDatabaseID];
-[MPMediaLibrary URLForHomeSharingRequest:];
-[MPMediaLibrary downloadAsset:completionHandler:];
-[MPMediaLibrary connectWithAuthenticationData:completionBlock:];
-[MPMediaLibrary connectionProgress];
-[MPMediaLibrary entityWithSpotlightIdentifier:];
-[MPMediaLibrary entityWithPersistentID:entityType:];
-[MPMediaLibrary isValidAssetURL:];
-[MPMediaLibrary pathForAssetURL:];
-[MPMediaLibrary setCloudFilteringType:];
-[MPMediaLibrary _removeConnectionAssertion:];
-[MPMediaLibrary addStoreItem:andAddTracksToCloudLibrary:withCompletion:];
-[MPMediaLibrary addAdvertisementItemWithDictionary:completion:];
-[MPMediaLibrary getPlaylistWithUUID:creationMetadata:completionHandler:];
-[MPMediaLibrary addPlaylistStoreItemsWithMetadata:completion:];
-[MPMediaLibrary enumerateEntityChangesAfterSyncAnchor:maximumRevisionType:inUsersLibrary:usingBlock:];
-[MPMediaLibrary enumerateEntityChangesAfterSyncAnchor:maximumRevisionType:usingBlock:];
-[MPMediaLibrary _syncValidity];
-[MPMediaLibrary enumerateEntityChangesAfterSyncAnchor:usingBlock:];
-[MPMediaLibrary filterAvailableContentGroups:withOptions:];
-[MPMediaLibrary beginGeneratingLibraryChangeNotifications];
-[MPMediaLibrary databasePath];
-[MPMediaLibrary performTransactionWithBlock:];
-[MPMediaLibrary removeItems:];

@end

@interface MPMediaLibraryAlbumAppData : NSObject {
    /* instance variables */
    q _version;
    @"NSDictionary" _appDataDict;
    @"NSMutableDictionary" _dirtyPopularityDict;
}

@property (Tq,R,N,V_version) version;

/* instance methods */
-[MPMediaLibraryAlbumAppData init];
-[MPMediaLibraryAlbumAppData version];
-[MPMediaLibraryAlbumAppData setSongPopularity:forAdamID:];
-[MPMediaLibraryAlbumAppData songPopularityForAdamID:];
-[MPMediaLibraryAlbumAppData initWithAppDataDictionary:];
-[MPMediaLibraryAlbumAppData setSongPopularity:forIdentifierSet:];
-[MPMediaLibraryAlbumAppData songPopularityForIdentifiers:];
-[MPMediaLibraryAlbumAppData createAppDataDictionary];

@end

@interface MPMediaLibraryArtwork : NSObject {
    /* instance variables */
    @"NSArray" _validSizes;
    @"MPMediaLibraryArtworkRequest" _artworkRequest;
    @"ML3Artwork" _artwork;
}

@property (T@"MPMediaLibraryArtworkRequest",W,N,V_artworkRequest) artworkRequest;
@property (T@"ML3Artwork",&,N,V_artwork) artwork;
@property (T@"NSArray",R,N,V_validSizes) validSizes;
@property (T@"NSURL",R,C,N) originalFileURL;
@property (T@"NSDictionary",C,N) effectsMetadata;

/* class methods */
+[MPMediaLibraryArtwork availableArtworkWithRequest:];
+[MPMediaLibraryArtwork artworkExistsForRequest:];
+[MPMediaLibraryArtwork needsToFetchArtworkForRequest:];
+[MPMediaLibraryArtwork fetchArtworkForRequest:completionHandler:];
+[MPMediaLibraryArtwork cancelFetchingArtworkForRequest:];

/* instance methods */
-[MPMediaLibraryArtwork isEqual:];
-[MPMediaLibraryArtwork hash];
-[MPMediaLibraryArtwork artwork];
-[MPMediaLibraryArtwork setArtwork:];
-[MPMediaLibraryArtwork setArtworkRequest:];
-[MPMediaLibraryArtwork artworkRequest];
-[MPMediaLibraryArtwork imageFileURLForSize:];
-[MPMediaLibraryArtwork originalFileURL];
-[MPMediaLibraryArtwork imageFileURLForEffect:];
-[MPMediaLibraryArtwork validSizes];
-[MPMediaLibraryArtwork effectsMetadata];
-[MPMediaLibraryArtwork setEffectsMetadata:];

@end

@interface MPMediaLibraryArtworkDataSource : NSObject <MPArtworkDataSource> {
    /* instance variables */
    B _usesFallbackCache;
    @"NSCache" _fallbackCache;
    @"MPArtworkResizeUtility" _artworkResizeUtility;
}

@property (T@"NSCache",&,N,V_fallbackCache) fallbackCache;
@property (T@"MPArtworkResizeUtility",&,N,V_artworkResizeUtility) artworkResizeUtility;
@property (TB,N,V_usesFallbackCache) usesFallbackCache;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPMediaLibraryArtworkDataSource init];
-[MPMediaLibraryArtworkDataSource existingArtworkEffectResultForEffectType:catalog:options:];
-[MPMediaLibraryArtworkDataSource loadArtworkEffectResultForEffectType:catalog:options:systemEffectHandler:completionHandler:];
-[MPMediaLibraryArtworkDataSource areRepresentationsAvailableForCatalog:];
-[MPMediaLibraryArtworkDataSource isRepresentation:bestRepresentationForArtworkCatalog:];
-[MPMediaLibraryArtworkDataSource existingRepresentationForArtworkCatalog:];
-[MPMediaLibraryArtworkDataSource loadRepresentationForArtworkCatalog:completionHandler:];
-[MPMediaLibraryArtworkDataSource cancelLoadingRepresentationForArtworkCatalog:];
-[MPMediaLibraryArtworkDataSource visualIdenticalityIdentifierForCatalog:];
-[MPMediaLibraryArtworkDataSource hasExistingRepresentationOnDiskForArtworkCatalog:];
-[MPMediaLibraryArtworkDataSource _cachedRepresentationForCatalog:];
-[MPMediaLibraryArtworkDataSource _isRepresentation:validForCatalog:];
-[MPMediaLibraryArtworkDataSource _representationAtSize:forCatalog:];
-[MPMediaLibraryArtworkDataSource _cacheRepresentation:forCatalog:];
-[MPMediaLibraryArtworkDataSource _resizeArtwork:forCatalog:toSize:completionHandler:];
-[MPMediaLibraryArtworkDataSource _resizeOriginalArtworkForArtworkCatalog:completionHandler:];
-[MPMediaLibraryArtworkDataSource usesFallbackCache];
-[MPMediaLibraryArtworkDataSource fallbackCache];
-[MPMediaLibraryArtworkDataSource _isRepresentationSize:validForFittingSize:];
-[MPMediaLibraryArtworkDataSource artworkResizeUtility];
-[MPMediaLibraryArtworkDataSource setUsesFallbackCache:];
-[MPMediaLibraryArtworkDataSource setFallbackCache:];
-[MPMediaLibraryArtworkDataSource setArtworkResizeUtility:];

@end

@interface MPMediaLibraryArtworkRequest : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessSerialQueue;
    Q _mediaType;
    B _hasRetrievedTokens;
    @"ML3MusicLibrary" _library;
    q _artworkType;
    Q _libraryID;
    q _entityType;
    @"MPMediaLibraryArtwork" _libraryArtwork;
    d _retrievalTime;
    @"NSString" _availableArtworkToken;
    @"NSString" _fetchableArtworkToken;
    @"NSNumber" _fetchableArtworkSource;
}

@property (T@"MPMediaLibraryArtwork",&,N,V_libraryArtwork) libraryArtwork;
@property (T@"ML3MusicLibrary",R,N,V_library) library;
@property (Tq,R,N,V_artworkType) artworkType;
@property (TQ,R,N,V_libraryID) libraryID;
@property (Tq,R,N,V_entityType) entityType;
@property (Td,N,V_retrievalTime) retrievalTime;
@property (TQ,R,N) mediaType;
@property (T@"NSString",C,N,V_availableArtworkToken) availableArtworkToken;
@property (T@"NSString",C,N,V_fetchableArtworkToken) fetchableArtworkToken;
@property (T@"NSNumber",C,N,V_fetchableArtworkSource) fetchableArtworkSource;

/* instance methods */
-[MPMediaLibraryArtworkRequest isEqual:];
-[MPMediaLibraryArtworkRequest hash];
-[MPMediaLibraryArtworkRequest description];
-[MPMediaLibraryArtworkRequest artworkType];
-[MPMediaLibraryArtworkRequest library];
-[MPMediaLibraryArtworkRequest initWithLibrary:identifier:entityType:artworkType:];
-[MPMediaLibraryArtworkRequest setAvailableArtworkToken:];
-[MPMediaLibraryArtworkRequest setFetchableArtworkToken:];
-[MPMediaLibraryArtworkRequest setFetchableArtworkSource:];
-[MPMediaLibraryArtworkRequest initWithML3Library:identifier:entityType:artworkType:];
-[MPMediaLibraryArtworkRequest setRetrievalTime:];
-[MPMediaLibraryArtworkRequest initWithLibrary:identifier:entityType:artworkType:mediaType:];
-[MPMediaLibraryArtworkRequest _updateTokens];
-[MPMediaLibraryArtworkRequest libraryID];
-[MPMediaLibraryArtworkRequest retrievalTime];
-[MPMediaLibraryArtworkRequest availableArtworkToken];
-[MPMediaLibraryArtworkRequest fetchableArtworkToken];
-[MPMediaLibraryArtworkRequest fetchableArtworkSource];
-[MPMediaLibraryArtworkRequest clearFailedFetchableToken];
-[MPMediaLibraryArtworkRequest promoteFetchableArtworkTokenIfNeeded];
-[MPMediaLibraryArtworkRequest libraryArtwork];
-[MPMediaLibraryArtworkRequest setLibraryArtwork:];
-[MPMediaLibraryArtworkRequest entityType];
-[MPMediaLibraryArtworkRequest mediaType];

@end

@interface MPMediaLibraryConnectionAssertion : NSObject {
    /* instance variables */
    @"MPMediaLibrary" _library;
    @"NSString" _identifier;
}

@property (T@"NSString",R,N,V_identifier) identifier;

/* instance methods */
-[MPMediaLibraryConnectionAssertion dealloc];
-[MPMediaLibraryConnectionAssertion description];
-[MPMediaLibraryConnectionAssertion identifier];
-[MPMediaLibraryConnectionAssertion _initWithMediaLibrary:identifier:];

@end

@interface MPMediaLibraryDataProviderML3 : NSObject <MPMediaLibraryDataProviderPrivate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _backgroundTaskQueue;
    Q _backgroundTask;
    Q _backgroundTaskCount;
    B _hasScheduledEventPosting;
    i _refreshState;
    @"NSString" _uniqueIdentifier;
    @"NSOperationQueue" _setValuesWidthLimitedQueue;
    @"NSObject<OS_dispatch_queue>" _entitiesAddedOrRemovedNotificationQueue;
    @"NSObject<OS_dispatch_source>" _entitiesAddedOrRemovedCoalescingTimer;
    @"ML3MusicLibrary" _library;
    @"MPMediaEntityCache" _entityCache;
    @"<MPArtworkDataSource>" _artworkDataSource;
}

@property (T@"ML3MusicLibrary",&,N,V_library) library;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N) name;
@property (T@"NSString",R,N) uniqueIdentifier;
@property (T@"MPMediaEntityCache",R,N,V_entityCache) entityCache;
@property (T@"<MPArtworkDataSource>",R,N,V_artworkDataSource) artworkDataSource;
@property (TB,R,N) requiresAuthentication;
@property (T@"NSSet",R,N) propertiesToCache;
@property (T@"NSString",R,N) syncValidity;
@property (T@"NSString",R,N) databasePath;
@property (Tq,R,N) playbackHistoryPlaylistPersistentID;
@property (TB,R,N) isGeniusEnabled;
@property (T@"NSArray",R,N) preferredAudioLanguages;
@property (T@"NSArray",R,N) preferredSubtitleLanguages;
@property (T@"<MPArtworkDataSource>",R,N) completeMyCollectionArtworkDataSource;
@property (T@"NSArray",R,N) localizedSectionIndexTitles;

/* class methods */
+[MPMediaLibraryDataProviderML3 _unadjustedValueForMPProperty:withDefaultValue:];
+[MPMediaLibraryDataProviderML3 _unadjustedValueForItemTimeWithDefaultValue:];
+[MPMediaLibraryDataProviderML3 _unadjustedValueForItemDateWithDefaultValue:];
+[MPMediaLibraryDataProviderML3 _unadjustedValueForItemPropertyRatingWithDefaultValue:];
+[MPMediaLibraryDataProviderML3 _unadjustedValueForItemPropertyVolumeAdjustmentWithDefaultValue:];
+[MPMediaLibraryDataProviderML3 _unadjustedValueForItemPropertyVolumeNormalizationWithDefaultValue:];

/* instance methods */
-[MPMediaLibraryDataProviderML3 dealloc];
-[MPMediaLibraryDataProviderML3 name];
-[MPMediaLibraryDataProviderML3 uniqueIdentifier];
-[MPMediaLibraryDataProviderML3 setValues:forProperties:forItemPersistentIDs:];
-[MPMediaLibraryDataProviderML3 library];
-[MPMediaLibraryDataProviderML3 lastModifiedDate];
-[MPMediaLibraryDataProviderML3 preferredAudioLanguages];
-[MPMediaLibraryDataProviderML3 preferredSubtitleLanguages];
-[MPMediaLibraryDataProviderML3 artworkDataSource];
-[MPMediaLibraryDataProviderML3 performStoreItemLibraryImport:withCompletion:];
-[MPMediaLibraryDataProviderML3 collectionExistsContainedWithinPersistentIDs:count:groupingType:existentPID:];
-[MPMediaLibraryDataProviderML3 collectionExistsWithName:groupingType:existentPID:];
-[MPMediaLibraryDataProviderML3 importArtworkTokenForEntityPersistentID:entityType:artworkToken:artworkType:sourceType:];
-[MPMediaLibraryDataProviderML3 importOriginalArtworkFromImageData:withArtworkToken:artworkType:sourceType:mediaType:];
-[MPMediaLibraryDataProviderML3 addGlobalPlaylistWithID:andAddToCloudLibrary:completion:];
-[MPMediaLibraryDataProviderML3 itemExistsWithPersistentID:];
-[MPMediaLibraryDataProviderML3 collectionExistsWithPersistentID:groupingType:];
-[MPMediaLibraryDataProviderML3 loadValueForAggregateFunction:onCollectionsForProperty:queryCriteria:completionBlock:];
-[MPMediaLibraryDataProviderML3 loadValueForAggregateFunction:onItemsForProperty:queryCriteria:completionBlock:];
-[MPMediaLibraryDataProviderML3 enumerateItemIdentifiersForQueryCriteria:ordered:cancelBlock:usingBlock:];
-[MPMediaLibraryDataProviderML3 enumerateCollectionIdentifiersForQueryCriteria:ordered:cancelBlock:usingBlock:];
-[MPMediaLibraryDataProviderML3 multiverseIdentifierForCollectionWithPersistentID:groupingType:];
-[MPMediaLibraryDataProviderML3 multiverseIdentifierForTrackWithPersistentID:];
-[MPMediaLibraryDataProviderML3 sdk_addItemWithOpaqueID:withCompletion:];
-[MPMediaLibraryDataProviderML3 currentEntityRevision];
-[MPMediaLibraryDataProviderML3 syncGenerationID];
-[MPMediaLibraryDataProviderML3 playlistGeneration];
-[MPMediaLibraryDataProviderML3 writable];
-[MPMediaLibraryDataProviderML3 hasMediaOfType:];
-[MPMediaLibraryDataProviderML3 hasGeniusMixes];
-[MPMediaLibraryDataProviderML3 hasUbiquitousBookmarkableItems];
-[MPMediaLibraryDataProviderML3 playlistExistsWithPersistentID:];
-[MPMediaLibraryDataProviderML3 itemPersistentIDForStoreID:];
-[MPMediaLibraryDataProviderML3 localizedSectionHeaderForSectionIndex:];
-[MPMediaLibraryDataProviderML3 localizedSectionIndexTitles];
-[MPMediaLibraryDataProviderML3 playbackHistoryPlaylistPersistentID];
-[MPMediaLibraryDataProviderML3 addPlaylistWithValuesForProperties:];
-[MPMediaLibraryDataProviderML3 setValue:forDatabaseProperty:];
-[MPMediaLibraryDataProviderML3 valueForDatabaseProperty:];
-[MPMediaLibraryDataProviderML3 deleteItemsWithIdentifiers:count:];
-[MPMediaLibraryDataProviderML3 removeItemsWithIdentifiers:count:];
-[MPMediaLibraryDataProviderML3 removePlaylistWithIdentifier:];
-[MPMediaLibraryDataProviderML3 populateLocationPropertiesOfItemWithIdentifier:withPath:assetProtectionType:];
-[MPMediaLibraryDataProviderML3 clearLocationPropertiesOfItemWithIdentifier:];
-[MPMediaLibraryDataProviderML3 performReadTransactionWithBlock:];
-[MPMediaLibraryDataProviderML3 isCurrentThreadInTransaction];
-[MPMediaLibraryDataProviderML3 syncValidity];
-[MPMediaLibraryDataProviderML3 entityCache];
-[MPMediaLibraryDataProviderML3 collectionExistsWithStoreID:groupingType:existentPID:];
-[MPMediaLibraryDataProviderML3 itemResultSetForQueryCriteria:];
-[MPMediaLibraryDataProviderML3 loadQueryCriteria:hasItemsWithCompletionBlock:];
-[MPMediaLibraryDataProviderML3 loadQueryCriteria:hasCollectionsWithCompletionBlock:];
-[MPMediaLibraryDataProviderML3 loadQueryCriteria:countOfItemsWithCompletionBlock:];
-[MPMediaLibraryDataProviderML3 loadQueryCriteria:countOfCollectionsWithCompletionBlock:];
-[MPMediaLibraryDataProviderML3 collectionResultSetForQueryCriteria:];
-[MPMediaLibraryDataProviderML3 setLibraryEntityFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProviderML3 setLibraryContainerFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProviderML3 setLibraryPublicEntityFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProviderML3 setLibraryPublicContainerFilterPredicatesWithCloudFilteringType:additionalFilterPredicates:];
-[MPMediaLibraryDataProviderML3 sdk_addPlaylistWithValuesForProperties:];
-[MPMediaLibraryDataProviderML3 addPlaylistStoreItemsForLookupItems:withCompletion:];
-[MPMediaLibraryDataProviderML3 addTracksToMyLibrary:];
-[MPMediaLibraryDataProviderML3 addNonLibraryOwnedPlaylistsWithGlobalIDs:completion:];
-[MPMediaLibraryDataProviderML3 recordPlayEventForAlbumPersistentID:];
-[MPMediaLibraryDataProviderML3 recordPlayEventForPlaylistPersistentID:];
-[MPMediaLibraryDataProviderML3 enumerateEntityChangesAfterSyncAnchor:maximumRevisionType:inUsersLibrary:itemBlock:collectionBlock:];
-[MPMediaLibraryDataProviderML3 loadProperties:ofItemWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 setValue:forProperty:ofItemWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 loadProperties:ofCollectionWithIdentifier:groupingType:completionBlock:];
-[MPMediaLibraryDataProviderML3 setValue:forProperty:ofCollectionWithIdentifier:groupingType:completionBlock:];
-[MPMediaLibraryDataProviderML3 setValue:forProperty:ofPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 setItemsWithIdentifiers:forPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 addItemWithIdentifier:toPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 addItemsWithIdentifiers:toPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 sdk_addItemWithOpaqueIdentifier:toPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 removeItemsAtIndexes:inPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 removeAllItemsInPlaylistWithIdentifier:];
-[MPMediaLibraryDataProviderML3 removeFirstItemFromPlaylistWithIdentifier:];
-[MPMediaLibraryDataProviderML3 moveItemFromIndex:toIndex:inPlaylistWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderML3 _libraryContentsDidChange:];
-[MPMediaLibraryDataProviderML3 _libraryEntitiesAddedOrRemoved:];
-[MPMediaLibraryDataProviderML3 _dynamicPropertiesDidChange:];
-[MPMediaLibraryDataProviderML3 _invisiblePropertiesDidChange:];
-[MPMediaLibraryDataProviderML3 _displayValuesDidChange:];
-[MPMediaLibraryDataProviderML3 _syncGenerationDidChange:];
-[MPMediaLibraryDataProviderML3 _libraryUIDDidChange:];
-[MPMediaLibraryDataProviderML3 _libraryCloudLibraryAvailabilityDidChange:];
-[MPMediaLibraryDataProviderML3 _postEvents];
-[MPMediaLibraryDataProviderML3 performBackgroundTaskWithBlock:];
-[MPMediaLibraryDataProviderML3 _importStoreItemElements:andAddTracksToCloudLibrary:usingCloudAdamID:withCompletion:];
-[MPMediaLibraryDataProviderML3 _addGlobalPlaylistsToLibraryDatabase:asLibraryOwned:completion:];
-[MPMediaLibraryDataProviderML3 adjustedValueForMPProperty:ofEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _loadValueForAggregateFunction:entityClass:property:query:completionBlock:];
-[MPMediaLibraryDataProviderML3 _loadProperties:ofEntityWithIdentifier:ML3EntityClass:completionBlock:];
-[MPMediaLibraryDataProviderML3 ML3SystemFilterPredicatesWithGroupingType:cloudTrackFilteringType:subscriptionFilteringOptions:additionalFilterPredicates:];
-[MPMediaLibraryDataProviderML3 systemFilterPredicatesWithGroupingType:cloudTrackFilteringType:subscriptionFilteringOptions:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyAssetURLOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemTimeOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyChapterArtworkTimesOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyChaptersOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyContentRatingOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemDateOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyEpisodeNumberOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyEQPresetOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyFilePathOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedPropertyMediaTypeOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyMovieInfoOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyRatingOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertySeasonNameOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertySeasonNumberOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyVerifiedIntegrityOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyVolumeAdjustmentOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedItemPropertyVolumeNormalizationOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _adjustedPlaylistPropertySeedItemsOfEntity:withDefaultValue:];
-[MPMediaLibraryDataProviderML3 _dataProviderSupportsEntityChangeTracking];
-[MPMediaLibraryDataProviderML3 _coalesceEvents];
-[MPMediaLibraryDataProviderML3 setLibrary:];
-[MPMediaLibraryDataProviderML3 _removeEntitiesWithIdentifiers:count:entityClass:];
-[MPMediaLibraryDataProviderML3 initWithLibrary:];
-[MPMediaLibraryDataProviderML3 databasePath];
-[MPMediaLibraryDataProviderML3 performTransactionWithBlock:];

@end

@interface MPMediaLibraryDataProviderSystemML3 : MPMediaLibraryDataProviderML3 {
    /* instance variables */
    @"<MPArtworkDataSource>" _completeMyCollectionArtworkDataSource;
    q _currentRevision;
    @"NSObject<OS_dispatch_queue>" _queue;
}

/* class methods */
+[MPMediaLibraryDataProviderSystemML3 _isGeniusEnabled];
+[MPMediaLibraryDataProviderSystemML3 _localizedGeniusErrorForError:];
+[MPMediaLibraryDataProviderSystemML3 _localizedCloudGeniusErrorForError:];

/* instance methods */
-[MPMediaLibraryDataProviderSystemML3 errorResolverForItem:];
-[MPMediaLibraryDataProviderSystemML3 completeMyCollectionArtworkDataSource];
-[MPMediaLibraryDataProviderSystemML3 isGeniusEnabled];
-[MPMediaLibraryDataProviderSystemML3 geniusItemsForSeedItem:completion:];
-[MPMediaLibraryDataProviderSystemML3 seedPlaylistWithIdentifier:withItemWithIdentifier:completionBlock:];
-[MPMediaLibraryDataProviderSystemML3 releaseGeniusClusterPlaylist:];
-[MPMediaLibraryDataProviderSystemML3 createGeniusClusterPlaylistWithSeedItemIdentifiers:count:error:];
-[MPMediaLibraryDataProviderSystemML3 generateItemIdentifiersForGeniusClusterPlaylist:count:error:];
-[MPMediaLibraryDataProviderSystemML3 updateEntitesToCurrentRevision];
-[MPMediaLibraryDataProviderSystemML3 supportsEntityChangeTrackingForMediaEntityType:collectionGroupingType:dataProviderClass:];
-[MPMediaLibraryDataProviderSystemML3 _initInstanceVariableOnce];
-[MPMediaLibraryDataProviderSystemML3 _seedCloudPlaylistWithTrack:container:completionBlock:];
-[MPMediaLibraryDataProviderSystemML3 _currentRevision];
-[MPMediaLibraryDataProviderSystemML3 initWithLibrary:];

@end

@interface MPMediaLibraryEntityTranslationContext : NSObject {
    /* instance variables */
    B _multiQuery;
    @"MPMediaLibrary" _mediaLibrary;
    @"NSArray" _allowedItemIdentifiers;
    @"NSArray" _scopedContainers;
    Q _filteringOptions;
    @"MPModelKind" _modelKind;
}

@property (T@"MPMediaLibrary",&,N,V_mediaLibrary) mediaLibrary;
@property (T@"NSArray",&,N,V_allowedItemIdentifiers) allowedItemIdentifiers;
@property (T@"NSArray",&,N,V_scopedContainers) scopedContainers;
@property (TB,N,GisMultiQuery,V_multiQuery) multiQuery;
@property (TQ,N,V_filteringOptions) filteringOptions;
@property (T@"MPModelKind",&,N,V_modelKind) modelKind;

/* instance methods */
-[MPMediaLibraryEntityTranslationContext filteringOptions];
-[MPMediaLibraryEntityTranslationContext setMediaLibrary:];
-[MPMediaLibraryEntityTranslationContext setModelKind:];
-[MPMediaLibraryEntityTranslationContext setScopedContainers:];
-[MPMediaLibraryEntityTranslationContext mediaLibrary];
-[MPMediaLibraryEntityTranslationContext scopedContainers];
-[MPMediaLibraryEntityTranslationContext setAllowedItemIdentifiers:];
-[MPMediaLibraryEntityTranslationContext setFilteringOptions:];
-[MPMediaLibraryEntityTranslationContext setMultiQuery:];
-[MPMediaLibraryEntityTranslationContext allowedItemIdentifiers];
-[MPMediaLibraryEntityTranslationContext modelKind];
-[MPMediaLibraryEntityTranslationContext isMultiQuery];

@end

@interface MPMediaLibraryEntityTranslator : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _propertiesToTranslators;
    @"NSMutableDictionary" _relationshipsToTranslators;
    B _transient;
    # _MPModelClass;
    ^{EntityClass=^^?{mutex={_opaque_pthread_mutex_t=q[56c]}}{unordered_map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::hash<std::__1::basic_string<char> >, std::__1::equal_to<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >={__hash_table<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::__unordered_map_hasher<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::hash<std::__1::basic_string<char> >, true>, std::__1::__unordered_map_equal<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::equal_to<std::__1::basic_string<char> >, true>, std::__1::allocator<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >={unique_ptr<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *[], std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> > >={__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> **, std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> > >=^^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>}{__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> >={__compressed_pair<unsigned long, std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> >=Q}}}}{__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>, std::__1::allocator<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> > >={__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>=^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>}}}{__compressed_pair<unsigned long, std::__1::__unordered_map_hasher<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::hash<std::__1::basic_string<char> >, true> >=Q}{__compressed_pair<float, std::__1::__unordered_map_equal<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::equal_to<std::__1::basic_string<char> >, true> >=f}}}{unordered_map<mlcore::ModelPropertyBase *, mlcore::EntityClass *, std::__1::hash<mlcore::ModelPropertyBase *>, std::__1::equal_to<mlcore::ModelPropertyBase *>, std::__1::allocator<std::__1::pair<mlcore::ModelPropertyBase *const, mlcore::EntityClass *> > >={__hash_table<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::__unordered_map_hasher<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::hash<mlcore::ModelPropertyBase *>, true>, std::__1::__unordered_map_equal<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::equal_to<mlcore::ModelPropertyBase *>, true>, std::__1::allocator<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *> > >={unique_ptr<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *[], std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> > >={__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> **, std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> > >=^^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>}{__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> >={__compressed_pair<unsigned long, std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> >=Q}}}}{__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>, std::__1::allocator<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> > >={__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>=^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>}}}{__compressed_pair<unsigned long, std::__1::__unordered_map_hasher<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::hash<mlcore::ModelPropertyBase *>, true> >=Q}{__compressed_pair<float, std::__1::__unordered_map_equal<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::equal_to<mlcore::ModelPropertyBase *>, true> >=f}}}} _entityClass;
    @? _allowedItemPredicatesBlock;
    @? _entityQueryBlock;
}

@property (T#,R,N,V_MPModelClass) MPModelClass;
@property (T^{EntityClass=^^?{mutex={_opaque_pthread_mutex_t=q[56c]}}{unordered_map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::hash<std::__1::basic_string<char> >, std::__1::equal_to<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >={__hash_table<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::__unordered_map_hasher<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::hash<std::__1::basic_string<char> >, true>, std::__1::__unordered_map_equal<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::equal_to<std::__1::basic_string<char> >, true>, std::__1::allocator<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >={unique_ptr<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *[], std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> > >={__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> **, std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> > >=^^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>}{__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> >={__compressed_pair<unsigned long, std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *> *> >=Q}}}}{__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>, std::__1::allocator<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> > >={__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>=^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, void *> *>}}}{__compressed_pair<unsigned long, std::__1::__unordered_map_hasher<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::hash<std::__1::basic_string<char> >, true> >=Q}{__compressed_pair<float, std::__1::__unordered_map_equal<std::__1::basic_string<char>, std::__1::__hash_value_type<std::__1::basic_string<char>, mlcore::ModelPropertyBase *>, std::__1::equal_to<std::__1::basic_string<char> >, true> >=f}}}{unordered_map<mlcore::ModelPropertyBase *, mlcore::EntityClass *, std::__1::hash<mlcore::ModelPropertyBase *>, std::__1::equal_to<mlcore::ModelPropertyBase *>, std::__1::allocator<std::__1::pair<mlcore::ModelPropertyBase *const, mlcore::EntityClass *> > >={__hash_table<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::__unordered_map_hasher<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::hash<mlcore::ModelPropertyBase *>, true>, std::__1::__unordered_map_equal<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::equal_to<mlcore::ModelPropertyBase *>, true>, std::__1::allocator<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *> > >={unique_ptr<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *[], std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> > >={__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> **, std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> > >=^^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>}{__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> >={__compressed_pair<unsigned long, std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *> *> >=Q}}}}{__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>, std::__1::allocator<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> > >={__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>=^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, void *> *>}}}{__compressed_pair<unsigned long, std::__1::__unordered_map_hasher<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::hash<mlcore::ModelPropertyBase *>, true> >=Q}{__compressed_pair<float, std::__1::__unordered_map_equal<mlcore::ModelPropertyBase *, std::__1::__hash_value_type<mlcore::ModelPropertyBase *, mlcore::EntityClass *>, std::__1::equal_to<mlcore::ModelPropertyBase *>, true> >=f}}}},R,N,V_entityClass) entityClass;
@property (TB,R,N,GisTransient,V_transient) transient;
@property (T@?,C,N,V_allowedItemPredicatesBlock) allowedItemPredicatesBlock;
@property (T@?,C,N,V_entityQueryBlock) entityQueryBlock;

/* class methods */
+[MPMediaLibraryEntityTranslator translatorForMPModelClass:];
+[MPMediaLibraryEntityTranslator _translatorForMPModelClass:mlcoreEntityClass:create:transient:];
+[MPMediaLibraryEntityTranslator translatorForTransientMPModelClass:];
+[MPMediaLibraryEntityTranslator translatorForMPModelClass:mlcoreEntityClass:];
+[MPMediaLibraryEntityTranslator MLCoreEntityClassForModelEntityClass:];

/* instance methods */
-[MPMediaLibraryEntityTranslator isTransient];
-[MPMediaLibraryEntityTranslator entityQueryForPropertySet:sortDescriptors:context:view:];
-[MPMediaLibraryEntityTranslator propertiesQueryForPropertySet:scopedContainers:allowedItemIdentifiers:view:];
-[MPMediaLibraryEntityTranslator mapPropertyKey:withPropertiesToFetch:valueTransformer:];
-[MPMediaLibraryEntityTranslator mapPropertyKey:withPropertiesToFetch:propertiesToSort:sortTransformer:valueTransformer:];
-[MPMediaLibraryEntityTranslator _propertyTranslatorForKeyPath:];
-[MPMediaLibraryEntityTranslator MPModelClass];
-[MPMediaLibraryEntityTranslator _propertyForKeyPath:];
-[MPMediaLibraryEntityTranslator _propertyMapForKeyPath:includePropertiesToSort:];
-[MPMediaLibraryEntityTranslator valueForKeyPath:forEntity:context:];
-[MPMediaLibraryEntityTranslator objectForPropertySet:entity:baseTranslator:prependKeyPath:context:];
-[MPMediaLibraryEntityTranslator MLCorePropertiesForPropertySet:withForeignPropertyBase:];
-[MPMediaLibraryEntityTranslator mapRelationshipKey:toModelClass:transient:usingForeignPropertyBase:];
-[MPMediaLibraryEntityTranslator mapRelationshipKey:toModelClass:transient:usingForeignPropertyBase:relationshipValidationProperties:isValidRelationshipHandler:];
-[MPMediaLibraryEntityTranslator MLCorePropertiesForPropertySet:];
-[MPMediaLibraryEntityTranslator entityQueryBlock];
-[MPMediaLibraryEntityTranslator MLCoreSortDescriptorsForModelSortDescriptors:];
-[MPMediaLibraryEntityTranslator mapPropertyKey:toMLProperty:];
-[MPMediaLibraryEntityTranslator classForRelationshipKey:];
-[MPMediaLibraryEntityTranslator identifiersForEntity:];
-[MPMediaLibraryEntityTranslator mapIdentifierMLProperties:identifierCreationBlock:];
-[MPMediaLibraryEntityTranslator objectForPropertySet:entity:context:];
-[MPMediaLibraryEntityTranslator propertiesToFetchForPropertyKey:];
-[MPMediaLibraryEntityTranslator mapRelationshipKey:toModelClass:usingForeignPropertyBase:];
-[MPMediaLibraryEntityTranslator allowedItemPredicatesBlock];
-[MPMediaLibraryEntityTranslator setAllowedItemPredicatesBlock:];
-[MPMediaLibraryEntityTranslator setEntityQueryBlock:];
-[MPMediaLibraryEntityTranslator entityClass];

@end

@interface MPMediaLibraryPlaybackItemMetadata : MPMediaPlaybackItemMetadata {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    B _hasValidMediaItemValuesForProperties;
    @"MPMediaItem" _mediaItem;
    @"NSDictionary" _mediaItemValuesForProperties;
    @"NSObject<OS_dispatch_queue>" _writeQueue;
}

@property (T@"MPMediaItem",&,N) mediaItem;

/* class methods */
+[MPMediaLibraryPlaybackItemMetadata streamingPlaybackAssetDestinationFilePathForMediaLibraryPersistentID:storeAdamID:storeSagaID:assetQuality:assetFlavor:protectionType:pathExtension:];
+[MPMediaLibraryPlaybackItemMetadata _highQualityCachedAssetDestinationDirectory];
+[MPMediaLibraryPlaybackItemMetadata _lowQualityCachedAssetDestinationDirectory];

/* instance methods */
-[MPMediaLibraryPlaybackItemMetadata init];
-[MPMediaLibraryPlaybackItemMetadata dealloc];
-[MPMediaLibraryPlaybackItemMetadata isEqual:];
-[MPMediaLibraryPlaybackItemMetadata hash];
-[MPMediaLibraryPlaybackItemMetadata bookmarkTime];
-[MPMediaLibraryPlaybackItemMetadata isExplicitTrack];
-[MPMediaLibraryPlaybackItemMetadata copyrightText];
-[MPMediaLibraryPlaybackItemMetadata storeSubscriptionAdamID];
-[MPMediaLibraryPlaybackItemMetadata modelGenericObject];
-[MPMediaLibraryPlaybackItemMetadata composerName];
-[MPMediaLibraryPlaybackItemMetadata showComposer];
-[MPMediaLibraryPlaybackItemMetadata storeAdamID];
-[MPMediaLibraryPlaybackItemMetadata albumArtistName];
-[MPMediaLibraryPlaybackItemMetadata albumStoreAdamID];
-[MPMediaLibraryPlaybackItemMetadata allowsInitiatingPlayWhileDownload];
-[MPMediaLibraryPlaybackItemMetadata artistStoreAdamID];
-[MPMediaLibraryPlaybackItemMetadata artworkCatalogForPlaybackTime:];
-[MPMediaLibraryPlaybackItemMetadata contentTitle];
-[MPMediaLibraryPlaybackItemMetadata expectedDuration];
-[MPMediaLibraryPlaybackItemMetadata storeSagaID];
-[MPMediaLibraryPlaybackItemMetadata volumeNormalization];
-[MPMediaLibraryPlaybackItemMetadata endpointType];
-[MPMediaLibraryPlaybackItemMetadata initWithMediaItem:];
-[MPMediaLibraryPlaybackItemMetadata _mediaItemValuesForProperties];
-[MPMediaLibraryPlaybackItemMetadata _cachedLocalPlaybackAssetFilePathWithIntegrityCheck:returningAssetQuality:protectionType:usesPurchaseBundle:];
-[MPMediaLibraryPlaybackItemMetadata storeAccountID];
-[MPMediaLibraryPlaybackItemMetadata isSubscriptionRequired];
-[MPMediaLibraryPlaybackItemMetadata shouldReportPlayEventsToStore];
-[MPMediaLibraryPlaybackItemMetadata localNetworkContentURL];
-[MPMediaLibraryPlaybackItemMetadata protectedContentSupportStorageURL];
-[MPMediaLibraryPlaybackItemMetadata mediaLibraryPersistentID];
-[MPMediaLibraryPlaybackItemMetadata _invalidateMediaItemProperties];
-[MPMediaLibraryPlaybackItemMetadata setCachedLocalPlaybackAssetFilePath:protectionType:assetQuality:withCompletionHandler:];
-[MPMediaLibraryPlaybackItemMetadata cachedLocalPlaybackAssetFilePathReturningAssetQuality:protectionType:usesPurchaseBundle:];
-[MPMediaLibraryPlaybackItemMetadata downloadIdentifier];
-[MPMediaLibraryPlaybackItemMetadata iTunesStoreContentID];
-[MPMediaLibraryPlaybackItemMetadata iTunesStoreContentDSID];
-[MPMediaLibraryPlaybackItemMetadata clearLocalPlaybackAssetFilePathWithCompletionHandler:];
-[MPMediaLibraryPlaybackItemMetadata shouldRememberBookmarkTime];
-[MPMediaLibraryPlaybackItemMetadata storeUbiquitousIdentifier];
-[MPMediaLibraryPlaybackItemMetadata streamingPlaybackAssetDestinationFilePathForAssetQuality:assetFlavor:protectionType:pathExtension:];
-[MPMediaLibraryPlaybackItemMetadata buyParameters];
-[MPMediaLibraryPlaybackItemMetadata _mediaLibraryDidChangeNotification:];
-[MPMediaLibraryPlaybackItemMetadata artistName];
-[MPMediaLibraryPlaybackItemMetadata albumTitle];
-[MPMediaLibraryPlaybackItemMetadata mediaItem];
-[MPMediaLibraryPlaybackItemMetadata setMediaItem:];
-[MPMediaLibraryPlaybackItemMetadata contentType];

@end

@interface MPMediaLibrarySystemFilters : NSObject {
    /* instance variables */
    @"MPMediaLibraryView" _libraryView;
    B _shouldExcludePurchaseHistoryContent;
}

/* class methods */
+[MPMediaLibrarySystemFilters sharedSystemFilters];

/* instance methods */
-[MPMediaLibrarySystemFilters _init];
-[MPMediaLibrarySystemFilters _updateFilters];
-[MPMediaLibrarySystemFilters shouldExcludePurchaseHistoryContentForLibrary:];
-[MPMediaLibrarySystemFilters _cloudLibraryAvailabilityDidChange:];

@end

@interface MPMediaLibraryView : NSObject <NSCopying> {
    /* instance variables */
    {shared_ptr<mlcore::LibraryView>="__ptr_"^{LibraryView}"__cntrl_"^{__shared_weak_count}} _coreView;
    @"MPMediaLibrary" _library;
    Q _filteringOptions;
}

@property (T{shared_ptr<mlcore::LibraryView>=^{LibraryView}^{__shared_weak_count}},R,N) mlCoreView;
@property (T@"MPMediaLibrary",R,N,V_library) library;
@property (TQ,R,N,V_filteringOptions) filteringOptions;

/* instance methods */
-[MPMediaLibraryView copyWithZone:];
-[MPMediaLibraryView library];
-[MPMediaLibraryView filteringOptions];
-[MPMediaLibraryView initWithLibrary:filteringOptions:];
-[MPMediaLibraryView _performCoreQuery:error:];
-[MPMediaLibraryView performCoreQuery:withCompletion:];
-[MPMediaLibraryView hasEntitiesForModelKind:];
-[MPMediaLibraryView mlCoreView];
-[MPMediaLibraryView performCoreSearchQuery:withCompletion:];

@end

@interface MPMediaPersistentIDsPredicate : MPMediaPredicate <MPPProtobufferCoding> {
    /* instance variables */
    ^q _persistentIDs;
    B _shouldContain;
    Q _count;
}

@property (TQ,R,N,V_count) count;
@property (Tr^q,R,N,V_persistentIDs) persistentIDs;
@property (TB,R,N,V_shouldContain) shouldContain;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaPersistentIDsPredicate predicateWithPersistentIDs:count:shouldContain:];

/* instance methods */
-[MPMediaPersistentIDsPredicate initWithCoder:];
-[MPMediaPersistentIDsPredicate encodeWithCoder:];
-[MPMediaPersistentIDsPredicate dealloc];
-[MPMediaPersistentIDsPredicate count];
-[MPMediaPersistentIDsPredicate isEqual:];
-[MPMediaPersistentIDsPredicate hash];
-[MPMediaPersistentIDsPredicate description];
-[MPMediaPersistentIDsPredicate initWithProtobufferDecodableObject:];
-[MPMediaPersistentIDsPredicate protobufferEncodableObject];
-[MPMediaPersistentIDsPredicate shouldContain];
-[MPMediaPersistentIDsPredicate persistentIDs];
-[MPMediaPersistentIDsPredicate ML3PredicateForContainer];
-[MPMediaPersistentIDsPredicate ML3PredicateForTrack];
-[MPMediaPersistentIDsPredicate _ML3PredicateForEntityClass:];

@end

@interface MPMediaPickerController : UIViewController {
    /* instance variables */
    @"_UIAsyncInvocation" _cancelRequest;
    @ _modalContext;
    @"MPRemoteMediaPickerController" _remoteViewController;
    B _allowsPickingMultipleItems;
    B _showsCloudItems;
    B _showsItemsWithProtectedAssets;
    Q _mediaTypes;
    @"<MPMediaPickerControllerDelegate>" _delegate;
    @"NSString" _prompt;
}

@property (TQ,R,N,V_mediaTypes) mediaTypes;
@property (T@"<MPMediaPickerControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,N) allowsPickingMultipleItems;
@property (TB,N) showsCloudItems;
@property (TB,N) showsItemsWithProtectedAssets;
@property (T@"NSString",C,N,V_prompt) prompt;

/* class methods */
+[MPMediaPickerController preheatMediaPicker];

/* instance methods */
-[MPMediaPickerController initWithCoder:];
-[MPMediaPickerController setDelegate:];
-[MPMediaPickerController dealloc];
-[MPMediaPickerController delegate];
-[MPMediaPickerController initWithNibName:bundle:];
-[MPMediaPickerController viewWillAppear:];
-[MPMediaPickerController viewDidAppear:];
-[MPMediaPickerController prompt];
-[MPMediaPickerController setPrompt:];
-[MPMediaPickerController viewDidLoad];
-[MPMediaPickerController willMoveToParentViewController:];
-[MPMediaPickerController mediaTypes];
-[MPMediaPickerController _requestRemoteViewController];
-[MPMediaPickerController _addRemoteView];
-[MPMediaPickerController _sendSettingsToService];
-[MPMediaPickerController _pickerDidPickItems:];
-[MPMediaPickerController _pickerDidCancel];
-[MPMediaPickerController _hasAddedRemoteView];
-[MPMediaPickerController _serviceViewControllerProxy];
-[MPMediaPickerController _forceDismissal];
-[MPMediaPickerController remoteMediaPickerDidPickMediaItems:];
-[MPMediaPickerController remoteMediaPickerDidCancel];
-[MPMediaPickerController allowsPickingMultipleItems];
-[MPMediaPickerController setAllowsPickingMultipleItems:];
-[MPMediaPickerController showsCloudItems];
-[MPMediaPickerController showsItemsWithProtectedAssets];
-[MPMediaPickerController setShowsItemsWithProtectedAssets:];
-[MPMediaPickerController _resetRemoteViewController];
-[MPMediaPickerController initWithMediaTypes:];
-[MPMediaPickerController setShowsCloudItems:];

@end

@interface MPMediaPlaybackItemMetadata : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    B _allowsCellularNetworking;
    B _allowsInitiatingPlayWhileDownload;
    B _isExplicitTrack;
    B _requiresPlayWhileDownload;
    B _showComposer;
    B _shouldReportPlayEventsToStore;
    B _shouldRememberBookmarkTime;
    B _subscriptionRequired;
    f _volumeNormalization;
    @"NSString" _albumArtistName;
    q _albumStoreAdamID;
    @"NSString" _albumTitle;
    @"NSString" _artistName;
    q _artistStoreAdamID;
    @"NSString" _buyParameters;
    @"NSString" _composerName;
    @"NSString" _contentTitle;
    Q _contentType;
    @"NSString" _copyrightText;
    q _downloadIdentifier;
    q _endpointType;
    d _expectedDuration;
    @"NSString" _genreTitle;
    @"NSURL" _localNetworkContentURL;
    @"MPMediaItem" _mediaItem;
    q _mediaLibraryPersistentID;
    @"MPModelGenericObject" _modelGenericObject;
    @"NSURL" _protectedContentSupportStorageURL;
    d _bookmarkTime;
    @"NSString" _storeUbiquitousIdentifier;
    Q _storeAccountID;
    q _storeAdamID;
    q _storeSubscriptionAdamID;
    Q _storeSagaID;
    @"NSNumber" _iTunesStoreContentID;
    @"NSNumber" _iTunesStoreContentDSID;
    @"NSNumber" _rentalIdentifier;
}

@property (T@"NSNumber",R,N,G_rentalIdentifier,V_rentalIdentifier) rentalIdentifier;
@property (TB,R,N) allowsCellularNetworking;
@property (TB,R,N,V_allowsInitiatingPlayWhileDownload) allowsInitiatingPlayWhileDownload;
@property (T@"NSString",R,C,N,V_albumArtistName) albumArtistName;
@property (Tq,R,N,V_albumStoreAdamID) albumStoreAdamID;
@property (T@"NSString",R,C,N,V_albumTitle) albumTitle;
@property (TB,R,N) allowsAssetCaching;
@property (T@"NSString",R,C,N,V_artistName) artistName;
@property (Tq,R,N,V_artistStoreAdamID) artistStoreAdamID;
@property (T@"NSString",R,N,V_buyParameters) buyParameters;
@property (T@"NSString",R,C,N,V_composerName) composerName;
@property (T@"NSString",R,C,N,V_contentTitle) contentTitle;
@property (TQ,R,N,V_contentType) contentType;
@property (T@"NSString",R,C,N,V_copyrightText) copyrightText;
@property (Tq,R,N,V_downloadIdentifier) downloadIdentifier;
@property (Tq,R,N,V_endpointType) endpointType;
@property (Td,R,N,V_expectedDuration) expectedDuration;
@property (T@"NSString",R,C,N,V_genreTitle) genreTitle;
@property (TB,R,N,V_isExplicitTrack) isExplicitTrack;
@property (Tq,R,N) likedState;
@property (T@"NSURL",R,C,N,V_localNetworkContentURL) localNetworkContentURL;
@property (T@"MPMediaItem",R,N,V_mediaItem) mediaItem;
@property (Tq,R,N,V_mediaLibraryPersistentID) mediaLibraryPersistentID;
@property (T@"MPModelGenericObject",R,N,V_modelGenericObject) modelGenericObject;
@property (T@"NSURL",R,C,N,V_protectedContentSupportStorageURL) protectedContentSupportStorageURL;
@property (TB,R,N,V_requiresPlayWhileDownload) requiresPlayWhileDownload;
@property (TB,R,N,V_showComposer) showComposer;
@property (TB,R,N,V_shouldReportPlayEventsToStore) shouldReportPlayEventsToStore;
@property (Td,R,N,V_bookmarkTime) bookmarkTime;
@property (TB,R,N,V_shouldRememberBookmarkTime) shouldRememberBookmarkTime;
@property (T@"NSString",R,C,N,V_storeUbiquitousIdentifier) storeUbiquitousIdentifier;
@property (TQ,R,N,V_storeAccountID) storeAccountID;
@property (Tq,R,N,V_storeAdamID) storeAdamID;
@property (Tq,R,N,V_storeSubscriptionAdamID) storeSubscriptionAdamID;
@property (TQ,R,N,V_storeSagaID) storeSagaID;
@property (TB,R,N,GisSubscriptionRequired,V_subscriptionRequired) subscriptionRequired;
@property (Tf,R,N,V_volumeNormalization) volumeNormalization;
@property (T@"NSNumber",R,C,N,V_iTunesStoreContentID) iTunesStoreContentID;
@property (T@"NSString",R,C,N) iTunesStoreContentType;
@property (T@"NSString",R,C,N) iTunesStoreContentDownloadParameters;
@property (T@"NSNumber",R,C,N,V_iTunesStoreContentDSID) iTunesStoreContentDSID;
@property (T@"NSString",R,C,N) iTunesStoreContentPurchasedMediaKind;
@property (T@"NSString",R,C,N) iTunesStoreContentUserAgent;

/* class methods */
+[MPMediaPlaybackItemMetadata _shouldRespectMusicCellularDataSetting];
+[MPMediaPlaybackItemMetadata _shouldRespectStoreCellularDataSetting];

/* instance methods */
-[MPMediaPlaybackItemMetadata init];
-[MPMediaPlaybackItemMetadata isEqual:];
-[MPMediaPlaybackItemMetadata bookmarkTime];
-[MPMediaPlaybackItemMetadata likedState];
-[MPMediaPlaybackItemMetadata isExplicitTrack];
-[MPMediaPlaybackItemMetadata copyrightText];
-[MPMediaPlaybackItemMetadata storeSubscriptionAdamID];
-[MPMediaPlaybackItemMetadata modelGenericObject];
-[MPMediaPlaybackItemMetadata composerName];
-[MPMediaPlaybackItemMetadata showComposer];
-[MPMediaPlaybackItemMetadata storeAdamID];
-[MPMediaPlaybackItemMetadata albumArtistName];
-[MPMediaPlaybackItemMetadata albumStoreAdamID];
-[MPMediaPlaybackItemMetadata allowsInitiatingPlayWhileDownload];
-[MPMediaPlaybackItemMetadata artistStoreAdamID];
-[MPMediaPlaybackItemMetadata artworkCatalogForPlaybackTime:];
-[MPMediaPlaybackItemMetadata contentTitle];
-[MPMediaPlaybackItemMetadata expectedDuration];
-[MPMediaPlaybackItemMetadata storeSagaID];
-[MPMediaPlaybackItemMetadata volumeNormalization];
-[MPMediaPlaybackItemMetadata endpointType];
-[MPMediaPlaybackItemMetadata storeAccountID];
-[MPMediaPlaybackItemMetadata isSubscriptionRequired];
-[MPMediaPlaybackItemMetadata shouldReportPlayEventsToStore];
-[MPMediaPlaybackItemMetadata localNetworkContentURL];
-[MPMediaPlaybackItemMetadata protectedContentSupportStorageURL];
-[MPMediaPlaybackItemMetadata loadMediaItemWithCompletionHandler:];
-[MPMediaPlaybackItemMetadata mediaLibraryPersistentID];
-[MPMediaPlaybackItemMetadata streamingPlaybackPurchaseBundleDestinationFilePathForAssetFilePath:];
-[MPMediaPlaybackItemMetadata setCachedLocalPlaybackAssetFilePath:protectionType:assetQuality:withCompletionHandler:];
-[MPMediaPlaybackItemMetadata cachedLocalPlaybackAssetFilePathReturningAssetQuality:protectionType:usesPurchaseBundle:];
-[MPMediaPlaybackItemMetadata downloadIdentifier];
-[MPMediaPlaybackItemMetadata iTunesStoreContentID];
-[MPMediaPlaybackItemMetadata iTunesStoreContentDSID];
-[MPMediaPlaybackItemMetadata clearLocalPlaybackAssetFilePathWithCompletionHandler:];
-[MPMediaPlaybackItemMetadata shouldRememberBookmarkTime];
-[MPMediaPlaybackItemMetadata storeUbiquitousIdentifier];
-[MPMediaPlaybackItemMetadata streamingPlaybackAssetDestinationFilePathForAssetQuality:assetFlavor:protectionType:pathExtension:];
-[MPMediaPlaybackItemMetadata genreTitle];
-[MPMediaPlaybackItemMetadata allowsCellularNetworking];
-[MPMediaPlaybackItemMetadata _requiresPendingItemDownload];
-[MPMediaPlaybackItemMetadata _storeRedownloadProductItem];
-[MPMediaPlaybackItemMetadata requiresPlayWhileDownload];
-[MPMediaPlaybackItemMetadata iTunesStoreContentType];
-[MPMediaPlaybackItemMetadata _rentalIdentifier];
-[MPMediaPlaybackItemMetadata iTunesStoreContentDownloadParameters];
-[MPMediaPlaybackItemMetadata iTunesStoreContentPurchasedMediaKind];
-[MPMediaPlaybackItemMetadata iTunesStoreContentUserAgent];
-[MPMediaPlaybackItemMetadata setLikedState:withCompletionHandler:];
-[MPMediaPlaybackItemMetadata _calculateAllowsCellularNetworking];
-[MPMediaPlaybackItemMetadata _contentTasteControllerDidChangeNotification:];
-[MPMediaPlaybackItemMetadata _musicCellularNetworkingAllowedDidChangeNotification:];
-[MPMediaPlaybackItemMetadata _storeCellularNetworkingAllowedDidChangeNotification:];
-[MPMediaPlaybackItemMetadata _setNeedsAllowsCellularNetworkingUpdate];
-[MPMediaPlaybackItemMetadata allowsAssetCaching];
-[MPMediaPlaybackItemMetadata getNetworkConstraintsForDownloadKind:withCompletionHandler:];
-[MPMediaPlaybackItemMetadata buyParameters];
-[MPMediaPlaybackItemMetadata artistName];
-[MPMediaPlaybackItemMetadata albumTitle];
-[MPMediaPlaybackItemMetadata mediaItem];
-[MPMediaPlaybackItemMetadata contentType];

@end

@interface MPMediaPlaylist : MPMediaItemCollection {
    /* instance variables */
    @"NSArray" _representativeArtists;
    @"MPMediaQuery" _seedTracksQuery;
}

@property (TQ,R,N) persistentID;
@property (T@"NSString",R,N) name;
@property (TQ,R,N) playlistAttributes;
@property (T@"NSArray",R,N) seedItems;
@property (T@"NSString",R,N) descriptionText;
@property (T@"NSString",R,N) authorDisplayName;

/* class methods */
+[MPMediaPlaylist _createFilterableDictionary];
+[MPMediaPlaylist canFilterByProperty:];
+[MPMediaPlaylist _isValidPlaylistProperty:];

/* instance methods */
-[MPMediaPlaylist initWithCoder:];
-[MPMediaPlaylist encodeWithCoder:];
-[MPMediaPlaylist count];
-[MPMediaPlaylist isEqual:];
-[MPMediaPlaylist hash];
-[MPMediaPlaylist name];
-[MPMediaPlaylist items];
-[MPMediaPlaylist mediaTypes];
-[MPMediaPlaylist representativeItem];
-[MPMediaPlaylist valueForProperty:];
-[MPMediaPlaylist descriptionText];
-[MPMediaPlaylist artworkCatalog];
-[MPMediaPlaylist initWithMultiverseIdentifier:];
-[MPMediaPlaylist seedTracksQuery];
-[MPMediaPlaylist isCloudMix];
-[MPMediaPlaylist addItemWithProductID:completionHandler:];
-[MPMediaPlaylist addMediaItems:completionHandler:];
-[MPMediaPlaylist existsInLibrary];
-[MPMediaPlaylist playlistAttributes];
-[MPMediaPlaylist seedItems];
-[MPMediaPlaylist authorDisplayName];
-[MPMediaPlaylist removeFirstItem];
-[MPMediaPlaylist multiverseIdentifier];
-[MPMediaPlaylist representativeArtists];
-[MPMediaPlaylist canPlayUsingNetworkType:];
-[MPMediaPlaylist setUserSelectedArtworkImage:];
-[MPMediaPlaylist artworkCatalogsWithMaximumCount:];
-[MPMediaPlaylist tiledArtworkCatalogWithRows:columns:];
-[MPMediaPlaylist persistentID];
-[MPMediaPlaylist initWithPersistentID:];

@end

@interface MPMediaPlaylistCreationMetadata : NSObject {
    /* instance variables */
    @"NSString" _defaultAuthorDisplayName;
    @"NSString" _name;
    @"NSString" _authorDisplayName;
    @"NSString" _descriptionText;
}

@property (T@"NSString",R,C,N,V_name) name;
@property (T@"NSString",C,N,V_authorDisplayName) authorDisplayName;
@property (T@"NSString",C,N,V_descriptionText) descriptionText;

/* instance methods */
-[MPMediaPlaylistCreationMetadata init];
-[MPMediaPlaylistCreationMetadata name];
-[MPMediaPlaylistCreationMetadata initWithName:];
-[MPMediaPlaylistCreationMetadata descriptionText];
-[MPMediaPlaylistCreationMetadata setDescriptionText:];
-[MPMediaPlaylistCreationMetadata authorDisplayName];
-[MPMediaPlaylistCreationMetadata setAuthorDisplayName:];

@end

@interface MPMediaPredicate : NSObject <MPPProtobufferCoding, NSSecureCoding>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaPredicate supportsSecureCoding];

/* instance methods */
-[MPMediaPredicate initWithCoder:];
-[MPMediaPredicate encodeWithCoder:];
-[MPMediaPredicate initWithProtobufferDecodableObject:];
-[MPMediaPredicate protobufferEncodableObject];
-[MPMediaPredicate evaluateEntity:];

@end

@interface MPMediaPropertyPredicate : MPMediaPredicate <MPPProtobufferCoding> {
    /* instance variables */
    @"NSString" _property;
    @ _value;
    q _comparisonType;
}

@property (T@"NSString",C,N) property;
@property (T@,C,N) value;
@property (Tq,N) comparisonType;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaPropertyPredicate predicateWithValue:forProperty:comparisonType:];
+[MPMediaPropertyPredicate predicateWithValue:forProperty:];

/* instance methods */
-[MPMediaPropertyPredicate initWithCoder:];
-[MPMediaPropertyPredicate encodeWithCoder:];
-[MPMediaPropertyPredicate isEqual:];
-[MPMediaPropertyPredicate hash];
-[MPMediaPropertyPredicate description];
-[MPMediaPropertyPredicate value];
-[MPMediaPropertyPredicate setValue:];
-[MPMediaPropertyPredicate initWithProtobufferDecodableObject:];
-[MPMediaPropertyPredicate protobufferEncodableObject];
-[MPMediaPropertyPredicate descriptionOfValue:forProperty:];
-[MPMediaPropertyPredicate setProperty:];
-[MPMediaPropertyPredicate setComparisonType:];
-[MPMediaPropertyPredicate ML3PredicateForContainer];
-[MPMediaPropertyPredicate ML3PredicateForTrack];
-[MPMediaPropertyPredicate _ML3PredicateForML3EntityProperty:];
-[MPMediaPropertyPredicate comparisonType];
-[MPMediaPropertyPredicate property];

@end

@interface MPMediaQuery : NSObject <MPPProtobufferCoding, NSSecureCoding, NSCopying> {
    /* instance variables */
    @"MPMediaLibrary" _mediaLibrary;
    @"MPMediaQueryCriteria" _criteria;
    i _isFilteringDisabled;
    @"NSArray" _staticEntities;
    q _staticEntityType;
}

@property (T@"MPMediaPlaylist",R,N) containingPlaylist;
@property (T@"MPMediaItemCollection",R,N) collectionByJoiningCollections;
@property (T@"MPMediaLibrary",&,N) mediaLibrary;
@property (T@"NSSet",C,N) itemPropertiesToFetch;
@property (T@"NSSet",C,N) collectionPropertiesToFetch;
@property (T@"NSArray",C,N,G_orderingProperties,S_setOrderingProperties:) orderingProperties;
@property (T@"NSDictionary",C,N,G_orderingDirectionMappings,S_setOrderingDirectionMappings:) orderingDirectionMappings;
@property (TB,N) sortItems;
@property (TB,N) useSections;
@property (TQ,N) entityLimit;
@property (TB,R,N) _hasItems;
@property (TB,R,N) _hasCollections;
@property (TQ,R,N) _countOfItems;
@property (TQ,R,N) _countOfCollections;
@property (TB,R,N) _hasStaticEntities;
@property (T@"NSArray",R,N) itemPersistentIdentifiers;
@property (T@"NSArray",R,N) collectionPersistentIdentifiers;
@property (T@"MPMediaQuerySectionInfo",R,N) itemSectionInfo;
@property (T@"MPMediaQuerySectionInfo",R,N) collectionSectionInfo;
@property (TB,R,N) excludesEntitiesWithBlankNames;
@property (TB,N) includeEntitiesWithBlankNames;
@property (TB,R,N) specifiesPlaylistItems;
@property (TB,N) shouldIncludeNonLibraryEntities;
@property (TB,R,N) willGroupEntities;
@property (TB,N) ignoreSystemFilterPredicates;
@property (TB,N) ignoreRestrictionsPredicates;
@property (T@"MPMediaItemCollection",R,N) _representativeCollection;
@property (Tq,R,N) _representativeCollectionGroupingType;
@property (T@"NSSet",&,N) filterPredicates;
@property (T@"NSArray",R,N) items;
@property (T@"NSArray",R,N) collections;
@property (Tq,N) groupingType;
@property (T@"NSArray",R,N) itemSections;
@property (T@"NSArray",R,N) collectionSections;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaQuery initialize];
+[MPMediaQuery supportsSecureCoding];
+[MPMediaQuery initFilteringDisabled];
+[MPMediaQuery playlistsQuery];
+[MPMediaQuery isFilteringDisabled];
+[MPMediaQuery artistsQuery];
+[MPMediaQuery songsQuery];
+[MPMediaQuery podcastsQuery];
+[MPMediaQuery ITunesUQuery];
+[MPMediaQuery ITunesUAudioQuery];
+[MPMediaQuery videoITunesUQuery];
+[MPMediaQuery audibleAudiobooksQuery];
+[MPMediaQuery compilationsQuery];
+[MPMediaQuery composersQuery];
+[MPMediaQuery genresQuery];
+[MPMediaQuery albumArtistsQuery];
+[MPMediaQuery videosQuery];
+[MPMediaQuery musicVideosQuery];
+[MPMediaQuery tvShowsQuery];
+[MPMediaQuery homeVideosQuery];
+[MPMediaQuery moviesQuery];
+[MPMediaQuery audioPodcastsQuery];
+[MPMediaQuery videoPodcastsQuery];
+[MPMediaQuery geniusMixesQuery];
+[MPMediaQuery playlistsRecentlyAddedQuery];
+[MPMediaQuery playbackHistoryPlaylist];
+[MPMediaQuery activeGeniusPlaylist];
+[MPMediaQuery currentDevicePurchasesPlaylist];
+[MPMediaQuery setFilteringDisabled:];
+[MPMediaQuery movieRentalsQuery];
+[MPMediaQuery albumsQuery];
+[MPMediaQuery audiobooksQuery];

/* instance methods */
-[MPMediaQuery init];
-[MPMediaQuery initWithCoder:];
-[MPMediaQuery encodeWithCoder:];
-[MPMediaQuery isEqual:];
-[MPMediaQuery hash];
-[MPMediaQuery description];
-[MPMediaQuery items];
-[MPMediaQuery copyWithZone:];
-[MPMediaQuery setMediaLibrary:];
-[MPMediaQuery mediaLibrary];
-[MPMediaQuery _countOfItems];
-[MPMediaQuery initWithProtobufferDecodableObject:];
-[MPMediaQuery initWithFilterPredicates:];
-[MPMediaQuery setShouldIncludeNonLibraryEntities:];
-[MPMediaQuery _countOfCollections];
-[MPMediaQuery setGroupingType:];
-[MPMediaQuery setEntityLimit:];
-[MPMediaQuery setIgnoreRestrictionsPredicates:];
-[MPMediaQuery collections];
-[MPMediaQuery setFilterPredicates:];
-[MPMediaQuery _isFilteringDisabled];
-[MPMediaQuery initWithCriteria:library:];
-[MPMediaQuery setStaticEntities:entityType:];
-[MPMediaQuery groupingType];
-[MPMediaQuery filterPredicates];
-[MPMediaQuery protobufferEncodableObject];
-[MPMediaQuery setSortItems:];
-[MPMediaQuery _setOrderingProperties:];
-[MPMediaQuery _setOrderingDirectionMappings:];
-[MPMediaQuery predicateForProperty:];
-[MPMediaQuery _getRepresentativeCollectionGrouping:propertyPredicate:];
-[MPMediaQuery excludesEntitiesWithBlankNames];
-[MPMediaQuery specifiesPlaylistItems];
-[MPMediaQuery groupingThreshold];
-[MPMediaQuery itemSectionInfo];
-[MPMediaQuery collectionSectionInfo];
-[MPMediaQuery _valueForAggregateFunction:onProperty:entityType:];
-[MPMediaQuery _enumerateItemsInOrder:usingBlock:];
-[MPMediaQuery _enumerateItemPersistentIDsInOrder:usingBlock:];
-[MPMediaQuery _enumerateCollectionsInOrder:usingBlock:];
-[MPMediaQuery _enumerateCollectionPersistentIDsInOrder:usingBlock:];
-[MPMediaQuery initWithEntities:entityType:];
-[MPMediaQuery copyByRemovingStaticEntities];
-[MPMediaQuery copyBySanitizingStaticEntities];
-[MPMediaQuery entityLimit];
-[MPMediaQuery shouldIncludeNonLibraryEntities];
-[MPMediaQuery includeEntitiesWithBlankNames];
-[MPMediaQuery setIncludeEntitiesWithBlankNames:];
-[MPMediaQuery ignoreSystemFilterPredicates];
-[MPMediaQuery setIgnoreSystemFilterPredicates:];
-[MPMediaQuery ignoreRestrictionsPredicates];
-[MPMediaQuery itemPropertiesToFetch];
-[MPMediaQuery collectionPropertiesToFetch];
-[MPMediaQuery setCollectionPropertiesToFetch:];
-[MPMediaQuery _hasItems];
-[MPMediaQuery _hasCollections];
-[MPMediaQuery _hasStaticEntities];
-[MPMediaQuery itemPersistentIdentifiers];
-[MPMediaQuery collectionPersistentIdentifiers];
-[MPMediaQuery _orderingProperties];
-[MPMediaQuery _orderingDirectionMappings];
-[MPMediaQuery _representativeCollection];
-[MPMediaQuery _representativeCollectionGroupingType];
-[MPMediaQuery sortItems];
-[MPMediaQuery setUseSections:];
-[MPMediaQuery useSections];
-[MPMediaQuery willGroupEntities];
-[MPMediaQuery itemSections];
-[MPMediaQuery collectionSections];
-[MPMediaQuery valueForAggregateFunction:onItemsForProperty:];
-[MPMediaQuery valueForAggregateFunction:onCollectionsForProperty:];
-[MPMediaQuery _enumerateItemsUsingBlock:];
-[MPMediaQuery _enumerateItemPersistentIDsUsingBlock:];
-[MPMediaQuery _enumerateUnorderedItemPersistentIDsUsingBlock:];
-[MPMediaQuery _enumerateCollectionsUsingBlock:];
-[MPMediaQuery _enumerateUnorderedCollectionsUsingBlock:];
-[MPMediaQuery _enumerateCollectionPersistentIDsUsingBlock:];
-[MPMediaQuery _enumerateUnorderedCollectionPersistentIDsUsingBlock:];
-[MPMediaQuery criteria];
-[MPMediaQuery setCriteria:];
-[MPMediaQuery removePredicatesForProperty:];
-[MPMediaQuery setFilterPredicate:forProperty:];
-[MPMediaQuery containingPlaylist];
-[MPMediaQuery setFilterPropertyPredicate:];
-[MPMediaQuery _updatePredicateForProperty:withPropertyPredicate:];
-[MPMediaQuery collectionByJoiningCollections];
-[MPMediaQuery MPSD_mediaQueryForDownloadableEntities];
-[MPMediaQuery MPSD_mediaQueryForDownloadingEntities];
-[MPMediaQuery MPSD_hasDownloadableEntities];
-[MPMediaQuery MPSD_hasDownloadingEntities];
-[MPMediaQuery _enumerateUnorderedItemsUsingBlock:];
-[MPMediaQuery removeFilterPredicate:];
-[MPMediaQuery setItemPropertiesToFetch:];
-[MPMediaQuery addFilterPredicate:];

@end

@interface MPMediaQueryCriteria : NSObject <NSCopying> {
    /* instance variables */
    @"NSMutableSet" _filterPredicates;
    Q _entityOrder;
    q _groupingType;
    Q _entityLimit;
    @"NSArray" _orderingProperties;
    @"NSSet" _itemPropertiesToFetch;
    @"NSSet" _collectionPropertiesToFetch;
    B _useSections;
    B _ignoreSystemFilterPredicates;
    B _ignoreRestrictionsPredicates;
    B _includeNonLibraryEntities;
    B _includeEntitiesWithBlankNames;
    @"NSDictionary" _orderingDirectionMappings;
}

@property (TB,R,N) specifiesPlaylistItems;
@property (TB,R,N) excludesEntitiesWithBlankNames;
@property (T@"NSSet",C,N,V_filterPredicates) filterPredicates;
@property (T@"NSSet",C,N,V_itemPropertiesToFetch) itemPropertiesToFetch;
@property (T@"NSSet",C,N,V_collectionPropertiesToFetch) collectionPropertiesToFetch;
@property (Tq,N,V_groupingType) groupingType;
@property (TQ,N,V_entityLimit) entityLimit;
@property (TQ,N,V_entityOrder) entityOrder;
@property (T@"NSArray",C,N,V_orderingProperties) orderingProperties;
@property (TB,N,V_ignoreSystemFilterPredicates) ignoreSystemFilterPredicates;
@property (TB,N,V_ignoreRestrictionsPredicates) ignoreRestrictionsPredicates;
@property (TB,N,V_includeNonLibraryEntities) includeNonLibraryEntities;
@property (TB,N,V_includeEntitiesWithBlankNames) includeEntitiesWithBlankNames;
@property (T@"NSDictionary",C,N,V_orderingDirectionMappings) orderingDirectionMappings;

/* instance methods */
-[MPMediaQueryCriteria init];
-[MPMediaQueryCriteria isEqual:];
-[MPMediaQueryCriteria hash];
-[MPMediaQueryCriteria description];
-[MPMediaQueryCriteria copyWithZone:];
-[MPMediaQueryCriteria setGroupingType:];
-[MPMediaQueryCriteria setEntityLimit:];
-[MPMediaQueryCriteria setIgnoreRestrictionsPredicates:];
-[MPMediaQueryCriteria setFilterPredicates:];
-[MPMediaQueryCriteria groupingType];
-[MPMediaQueryCriteria filterPredicates];
-[MPMediaQueryCriteria entityOrder];
-[MPMediaQueryCriteria addFilterPredicates:];
-[MPMediaQueryCriteria setEntityOrder:];
-[MPMediaQueryCriteria predicateForProperty:];
-[MPMediaQueryCriteria excludesEntitiesWithBlankNames];
-[MPMediaQueryCriteria specifiesPlaylistItems];
-[MPMediaQueryCriteria entityLimit];
-[MPMediaQueryCriteria includeEntitiesWithBlankNames];
-[MPMediaQueryCriteria setIncludeEntitiesWithBlankNames:];
-[MPMediaQueryCriteria ignoreSystemFilterPredicates];
-[MPMediaQueryCriteria setIgnoreSystemFilterPredicates:];
-[MPMediaQueryCriteria ignoreRestrictionsPredicates];
-[MPMediaQueryCriteria itemPropertiesToFetch];
-[MPMediaQueryCriteria collectionPropertiesToFetch];
-[MPMediaQueryCriteria setCollectionPropertiesToFetch:];
-[MPMediaQueryCriteria ML3ItemsQueryInLibrary:];
-[MPMediaQueryCriteria ML3CollectionsQueryInLibrary:];
-[MPMediaQueryCriteria orderingDirectionMappings];
-[MPMediaQueryCriteria ML3OrderingTermsForMPOrderingProperties:directionalityMapping:entityClass:];
-[MPMediaQueryCriteria ML3ItemsQueryInLibrary:orderingTerms:nameBlankProperty:];
-[MPMediaQueryCriteria ML3OrderingTermsForGroupingType:];
-[MPMediaQueryCriteria includeNonLibraryEntities];
-[MPMediaQueryCriteria removePredicatesForProperty:];
-[MPMediaQueryCriteria setIncludeNonLibraryEntities:];
-[MPMediaQueryCriteria setOrderingDirectionMappings:];
-[MPMediaQueryCriteria removeFilterPredicate:];
-[MPMediaQueryCriteria setItemPropertiesToFetch:];
-[MPMediaQueryCriteria setOrderingProperties:];
-[MPMediaQueryCriteria addFilterPredicate:];
-[MPMediaQueryCriteria orderingProperties];

@end

@interface MPMediaQueryMutableSectionInfo : MPMediaQuerySectionInfo

@property (T@"NSArray",C,D,N) sectionIndexTitles;

/* instance methods */
-[MPMediaQueryMutableSectionInfo addSectionWithHeaderTitle:sectionIndexTitleIndex:count:];

@end

@interface MPMediaQueryNowPlayingItem : MPStoreAVItem

/* class methods */
+[MPMediaQueryNowPlayingItem applyVolumeNormalizationWithSoundCheckEnabled:forQueuedItems:currentQuery:];

@end

@interface MPMediaQueryQueueFeeder : MPQueueFeeder <MPAVRoutingControllerDelegate, MPRTCReportingItemSessionContaining, MPShuffleControllerDataSource> {
    /* instance variables */
    @"MPMediaLibraryConnectionAssertion" _connectionAssertion;
    Q _feederRevisionID;
    B _hasValidItems;
    @"MPMediaQuery" _query;
    @"NSArray" _queryItems;
    @"MPShuffleController" _shuffleController;
    {vector<long long, std::__1::allocator<long long> >="__begin_"^q"__end_"^q"__end_cap_"{__compressed_pair<long long *, std::__1::allocator<long long> >="__first_"^q}} _itemPIDs;
    @"MPMutableBidirectionalDictionary" _indexToIdentifierCache;
    Q _currentInvalidationRevision;
    @"NSDictionary" _startTimeModifications;
    @"NSDictionary" _endTimeModifications;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
    B _isPlaylistQueueFeeder;
    @"MPMediaItem" _cloudDialogAllowedMediaItem;
}

@property (T@"MPMediaQuery",C,N,V_query) query;
@property (T@"MPMediaItem",&,N,V_cloudDialogAllowedMediaItem) cloudDialogAllowedMediaItem;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,C,N) rtcReportingPlayQueueSourceIdentifier;
@property (T@"NSDictionary",R,C,N) rtcReportingSessionAdditionalUserInfo;

/* class methods */
+[MPMediaQueryQueueFeeder audioSessionModeForMediaType:];
+[MPMediaQueryQueueFeeder playbackItemMetadataClass];
+[MPMediaQueryQueueFeeder _itemsForQuery:shuffleType:];

/* instance methods */
-[MPMediaQueryQueueFeeder init];
-[MPMediaQueryQueueFeeder initWithCoder:];
-[MPMediaQueryQueueFeeder encodeWithCoder:];
-[MPMediaQueryQueueFeeder dealloc];
-[MPMediaQueryQueueFeeder query];
-[MPMediaQueryQueueFeeder _commonInit];
-[MPMediaQueryQueueFeeder setQuery:];
-[MPMediaQueryQueueFeeder indexOfItemWithIdentifier:];
-[MPMediaQueryQueueFeeder itemCount];
-[MPMediaQueryQueueFeeder copyRawItemAtIndex:];
-[MPMediaQueryQueueFeeder playbackInfoForIdentifier:];
-[MPMediaQueryQueueFeeder identifierAtIndex:];
-[MPMediaQueryQueueFeeder reloadWithPlaybackContext:completionHandler:];
-[MPMediaQueryQueueFeeder itemClass];
-[MPMediaQueryQueueFeeder hasValidItemAtIndex:];
-[MPMediaQueryQueueFeeder mediaItemAtIndex:];
-[MPMediaQueryQueueFeeder shouldReuseQueueFeederForPlaybackContext:];
-[MPMediaQueryQueueFeeder shuffleItemsWithAnchor:];
-[MPMediaQueryQueueFeeder itemTypeForIndex:];
-[MPMediaQueryQueueFeeder applyVolumeNormalizationForItem:];
-[MPMediaQueryQueueFeeder audioSessionModeForItemAtIndex:];
-[MPMediaQueryQueueFeeder initialPlaybackQueueDepthForStartingIndex:];
-[MPMediaQueryQueueFeeder indexOfMediaItem:];
-[MPMediaQueryQueueFeeder player:currentItemWillChangeFromItem:];
-[MPMediaQueryQueueFeeder modelPlayEvent];
-[MPMediaQueryQueueFeeder rtcReportingPlayQueueSourceIdentifier];
-[MPMediaQueryQueueFeeder shuffleController:identifierForItemAtIndex:];
-[MPMediaQueryQueueFeeder shuffleController:countOfItemIdentifier:withMaximumCount:];
-[MPMediaQueryQueueFeeder itemCountForShuffleController:];
-[MPMediaQueryQueueFeeder supportsAddToQueue];
-[MPMediaQueryQueueFeeder _allowsHighQualityMusicStreamingOnCellularDidChangeNotification:];
-[MPMediaQueryQueueFeeder _libraryDidChangeNotification:];
-[MPMediaQueryQueueFeeder _configureStoreAVItem:];
-[MPMediaQueryQueueFeeder _mediaItemForPID:];
-[MPMediaQueryQueueFeeder setCloudDialogAllowedMediaItem:];
-[MPMediaQueryQueueFeeder _playbackIndexByApplyShuffleType:withStartIndex:startIndexMediaItem:shouldKeepConsistentQueueOrder:];
-[MPMediaQueryQueueFeeder _currentEmptyQueueError];
-[MPMediaQueryQueueFeeder _reloadQueryItems];
-[MPMediaQueryQueueFeeder _indexForSongShuffledIndex:];
-[MPMediaQueryQueueFeeder _identifierAtIndex:];
-[MPMediaQueryQueueFeeder _invalidateMediaLibraryValues];
-[MPMediaQueryQueueFeeder _indexForPersistentID:];
-[MPMediaQueryQueueFeeder _handleMediaLibraryDidChange];
-[MPMediaQueryQueueFeeder _verifyQueueInvalidationCompletionHandler:];
-[MPMediaQueryQueueFeeder unshuffledIndexOfAVItem:];
-[MPMediaQueryQueueFeeder cloudDialogAllowedMediaItem];
-[MPMediaQueryQueueFeeder itemForIdentifier:];
-[MPMediaQueryQueueFeeder pathAtIndex:];

@end

@interface MPMediaQueryQueueFeederItemIdentifier : NSObject <MPAVItemQueueIdentifier, NSSecureCoding> {
    /* instance variables */
    Q _feederRevisionID;
    @"MPMediaItem" _mediaItem;
    Q _repeatIndex;
}

@property (TQ,R,N,V_feederRevisionID) feederRevisionID;
@property (T@"MPMediaItem",R,N,V_mediaItem) mediaItem;
@property (TQ,R,N,V_repeatIndex) repeatIndex;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPMediaQueryQueueFeederItemIdentifier supportsSecureCoding];

/* instance methods */
-[MPMediaQueryQueueFeederItemIdentifier initWithCoder:];
-[MPMediaQueryQueueFeederItemIdentifier encodeWithCoder:];
-[MPMediaQueryQueueFeederItemIdentifier isEqual:];
-[MPMediaQueryQueueFeederItemIdentifier hash];
-[MPMediaQueryQueueFeederItemIdentifier copyWithZone:];
-[MPMediaQueryQueueFeederItemIdentifier initWithMediaItem:repeatIndex:feederRevisionID:];
-[MPMediaQueryQueueFeederItemIdentifier feederRevisionID];
-[MPMediaQueryQueueFeederItemIdentifier repeatIndex];
-[MPMediaQueryQueueFeederItemIdentifier mediaItem];

@end

@interface MPMediaQuerySection : NSObject <NSSecureCoding, NSCopying> {
    /* instance variables */
    @"NSString" _title;
    Q _sectionIndexTitleIndex;
    {_NSRange="location"Q"length"Q} _range;
}

@property (T@"NSString",C,N,V_title) title;
@property (T{_NSRange=QQ},N,V_range) range;
@property (TQ,N,V_sectionIndexTitleIndex) sectionIndexTitleIndex;

/* class methods */
+[MPMediaQuerySection supportsSecureCoding];

/* instance methods */
-[MPMediaQuerySection init];
-[MPMediaQuerySection initWithCoder:];
-[MPMediaQuerySection encodeWithCoder:];
-[MPMediaQuerySection setTitle:];
-[MPMediaQuerySection description];
-[MPMediaQuerySection _init];
-[MPMediaQuerySection title];
-[MPMediaQuerySection copyWithZone:];
-[MPMediaQuerySection range];
-[MPMediaQuerySection setRange:];
-[MPMediaQuerySection sectionIndexTitleIndex];
-[MPMediaQuerySection setSectionIndexTitleIndex:];

@end

@interface MPMediaQuerySectionInfo : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSArray" _sections;
    @"NSArray" _sectionIndexTitles;
    B _hasUnknownSection;
}

@property (T@"NSArray",C,N) sectionIndexTitles;
@property (T@"NSArray",R,C,N,V_sections) sections;
@property (TB,N,V_hasUnknownSection) hasUnknownSection;
@property (TQ,R,N) count;

/* class methods */
+[MPMediaQuerySectionInfo supportsSecureCoding];

/* instance methods */
-[MPMediaQuerySectionInfo initWithCoder:];
-[MPMediaQuerySectionInfo encodeWithCoder:];
-[MPMediaQuerySectionInfo count];
-[MPMediaQuerySectionInfo description];
-[MPMediaQuerySectionInfo copyWithZone:];
-[MPMediaQuerySectionInfo mutableCopyWithZone:];
-[MPMediaQuerySectionInfo sectionIndexTitles];
-[MPMediaQuerySectionInfo sections];
-[MPMediaQuerySectionInfo indexOfSectionForSectionIndexTitleAtIndex:];
-[MPMediaQuerySectionInfo setSectionIndexTitles:];
-[MPMediaQuerySectionInfo hasUnknownSection];
-[MPMediaQuerySectionInfo setHasUnknownSection:];

@end

@interface MPMediaQueryShuffledItems : NSObject <NSSecureCoding, NSCopying> {
    /* instance variables */
    q _activeShuffleType;
    B _dirty;
    @"NSMutableArray" _orderedArray;
    @"MPMediaQuery" _sourceMediaQuery;
    @"NSArray" _sourceMediaQueryItems;
    {_NSRange="location"Q"length"Q} _focusedRange;
}

@property (T@"MPMediaQuery",R,N,V_sourceMediaQuery) sourceMediaQuery;
@property (T{_NSRange=QQ},N,V_focusedRange) focusedRange;
@property (T@"NSArray",R,C,N) items;
@property (Tq,R,N) realShuffleType;

/* class methods */
+[MPMediaQueryShuffledItems supportsSecureCoding];

/* instance methods */
-[MPMediaQueryShuffledItems initWithCoder:];
-[MPMediaQueryShuffledItems encodeWithCoder:];
-[MPMediaQueryShuffledItems count];
-[MPMediaQueryShuffledItems objectAtIndex:];
-[MPMediaQueryShuffledItems indexOfObject:];
-[MPMediaQueryShuffledItems items];
-[MPMediaQueryShuffledItems copyWithZone:];
-[MPMediaQueryShuffledItems realShuffleType];
-[MPMediaQueryShuffledItems initWithSourceMediaQuery:orderedItems:shuffleType:];
-[MPMediaQueryShuffledItems _rebuildCaches];
-[MPMediaQueryShuffledItems indexOfItemWithPersistentID:greaterThanOrEqualToIndex:];
-[MPMediaQueryShuffledItems indexOfObject:greaterThanOrEqualToIndex:];
-[MPMediaQueryShuffledItems _resetCaches];
-[MPMediaQueryShuffledItems _rebuildCachesWithInitialSourceIndex:];
-[MPMediaQueryShuffledItems _shuffleMutableOrderedArrayWithInitialIndex:];
-[MPMediaQueryShuffledItems _rebuildGroupedCachesWithInitialSourceItemIndex:];
-[MPMediaQueryShuffledItems _rebuildItemCachesWithInitialSourceItemIndex:];
-[MPMediaQueryShuffledItems _includeInShuffleItemsForQuery:];
-[MPMediaQueryShuffledItems initWithSourceMediaQuery:];
-[MPMediaQueryShuffledItems indexOfItemWithPersistentID:];
-[MPMediaQueryShuffledItems invalidateSourceMediaQueryAndLoadItems];
-[MPMediaQueryShuffledItems shuffleAlbumsWithInitialIndex:];
-[MPMediaQueryShuffledItems shuffleItemsWithInitialIndex:];
-[MPMediaQueryShuffledItems unshuffle];
-[MPMediaQueryShuffledItems sourceMediaQuery];
-[MPMediaQueryShuffledItems focusedRange];
-[MPMediaQueryShuffledItems setFocusedRange:];

@end

@interface MPModelAlbum : MPModelObject {
    /* instance variables */
    B _hasCleanContent;
    B _hasExplicitContent;
    B _compilation;
    B _classical;
    B _preorder;
    B _libraryAdded;
    B _libraryAddEligible;
    f _volumeNormalization;
    @"NSString" _title;
    @"MPModelArtist" _artist;
    @"MPModelGenre" _genre;
    @"MPModelSong" _representativeSong;
    q _trackCount;
    q _maximumItemTrackNumber;
    q _discCount;
    @"NSDateComponents" _releaseDateComponents;
    q _year;
    @"NSString" _copyrightText;
    @"NSDate" _lastDevicePlaybackDate;
    @"NSString" _editorNotes;
    @"NSString" _shortEditorNotes;
    @"NSDate" _libraryAddedDate;
    q _keepLocalEnableState;
    q _keepLocalManagedStatus;
    @? _artworkCatalogBlock;
    @? _songPopularityBlock;
}

@property (T@"NSString",C,N,V_title) title;
@property (T@"MPModelArtist",&,N,V_artist) artist;
@property (T@"MPModelGenre",&,N,V_genre) genre;
@property (Tq,N,V_trackCount) trackCount;
@property (Tq,N,V_maximumItemTrackNumber) maximumItemTrackNumber;
@property (Tq,N,V_discCount) discCount;
@property (TB,N,V_hasCleanContent) hasCleanContent;
@property (TB,N,V_hasExplicitContent) hasExplicitContent;
@property (TB,N,GisCompilation,V_compilation) compilation;
@property (TB,N,GisClassical,V_classical) classical;
@property (TB,N,GisLibraryAdded,V_libraryAdded) libraryAdded;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;
@property (TB,N,GisLibraryAddEligible,V_libraryAddEligible) libraryAddEligible;
@property (Tf,N,V_volumeNormalization) volumeNormalization;
@property (T@"NSDateComponents",C,N,V_releaseDateComponents) releaseDateComponents;
@property (T@"MPModelSong",&,N,V_representativeSong) representativeSong;
@property (Tq,N,V_year) year;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;
@property (T@"NSString",C,N,V_copyrightText) copyrightText;
@property (Tq,N,V_keepLocalEnableState) keepLocalEnableState;
@property (Tq,N,V_keepLocalManagedStatus) keepLocalManagedStatus;
@property (T@"NSDate",C,N,V_lastDevicePlaybackDate) lastDevicePlaybackDate;
@property (TB,N,GisPreorder,V_preorder) preorder;
@property (T@"NSString",C,N,V_editorNotes) editorNotes;
@property (T@"NSString",C,N,V_shortEditorNotes) shortEditorNotes;
@property (T@?,C,N,V_songPopularityBlock) songPopularityBlock;

/* class methods */
+[MPModelAlbum supportsKeepLocalStatusObservation];
+[MPModelAlbum requiredKeepLocalStatusObservationProperties];
+[MPModelAlbum __title__KEY];
+[MPModelAlbum __artist__KEY];
+[MPModelAlbum __genre__KEY];
+[MPModelAlbum __copyrightText__KEY];
+[MPModelAlbum __volumeNormalization__KEY];
+[MPModelAlbum __artworkCatalogBlock__KEY];
+[MPModelAlbum __keepLocalEnableState__KEY];
+[MPModelAlbum __keepLocalManagedStatus__KEY];
+[MPModelAlbum __libraryAdded__KEY];
+[MPModelAlbum __libraryAddedDate__KEY];
+[MPModelAlbum __libraryAddEligible__KEY];
+[MPModelAlbum __year__KEY];
+[MPModelAlbum __editorialArtworkCatalogBlock__KEY];
+[MPModelAlbum requiredStoreLibraryPersonalizationProperties];
+[MPModelAlbum kindWithSongKind:];
+[MPModelAlbum __editorNotes__KEY];
+[MPModelAlbum __shortEditorNotes__KEY];
+[MPModelAlbum __hasExplicitContent__KEY];
+[MPModelAlbum supportsLibraryAddStatusObservation];
+[MPModelAlbum requiredLibraryAddStatusObservationProperties];
+[MPModelAlbum requiredLibraryRemovalProperties];
+[MPModelAlbum supportsLibraryRemoval];
+[MPModelAlbum kindWithVariants:songKind:];
+[MPModelAlbum __hasCleanContent__KEY];
+[MPModelAlbum __trackCount__KEY];
+[MPModelAlbum __releaseDateComponents__KEY];
+[MPModelAlbum __lastDevicePlaybackDate__KEY];
+[MPModelAlbum kindWithVariants:songKind:options:];
+[MPModelAlbum kindWithSongKind:options:];
+[MPModelAlbum __MPModelPropertyAlbumTitle__PROPERTY];
+[MPModelAlbum __MPModelRelationshipAlbumArtist__PROPERTY];
+[MPModelAlbum __MPModelRelationshipAlbumGenre__PROPERTY];
+[MPModelAlbum __representativeSong__KEY];
+[MPModelAlbum __MPModelRelationshipAlbumRepresentativeSong__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumTrackCount__PROPERTY];
+[MPModelAlbum __maximumItemTrackNumber__KEY];
+[MPModelAlbum __MPModelPropertyAlbumMaximumItemTrackNumber__PROPERTY];
+[MPModelAlbum __discCount__KEY];
+[MPModelAlbum __MPModelPropertyAlbumDiscCount__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumHasCleanContent__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumHasExplicitContent__PROPERTY];
+[MPModelAlbum __compilation__KEY];
+[MPModelAlbum __MPModelPropertyAlbumIsCompilation__PROPERTY];
+[MPModelAlbum __classical__KEY];
+[MPModelAlbum __MPModelPropertyAlbumIsClassical__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumReleaseDateComponents__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumArtwork__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumCopyrightText__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumEditorialArtwork__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumLibraryAddedDate__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumYear__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumLibraryAdded__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumVolumeNormalization__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumKeepLocalEnableState__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumKeepLocalManagedStatus__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumLibraryAddEligible__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumLastDevicePlaybackDate__PROPERTY];
+[MPModelAlbum __preorder__KEY];
+[MPModelAlbum __MPModelPropertyAlbumPreorder__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumEditorNotes__PROPERTY];
+[MPModelAlbum __MPModelPropertyAlbumShortEditorNotes__PROPERTY];
+[MPModelAlbum __songPopularityBlock__KEY];
+[MPModelAlbum __MPModelPropertyAlbumSongPopularity__PROPERTY];

/* instance methods */
-[MPModelAlbum setTitle:];
-[MPModelAlbum title];
-[MPModelAlbum year];
-[MPModelAlbum setYear:];
-[MPModelAlbum descriptionWithType:];
-[MPModelAlbum artist];
-[MPModelAlbum discCount];
-[MPModelAlbum genre];
-[MPModelAlbum copyrightText];
-[MPModelAlbum isCompilation];
-[MPModelAlbum isPreorder];
-[MPModelAlbum trackCount];
-[MPModelAlbum editorNotes];
-[MPModelAlbum shortEditorNotes];
-[MPModelAlbum isLibraryAdded];
-[MPModelAlbum artworkCatalog];
-[MPModelAlbum setEditorNotes:];
-[MPModelAlbum setShortEditorNotes:];
-[MPModelAlbum setHasExplicitContent:];
-[MPModelAlbum setArtworkCatalogBlock:];
-[MPModelAlbum artworkCatalogBlock];
-[MPModelAlbum setCopyrightText:];
-[MPModelAlbum volumeNormalization];
-[MPModelAlbum setVolumeNormalization:];
-[MPModelAlbum setArtist:];
-[MPModelAlbum setGenre:];
-[MPModelAlbum setLibraryAdded:];
-[MPModelAlbum libraryAddedDate];
-[MPModelAlbum setLibraryAddedDate:];
-[MPModelAlbum isLibraryAddEligible];
-[MPModelAlbum setLibraryAddEligible:];
-[MPModelAlbum keepLocalEnableState];
-[MPModelAlbum setKeepLocalEnableState:];
-[MPModelAlbum keepLocalManagedStatus];
-[MPModelAlbum setKeepLocalManagedStatus:];
-[MPModelAlbum songPopularityForIdentifiers:];
-[MPModelAlbum setTrackCount:];
-[MPModelAlbum setDiscCount:];
-[MPModelAlbum setHasCleanContent:];
-[MPModelAlbum setMaximumItemTrackNumber:];
-[MPModelAlbum setCompilation:];
-[MPModelAlbum setClassical:];
-[MPModelAlbum setReleaseDateComponents:];
-[MPModelAlbum setPreorder:];
-[MPModelAlbum setSongPopularityBlock:];
-[MPModelAlbum releaseDateComponents];
-[MPModelAlbum relativeModelObjectForStoreLibraryPersonalization];
-[MPModelAlbum personalizationScopedPropertiesForProperties:];
-[MPModelAlbum objectWithStoreLibraryPersonalizationRelativeModelObject:];
-[MPModelAlbum hasExplicitContent];
-[MPModelAlbum libraryAddStatusObserverConfiguration];
-[MPModelAlbum hasCleanContent];
-[MPModelAlbum libraryRemovalSupportedOptions];
-[MPModelAlbum newKeepLocalStatusObserverConfiguration];
-[MPModelAlbum lastDevicePlaybackDate];
-[MPModelAlbum setLastDevicePlaybackDate:];
-[MPModelAlbum songPopularityBlock];
-[MPModelAlbum representativeSong];
-[MPModelAlbum setRepresentativeSong:];
-[MPModelAlbum maximumItemTrackNumber];
-[MPModelAlbum isClassical];

@end

@interface MPModelAlbumKind : MPModelKind {
    /* instance variables */
    Q _variants;
    @"MPModelSongKind" _songKind;
    Q _options;
}

@property (TQ,R,N,V_variants) variants;
@property (T@"MPModelSongKind",R,N,V_songKind) songKind;
@property (TQ,R,N,V_options) options;

/* class methods */
+[MPModelAlbumKind kindWithVariants:songKind:options:];

/* instance methods */
-[MPModelAlbumKind initWithCoder:];
-[MPModelAlbumKind encodeWithCoder:];
-[MPModelAlbumKind options];
-[MPModelAlbumKind variants];
-[MPModelAlbumKind representedSearchScopePredicate];
-[MPModelAlbumKind predicateWithBaseProperty:];
-[MPModelAlbumKind applyToView:withContext:];
-[MPModelAlbumKind songKind];

@end

@interface MPModelArtist : MPModelPerson {
    /* instance variables */
    B _hasBiography;
    q _songCount;
    q _albumCount;
    @"MPModelGenre" _genre;
    @"NSDate" _libraryAddedDate;
    @? _artworkCatalogBlock;
    @? _editorialArtworkCatalogBlock;
}

@property (TB,N,V_hasBiography) hasBiography;
@property (Tq,N,V_songCount) songCount;
@property (Tq,N,V_albumCount) albumCount;
@property (T@"MPModelGenre",C,N,V_genre) genre;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;
@property (T@?,C,N,V_editorialArtworkCatalogBlock) editorialArtworkCatalogBlock;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;

/* class methods */
+[MPModelArtist __genre__KEY];
+[MPModelArtist __artworkCatalogBlock__KEY];
+[MPModelArtist __libraryAddedDate__KEY];
+[MPModelArtist kindWithAlbumKind:];
+[MPModelArtist __hasBiography__KEY];
+[MPModelArtist __MPModelPropertyArtistHasBiography__PROPERTY];
+[MPModelArtist __MPModelPropertyArtistArtwork__PROPERTY];
+[MPModelArtist __editorialArtworkCatalogBlock__KEY];
+[MPModelArtist __MPModelPropertyArtistEditorialArtwork__PROPERTY];
+[MPModelArtist __MPModelRelationshipArtistGenre__PROPERTY];
+[MPModelArtist __songCount__KEY];
+[MPModelArtist __MPModelPropertyArtistSongCount__PROPERTY];
+[MPModelArtist __albumCount__KEY];
+[MPModelArtist __MPModelPropertyArtistAlbumCount__PROPERTY];
+[MPModelArtist __MPModelPropertyArtistLibraryAddedDate__PROPERTY];

/* instance methods */
-[MPModelArtist genre];
-[MPModelArtist artworkCatalog];
-[MPModelArtist setArtworkCatalogBlock:];
-[MPModelArtist artworkCatalogBlock];
-[MPModelArtist setGenre:];
-[MPModelArtist libraryAddedDate];
-[MPModelArtist setLibraryAddedDate:];
-[MPModelArtist setEditorialArtworkCatalogBlock:];
-[MPModelArtist editorialArtworkCatalogBlock];
-[MPModelArtist editorialArtworkCatalog];
-[MPModelArtist hasBiography];
-[MPModelArtist setHasBiography:];
-[MPModelArtist songCount];
-[MPModelArtist setSongCount:];
-[MPModelArtist albumCount];
-[MPModelArtist setAlbumCount:];

@end

@interface MPModelArtistKind : MPModelKind {
    /* instance variables */
    @"MPModelAlbumKind" _albumKind;
}

@property (T@"MPModelAlbumKind",R,C,N,V_albumKind) albumKind;

/* class methods */
+[MPModelArtistKind kindWithAlbumKind:];

/* instance methods */
-[MPModelArtistKind initWithCoder:];
-[MPModelArtistKind encodeWithCoder:];
-[MPModelArtistKind representedSearchScopePredicate];
-[MPModelArtistKind albumKind];
-[MPModelArtistKind applyToView:withContext:];

@end

@interface MPModelComposer : MPModelPerson {
    /* instance variables */
    @"NSDate" _libraryAddedDate;
}

@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;

/* class methods */
+[MPModelComposer __libraryAddedDate__KEY];
+[MPModelComposer kindWithAlbumKind:];
+[MPModelComposer __MPModelPropertyComposerLibraryAddedDate__PROPERTY];

/* instance methods */
-[MPModelComposer libraryAddedDate];
-[MPModelComposer setLibraryAddedDate:];

@end

@interface MPModelComposerKind : MPModelKind {
    /* instance variables */
    @"MPModelAlbumKind" _albumKind;
}

@property (T@"MPModelAlbumKind",R,C,N,V_albumKind) albumKind;

/* class methods */
+[MPModelComposerKind kindWithAlbumKind:];

/* instance methods */
-[MPModelComposerKind initWithCoder:];
-[MPModelComposerKind encodeWithCoder:];
-[MPModelComposerKind representedSearchScopePredicate];
-[MPModelComposerKind albumKind];
-[MPModelComposerKind applyToView:withContext:];

@end

@interface MPModelCurator : MPModelPerson {
    /* instance variables */
    @"NSString" _shortName;
    @"NSString" _editorNotes;
    @"NSString" _shortEditorNotes;
    q _curatorKind;
    @? _editorialArtworkCatalogBlock;
}

@property (T@"NSString",C,N,V_shortName) shortName;
@property (T@"NSString",C,N,V_editorNotes) editorNotes;
@property (T@"NSString",C,N,V_shortEditorNotes) shortEditorNotes;
@property (Tq,N,V_curatorKind) curatorKind;
@property (T@?,C,N,V_editorialArtworkCatalogBlock) editorialArtworkCatalogBlock;

/* class methods */
+[MPModelCurator __editorialArtworkCatalogBlock__KEY];
+[MPModelCurator __editorNotes__KEY];
+[MPModelCurator __shortEditorNotes__KEY];
+[MPModelCurator __shortName__KEY];
+[MPModelCurator __MPModelPropertyCuratorShortName__PROPERTY];
+[MPModelCurator __MPModelPropertyCuratorEditorNotes__PROPERTY];
+[MPModelCurator __MPModelPropertyCuratorShortEditorNotes__PROPERTY];
+[MPModelCurator __curatorKind__KEY];
+[MPModelCurator __MPModelPropertyCuratorKind__PROPERTY];
+[MPModelCurator __MPModelPropertyCuratorEditorialArtwork__PROPERTY];

/* instance methods */
-[MPModelCurator shortName];
-[MPModelCurator editorNotes];
-[MPModelCurator shortEditorNotes];
-[MPModelCurator setEditorNotes:];
-[MPModelCurator setShortEditorNotes:];
-[MPModelCurator setEditorialArtworkCatalogBlock:];
-[MPModelCurator editorialArtworkCatalogBlock];
-[MPModelCurator editorialArtworkCatalog];
-[MPModelCurator setCuratorKind:];
-[MPModelCurator curatorKind];
-[MPModelCurator setShortName:];

@end

@interface MPModelFileAsset : MPModelObject {
    /* instance variables */
    B _nonPurgeable;
    B _usesPurchaseBundle;
    @"NSString" _filePath;
    q _protectionType;
    q _qualityType;
}

@property (T@"NSString",C,N,V_filePath) filePath;
@property (Tq,N,V_protectionType) protectionType;
@property (TB,N,GisNonPurgeable,V_nonPurgeable) nonPurgeable;
@property (TB,N,V_usesPurchaseBundle) usesPurchaseBundle;
@property (Tq,N,V_qualityType) qualityType;

/* class methods */
+[MPModelFileAsset allSupportedProperties];
+[MPModelFileAsset __filePath__KEY];
+[MPModelFileAsset __MPModelPropertyFileAssetFilePath__PROPERTY];
+[MPModelFileAsset __nonPurgeable__KEY];
+[MPModelFileAsset __MPModelPropertyFileAssetNonPurgeable__PROPERTY];
+[MPModelFileAsset __protectionType__KEY];
+[MPModelFileAsset __MPModelPropertyFileAssetProtectionType__PROPERTY];
+[MPModelFileAsset __usesPurchaseBundle__KEY];
+[MPModelFileAsset __MPModelPropertyFileAssetUsesPurchaseBundle__PROPERTY];
+[MPModelFileAsset __qualityType__KEY];
+[MPModelFileAsset __MPModelPropertyFileAssetQualityType__PROPERTY];

/* instance methods */
-[MPModelFileAsset setFilePath:];
-[MPModelFileAsset filePath];
-[MPModelFileAsset descriptionWithType:];
-[MPModelFileAsset protectionType];
-[MPModelFileAsset setProtectionType:];
-[MPModelFileAsset setNonPurgeable:];
-[MPModelFileAsset setUsesPurchaseBundle:];
-[MPModelFileAsset setQualityType:];
-[MPModelFileAsset isNonPurgeable];
-[MPModelFileAsset qualityType];
-[MPModelFileAsset usesPurchaseBundle];

@end

@interface MPModelGenericObject : MPModelObject {
    /* instance variables */
    @"MPModelSong" _song;
    @"MPModelAlbum" _album;
    @"MPModelArtist" _artist;
    @"MPModelMediaClip" _mediaClip;
    @"MPModelPlaylist" _playlist;
    @"MPModelPlaylistEntry" _playlistEntry;
    @"MPModelTVEpisode" _tvEpisode;
    @"MPModelTVSeason" _season;
    @"MPModelTVShow" _show;
    @"MPModelMovie" _movie;
}

@property (T@"MPModelSong",&,N,V_song) song;
@property (T@"MPModelAlbum",&,N,V_album) album;
@property (T@"MPModelArtist",&,N,V_artist) artist;
@property (T@"MPModelMediaClip",&,N,V_mediaClip) mediaClip;
@property (T@"MPModelPlaylist",&,N,V_playlist) playlist;
@property (T@"MPModelPlaylistEntry",&,N,V_playlistEntry) playlistEntry;
@property (T@"MPModelTVEpisode",&,N,V_tvEpisode) tvEpisode;
@property (T@"MPModelTVSeason",&,N,V_season) season;
@property (T@"MPModelTVShow",&,N,V_show) show;
@property (T@"MPModelMovie",&,N,V_movie) movie;

/* class methods */
+[MPModelGenericObject __album__KEY];
+[MPModelGenericObject __artist__KEY];
+[MPModelGenericObject __playlist__KEY];
+[MPModelGenericObject requiredStoreLibraryPersonalizationProperties];
+[MPModelGenericObject __season__KEY];
+[MPModelGenericObject __show__KEY];
+[MPModelGenericObject kindWithRelationshipKinds:];
+[MPModelGenericObject __song__KEY];
+[MPModelGenericObject __MPModelRelationshipGenericSong__PROPERTY];
+[MPModelGenericObject __MPModelRelationshipGenericAlbum__PROPERTY];
+[MPModelGenericObject __MPModelRelationshipGenericArtist__PROPERTY];
+[MPModelGenericObject __MPModelRelationshipGenericPlaylist__PROPERTY];
+[MPModelGenericObject __playlistEntry__KEY];
+[MPModelGenericObject __MPModelRelationshipGenericPlaylistEntry__PROPERTY];
+[MPModelGenericObject __tvEpisode__KEY];
+[MPModelGenericObject __MPModelRelationshipGenericTVEpisode__PROPERTY];
+[MPModelGenericObject __MPModelRelationshipGenericTVSeason__PROPERTY];
+[MPModelGenericObject __MPModelRelationshipGenericTVShow__PROPERTY];
+[MPModelGenericObject __movie__KEY];
+[MPModelGenericObject __MPModelRelationshipGenericMovie__PROPERTY];
+[MPModelGenericObject __mediaClip__KEY];
+[MPModelGenericObject __MPModelRelationshipGenericMediaClip__PROPERTY];
+[MPModelGenericObject mqf_requiredPlaybackProperties];

/* instance methods */
-[MPModelGenericObject show];
-[MPModelGenericObject type];
-[MPModelGenericObject setShow:];
-[MPModelGenericObject identifiers];
-[MPModelGenericObject artist];
-[MPModelGenericObject season];
-[MPModelGenericObject setTvEpisode:];
-[MPModelGenericObject setArtist:];
-[MPModelGenericObject song];
-[MPModelGenericObject setSong:];
-[MPModelGenericObject playlist];
-[MPModelGenericObject setPlaylist:];
-[MPModelGenericObject playlistEntry];
-[MPModelGenericObject tvEpisode];
-[MPModelGenericObject setSeason:];
-[MPModelGenericObject mediaItemPropertyValues];
-[MPModelGenericObject relativeModelObjectForStoreLibraryPersonalization];
-[MPModelGenericObject personalizationScopedPropertiesForProperties:];
-[MPModelGenericObject objectWithStoreLibraryPersonalizationRelativeModelObject:];
-[MPModelGenericObject setPlaylistEntry:];
-[MPModelGenericObject mediaClip];
-[MPModelGenericObject setMediaClip:];
-[MPModelGenericObject mqf_playbackItemMetadataModelObject];
-[MPModelGenericObject album];
-[MPModelGenericObject setAlbum:];
-[MPModelGenericObject movie];
-[MPModelGenericObject setMovie:];

@end

@interface MPModelGenericObjectKind : MPModelKind {
    /* instance variables */
    @"NSDictionary" _relationshipKinds;
}

@property (T@"NSDictionary",R,N,V_relationshipKinds) relationshipKinds;

/* class methods */
+[MPModelGenericObjectKind kindWithRelationshipKinds:];

/* instance methods */
-[MPModelGenericObjectKind initWithCoder:];
-[MPModelGenericObjectKind encodeWithCoder:];
-[MPModelGenericObjectKind relationshipKinds];

@end

@interface MPModelGenre : MPModelObject {
    /* instance variables */
    @"NSString" _name;
    @"NSDate" _libraryAddedDate;
    @? _artworkCatalogBlock;
}

@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;
@property (T@"NSString",C,N,V_name) name;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;

/* class methods */
+[MPModelGenre __artworkCatalogBlock__KEY];
+[MPModelGenre __libraryAddedDate__KEY];
+[MPModelGenre kindWithAlbumKind:];
+[MPModelGenre __name__KEY];
+[MPModelGenre __MPModelPropertyGenreName__PROPERTY];
+[MPModelGenre __MPModelPropertyGenreArtwork__PROPERTY];
+[MPModelGenre __MPModelPropertyGenreLibraryAddedDate__PROPERTY];

/* instance methods */
-[MPModelGenre setName:];
-[MPModelGenre name];
-[MPModelGenre descriptionWithType:];
-[MPModelGenre artworkCatalog];
-[MPModelGenre setArtworkCatalogBlock:];
-[MPModelGenre artworkCatalogBlock];
-[MPModelGenre libraryAddedDate];
-[MPModelGenre setLibraryAddedDate:];

@end

@interface MPModelGenreKind : MPModelKind {
    /* instance variables */
    @"MPModelAlbumKind" _albumKind;
}

@property (T@"MPModelAlbumKind",R,C,N,V_albumKind) albumKind;

/* class methods */
+[MPModelGenreKind kindWithAlbumKind:];

/* instance methods */
-[MPModelGenreKind initWithCoder:];
-[MPModelGenreKind encodeWithCoder:];
-[MPModelGenreKind representedSearchScopePredicate];
-[MPModelGenreKind albumKind];
-[MPModelGenreKind applyToView:withContext:];

@end

@interface MPModelHomeSharingAsset : MPModelObject {
    /* instance variables */
    B _available;
    @"NSURL" _protectedContentSupportStorageFileURL;
    @"NSURL" _URL;
}

@property (TB,N,GisAvailable,V_available) available;
@property (T@"NSURL",C,N,V_protectedContentSupportStorageFileURL) protectedContentSupportStorageFileURL;
@property (T@"NSURL",C,N,V_URL) URL;

/* class methods */
+[MPModelHomeSharingAsset __available__KEY];
+[MPModelHomeSharingAsset __MPModelPropertyHomeSharingAssetAvailable__PROPERTY];
+[MPModelHomeSharingAsset __protectedContentSupportStorageFileURL__KEY];
+[MPModelHomeSharingAsset __MPModelPropertyHomeSharingAssetProtectedContentSupportStorageFileURL__PROPERTY];
+[MPModelHomeSharingAsset __URL__KEY];
+[MPModelHomeSharingAsset __MPModelPropertyHomeSharingAssetURL__PROPERTY];

/* instance methods */
-[MPModelHomeSharingAsset URL];
-[MPModelHomeSharingAsset setURL:];
-[MPModelHomeSharingAsset descriptionWithType:];
-[MPModelHomeSharingAsset protectedContentSupportStorageFileURL];
-[MPModelHomeSharingAsset setProtectedContentSupportStorageFileURL:];
-[MPModelHomeSharingAsset setAvailable:];
-[MPModelHomeSharingAsset isAvailable];

@end

@interface MPModelKind : NSObject <NSCoding> {
    /* instance variables */
    # _modelClass;
}

@property (T#,R,N,V_modelClass) modelClass;

/* class methods */
+[MPModelKind kindWithModelClass:];

/* instance methods */
-[MPModelKind initWithCoder:];
-[MPModelKind encodeWithCoder:];
-[MPModelKind _init];
-[MPModelKind modelClass];
-[MPModelKind representedSearchScopePredicate];
-[MPModelKind predicateWithBaseProperty:];
-[MPModelKind applyToView:withContext:];

@end

@interface MPModelLibraryAddToPlaylistChangeRequest : NSObject <NSCopying> {
    /* instance variables */
    @"MPModelPlaylist" _playlist;
    @"MPModelObject" _representativeModelObject;
    @"MPSectionedCollection" _songResults;
    @? _storeImportAllowedHandler;
}

@property (T@"MPModelPlaylist",&,N,V_playlist) playlist;
@property (T@"MPModelObject",&,N,V_representativeModelObject) representativeModelObject;
@property (T@"MPSectionedCollection",&,N,V_songResults) songResults;
@property (T@?,C,N,V_storeImportAllowedHandler) storeImportAllowedHandler;

/* instance methods */
-[MPModelLibraryAddToPlaylistChangeRequest copyWithZone:];
-[MPModelLibraryAddToPlaylistChangeRequest newOperationWithResponseHandler:];
-[MPModelLibraryAddToPlaylistChangeRequest playlist];
-[MPModelLibraryAddToPlaylistChangeRequest setPlaylist:];
-[MPModelLibraryAddToPlaylistChangeRequest representativeModelObject];
-[MPModelLibraryAddToPlaylistChangeRequest setRepresentativeModelObject:];
-[MPModelLibraryAddToPlaylistChangeRequest songResults];
-[MPModelLibraryAddToPlaylistChangeRequest setSongResults:];
-[MPModelLibraryAddToPlaylistChangeRequest storeImportAllowedHandler];
-[MPModelLibraryAddToPlaylistChangeRequest setStoreImportAllowedHandler:];

@end

@interface MPModelLibraryAddToPlaylistChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"MPModelLibraryAddToPlaylistChangeRequest" _request;
    @? _responseHandler;
}

@property (T@"MPModelLibraryAddToPlaylistChangeRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryAddToPlaylistChangeRequestOperation request];
-[MPModelLibraryAddToPlaylistChangeRequestOperation setRequest:];
-[MPModelLibraryAddToPlaylistChangeRequestOperation _isCloudLibraryEnabled];
-[MPModelLibraryAddToPlaylistChangeRequestOperation _finishWithCloudLibraryUpdateForPlaylist:];
-[MPModelLibraryAddToPlaylistChangeRequestOperation responseHandler];
-[MPModelLibraryAddToPlaylistChangeRequestOperation setResponseHandler:];
-[MPModelLibraryAddToPlaylistChangeRequestOperation execute];

@end

@interface MPModelLibraryAlbumAppDataChangeRequest : NSObject <NSCopying> {
    /* instance variables */
    @"MPModelObject" _modelObject;
    @"MPMediaLibraryAlbumAppData" _albumAppData;
}

@property (T@"MPModelObject",&,N,V_modelObject) modelObject;
@property (T@"MPMediaLibraryAlbumAppData",&,N,V_albumAppData) albumAppData;

/* instance methods */
-[MPModelLibraryAlbumAppDataChangeRequest copyWithZone:];
-[MPModelLibraryAlbumAppDataChangeRequest modelObject];
-[MPModelLibraryAlbumAppDataChangeRequest newOperationWithResponseHandler:];
-[MPModelLibraryAlbumAppDataChangeRequest setModelObject:];
-[MPModelLibraryAlbumAppDataChangeRequest albumAppData];
-[MPModelLibraryAlbumAppDataChangeRequest setAlbumAppData:];

@end

@interface MPModelLibraryAlbumAppDataChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    @? _responseHandler;
    @"MPModelLibraryAlbumAppDataChangeRequest" _request;
}

@property (T@?,C,N,V_responseHandler) responseHandler;
@property (T@"MPModelLibraryAlbumAppDataChangeRequest",C,N,V_request) request;

/* instance methods */
-[MPModelLibraryAlbumAppDataChangeRequestOperation request];
-[MPModelLibraryAlbumAppDataChangeRequestOperation setRequest:];
-[MPModelLibraryAlbumAppDataChangeRequestOperation responseHandler];
-[MPModelLibraryAlbumAppDataChangeRequestOperation setResponseHandler:];
-[MPModelLibraryAlbumAppDataChangeRequestOperation execute];

@end

@interface MPModelLibraryDefaultSectionedCollectionDataSource : NSObject <MPLazySectionedCollectionDataSource> {
    /* instance variables */
    @"MPMediaLibraryEntityTranslationContext" _entityTranslationContext;
    @"MPModelLibraryRequest" _request;
    {shared_ptr<std::__1::vector<std::__1::shared_ptr<mlcore::Entity>, std::__1::allocator<std::__1::shared_ptr<mlcore::Entity> > > >="__ptr_"^{vector<std::__1::shared_ptr<mlcore::Entity>, std::__1::allocator<std::__1::shared_ptr<mlcore::Entity> > >}"__cntrl_"^{__shared_weak_count}} _itemIdentifierQueryResults;
    {shared_ptr<mlcore::EntityQueryResult>="__ptr_"^{EntityQueryResult}"__cntrl_"^{__shared_weak_count}} _itemQueryResults;
}

@property (T{shared_ptr<std::__1::vector<std::__1::shared_ptr<mlcore::Entity>, std::__1::allocator<std::__1::shared_ptr<mlcore::Entity> > > >=^{vector<std::__1::shared_ptr<mlcore::Entity>, std::__1::allocator<std::__1::shared_ptr<mlcore::Entity> > >}^{__shared_weak_count}},R,N,V_itemIdentifierQueryResults) itemIdentifierQueryResults;
@property (T{shared_ptr<mlcore::EntityQueryResult>=^{EntityQueryResult}^{__shared_weak_count}},R,N,V_itemQueryResults) itemQueryResults;
@property (T@"MPModelLibraryRequest",R,N,V_request) request;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPModelLibraryDefaultSectionedCollectionDataSource numberOfItemsInSection:];
-[MPModelLibraryDefaultSectionedCollectionDataSource numberOfSections];
-[MPModelLibraryDefaultSectionedCollectionDataSource request];
-[MPModelLibraryDefaultSectionedCollectionDataSource sectionIndexTitles];
-[MPModelLibraryDefaultSectionedCollectionDataSource sectionAtIndex:];
-[MPModelLibraryDefaultSectionedCollectionDataSource initWithRequest:itemQueryResults:itemIdentifierQueryResults:];
-[MPModelLibraryDefaultSectionedCollectionDataSource itemAtIndexPath:];
-[MPModelLibraryDefaultSectionedCollectionDataSource _usesSections];
-[MPModelLibraryDefaultSectionedCollectionDataSource optionalSectionIndexTitlesRange];
-[MPModelLibraryDefaultSectionedCollectionDataSource indexOfSectionForSectionIndexTitleAtIndex:];
-[MPModelLibraryDefaultSectionedCollectionDataSource hasSameContentAsDataSource:];
-[MPModelLibraryDefaultSectionedCollectionDataSource identifiersForItemAtIndexPath:];
-[MPModelLibraryDefaultSectionedCollectionDataSource identifiersForSectionAtIndex:];
-[MPModelLibraryDefaultSectionedCollectionDataSource indexPathForItemWithIdentifiersIntersectingSet:];
-[MPModelLibraryDefaultSectionedCollectionDataSource itemIdentifierQueryResults];
-[MPModelLibraryDefaultSectionedCollectionDataSource itemQueryResults];

@end

@interface MPModelLibraryDeleteEntityChangeRequest : NSObject <NSCopying> {
    /* instance variables */
    @"MPModelObject" _modelObject;
}

@property (T@"MPModelObject",&,N,V_modelObject) modelObject;

/* instance methods */
-[MPModelLibraryDeleteEntityChangeRequest copyWithZone:];
-[MPModelLibraryDeleteEntityChangeRequest modelObject];
-[MPModelLibraryDeleteEntityChangeRequest newOperationWithResponseHandler:];
-[MPModelLibraryDeleteEntityChangeRequest setModelObject:];

@end

@interface MPModelLibraryDeleteEntityChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"MPModelLibraryDeleteEntityChangeRequest" _request;
    @? _responseHandler;
}

@property (T@"MPModelLibraryDeleteEntityChangeRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryDeleteEntityChangeRequestOperation request];
-[MPModelLibraryDeleteEntityChangeRequestOperation setRequest:];
-[MPModelLibraryDeleteEntityChangeRequestOperation _handlePersistentID:modelClass:mediaLibrary:];
-[MPModelLibraryDeleteEntityChangeRequestOperation _deleteItems:withLibrary:];
-[MPModelLibraryDeleteEntityChangeRequestOperation _isCloudLibraryEnabled];
-[MPModelLibraryDeleteEntityChangeRequestOperation responseHandler];
-[MPModelLibraryDeleteEntityChangeRequestOperation setResponseHandler:];
-[MPModelLibraryDeleteEntityChangeRequestOperation execute];

@end

@interface MPModelLibraryDownloadQueueRequest : MPModelRequest

/* instance methods */
-[MPModelLibraryDownloadQueueRequest newOperationWithResponseHandler:];

@end

@interface MPModelLibraryDownloadQueueResponse : MPModelResponse <MPMediaDownloadObserver>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPModelLibraryDownloadQueueResponse dealloc];
-[MPModelLibraryDownloadQueueResponse initWithRequest:];
-[MPModelLibraryDownloadQueueResponse downloadManager:didEnqueueAssetDownloads:didRemoveAssetDownloads:];
-[MPModelLibraryDownloadQueueResponse downloadManager:didFinishAsset:withError:];
-[MPModelLibraryDownloadQueueResponse getChangeDetailsFromPreviousResponse:completion:];

@end

@interface MPModelLibraryGlobalPlaylistImportChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    B _shouldLibraryAdd;
    @"NSString" _globalPlaylistID;
    @"MPMediaLibrary" _mediaLibrary;
    @? _responseHandler;
}

@property (T@"NSString",C,N,V_globalPlaylistID) globalPlaylistID;
@property (T@"MPMediaLibrary",&,N,V_mediaLibrary) mediaLibrary;
@property (TB,N,V_shouldLibraryAdd) shouldLibraryAdd;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation setMediaLibrary:];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation mediaLibrary];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation globalPlaylistID];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation shouldLibraryAdd];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation setGlobalPlaylistID:];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation setShouldLibraryAdd:];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation responseHandler];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation setResponseHandler:];
-[MPModelLibraryGlobalPlaylistImportChangeRequestOperation execute];

@end

@interface MPModelLibraryHasPurchasesRequest : NSObject {
    /* instance variables */
    @"MPModelObject" _modelObject;
    @"MPMediaLibrary" _mediaLibrary;
    @"MPModelKind" _itemKind;
}

@property (T@"MPModelObject",&,N,V_modelObject) modelObject;
@property (T@"MPMediaLibrary",&,N,V_mediaLibrary) mediaLibrary;
@property (T@"MPModelKind",&,N,V_itemKind) itemKind;

/* instance methods */
-[MPModelLibraryHasPurchasesRequest copyWithZone:];
-[MPModelLibraryHasPurchasesRequest setMediaLibrary:];
-[MPModelLibraryHasPurchasesRequest modelObject];
-[MPModelLibraryHasPurchasesRequest newOperationWithResponseHandler:];
-[MPModelLibraryHasPurchasesRequest setModelObject:];
-[MPModelLibraryHasPurchasesRequest mediaLibrary];
-[MPModelLibraryHasPurchasesRequest itemKind];
-[MPModelLibraryHasPurchasesRequest setItemKind:];

@end

@interface MPModelLibraryHasPurchasesRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"MPModelLibraryHasPurchasesRequest" _request;
    @? _responseHandler;
}

@property (T@"MPModelLibraryHasPurchasesRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryHasPurchasesRequestOperation request];
-[MPModelLibraryHasPurchasesRequestOperation setRequest:];
-[MPModelLibraryHasPurchasesRequestOperation responseHandler];
-[MPModelLibraryHasPurchasesRequestOperation setResponseHandler:];
-[MPModelLibraryHasPurchasesRequestOperation execute];

@end

@interface MPModelLibraryImportChangeRequest : NSObject <NSCopying> {
    /* instance variables */
    B _shouldLibraryAdd;
    @"MPSectionedCollection" _modelObjects;
}

@property (T@"MPSectionedCollection",C,N,V_modelObjects) modelObjects;
@property (TB,N,V_shouldLibraryAdd) shouldLibraryAdd;

/* instance methods */
-[MPModelLibraryImportChangeRequest copyWithZone:];
-[MPModelLibraryImportChangeRequest newOperationWithResponseHandler:];
-[MPModelLibraryImportChangeRequest shouldLibraryAdd];
-[MPModelLibraryImportChangeRequest setShouldLibraryAdd:];
-[MPModelLibraryImportChangeRequest modelObjects];
-[MPModelLibraryImportChangeRequest setModelObjects:];

@end

@interface MPModelLibraryImportChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"MPModelLibraryImportChangeRequest" _request;
    @? _responseHandler;
}

@property (T@"MPModelLibraryImportChangeRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryImportChangeRequestOperation request];
-[MPModelLibraryImportChangeRequestOperation setRequest:];
-[MPModelLibraryImportChangeRequestOperation responseHandler];
-[MPModelLibraryImportChangeRequestOperation setResponseHandler:];
-[MPModelLibraryImportChangeRequestOperation execute];

@end

@interface MPModelLibraryKeepLocalChangeRequest : NSObject <NSCopying> {
    /* instance variables */
    @"MPModelObject" _modelObject;
    q _enableState;
}

@property (T@"MPModelObject",&,N,V_modelObject) modelObject;
@property (Tq,N,V_enableState) enableState;

/* instance methods */
-[MPModelLibraryKeepLocalChangeRequest copyWithZone:];
-[MPModelLibraryKeepLocalChangeRequest modelObject];
-[MPModelLibraryKeepLocalChangeRequest newOperationWithResponseHandler:];
-[MPModelLibraryKeepLocalChangeRequest setModelObject:];
-[MPModelLibraryKeepLocalChangeRequest enableState];
-[MPModelLibraryKeepLocalChangeRequest setEnableState:];

@end

@interface MPModelLibraryKeepLocalChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @? _responseHandler;
    @"MPModelLibraryKeepLocalChangeRequest" _request;
}

@property (T@?,C,N,V_responseHandler) responseHandler;
@property (T@"MPModelLibraryKeepLocalChangeRequest",C,N,V_request) request;

/* instance methods */
-[MPModelLibraryKeepLocalChangeRequestOperation request];
-[MPModelLibraryKeepLocalChangeRequestOperation setRequest:];
-[MPModelLibraryKeepLocalChangeRequestOperation _handlePersistentID:modelClass:keepLocal:mediaLibrary:];
-[MPModelLibraryKeepLocalChangeRequestOperation _handleKeepLocalUpdateStatus:forLibraryIdentifier:mediaType:completedWithError:];
-[MPModelLibraryKeepLocalChangeRequestOperation responseHandler];
-[MPModelLibraryKeepLocalChangeRequestOperation setResponseHandler:];
-[MPModelLibraryKeepLocalChangeRequestOperation execute];

@end

@interface MPModelLibraryKeepLocalStatusRequestOperation : MPAsyncOperation {
    /* instance variables */
    @? _downloadablePlaylistItemEntityQueryBlock;
    q _enableState;
    @"MPModelObject" _identifyingModelObject;
    @"MPMediaLibraryView" _libraryView;
    @"NSNumber" _redownloadableItemCount;
    @? _responseHandler;
    {shared_ptr<mlcore::EntityQuery>="__ptr_"^{EntityQuery}"__cntrl_"^{__shared_weak_count}} _downloadableItemsQuery;
}

@property (T{shared_ptr<mlcore::EntityQuery>=^{EntityQuery}^{__shared_weak_count}},N,V_downloadableItemsQuery) downloadableItemsQuery;
@property (T@?,C,N,V_downloadablePlaylistItemEntityQueryBlock) downloadablePlaylistItemEntityQueryBlock;
@property (Tq,N,V_enableState) enableState;
@property (T@"MPModelObject",&,N,V_identifyingModelObject) identifyingModelObject;
@property (T@"MPMediaLibraryView",&,N,V_libraryView) libraryView;
@property (T@"NSNumber",C,N,V_redownloadableItemCount) redownloadableItemCount;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryKeepLocalStatusRequestOperation setLibraryView:];
-[MPModelLibraryKeepLocalStatusRequestOperation setDownloadablePlaylistItemEntityQueryBlock:];
-[MPModelLibraryKeepLocalStatusRequestOperation setDownloadableItemsQuery:];
-[MPModelLibraryKeepLocalStatusRequestOperation libraryView];
-[MPModelLibraryKeepLocalStatusRequestOperation enableState];
-[MPModelLibraryKeepLocalStatusRequestOperation setEnableState:];
-[MPModelLibraryKeepLocalStatusRequestOperation setIdentifyingModelObject:];
-[MPModelLibraryKeepLocalStatusRequestOperation downloadableItemsQuery];
-[MPModelLibraryKeepLocalStatusRequestOperation downloadablePlaylistItemEntityQueryBlock];
-[MPModelLibraryKeepLocalStatusRequestOperation setRedownloadableItemCount:];
-[MPModelLibraryKeepLocalStatusRequestOperation identifyingModelObject];
-[MPModelLibraryKeepLocalStatusRequestOperation redownloadableItemCount];
-[MPModelLibraryKeepLocalStatusRequestOperation responseHandler];
-[MPModelLibraryKeepLocalStatusRequestOperation setResponseHandler:];
-[MPModelLibraryKeepLocalStatusRequestOperation execute];

@end

@interface MPModelLibraryModelSectionedCollectionDataSource : NSObject <MPModelLazySectionedCollectionDataSource> {
    /* instance variables */
    @"MPMediaLibraryEntityTranslationContext" _itemTranslationContext;
    @"MPMediaLibraryEntityTranslationContext" _sectionTranslationContext;
    @"MPModelLibraryRequest" _request;
    {shared_ptr<std::__1::map<long long, std::__1::shared_ptr<mlcore::EntityQueryResult>, std::__1::less<long long>, std::__1::allocator<std::__1::pair<const long long, std::__1::shared_ptr<mlcore::EntityQueryResult> > > > >="__ptr_"^{map<long long, std::__1::shared_ptr<mlcore::EntityQueryResult>, std::__1::less<long long>, std::__1::allocator<std::__1::pair<const long long, std::__1::shared_ptr<mlcore::EntityQueryResult> > > >}"__cntrl_"^{__shared_weak_count}} _itemEntityQueryResults;
    {shared_ptr<mlcore::EntityQueryResult>="__ptr_"^{EntityQueryResult}"__cntrl_"^{__shared_weak_count}} _sectionEntityQueryResult;
}

@property (T{shared_ptr<std::__1::map<long long, std::__1::shared_ptr<mlcore::EntityQueryResult>, std::__1::less<long long>, std::__1::allocator<std::__1::pair<const long long, std::__1::shared_ptr<mlcore::EntityQueryResult> > > > >=^{map<long long, std::__1::shared_ptr<mlcore::EntityQueryResult>, std::__1::less<long long>, std::__1::allocator<std::__1::pair<const long long, std::__1::shared_ptr<mlcore::EntityQueryResult> > > >}^{__shared_weak_count}},R,N,V_itemEntityQueryResults) itemEntityQueryResults;
@property (T{shared_ptr<mlcore::EntityQueryResult>=^{EntityQueryResult}^{__shared_weak_count}},R,N,V_sectionEntityQueryResult) sectionEntityQueryResult;
@property (T@"MPModelLibraryRequest",R,N,V_request) request;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPModelLibraryModelSectionedCollectionDataSource numberOfItemsInSection:];
-[MPModelLibraryModelSectionedCollectionDataSource numberOfSections];
-[MPModelLibraryModelSectionedCollectionDataSource request];
-[MPModelLibraryModelSectionedCollectionDataSource sectionAtIndex:];
-[MPModelLibraryModelSectionedCollectionDataSource initWithRequest:sectionQueryResults:itemQueryResults:];
-[MPModelLibraryModelSectionedCollectionDataSource itemAtIndexPath:];
-[MPModelLibraryModelSectionedCollectionDataSource hasSameContentAsDataSource:];
-[MPModelLibraryModelSectionedCollectionDataSource identifiersForItemAtIndexPath:];
-[MPModelLibraryModelSectionedCollectionDataSource identifiersForSectionAtIndex:];
-[MPModelLibraryModelSectionedCollectionDataSource indexPathForItemWithIdentifiersIntersectingSet:];
-[MPModelLibraryModelSectionedCollectionDataSource itemEntityQueryResults];
-[MPModelLibraryModelSectionedCollectionDataSource sectionEntityQueryResult];

@end

@interface MPModelLibraryPlaylistEditChangeRequest : NSObject <NSCopying> {
    /* instance variables */
    B _shouldCreatePlaylist;
    B _didSetPlaylistUserImage;
    @"MPMediaLibrary" _mediaLibrary;
    @"MPSectionedCollection" _playlistEntries;
    @"NSString" _playlistDescription;
    @"NSString" _playlistName;
    @"UIImage" _playlistUserImage;
    @"NSNumber" _publicPlaylist;
    @"NSNumber" _visiblePlaylist;
    @"NSNumber" _curatorPlaylist;
    @"NSNumber" _isOwner;
    @"NSString" _authorStoreIdentifier;
    @"MPModelPlaylist" _parentPlaylist;
    @"MPModelPlaylist" _playlist;
}

@property (TB,R,N,V_didSetPlaylistUserImage) didSetPlaylistUserImage;
@property (T@"MPMediaLibrary",&,N,V_mediaLibrary) mediaLibrary;
@property (T@"MPSectionedCollection",C,N,V_playlistEntries) playlistEntries;
@property (T@"NSString",C,N,V_playlistDescription) playlistDescription;
@property (T@"NSString",C,N,V_playlistName) playlistName;
@property (T@"UIImage",&,N,V_playlistUserImage) playlistUserImage;
@property (T@"NSNumber",C,N,GisPublicPlaylist,V_publicPlaylist) publicPlaylist;
@property (T@"NSNumber",C,N,GisVisiblePlaylist,V_visiblePlaylist) visiblePlaylist;
@property (T@"NSNumber",C,N,GisCuratorPlaylist,V_curatorPlaylist) curatorPlaylist;
@property (T@"NSNumber",C,N,V_isOwner) isOwner;
@property (T@"NSString",C,N,V_authorStoreIdentifier) authorStoreIdentifier;
@property (T@"MPModelPlaylist",&,N,V_parentPlaylist) parentPlaylist;
@property (TB,N,V_shouldCreatePlaylist) shouldCreatePlaylist;
@property (T@"MPModelPlaylist",&,N,V_playlist) playlist;

/* class methods */
+[MPModelLibraryPlaylistEditChangeRequest requiredPlaylistEntryProperties];

/* instance methods */
-[MPModelLibraryPlaylistEditChangeRequest init];
-[MPModelLibraryPlaylistEditChangeRequest copyWithZone:];
-[MPModelLibraryPlaylistEditChangeRequest setMediaLibrary:];
-[MPModelLibraryPlaylistEditChangeRequest mediaLibrary];
-[MPModelLibraryPlaylistEditChangeRequest playlist];
-[MPModelLibraryPlaylistEditChangeRequest setPlaylist:];
-[MPModelLibraryPlaylistEditChangeRequest setCuratorPlaylist:];
-[MPModelLibraryPlaylistEditChangeRequest setPublicPlaylist:];
-[MPModelLibraryPlaylistEditChangeRequest setVisiblePlaylist:];
-[MPModelLibraryPlaylistEditChangeRequest playlistName];
-[MPModelLibraryPlaylistEditChangeRequest shouldCreatePlaylist];
-[MPModelLibraryPlaylistEditChangeRequest playlistEntries];
-[MPModelLibraryPlaylistEditChangeRequest parentPlaylist];
-[MPModelLibraryPlaylistEditChangeRequest playlistDescription];
-[MPModelLibraryPlaylistEditChangeRequest isPublicPlaylist];
-[MPModelLibraryPlaylistEditChangeRequest isVisiblePlaylist];
-[MPModelLibraryPlaylistEditChangeRequest isCuratorPlaylist];
-[MPModelLibraryPlaylistEditChangeRequest isOwner];
-[MPModelLibraryPlaylistEditChangeRequest authorStoreIdentifier];
-[MPModelLibraryPlaylistEditChangeRequest didSetPlaylistUserImage];
-[MPModelLibraryPlaylistEditChangeRequest playlistUserImage];
-[MPModelLibraryPlaylistEditChangeRequest setPlaylistUserImage:];
-[MPModelLibraryPlaylistEditChangeRequest newOperationWithLocalPersistenceResponseHandler:completeResponseHandler:];
-[MPModelLibraryPlaylistEditChangeRequest setPlaylistEntries:];
-[MPModelLibraryPlaylistEditChangeRequest setPlaylistDescription:];
-[MPModelLibraryPlaylistEditChangeRequest setPlaylistName:];
-[MPModelLibraryPlaylistEditChangeRequest setIsOwner:];
-[MPModelLibraryPlaylistEditChangeRequest setAuthorStoreIdentifier:];
-[MPModelLibraryPlaylistEditChangeRequest setParentPlaylist:];
-[MPModelLibraryPlaylistEditChangeRequest setShouldCreatePlaylist:];

@end

@interface MPModelLibraryPlaylistEditChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"MPModelLibraryPlaylistEditChangeRequest" _request;
    @? _localPersistenceResponseHandler;
    @? _completeResponseHandler;
}

@property (T@"MPModelLibraryPlaylistEditChangeRequest",C,N,V_request) request;
@property (T@?,C,N,V_localPersistenceResponseHandler) localPersistenceResponseHandler;
@property (T@?,C,N,V_completeResponseHandler) completeResponseHandler;

/* class methods */
+[MPModelLibraryPlaylistEditChangeRequestOperation requiredPlaylistEntryProperties];

/* instance methods */
-[MPModelLibraryPlaylistEditChangeRequestOperation request];
-[MPModelLibraryPlaylistEditChangeRequestOperation setRequest:];
-[MPModelLibraryPlaylistEditChangeRequestOperation _isCloudLibraryEnabled];
-[MPModelLibraryPlaylistEditChangeRequestOperation localPersistenceResponseHandler];
-[MPModelLibraryPlaylistEditChangeRequestOperation completeResponseHandler];
-[MPModelLibraryPlaylistEditChangeRequestOperation setLocalPersistenceResponseHandler:];
-[MPModelLibraryPlaylistEditChangeRequestOperation setCompleteResponseHandler:];
-[MPModelLibraryPlaylistEditChangeRequestOperation execute];

@end

@interface MPModelLibraryRequest : MPModelRequest <MPModelPlaybackRequesting, MPModelRequestRTCReporting, MPModelRequestDetailedKeepLocalStatusRequesting> {
    /* instance variables */
    B _wantsDetailedKeepLocalRequestableResponse;
    @"MPMediaLibrary" _mediaLibrary;
    @"NSArray" _allowedItemIdentifiers;
    @"NSArray" _scopedContainers;
    Q _filteringOptions;
    {_NSRange="location"Q"length"Q} _contentRange;
}

@property (T@"MPMediaLibrary",&,N,V_mediaLibrary) mediaLibrary;
@property (T@"NSArray",C,N,V_allowedItemIdentifiers) allowedItemIdentifiers;
@property (T@"NSArray",C,N,V_scopedContainers) scopedContainers;
@property (TQ,N,V_filteringOptions) filteringOptions;
@property (T{_NSRange=QQ},N,V_contentRange) contentRange;
@property (TB,N,V_wantsDetailedKeepLocalRequestableResponse) wantsDetailedKeepLocalRequestableResponse;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,N) shouldExcludeNonShuffleItems;
@property (T@"NSString",R,C,N) rtcReportingPlayQueueSourceIdentifier;

/* instance methods */
-[MPModelLibraryRequest initWithCoder:];
-[MPModelLibraryRequest encodeWithCoder:];
-[MPModelLibraryRequest copyWithZone:];
-[MPModelLibraryRequest filteringOptions];
-[MPModelLibraryRequest setMediaLibrary:];
-[MPModelLibraryRequest setScopedContainers:];
-[MPModelLibraryRequest newOperationWithResponseHandler:];
-[MPModelLibraryRequest mediaLibrary];
-[MPModelLibraryRequest contentRange];
-[MPModelLibraryRequest wantsDetailedKeepLocalRequestableResponse];
-[MPModelLibraryRequest scopedContainers];
-[MPModelLibraryRequest setAllowedItemIdentifiers:];
-[MPModelLibraryRequest setFilteringOptions:];
-[MPModelLibraryRequest allowedItemIdentifiers];
-[MPModelLibraryRequest itemTranslationContext];
-[MPModelLibraryRequest performWithResponseHandler:];
-[MPModelLibraryRequest shouldExcludeNonShuffleItems];
-[MPModelLibraryRequest setShouldExcludeNonShuffleItems:];
-[MPModelLibraryRequest rtcReportingPlayQueueSourceIdentifier];
-[MPModelLibraryRequest setWantsDetailedKeepLocalRequestableResponse:];
-[MPModelLibraryRequest sectionTranslationContext];
-[MPModelLibraryRequest setContentRange:];

@end

@interface MPModelLibraryRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"MPModelLibraryRequest" _request;
    @? _responseHandler;
    @"NSOperationQueue" _operationQueue;
    @"NSOperationQueue" _serialAccessQueue;
}

@property (T@"NSOperationQueue",&,N,V_operationQueue) operationQueue;
@property (T@"NSOperationQueue",&,N,V_serialAccessQueue) serialAccessQueue;
@property (T@"MPModelLibraryRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryRequestOperation request];
-[MPModelLibraryRequestOperation setOperationQueue:];
-[MPModelLibraryRequestOperation operationQueue];
-[MPModelLibraryRequestOperation setRequest:];
-[MPModelLibraryRequestOperation _sanityCheckRequest];
-[MPModelLibraryRequestOperation setSerialAccessQueue:];
-[MPModelLibraryRequestOperation serialAccessQueue];
-[MPModelLibraryRequestOperation responseHandler];
-[MPModelLibraryRequestOperation setResponseHandler:];
-[MPModelLibraryRequestOperation execute];

@end

@interface MPModelLibraryResponse : MPModelResponse <MPModelResponseDetailedKeepLocalStatusRequesting> {
    /* instance variables */
    @"NSArray" _sectionKeepLocalStatusConfigurations;
    @"MPMediaLibraryConnectionAssertion" _libraryAssertion;
}

@property (T@"NSArray",C,N,V_sectionKeepLocalStatusConfigurations) sectionKeepLocalStatusConfigurations;
@property (T@"MPMediaLibraryConnectionAssertion",&,N,V_libraryAssertion) libraryAssertion;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPModelLibraryResponse dealloc];
-[MPModelLibraryResponse initWithRequest:];
-[MPModelLibraryResponse setLibraryAssertion:];
-[MPModelLibraryResponse setSectionKeepLocalStatusConfigurations:];
-[MPModelLibraryResponse sectionKeepLocalStatusConfigurations];
-[MPModelLibraryResponse newOperationForDetailedKeepLocalStatusConfigurationForSectionAtIndex:responseHandler:];
-[MPModelLibraryResponse libraryAssertion];
-[MPModelLibraryResponse _mediaLibraryDidChangeNotification:];

@end

@interface MPModelLibraryResponseKeepLocalStatusConfiguration : NSObject {
    /* instance variables */
    @? _downloadablePlaylistItemEntityQueryBlock;
    {shared_ptr<mlcore::EntityQuery>="__ptr_"^{EntityQuery}"__cntrl_"^{__shared_weak_count}} _downloadableItemsQuery;
}

@property (T@?,C,N,V_downloadablePlaylistItemEntityQueryBlock) downloadablePlaylistItemEntityQueryBlock;
@property (T{shared_ptr<mlcore::EntityQuery>=^{EntityQuery}^{__shared_weak_count}},N,V_downloadableItemsQuery) downloadableItemsQuery;

/* instance methods */
-[MPModelLibraryResponseKeepLocalStatusConfiguration setDownloadablePlaylistItemEntityQueryBlock:];
-[MPModelLibraryResponseKeepLocalStatusConfiguration setDownloadableItemsQuery:];
-[MPModelLibraryResponseKeepLocalStatusConfiguration downloadableItemsQuery];
-[MPModelLibraryResponseKeepLocalStatusConfiguration downloadablePlaylistItemEntityQueryBlock];

@end

@interface MPModelLibrarySearchEntityResultContainer : NSObject {
    /* instance variables */
    @"MPModelLibrarySearchScope" _scope;
    @"MPMediaLibraryEntityTranslationContext" _entityTranslationContext;
    {shared_ptr<mlcore::EntityQueryResult>="__ptr_"^{EntityQueryResult}"__cntrl_"^{__shared_weak_count}} _entityQueryResult;
}

@property (T{shared_ptr<mlcore::EntityQueryResult>=^{EntityQueryResult}^{__shared_weak_count}},R,N,V_entityQueryResult) entityQueryResult;
@property (T@"MPModelLibrarySearchScope",R,C,N,V_scope) scope;
@property (T@"MPMediaLibraryEntityTranslationContext",R,N,V_entityTranslationContext) entityTranslationContext;

/* instance methods */
-[MPModelLibrarySearchEntityResultContainer scope];
-[MPModelLibrarySearchEntityResultContainer initWithEntityQueryResult:forScope:entityTranslationContext:];
-[MPModelLibrarySearchEntityResultContainer entityQueryResult];
-[MPModelLibrarySearchEntityResultContainer entityTranslationContext];

@end

@interface MPModelLibrarySearchRequest : MPModelRequest {
    /* instance variables */
    @"NSArray" _scopes;
    q _maximumResultsPerScope;
    @"MPMediaLibrary" _mediaLibrary;
    @"NSString" _searchString;
}

@property (T@"NSArray",C,N,V_scopes) scopes;
@property (Tq,N,V_maximumResultsPerScope) maximumResultsPerScope;
@property (T@"MPMediaLibrary",&,N,V_mediaLibrary) mediaLibrary;
@property (T@"NSString",C,N,V_searchString) searchString;

/* instance methods */
-[MPModelLibrarySearchRequest initWithCoder:];
-[MPModelLibrarySearchRequest encodeWithCoder:];
-[MPModelLibrarySearchRequest description];
-[MPModelLibrarySearchRequest copyWithZone:];
-[MPModelLibrarySearchRequest searchString];
-[MPModelLibrarySearchRequest setSearchString:];
-[MPModelLibrarySearchRequest setMediaLibrary:];
-[MPModelLibrarySearchRequest newOperationWithResponseHandler:];
-[MPModelLibrarySearchRequest mediaLibrary];
-[MPModelLibrarySearchRequest maximumResultsPerScope];
-[MPModelLibrarySearchRequest scopes];
-[MPModelLibrarySearchRequest setScopes:];
-[MPModelLibrarySearchRequest setMaximumResultsPerScope:];

@end

@interface MPModelLibrarySearchRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessSerialQueue;
    {shared_ptr<mlcore::LocalizedSearchQuery>="__ptr_"^{LocalizedSearchQuery}"__cntrl_"^{__shared_weak_count}} _runningQuery;
    @"MPModelLibrarySearchRequest" _request;
    @? _responseHandler;
}

@property (T@"MPModelLibrarySearchRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibrarySearchRequestOperation init];
-[MPModelLibrarySearchRequestOperation cancel];
-[MPModelLibrarySearchRequestOperation request];
-[MPModelLibrarySearchRequestOperation setRequest:];
-[MPModelLibrarySearchRequestOperation responseHandler];
-[MPModelLibrarySearchRequestOperation setResponseHandler:];
-[MPModelLibrarySearchRequestOperation execute];
-[MPModelLibrarySearchRequestOperation finishWithError:];

@end

@interface MPModelLibrarySearchResponse : MPModelResponse

/* instance methods */
-[MPModelLibrarySearchResponse dealloc];
-[MPModelLibrarySearchResponse initWithRequest:];
-[MPModelLibrarySearchResponse _mediaLibraryDidChangeNotification:];

@end

@interface MPModelLibrarySearchScope : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    {shared_ptr<mlcore::LocalizedSearchScope>="__ptr_"^{LocalizedSearchScope}"__cntrl_"^{__shared_weak_count}} _coreScope;
    @"MPModelKind" _itemKind;
    @"NSString" _name;
    @"MPPropertySet" _itemProperties;
}

@property (T{shared_ptr<mlcore::LocalizedSearchScope>=^{LocalizedSearchScope}^{__shared_weak_count}},R,N) coreScope;
@property (T@"MPModelKind",&,N,V_itemKind) itemKind;
@property (T@"NSString",R,C,N,V_name) name;
@property (T@"MPPropertySet",R,C,N,V_itemProperties) itemProperties;

/* class methods */
+[MPModelLibrarySearchScope supportsSecureCoding];

/* instance methods */
-[MPModelLibrarySearchScope initWithCoder:];
-[MPModelLibrarySearchScope encodeWithCoder:];
-[MPModelLibrarySearchScope description];
-[MPModelLibrarySearchScope name];
-[MPModelLibrarySearchScope copyWithZone:];
-[MPModelLibrarySearchScope itemProperties];
-[MPModelLibrarySearchScope initWithItemKind:name:properties:];
-[MPModelLibrarySearchScope coreScope];
-[MPModelLibrarySearchScope itemKind];
-[MPModelLibrarySearchScope setItemKind:];

@end

@interface MPModelLibrarySearchSectionedCollectionDataSource : NSObject <MPLazySectionedCollectionDataSource> {
    /* instance variables */
    @"NSArray" _resultContainers;
}

@property (T@"NSArray",R,C,N,V_resultContainers) resultContainers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPModelLibrarySearchSectionedCollectionDataSource numberOfItemsInSection:];
-[MPModelLibrarySearchSectionedCollectionDataSource numberOfSections];
-[MPModelLibrarySearchSectionedCollectionDataSource sectionAtIndex:];
-[MPModelLibrarySearchSectionedCollectionDataSource itemAtIndexPath:];
-[MPModelLibrarySearchSectionedCollectionDataSource initWithEntitiesQueryResultContainers:];
-[MPModelLibrarySearchSectionedCollectionDataSource resultContainers];

@end

@interface MPModelLibraryStoreIDsImportChangeRequestOperation : MPAsyncOperation {
    /* instance variables */
    B _shouldLibraryAdd;
    @"MPMediaLibrary" _mediaLibrary;
    @"NSArray" _storeIDs;
    @? _responseHandler;
}

@property (T@"MPMediaLibrary",&,N,V_mediaLibrary) mediaLibrary;
@property (T@"NSArray",C,N,V_storeIDs) storeIDs;
@property (TB,N,V_shouldLibraryAdd) shouldLibraryAdd;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelLibraryStoreIDsImportChangeRequestOperation setMediaLibrary:];
-[MPModelLibraryStoreIDsImportChangeRequestOperation mediaLibrary];
-[MPModelLibraryStoreIDsImportChangeRequestOperation storeIDs];
-[MPModelLibraryStoreIDsImportChangeRequestOperation shouldLibraryAdd];
-[MPModelLibraryStoreIDsImportChangeRequestOperation setShouldLibraryAdd:];
-[MPModelLibraryStoreIDsImportChangeRequestOperation setStoreIDs:];
-[MPModelLibraryStoreIDsImportChangeRequestOperation responseHandler];
-[MPModelLibraryStoreIDsImportChangeRequestOperation setResponseHandler:];
-[MPModelLibraryStoreIDsImportChangeRequestOperation execute];

@end

@interface MPModelLibraryTransientStateController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSObject<OS_dispatch_queue>" _notificationQueue;
    @"NSOperationQueue" _operationQueue;
    @"NSMutableArray" _registeredTransientState;
}

/* class methods */
+[MPModelLibraryTransientStateController sharedDeviceLibraryController];

/* instance methods */
-[MPModelLibraryTransientStateController init];
-[MPModelLibraryTransientStateController addOperation:];
-[MPModelLibraryTransientStateController transientKeepLocalStateForModelObject:];
-[MPModelLibraryTransientStateController registerTransientAddState:forModelObjects:relatedModelObjects:];
-[MPModelLibraryTransientStateController unregisterTransientState:];
-[MPModelLibraryTransientStateController registerTransientKeepLocalState:forModelObjects:relatedModelObjects:];
-[MPModelLibraryTransientStateController transientAddStateForModelObject:];
-[MPModelLibraryTransientStateController performDeleteEntityChangeRequest:withRelatedModelObjects:];
-[MPModelLibraryTransientStateController performLibraryImportChangeRequest:withRelatedModelObjects:];
-[MPModelLibraryTransientStateController performKeepLocalChangeRequest:withRelatedModelObjects:];

@end

@interface MPModelLyrics : MPModelObject {
    /* instance variables */
    B _hasStoreLyrics;
    @"NSString" _text;
}

@property (T@"NSString",C,N,V_text) text;
@property (TB,N,V_hasStoreLyrics) hasStoreLyrics;

/* class methods */
+[MPModelLyrics __text__KEY];
+[MPModelLyrics __MPModelPropertyLyricsText__PROPERTY];
+[MPModelLyrics __hasStoreLyrics__KEY];
+[MPModelLyrics __MPModelPropertyLyricsHasStoreLyrics__PROPERTY];

/* instance methods */
-[MPModelLyrics text];
-[MPModelLyrics setText:];
-[MPModelLyrics descriptionWithType:];
-[MPModelLyrics hasStoreLyrics];
-[MPModelLyrics setHasStoreLyrics:];

@end

@interface MPModelMediaClip : MPModelObject {
    /* instance variables */
    @"NSArray" _staticAssets;
    @"NSString" _title;
    @? _previewArtworkCatalogBlock;
}

@property (T@?,C,N,V_previewArtworkCatalogBlock) previewArtworkCatalogBlock;
@property (T@"NSArray",C,N,V_staticAssets) staticAssets;
@property (T@"NSString",C,N,V_title) title;

/* class methods */
+[MPModelMediaClip __title__KEY];
+[MPModelMediaClip __previewArtworkCatalogBlock__KEY];
+[MPModelMediaClip __MPModelPropertyMediaClipPreviewArtwork__PROPERTY];
+[MPModelMediaClip __staticAssets__KEY];
+[MPModelMediaClip __MPModelRelationshipMediaClipStaticAssets__PROPERTY];
+[MPModelMediaClip __MPModelPropertyMediaClipTitle__PROPERTY];
+[MPModelMediaClip mqf_requiredPlaybackProperties];

/* instance methods */
-[MPModelMediaClip setTitle:];
-[MPModelMediaClip title];
-[MPModelMediaClip setPreviewArtworkCatalogBlock:];
-[MPModelMediaClip setStaticAssets:];
-[MPModelMediaClip previewArtworkCatalogBlock];
-[MPModelMediaClip previewArtworkCatalog];
-[MPModelMediaClip staticAssets];

@end

@interface MPModelMediaClipAVItem : MPAVItem <MPRTCReportingItemSessionCreating> {
    /* instance variables */
    @"MPModelGenericObject" _modelGenericObject;
    @ _rtcReportingParentHierarchyToken;
    @"MPModelMediaClip" _mediaClip;
}

@property (T@"MPModelMediaClip",R,N,V_mediaClip) mediaClip;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@,R,N) rtcReportingParentHierarchyToken;
@property (T@"NSString",R,C,N) rtcReportingServiceIdentifier;
@property (Tq,R,N) rtcReportingAssetType;

/* class methods */
+[MPModelMediaClipAVItem requiredMediaClipProperties];

/* instance methods */
-[MPModelMediaClipAVItem description];
-[MPModelMediaClipAVItem loadAssetAndPlayerItem];
-[MPModelMediaClipAVItem durationFromExternalMetadata];
-[MPModelMediaClipAVItem notePlaybackFinishedByHittingEnd];
-[MPModelMediaClipAVItem setPlaybackFinishedTime:];
-[MPModelMediaClipAVItem isCloudItem];
-[MPModelMediaClipAVItem isValidPlayerSubstituteForItem:];
-[MPModelMediaClipAVItem isAssetURLValid];
-[MPModelMediaClipAVItem isStreamable];
-[MPModelMediaClipAVItem mainTitle];
-[MPModelMediaClipAVItem titlesForTime:];
-[MPModelMediaClipAVItem reevaluateType];
-[MPModelMediaClipAVItem prefersSeekOverSkip];
-[MPModelMediaClipAVItem modelGenericObject];
-[MPModelMediaClipAVItem allowsAirPlayFromCloud];
-[MPModelMediaClipAVItem allowsExternalPlayback];
-[MPModelMediaClipAVItem artworkCatalogForPlaybackTime:];
-[MPModelMediaClipAVItem _applyLoudnessInfo];
-[MPModelMediaClipAVItem rtcReportingParentHierarchyToken];
-[MPModelMediaClipAVItem rtcReportingServiceIdentifier];
-[MPModelMediaClipAVItem rtcReportingAssetType];
-[MPModelMediaClipAVItem mediaClip];
-[MPModelMediaClipAVItem initWithMediaClip:];
-[MPModelMediaClipAVItem _allowsCellularPlayback];
-[MPModelMediaClipAVItem _currentPreferredStaticAsset];
-[MPModelMediaClipAVItem _isVideoAsset];

@end

@interface MPModelMovie : MPModelObject {
    /* instance variables */
    B _hasCloudSyncSource;
    B _libraryAdded;
    B _libraryAddEligible;
    @"NSString" _title;
    @"NSString" _descriptionText;
    d _duration;
    q _explicitRating;
    @"NSString" _tagline;
    @"NSDictionary" _movieInfoDictionary;
    @"NSDate" _releaseDate;
    @"NSArray" _clips;
    @"MPModelFileAsset" _localFileAsset;
    @"MPModelPlaybackPosition" _playbackPosition;
    @"MPModelStoreAsset" _storeAsset;
    @"NSDate" _libraryAddedDate;
    q _keepLocalEnableState;
    q _keepLocalManagedStatus;
    @? _artworkCatalogBlock;
    @? _editorialArtworkCatalogBlock;
}

@property (T@"NSString",C,N,V_title) title;
@property (T@"NSArray",C,N,V_clips) clips;
@property (T@"NSString",C,N,V_descriptionText) descriptionText;
@property (Td,N,V_duration) duration;
@property (Tq,N,V_explicitRating) explicitRating;
@property (T@"NSString",C,N,V_tagline) tagline;
@property (T@"NSDictionary",C,N,V_movieInfoDictionary) movieInfoDictionary;
@property (T@"NSDate",C,N,V_releaseDate) releaseDate;
@property (T@"MPModelFileAsset",&,N,V_localFileAsset) localFileAsset;
@property (T@"MPModelPlaybackPosition",&,N,V_playbackPosition) playbackPosition;
@property (T@"MPModelStoreAsset",&,N,V_storeAsset) storeAsset;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;
@property (T@?,C,N,V_editorialArtworkCatalogBlock) editorialArtworkCatalogBlock;
@property (TB,N,V_hasCloudSyncSource) hasCloudSyncSource;
@property (TB,N,GisLibraryAdded,V_libraryAdded) libraryAdded;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;
@property (TB,N,GisLibraryAddEligible,V_libraryAddEligible) libraryAddEligible;
@property (Tq,N,V_keepLocalEnableState) keepLocalEnableState;
@property (Tq,N,V_keepLocalManagedStatus) keepLocalManagedStatus;

/* class methods */
+[MPModelMovie kindWithVariants:];
+[MPModelMovie supportsKeepLocalStatusObservation];
+[MPModelMovie requiredKeepLocalStatusObservationProperties];
+[MPModelMovie kindWithVariants:options:];
+[MPModelMovie __title__KEY];
+[MPModelMovie __duration__KEY];
+[MPModelMovie __artworkCatalogBlock__KEY];
+[MPModelMovie __localFileAsset__KEY];
+[MPModelMovie __keepLocalEnableState__KEY];
+[MPModelMovie __keepLocalManagedStatus__KEY];
+[MPModelMovie __libraryAdded__KEY];
+[MPModelMovie __libraryAddedDate__KEY];
+[MPModelMovie __libraryAddEligible__KEY];
+[MPModelMovie __hasCloudSyncSource__KEY];
+[MPModelMovie __storeAsset__KEY];
+[MPModelMovie __playbackPosition__KEY];
+[MPModelMovie __editorialArtworkCatalogBlock__KEY];
+[MPModelMovie requiredStoreLibraryPersonalizationProperties];
+[MPModelMovie __descriptionText__KEY];
+[MPModelMovie __explicitRating__KEY];
+[MPModelMovie __releaseDate__KEY];
+[MPModelMovie __MPModelPropertyMovieTitle__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieDescriptionText__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieExplicitRating__PROPERTY];
+[MPModelMovie __tagline__KEY];
+[MPModelMovie __MPModelPropertyMovieTagline__PROPERTY];
+[MPModelMovie __movieInfoDictionary__KEY];
+[MPModelMovie __MPModelPropertyMovieInfoDictionary__PROPERTY];
+[MPModelMovie __clips__KEY];
+[MPModelMovie __MPModelRelationshipMovieClips__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieReleaseDate__PROPERTY];
+[MPModelMovie __MPModelRelationshipMovieLocalFileAsset__PROPERTY];
+[MPModelMovie __MPModelRelationshipMoviePlaybackPosition__PROPERTY];
+[MPModelMovie __MPModelRelationshipMovieStoreAsset__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieArtwork__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieEditorialArtwork__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieDuration__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieHasCloudSyncSource__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieLibraryAdded__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieLibraryAddedDate__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieLibraryAddEligible__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieKeepLocalEnableState__PROPERTY];
+[MPModelMovie __MPModelPropertyMovieKeepLocalManagedStatus__PROPERTY];
+[MPModelMovie supportsLibraryAddStatusObservation];
+[MPModelMovie requiredLibraryAddStatusObservationProperties];
+[MPModelMovie requiredLibraryRemovalProperties];
+[MPModelMovie supportsLibraryRemoval];
+[MPModelMovie mqf_requiredPlaybackProperties];

/* instance methods */
-[MPModelMovie setTitle:];
-[MPModelMovie duration];
-[MPModelMovie title];
-[MPModelMovie setDuration:];
-[MPModelMovie descriptionText];
-[MPModelMovie setDescriptionText:];
-[MPModelMovie releaseDate];
-[MPModelMovie explicitRating];
-[MPModelMovie isLibraryAdded];
-[MPModelMovie artworkCatalog];
-[MPModelMovie localFileAsset];
-[MPModelMovie playbackPosition];
-[MPModelMovie storeAsset];
-[MPModelMovie setArtworkCatalogBlock:];
-[MPModelMovie artworkCatalogBlock];
-[MPModelMovie setLocalFileAsset:];
-[MPModelMovie setPlaybackPosition:];
-[MPModelMovie setStoreAsset:];
-[MPModelMovie setLibraryAdded:];
-[MPModelMovie libraryAddedDate];
-[MPModelMovie setLibraryAddedDate:];
-[MPModelMovie isLibraryAddEligible];
-[MPModelMovie setLibraryAddEligible:];
-[MPModelMovie hasCloudSyncSource];
-[MPModelMovie setHasCloudSyncSource:];
-[MPModelMovie keepLocalEnableState];
-[MPModelMovie setKeepLocalEnableState:];
-[MPModelMovie keepLocalManagedStatus];
-[MPModelMovie setKeepLocalManagedStatus:];
-[MPModelMovie setTagline:];
-[MPModelMovie setEditorialArtworkCatalogBlock:];
-[MPModelMovie editorialArtworkCatalogBlock];
-[MPModelMovie editorialArtworkCatalog];
-[MPModelMovie setExplicitRating:];
-[MPModelMovie setReleaseDate:];
-[MPModelMovie mediaItemPropertyValues];
-[MPModelMovie relativeModelObjectForStoreLibraryPersonalization];
-[MPModelMovie personalizationScopedPropertiesForProperties:];
-[MPModelMovie objectWithStoreLibraryPersonalizationRelativeModelObject:];
-[MPModelMovie tagline];
-[MPModelMovie movieInfoDictionary];
-[MPModelMovie setMovieInfoDictionary:];
-[MPModelMovie clips];
-[MPModelMovie setClips:];
-[MPModelMovie libraryAddStatusObserverConfiguration];
-[MPModelMovie libraryRemovalSupportedOptions];
-[MPModelMovie newKeepLocalStatusObserverConfiguration];
-[MPModelMovie mqf_playbackItemMetadataModelObject];
-[MPModelMovie mqf_newPlaybackItemMetadata];
-[MPModelMovie mqf_configurePlaybackItemMetadata:];

@end

@interface MPModelMovieKind : MPModelKind {
    /* instance variables */
    Q _variants;
    Q _options;
}

@property (TQ,R,N,V_variants) variants;
@property (TQ,R,N,V_options) options;

/* class methods */
+[MPModelMovieKind kindWithVariants:options:];

/* instance methods */
-[MPModelMovieKind initWithCoder:];
-[MPModelMovieKind encodeWithCoder:];
-[MPModelMovieKind options];
-[MPModelMovieKind variants];
-[MPModelMovieKind representedSearchScopePredicate];
-[MPModelMovieKind predicateWithBaseProperty:];

@end

@interface MPModelMoviePlaybackItemMetadata : MPModelSongPlaybackItemMetadata {
    /* instance variables */
    @"MPModelGenericObject" _modelGenericObject;
    @"MPModelMovie" _movie;
}

@property (T@"MPModelMovie",&,N,V_movie) movie;

/* class methods */
+[MPModelMoviePlaybackItemMetadata requiredProperties];

/* instance methods */
-[MPModelMoviePlaybackItemMetadata isEqual:];
-[MPModelMoviePlaybackItemMetadata hash];
-[MPModelMoviePlaybackItemMetadata isExplicitTrack];
-[MPModelMoviePlaybackItemMetadata storeSubscriptionAdamID];
-[MPModelMoviePlaybackItemMetadata modelGenericObject];
-[MPModelMoviePlaybackItemMetadata storeAdamID];
-[MPModelMoviePlaybackItemMetadata localFileAsset];
-[MPModelMoviePlaybackItemMetadata playbackPosition];
-[MPModelMoviePlaybackItemMetadata storeAsset];
-[MPModelMoviePlaybackItemMetadata _invalidateModelObjectPlaybackItemMetadata];
-[MPModelMoviePlaybackItemMetadata allowsInitiatingPlayWhileDownload];
-[MPModelMoviePlaybackItemMetadata artworkCatalogForPlaybackTime:];
-[MPModelMoviePlaybackItemMetadata contentTitle];
-[MPModelMoviePlaybackItemMetadata expectedDuration];
-[MPModelMoviePlaybackItemMetadata storeSagaID];
-[MPModelMoviePlaybackItemMetadata mqf_playbackItemMetadataModelObject];
-[MPModelMoviePlaybackItemMetadata mediaItem];
-[MPModelMoviePlaybackItemMetadata contentType];
-[MPModelMoviePlaybackItemMetadata movie];
-[MPModelMoviePlaybackItemMetadata setMovie:];

@end

@interface MPModelObject : NSObject <NSCopying> {
    /* instance variables */
    B _wasFullyInitialized;
    @"NSMutableSet" _initializedProperties;
    @"MPModelObject" _originalObject;
    @"MPIdentifierSet" _identifiers;
}

@property (T{MPLibraryAddStatusObserverConfiguration=BBBBB},R,N) libraryAddStatusObserverConfiguration;
@property (Tq,R,N) libraryRemovalSupportedOptions;
@property (T@"MPIdentifierSet",R,N) originalIdentifierSet;
@property (T@"MPIdentifierSet",R,C,N,V_identifiers) identifiers;

/* class methods */
+[MPModelObject initialize];
+[MPModelObject supportsKeepLocalStatusObservation];
+[MPModelObject requiredKeepLocalStatusObservationProperties];
+[MPModelObject performWithoutEnforcement:];
+[MPModelObject supportsLibraryAddStatusObservation];
+[MPModelObject requiredLibraryAddStatusObservationProperties];
+[MPModelObject requiredLibraryRemovalProperties];
+[MPModelObject supportsLibraryRemoval];
+[MPModelObject mqf_requiredPlaybackProperties];

/* instance methods */
-[MPModelObject description];
-[MPModelObject copyWithZone:];
-[MPModelObject descriptionWithType:];
-[MPModelObject identifiers];
-[MPModelObject initWithIdentifiers:block:];
-[MPModelObject appendIdentifiersToDescription:];
-[MPModelObject hasLoadedValueForKey:];
-[MPModelObject copyWithIdentifiers:block:];
-[MPModelObject mediaItemPropertyValues];
-[MPModelObject libraryAddStatusObserverConfiguration];
-[MPModelObject originalIdentifierSet];
-[MPModelObject hasLoadedValuesForProperties:];
-[MPModelObject libraryRemovalSupportedOptions];
-[MPModelObject newKeepLocalStatusObserverConfiguration];
-[MPModelObject mqf_playbackItemMetadataModelObject];
-[MPModelObject mqf_newPlaybackItemMetadata];
-[MPModelObject mqf_configurePlaybackItemMetadata:];

@end

@interface MPModelObjectMediaItem : MPNondurableMediaItem {
    /* instance variables */
    @"NSDictionary" _propertyValues;
}

/* instance methods */
-[MPModelObjectMediaItem initWithCoder:];
-[MPModelObjectMediaItem encodeWithCoder:];
-[MPModelObjectMediaItem valueForProperty:];
-[MPModelObjectMediaItem valuesForProperties:];
-[MPModelObjectMediaItem _initWithPropertyValues:];
-[MPModelObjectMediaItem initWithModelObject:];

@end

@interface MPModelObjectPlaybackItemMetadata : MPMediaPlaybackItemMetadata {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _writeQueue;
    @"<MPModelObjectPlaybackItemMetadataDelegate>" _modelObjectDelegate;
    @"MPModelPlaybackPosition" _playbackPosition;
}

@property (T@"MPModelFileAsset",R,N) localFileAsset;
@property (T@"MPModelHomeSharingAsset",R,N) homeSharingAsset;
@property (T@"MPModelPlaybackPosition",R,N,V_playbackPosition) playbackPosition;
@property (T@"MPModelStoreAsset",R,N) storeAsset;
@property (T@"<MPModelObjectPlaybackItemMetadataDelegate>",W,N,V_modelObjectDelegate) modelObjectDelegate;

/* class methods */
+[MPModelObjectPlaybackItemMetadata requiredLocalFileAssetProperties];
+[MPModelObjectPlaybackItemMetadata requiredPlaybackPositionProperties];
+[MPModelObjectPlaybackItemMetadata requiredStoreAssetProperties];
+[MPModelObjectPlaybackItemMetadata requiredProperties];
+[MPModelObjectPlaybackItemMetadata _shouldRespectMusicCellularDataSetting];
+[MPModelObjectPlaybackItemMetadata _shouldRespectStoreCellularDataSetting];
+[MPModelObjectPlaybackItemMetadata requiredHomeSharingAssetProperties];

/* instance methods */
-[MPModelObjectPlaybackItemMetadata init];
-[MPModelObjectPlaybackItemMetadata dealloc];
-[MPModelObjectPlaybackItemMetadata bookmarkTime];
-[MPModelObjectPlaybackItemMetadata localFileAsset];
-[MPModelObjectPlaybackItemMetadata playbackPosition];
-[MPModelObjectPlaybackItemMetadata storeAsset];
-[MPModelObjectPlaybackItemMetadata _invalidateModelObjectPlaybackItemMetadata];
-[MPModelObjectPlaybackItemMetadata homeSharingAsset];
-[MPModelObjectPlaybackItemMetadata endpointType];
-[MPModelObjectPlaybackItemMetadata _cachedLocalPlaybackAssetFilePathWithIntegrityCheck:returningAssetQuality:protectionType:usesPurchaseBundle:];
-[MPModelObjectPlaybackItemMetadata storeAccountID];
-[MPModelObjectPlaybackItemMetadata isSubscriptionRequired];
-[MPModelObjectPlaybackItemMetadata shouldReportPlayEventsToStore];
-[MPModelObjectPlaybackItemMetadata localNetworkContentURL];
-[MPModelObjectPlaybackItemMetadata protectedContentSupportStorageURL];
-[MPModelObjectPlaybackItemMetadata loadMediaItemWithCompletionHandler:];
-[MPModelObjectPlaybackItemMetadata mediaLibraryPersistentID];
-[MPModelObjectPlaybackItemMetadata setCachedLocalPlaybackAssetFilePath:protectionType:assetQuality:withCompletionHandler:];
-[MPModelObjectPlaybackItemMetadata cachedLocalPlaybackAssetFilePathReturningAssetQuality:protectionType:usesPurchaseBundle:];
-[MPModelObjectPlaybackItemMetadata downloadIdentifier];
-[MPModelObjectPlaybackItemMetadata iTunesStoreContentID];
-[MPModelObjectPlaybackItemMetadata iTunesStoreContentDSID];
-[MPModelObjectPlaybackItemMetadata clearLocalPlaybackAssetFilePathWithCompletionHandler:];
-[MPModelObjectPlaybackItemMetadata shouldRememberBookmarkTime];
-[MPModelObjectPlaybackItemMetadata storeUbiquitousIdentifier];
-[MPModelObjectPlaybackItemMetadata streamingPlaybackAssetDestinationFilePathForAssetQuality:assetFlavor:protectionType:pathExtension:];
-[MPModelObjectPlaybackItemMetadata allowsAssetCaching];
-[MPModelObjectPlaybackItemMetadata setModelObjectDelegate:];
-[MPModelObjectPlaybackItemMetadata mqf_playbackItemMetadataModelObject];
-[MPModelObjectPlaybackItemMetadata modelObjectDelegate];
-[MPModelObjectPlaybackItemMetadata buyParameters];

@end

@interface MPModelPerson : MPModelObject {
    /* instance variables */
    B _hasSocialPosts;
    @"NSString" _name;
}

@property (T@"NSString",C,N,V_name) name;
@property (TB,N,V_hasSocialPosts) hasSocialPosts;

/* class methods */
+[MPModelPerson __name__KEY];
+[MPModelPerson __MPModelPropertyPersonName__PROPERTY];
+[MPModelPerson __hasSocialPosts__KEY];
+[MPModelPerson __MPModelPropertyPersonHasSocialPosts__PROPERTY];

/* instance methods */
-[MPModelPerson setName:];
-[MPModelPerson name];
-[MPModelPerson descriptionWithType:];
-[MPModelPerson hasSocialPosts];
-[MPModelPerson setHasSocialPosts:];

@end

@interface MPModelPlayEvent : MPModelObject {
    /* instance variables */
    @"NSDate" _datePlayed;
    @"MPModelAlbum" _album;
    @"MPModelArtist" _artist;
    @"MPModelPlaylist" _playlist;
    @"MPModelRadioStation" _radioStation;
}

@property (T@"NSDate",C,N,V_datePlayed) datePlayed;
@property (T@"MPModelAlbum",&,N,V_album) album;
@property (T@"MPModelArtist",&,N,V_artist) artist;
@property (T@"MPModelPlaylist",&,N,V_playlist) playlist;
@property (T@"MPModelRadioStation",&,N,V_radioStation) radioStation;

/* class methods */
+[MPModelPlayEvent __album__KEY];
+[MPModelPlayEvent __artist__KEY];
+[MPModelPlayEvent __datePlayed__KEY];
+[MPModelPlayEvent __MPModelPropertyPlayEventDatePlayed__PROPERTY];
+[MPModelPlayEvent __MPModelRelationshipPlayEventAlbum__PROPERTY];
+[MPModelPlayEvent __MPModelRelationshipPlayEventArtist__PROPERTY];
+[MPModelPlayEvent __playlist__KEY];
+[MPModelPlayEvent __MPModelRelationshipPlayEventPlaylist__PROPERTY];
+[MPModelPlayEvent __radioStation__KEY];
+[MPModelPlayEvent __MPModelRelationshipPlayEventRadioStation__PROPERTY];

/* instance methods */
-[MPModelPlayEvent itemType];
-[MPModelPlayEvent artist];
-[MPModelPlayEvent setArtist:];
-[MPModelPlayEvent playlist];
-[MPModelPlayEvent setPlaylist:];
-[MPModelPlayEvent datePlayed];
-[MPModelPlayEvent setDatePlayed:];
-[MPModelPlayEvent radioStation];
-[MPModelPlayEvent setRadioStation:];
-[MPModelPlayEvent album];
-[MPModelPlayEvent setAlbum:];

@end

@interface MPModelPlaybackContext : MPPlaybackContext {
    /* instance variables */
    @"MPModelRequest" _request;
    @"MPIdentifierSet" _startItemIdentifiers;
    @"NSDictionary" _startTimeModifications;
    @"NSDictionary" _endTimeModifications;
    @"NSDictionary" _assetStoreFronts;
}

@property (T@"MPModelRequest",C,N,V_request) request;
@property (T@"MPIdentifierSet",C,N,V_startItemIdentifiers) startItemIdentifiers;
@property (T@"NSDictionary",C,N,V_startTimeModifications) startTimeModifications;
@property (T@"NSDictionary",C,N,V_endTimeModifications) endTimeModifications;
@property (T@"NSDictionary",C,N,V_assetStoreFronts) assetStoreFronts;

/* class methods */
+[MPModelPlaybackContext queueFeederClass];
+[MPModelPlaybackContext requiredPropertiesForStaticMediaClips];

/* instance methods */
-[MPModelPlaybackContext initWithCoder:];
-[MPModelPlaybackContext encodeWithCoder:];
-[MPModelPlaybackContext request];
-[MPModelPlaybackContext setRequest:];
-[MPModelPlaybackContext startTimeModifications];
-[MPModelPlaybackContext setStartTimeModifications:];
-[MPModelPlaybackContext endTimeModifications];
-[MPModelPlaybackContext setEndTimeModifications:];
-[MPModelPlaybackContext assetStoreFronts];
-[MPModelPlaybackContext setStartItemIdentifiers:];
-[MPModelPlaybackContext startItemIdentifiers];
-[MPModelPlaybackContext setAssetStoreFronts:];

@end

@interface MPModelPlaybackPosition : MPModelObject {
    /* instance variables */
    B _shouldRememberBookmarkTime;
    B _hasBeenPlayed;
    d _bookmarkTime;
    @"NSString" _storeUbiquitousIdentifier;
    q _userPlayCount;
}

@property (Td,N,V_bookmarkTime) bookmarkTime;
@property (TB,N,V_shouldRememberBookmarkTime) shouldRememberBookmarkTime;
@property (TB,N,V_hasBeenPlayed) hasBeenPlayed;
@property (T@"NSString",C,N,V_storeUbiquitousIdentifier) storeUbiquitousIdentifier;
@property (Tq,N,V_userPlayCount) userPlayCount;

/* class methods */
+[MPModelPlaybackPosition __bookmarkTime__KEY];
+[MPModelPlaybackPosition __MPModelPropertyPlaybackPositionBookmarkTime__PROPERTY];
+[MPModelPlaybackPosition __shouldRememberBookmarkTime__KEY];
+[MPModelPlaybackPosition __MPModelPropertyPlaybackPositionShouldRememberBookmarkTime__PROPERTY];
+[MPModelPlaybackPosition __hasBeenPlayed__KEY];
+[MPModelPlaybackPosition __MPModelPropertyPlaybackPositionHasBeenPlayed__PROPERTY];
+[MPModelPlaybackPosition __storeUbiquitousIdentifier__KEY];
+[MPModelPlaybackPosition __MPModelPropertyPlaybackPositionStoreUbiquitousIdentifier__PROPERTY];
+[MPModelPlaybackPosition __userPlayCount__KEY];
+[MPModelPlaybackPosition __MPModelPropertyPlaybackPositionUserPlayCount__PROPERTY];

/* instance methods */
-[MPModelPlaybackPosition descriptionWithType:];
-[MPModelPlaybackPosition bookmarkTime];
-[MPModelPlaybackPosition shouldRememberBookmarkTime];
-[MPModelPlaybackPosition storeUbiquitousIdentifier];
-[MPModelPlaybackPosition setBookmarkTime:];
-[MPModelPlaybackPosition setHasBeenPlayed:];
-[MPModelPlaybackPosition hasBeenPlayed];
-[MPModelPlaybackPosition userPlayCount];
-[MPModelPlaybackPosition setUserPlayCount:];
-[MPModelPlaybackPosition setStoreUbiquitousIdentifier:];
-[MPModelPlaybackPosition setShouldRememberBookmarkTime:];

@end

@interface MPModelPlaylist : MPModelObject {
    /* instance variables */
    B _hasCleanContent;
    B _hasExplicitContent;
    B _owner;
    B _curatorPlaylist;
    B _publicPlaylist;
    B _visiblePlaylist;
    B _subscribed;
    B _libraryAdded;
    @"NSString" _name;
    @"NSString" _descriptionText;
    @"MPModelCurator" _curator;
    Q _trackCount;
    q _userEditableComponents;
    q _type;
    @"NSString" _editorNotes;
    @"NSString" _shortEditorNotes;
    @"NSURL" _shareURL;
    @"NSURL" _shareShortURL;
    @"NSDateComponents" _releaseDateComponents;
    @"NSDateComponents" _lastModifiedDateComponents;
    @"NSDate" _lastDevicePlaybackDate;
    @"NSString" _cloudVersionHash;
    @"NSDate" _libraryAddedDate;
    q _keepLocalEnableState;
    q _keepLocalManagedStatus;
    @? _artworkCatalogBlock;
    @? _editorialArtworkCatalogBlock;
    @"MPTiledArtworkRequest" _tiledArtworkRequest;
}

@property (T@"NSString",C,N,V_name) name;
@property (T@"NSString",C,N,V_descriptionText) descriptionText;
@property (T@"MPModelCurator",C,N,V_curator) curator;
@property (TQ,N,V_trackCount) trackCount;
@property (TB,N,V_hasCleanContent) hasCleanContent;
@property (TB,N,V_hasExplicitContent) hasExplicitContent;
@property (TB,N,GisCuratorPlaylist,V_curatorPlaylist) curatorPlaylist;
@property (TB,N,GisOwner,V_owner) owner;
@property (TB,N,GisPublicPlaylist,V_publicPlaylist) publicPlaylist;
@property (TB,N,GisVisiblePlaylist,V_visiblePlaylist) visiblePlaylist;
@property (TB,N,GisSubscribed,V_subscribed) subscribed;
@property (Tq,N,V_userEditableComponents) userEditableComponents;
@property (Tq,N,V_type) type;
@property (TB,N,GisLibraryAdded,V_libraryAdded) libraryAdded;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;
@property (T@"NSString",C,N,V_editorNotes) editorNotes;
@property (T@"NSString",C,N,V_shortEditorNotes) shortEditorNotes;
@property (T@"NSURL",C,N,V_shareURL) shareURL;
@property (T@"NSURL",C,N,V_shareShortURL) shareShortURL;
@property (T@"NSDateComponents",C,N,V_releaseDateComponents) releaseDateComponents;
@property (T@"NSDateComponents",C,N,V_lastModifiedDateComponents) lastModifiedDateComponents;
@property (T@"NSDate",C,N,V_lastDevicePlaybackDate) lastDevicePlaybackDate;
@property (T@"NSString",C,N,V_cloudVersionHash) cloudVersionHash;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;
@property (T@?,C,N,V_editorialArtworkCatalogBlock) editorialArtworkCatalogBlock;
@property (T@"MPTiledArtworkRequest",C,N,V_tiledArtworkRequest) tiledArtworkRequest;
@property (Tq,N,V_keepLocalEnableState) keepLocalEnableState;
@property (Tq,N,V_keepLocalManagedStatus) keepLocalManagedStatus;

/* class methods */
+[MPModelPlaylist supportsKeepLocalStatusObservation];
+[MPModelPlaylist requiredKeepLocalStatusObservationProperties];
+[MPModelPlaylist __artworkCatalogBlock__KEY];
+[MPModelPlaylist __keepLocalEnableState__KEY];
+[MPModelPlaylist __keepLocalManagedStatus__KEY];
+[MPModelPlaylist __libraryAdded__KEY];
+[MPModelPlaylist __libraryAddedDate__KEY];
+[MPModelPlaylist __editorialArtworkCatalogBlock__KEY];
+[MPModelPlaylist requiredStoreLibraryPersonalizationProperties];
+[MPModelPlaylist __descriptionText__KEY];
+[MPModelPlaylist kindWithVariants:playlistEntryKind:options:];
+[MPModelPlaylist __name__KEY];
+[MPModelPlaylist __editorNotes__KEY];
+[MPModelPlaylist __shortEditorNotes__KEY];
+[MPModelPlaylist __hasExplicitContent__KEY];
+[MPModelPlaylist supportsLibraryAddStatusObservation];
+[MPModelPlaylist requiredLibraryAddStatusObservationProperties];
+[MPModelPlaylist requiredLibraryRemovalProperties];
+[MPModelPlaylist supportsLibraryRemoval];
+[MPModelPlaylist kindWithPlaylistEntryKind:options:];
+[MPModelPlaylist __MPModelPropertyPlaylistName__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistDescriptionText__PROPERTY];
+[MPModelPlaylist __curator__KEY];
+[MPModelPlaylist __MPModelRelationshipPlaylistCurator__PROPERTY];
+[MPModelPlaylist __hasCleanContent__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistHasCleanContent__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistHasExplicitContent__PROPERTY];
+[MPModelPlaylist __curatorPlaylist__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistCuratorPlaylist__PROPERTY];
+[MPModelPlaylist __owner__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistIsOwner__PROPERTY];
+[MPModelPlaylist __publicPlaylist__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistPublicPlaylist__PROPERTY];
+[MPModelPlaylist __visiblePlaylist__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistVisiblePlaylist__PROPERTY];
+[MPModelPlaylist __subscribed__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistSubscribed__PROPERTY];
+[MPModelPlaylist __userEditableComponents__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistUserEditableComponents__PROPERTY];
+[MPModelPlaylist __type__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistType__PROPERTY];
+[MPModelPlaylist __trackCount__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistTrackCount__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistEditorNotes__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistShortEditorNotes__PROPERTY];
+[MPModelPlaylist __shareURL__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistShareURL__PROPERTY];
+[MPModelPlaylist __shareShortURL__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistShareShortURL__PROPERTY];
+[MPModelPlaylist __releaseDateComponents__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistReleaseDateComponents__PROPERTY];
+[MPModelPlaylist __lastModifiedDateComponents__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistLastModifiedDateComponents__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistArtwork__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistEditorialArtwork__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistLibraryAdded__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistLibraryAddedDate__PROPERTY];
+[MPModelPlaylist __tiledArtworkRequest__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistTracksTiledArtwork__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistKeepLocalEnableState__PROPERTY];
+[MPModelPlaylist __MPModelPropertyPlaylistKeepLocalManagedStatus__PROPERTY];
+[MPModelPlaylist __lastDevicePlaybackDate__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistLastDevicePlaybackDate__PROPERTY];
+[MPModelPlaylist __cloudVersionHash__KEY];
+[MPModelPlaylist __MPModelPropertyPlaylistCloudVersionHash__PROPERTY];

/* instance methods */
-[MPModelPlaylist setName:];
-[MPModelPlaylist name];
-[MPModelPlaylist setType:];
-[MPModelPlaylist type];
-[MPModelPlaylist setOwner:];
-[MPModelPlaylist descriptionText];
-[MPModelPlaylist setDescriptionText:];
-[MPModelPlaylist descriptionWithType:];
-[MPModelPlaylist trackCount];
-[MPModelPlaylist editorNotes];
-[MPModelPlaylist shortEditorNotes];
-[MPModelPlaylist isLibraryAdded];
-[MPModelPlaylist artworkCatalog];
-[MPModelPlaylist setEditorNotes:];
-[MPModelPlaylist setShortEditorNotes:];
-[MPModelPlaylist setHasExplicitContent:];
-[MPModelPlaylist setArtworkCatalogBlock:];
-[MPModelPlaylist artworkCatalogBlock];
-[MPModelPlaylist setLibraryAdded:];
-[MPModelPlaylist libraryAddedDate];
-[MPModelPlaylist setLibraryAddedDate:];
-[MPModelPlaylist keepLocalEnableState];
-[MPModelPlaylist setKeepLocalEnableState:];
-[MPModelPlaylist keepLocalManagedStatus];
-[MPModelPlaylist setKeepLocalManagedStatus:];
-[MPModelPlaylist setTrackCount:];
-[MPModelPlaylist setHasCleanContent:];
-[MPModelPlaylist setReleaseDateComponents:];
-[MPModelPlaylist setEditorialArtworkCatalogBlock:];
-[MPModelPlaylist editorialArtworkCatalogBlock];
-[MPModelPlaylist editorialArtworkCatalog];
-[MPModelPlaylist setCloudVersionHash:];
-[MPModelPlaylist setLastModifiedDateComponents:];
-[MPModelPlaylist setCuratorPlaylist:];
-[MPModelPlaylist setPublicPlaylist:];
-[MPModelPlaylist setVisiblePlaylist:];
-[MPModelPlaylist setSubscribed:];
-[MPModelPlaylist setUserEditableComponents:];
-[MPModelPlaylist setShareURL:];
-[MPModelPlaylist setShareShortURL:];
-[MPModelPlaylist setTiledArtworkRequest:];
-[MPModelPlaylist setCurator:];
-[MPModelPlaylist releaseDateComponents];
-[MPModelPlaylist relativeModelObjectForStoreLibraryPersonalization];
-[MPModelPlaylist personalizationScopedPropertiesForProperties:];
-[MPModelPlaylist objectWithStoreLibraryPersonalizationRelativeModelObject:];
-[MPModelPlaylist hasExplicitContent];
-[MPModelPlaylist libraryAddStatusObserverConfiguration];
-[MPModelPlaylist hasCleanContent];
-[MPModelPlaylist isPublicPlaylist];
-[MPModelPlaylist isVisiblePlaylist];
-[MPModelPlaylist isCuratorPlaylist];
-[MPModelPlaylist isOwner];
-[MPModelPlaylist libraryRemovalSupportedOptions];
-[MPModelPlaylist newKeepLocalStatusObserverConfiguration];
-[MPModelPlaylist tiledArtworkRequest];
-[MPModelPlaylist trackArtworkCatalogsWithCount:];
-[MPModelPlaylist tracksTiledArtworkCatalogWithRows:columns:];
-[MPModelPlaylist curator];
-[MPModelPlaylist isSubscribed];
-[MPModelPlaylist userEditableComponents];
-[MPModelPlaylist shareURL];
-[MPModelPlaylist shareShortURL];
-[MPModelPlaylist lastModifiedDateComponents];
-[MPModelPlaylist lastDevicePlaybackDate];
-[MPModelPlaylist setLastDevicePlaybackDate:];
-[MPModelPlaylist cloudVersionHash];

@end

@interface MPModelPlaylistEntriesShareEligibilityRequest : NSObject <NSCopying> {
    /* instance variables */
    @"MPModelPlaylist" _playlist;
}

@property (T@"MPModelPlaylist",R,N,V_playlist) playlist;

/* instance methods */
-[MPModelPlaylistEntriesShareEligibilityRequest copyWithZone:];
-[MPModelPlaylistEntriesShareEligibilityRequest newOperationWithResponseHandler:];
-[MPModelPlaylistEntriesShareEligibilityRequest playlist];
-[MPModelPlaylistEntriesShareEligibilityRequest initWithPlaylist:];

@end

@interface MPModelPlaylistEntriesShareEligibilityRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"MPModelPlaylistEntriesShareEligibilityRequest" _request;
    @? _responseHandler;
}

@property (T@"MPModelPlaylistEntriesShareEligibilityRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelPlaylistEntriesShareEligibilityRequestOperation request];
-[MPModelPlaylistEntriesShareEligibilityRequestOperation setRequest:];
-[MPModelPlaylistEntriesShareEligibilityRequestOperation responseHandler];
-[MPModelPlaylistEntriesShareEligibilityRequestOperation setResponseHandler:];
-[MPModelPlaylistEntriesShareEligibilityRequestOperation execute];

@end

@interface MPModelPlaylistEntry : MPModelObject {
    /* instance variables */
    q _position;
    @"MPModelPlaylist" _playlist;
    @"MPModelSong" _song;
    @"MPModelTVEpisode" _tvEpisode;
    @"MPModelMovie" _movie;
    @"MPArtworkCatalog" __artworkCatalog;
}

@property (T@"MPModelPlaylist",&,N,V_playlist) playlist;
@property (Tq,N,V_position) position;
@property (T@"MPModelSong",&,N,V_song) song;
@property (T@"MPModelTVEpisode",&,N,V_tvEpisode) tvEpisode;
@property (T@"MPModelMovie",&,N,V_movie) movie;
@property (T@"MPArtworkCatalog",&,N,V__artworkCatalog) _artworkCatalog;

/* class methods */
+[MPModelPlaylistEntry supportsKeepLocalStatusObservation];
+[MPModelPlaylistEntry requiredKeepLocalStatusObservationProperties];
+[MPModelPlaylistEntry __playlist__KEY];
+[MPModelPlaylistEntry requiredStoreLibraryPersonalizationProperties];
+[MPModelPlaylistEntry kindWithKinds:];
+[MPModelPlaylistEntry supportsLibraryAddStatusObservation];
+[MPModelPlaylistEntry requiredLibraryAddStatusObservationProperties];
+[MPModelPlaylistEntry requiredLibraryRemovalProperties];
+[MPModelPlaylistEntry supportsLibraryRemoval];
+[MPModelPlaylistEntry __song__KEY];
+[MPModelPlaylistEntry __tvEpisode__KEY];
+[MPModelPlaylistEntry __movie__KEY];
+[MPModelPlaylistEntry mqf_requiredPlaybackProperties];
+[MPModelPlaylistEntry __position__KEY];
+[MPModelPlaylistEntry __MPModelPropertyPlaylistEntryPosition__PROPERTY];
+[MPModelPlaylistEntry __MPModelRelationshipPlaylistEntryPlaylist__PROPERTY];
+[MPModelPlaylistEntry __MPModelRelationshipPlaylistEntrySong__PROPERTY];
+[MPModelPlaylistEntry __MPModelRelationshipPlaylistEntryTVEpisode__PROPERTY];
+[MPModelPlaylistEntry __MPModelRelationshipPlaylistEntryMovie__PROPERTY];
+[MPModelPlaylistEntry ___artworkCatalog__KEY];
+[MPModelPlaylistEntry ___MPModelPropertyPlaylistEntryArtwork__PROPERTY];

/* instance methods */
-[MPModelPlaylistEntry setPosition:];
-[MPModelPlaylistEntry position];
-[MPModelPlaylistEntry setTvEpisode:];
-[MPModelPlaylistEntry song];
-[MPModelPlaylistEntry setSong:];
-[MPModelPlaylistEntry playlist];
-[MPModelPlaylistEntry setPlaylist:];
-[MPModelPlaylistEntry tvEpisode];
-[MPModelPlaylistEntry mediaItemPropertyValues];
-[MPModelPlaylistEntry relativeModelObjectForStoreLibraryPersonalization];
-[MPModelPlaylistEntry personalizationScopedPropertiesForProperties:];
-[MPModelPlaylistEntry objectWithStoreLibraryPersonalizationRelativeModelObject:];
-[MPModelPlaylistEntry libraryAddStatusObserverConfiguration];
-[MPModelPlaylistEntry libraryRemovalSupportedOptions];
-[MPModelPlaylistEntry newKeepLocalStatusObserverConfiguration];
-[MPModelPlaylistEntry mqf_playbackItemMetadataModelObject];
-[MPModelPlaylistEntry mqf_newPlaybackItemMetadata];
-[MPModelPlaylistEntry mqf_configurePlaybackItemMetadata:];
-[MPModelPlaylistEntry _artworkCatalog];
-[MPModelPlaylistEntry set_artworkCatalog:];
-[MPModelPlaylistEntry movie];
-[MPModelPlaylistEntry setMovie:];

@end

@interface MPModelPlaylistEntryKind : MPModelKind {
    /* instance variables */
    @"NSArray" _kinds;
}

@property (T@"NSArray",R,N,V_kinds) kinds;

/* class methods */
+[MPModelPlaylistEntryKind kindWithKinds:];

/* instance methods */
-[MPModelPlaylistEntryKind initWithCoder:];
-[MPModelPlaylistEntryKind encodeWithCoder:];
-[MPModelPlaylistEntryKind applyToView:withContext:];
-[MPModelPlaylistEntryKind kinds];

@end

@interface MPModelPlaylistEntryMoviePlaybackItemMetadata : MPModelMoviePlaybackItemMetadata {
    /* instance variables */
    @"MPModelGenericObject" _modelGenericObject;
    @"MPModelPlaylistEntry" _playlistEntry;
}

@property (T@"MPModelPlaylistEntry",&,N,V_playlistEntry) playlistEntry;

/* class methods */
+[MPModelPlaylistEntryMoviePlaybackItemMetadata requiredProperties];

/* instance methods */
-[MPModelPlaylistEntryMoviePlaybackItemMetadata isEqual:];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata hash];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata modelGenericObject];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata _invalidateModelObjectPlaybackItemMetadata];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata playlistEntry];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata setPlaylistEntry:];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata mqf_playbackItemMetadataModelObject];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata movie];
-[MPModelPlaylistEntryMoviePlaybackItemMetadata setMovie:];

@end

@interface MPModelPlaylistEntrySongPlaybackItemMetadata : MPModelSongPlaybackItemMetadata {
    /* instance variables */
    @"MPModelGenericObject" _modelGenericObject;
    @"MPModelPlaylistEntry" _playlistEntry;
}

@property (T@"MPModelPlaylistEntry",&,N,V_playlistEntry) playlistEntry;

/* class methods */
+[MPModelPlaylistEntrySongPlaybackItemMetadata requiredProperties];

/* instance methods */
-[MPModelPlaylistEntrySongPlaybackItemMetadata isEqual:];
-[MPModelPlaylistEntrySongPlaybackItemMetadata hash];
-[MPModelPlaylistEntrySongPlaybackItemMetadata modelGenericObject];
-[MPModelPlaylistEntrySongPlaybackItemMetadata _invalidateModelObjectPlaybackItemMetadata];
-[MPModelPlaylistEntrySongPlaybackItemMetadata song];
-[MPModelPlaylistEntrySongPlaybackItemMetadata setSong:];
-[MPModelPlaylistEntrySongPlaybackItemMetadata playlistEntry];
-[MPModelPlaylistEntrySongPlaybackItemMetadata setPlaylistEntry:];
-[MPModelPlaylistEntrySongPlaybackItemMetadata mqf_playbackItemMetadataModelObject];

@end

@interface MPModelPlaylistEntryTVEpisodePlaybackItemMetadata : MPModelTVEpisodePlaybackItemMetadata {
    /* instance variables */
    @"MPModelGenericObject" _modelGenericObject;
    @"MPModelPlaylistEntry" _playlistEntry;
}

@property (T@"MPModelPlaylistEntry",&,N,V_playlistEntry) playlistEntry;

/* class methods */
+[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata requiredProperties];

/* instance methods */
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata isEqual:];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata hash];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata modelGenericObject];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata episode];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata _invalidateModelObjectPlaybackItemMetadata];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata setEpisode:];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata playlistEntry];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata setPlaylistEntry:];
-[MPModelPlaylistEntryTVEpisodePlaybackItemMetadata mqf_playbackItemMetadataModelObject];

@end

@interface MPModelPlaylistKind : MPModelKind {
    /* instance variables */
    Q _variants;
    @"MPModelPlaylistEntryKind" _playlistEntryKind;
    Q _options;
}

@property (TQ,R,N,V_variants) variants;
@property (T@"MPModelPlaylistEntryKind",R,N,V_playlistEntryKind) playlistEntryKind;
@property (TQ,R,N,V_options) options;

/* class methods */
+[MPModelPlaylistKind kindWithVariants:playlistEntryKind:options:];

/* instance methods */
-[MPModelPlaylistKind initWithCoder:];
-[MPModelPlaylistKind encodeWithCoder:];
-[MPModelPlaylistKind options];
-[MPModelPlaylistKind variants];
-[MPModelPlaylistKind representedSearchScopePredicate];
-[MPModelPlaylistKind predicateWithBaseProperty:];
-[MPModelPlaylistKind applyToView:withContext:];
-[MPModelPlaylistKind playlistEntryKind];

@end

@interface MPModelPumpkinPerson : MPModelPerson {
    /* instance variables */
    B _hasPendingFollowRequestFromCurrentUser;
    B _isFollowable;
    B _isFollowedByCurrentUser;
    B _isPrivate;
    @"NSString" _handle;
    @"NSString" _biography;
    q _personType;
    @? _artworkCatalogBlock;
}

@property (T@"NSString",C,N,V_handle) handle;
@property (T@"NSString",C,N,V_biography) biography;
@property (TB,N,V_hasPendingFollowRequestFromCurrentUser) hasPendingFollowRequestFromCurrentUser;
@property (TB,N,V_isFollowable) isFollowable;
@property (TB,N,V_isFollowedByCurrentUser) isFollowedByCurrentUser;
@property (TB,N,V_isPrivate) isPrivate;
@property (Tq,N,V_personType) personType;
@property (T@"NSString",R,C,N) personTypeStringValue;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;

/* class methods */
+[MPModelPumpkinPerson kind];
+[MPModelPumpkinPerson __artworkCatalogBlock__KEY];
+[MPModelPumpkinPerson stringRepresentionForPersonType:];
+[MPModelPumpkinPerson __handle__KEY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonHandle__PROPERTY];
+[MPModelPumpkinPerson __biography__KEY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonBiography__PROPERTY];
+[MPModelPumpkinPerson __hasPendingFollowRequestFromCurrentUser__KEY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonHasPendingFollowRequestFromCurrentUser__PROPERTY];
+[MPModelPumpkinPerson __isFollowable__KEY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonIsFollowable__PROPERTY];
+[MPModelPumpkinPerson __isFollowedByCurrentUser__KEY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonIsFollowedByCurrentUser__PROPERTY];
+[MPModelPumpkinPerson __isPrivate__KEY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonIsPrivate__PROPERTY];
+[MPModelPumpkinPerson __personType__KEY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonType__PROPERTY];
+[MPModelPumpkinPerson __MPModelPropertyPumpkinPersonArtwork__PROPERTY];

/* instance methods */
-[MPModelPumpkinPerson artworkCatalog];
-[MPModelPumpkinPerson setArtworkCatalogBlock:];
-[MPModelPumpkinPerson artworkCatalogBlock];
-[MPModelPumpkinPerson biography];
-[MPModelPumpkinPerson isFollowable];
-[MPModelPumpkinPerson isPrivate];
-[MPModelPumpkinPerson setIsFollowedByCurrentUser:];
-[MPModelPumpkinPerson personTypeStringValue];
-[MPModelPumpkinPerson setBiography:];
-[MPModelPumpkinPerson hasPendingFollowRequestFromCurrentUser];
-[MPModelPumpkinPerson setHasPendingFollowRequestFromCurrentUser:];
-[MPModelPumpkinPerson setIsFollowable:];
-[MPModelPumpkinPerson isFollowedByCurrentUser];
-[MPModelPumpkinPerson setIsPrivate:];
-[MPModelPumpkinPerson personType];
-[MPModelPumpkinPerson setPersonType:];
-[MPModelPumpkinPerson setHandle:];
-[MPModelPumpkinPerson handle];

@end

@interface MPModelPumpkinPersonKind : MPModelKind

@end

@interface MPModelQueueFeeder : MPQueueFeeder <MPModelObjectPlaybackItemMetadataDelegate, MPRTCReportingItemSessionContaining, MPShuffleControllerDataSource, MPStoreAVItemDownloadMetadataConsuming, MPCQueueBehaviorManaging> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSHashTable" _activeModelObjectPlaybackItemMetadataInstances;
    @"NSDictionary" _assetStoreFronts;
    q _currentRevisionID;
    @"NSDictionary" _endTimeModifications;
    @? _finalTracklistLoadingCompletionHandler;
    B _hasFoundStartItem;
    B _hasLoadedFinalResponse;
    @"NSOperationQueue" _operationQueue;
    @"MPPlaceholderAVItem" _placeholderAVItem;
    @"MPModelRequest" _request;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
    @"MPModelResponse" _response;
    @"NSString" _rtcReportingPlayQueueSourceIdentifier;
    @"MPShuffleController" _shuffleController;
    @"_MPModelQueueFeederIdentifier" _startItemIdentifier;
    @"NSDictionary" _startTimeModifications;
    {map<unsigned long, MPIdentifierSet *, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<const unsigned long, MPIdentifierSet *> > >="__tree_"{__tree<std::__1::__value_type<unsigned long, MPIdentifierSet *>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, MPIdentifierSet *>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, MPIdentifierSet *> > >="__begin_node_"^{__tree_end_node<std::__1::__tree_node_base<void *> *>}"__pair1_"{__compressed_pair<std::__1::__tree_end_node<std::__1::__tree_node_base<void *> *>, std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned long, MPIdentifierSet *>, void *> > >="__first_"{__tree_end_node<std::__1::__tree_node_base<void *> *>="__left_"^{__tree_node_base<void *>}}}"__pair3_"{__compressed_pair<unsigned long, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, MPIdentifierSet *>, std::__1::less<unsigned long>, true> >="__first_"Q}}} _retrievedIndexToIdentifiers;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,C,N) rtcReportingPlayQueueSourceIdentifier;
@property (T@"NSDictionary",R,C,N) rtcReportingSessionAdditionalUserInfo;
@property (TB,R,N) allowsUserVisibleUpcomingItems;
@property (TB,R,N) canSeek;
@property (TB,R,N) canSkipToPreviousItem;
@property (Tq,R,N) playbackMode;
@property (TB,R,N) userCanChangeShuffleAndRepeatType;

/* class methods */
+[MPModelQueueFeeder supportsStateRestoration];
+[MPModelQueueFeeder requiredPropertiesForStaticMediaClips];

/* instance methods */
-[MPModelQueueFeeder init];
-[MPModelQueueFeeder initWithCoder:];
-[MPModelQueueFeeder encodeWithCoder:];
-[MPModelQueueFeeder dealloc];
-[MPModelQueueFeeder indexOfItemWithIdentifier:];
-[MPModelQueueFeeder itemCount];
-[MPModelQueueFeeder copyRawItemAtIndex:];
-[MPModelQueueFeeder playbackInfoForIdentifier:];
-[MPModelQueueFeeder identifierAtIndex:];
-[MPModelQueueFeeder reloadWithPlaybackContext:completionHandler:];
-[MPModelQueueFeeder itemClass];
-[MPModelQueueFeeder hasValidItemAtIndex:];
-[MPModelQueueFeeder mediaItemAtIndex:];
-[MPModelQueueFeeder restoreState:];
-[MPModelQueueFeeder shouldReuseQueueFeederForPlaybackContext:];
-[MPModelQueueFeeder shuffleItemsWithAnchor:];
-[MPModelQueueFeeder reloadWithPlaybackContext:requireFinalTracklist:completionHandler:];
-[MPModelQueueFeeder errorResolverForItem:];
-[MPModelQueueFeeder itemTypeForIndex:];
-[MPModelQueueFeeder playerPreparesItemsForPlaybackAsynchronously];
-[MPModelQueueFeeder applyVolumeNormalizationForItem:];
-[MPModelQueueFeeder realRepeatType];
-[MPModelQueueFeeder realShuffleType];
-[MPModelQueueFeeder audioSessionModeForItemAtIndex:];
-[MPModelQueueFeeder initialPlaybackQueueDepthForStartingIndex:];
-[MPModelQueueFeeder indexOfMediaItem:];
-[MPModelQueueFeeder mediaItemForIdentifier:];
-[MPModelQueueFeeder modelPlayEvent];
-[MPModelQueueFeeder rtcReportingPlayQueueSourceIdentifier];
-[MPModelQueueFeeder storeAVItem:didReceiveResponseAssetDictionary:];
-[MPModelQueueFeeder shuffleController:identifierForItemAtIndex:];
-[MPModelQueueFeeder shuffleController:countOfItemIdentifier:withMaximumCount:];
-[MPModelQueueFeeder itemCountForShuffleController:];
-[MPModelQueueFeeder _reloadForInitialRequest];
-[MPModelQueueFeeder _hasPlaceholderItemAtIndex:];
-[MPModelQueueFeeder _songShuffledIndexForIndex:];
-[MPModelQueueFeeder _modelObjectAtIndex:];
-[MPModelQueueFeeder _playbackItemMetadataForModelObject:];
-[MPModelQueueFeeder _identifierSetAtIndex:];
-[MPModelQueueFeeder _equivalencySourceAdamIDForIdentifierSet:];
-[MPModelQueueFeeder _indexOfItemWithIdentifier:shouldIgnoreShuffle:];
-[MPModelQueueFeeder _reloadModelRequestForInvalidation];
-[MPModelQueueFeeder _responseDidInvalidateNotification:];
-[MPModelQueueFeeder _currentPreferredStartIndexWithFinalResponse:];
-[MPModelQueueFeeder _handleFinalResponseWithPreferredStartIndex:];
-[MPModelQueueFeeder _reloadModelRequestWithCompletionHandler:];
-[MPModelQueueFeeder _newModelRequest];
-[MPModelQueueFeeder _unregisterNotificationsForResponse:];
-[MPModelQueueFeeder _registerNotificationsForResponse:];
-[MPModelQueueFeeder modelObjectPlaybackItemMetadataWillDeallocate:];
-[MPModelQueueFeeder supportsAddToQueue];
-[MPModelQueueFeeder _allowsHighQualityMusicStreamingOnCellularDidChangeNotification:];
-[MPModelQueueFeeder _playbackUserDefaultsMusicRepeatTypeDidChangeNotification:];
-[MPModelQueueFeeder _playbackUserDefaultsMusicShuffleTypeDidChangeNotification:];

@end

@interface MPModelRadioStation : MPModelObject {
    /* instance variables */
    B _beats1;
    B _hasExplicitContent;
    @"NSString" _name;
    @"NSString" _editorNotes;
    @"NSString" _shortEditorNotes;
    @? _artworkCatalogBlock;
}

@property (TB,N,GisBeats1,V_beats1) beats1;
@property (T@"NSString",C,N,V_name) name;
@property (T@"NSString",C,N,V_editorNotes) editorNotes;
@property (T@"NSString",C,N,V_shortEditorNotes) shortEditorNotes;
@property (TB,N,V_hasExplicitContent) hasExplicitContent;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;

/* class methods */
+[MPModelRadioStation __artworkCatalogBlock__KEY];
+[MPModelRadioStation __beats1__KEY];
+[MPModelRadioStation __MPModelPropertyRadioStationBeats1__PROPERTY];
+[MPModelRadioStation __name__KEY];
+[MPModelRadioStation __MPModelPropertyRadioStationName__PROPERTY];
+[MPModelRadioStation __editorNotes__KEY];
+[MPModelRadioStation __MPModelPropertyRadioStationEditorNotes__PROPERTY];
+[MPModelRadioStation __shortEditorNotes__KEY];
+[MPModelRadioStation __MPModelPropertyRadioStationShortEditorNotes__PROPERTY];
+[MPModelRadioStation __hasExplicitContent__KEY];
+[MPModelRadioStation __MPModelPropertyRadioStationHasExplicitContent__PROPERTY];
+[MPModelRadioStation __MPModelPropertyRadioStationArtwork__PROPERTY];

/* instance methods */
-[MPModelRadioStation setName:];
-[MPModelRadioStation name];
-[MPModelRadioStation descriptionWithType:];
-[MPModelRadioStation isBeats1];
-[MPModelRadioStation editorNotes];
-[MPModelRadioStation shortEditorNotes];
-[MPModelRadioStation artworkCatalog];
-[MPModelRadioStation setBeats1:];
-[MPModelRadioStation setEditorNotes:];
-[MPModelRadioStation setShortEditorNotes:];
-[MPModelRadioStation setHasExplicitContent:];
-[MPModelRadioStation setArtworkCatalogBlock:];
-[MPModelRadioStation artworkCatalogBlock];
-[MPModelRadioStation hasExplicitContent];

@end

@interface MPModelRequest : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _label;
    @"MPModelKind" _sectionKind;
    @"MPPropertySet" _sectionProperties;
    @"NSArray" _sectionSortDescriptors;
    @"MPModelKind" _itemKind;
    @"MPPropertySet" _itemProperties;
    @"NSArray" _itemSortDescriptors;
}

@property (T@"NSString",C,N,V_label) label;
@property (T@"MPModelKind",&,N,V_sectionKind) sectionKind;
@property (T@"MPPropertySet",C,N,V_sectionProperties) sectionProperties;
@property (T@"NSArray",C,N,V_sectionSortDescriptors) sectionSortDescriptors;
@property (T@"MPModelKind",&,N,V_itemKind) itemKind;
@property (T@"MPPropertySet",C,N,V_itemProperties) itemProperties;
@property (T@"NSArray",C,N,V_itemSortDescriptors) itemSortDescriptors;
@property (T#,N) sectionClass;
@property (T#,N) itemClass;

/* class methods */
+[MPModelRequest supportsSecureCoding];
+[MPModelRequest sharedQueue];

/* instance methods */
-[MPModelRequest initWithCoder:];
-[MPModelRequest encodeWithCoder:];
-[MPModelRequest description];
-[MPModelRequest debugDescription];
-[MPModelRequest copyWithZone:];
-[MPModelRequest label];
-[MPModelRequest setLabel:];
-[MPModelRequest newOperationWithResponseHandler:];
-[MPModelRequest itemClass];
-[MPModelRequest sectionKind];
-[MPModelRequest sectionProperties];
-[MPModelRequest sectionSortDescriptors];
-[MPModelRequest itemProperties];
-[MPModelRequest itemSortDescriptors];
-[MPModelRequest performWithResponseHandler:];
-[MPModelRequest setSectionKind:];
-[MPModelRequest _kindForClass:];
-[MPModelRequest sectionClass];
-[MPModelRequest setSectionClass:];
-[MPModelRequest setItemClass:];
-[MPModelRequest setSectionProperties:];
-[MPModelRequest setSectionSortDescriptors:];
-[MPModelRequest setItemProperties:];
-[MPModelRequest setItemSortDescriptors:];
-[MPModelRequest itemKind];
-[MPModelRequest setItemKind:];

@end

@interface MPModelResponse : NSObject {
    /* instance variables */
    B _valid;
    @"MPModelRequest" _request;
    @"MPPropertySet" _deferredSectionProperties;
    @"MPPropertySet" _deferredItemProperties;
    @"MPSectionedCollection" _results;
}

@property (T@"MPPropertySet",&,N,V_deferredSectionProperties) deferredSectionProperties;
@property (T@"MPPropertySet",&,N,V_deferredItemProperties) deferredItemProperties;
@property (T@"MPSectionedCollection",C,N,V_results) results;
@property (T@"MPModelRequest",R,C,N,V_request) request;
@property (TB,R,N,GisValid,V_valid) valid;

/* instance methods */
-[MPModelResponse init];
-[MPModelResponse description];
-[MPModelResponse debugDescription];
-[MPModelResponse isValid];
-[MPModelResponse request];
-[MPModelResponse initWithRequest:];
-[MPModelResponse _invalidate];
-[MPModelResponse results];
-[MPModelResponse setResults:];
-[MPModelResponse getChangeDetailsFromPreviousResponse:completion:];
-[MPModelResponse deferredSectionProperties];
-[MPModelResponse setDeferredSectionProperties:];
-[MPModelResponse deferredItemProperties];
-[MPModelResponse setDeferredItemProperties:];

@end

@interface MPModelSong : MPModelObject {
    /* instance variables */
    B _explicitSong;
    B _artistUploadedContent;
    B _hasVideo;
    B _shouldShowComposer;
    B _libraryAdded;
    B _libraryAddEligible;
    B _hasCloudSyncSource;
    f _volumeNormalization;
    f _userRating;
    @"NSString" _title;
    @"NSString" _grouping;
    d _duration;
    q _trackNumber;
    q _discNumber;
    q _beatsPerMinute;
    @"NSString" _copyrightText;
    q _year;
    @"NSString" _classicalWork;
    @"NSString" _classicalMovement;
    q _classicalMovementCount;
    q _classicalMovementNumber;
    @"MPModelAlbum" _album;
    @"MPModelArtist" _artist;
    @"MPModelGenre" _genre;
    @"MPModelComposer" _composer;
    @"MPModelLyrics" _lyrics;
    @"MPModelHomeSharingAsset" _homeSharingAsset;
    @"MPModelFileAsset" _localFileAsset;
    @"MPModelPlaybackPosition" _playbackPosition;
    @"MPModelStoreAsset" _storeAsset;
    @"NSDate" _libraryAddedDate;
    q _keepLocalEnableState;
    q _keepLocalManagedStatus;
    @? _artworkCatalogBlock;
}

@property (T@"NSString",C,N,V_title) title;
@property (T@"MPModelAlbum",&,N,V_album) album;
@property (T@"MPModelArtist",&,N,V_artist) artist;
@property (T@"MPModelGenre",&,N,V_genre) genre;
@property (T@"MPModelComposer",&,N,V_composer) composer;
@property (T@"NSString",C,N,V_grouping) grouping;
@property (T@"MPModelFileAsset",&,N,V_localFileAsset) localFileAsset;
@property (T@"MPModelHomeSharingAsset",&,N,V_homeSharingAsset) homeSharingAsset;
@property (T@"MPModelPlaybackPosition",&,N,V_playbackPosition) playbackPosition;
@property (T@"MPModelStoreAsset",&,N,V_storeAsset) storeAsset;
@property (T@"NSString",C,N,V_copyrightText) copyrightText;
@property (Td,N,V_duration) duration;
@property (Tq,N,V_trackNumber) trackNumber;
@property (Tq,N,V_discNumber) discNumber;
@property (TB,N,GisExplicitSong,V_explicitSong) explicitSong;
@property (TB,N,GisArtistUploadedContent,V_artistUploadedContent) artistUploadedContent;
@property (TB,N,V_hasVideo) hasVideo;
@property (Tq,N,V_beatsPerMinute) beatsPerMinute;
@property (T@"MPModelLyrics",&,N,V_lyrics) lyrics;
@property (TB,N,V_shouldShowComposer) shouldShowComposer;
@property (Tf,N,V_volumeNormalization) volumeNormalization;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;
@property (TB,N,V_hasCloudSyncSource) hasCloudSyncSource;
@property (TB,N,GisLibraryAdded,V_libraryAdded) libraryAdded;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;
@property (TB,N,GisLibraryAddEligible,V_libraryAddEligible) libraryAddEligible;
@property (Tq,N,V_keepLocalEnableState) keepLocalEnableState;
@property (Tq,N,V_keepLocalManagedStatus) keepLocalManagedStatus;
@property (Tq,N,V_year) year;
@property (Tf,N,V_userRating) userRating;
@property (T@"NSString",C,N,V_classicalWork) classicalWork;
@property (T@"NSString",C,N,V_classicalMovement) classicalMovement;
@property (Tq,N,V_classicalMovementCount) classicalMovementCount;
@property (Tq,N,V_classicalMovementNumber) classicalMovementNumber;

/* class methods */
+[MPModelSong kindWithVariants:];
+[MPModelSong supportsKeepLocalStatusObservation];
+[MPModelSong requiredKeepLocalStatusObservationProperties];
+[MPModelSong kindWithVariants:options:];
+[MPModelSong __title__KEY];
+[MPModelSong __MPModelPropertySongTitle__PROPERTY];
+[MPModelSong __album__KEY];
+[MPModelSong __MPModelRelationshipSongAlbum__PROPERTY];
+[MPModelSong __artist__KEY];
+[MPModelSong __MPModelRelationshipSongArtist__PROPERTY];
+[MPModelSong __genre__KEY];
+[MPModelSong __MPModelRelationshipSongGenre__PROPERTY];
+[MPModelSong __composer__KEY];
+[MPModelSong __MPModelRelationshipSongComposer__PROPERTY];
+[MPModelSong __grouping__KEY];
+[MPModelSong __MPModelPropertySongGrouping__PROPERTY];
+[MPModelSong __copyrightText__KEY];
+[MPModelSong __MPModelPropertySongCopyrightText__PROPERTY];
+[MPModelSong __duration__KEY];
+[MPModelSong __MPModelPropertySongDuration__PROPERTY];
+[MPModelSong __trackNumber__KEY];
+[MPModelSong __MPModelPropertySongTrackNumber__PROPERTY];
+[MPModelSong __discNumber__KEY];
+[MPModelSong __MPModelPropertySongDiscNumber__PROPERTY];
+[MPModelSong __explicitSong__KEY];
+[MPModelSong __MPModelPropertySongExplicit__PROPERTY];
+[MPModelSong __artistUploadedContent__KEY];
+[MPModelSong __MPModelPropertySongArtistUploadedContent__PROPERTY];
+[MPModelSong __hasVideo__KEY];
+[MPModelSong __MPModelPropertySongHasVideo__PROPERTY];
+[MPModelSong __beatsPerMinute__KEY];
+[MPModelSong __MPModelPropertySongBeatsPerMinute__PROPERTY];
+[MPModelSong __lyrics__KEY];
+[MPModelSong __MPModelRelationshipSongLyrics__PROPERTY];
+[MPModelSong __shouldShowComposer__KEY];
+[MPModelSong __MPModelPropertySongShouldShowComposer__PROPERTY];
+[MPModelSong __volumeNormalization__KEY];
+[MPModelSong __MPModelPropertySongVolumeNormalization__PROPERTY];
+[MPModelSong __artworkCatalogBlock__KEY];
+[MPModelSong __MPModelPropertySongArtwork__PROPERTY];
+[MPModelSong __localFileAsset__KEY];
+[MPModelSong __MPModelRelationshipSongLocalFileAsset__PROPERTY];
+[MPModelSong __keepLocalEnableState__KEY];
+[MPModelSong __MPModelPropertySongKeepLocalEnableState__PROPERTY];
+[MPModelSong __keepLocalManagedStatus__KEY];
+[MPModelSong __MPModelPropertySongKeepLocalManagedStatus__PROPERTY];
+[MPModelSong __libraryAdded__KEY];
+[MPModelSong __MPModelPropertySongLibraryAdded__PROPERTY];
+[MPModelSong __libraryAddedDate__KEY];
+[MPModelSong __MPModelPropertySongLibraryAddedDate__PROPERTY];
+[MPModelSong __libraryAddEligible__KEY];
+[MPModelSong __MPModelPropertySongLibraryAddEligible__PROPERTY];
+[MPModelSong __hasCloudSyncSource__KEY];
+[MPModelSong __MPModelPropertySongHasCloudSyncSource__PROPERTY];
+[MPModelSong __classicalWork__KEY];
+[MPModelSong __MPModelPropertySongClassicalWork__PROPERTY];
+[MPModelSong __classicalMovement__KEY];
+[MPModelSong __MPModelPropertySongClassicalMovement__PROPERTY];
+[MPModelSong __classicalMovementCount__KEY];
+[MPModelSong __MPModelPropertySongClassicalMovementCount__PROPERTY];
+[MPModelSong __classicalMovementNumber__KEY];
+[MPModelSong __MPModelPropertySongClassicalMovementNumber__PROPERTY];
+[MPModelSong __year__KEY];
+[MPModelSong __MPModelPropertySongYear__PROPERTY];
+[MPModelSong __homeSharingAsset__KEY];
+[MPModelSong __MPModelRelationshipSongHomeSharingAsset__PROPERTY];
+[MPModelSong __storeAsset__KEY];
+[MPModelSong __MPModelRelationshipSongStoreAsset__PROPERTY];
+[MPModelSong __userRating__KEY];
+[MPModelSong __MPModelPropertySongUserRating__PROPERTY];
+[MPModelSong __playbackPosition__KEY];
+[MPModelSong __MPModelRelationshipSongPlaybackPosition__PROPERTY];
+[MPModelSong requiredStoreLibraryPersonalizationProperties];
+[MPModelSong supportsLibraryAddStatusObservation];
+[MPModelSong requiredLibraryAddStatusObservationProperties];
+[MPModelSong requiredLibraryRemovalProperties];
+[MPModelSong supportsLibraryRemoval];
+[MPModelSong mqf_requiredPlaybackProperties];

/* instance methods */
-[MPModelSong setTitle:];
-[MPModelSong duration];
-[MPModelSong title];
-[MPModelSong setDuration:];
-[MPModelSong year];
-[MPModelSong setYear:];
-[MPModelSong descriptionWithType:];
-[MPModelSong lyrics];
-[MPModelSong artist];
-[MPModelSong composer];
-[MPModelSong discNumber];
-[MPModelSong genre];
-[MPModelSong copyrightText];
-[MPModelSong trackNumber];
-[MPModelSong isLibraryAdded];
-[MPModelSong artworkCatalog];
-[MPModelSong localFileAsset];
-[MPModelSong playbackPosition];
-[MPModelSong storeAsset];
-[MPModelSong setArtworkCatalogBlock:];
-[MPModelSong artworkCatalogBlock];
-[MPModelSong setTrackNumber:];
-[MPModelSong setDiscNumber:];
-[MPModelSong isExplicitSong];
-[MPModelSong setExplicitSong:];
-[MPModelSong isArtistUploadedContent];
-[MPModelSong setArtistUploadedContent:];
-[MPModelSong hasVideo];
-[MPModelSong setHasVideo:];
-[MPModelSong beatsPerMinute];
-[MPModelSong setBeatsPerMinute:];
-[MPModelSong setCopyrightText:];
-[MPModelSong shouldShowComposer];
-[MPModelSong setShouldShowComposer:];
-[MPModelSong volumeNormalization];
-[MPModelSong setVolumeNormalization:];
-[MPModelSong classicalWork];
-[MPModelSong setClassicalWork:];
-[MPModelSong classicalMovement];
-[MPModelSong setClassicalMovement:];
-[MPModelSong classicalMovementCount];
-[MPModelSong setClassicalMovementCount:];
-[MPModelSong classicalMovementNumber];
-[MPModelSong setClassicalMovementNumber:];
-[MPModelSong setArtist:];
-[MPModelSong setGenre:];
-[MPModelSong setComposer:];
-[MPModelSong setLyrics:];
-[MPModelSong homeSharingAsset];
-[MPModelSong setHomeSharingAsset:];
-[MPModelSong setLocalFileAsset:];
-[MPModelSong setPlaybackPosition:];
-[MPModelSong setStoreAsset:];
-[MPModelSong setLibraryAdded:];
-[MPModelSong libraryAddedDate];
-[MPModelSong setLibraryAddedDate:];
-[MPModelSong isLibraryAddEligible];
-[MPModelSong setLibraryAddEligible:];
-[MPModelSong hasCloudSyncSource];
-[MPModelSong setHasCloudSyncSource:];
-[MPModelSong keepLocalEnableState];
-[MPModelSong setKeepLocalEnableState:];
-[MPModelSong keepLocalManagedStatus];
-[MPModelSong setKeepLocalManagedStatus:];
-[MPModelSong mediaItemPropertyValues];
-[MPModelSong relativeModelObjectForStoreLibraryPersonalization];
-[MPModelSong personalizationScopedPropertiesForProperties:];
-[MPModelSong objectWithStoreLibraryPersonalizationRelativeModelObject:];
-[MPModelSong libraryAddStatusObserverConfiguration];
-[MPModelSong libraryRemovalSupportedOptions];
-[MPModelSong newKeepLocalStatusObserverConfiguration];
-[MPModelSong mqf_playbackItemMetadataModelObject];
-[MPModelSong mqf_newPlaybackItemMetadata];
-[MPModelSong mqf_configurePlaybackItemMetadata:];
-[MPModelSong userRating];
-[MPModelSong setUserRating:];
-[MPModelSong album];
-[MPModelSong setAlbum:];
-[MPModelSong grouping];
-[MPModelSong setGrouping:];

@end

@interface MPModelSongKind : MPModelKind {
    /* instance variables */
    Q _variants;
    Q _options;
}

@property (TQ,R,N,V_variants) variants;
@property (TQ,R,N,V_options) options;

/* class methods */
+[MPModelSongKind kindWithVariants:options:];

/* instance methods */
-[MPModelSongKind initWithCoder:];
-[MPModelSongKind encodeWithCoder:];
-[MPModelSongKind options];
-[MPModelSongKind variants];
-[MPModelSongKind representedSearchScopePredicate];
-[MPModelSongKind predicateWithBaseProperty:];
-[MPModelSongKind applyToView:withContext:];

@end

@interface MPModelSongPlaybackItemMetadata : MPModelObjectPlaybackItemMetadata {
    /* instance variables */
    @"MPModelGenericObject" _modelGenericObject;
    @"MPModelSong" _song;
}

@property (T@"MPModelSong",&,N,V_song) song;

/* class methods */
+[MPModelSongPlaybackItemMetadata requiredProperties];

/* instance methods */
-[MPModelSongPlaybackItemMetadata isEqual:];
-[MPModelSongPlaybackItemMetadata hash];
-[MPModelSongPlaybackItemMetadata isExplicitTrack];
-[MPModelSongPlaybackItemMetadata copyrightText];
-[MPModelSongPlaybackItemMetadata storeSubscriptionAdamID];
-[MPModelSongPlaybackItemMetadata modelGenericObject];
-[MPModelSongPlaybackItemMetadata composerName];
-[MPModelSongPlaybackItemMetadata showComposer];
-[MPModelSongPlaybackItemMetadata storeAdamID];
-[MPModelSongPlaybackItemMetadata localFileAsset];
-[MPModelSongPlaybackItemMetadata playbackPosition];
-[MPModelSongPlaybackItemMetadata storeAsset];
-[MPModelSongPlaybackItemMetadata _invalidateModelObjectPlaybackItemMetadata];
-[MPModelSongPlaybackItemMetadata albumArtistName];
-[MPModelSongPlaybackItemMetadata albumStoreAdamID];
-[MPModelSongPlaybackItemMetadata allowsInitiatingPlayWhileDownload];
-[MPModelSongPlaybackItemMetadata artistStoreAdamID];
-[MPModelSongPlaybackItemMetadata artworkCatalogForPlaybackTime:];
-[MPModelSongPlaybackItemMetadata contentTitle];
-[MPModelSongPlaybackItemMetadata expectedDuration];
-[MPModelSongPlaybackItemMetadata storeSagaID];
-[MPModelSongPlaybackItemMetadata volumeNormalization];
-[MPModelSongPlaybackItemMetadata homeSharingAsset];
-[MPModelSongPlaybackItemMetadata song];
-[MPModelSongPlaybackItemMetadata setSong:];
-[MPModelSongPlaybackItemMetadata mqf_playbackItemMetadataModelObject];
-[MPModelSongPlaybackItemMetadata artistName];
-[MPModelSongPlaybackItemMetadata albumTitle];
-[MPModelSongPlaybackItemMetadata mediaItem];
-[MPModelSongPlaybackItemMetadata contentType];

@end

@interface MPModelSortDescriptor : NSSortDescriptor {
    /* instance variables */
    @"NSArray" _keyPath;
}

@property (T@"NSArray",C,N,V_keyPath) keyPath;

/* class methods */
+[MPModelSortDescriptor sortDescriptorWithKeyPath:ascending:];

/* instance methods */
-[MPModelSortDescriptor initWithCoder:];
-[MPModelSortDescriptor encodeWithCoder:];
-[MPModelSortDescriptor keyPath];
-[MPModelSortDescriptor setKeyPath:];

@end

@interface MPModelStaticAsset : MPModelObject {
    /* instance variables */
    d _duration;
    q _flavorType;
    q _mediaType;
    @"NSURL" _url;
}

@property (Td,N,V_duration) duration;
@property (Tq,N,V_flavorType) flavorType;
@property (Tq,N,V_mediaType) mediaType;
@property (T@"NSURL",C,N,V_url) url;

/* class methods */
+[MPModelStaticAsset __duration__KEY];
+[MPModelStaticAsset __MPModelPropertyStaticAssetDuration__PROPERTY];
+[MPModelStaticAsset __flavorType__KEY];
+[MPModelStaticAsset __MPModelPropertyStaticAssetFlavorType__PROPERTY];
+[MPModelStaticAsset __mediaType__KEY];
+[MPModelStaticAsset __MPModelPropertyStaticAssetMediaType__PROPERTY];
+[MPModelStaticAsset __url__KEY];
+[MPModelStaticAsset __MPModelPropertyStaticAssetURL__PROPERTY];

/* instance methods */
-[MPModelStaticAsset duration];
-[MPModelStaticAsset url];
-[MPModelStaticAsset setDuration:];
-[MPModelStaticAsset setUrl:];
-[MPModelStaticAsset setFlavorType:];
-[MPModelStaticAsset flavorType];
-[MPModelStaticAsset mediaType];
-[MPModelStaticAsset setMediaType:];

@end

@interface MPModelStaticRequest : MPModelRequest {
    /* instance variables */
    @"MPModelStaticResponse" _staticResponse;
}

@property (T@"MPModelStaticResponse",&,N,V_staticResponse) staticResponse;

/* instance methods */
-[MPModelStaticRequest copyWithZone:];
-[MPModelStaticRequest newOperationWithResponseHandler:];
-[MPModelStaticRequest staticResponse];
-[MPModelStaticRequest setStaticResponse:];

@end

@interface MPModelStaticResponse : MPModelResponse

@end

@interface MPModelStoreAsset : MPModelObject {
    /* instance variables */
    B _redownloadable;
    B _shouldReportPlayEvents;
    B _subscriptionRequired;
    q _endpointType;
    @"NSString" _redownloadParameters;
    Q _accountIdentifier;
}

@property (Tq,N,V_endpointType) endpointType;
@property (T@"NSString",C,N,V_redownloadParameters) redownloadParameters;
@property (TB,N,GisRedownloadable,V_redownloadable) redownloadable;
@property (TQ,N,V_accountIdentifier) accountIdentifier;
@property (TB,N,V_shouldReportPlayEvents) shouldReportPlayEvents;
@property (TB,N,GisSubscriptionRequired,V_subscriptionRequired) subscriptionRequired;

/* class methods */
+[MPModelStoreAsset allSupportedProperties];
+[MPModelStoreAsset __endpointType__KEY];
+[MPModelStoreAsset __MPModelPropertyStoreAssetEndpointType__PROPERTY];
+[MPModelStoreAsset __redownloadParameters__KEY];
+[MPModelStoreAsset __MPModelPropertyStoreAssetRedownloadParameters__PROPERTY];
+[MPModelStoreAsset __redownloadable__KEY];
+[MPModelStoreAsset __MPModelPropertyStoreAssetRedownloadable__PROPERTY];
+[MPModelStoreAsset __accountIdentifier__KEY];
+[MPModelStoreAsset __MPModelPropertyStoreAssetAccountIdentifier__PROPERTY];
+[MPModelStoreAsset __shouldReportPlayEvents__KEY];
+[MPModelStoreAsset __MPModelPropertyStoreAssetShouldReportPlayEvents__PROPERTY];
+[MPModelStoreAsset __subscriptionRequired__KEY];
+[MPModelStoreAsset __MPModelPropertyStoreAssetSubscriptionRequired__PROPERTY];

/* instance methods */
-[MPModelStoreAsset descriptionWithType:];
-[MPModelStoreAsset endpointType];
-[MPModelStoreAsset setRedownloadable:];
-[MPModelStoreAsset setEndpointType:];
-[MPModelStoreAsset isSubscriptionRequired];
-[MPModelStoreAsset setSubscriptionRequired:];
-[MPModelStoreAsset setShouldReportPlayEvents:];
-[MPModelStoreAsset setRedownloadParameters:];
-[MPModelStoreAsset isRedownloadable];
-[MPModelStoreAsset redownloadParameters];
-[MPModelStoreAsset shouldReportPlayEvents];
-[MPModelStoreAsset accountIdentifier];
-[MPModelStoreAsset setAccountIdentifier:];

@end

@interface MPModelStorePlaybackItemsRequest : MPModelRequest <MPModelRequestDetailedKeepLocalStatusRequesting, MPModelStorePreviousRequestStoring, MPModelRequestRTCReporting> {
    /* instance variables */
    B _allowsMultipleResponseHandlerCalls;
    B _wantsDetailedKeepLocalRequestableResponse;
    B _allowLocalEquivalencies;
    @"MPModelResponse" _previousResponse;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
    @"NSArray" _storeIDs;
}

@property (T@"MPModelResponse",&,N,V_previousResponse) previousResponse;
@property (TB,N,V_allowsMultipleResponseHandlerCalls) allowsMultipleResponseHandlerCalls;
@property (TB,N,V_wantsDetailedKeepLocalRequestableResponse) wantsDetailedKeepLocalRequestableResponse;
@property (TB,N,V_allowLocalEquivalencies) allowLocalEquivalencies;
@property (T@"NSString",C,N,V_requestingBundleIdentifier) requestingBundleIdentifier;
@property (T@"NSString",C,N,V_requestingBundleVersion) requestingBundleVersion;
@property (T@"NSArray",C,N,V_storeIDs) storeIDs;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,C,N) rtcReportingPlayQueueSourceIdentifier;

/* instance methods */
-[MPModelStorePlaybackItemsRequest init];
-[MPModelStorePlaybackItemsRequest initWithCoder:];
-[MPModelStorePlaybackItemsRequest encodeWithCoder:];
-[MPModelStorePlaybackItemsRequest copyWithZone:];
-[MPModelStorePlaybackItemsRequest newOperationWithResponseHandler:];
-[MPModelStorePlaybackItemsRequest wantsDetailedKeepLocalRequestableResponse];
-[MPModelStorePlaybackItemsRequest storeIDs];
-[MPModelStorePlaybackItemsRequest requestingBundleIdentifier];
-[MPModelStorePlaybackItemsRequest setRequestingBundleIdentifier:];
-[MPModelStorePlaybackItemsRequest requestingBundleVersion];
-[MPModelStorePlaybackItemsRequest setRequestingBundleVersion:];
-[MPModelStorePlaybackItemsRequest rtcReportingPlayQueueSourceIdentifier];
-[MPModelStorePlaybackItemsRequest setWantsDetailedKeepLocalRequestableResponse:];
-[MPModelStorePlaybackItemsRequest allowsMultipleResponseHandlerCalls];
-[MPModelStorePlaybackItemsRequest previousResponse];
-[MPModelStorePlaybackItemsRequest allowLocalEquivalencies];
-[MPModelStorePlaybackItemsRequest setAllowLocalEquivalencies:];
-[MPModelStorePlaybackItemsRequest setStoreIDs:];
-[MPModelStorePlaybackItemsRequest setPreviousResponse:];
-[MPModelStorePlaybackItemsRequest setAllowsMultipleResponseHandlerCalls:];

@end

@interface MPModelStorePlaybackItemsRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"MPModelStorePlaybackItemsRequest" _request;
    @? _responseHandler;
}

@property (T@"MPModelStorePlaybackItemsRequest",R,C,N,V_request) request;
@property (T@?,R,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPModelStorePlaybackItemsRequestOperation request];
-[MPModelStorePlaybackItemsRequestOperation initWithRequest:responseHandler:];
-[MPModelStorePlaybackItemsRequestOperation responseHandler];
-[MPModelStorePlaybackItemsRequestOperation execute];

@end

@interface MPModelStorePlaybackItemsResponse : MPModelResponse <MPModelStoreEquivalencyMapping> {
    /* instance variables */
    @"NSMutableDictionary" _localAdamIDToEquivalencySourceAdamIDMap;
    B _finalResponse;
    @"MPStoreLibraryPersonalizationResponse" _personalizationResponse;
    @"MPModelStorePlaybackItemsResponse" _updatedResponse;
}

@property (T@"MPStoreLibraryPersonalizationResponse",R,N,V_personalizationResponse) _personalizationResponse;
@property (T@"MPModelStorePlaybackItemsResponse",R,N,G_updatedResponse,V_updatedResponse) _updatedResponse;
@property (TB,N,GisFinalResponse,V_finalResponse) finalResponse;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPModelStorePlaybackItemsResponse _updatedResponse];
-[MPModelStorePlaybackItemsResponse initWithRequest:personalizationResponse:];
-[MPModelStorePlaybackItemsResponse isFinalResponse];
-[MPModelStorePlaybackItemsResponse setFinalResponse:];
-[MPModelStorePlaybackItemsResponse _setEquivalencySourceStoreAdamID:forLocalStoreAdamID:];
-[MPModelStorePlaybackItemsResponse _invalidateWithUpdatedResponse:];
-[MPModelStorePlaybackItemsResponse equivalencySourceStoreAdamIDForLocalStoreAdamID:];
-[MPModelStorePlaybackItemsResponse _allowsExplicitContentDidChangeNotification:];
-[MPModelStorePlaybackItemsResponse _personalizationResponseDidInvalidateNotification:];
-[MPModelStorePlaybackItemsResponse _personalizationResponse];

@end

@interface MPModelTVEpisode : MPModelObject {
    /* instance variables */
    B _musicShow;
    B _hasCloudSyncSource;
    B _libraryAdded;
    B _libraryAddEligible;
    @"NSString" _title;
    @"NSString" _descriptionText;
    d _duration;
    q _episodeNumber;
    q _explicitRating;
    @"NSDate" _releaseDate;
    q _episodeType;
    @"NSString" _episodeTypeDisplayName;
    @"MPModelFileAsset" _localFileAsset;
    @"MPModelPlaybackPosition" _playbackPosition;
    @"MPModelStoreAsset" _storeAsset;
    @"MPModelTVSeason" _season;
    @"MPModelTVShow" _show;
    @"NSDate" _libraryAddedDate;
    q _keepLocalEnableState;
    q _keepLocalManagedStatus;
    @? _artworkCatalogBlock;
}

@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_descriptionText) descriptionText;
@property (Td,N,V_duration) duration;
@property (TB,N,GisMusicShow,V_musicShow) musicShow;
@property (Tq,N,V_episodeNumber) episodeNumber;
@property (T@"MPModelFileAsset",&,N,V_localFileAsset) localFileAsset;
@property (T@"MPModelPlaybackPosition",&,N,V_playbackPosition) playbackPosition;
@property (T@"MPModelStoreAsset",&,N,V_storeAsset) storeAsset;
@property (T@"MPModelTVSeason",&,N,V_season) season;
@property (T@"MPModelTVShow",&,N,V_show) show;
@property (Tq,N,V_explicitRating) explicitRating;
@property (TB,N,V_hasCloudSyncSource) hasCloudSyncSource;
@property (T@"NSDate",C,N,V_releaseDate) releaseDate;
@property (Tq,N,V_episodeType) episodeType;
@property (T@"NSString",C,N,V_episodeTypeDisplayName) episodeTypeDisplayName;
@property (TB,N,GisLibraryAdded,V_libraryAdded) libraryAdded;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;
@property (TB,N,GisLibraryAddEligible,V_libraryAddEligible) libraryAddEligible;
@property (Tq,N,V_keepLocalEnableState) keepLocalEnableState;
@property (Tq,N,V_keepLocalManagedStatus) keepLocalManagedStatus;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;

/* class methods */
+[MPModelTVEpisode kindWithVariants:];
+[MPModelTVEpisode supportsKeepLocalStatusObservation];
+[MPModelTVEpisode requiredKeepLocalStatusObservationProperties];
+[MPModelTVEpisode kindWithVariants:options:];
+[MPModelTVEpisode __title__KEY];
+[MPModelTVEpisode __duration__KEY];
+[MPModelTVEpisode __artworkCatalogBlock__KEY];
+[MPModelTVEpisode __localFileAsset__KEY];
+[MPModelTVEpisode __keepLocalEnableState__KEY];
+[MPModelTVEpisode __keepLocalManagedStatus__KEY];
+[MPModelTVEpisode __libraryAdded__KEY];
+[MPModelTVEpisode __libraryAddedDate__KEY];
+[MPModelTVEpisode __libraryAddEligible__KEY];
+[MPModelTVEpisode __hasCloudSyncSource__KEY];
+[MPModelTVEpisode __storeAsset__KEY];
+[MPModelTVEpisode __playbackPosition__KEY];
+[MPModelTVEpisode requiredStoreLibraryPersonalizationProperties];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeTitle__PROPERTY];
+[MPModelTVEpisode __descriptionText__KEY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeDescriptionText__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeDuration__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeHasCloudSyncSource__PROPERTY];
+[MPModelTVEpisode __musicShow__KEY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeMusicShow__PROPERTY];
+[MPModelTVEpisode __episodeNumber__KEY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeNumber__PROPERTY];
+[MPModelTVEpisode __explicitRating__KEY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeExplicitRating__PROPERTY];
+[MPModelTVEpisode __MPModelRelationshipTVEpisodeLocalFileAsset__PROPERTY];
+[MPModelTVEpisode __MPModelRelationshipTVEpisodePlaybackPosition__PROPERTY];
+[MPModelTVEpisode __MPModelRelationshipTVEpisodeStoreAsset__PROPERTY];
+[MPModelTVEpisode __season__KEY];
+[MPModelTVEpisode __MPModelRelationshipTVEpisodeSeason__PROPERTY];
+[MPModelTVEpisode __show__KEY];
+[MPModelTVEpisode __MPModelRelationshipTVEpisodeShow__PROPERTY];
+[MPModelTVEpisode __releaseDate__KEY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeReleaseDate__PROPERTY];
+[MPModelTVEpisode __episodeType__KEY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeType__PROPERTY];
+[MPModelTVEpisode __episodeTypeDisplayName__KEY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeTypeDisplayName__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeLibraryAdded__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeLibraryAddedDate__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeLibraryAddEligible__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeKeepLocalEnableState__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeKeepLocalManagedStatus__PROPERTY];
+[MPModelTVEpisode __MPModelPropertyTVEpisodeArtwork__PROPERTY];
+[MPModelTVEpisode supportsLibraryAddStatusObservation];
+[MPModelTVEpisode requiredLibraryAddStatusObservationProperties];
+[MPModelTVEpisode requiredLibraryRemovalProperties];
+[MPModelTVEpisode supportsLibraryRemoval];
+[MPModelTVEpisode mqf_requiredPlaybackProperties];

/* instance methods */
-[MPModelTVEpisode show];
-[MPModelTVEpisode setTitle:];
-[MPModelTVEpisode duration];
-[MPModelTVEpisode title];
-[MPModelTVEpisode setDuration:];
-[MPModelTVEpisode setShow:];
-[MPModelTVEpisode descriptionText];
-[MPModelTVEpisode setDescriptionText:];
-[MPModelTVEpisode releaseDate];
-[MPModelTVEpisode explicitRating];
-[MPModelTVEpisode season];
-[MPModelTVEpisode isLibraryAdded];
-[MPModelTVEpisode artworkCatalog];
-[MPModelTVEpisode localFileAsset];
-[MPModelTVEpisode playbackPosition];
-[MPModelTVEpisode storeAsset];
-[MPModelTVEpisode setArtworkCatalogBlock:];
-[MPModelTVEpisode artworkCatalogBlock];
-[MPModelTVEpisode setLocalFileAsset:];
-[MPModelTVEpisode setPlaybackPosition:];
-[MPModelTVEpisode setStoreAsset:];
-[MPModelTVEpisode setLibraryAdded:];
-[MPModelTVEpisode libraryAddedDate];
-[MPModelTVEpisode setLibraryAddedDate:];
-[MPModelTVEpisode isLibraryAddEligible];
-[MPModelTVEpisode setLibraryAddEligible:];
-[MPModelTVEpisode hasCloudSyncSource];
-[MPModelTVEpisode setHasCloudSyncSource:];
-[MPModelTVEpisode keepLocalEnableState];
-[MPModelTVEpisode setKeepLocalEnableState:];
-[MPModelTVEpisode keepLocalManagedStatus];
-[MPModelTVEpisode setKeepLocalManagedStatus:];
-[MPModelTVEpisode isMusicShow];
-[MPModelTVEpisode setMusicShow:];
-[MPModelTVEpisode episodeNumber];
-[MPModelTVEpisode setEpisodeNumber:];
-[MPModelTVEpisode setExplicitRating:];
-[MPModelTVEpisode setReleaseDate:];
-[MPModelTVEpisode episodeType];
-[MPModelTVEpisode setEpisodeType:];
-[MPModelTVEpisode episodeTypeDisplayName];
-[MPModelTVEpisode setEpisodeTypeDisplayName:];
-[MPModelTVEpisode setSeason:];
-[MPModelTVEpisode mediaItemPropertyValues];
-[MPModelTVEpisode relativeModelObjectForStoreLibraryPersonalization];
-[MPModelTVEpisode personalizationScopedPropertiesForProperties:];
-[MPModelTVEpisode objectWithStoreLibraryPersonalizationRelativeModelObject:];
-[MPModelTVEpisode libraryAddStatusObserverConfiguration];
-[MPModelTVEpisode libraryRemovalSupportedOptions];
-[MPModelTVEpisode newKeepLocalStatusObserverConfiguration];
-[MPModelTVEpisode mqf_playbackItemMetadataModelObject];
-[MPModelTVEpisode mqf_newPlaybackItemMetadata];
-[MPModelTVEpisode mqf_configurePlaybackItemMetadata:];

@end

@interface MPModelTVEpisodeKind : MPModelKind {
    /* instance variables */
    Q _variants;
    Q _options;
}

@property (TQ,R,N,V_variants) variants;
@property (TQ,R,N,V_options) options;

/* class methods */
+[MPModelTVEpisodeKind kindWithVariants:options:];

/* instance methods */
-[MPModelTVEpisodeKind initWithCoder:];
-[MPModelTVEpisodeKind encodeWithCoder:];
-[MPModelTVEpisodeKind options];
-[MPModelTVEpisodeKind variants];
-[MPModelTVEpisodeKind representedSearchScopePredicate];
-[MPModelTVEpisodeKind predicateWithBaseProperty:];

@end

@interface MPModelTVEpisodePlaybackItemMetadata : MPModelSongPlaybackItemMetadata {
    /* instance variables */
    @"MPModelGenericObject" _modelGenericObject;
    @"MPModelTVEpisode" _episode;
}

@property (T@"MPModelTVEpisode",&,N,V_episode) episode;

/* class methods */
+[MPModelTVEpisodePlaybackItemMetadata requiredProperties];

/* instance methods */
-[MPModelTVEpisodePlaybackItemMetadata isEqual:];
-[MPModelTVEpisodePlaybackItemMetadata hash];
-[MPModelTVEpisodePlaybackItemMetadata isExplicitTrack];
-[MPModelTVEpisodePlaybackItemMetadata storeSubscriptionAdamID];
-[MPModelTVEpisodePlaybackItemMetadata modelGenericObject];
-[MPModelTVEpisodePlaybackItemMetadata episode];
-[MPModelTVEpisodePlaybackItemMetadata storeAdamID];
-[MPModelTVEpisodePlaybackItemMetadata localFileAsset];
-[MPModelTVEpisodePlaybackItemMetadata playbackPosition];
-[MPModelTVEpisodePlaybackItemMetadata storeAsset];
-[MPModelTVEpisodePlaybackItemMetadata _invalidateModelObjectPlaybackItemMetadata];
-[MPModelTVEpisodePlaybackItemMetadata albumArtistName];
-[MPModelTVEpisodePlaybackItemMetadata albumStoreAdamID];
-[MPModelTVEpisodePlaybackItemMetadata allowsInitiatingPlayWhileDownload];
-[MPModelTVEpisodePlaybackItemMetadata artistStoreAdamID];
-[MPModelTVEpisodePlaybackItemMetadata artworkCatalogForPlaybackTime:];
-[MPModelTVEpisodePlaybackItemMetadata contentTitle];
-[MPModelTVEpisodePlaybackItemMetadata expectedDuration];
-[MPModelTVEpisodePlaybackItemMetadata storeSagaID];
-[MPModelTVEpisodePlaybackItemMetadata setEpisode:];
-[MPModelTVEpisodePlaybackItemMetadata mqf_playbackItemMetadataModelObject];
-[MPModelTVEpisodePlaybackItemMetadata artistName];
-[MPModelTVEpisodePlaybackItemMetadata albumTitle];
-[MPModelTVEpisodePlaybackItemMetadata mediaItem];
-[MPModelTVEpisodePlaybackItemMetadata contentType];

@end

@interface MPModelTVSeason : MPModelObject {
    /* instance variables */
    B _hasCleanContent;
    B _hasExplicitContent;
    B _libraryAdded;
    B _libraryAddEligible;
    q _number;
    @"NSString" _descriptionText;
    q _year;
    q _episodesCount;
    @"NSDate" _libraryAddedDate;
    q _sortType;
    @"MPModelTVShow" _show;
    @"MPModelTVEpisode" _representativeEpisode;
    @? _artworkCatalogBlock;
}

@property (Tq,N,V_number) number;
@property (T@"NSString",C,N,V_descriptionText) descriptionText;
@property (Tq,N,V_year) year;
@property (Tq,N,V_episodesCount) episodesCount;
@property (TB,N,V_hasCleanContent) hasCleanContent;
@property (TB,N,V_hasExplicitContent) hasExplicitContent;
@property (T@"NSDate",C,N,V_libraryAddedDate) libraryAddedDate;
@property (TB,N,GisLibraryAdded,V_libraryAdded) libraryAdded;
@property (TB,N,GisLibraryAddEligible,V_libraryAddEligible) libraryAddEligible;
@property (Tq,N,V_sortType) sortType;
@property (T@"MPModelTVShow",&,N,V_show) show;
@property (T@"MPModelTVEpisode",&,N,V_representativeEpisode) representativeEpisode;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;

/* class methods */
+[MPModelTVSeason __artworkCatalogBlock__KEY];
+[MPModelTVSeason __libraryAdded__KEY];
+[MPModelTVSeason __libraryAddedDate__KEY];
+[MPModelTVSeason __libraryAddEligible__KEY];
+[MPModelTVSeason __year__KEY];
+[MPModelTVSeason __descriptionText__KEY];
+[MPModelTVSeason __show__KEY];
+[MPModelTVSeason __hasExplicitContent__KEY];
+[MPModelTVSeason supportsLibraryAddStatusObservation];
+[MPModelTVSeason requiredLibraryAddStatusObservationProperties];
+[MPModelTVSeason kindWithEpisodeKind:];
+[MPModelTVSeason __hasCleanContent__KEY];
+[MPModelTVSeason __number__KEY];
+[MPModelTVSeason __MPModelPropertyTVSeasonNumber__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonDescriptionText__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonYear__PROPERTY];
+[MPModelTVSeason __episodesCount__KEY];
+[MPModelTVSeason __MPModelPropertyTVSeasonEpisodesCount__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonHasCleanContent__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonHasExplicitContent__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonLibraryAddedDate__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonLibraryAdded__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonLibraryAddEligible__PROPERTY];
+[MPModelTVSeason __sortType__KEY];
+[MPModelTVSeason __MPModelPropertyTVSeasonSortType__PROPERTY];
+[MPModelTVSeason __MPModelRelationshipTVSeasonShow__PROPERTY];
+[MPModelTVSeason __representativeEpisode__KEY];
+[MPModelTVSeason __MPModelRelationshipTVSeasonRepresentativeEpisode__PROPERTY];
+[MPModelTVSeason __MPModelPropertyTVSeasonArtwork__PROPERTY];

/* instance methods */
-[MPModelTVSeason show];
-[MPModelTVSeason setShow:];
-[MPModelTVSeason year];
-[MPModelTVSeason setYear:];
-[MPModelTVSeason descriptionText];
-[MPModelTVSeason setDescriptionText:];
-[MPModelTVSeason isLibraryAdded];
-[MPModelTVSeason artworkCatalog];
-[MPModelTVSeason setHasExplicitContent:];
-[MPModelTVSeason setArtworkCatalogBlock:];
-[MPModelTVSeason artworkCatalogBlock];
-[MPModelTVSeason setLibraryAdded:];
-[MPModelTVSeason libraryAddedDate];
-[MPModelTVSeason setLibraryAddedDate:];
-[MPModelTVSeason isLibraryAddEligible];
-[MPModelTVSeason setLibraryAddEligible:];
-[MPModelTVSeason setHasCleanContent:];
-[MPModelTVSeason setEpisodesCount:];
-[MPModelTVSeason hasExplicitContent];
-[MPModelTVSeason libraryAddStatusObserverConfiguration];
-[MPModelTVSeason hasCleanContent];
-[MPModelTVSeason episodesCount];
-[MPModelTVSeason sortType];
-[MPModelTVSeason setSortType:];
-[MPModelTVSeason representativeEpisode];
-[MPModelTVSeason setRepresentativeEpisode:];
-[MPModelTVSeason number];
-[MPModelTVSeason setNumber:];

@end

@interface MPModelTVSeasonKind : MPModelKind {
    /* instance variables */
    @"MPModelTVEpisodeKind" _episodeKind;
}

@property (T@"MPModelTVEpisodeKind",R,N,V_episodeKind) episodeKind;

/* class methods */
+[MPModelTVSeasonKind kindWithEpisodeKind:];

/* instance methods */
-[MPModelTVSeasonKind initWithCoder:];
-[MPModelTVSeasonKind encodeWithCoder:];
-[MPModelTVSeasonKind applyToView:withContext:];
-[MPModelTVSeasonKind episodeKind];

@end

@interface MPModelTVShow : MPModelObject {
    /* instance variables */
    @"NSString" _title;
    @"NSString" _shortTitle;
    @"NSString" _editorNotes;
    @"NSString" _shortEditorNotes;
    @"NSString" _tagline;
    q _episodesCount;
    @"MPModelTVShowCreator" _creator;
    @? _artworkCatalogBlock;
    @? _editorialArtworkCatalogBlock;
}

@property (T@"NSString",C,N,V_title) title;
@property (T@"MPModelTVShowCreator",C,N,V_creator) creator;
@property (T@"NSString",C,N,V_shortTitle) shortTitle;
@property (T@"NSString",C,N,V_editorNotes) editorNotes;
@property (T@"NSString",C,N,V_shortEditorNotes) shortEditorNotes;
@property (T@"NSString",C,N,V_tagline) tagline;
@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;
@property (T@?,C,N,V_editorialArtworkCatalogBlock) editorialArtworkCatalogBlock;
@property (Tq,N,V_episodesCount) episodesCount;

/* class methods */
+[MPModelTVShow __title__KEY];
+[MPModelTVShow __artworkCatalogBlock__KEY];
+[MPModelTVShow __editorialArtworkCatalogBlock__KEY];
+[MPModelTVShow __tagline__KEY];
+[MPModelTVShow __editorNotes__KEY];
+[MPModelTVShow __shortEditorNotes__KEY];
+[MPModelTVShow kindWithSeasonKind:];
+[MPModelTVShow __episodesCount__KEY];
+[MPModelTVShow __MPModelPropertyTVShowTitle__PROPERTY];
+[MPModelTVShow __shortTitle__KEY];
+[MPModelTVShow __MPModelPropertyTVShowShortTitle__PROPERTY];
+[MPModelTVShow __MPModelPropertyTVShowEditorNotes__PROPERTY];
+[MPModelTVShow __MPModelPropertyTVShowShortEditorNotes__PROPERTY];
+[MPModelTVShow __creator__KEY];
+[MPModelTVShow __MPModelRelationshipTVShowCreator__PROPERTY];
+[MPModelTVShow __MPModelPropertyTVShowArtwork__PROPERTY];
+[MPModelTVShow __MPModelPropertyTVShowEditorialArtwork__PROPERTY];
+[MPModelTVShow __MPModelPropertyTVShowEpisodeCount__PROPERTY];
+[MPModelTVShow __MPModelPropertyTVShowTagline__PROPERTY];

/* instance methods */
-[MPModelTVShow setTitle:];
-[MPModelTVShow title];
-[MPModelTVShow editorNotes];
-[MPModelTVShow shortEditorNotes];
-[MPModelTVShow artworkCatalog];
-[MPModelTVShow setEditorNotes:];
-[MPModelTVShow setShortEditorNotes:];
-[MPModelTVShow setArtworkCatalogBlock:];
-[MPModelTVShow artworkCatalogBlock];
-[MPModelTVShow setShortTitle:];
-[MPModelTVShow setEpisodesCount:];
-[MPModelTVShow setTagline:];
-[MPModelTVShow setEditorialArtworkCatalogBlock:];
-[MPModelTVShow editorialArtworkCatalogBlock];
-[MPModelTVShow editorialArtworkCatalog];
-[MPModelTVShow tagline];
-[MPModelTVShow setCreator:];
-[MPModelTVShow episodesCount];
-[MPModelTVShow shortTitle];
-[MPModelTVShow creator];

@end

@interface MPModelTVShowCreator : MPModelPerson {
    /* instance variables */
    @? _artworkCatalogBlock;
}

@property (T@?,C,N,V_artworkCatalogBlock) artworkCatalogBlock;

/* class methods */
+[MPModelTVShowCreator __artworkCatalogBlock__KEY];
+[MPModelTVShowCreator __MPModelPropertyTVShowCreatorArtwork__PROPERTY];

/* instance methods */
-[MPModelTVShowCreator artworkCatalog];
-[MPModelTVShowCreator setArtworkCatalogBlock:];
-[MPModelTVShowCreator artworkCatalogBlock];

@end

@interface MPModelTVShowKind : MPModelKind {
    /* instance variables */
    @"MPModelTVSeasonKind" _seasonKind;
}

@property (T@"MPModelTVSeasonKind",R,C,N,V_seasonKind) seasonKind;

/* class methods */
+[MPModelTVShowKind kindWithSeasonKind:];

/* instance methods */
-[MPModelTVShowKind initWithCoder:];
-[MPModelTVShowKind encodeWithCoder:];
-[MPModelTVShowKind representedSearchScopePredicate];
-[MPModelTVShowKind applyToView:withContext:];
-[MPModelTVShowKind seasonKind];

@end

@interface MPMovie : NSObject {
    /* instance variables */
    @"MPAVItem" _item;
    @"NSURL" _url;
    q _movieSourceType;
    d _startPlaybackTime;
    d _endPlaybackTime;
    B _explicitlySetMovieSourceType;
    B _movieIsUnplayable;
    d _lastKnownDuration;
    {CGSize="width"d"height"d} _lastKnownNaturalSize;
    q _lastKnownType;
}

@property (T@"NSURL",R,N) url;
@property (T@"AVAsset",R,N) asset;
@property (T@"AVPlayerItem",R,N) playerItem;
@property (TQ,R,N) movieMediaTypes;
@property (Tq,N) movieSourceType;
@property (Td,R,N) duration;
@property (Td,R,N) playableDuration;
@property (T{CGSize=dd},R,N) naturalSize;
@property (Td,N) startPlaybackTime;
@property (Td,N) endPlaybackTime;

/* class methods */
+[MPMovie movieWithURL:options:error:];
+[MPMovie movieWithAsset:error:];
+[MPMovie movieWithPlayerItem:error:];

/* instance methods */
-[MPMovie dealloc];
-[MPMovie duration];
-[MPMovie url];
-[MPMovie asset];
-[MPMovie naturalSize];
-[MPMovie movieMediaTypes];
-[MPMovie setMovieSourceType:];
-[MPMovie movieSourceType];
-[MPMovie playableDuration];
-[MPMovie endPlaybackTime];
-[MPMovie setStartPlaybackTime:];
-[MPMovie startPlaybackTime];
-[MPMovie _MPArrayQueueItem];
-[MPMovie _initWithURL:options:error:];
-[MPMovie _initWithAsset:error:];
-[MPMovie _initWithPlayerItem:error:];
-[MPMovie _sharedInit];
-[MPMovie _durationAvailableNotification:];
-[MPMovie _naturalSizeAvailableNotification:];
-[MPMovie _typeAvailableNotification:];
-[MPMovie _determineMediaType];
-[MPMovie setEndPlaybackTime:];
-[MPMovie playerItem];

@end

@interface MPMovieAccessLog : NSObject <NSCopying> {
    /* instance variables */
    @"AVPlayerItemAccessLog" _accessLog;
}

@property (T@"NSData",R,N) extendedLogData;
@property (TQ,R,N) extendedLogDataStringEncoding;
@property (T@"NSArray",R,N) events;

/* instance methods */
-[MPMovieAccessLog copyWithZone:];
-[MPMovieAccessLog _initWithAVItemAccessLog:];
-[MPMovieAccessLog extendedLogData];
-[MPMovieAccessLog extendedLogDataStringEncoding];
-[MPMovieAccessLog events];

@end

@interface MPMovieAccessLogEvent : NSObject <NSCopying> {
    /* instance variables */
    @"AVPlayerItemAccessLogEvent" _event;
}

@property (TQ,R,N) numberOfSegmentsDownloaded;
@property (T@"NSDate",R,N) playbackStartDate;
@property (T@"NSString",R,N) URI;
@property (T@"NSString",R,N) serverAddress;
@property (TQ,R,N) numberOfServerAddressChanges;
@property (T@"NSString",R,N) playbackSessionID;
@property (Td,R,N) playbackStartOffset;
@property (Td,R,N) segmentsDownloadedDuration;
@property (Td,R,N) durationWatched;
@property (Tq,R,N) numberOfStalls;
@property (Tq,R,N) numberOfBytesTransferred;
@property (Td,R,N) observedBitrate;
@property (Td,R,N) indicatedBitrate;
@property (Tq,R,N) numberOfDroppedVideoFrames;

/* instance methods */
-[MPMovieAccessLogEvent copyWithZone:];
-[MPMovieAccessLogEvent _initWithAVItemAccessLogEvent:];
-[MPMovieAccessLogEvent playbackStartDate];
-[MPMovieAccessLogEvent serverAddress];
-[MPMovieAccessLogEvent numberOfServerAddressChanges];
-[MPMovieAccessLogEvent playbackSessionID];
-[MPMovieAccessLogEvent playbackStartOffset];
-[MPMovieAccessLogEvent segmentsDownloadedDuration];
-[MPMovieAccessLogEvent numberOfStalls];
-[MPMovieAccessLogEvent numberOfBytesTransferred];
-[MPMovieAccessLogEvent observedBitrate];
-[MPMovieAccessLogEvent indicatedBitrate];
-[MPMovieAccessLogEvent numberOfDroppedVideoFrames];
-[MPMovieAccessLogEvent numberOfSegmentsDownloaded];
-[MPMovieAccessLogEvent durationWatched];
-[MPMovieAccessLogEvent URI];

@end

@interface MPMovieErrorLog : NSObject <NSCopying> {
    /* instance variables */
    @"AVPlayerItemErrorLog" _errorLog;
}

@property (T@"NSData",R,N) extendedLogData;
@property (TQ,R,N) extendedLogDataStringEncoding;
@property (T@"NSArray",R,N) events;

/* instance methods */
-[MPMovieErrorLog copyWithZone:];
-[MPMovieErrorLog _initWithAVItemErrorLog:];
-[MPMovieErrorLog extendedLogData];
-[MPMovieErrorLog extendedLogDataStringEncoding];
-[MPMovieErrorLog events];

@end

@interface MPMovieErrorLogEvent : NSObject <NSCopying> {
    /* instance variables */
    @"AVPlayerItemErrorLogEvent" _event;
}

@property (T@"NSDate",R,N) date;
@property (T@"NSString",R,N) URI;
@property (T@"NSString",R,N) serverAddress;
@property (T@"NSString",R,N) playbackSessionID;
@property (Tq,R,N) errorStatusCode;
@property (T@"NSString",R,N) errorDomain;
@property (T@"NSString",R,N) errorComment;

/* instance methods */
-[MPMovieErrorLogEvent date];
-[MPMovieErrorLogEvent copyWithZone:];
-[MPMovieErrorLogEvent errorDomain];
-[MPMovieErrorLogEvent _initWithAVItemErrorLogEvent:];
-[MPMovieErrorLogEvent serverAddress];
-[MPMovieErrorLogEvent playbackSessionID];
-[MPMovieErrorLogEvent errorStatusCode];
-[MPMovieErrorLogEvent errorComment];
-[MPMovieErrorLogEvent URI];

@end

@interface MPMoviePlayerController : NSObject <MPMediaPlayback> {
    /* instance variables */
    @ _implementation;
}

@property (T@"NSURL",C,N) contentURL;
@property (T@"UIView",R,N) view;
@property (T@"UIView",R,N) backgroundView;
@property (Tq,R,N) playbackState;
@property (TQ,R,N) loadState;
@property (Tq,N) controlStyle;
@property (Tq,N) repeatMode;
@property (TB,N) shouldAutoplay;
@property (TB,N,GisFullscreen) fullscreen;
@property (Tq,N) scalingMode;
@property (TB,R,N) readyForDisplay;
@property (TB,R,N) isPreparedToPlay;
@property (Td,N) currentPlaybackTime;
@property (Tf,N) currentPlaybackRate;

/* class methods */
+[MPMoviePlayerController allInstancesResignActive];

/* instance methods */
-[MPMoviePlayerController init];
-[MPMoviePlayerController dealloc];
-[MPMoviePlayerController view];
-[MPMoviePlayerController duration];
-[MPMoviePlayerController stop];
-[MPMoviePlayerController methodSignatureForSelector:];
-[MPMoviePlayerController backgroundView];
-[MPMoviePlayerController forwardInvocation:];
-[MPMoviePlayerController initWithAsset:];
-[MPMoviePlayerController play];
-[MPMoviePlayerController pause];
-[MPMoviePlayerController naturalSize];
-[MPMoviePlayerController isFullscreen];
-[MPMoviePlayerController loadState];
-[MPMoviePlayerController controlStyle];
-[MPMoviePlayerController setControlStyle:];
-[MPMoviePlayerController repeatMode];
-[MPMoviePlayerController setRepeatMode:];
-[MPMoviePlayerController shouldAutoplay];
-[MPMoviePlayerController setShouldAutoplay:];
-[MPMoviePlayerController setFullscreen:];
-[MPMoviePlayerController scalingMode];
-[MPMoviePlayerController setScalingMode:];
-[MPMoviePlayerController allowsAirPlay];
-[MPMoviePlayerController setAllowsAirPlay:];
-[MPMoviePlayerController isAirPlayVideoActive];
-[MPMoviePlayerController isPreparedToPlay];
-[MPMoviePlayerController beginSeekingForward];
-[MPMoviePlayerController beginSeekingBackward];
-[MPMoviePlayerController endSeeking];
-[MPMoviePlayerController skipToNextItem];
-[MPMoviePlayerController skipToBeginning];
-[MPMoviePlayerController skipToPreviousItem];
-[MPMoviePlayerController movieMediaTypes];
-[MPMoviePlayerController setMovieSourceType:];
-[MPMoviePlayerController movieSourceType];
-[MPMoviePlayerController playableDuration];
-[MPMoviePlayerController endPlaybackTime];
-[MPMoviePlayerController currentPlaybackRate];
-[MPMoviePlayerController setCurrentPlaybackRate:];
-[MPMoviePlayerController _resignActive];
-[MPMoviePlayerController _isReadyForDisplay];
-[MPMoviePlayerController initWithPlayerItem:];
-[MPMoviePlayerController readyForDisplay];
-[MPMoviePlayerController initialPlaybackTime];
-[MPMoviePlayerController initWithContentURL:];
-[MPMoviePlayerController contentURL];
-[MPMoviePlayerController setContentURL:];
-[MPMoviePlayerController setInitialPlaybackTime:];
-[MPMoviePlayerController setFullscreen:animated:];
-[MPMoviePlayerController playbackState];
-[MPMoviePlayerController setEndPlaybackTime:];
-[MPMoviePlayerController currentPlaybackTime];
-[MPMoviePlayerController setCurrentPlaybackTime:];
-[MPMoviePlayerController prepareToPlay];

@end

@interface MPMoviePlayerControllerNew : NSObject <MPMovieViewDelegate, MPMediaPlayback> {
    /* instance variables */
    q _additionalButtons;
    @"NSMutableSet" _asyncImageGenerators;
    q _controlStyle;
    f _currentPlaybackRate;
    @"<MPMoviePlayerControllerDelegate>" _delegate;
    @"NSDictionary" _HTTPHeaderFields;
    @"MPMoviePlayerController" _moviePlayer;
    @"NSArray" _movies;
    B _moviesNeedReload;
    q _movieSourceType;
    @"MPMovieView" _movieView;
    @"MPNowPlayingObserver" _nowPlayingObserver;
    @"NSError" _playbackError;
    @"MPAVController" _player;
    @"NSMutableArray" _queuedThumbnailRequests;
    q _repeatMode;
    q _stateBeforeSettingPlaybackTime;
    @"MPInlineVideoController" _videoViewController;
    Q _finishNotificationsPosted;
    B _shouldAutoplay;
    B _useApplicationAudioSession;
    B _setUseApplicationAudioSessionWhenPlaybackEnds;
    B _preparedQueue;
    B _didAppear;
    B _ignorePlaybackStateChanges;
    B _playWhenSourceTypeIsDetermined;
    B _prepareWhenSourceTypeIsDetermined;
    B _isChangingMoviePath;
    B _wasPlayingBeforeSuspended;
    B _canPostDidFinishNotificationOnItemChange;
    B _readyForDisplay;
    B _shouldRestartPlaybackFromBeginning;
    B _useHostedWindowWhenFullscreen;
    B _shouldIgnoreItemChange;
    B _willSoonEndUsingVideoLayer;
    @"UIWindow" _preApexSupportWindow;
    d _initialPlaybackTime;
    d _endPlaybackTime;
    @"NSMutableDictionary" _timedMetadataForUniqueKey;
    B _isActive;
    B _isResigningActive;
    B _didResignActive;
    B _canShowControlsOverlayBeforeResignedActive;
    d _timeWhenResignedActive;
    Q _movieIndexWhenResignedActive;
    @"MPMovieAccessLog" _cachedAccessLog;
    @"MPMovieErrorLog" _cachedErrorLog;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) isPreparedToPlay;
@property (Td,N) currentPlaybackTime;
@property (Tf,N) currentPlaybackRate;

/* instance methods */
-[MPMoviePlayerControllerNew init];
-[MPMoviePlayerControllerNew setBackgroundColor:];
-[MPMoviePlayerControllerNew dealloc];
-[MPMoviePlayerControllerNew _delegate];
-[MPMoviePlayerControllerNew view];
-[MPMoviePlayerControllerNew duration];
-[MPMoviePlayerControllerNew _setDelegate:];
-[MPMoviePlayerControllerNew stop];
-[MPMoviePlayerControllerNew backgroundView];
-[MPMoviePlayerControllerNew asset];
-[MPMoviePlayerControllerNew play];
-[MPMoviePlayerControllerNew setAsset:];
-[MPMoviePlayerControllerNew pause];
-[MPMoviePlayerControllerNew naturalSize];
-[MPMoviePlayerControllerNew isFullscreen];
-[MPMoviePlayerControllerNew _playbackStateDidChangeNotification:];
-[MPMoviePlayerControllerNew _setMoviePlayer:];
-[MPMoviePlayerControllerNew loadState];
-[MPMoviePlayerControllerNew controlStyle];
-[MPMoviePlayerControllerNew setControlStyle:];
-[MPMoviePlayerControllerNew repeatMode];
-[MPMoviePlayerControllerNew setRepeatMode:];
-[MPMoviePlayerControllerNew shouldAutoplay];
-[MPMoviePlayerControllerNew setShouldAutoplay:];
-[MPMoviePlayerControllerNew setFullscreen:];
-[MPMoviePlayerControllerNew scalingMode];
-[MPMoviePlayerControllerNew setScalingMode:];
-[MPMoviePlayerControllerNew allowsAirPlay];
-[MPMoviePlayerControllerNew setAllowsAirPlay:];
-[MPMoviePlayerControllerNew isAirPlayVideoActive];
-[MPMoviePlayerControllerNew isPreparedToPlay];
-[MPMoviePlayerControllerNew beginSeekingForward];
-[MPMoviePlayerControllerNew beginSeekingBackward];
-[MPMoviePlayerControllerNew endSeeking];
-[MPMoviePlayerControllerNew skipToNextItem];
-[MPMoviePlayerControllerNew skipToBeginning];
-[MPMoviePlayerControllerNew skipToPreviousItem];
-[MPMoviePlayerControllerNew movieMediaTypes];
-[MPMoviePlayerControllerNew setMovieSourceType:];
-[MPMoviePlayerControllerNew movieSourceType];
-[MPMoviePlayerControllerNew playableDuration];
-[MPMoviePlayerControllerNew endPlaybackTime];
-[MPMoviePlayerControllerNew currentPlaybackRate];
-[MPMoviePlayerControllerNew setCurrentPlaybackRate:];
-[MPMoviePlayerControllerNew _resignActive];
-[MPMoviePlayerControllerNew _isReadyForDisplay];
-[MPMoviePlayerControllerNew movieView:willMoveToWindow:];
-[MPMoviePlayerControllerNew movieViewDidMoveToWindow:];
-[MPMoviePlayerControllerNew movieView:willMoveToSuperview:];
-[MPMoviePlayerControllerNew _firstVideoFrameDisplayedNotification:];
-[MPMoviePlayerControllerNew _isExternalPlaybackActiveDidChangeNotification:];
-[MPMoviePlayerControllerNew _itemDidChangeNotification:];
-[MPMoviePlayerControllerNew _itemReadyToPlayNotification:];
-[MPMoviePlayerControllerNew _itemPlaybackDidEndNotification:];
-[MPMoviePlayerControllerNew _itemPlaybackErrorNotification:];
-[MPMoviePlayerControllerNew _bufferingStateDidChangeNotification:];
-[MPMoviePlayerControllerNew _rateDidChangeNotification:];
-[MPMoviePlayerControllerNew _timedMetadataAvailableNotification:];
-[MPMoviePlayerControllerNew _timedMetadataImageAvailableNotification:];
-[MPMoviePlayerControllerNew _timeDidJumpNotification:];
-[MPMoviePlayerControllerNew _serverDiedNotification:];
-[MPMoviePlayerControllerNew _moviePlayerWillBecomeActiveNotification:];
-[MPMoviePlayerControllerNew _moviePlayerDidBecomeActiveNotification:];
-[MPMoviePlayerControllerNew _movieTypeAvailableNotification:];
-[MPMoviePlayerControllerNew _movieSourceTypeAvailableNotification:];
-[MPMoviePlayerControllerNew _movieDurationAvailableNotification:];
-[MPMoviePlayerControllerNew _movieNaturalSizeAvailableNotification:];
-[MPMoviePlayerControllerNew _videoViewPathWillChangeNotification:];
-[MPMoviePlayerControllerNew _willResignActiveNotification:];
-[MPMoviePlayerControllerNew _didBecomeActiveNotification:];
-[MPMoviePlayerControllerNew _willTerminateNotification:];
-[MPMoviePlayerControllerNew _simpleRemoteNotification:];
-[MPMoviePlayerControllerNew _movieOptions];
-[MPMoviePlayerControllerNew _setMovies:];
-[MPMoviePlayerControllerNew _videoViewController];
-[MPMoviePlayerControllerNew _ensureActive];
-[MPMoviePlayerControllerNew _setVideoViewControllerOverlayStyle];
-[MPMoviePlayerControllerNew _prepareToPlayWithStartIndex:];
-[MPMoviePlayerControllerNew _cacheAccessAndErrorLogs];
-[MPMoviePlayerControllerNew _endPlayback];
-[MPMoviePlayerControllerNew _postNotificationName:object:];
-[MPMoviePlayerControllerNew _setCurrentPlaybackTime:timeOption:];
-[MPMoviePlayerControllerNew _endUsingVideoLayer];
-[MPMoviePlayerControllerNew _postNotificationName:object:userInfo:];
-[MPMoviePlayerControllerNew _postDidFinishNotificationWithReason:];
-[MPMoviePlayerControllerNew _restartPlaybackFromBeginning];
-[MPMoviePlayerControllerNew _updateDisabledPartsFromDelegate];
-[MPMoviePlayerControllerNew _handlePlaybackEnd];
-[MPMoviePlayerControllerNew _clearPlaybackStateAfterTimeJumpIfNecessary];
-[MPMoviePlayerControllerNew _setUseApplicationAudioSession:];
-[MPMoviePlayerControllerNew _canContinuePlayingWhenLocked];
-[MPMoviePlayerControllerNew _pausePlaybackForSuspension];
-[MPMoviePlayerControllerNew disallowsAMRAudio];
-[MPMoviePlayerControllerNew _setControlsHidden:animated:];
-[MPMoviePlayerControllerNew _videoViewScaleModeDidChangeNotification:];
-[MPMoviePlayerControllerNew setInlinePlaybackUsesTVOut:];
-[MPMoviePlayerControllerNew inlinePlaybackUsesTVOut];
-[MPMoviePlayerControllerNew errorLog];
-[MPMoviePlayerControllerNew _didPostFinishNotificationForReason:];
-[MPMoviePlayerControllerNew requestThumbnailImagesAtTimes:timeOption:];
-[MPMoviePlayerControllerNew setUseApplicationAudioSession:];
-[MPMoviePlayerControllerNew _nowPlayingMovie];
-[MPMoviePlayerControllerNew _shouldContinuePlaybackInBackground];
-[MPMoviePlayerControllerNew videoControllerShouldAutohide:];
-[MPMoviePlayerControllerNew videoControllerWillEnterFullscreen:];
-[MPMoviePlayerControllerNew videoControllerDidEnterFullscreen:];
-[MPMoviePlayerControllerNew videoControllerWillExitFullscreen:];
-[MPMoviePlayerControllerNew videoControllerDidExitFullscreen:];
-[MPMoviePlayerControllerNew viewControllerRequestsExit:reason:];
-[MPMoviePlayerControllerNew videoController:tappedButtonPart:];
-[MPMoviePlayerControllerNew videoController:willShowOverlayWithDuration:];
-[MPMoviePlayerControllerNew videoControllerDidShowOverlay:];
-[MPMoviePlayerControllerNew videoController:willHideOverlayWithDuration:];
-[MPMoviePlayerControllerNew videoControllerDidHideOverlay:];
-[MPMoviePlayerControllerNew _additionalButtons];
-[MPMoviePlayerControllerNew _advertisementView];
-[MPMoviePlayerControllerNew _areControlsHidden];
-[MPMoviePlayerControllerNew _audioSessionModeOverride];
-[MPMoviePlayerControllerNew _currentItem];
-[MPMoviePlayerControllerNew _HTTPHeaderFields];
-[MPMoviePlayerControllerNew _isNavigationBarHidden];
-[MPMoviePlayerControllerNew _isTVOutEnabled];
-[MPMoviePlayerControllerNew _movieSubtitle];
-[MPMoviePlayerControllerNew _movieTitle];
-[MPMoviePlayerControllerNew _navigationBar];
-[MPMoviePlayerControllerNew _playableEndTime];
-[MPMoviePlayerControllerNew _playableStartTime];
-[MPMoviePlayerControllerNew _resolvedContentURL];
-[MPMoviePlayerControllerNew _seekableEndTime];
-[MPMoviePlayerControllerNew _seekableStartTime];
-[MPMoviePlayerControllerNew _setAdditionalButtons:];
-[MPMoviePlayerControllerNew _setAudioSessionModeOverride:];
-[MPMoviePlayerControllerNew _setControlsHidden:];
-[MPMoviePlayerControllerNew _setDisallowsAMRAudio:];
-[MPMoviePlayerControllerNew _setHTTPHeaderFields:];
-[MPMoviePlayerControllerNew _setMovieMediaTypesOverride:];
-[MPMoviePlayerControllerNew _setMovieSubtitle:];
-[MPMoviePlayerControllerNew _setMovieTitle:];
-[MPMoviePlayerControllerNew _setNavigationBarHidden:];
-[MPMoviePlayerControllerNew _setShouldEnforceHDCP:];
-[MPMoviePlayerControllerNew _shouldEnforceHDCP];
-[MPMoviePlayerControllerNew _videoView];
-[MPMoviePlayerControllerNew _setUseHostedWindowWhenFullscreen:];
-[MPMoviePlayerControllerNew _useHostedWindowWhenFullscreen];
-[MPMoviePlayerControllerNew _hostedWindow];
-[MPMoviePlayerControllerNew _hostedWindowContextID];
-[MPMoviePlayerControllerNew setMovieControlMode:];
-[MPMoviePlayerControllerNew useApplicationAudioSession];
-[MPMoviePlayerControllerNew _movies];
-[MPMoviePlayerControllerNew _setNowPlayingMovie:];
-[MPMoviePlayerControllerNew thumbnailImageAtTime:timeOption:];
-[MPMoviePlayerControllerNew cancelAllThumbnailImageRequests];
-[MPMoviePlayerControllerNew timedMetadata];
-[MPMoviePlayerControllerNew timedMetadataForKey:];
-[MPMoviePlayerControllerNew initialPlaybackTime];
-[MPMoviePlayerControllerNew contentURL];
-[MPMoviePlayerControllerNew setContentURL:];
-[MPMoviePlayerControllerNew setInitialPlaybackTime:];
-[MPMoviePlayerControllerNew setFullscreen:animated:];
-[MPMoviePlayerControllerNew playbackState];
-[MPMoviePlayerControllerNew accessLog];
-[MPMoviePlayerControllerNew setEndPlaybackTime:];
-[MPMoviePlayerControllerNew currentPlaybackTime];
-[MPMoviePlayerControllerNew setCurrentPlaybackTime:];
-[MPMoviePlayerControllerNew playerItem];
-[MPMoviePlayerControllerNew setPlayerItem:];
-[MPMoviePlayerControllerNew prepareToPlay];

@end

@interface MPMoviePlayerViewController : UIViewController {
    /* instance variables */
    @ _internal;
    B _statusBarWasHidden;
}

@property (T@"MPMoviePlayerController",R,N) moviePlayer;

/* instance methods */
-[MPMoviePlayerViewController initWithCoder:];
-[MPMoviePlayerViewController dealloc];
-[MPMoviePlayerViewController preferredWhitePointAdaptivityStyle];
-[MPMoviePlayerViewController prefersStatusBarHidden];
-[MPMoviePlayerViewController supportedInterfaceOrientations];
-[MPMoviePlayerViewController shouldAutorotate];
-[MPMoviePlayerViewController loadView];
-[MPMoviePlayerViewController initWithNibName:bundle:];
-[MPMoviePlayerViewController shouldAutorotateToInterfaceOrientation:];
-[MPMoviePlayerViewController canBecomeFirstResponder];
-[MPMoviePlayerViewController viewWillAppear:];
-[MPMoviePlayerViewController viewDidAppear:];
-[MPMoviePlayerViewController viewWillDisappear:];
-[MPMoviePlayerViewController viewDidDisappear:];
-[MPMoviePlayerViewController _canReloadView];
-[MPMoviePlayerViewController _shouldUseFullScreenLayoutInWindow:parentViewController:];
-[MPMoviePlayerViewController willAnimateRotationToInterfaceOrientation:duration:];
-[MPMoviePlayerViewController didRotateFromInterfaceOrientation:];
-[MPMoviePlayerViewController remoteControlReceivedWithEvent:];
-[MPMoviePlayerViewController initWithAsset:];
-[MPMoviePlayerViewController _moviePlayerViewController_applicationDidEnterBackgroundNotification:];
-[MPMoviePlayerViewController _moviePlayerViewController_playbackDidFinishNotification:];
-[MPMoviePlayerViewController initWithContentURL:];
-[MPMoviePlayerViewController moviePlayer];

@end

@interface MPMoviePlayerViewControllerInternal : NSObject {
    /* instance variables */
    @"MPMoviePlayerController" _moviePlayer;
    B _wasDisplayedAnimated;
}

/* instance methods */

@end

@interface MPMovieTVHUDView : UIView {
    /* instance variables */
    q _currentState;
    @"UIImageView" _playbackMode;
    @"MPAVController" _player;
}

@property (T@"MPAVController",&,N,V_player) player;

/* instance methods */
-[MPMovieTVHUDView initWithFrame:];
-[MPMovieTVHUDView dealloc];
-[MPMovieTVHUDView animationDidStop:];
-[MPMovieTVHUDView _playbackStateDidChangeNotification:];
-[MPMovieTVHUDView _fadeOut];
-[MPMovieTVHUDView _changeState];
-[MPMovieTVHUDView player];
-[MPMovieTVHUDView setPlayer:];

@end

@interface MPMovieThumbnailRequest : NSObject {
    /* instance variables */
    @"NSArray" _times;
    q _timeOption;
}

@property (T@"NSArray",&,N,V_times) times;
@property (Tq,N,V_timeOption) timeOption;

/* instance methods */
-[MPMovieThumbnailRequest times];
-[MPMovieThumbnailRequest setTimes:];
-[MPMovieThumbnailRequest timeOption];
-[MPMovieThumbnailRequest setTimeOption:];

@end

@interface MPMovieView : UIView {
    /* instance variables */
    @"<MPMovieViewDelegate>" _delegate;
}

@property (T@"<MPMovieViewDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MPMovieView setDelegate:];
-[MPMovieView didMoveToWindow];
-[MPMovieView delegate];
-[MPMovieView willMoveToWindow:];
-[MPMovieView willMoveToSuperview:];

@end

@interface MPMultiSortDescriptor : NSSortDescriptor {
    /* instance variables */
    @"NSDictionary" _relatedProperties;
}

@property (T@"NSDictionary",C,N,V_relatedProperties) relatedProperties;

/* class methods */
+[MPMultiSortDescriptor sortDescriptorWithRelatedProperties:ascending:];

/* instance methods */
-[MPMultiSortDescriptor initWithCoder:];
-[MPMultiSortDescriptor encodeWithCoder:];
-[MPMultiSortDescriptor relatedProperties];
-[MPMultiSortDescriptor setRelatedProperties:];

@end

@interface MPMusicPlayerApplicationController : MPMusicPlayerController {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queueTransationQueue;
    @"NSObject<OS_dispatch_semaphore>" _queueLoadingSemaphore;
}

/* instance methods */
-[MPMusicPlayerApplicationController init];
-[MPMusicPlayerApplicationController _queueRequestDidFinish];
-[MPMusicPlayerApplicationController _queueUpdateDidFinish];
-[MPMusicPlayerApplicationController _queueDidInvalidate];
-[MPMusicPlayerApplicationController performQueueTransaction:completionHandler:];

@end

@interface MPMusicPlayerClientState : NSObject {
    /* instance variables */
    B _allowsBackgroundVideo;
    i _backgroundPlaybackAccess;
    @"MPMediaItem" _firstItem;
    @"MPMediaPlaylist" _geniusMixPlaylist;
    B _hasAudioBackgroundMode;
    @"MPMediaQuery" _query;
    @"MPRadioStation" _radioStation;
    q _repeatMode;
    B _seeking;
    q _shuffleMode;
    B _useApplicationSpecificQueue;
    B _videoPlaybackEnabled;
    @"NSDictionary" _assetStoreFrontOverrides;
    @"NSDictionary" _endTimeModifications;
    @"NSString" _startItemID;
    @"NSDictionary" _startTimeModifications;
    @"NSArray" _storeIDs;
}

@property (TB,N,V_allowsBackgroundVideo) allowsBackgroundVideo;
@property (T@"NSDictionary",C,N,V_assetStoreFrontOverrides) assetStoreFrontOverrides;
@property (Ti,N,V_backgroundPlaybackAccess) backgroundPlaybackAccess;
@property (T@"NSDictionary",C,N,V_endTimeModifications) endTimeModifications;
@property (T@"MPMediaItem",&,N,V_firstItem) firstItem;
@property (T@"MPMediaPlaylist",&,N,V_geniusMixPlaylist) geniusMixPlaylist;
@property (TB,N,V_hasAudioBackgroundMode) hasAudioBackgroundMode;
@property (T@"MPRadioStation",&,N,V_radioStation) radioStation;
@property (Tq,N,V_repeatMode) repeatMode;
@property (TB,N,V_seeking) seeking;
@property (Tq,N,V_shuffleMode) shuffleMode;
@property (T@"NSString",C,N,V_startItemID) startItemID;
@property (T@"NSDictionary",C,N,V_startTimeModifications) startTimeModifications;
@property (T@"NSArray",C,N,V_storeIDs) storeIDs;
@property (T@"MPMediaQuery",&,N,V_query) query;
@property (TB,N,V_useApplicationSpecificQueue) useApplicationSpecificQueue;
@property (TB,N,V_videoPlaybackEnabled) videoPlaybackEnabled;

/* instance methods */
-[MPMusicPlayerClientState query];
-[MPMusicPlayerClientState firstItem];
-[MPMusicPlayerClientState setQuery:];
-[MPMusicPlayerClientState repeatMode];
-[MPMusicPlayerClientState setRepeatMode:];
-[MPMusicPlayerClientState storeIDs];
-[MPMusicPlayerClientState startTimeModifications];
-[MPMusicPlayerClientState setStartTimeModifications:];
-[MPMusicPlayerClientState endTimeModifications];
-[MPMusicPlayerClientState setEndTimeModifications:];
-[MPMusicPlayerClientState radioStation];
-[MPMusicPlayerClientState setRadioStation:];
-[MPMusicPlayerClientState setStoreIDs:];
-[MPMusicPlayerClientState shuffleMode];
-[MPMusicPlayerClientState setShuffleMode:];
-[MPMusicPlayerClientState allowsBackgroundVideo];
-[MPMusicPlayerClientState setAllowsBackgroundVideo:];
-[MPMusicPlayerClientState setUseApplicationSpecificQueue:];
-[MPMusicPlayerClientState setVideoPlaybackEnabled:];
-[MPMusicPlayerClientState setSeeking:];
-[MPMusicPlayerClientState useApplicationSpecificQueue];
-[MPMusicPlayerClientState setFirstItem:];
-[MPMusicPlayerClientState startItemID];
-[MPMusicPlayerClientState setStartItemID:];
-[MPMusicPlayerClientState setAssetStoreFrontOverrides:];
-[MPMusicPlayerClientState setGeniusMixPlaylist:];
-[MPMusicPlayerClientState setHasAudioBackgroundMode:];
-[MPMusicPlayerClientState backgroundPlaybackAccess];
-[MPMusicPlayerClientState hasAudioBackgroundMode];
-[MPMusicPlayerClientState setBackgroundPlaybackAccess:];
-[MPMusicPlayerClientState geniusMixPlaylist];
-[MPMusicPlayerClientState assetStoreFrontOverrides];
-[MPMusicPlayerClientState seeking];
-[MPMusicPlayerClientState videoPlaybackEnabled];

@end

@interface MPMusicPlayerController : NSObject <MPMediaPlayback> {
    /* instance variables */
    @"MPMusicPlayerControllerInternal" _internal;
}

@property (TB,R,N) isPreparedToPlay;
@property (Td,N) currentPlaybackTime;
@property (Tf,N) currentPlaybackRate;

/* class methods */
+[MPMusicPlayerController initialize];
+[MPMusicPlayerController applicationQueuePlayer];
+[MPMusicPlayerController runLoopForNotifications];
+[MPMusicPlayerController applicationMusicPlayer];
+[MPMusicPlayerController iPodMusicPlayer];
+[MPMusicPlayerController setRunLoopForNotifications:];
+[MPMusicPlayerController systemMusicPlayer];

/* instance methods */
-[MPMusicPlayerController init];
-[MPMusicPlayerController dealloc];
-[MPMusicPlayerController stop];
-[MPMusicPlayerController numberOfItems];
-[MPMusicPlayerController methodSignatureForSelector:];
-[MPMusicPlayerController volume];
-[MPMusicPlayerController setVolume:];
-[MPMusicPlayerController forwardInvocation:];
-[MPMusicPlayerController play];
-[MPMusicPlayerController pause];
-[MPMusicPlayerController repeatMode];
-[MPMusicPlayerController setRepeatMode:];
-[MPMusicPlayerController isPreparedToPlay];
-[MPMusicPlayerController beginSeekingForward];
-[MPMusicPlayerController beginSeekingBackward];
-[MPMusicPlayerController endSeeking];
-[MPMusicPlayerController currentPlaybackRate];
-[MPMusicPlayerController setCurrentPlaybackRate:];
-[MPMusicPlayerController _setUseApplicationSpecificQueue:];
-[MPMusicPlayerController _systemVolumeDidChange:];
-[MPMusicPlayerController _serverDied:];
-[MPMusicPlayerController _registerForLaunchNotifications];
-[MPMusicPlayerController _clientCheckInUsingExistencePort:];
-[MPMusicPlayerController _musicPlayerExistencePortIsValid];
-[MPMusicPlayerController _stopMigServer];
-[MPMusicPlayerController _unregisterForLaunchNotifications];
-[MPMusicPlayerController prepareToPlayWithCompletionHandler:];
-[MPMusicPlayerController _cancelExistingPrepareToPlay];
-[MPMusicPlayerController nowPlayingItem];
-[MPMusicPlayerController setQueueWithQuery:firstItem:];
-[MPMusicPlayerController shuffleMode];
-[MPMusicPlayerController setShuffleMode:];
-[MPMusicPlayerController isGeniusAvailable];
-[MPMusicPlayerController isGeniusAvailableForSeedItems:];
-[MPMusicPlayerController setQueueWithSeedItems:];
-[MPMusicPlayerController nowPlayingItemAtIndex:];
-[MPMusicPlayerController pauseWithFadeoutDuration:];
-[MPMusicPlayerController allowsBackgroundVideo];
-[MPMusicPlayerController setAllowsBackgroundVideo:];
-[MPMusicPlayerController playbackSpeed];
-[MPMusicPlayerController setPlaybackSpeed:];
-[MPMusicPlayerController indexOfNowPlayingItem];
-[MPMusicPlayerController unshuffledIndexOfNowPlayingItem];
-[MPMusicPlayerController isNowPlayingItemFromGeniusMix];
-[MPMusicPlayerController currentChapterIndex];
-[MPMusicPlayerController setCurrentChapterIndex:];
-[MPMusicPlayerController setQueueWithGeniusMixPlaylist:];
-[MPMusicPlayerController setQueueWithRadioStation:];
-[MPMusicPlayerController setQueueWithStoreIDs:];
-[MPMusicPlayerController setQueueWithDescriptor:];
-[MPMusicPlayerController prependQueueDescriptor:];
-[MPMusicPlayerController appendQueueDescriptor:];
-[MPMusicPlayerController userQueueModificationsDisabled];
-[MPMusicPlayerController setUserQueueModificationsDisabled:];
-[MPMusicPlayerController queueAsQuery];
-[MPMusicPlayerController queueAsRadioStation];
-[MPMusicPlayerController playItem:];
-[MPMusicPlayerController shuffle];
-[MPMusicPlayerController skipToBeginningOrPreviousItem];
-[MPMusicPlayerController skipToNextChapter];
-[MPMusicPlayerController skipToPreviousChapter];
-[MPMusicPlayerController prepareQueueForPlayback];
-[MPMusicPlayerController serverIsAlive];
-[MPMusicPlayerController _playbackStateDidChange:];
-[MPMusicPlayerController _nowPlayingItemDidChange:];
-[MPMusicPlayerController _runMigServerOnPort:];
-[MPMusicPlayerController _shuffleModeDidChange:];
-[MPMusicPlayerController _repeatModeDidChange:];
-[MPMusicPlayerController _isQueuePreparedDidChange:];
-[MPMusicPlayerController _itemPlaybackDidEnd:];
-[MPMusicPlayerController _queuePreparationFailedWithErrorCode:];
-[MPMusicPlayerController _queueRequestDidFinish];
-[MPMusicPlayerController _queueUpdateDidFinish];
-[MPMusicPlayerController _queueDidInvalidate];
-[MPMusicPlayerController internal];
-[MPMusicPlayerController setQueueWithQuery:];
-[MPMusicPlayerController setVolumePrivate:];
-[MPMusicPlayerController beginGeneratingPlaybackNotifications];
-[MPMusicPlayerController endGeneratingPlaybackNotifications];
-[MPMusicPlayerController setUseCachedPlaybackState:];
-[MPMusicPlayerController skipInDirection:error:];
-[MPMusicPlayerController _musicPlayerDidLaunch];
-[MPMusicPlayerController setQueueWithItemCollection:];
-[MPMusicPlayerController setNowPlayingItem:];
-[MPMusicPlayerController playbackState];
-[MPMusicPlayerController currentPlaybackTime];
-[MPMusicPlayerController setCurrentPlaybackTime:];
-[MPMusicPlayerController prepareToPlay];

@end

@interface MPMusicPlayerControllerInternal : MPServerObjectProxy <MPMusicPlayerController> {
    /* instance variables */
    I _clientPort;
    q _inBlockHandlingPlaybackStateChangedMessageFromServer;
    @"MPMediaItemCollection" _itemCollection;
    @"MPMusicPlayerController" _musicPlayerController;
    q _playbackNotificationObservers;
    q _playbackState;
    B _preparedToPlay;
    @"BKSProcessAssertion" _processAssertion;
    @"MPMediaQuery" _query;
    ^{__CFRunLoopSource=} _runLoopSource;
    b1 _didCheckIn;
    b1 _useApplicationSpecificQueue;
    b1 _useCachedPlaybackState;
    b1 _cachedPlaybackStateIsValid;
    b1 _allowsBackgroundVideo;
    b1 _wantsQueueModificationsDisabled;
    @? _prepareToPlayCompletionHandler;
}

@property (TB) inBlockHandlingPlaybackStateChangedMessageFromServer;

/* instance methods */
-[MPMusicPlayerControllerInternal dealloc];
-[MPMusicPlayerControllerInternal initWithMusicPlayerController:];
-[MPMusicPlayerControllerInternal acquireProcessAssertion];
-[MPMusicPlayerControllerInternal setInBlockHandlingPlaybackStateChangedMessageFromServer:];
-[MPMusicPlayerControllerInternal inBlockHandlingPlaybackStateChangedMessageFromServer];
-[MPMusicPlayerControllerInternal prepareForRemoteSelectorInvocation];
-[MPMusicPlayerControllerInternal _bundleIdentifier];
-[MPMusicPlayerControllerInternal didPrepareForRemoteSelectorInvocation];
-[MPMusicPlayerControllerInternal serverConnectionDied];

@end

@interface MPMusicPlayerControllerMutableQueue : MPMusicPlayerControllerQueue {
    /* instance variables */
    @"NSMutableDictionary" _insertions;
    @"NSMutableArray" _queueDescriptorsToPrepend;
    @"NSMutableArray" _itemsToRemove;
}

@property (T@"NSArray",R,C,N) queueDescriptorsToPrepend;
@property (T@"NSDictionary",R,C,N) queueInsertions;
@property (T@"NSArray",R,C,N) removals;
@property (TB,R,N) hasModifications;

/* instance methods */
-[MPMusicPlayerControllerMutableQueue initWithCoder:];
-[MPMusicPlayerControllerMutableQueue encodeWithCoder:];
-[MPMusicPlayerControllerMutableQueue removeItem:];
-[MPMusicPlayerControllerMutableQueue mutableCopyWithZone:];
-[MPMusicPlayerControllerMutableQueue hasModifications];
-[MPMusicPlayerControllerMutableQueue insertQueueDescriptor:afterItem:];
-[MPMusicPlayerControllerMutableQueue queueDescriptorsToPrepend];
-[MPMusicPlayerControllerMutableQueue queueInsertions];
-[MPMusicPlayerControllerMutableQueue removals];

@end

@interface MPMusicPlayerControllerQueue : NSObject <NSSecureCoding, NSMutableCopying> {
    /* instance variables */
    @"NSMutableArray" _items;
    @"NSUUID" _uuid;
}

@property (T@"NSMutableArray",R,N) mutableItems;
@property (T@"NSUUID",R,N,V_uuid) uuid;
@property (T@"NSArray",R,C,N) items;

/* class methods */
+[MPMusicPlayerControllerQueue supportsSecureCoding];

/* instance methods */
-[MPMusicPlayerControllerQueue initWithCoder:];
-[MPMusicPlayerControllerQueue encodeWithCoder:];
-[MPMusicPlayerControllerQueue items];
-[MPMusicPlayerControllerQueue copyWithZone:];
-[MPMusicPlayerControllerQueue mutableCopyWithZone:];
-[MPMusicPlayerControllerQueue uuid];
-[MPMusicPlayerControllerQueue initWithMediaItems:uuid:];
-[MPMusicPlayerControllerQueue mutableItems];

@end

@interface MPMusicPlayerControllerServer : NSObject {
    /* instance variables */
    @"MPMusicPlayerControllerServerInternal" _internal;
}

@property (T@"MPAVController",R,N) player;
@property (TB,R,N) allowForeignAssetPlayback;
@property (T@"NSString",R,C,N) requestingBundleIdentifier;
@property (T@"NSString",R,C,N) requestingBundleVersion;

/* class methods */
+[MPMusicPlayerControllerServer sharedInstance];
+[MPMusicPlayerControllerServer startMusicPlayerControllerServerWithDelegate:];
+[MPMusicPlayerControllerServer isMusicPlayerControllerServerRunning];

/* instance methods */
-[MPMusicPlayerControllerServer init];
-[MPMusicPlayerControllerServer setDelegate:];
-[MPMusicPlayerControllerServer methodSignatureForSelector:];
-[MPMusicPlayerControllerServer forwardInvocation:];
-[MPMusicPlayerControllerServer requestingBundleIdentifier];
-[MPMusicPlayerControllerServer requestingBundleVersion];
-[MPMusicPlayerControllerServer _runMigServer];
-[MPMusicPlayerControllerServer allowForeignAssetPlayback];
-[MPMusicPlayerControllerServer player];

@end

@interface MPMusicPlayerControllerServerInternal : MPServerObject <MPMusicPlayerController> {
    /* instance variables */
    @"<MPMusicPlayerControllerServerDelegate>" _delegate;
    @"MPMusicPlayerControllerServer" _musicPlayerServer;
    i _activeClientPID;
    @"BKSApplicationStateMonitor" _applicationStateMonitor;
    q _applicationStateMonitorCount;
    @"NSMutableArray" _clientPorts;
    @"NSMutableDictionary" _clientPortsForPIDs;
    @"NSMutableDictionary" _clientStateForPIDs;
    @"MPVideoViewController" _videoViewController;
    b1 _queuePrepared;
    b1 _hasSentQueuePrepared;
}

/* class methods */
+[MPMusicPlayerControllerServerInternal _canSeedGeniusWithItem:];

/* instance methods */
-[MPMusicPlayerControllerServerInternal init];
-[MPMusicPlayerControllerServerInternal dealloc];
-[MPMusicPlayerControllerServerInternal stop];
-[MPMusicPlayerControllerServerInternal numberOfItems];
-[MPMusicPlayerControllerServerInternal play];
-[MPMusicPlayerControllerServerInternal pause];
-[MPMusicPlayerControllerServerInternal setQueue:];
-[MPMusicPlayerControllerServerInternal requestQueue];
-[MPMusicPlayerControllerServerInternal _playbackStateDidChangeNotification:];
-[MPMusicPlayerControllerServerInternal repeatMode];
-[MPMusicPlayerControllerServerInternal setRepeatMode:];
-[MPMusicPlayerControllerServerInternal beginSeekingForward];
-[MPMusicPlayerControllerServerInternal beginSeekingBackward];
-[MPMusicPlayerControllerServerInternal endSeeking];
-[MPMusicPlayerControllerServerInternal skipToNextItem];
-[MPMusicPlayerControllerServerInternal skipToBeginning];
-[MPMusicPlayerControllerServerInternal skipToPreviousItem];
-[MPMusicPlayerControllerServerInternal currentPlaybackRate];
-[MPMusicPlayerControllerServerInternal setCurrentPlaybackRate:];
-[MPMusicPlayerControllerServerInternal _itemDidChangeNotification:];
-[MPMusicPlayerControllerServerInternal _itemPlaybackDidEndNotification:];
-[MPMusicPlayerControllerServerInternal _endPlayback];
-[MPMusicPlayerControllerServerInternal _tvOutCapabilityDidChangeNotification:];
-[MPMusicPlayerControllerServerInternal nowPlayingItem];
-[MPMusicPlayerControllerServerInternal setQueueWithQuery:firstItem:];
-[MPMusicPlayerControllerServerInternal shuffleMode];
-[MPMusicPlayerControllerServerInternal setShuffleMode:];
-[MPMusicPlayerControllerServerInternal isGeniusAvailable];
-[MPMusicPlayerControllerServerInternal isGeniusAvailableForSeedItems:];
-[MPMusicPlayerControllerServerInternal setQueueWithSeedItems:];
-[MPMusicPlayerControllerServerInternal nowPlayingItemAtIndex:];
-[MPMusicPlayerControllerServerInternal pauseWithFadeoutDuration:];
-[MPMusicPlayerControllerServerInternal allowsBackgroundVideo];
-[MPMusicPlayerControllerServerInternal setAllowsBackgroundVideo:];
-[MPMusicPlayerControllerServerInternal playbackSpeed];
-[MPMusicPlayerControllerServerInternal setPlaybackSpeed:];
-[MPMusicPlayerControllerServerInternal indexOfNowPlayingItem];
-[MPMusicPlayerControllerServerInternal unshuffledIndexOfNowPlayingItem];
-[MPMusicPlayerControllerServerInternal isNowPlayingItemFromGeniusMix];
-[MPMusicPlayerControllerServerInternal currentChapterIndex];
-[MPMusicPlayerControllerServerInternal setCurrentChapterIndex:];
-[MPMusicPlayerControllerServerInternal setQueueWithGeniusMixPlaylist:];
-[MPMusicPlayerControllerServerInternal setQueueWithRadioStation:];
-[MPMusicPlayerControllerServerInternal setQueueWithStoreIDs:];
-[MPMusicPlayerControllerServerInternal setQueueWithDescriptor:];
-[MPMusicPlayerControllerServerInternal prependQueueDescriptor:];
-[MPMusicPlayerControllerServerInternal appendQueueDescriptor:];
-[MPMusicPlayerControllerServerInternal userQueueModificationsDisabled];
-[MPMusicPlayerControllerServerInternal setUserQueueModificationsDisabled:];
-[MPMusicPlayerControllerServerInternal skipInDirection:];
-[MPMusicPlayerControllerServerInternal queueAsQuery];
-[MPMusicPlayerControllerServerInternal queueAsRadioStation];
-[MPMusicPlayerControllerServerInternal playItem:];
-[MPMusicPlayerControllerServerInternal shuffle];
-[MPMusicPlayerControllerServerInternal skipToBeginningOrPreviousItem];
-[MPMusicPlayerControllerServerInternal skipToNextChapter];
-[MPMusicPlayerControllerServerInternal skipToPreviousChapter];
-[MPMusicPlayerControllerServerInternal prepareQueueForPlayback];
-[MPMusicPlayerControllerServerInternal serverIsAlive];
-[MPMusicPlayerControllerServerInternal setUseApplicationSpecificQueue:];
-[MPMusicPlayerControllerServerInternal registerForServerDiedNotifications];
-[MPMusicPlayerControllerServerInternal setQueueWithQuery:];
-[MPMusicPlayerControllerServerInternal currentQueueUUID];
-[MPMusicPlayerControllerServerInternal queueWithUUID:];
-[MPMusicPlayerControllerServerInternal shouldDelayInvocation:];
-[MPMusicPlayerControllerServerInternal _avController];
-[MPMusicPlayerControllerServerInternal _prepareQueueIfNecessary];
-[MPMusicPlayerControllerServerInternal _setQueueWithQuery:];
-[MPMusicPlayerControllerServerInternal _clientState];
-[MPMusicPlayerControllerServerInternal useApplicationSpecificQueue];
-[MPMusicPlayerControllerServerInternal _clientPortInvalidated:];
-[MPMusicPlayerControllerServerInternal _clientPIDHasPermissionToPlay:];
-[MPMusicPlayerControllerServerInternal _endPlaybackForClientIfNecessary:];
-[MPMusicPlayerControllerServerInternal _setQueuePrepared:];
-[MPMusicPlayerControllerServerInternal _tearDownVideoView];
-[MPMusicPlayerControllerServerInternal _avControllerForClientPID:];
-[MPMusicPlayerControllerServerInternal _updateVideoView];
-[MPMusicPlayerControllerServerInternal _playbackBufferingStateDidChangeNotification:];
-[MPMusicPlayerControllerServerInternal _playbackErrorPostedNotification:];
-[MPMusicPlayerControllerServerInternal _queueDidInvalidateNotification:];
-[MPMusicPlayerControllerServerInternal _clientPortInvalidatedNotification:];
-[MPMusicPlayerControllerServerInternal _applicationStateChangedWithUserInfo:];
-[MPMusicPlayerControllerServerInternal _clientStateForPID:];
-[MPMusicPlayerControllerServerInternal _currentClientPIDHasPermissionToPlay];
-[MPMusicPlayerControllerServerInternal _registerClientPort:forProcessID:hasAudioBackgroundMode:];
-[MPMusicPlayerControllerServerInternal setQueueWithItemCollection:];
-[MPMusicPlayerControllerServerInternal setNowPlayingItem:];
-[MPMusicPlayerControllerServerInternal playbackState];
-[MPMusicPlayerControllerServerInternal _numberOfItems];
-[MPMusicPlayerControllerServerInternal currentPlaybackTime];
-[MPMusicPlayerControllerServerInternal setCurrentPlaybackTime:];
-[MPMusicPlayerControllerServerInternal prepareToPlay];

@end

@interface MPMusicPlayerMediaItemQueueDescriptor : MPMusicPlayerQueueDescriptor {
    /* instance variables */
    @"MPMediaQuery" _query;
    @"MPMediaItemCollection" _itemCollection;
    @"MPMediaItem" _startItem;
}

@property (T@"MPMediaQuery",R,C,N) query;
@property (T@"MPMediaItemCollection",R,N) itemCollection;
@property (T@"MPMediaItem",&,N,V_startItem) startItem;

/* class methods */
+[MPMusicPlayerMediaItemQueueDescriptor supportsSecureCoding];

/* instance methods */
-[MPMusicPlayerMediaItemQueueDescriptor initWithCoder:];
-[MPMusicPlayerMediaItemQueueDescriptor encodeWithCoder:];
-[MPMusicPlayerMediaItemQueueDescriptor query];
-[MPMusicPlayerMediaItemQueueDescriptor copyWithZone:];
-[MPMusicPlayerMediaItemQueueDescriptor initWithQuery:];
-[MPMusicPlayerMediaItemQueueDescriptor itemCollection];
-[MPMusicPlayerMediaItemQueueDescriptor startItem];
-[MPMusicPlayerMediaItemQueueDescriptor playbackContext];
-[MPMusicPlayerMediaItemQueueDescriptor initWithItemCollection:];
-[MPMusicPlayerMediaItemQueueDescriptor setStartTime:forItem:];
-[MPMusicPlayerMediaItemQueueDescriptor setEndTime:forItem:];
-[MPMusicPlayerMediaItemQueueDescriptor setStartItem:];

@end

@interface MPMusicPlayerQueueDescriptor : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSMutableDictionary" _startTimes;
    @"NSMutableDictionary" _endTimes;
}

/* class methods */
+[MPMusicPlayerQueueDescriptor supportsSecureCoding];

/* instance methods */
-[MPMusicPlayerQueueDescriptor initWithCoder:];
-[MPMusicPlayerQueueDescriptor encodeWithCoder:];
-[MPMusicPlayerQueueDescriptor copyWithZone:];
-[MPMusicPlayerQueueDescriptor startTimes];
-[MPMusicPlayerQueueDescriptor endTimes];
-[MPMusicPlayerQueueDescriptor _setStartTime:forIdentifier:];
-[MPMusicPlayerQueueDescriptor _setEndTime:forIdentifier:];
-[MPMusicPlayerQueueDescriptor playbackContext];

@end

@interface MPMusicPlayerStoreQueueDescriptor : MPMusicPlayerQueueDescriptor {
    /* instance variables */
    @"NSArray" _storeIDs;
    @"NSMutableDictionary" _storeFronts;
    @"NSString" _startItemID;
}

@property (T@"NSArray",C,N,V_storeIDs) storeIDs;
@property (T@"NSString",C,N,V_startItemID) startItemID;

/* class methods */
+[MPMusicPlayerStoreQueueDescriptor supportsSecureCoding];

/* instance methods */
-[MPMusicPlayerStoreQueueDescriptor initWithCoder:];
-[MPMusicPlayerStoreQueueDescriptor encodeWithCoder:];
-[MPMusicPlayerStoreQueueDescriptor copyWithZone:];
-[MPMusicPlayerStoreQueueDescriptor initWithStoreIDs:];
-[MPMusicPlayerStoreQueueDescriptor storeIDs];
-[MPMusicPlayerStoreQueueDescriptor setStoreIDs:];
-[MPMusicPlayerStoreQueueDescriptor startItemID];
-[MPMusicPlayerStoreQueueDescriptor assetStoreFronts];
-[MPMusicPlayerStoreQueueDescriptor setStartItemID:];
-[MPMusicPlayerStoreQueueDescriptor playbackContext];
-[MPMusicPlayerStoreQueueDescriptor setStartTime:forItemWithStoreID:];
-[MPMusicPlayerStoreQueueDescriptor setEndTime:forItemWithStoreID:];
-[MPMusicPlayerStoreQueueDescriptor setSourceStorefront:forItemWithStoreID:];

@end

@interface MPMutableArtworkColorAnalysis : MPArtworkColorAnalysis

@property (T@"UIColor",&,D,N) backgroundColor;
@property (TB,D,N,GisBackgroundColorLight) backgroundColorLight;
@property (T@"UIColor",&,D,N) primaryTextColor;
@property (TB,D,N,GisPrimaryTextColorLight) primaryTextColorLight;
@property (T@"UIColor",&,D,N) secondaryTextColor;
@property (TB,D,N,GisSecondaryTextColorLight) secondaryTextColorLight;

/* instance methods */
-[MPMutableArtworkColorAnalysis setBackgroundColor:];
-[MPMutableArtworkColorAnalysis copyWithZone:];
-[MPMutableArtworkColorAnalysis setBackgroundColorLight:];
-[MPMutableArtworkColorAnalysis setPrimaryTextColorLight:];
-[MPMutableArtworkColorAnalysis setSecondaryTextColorLight:];
-[MPMutableArtworkColorAnalysis setPrimaryTextColor:];
-[MPMutableArtworkColorAnalysis setSecondaryTextColor:];

@end

@interface MPMutableBidirectionalDictionary : MPBidirectionalDictionary

/* instance methods */
-[MPMutableBidirectionalDictionary removeAllObjects];
-[MPMutableBidirectionalDictionary removeObjectForKey:];
-[MPMutableBidirectionalDictionary setObject:forKey:];

@end

@interface MPMutablePropertySet : MPPropertySet

/* instance methods */
-[MPMutablePropertySet init];
-[MPMutablePropertySet copyWithZone:];
-[MPMutablePropertySet initWithProperties:relationships:];
-[MPMutablePropertySet removeProperty:];
-[MPMutablePropertySet addProperty:];
-[MPMutablePropertySet addRelationship:properties:];
-[MPMutablePropertySet removeRelationship:];

@end

@interface MPMutableSectionedCollection : MPSectionedCollection

/* instance methods */
-[MPMutableSectionedCollection removeAllObjects];
-[MPMutableSectionedCollection copyWithZone:];
-[MPMutableSectionedCollection appendSection:];
-[MPMutableSectionedCollection appendItems:];
-[MPMutableSectionedCollection _initializeAsEmptySectionedCollection];
-[MPMutableSectionedCollection insertSection:atIndex:];
-[MPMutableSectionedCollection insertItem:atIndexPath:];
-[MPMutableSectionedCollection appendItem:];
-[MPMutableSectionedCollection removeSectionAtIndex:];
-[MPMutableSectionedCollection moveSectionFromIndex:toIndex:];
-[MPMutableSectionedCollection removeItemAtIndexPath:];
-[MPMutableSectionedCollection replaceObjectAtIndexPath:withObject:];
-[MPMutableSectionedCollection moveItemFromIndexPath:toIndexPath:];

@end

@interface MPMutableUserStoreEnvironment : MPStoreUserEnvironment

@property (TQ,D,N) accountIdentifier;
@property (T@"NSString",C,D,N) storeFrontIdentifier;
@property (T@"NSString",C,D,N) userAgentOverride;

/* instance methods */
-[MPMutableUserStoreEnvironment copyWithZone:];
-[MPMutableUserStoreEnvironment setStoreFrontIdentifier:];
-[MPMutableUserStoreEnvironment setUserAgentOverride:];
-[MPMutableUserStoreEnvironment setAccountIdentifier:];

@end

@interface MPNetworkObserver : NSObject {
    /* instance variables */
    i _musicCellularNetworkingAllowedNotifyToken;
    i _videosPreferencesChangedToken;
    q _networkUsageCount;
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    B _videosAllowsCellularStreaming;
    B _isMusicCellularDownloadingAllowed;
}

@property (TB,R,N) isUsingNetwork;
@property (TB,R,N) isMusicCellularStreamingAllowed;
@property (TB,N,GisVideoCellularStreamingAllowed) videoCellularStreamingAllowed;
@property (TB,R,N,V_isMusicCellularDownloadingAllowed) isMusicCellularDownloadingAllowed;
@property (TB,R,N) isStoreCellularNetworkingAllowed;

/* class methods */
+[MPNetworkObserver sharedNetworkObserver];

/* instance methods */
-[MPNetworkObserver init];
-[MPNetworkObserver dealloc];
-[MPNetworkObserver _init];
-[MPNetworkObserver isVideoCellularStreamingAllowed];
-[MPNetworkObserver isMusicCellularStreamingAllowed];
-[MPNetworkObserver isStoreCellularNetworkingAllowed];
-[MPNetworkObserver _cellularNetworkAllowedDidChangeNotification:];
-[MPNetworkObserver beginUsingNetwork];
-[MPNetworkObserver endUsingNetwork];
-[MPNetworkObserver setVideoCellularStreamingAllowed:];
-[MPNetworkObserver isMusicCellularDownloadsAllowed];
-[MPNetworkObserver isUsingNetwork];
-[MPNetworkObserver isMusicCellularDownloadingAllowed];

@end

@interface MPNetworkPlayabilityMonitor : NSObject {
    /* instance variables */
    q _effectiveNetworkTypeForCloudPlayback;
    d _lastAverageBitrate;
    q _networkType;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (Td,R,N) lastAverageBitrate;
@property (Tq,R,N) networkType;
@property (Tq,R,N) effectiveNetworkTypeForPlayback;

/* class methods */
+[MPNetworkPlayabilityMonitor sharedNetworkPlayabilityMonitor];

/* instance methods */
-[MPNetworkPlayabilityMonitor init];
-[MPNetworkPlayabilityMonitor dealloc];
-[MPNetworkPlayabilityMonitor adjustEffectiveNetworkTypeUsingPreviouslyPlayedItem:];
-[MPNetworkPlayabilityMonitor effectiveNetworkTypeForPlayback];
-[MPNetworkPlayabilityMonitor _networkTypeDidChangeNotification:];
-[MPNetworkPlayabilityMonitor _onQueueUpdateEffectiveNetworkTypesForPlayback];
-[MPNetworkPlayabilityMonitor _onQueueEffectiveNetworkTypeForAverageBitrate:];
-[MPNetworkPlayabilityMonitor lastAverageBitrate];
-[MPNetworkPlayabilityMonitor networkType];

@end

@interface MPNondurableMediaItem : MPMediaItem {
    /* instance variables */
    Q _persistentID;
}

/* class methods */
+[MPNondurableMediaItem canFilterByProperty:];
+[MPNondurableMediaItem defaultPropertyValues];

/* instance methods */
-[MPNondurableMediaItem setValue:forKey:];
-[MPNondurableMediaItem initWithCoder:];
-[MPNondurableMediaItem encodeWithCoder:];
-[MPNondurableMediaItem valueForProperty:];
-[MPNondurableMediaItem mediaLibrary];
-[MPNondurableMediaItem valuesForProperties:];
-[MPNondurableMediaItem noteWasPlayedToTime:skipped:];
-[MPNondurableMediaItem didSkipWithPlayedToTime:];
-[MPNondurableMediaItem incrementPlayCountForPlayingToEnd];
-[MPNondurableMediaItem incrementPlayCountForStopTime:];
-[MPNondurableMediaItem existsInLibrary];
-[MPNondurableMediaItem enumerateValuesForProperties:usingBlock:];
-[MPNondurableMediaItem markNominalAmountHasBeenPlayed];
-[MPNondurableMediaItem incrementSkipCount];
-[MPNondurableMediaItem updateDateAccessedToCurrentDateWithWriteCompletionBlock:];
-[MPNondurableMediaItem nominalHasBeenPlayedThreshold];
-[MPNondurableMediaItem isUsableAsRepresentativeItem];
-[MPNondurableMediaItem persistentID];
-[MPNondurableMediaItem initWithPersistentID:];

@end

@interface MPNowPlayingContentItem : MPContentItem {
    /* instance variables */
    @"<MPNowPlayingContentItemLyricsDataSource>" _lyricsDataSource;
    @"<MPNowPlayingContentItemDescriptionDataSource>" _descriptionDataSource;
    @"<MPNowPlayingContentItemLanguageOptionDataSource>" _languageOptionDataSource;
}

@property (T@"NSString",C,N) albumName;
@property (T@"NSString",C,N) trackArtistName;
@property (T@"NSString",C,N) albumArtistName;
@property (T@"NSString",C,N) directorName;
@property (Tq,N) seasonNumber;
@property (Tq,N) episodeNumber;
@property (T@"NSDate",C,N) releaseDate;
@property (Tq,N) playCount;
@property (Td,N) duration;
@property (T@"NSString",C,N) localizedContentRating;
@property (TB,N,GisExplicitItem) explicitItem;
@property (T@"NSString",C,N) collectionIdentifier;
@property (T@"NSString",C,N) profileIdentifier;
@property (TQ,N) numberOfChildren;

/* instance methods */
-[MPNowPlayingContentItem duration];
-[MPNowPlayingContentItem setDuration:];
-[MPNowPlayingContentItem setStartTime:];
-[MPNowPlayingContentItem startTime];
-[MPNowPlayingContentItem info];
-[MPNowPlayingContentItem initWithIdentifier:];
-[MPNowPlayingContentItem setSections:];
-[MPNowPlayingContentItem sections];
-[MPNowPlayingContentItem setInfo:];
-[MPNowPlayingContentItem lyrics];
-[MPNowPlayingContentItem releaseDate];
-[MPNowPlayingContentItem seasonNumber];
-[MPNowPlayingContentItem albumArtistName];
-[MPNowPlayingContentItem setLyrics:];
-[MPNowPlayingContentItem episodeNumber];
-[MPNowPlayingContentItem setEpisodeNumber:];
-[MPNowPlayingContentItem setReleaseDate:];
-[MPNowPlayingContentItem isExplicitItem];
-[MPNowPlayingContentItem setTrackArtistName:];
-[MPNowPlayingContentItem setAlbumArtistName:];
-[MPNowPlayingContentItem setSeasonNumber:];
-[MPNowPlayingContentItem setLocalizedContentRating:];
-[MPNowPlayingContentItem setExplicitItem:];
-[MPNowPlayingContentItem setDirectorName:];
-[MPNowPlayingContentItem languageOptionDataSource];
-[MPNowPlayingContentItem setAvailableLanguageOptions:];
-[MPNowPlayingContentItem setCurrentLanguageOptions:];
-[MPNowPlayingContentItem descriptionDataSource];
-[MPNowPlayingContentItem lyricsDataSource];
-[MPNowPlayingContentItem trackArtistName];
-[MPNowPlayingContentItem directorName];
-[MPNowPlayingContentItem _convertToPlaylistType:];
-[MPNowPlayingContentItem playlistType];
-[MPNowPlayingContentItem _convertFromPlaylistType:];
-[MPNowPlayingContentItem _convertToRadioStationType:];
-[MPNowPlayingContentItem radioStationType];
-[MPNowPlayingContentItem _convertFromRadioStationType:];
-[MPNowPlayingContentItem localizedContentRating];
-[MPNowPlayingContentItem profileIdentifier];
-[MPNowPlayingContentItem numberOfChildren];
-[MPNowPlayingContentItem _convertToEditingStyleFlags:];
-[MPNowPlayingContentItem editingStyleFlags];
-[MPNowPlayingContentItem _convertFromEditingStyleFlags:];
-[MPNowPlayingContentItem seriesName];
-[MPNowPlayingContentItem setPlaylistType:];
-[MPNowPlayingContentItem setRadioStationType:];
-[MPNowPlayingContentItem setProfileIdentifier:];
-[MPNowPlayingContentItem setNumberOfChildren:];
-[MPNowPlayingContentItem availableLanguageOptions];
-[MPNowPlayingContentItem currentLanguageOptions];
-[MPNowPlayingContentItem setEditingStyleFlags:];
-[MPNowPlayingContentItem setSeriesName:];
-[MPNowPlayingContentItem setLyricsDataSource:];
-[MPNowPlayingContentItem setDescriptionDataSource:];
-[MPNowPlayingContentItem setLanguageOptionDataSource:];
-[MPNowPlayingContentItem setCollectionIdentifier:];
-[MPNowPlayingContentItem playCount];
-[MPNowPlayingContentItem setPlayCount:];
-[MPNowPlayingContentItem collectionIdentifier];
-[MPNowPlayingContentItem albumName];
-[MPNowPlayingContentItem setAlbumName:];

@end

@interface MPNowPlayingInfoCenter : NSObject {
    /* instance variables */
    @"NSDictionary" _nowPlayingInfo;
    @"NSDictionary" _queuedNowPlayingInfo;
    @"NSDictionary" _convertedNowPlayingInfo;
    @"NSDate" _pushDate;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"MPNowPlayingPlaybackQueueCache" _playbackQueueCache;
    @"<MPNowPlayingPlaybackQueueDataSource>" _playbackQueueDataSource;
    @"<MPNowPlayingPlaybackQueueDelegate>" _playbackQueueDelegate;
    @"<MPNowPlayingInfoLyricsDelegate>" _lyricsDelegate;
    Q _playbackState;
}

@property (T@"NSDictionary",C) nowPlayingInfo;
@property (TQ,V_playbackState) playbackState;

/* class methods */
+[MPNowPlayingInfoCenter defaultCenter];

/* instance methods */
-[MPNowPlayingInfoCenter init];
-[MPNowPlayingInfoCenter _init];
-[MPNowPlayingInfoCenter _registerCallbacks];
-[MPNowPlayingInfoCenter _pushNowPlayingInfoAndRetry:];
-[MPNowPlayingInfoCenter invalidatePlaybackQueue];
-[MPNowPlayingInfoCenter _itemAtIndexPath:fromRoot:];
-[MPNowPlayingInfoCenter playbackQueueDataSource];
-[MPNowPlayingInfoCenter _asynchronousRequests:forItem:completion:];
-[MPNowPlayingInfoCenter lyricsDelegate];
-[MPNowPlayingInfoCenter setNowPlayingInfo:];
-[MPNowPlayingInfoCenter setPlaybackQueueDataSource:];
-[MPNowPlayingInfoCenter setPlaybackQueueDelegate:];
-[MPNowPlayingInfoCenter playbackQueueDelegate];
-[MPNowPlayingInfoCenter setLyricsDelegate:];
-[MPNowPlayingInfoCenter nowPlayingInfo];
-[MPNowPlayingInfoCenter setPlaybackState:];
-[MPNowPlayingInfoCenter playbackState];

@end

@interface MPNowPlayingInfoLanguageOption : NSObject {
    /* instance variables */
    ^v _mrLanguageOption;
}

@property (T^v,R,N,V_mrLanguageOption) mrLanguageOption;
@property (TQ,R,D,N) languageOptionType;
@property (T@"NSString",R,D,N) languageTag;
@property (T@"NSArray",R,D,N) languageOptionCharacteristics;
@property (T@"NSString",R,D,N) displayName;
@property (T@"NSString",R,D,N) identifier;

/* instance methods */
-[MPNowPlayingInfoLanguageOption dealloc];
-[MPNowPlayingInfoLanguageOption identifier];
-[MPNowPlayingInfoLanguageOption displayName];
-[MPNowPlayingInfoLanguageOption initWithMRLanguageOption:];
-[MPNowPlayingInfoLanguageOption initWithType:languageTag:characteristics:displayName:identifier:];
-[MPNowPlayingInfoLanguageOption mrLanguageOption];
-[MPNowPlayingInfoLanguageOption isAutomaticLegibleLanguageOption];
-[MPNowPlayingInfoLanguageOption isAutomaticAudibleLanguageOption];
-[MPNowPlayingInfoLanguageOption languageOptionType];
-[MPNowPlayingInfoLanguageOption languageTag];
-[MPNowPlayingInfoLanguageOption languageOptionCharacteristics];

@end

@interface MPNowPlayingInfoLanguageOptionGroup : NSObject {
    /* instance variables */
    ^v _mrLanguageOptionGroup;
}

@property (T^v,R,N,V_mrLanguageOptionGroup) mrLanguageOptionGroup;
@property (T@"NSArray",R,D,N) languageOptions;
@property (T@"MPNowPlayingInfoLanguageOption",R,D,N) defaultLanguageOption;
@property (TB,R,D,N) allowEmptySelection;

/* instance methods */
-[MPNowPlayingInfoLanguageOptionGroup dealloc];
-[MPNowPlayingInfoLanguageOptionGroup languageOptions];
-[MPNowPlayingInfoLanguageOptionGroup initWithLanguageOptions:defaultLanguageOption:allowEmptySelection:];
-[MPNowPlayingInfoLanguageOptionGroup initWithMRLanguageOptionGroup:];
-[MPNowPlayingInfoLanguageOptionGroup mrLanguageOptionGroup];
-[MPNowPlayingInfoLanguageOptionGroup defaultLanguageOption];
-[MPNowPlayingInfoLanguageOptionGroup allowEmptySelection];

@end

@interface MPNowPlayingInfoLyricsEvent : NSObject {
    /* instance variables */
    ^v _mediaRemoteLyricsEvent;
}

@property (T^v,R,N,V_mediaRemoteLyricsEvent) mediaRemoteLyricsEvent;
@property (T@"NSDate",R,N) startDate;
@property (T@"NSDate",R,N) endDate;
@property (T@"MPNowPlayingInfoLyricsItemToken",R,N) token;

/* instance methods */
-[MPNowPlayingInfoLyricsEvent dealloc];
-[MPNowPlayingInfoLyricsEvent token];
-[MPNowPlayingInfoLyricsEvent initWithMediaRemoteLyricsEvent:];
-[MPNowPlayingInfoLyricsEvent mediaRemoteLyricsEvent];
-[MPNowPlayingInfoLyricsEvent startDate];
-[MPNowPlayingInfoLyricsEvent endDate];

@end

@interface MPNowPlayingInfoLyricsItem : NSObject {
    /* instance variables */
    ^v _mediaRemoteLyricsItem;
}

@property (T^v,R,N,V_mediaRemoteLyricsItem) mediaRemoteLyricsItem;
@property (T@"MPNowPlayingInfoLyricsItemToken",R,N) token;
@property (T@"NSString",R,N) lyrics;
@property (TB,R,N) userProvided;

/* instance methods */
-[MPNowPlayingInfoLyricsItem dealloc];
-[MPNowPlayingInfoLyricsItem token];
-[MPNowPlayingInfoLyricsItem lyrics];
-[MPNowPlayingInfoLyricsItem initWithLyrics:userProvided:token:];
-[MPNowPlayingInfoLyricsItem initWithLyrics:userProvided:];
-[MPNowPlayingInfoLyricsItem initWithMediaRemoteLyricsItem:];
-[MPNowPlayingInfoLyricsItem userProvided];
-[MPNowPlayingInfoLyricsItem mediaRemoteLyricsItem];

@end

@interface MPNowPlayingInfoLyricsItemToken : NSObject {
    /* instance variables */
    ^v _mediaRemoteLyricsItemToken;
}

@property (T^v,R,N,V_mediaRemoteLyricsItemToken) mediaRemoteLyricsItemToken;
@property (T@"NSString",R,N) identifier;
@property (T@"NSDictionary",R,N) userInfo;

/* instance methods */
-[MPNowPlayingInfoLyricsItemToken dealloc];
-[MPNowPlayingInfoLyricsItemToken identifier];
-[MPNowPlayingInfoLyricsItemToken userInfo];
-[MPNowPlayingInfoLyricsItemToken initWithIdentifier:userInfo:];
-[MPNowPlayingInfoLyricsItemToken initWithMediaRemoteLyricsItemToken:];
-[MPNowPlayingInfoLyricsItemToken mediaRemoteLyricsItemToken];

@end

@interface MPNowPlayingObserver : NSObject <MPStoreDownloadManagerObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"MPStoreDownload" _activeDownload;
    @"MPArtworkCatalog" _currentArtworkCatalog;
    @"UIImage" _currentArtworkImage;
    @"NSData" _currentArtworkData;
    B _hasSeenAnyItem;
    @"NSMutableDictionary" _mediaItemCoalescedUpdateDateAccessedTimers;
    @"NSObject<OS_dispatch_queue>" _statusBarQueue;
    B _scheduledNowPlayingInfoUpdate;
    B _enabled;
    @"MPAVController" _player;
}

@property (TB,N,GisEnabled,V_enabled) enabled;
@property (T@"MPAVController",&,N,V_player) player;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPNowPlayingObserver init];
-[MPNowPlayingObserver dealloc];
-[MPNowPlayingObserver setEnabled:];
-[MPNowPlayingObserver isEnabled];
-[MPNowPlayingObserver downloadManager:didAddDownloads:removeDownloads:];
-[MPNowPlayingObserver downloadManager:downloadDidFinish:];
-[MPNowPlayingObserver downloadManager:downloadDidProgress:];
-[MPNowPlayingObserver downloadManager:downloadPurchaseDidFinish:];
-[MPNowPlayingObserver _playbackStateDidChangeNotification:];
-[MPNowPlayingObserver initWithPlayer:];
-[MPNowPlayingObserver _itemDidChangeNotification:];
-[MPNowPlayingObserver _bufferingStateDidChangeNotification:];
-[MPNowPlayingObserver _rateDidChangeNotification:];
-[MPNowPlayingObserver _timeDidJumpNotification:];
-[MPNowPlayingObserver _mediaLibraryDisplayValuesDidChangeNotification:];
-[MPNowPlayingObserver _avItemArtworkDidChangeNotification:];
-[MPNowPlayingObserver _avItemDurationDidChangeNotification:];
-[MPNowPlayingObserver _avItemIsExplicitDidChangeNotification:];
-[MPNowPlayingObserver _avItemLikedStateDidChangeNotification:];
-[MPNowPlayingObserver _avItemTitlesDidChangeNotification:];
-[MPNowPlayingObserver _registerForNotificationsForPlayer:];
-[MPNowPlayingObserver _unregisterForNotificationsForPlayer:];
-[MPNowPlayingObserver _setNeedsNowPlayingInfoUpdate];
-[MPNowPlayingObserver _reloadArtworkIfPossible];
-[MPNowPlayingObserver _storeDownloadForNowPlayingItemInArray:];
-[MPNowPlayingObserver _updateProgressForDownload:];
-[MPNowPlayingObserver _hasProperConditionsToLoadArtwork];
-[MPNowPlayingObserver _coalescedUpdateLastUsedDateForCurrentItem];
-[MPNowPlayingObserver _prefetchArtworkForNextItem];
-[MPNowPlayingObserver _activeDownloadForItemWithStoreID:];
-[MPNowPlayingObserver _MPNowPlayingDownloadStateForDownload:];
-[MPNowPlayingObserver _additionalKeysForNowPlayingItem:];
-[MPNowPlayingObserver _postNowPlayingInfoForItem:];
-[MPNowPlayingObserver _setNowPlayingInfo:forItem:];
-[MPNowPlayingObserver _createNowPlayingInfoForItem:completionHandler:];
-[MPNowPlayingObserver configureArtworkCatalog:];
-[MPNowPlayingObserver _contentsDidChangeNotification:];
-[MPNowPlayingObserver _crossedTimeMarkerNotification:];
-[MPNowPlayingObserver _itemDidFinishLoadingNotification:];
-[MPNowPlayingObserver _repeatTypeDidChangeNotification:];
-[MPNowPlayingObserver _postNowPlayingInfo];
-[MPNowPlayingObserver _itemNotificationIsRelevantToObservedPlayer:];
-[MPNowPlayingObserver _playbackErrorNotification:];
-[MPNowPlayingObserver player];
-[MPNowPlayingObserver setPlayer:];

@end

@interface MPNowPlayingPlaybackQueueCache : NSObject {
    /* instance variables */
    @"NSMutableSet" _items;
    @"NSMutableDictionary" _itemLookup;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMutableDictionary" _changedItems;
    B _coalescingUpdates;
}

/* instance methods */
-[MPNowPlayingPlaybackQueueCache invalidate];
-[MPNowPlayingPlaybackQueueCache dealloc];
-[MPNowPlayingPlaybackQueueCache initWithQueue:];
-[MPNowPlayingPlaybackQueueCache addItems:];
-[MPNowPlayingPlaybackQueueCache _contentItemChanged:];
-[MPNowPlayingPlaybackQueueCache _scheduleContentItemChangedNotification:];
-[MPNowPlayingPlaybackQueueCache _pushContentItemChangedNotification];

@end

@interface MPPCompoundPredicate : PBCodable <NSCopying> {
    /* instance variables */
    @"NSMutableArray" _predicates;
}

@property (T@"NSMutableArray",&,N,V_predicates) predicates;

/* instance methods */
-[MPPCompoundPredicate dealloc];
-[MPPCompoundPredicate isEqual:];
-[MPPCompoundPredicate hash];
-[MPPCompoundPredicate description];
-[MPPCompoundPredicate copyWithZone:];
-[MPPCompoundPredicate dictionaryRepresentation];
-[MPPCompoundPredicate readFrom:];
-[MPPCompoundPredicate writeTo:];
-[MPPCompoundPredicate copyTo:];
-[MPPCompoundPredicate setPredicates:];
-[MPPCompoundPredicate addPredicates:];
-[MPPCompoundPredicate predicatesCount];
-[MPPCompoundPredicate clearPredicates];
-[MPPCompoundPredicate predicatesAtIndex:];
-[MPPCompoundPredicate predicates];

@end

@interface MPPConditionalPredicate : PBCodable <NSCopying> {
    /* instance variables */
    @"MPPMediaPredicate" _conditionalPredicate;
    @"MPPMediaPredicate" _elsePredicate;
    @"MPPMediaPredicate" _thenPredicate;
}

@property (TB,R,N) hasConditionalPredicate;
@property (T@"MPPMediaPredicate",&,N,V_conditionalPredicate) conditionalPredicate;
@property (TB,R,N) hasThenPredicate;
@property (T@"MPPMediaPredicate",&,N,V_thenPredicate) thenPredicate;
@property (TB,R,N) hasElsePredicate;
@property (T@"MPPMediaPredicate",&,N,V_elsePredicate) elsePredicate;

/* instance methods */
-[MPPConditionalPredicate dealloc];
-[MPPConditionalPredicate isEqual:];
-[MPPConditionalPredicate hash];
-[MPPConditionalPredicate description];
-[MPPConditionalPredicate copyWithZone:];
-[MPPConditionalPredicate dictionaryRepresentation];
-[MPPConditionalPredicate readFrom:];
-[MPPConditionalPredicate writeTo:];
-[MPPConditionalPredicate copyTo:];
-[MPPConditionalPredicate conditionalPredicate];
-[MPPConditionalPredicate hasConditionalPredicate];
-[MPPConditionalPredicate hasThenPredicate];
-[MPPConditionalPredicate thenPredicate];
-[MPPConditionalPredicate hasElsePredicate];
-[MPPConditionalPredicate elsePredicate];
-[MPPConditionalPredicate setConditionalPredicate:];
-[MPPConditionalPredicate setThenPredicate:];
-[MPPConditionalPredicate setElsePredicate:];

@end

@interface MPPMediaPredicate : PBCodable <NSCopying> {
    /* instance variables */
    @"MPPCompoundPredicate" _compoundPredicate;
    @"MPPConditionalPredicate" _conditionalPredicate;
    @"MPPPersistentIDsPredicate" _persistentIDsPredicate;
    @"MPPPropertyPredicate" _propertyPredicate;
    @"MPPSearchStringPredicate" _searchStringPredicate;
    i _type;
    {?="type"b1} _has;
}

@property (TB,N) hasType;
@property (Ti,N,V_type) type;
@property (TB,R,N) hasPropertyPredicate;
@property (T@"MPPPropertyPredicate",&,N,V_propertyPredicate) propertyPredicate;
@property (TB,R,N) hasCompoundPredicate;
@property (T@"MPPCompoundPredicate",&,N,V_compoundPredicate) compoundPredicate;
@property (TB,R,N) hasConditionalPredicate;
@property (T@"MPPConditionalPredicate",&,N,V_conditionalPredicate) conditionalPredicate;
@property (TB,R,N) hasPersistentIDsPredicate;
@property (T@"MPPPersistentIDsPredicate",&,N,V_persistentIDsPredicate) persistentIDsPredicate;
@property (TB,R,N) hasSearchStringPredicate;
@property (T@"MPPSearchStringPredicate",&,N,V_searchStringPredicate) searchStringPredicate;

/* instance methods */
-[MPPMediaPredicate dealloc];
-[MPPMediaPredicate isEqual:];
-[MPPMediaPredicate hash];
-[MPPMediaPredicate description];
-[MPPMediaPredicate setType:];
-[MPPMediaPredicate type];
-[MPPMediaPredicate copyWithZone:];
-[MPPMediaPredicate dictionaryRepresentation];
-[MPPMediaPredicate readFrom:];
-[MPPMediaPredicate writeTo:];
-[MPPMediaPredicate copyTo:];
-[MPPMediaPredicate setHasType:];
-[MPPMediaPredicate hasType];
-[MPPMediaPredicate propertyPredicate];
-[MPPMediaPredicate setPropertyPredicate:];
-[MPPMediaPredicate conditionalPredicate];
-[MPPMediaPredicate hasConditionalPredicate];
-[MPPMediaPredicate setConditionalPredicate:];
-[MPPMediaPredicate compoundPredicate];
-[MPPMediaPredicate setCompoundPredicate:];
-[MPPMediaPredicate persistentIDsPredicate];
-[MPPMediaPredicate setPersistentIDsPredicate:];
-[MPPMediaPredicate searchStringPredicate];
-[MPPMediaPredicate setSearchStringPredicate:];
-[MPPMediaPredicate hasPropertyPredicate];
-[MPPMediaPredicate hasCompoundPredicate];
-[MPPMediaPredicate hasPersistentIDsPredicate];
-[MPPMediaPredicate hasSearchStringPredicate];

@end

@interface MPPMediaPredicateValue : PBCodable <NSCopying> {
    /* instance variables */
    d _doublePredicateValue;
    q _integerPredicateValue;
    @"NSData" _bytesPredicateValue;
    f _floatPredicateValue;
    @"NSString" _stringPredicateValue;
    i _type;
    B _boolPredicateValue;
    {?="doublePredicateValue"b1"integerPredicateValue"b1"floatPredicateValue"b1"boolPredicateValue"b1} _has;
}

@property (Ti,N,V_type) type;
@property (TB,N) hasIntegerPredicateValue;
@property (Tq,N,V_integerPredicateValue) integerPredicateValue;
@property (TB,N) hasDoublePredicateValue;
@property (Td,N,V_doublePredicateValue) doublePredicateValue;
@property (TB,N) hasFloatPredicateValue;
@property (Tf,N,V_floatPredicateValue) floatPredicateValue;
@property (TB,N) hasBoolPredicateValue;
@property (TB,N,V_boolPredicateValue) boolPredicateValue;
@property (TB,R,N) hasStringPredicateValue;
@property (T@"NSString",&,N,V_stringPredicateValue) stringPredicateValue;
@property (TB,R,N) hasBytesPredicateValue;
@property (T@"NSData",&,N,V_bytesPredicateValue) bytesPredicateValue;

/* instance methods */
-[MPPMediaPredicateValue dealloc];
-[MPPMediaPredicateValue isEqual:];
-[MPPMediaPredicateValue hash];
-[MPPMediaPredicateValue description];
-[MPPMediaPredicateValue setType:];
-[MPPMediaPredicateValue type];
-[MPPMediaPredicateValue copyWithZone:];
-[MPPMediaPredicateValue dictionaryRepresentation];
-[MPPMediaPredicateValue readFrom:];
-[MPPMediaPredicateValue writeTo:];
-[MPPMediaPredicateValue copyTo:];
-[MPPMediaPredicateValue integerPredicateValue];
-[MPPMediaPredicateValue doublePredicateValue];
-[MPPMediaPredicateValue floatPredicateValue];
-[MPPMediaPredicateValue boolPredicateValue];
-[MPPMediaPredicateValue stringPredicateValue];
-[MPPMediaPredicateValue bytesPredicateValue];
-[MPPMediaPredicateValue setIntegerPredicateValue:];
-[MPPMediaPredicateValue setFloatPredicateValue:];
-[MPPMediaPredicateValue setDoublePredicateValue:];
-[MPPMediaPredicateValue setStringPredicateValue:];
-[MPPMediaPredicateValue setBytesPredicateValue:];
-[MPPMediaPredicateValue hasIntegerPredicateValue];
-[MPPMediaPredicateValue hasDoublePredicateValue];
-[MPPMediaPredicateValue hasFloatPredicateValue];
-[MPPMediaPredicateValue hasBoolPredicateValue];
-[MPPMediaPredicateValue setBoolPredicateValue:];
-[MPPMediaPredicateValue hasStringPredicateValue];
-[MPPMediaPredicateValue hasBytesPredicateValue];
-[MPPMediaPredicateValue setHasIntegerPredicateValue:];
-[MPPMediaPredicateValue setHasDoublePredicateValue:];
-[MPPMediaPredicateValue setHasFloatPredicateValue:];
-[MPPMediaPredicateValue setHasBoolPredicateValue:];

@end

@interface MPPMediaQuery : PBCodable <NSCopying> {
    /* instance variables */
    i _entityOrder;
    @"NSMutableArray" _filterPredicates;
    i _groupingType;
    @"NSMutableArray" _staticEntityIdentifiers;
    i _staticEntityType;
    B _filteringDisabled;
    {?="entityOrder"b1"groupingType"b1"staticEntityType"b1"filteringDisabled"b1} _has;
}

@property (T@"NSMutableArray",&,N,V_filterPredicates) filterPredicates;
@property (TB,N) hasGroupingType;
@property (Ti,N,V_groupingType) groupingType;
@property (TB,N) hasFilteringDisabled;
@property (TB,N,V_filteringDisabled) filteringDisabled;
@property (TB,N) hasEntityOrder;
@property (Ti,N,V_entityOrder) entityOrder;
@property (T@"NSMutableArray",&,N,V_staticEntityIdentifiers) staticEntityIdentifiers;
@property (TB,N) hasStaticEntityType;
@property (Ti,N,V_staticEntityType) staticEntityType;

/* instance methods */
-[MPPMediaQuery dealloc];
-[MPPMediaQuery isEqual:];
-[MPPMediaQuery hash];
-[MPPMediaQuery description];
-[MPPMediaQuery copyWithZone:];
-[MPPMediaQuery dictionaryRepresentation];
-[MPPMediaQuery readFrom:];
-[MPPMediaQuery writeTo:];
-[MPPMediaQuery copyTo:];
-[MPPMediaQuery setGroupingType:];
-[MPPMediaQuery setFilterPredicates:];
-[MPPMediaQuery groupingType];
-[MPPMediaQuery filterPredicatesCount];
-[MPPMediaQuery filterPredicates];
-[MPPMediaQuery entityOrder];
-[MPPMediaQuery filteringDisabled];
-[MPPMediaQuery staticEntityIdentifiersCount];
-[MPPMediaQuery staticEntityIdentifiers];
-[MPPMediaQuery staticEntityType];
-[MPPMediaQuery addFilterPredicates:];
-[MPPMediaQuery setEntityOrder:];
-[MPPMediaQuery setStaticEntityType:];
-[MPPMediaQuery addStaticEntityIdentifiers:];
-[MPPMediaQuery setStaticEntityIdentifiers:];
-[MPPMediaQuery clearFilterPredicates];
-[MPPMediaQuery filterPredicatesAtIndex:];
-[MPPMediaQuery hasGroupingType];
-[MPPMediaQuery hasFilteringDisabled];
-[MPPMediaQuery hasEntityOrder];
-[MPPMediaQuery clearStaticEntityIdentifiers];
-[MPPMediaQuery staticEntityIdentifiersAtIndex:];
-[MPPMediaQuery hasStaticEntityType];
-[MPPMediaQuery setHasGroupingType:];
-[MPPMediaQuery setHasFilteringDisabled:];
-[MPPMediaQuery setHasEntityOrder:];
-[MPPMediaQuery setHasStaticEntityType:];
-[MPPMediaQuery setFilteringDisabled:];

@end

@interface MPPPersistentIDsPredicate : PBCodable <NSCopying> {
    /* instance variables */
    {?="list"^q"count"Q"size"Q} _persistentIDs;
    B _shouldContain;
    {?="shouldContain"b1} _has;
}

@property (TB,N) hasShouldContain;
@property (TB,N,V_shouldContain) shouldContain;
@property (TQ,R,N) persistentIDsCount;
@property (T^q,R,N) persistentIDs;

/* instance methods */
-[MPPPersistentIDsPredicate dealloc];
-[MPPPersistentIDsPredicate isEqual:];
-[MPPPersistentIDsPredicate hash];
-[MPPPersistentIDsPredicate description];
-[MPPPersistentIDsPredicate copyWithZone:];
-[MPPPersistentIDsPredicate dictionaryRepresentation];
-[MPPPersistentIDsPredicate readFrom:];
-[MPPPersistentIDsPredicate writeTo:];
-[MPPPersistentIDsPredicate copyTo:];
-[MPPPersistentIDsPredicate shouldContain];
-[MPPPersistentIDsPredicate persistentIDsCount];
-[MPPPersistentIDsPredicate persistentIDs];
-[MPPPersistentIDsPredicate setShouldContain:];
-[MPPPersistentIDsPredicate addPersistentIDs:];
-[MPPPersistentIDsPredicate hasShouldContain];
-[MPPPersistentIDsPredicate clearPersistentIDs];
-[MPPPersistentIDsPredicate persistentIDsAtIndex:];
-[MPPPersistentIDsPredicate setHasShouldContain:];
-[MPPPersistentIDsPredicate setPersistentIDs:count:];

@end

@interface MPPPropertyPredicate : PBCodable <NSCopying> {
    /* instance variables */
    i _comparisonType;
    @"NSString" _property;
    @"MPPMediaPredicateValue" _value;
    {?="comparisonType"b1} _has;
}

@property (TB,R,N) hasProperty;
@property (T@"NSString",&,N,V_property) property;
@property (TB,R,N) hasValue;
@property (T@"MPPMediaPredicateValue",&,N,V_value) value;
@property (TB,N) hasComparisonType;
@property (Ti,N,V_comparisonType) comparisonType;

/* instance methods */
-[MPPPropertyPredicate dealloc];
-[MPPPropertyPredicate isEqual:];
-[MPPPropertyPredicate hash];
-[MPPPropertyPredicate description];
-[MPPPropertyPredicate value];
-[MPPPropertyPredicate setValue:];
-[MPPPropertyPredicate copyWithZone:];
-[MPPPropertyPredicate dictionaryRepresentation];
-[MPPPropertyPredicate readFrom:];
-[MPPPropertyPredicate writeTo:];
-[MPPPropertyPredicate copyTo:];
-[MPPPropertyPredicate hasValue];
-[MPPPropertyPredicate setProperty:];
-[MPPPropertyPredicate setComparisonType:];
-[MPPPropertyPredicate hasProperty];
-[MPPPropertyPredicate hasComparisonType];
-[MPPPropertyPredicate setHasComparisonType:];
-[MPPPropertyPredicate comparisonType];
-[MPPPropertyPredicate property];

@end

@interface MPPSearchStringPredicate : PBCodable <NSCopying> {
    /* instance variables */
    @"NSMutableArray" _properties;
    @"NSString" _searchString;
}

@property (TB,R,N) hasSearchString;
@property (T@"NSString",&,N,V_searchString) searchString;
@property (T@"NSMutableArray",&,N,V_properties) properties;

/* instance methods */
-[MPPSearchStringPredicate dealloc];
-[MPPSearchStringPredicate isEqual:];
-[MPPSearchStringPredicate hash];
-[MPPSearchStringPredicate description];
-[MPPSearchStringPredicate copyWithZone:];
-[MPPSearchStringPredicate searchString];
-[MPPSearchStringPredicate dictionaryRepresentation];
-[MPPSearchStringPredicate setProperties:];
-[MPPSearchStringPredicate properties];
-[MPPSearchStringPredicate setSearchString:];
-[MPPSearchStringPredicate readFrom:];
-[MPPSearchStringPredicate writeTo:];
-[MPPSearchStringPredicate copyTo:];
-[MPPSearchStringPredicate hasSearchString];
-[MPPSearchStringPredicate propertiesCount];
-[MPPSearchStringPredicate propertiesAtIndex:];
-[MPPSearchStringPredicate clearProperties];
-[MPPSearchStringPredicate addProperties:];

@end

@interface MPPasswordAlertView : UIAlertView <UIAlertViewDelegate> {
    /* instance variables */
    @? _completionHandler;
    q _style;
    @"UITextField" _passwordTextField;
}

@property (Tq,R,N,V_style) style;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPPasswordAlertView alertView:clickedButtonAtIndex:];
-[MPPasswordAlertView style];
-[MPPasswordAlertView initWithTitle:message:delegate:cancelButtonTitle:otherButtonTitles:];
-[MPPasswordAlertView initWithStyle:routeName:completionHandler:];

@end

@interface MPPlaceholderAVItem : MPAVItem {
    /* instance variables */
    @"NSString" _album;
    @"NSString" _artist;
    d _durationFromExternalMetadata;
    B _explicitTrack;
    B _likeStateEnabled;
    @"NSString" _mainTitle;
    B _supportsLikedState;
}

@property (T@"NSString",&,N,V_album) album;
@property (T@"NSString",&,N,V_artist) artist;
@property (Td,N,V_durationFromExternalMetadata) durationFromExternalMetadata;
@property (TB,N,GisExplicitTrack,V_explicitTrack) explicitTrack;
@property (TB,N,GisLikedStateEnabled,V_likeStateEnabled) likedStateEnabled;
@property (T@"NSString",&,N,V_mainTitle) mainTitle;
@property (TB,N,V_supportsLikedState) supportsLikedState;

/* instance methods */
-[MPPlaceholderAVItem loadAssetAndPlayerItem];
-[MPPlaceholderAVItem durationFromExternalMetadata];
-[MPPlaceholderAVItem artist];
-[MPPlaceholderAVItem isValidPlayerSubstituteForItem:];
-[MPPlaceholderAVItem isExplicitTrack];
-[MPPlaceholderAVItem mainTitle];
-[MPPlaceholderAVItem supportsSkip];
-[MPPlaceholderAVItem supportsSettingCurrentTime];
-[MPPlaceholderAVItem isLikedStateEnabled];
-[MPPlaceholderAVItem supportsLikedState];
-[MPPlaceholderAVItem setArtist:];
-[MPPlaceholderAVItem setDurationFromExternalMetadata:];
-[MPPlaceholderAVItem setExplicitTrack:];
-[MPPlaceholderAVItem setLikedStateEnabled:];
-[MPPlaceholderAVItem setMainTitle:];
-[MPPlaceholderAVItem setSupportsLikedState:];
-[MPPlaceholderAVItem album];
-[MPPlaceholderAVItem setAlbum:];

@end

@interface MPPlaceholderArtwork : NSObject

/* class methods */
+[MPPlaceholderArtwork noArtPlaceholderImageForMediaType:];

@end

@interface MPPlayableContentCallbackContext : NSObject {
    /* instance variables */
    B _serviced;
    @"NSIndexPath" _indexPath;
}

@property (T@"NSIndexPath",R,N,V_indexPath) indexPath;
@property (TB,N,V_serviced) serviced;

/* instance methods */
-[MPPlayableContentCallbackContext indexPath];
-[MPPlayableContentCallbackContext serviced];
-[MPPlayableContentCallbackContext setServiced:];
-[MPPlayableContentCallbackContext initWithIndexPath:];

@end

@interface MPPlayableContentManager : NSObject {
    /* instance variables */
    @"NSMutableSet" _mutatedContentItems;
    @"NSMutableSet" _contentItemIdentifiersSentToMediaRemote;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSOperationQueue" _artworkUpdateQueue;
    B _coalescingUpdates;
    B _scheduledSupportedAPIsChange;
    @"AVExternalDevice" _externalDevice;
    @"<MPPlayableContentDataSource>" _dataSource;
    @"<MPPlayableContentDelegate>" _delegate;
    @"MPPlayableContentManagerContext" _context;
    @"NSArray" _nowPlayingIdentifiers;
}

@property (T@"MPPlayableContentManagerContext",&,N,V_context) context;
@property (T@"<MPPlayableContentDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<MPPlayableContentDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",&,N,V_nowPlayingIdentifiers) nowPlayingIdentifiers;

/* class methods */
+[MPPlayableContentManager _deviceIsCarplayCapable];
+[MPPlayableContentManager sharedContentManager];

/* instance methods */
-[MPPlayableContentManager init];
-[MPPlayableContentManager setDataSource:];
-[MPPlayableContentManager setDelegate:];
-[MPPlayableContentManager dealloc];
-[MPPlayableContentManager reloadData];
-[MPPlayableContentManager dataSource];
-[MPPlayableContentManager delegate];
-[MPPlayableContentManager _init];
-[MPPlayableContentManager context];
-[MPPlayableContentManager beginUpdates];
-[MPPlayableContentManager endUpdates];
-[MPPlayableContentManager setContext:];
-[MPPlayableContentManager _setupNotifications];
-[MPPlayableContentManager _tearDownNotifications];
-[MPPlayableContentManager _areContentLimitsEnforced];
-[MPPlayableContentManager _musicListsLimited];
-[MPPlayableContentManager _setupMediaRemoteEndpoint];
-[MPPlayableContentManager _tearDownMediaRemoteEndpoint];
-[MPPlayableContentManager _scheduleUpdateSupportedAPIs];
-[MPPlayableContentManager _pushContentItemsUpdate];
-[MPPlayableContentManager _onQueueContentItemWasSentToMediaRemote:];
-[MPPlayableContentManager _contentItemChangedNotification:];
-[MPPlayableContentManager _limitedUIChanged:];
-[MPPlayableContentManager _browsableContentEndpointChanged:];
-[MPPlayableContentManager _updateSupportedAPIs];
-[MPPlayableContentManager setNowPlayingIdentifiers:];
-[MPPlayableContentManager _enqueueArtworkUpdate:withCompletion:];
-[MPPlayableContentManager _enqueueArtworkUpdate:width:height:withCompletion:];
-[MPPlayableContentManager _handlePlaybackInitializationCompletedWithContext:error:];
-[MPPlayableContentManager _contentItemWasSentToMediaRemote:];
-[MPPlayableContentManager _markContentItemsAsSentToMediaRemote:];
-[MPPlayableContentManager nowPlayingIdentifiers];

@end

@interface MPPlayableContentManagerContext : NSObject {
    /* instance variables */
    B _contentLimitsEnforced;
    B _endpointAvailable;
    q _enforcedContentItemsCount;
    q _enforcedContentTreeDepth;
}

@property (Tq,N,V_enforcedContentItemsCount) enforcedContentItemsCount;
@property (Tq,N,V_enforcedContentTreeDepth) enforcedContentTreeDepth;
@property (TB,N,V_contentLimitsEnforced) contentLimitsEnforced;
@property (TB,N,V_endpointAvailable) endpointAvailable;
@property (TB,R,N) contentLimitsEnabled;

/* instance methods */
-[MPPlayableContentManagerContext setContentLimitsEnforced:];
-[MPPlayableContentManagerContext setEnforcedContentItemsCount:];
-[MPPlayableContentManagerContext setEnforcedContentTreeDepth:];
-[MPPlayableContentManagerContext setEndpointAvailable:];
-[MPPlayableContentManagerContext contentLimitsEnforced];
-[MPPlayableContentManagerContext contentLimitsEnabled];
-[MPPlayableContentManagerContext enforcedContentItemsCount];
-[MPPlayableContentManagerContext enforcedContentTreeDepth];
-[MPPlayableContentManagerContext endpointAvailable];

@end

@interface MPPlaybackContext : NSObject <NSCoding> {
    /* instance variables */
    B _shouldStartPlayback;
    B _shouldRestartPlayback;
    q _startIndex;
    q _shuffleType;
    q _repeatType;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
    @"NSString" _playActivityFeatureName;
    @"NSData" _playActivityRecommendationData;
    @"NSString" _siriReferenceIdentifier;
}

@property (Tq,N,V_startIndex) startIndex;
@property (TB,N,V_shouldStartPlayback) shouldStartPlayback;
@property (TB,N,V_shouldRestartPlayback) shouldRestartPlayback;
@property (Tq,N,V_shuffleType) shuffleType;
@property (Tq,N,V_repeatType) repeatType;
@property (T@"NSString",C,N,V_requestingBundleIdentifier) requestingBundleIdentifier;
@property (T@"NSString",C,N,V_requestingBundleVersion) requestingBundleVersion;
@property (T@"NSString",C,N,V_playActivityFeatureName) playActivityFeatureName;
@property (T@"NSData",C,N,V_playActivityRecommendationData) playActivityRecommendationData;
@property (T@"NSString",C,N,V_siriReferenceIdentifier) siriReferenceIdentifier;

/* class methods */
+[MPPlaybackContext queueFeederClass];

/* instance methods */
-[MPPlaybackContext init];
-[MPPlaybackContext initWithCoder:];
-[MPPlaybackContext encodeWithCoder:];
-[MPPlaybackContext description];
-[MPPlaybackContext startIndex];
-[MPPlaybackContext setShouldStartPlayback:];
-[MPPlaybackContext siriReferenceIdentifier];
-[MPPlaybackContext repeatType];
-[MPPlaybackContext shuffleType];
-[MPPlaybackContext playActivityFeatureName];
-[MPPlaybackContext setPlayActivityFeatureName:];
-[MPPlaybackContext playActivityRecommendationData];
-[MPPlaybackContext setPlayActivityRecommendationData:];
-[MPPlaybackContext setSiriReferenceIdentifier:];
-[MPPlaybackContext setRepeatType:];
-[MPPlaybackContext setShuffleType:];
-[MPPlaybackContext shouldStartPlayback];
-[MPPlaybackContext shouldRestartPlayback];
-[MPPlaybackContext descriptionComponents];
-[MPPlaybackContext requestingBundleIdentifier];
-[MPPlaybackContext setRequestingBundleIdentifier:];
-[MPPlaybackContext requestingBundleVersion];
-[MPPlaybackContext setRequestingBundleVersion:];
-[MPPlaybackContext setShouldRestartPlayback:];
-[MPPlaybackContext setStartIndex:];

@end

@interface MPPlaybackControlsView : UIView <CAAnimationDelegate, MPDetailSliderDelegate> {
    /* instance variables */
    @"UIActivityIndicatorView" _activityIndicator;
    @"<MPPlaybackControlsDelegate>" _delegate;
    @"MPButton" _fastFowardButton;
    @"UIView" _fastFowardButtonBezel;
    @"MPButton" _geniusButton;
    @"MPAVItem" _item;
    @"MPTimeMarker" _markerForProgressControlDuration;
    @"MPButton" _mailButton;
    @"MPButton" _playbackSpeedButton;
    @"MPDetailSlider" _progressControl;
    @"MPButton" _repeatButton;
    @"MPButton" _rewindButton;
    @"UIView" _rewindButtonBezel;
    @"CABasicAnimation" _rewindOpacityAnimation;
    @"MPAVController" _player;
    d _progressOffset;
    f _seekedToValue;
    @"MPButton" _shuffleButton;
    d _tickInterval;
    @"UILabel" _trackInfoLabel;
    Q _visibleParts;
    b1 _wantsTick;
    b1 _geniusButtonDisabled;
    b1 _fastForwardAndRewindButtonDisabled;
    b1 _playbackSpeedButtonDisabled;
    b1 _mailButtonDisabled;
    b1 _mailButtonHidden;
    b1 _useMediaDetailSlider;
    b1 _detailScrubbing;
    b1 _needsUpdateButtonVisibility;
    Q _disabledParts;
}

@property (T@"<MPPlaybackControlsDelegate>",W,N,V_delegate) delegate;
@property (TQ,N,V_disabledParts) disabledParts;
@property (T@"MPAVItem",&,N,V_item) item;
@property (T@"MPAVController",&,N,V_player) player;
@property (TQ,N,V_visibleParts) visibleParts;
@property (TB,R,N) shuffleIsOn;
@property (TB,R,N) hideGeniusButton;
@property (TB,R,N) isScrubbing;
@property (T@"NSString",R,N) localizedScrubSpeedText;
@property (T@"UIImage",R,N) mailButtonImage;
@property (TB,R,N) shouldOverrideProgressTimeLabelStyle;
@property (T@"UIImage",R,N) repeatButtonImage;
@property (Tq,R,N) repeatType;
@property (T@"UIImage",R,N) shuffleButtonImage;
@property (Tq,R,N) shuffleType;
@property (TB,R,N) detailScrubbingHidesControls;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPPlaybackControlsView defaultVisibleParts];

/* instance methods */
-[MPPlaybackControlsView initWithFrame:];
-[MPPlaybackControlsView layoutSubviews];
-[MPPlaybackControlsView setDelegate:];
-[MPPlaybackControlsView dealloc];
-[MPPlaybackControlsView pointInside:withEvent:];
-[MPPlaybackControlsView delegate];
-[MPPlaybackControlsView item];
-[MPPlaybackControlsView animationDidStop:finished:];
-[MPPlaybackControlsView didMoveToSuperview];
-[MPPlaybackControlsView buttonType];
-[MPPlaybackControlsView setItem:];
-[MPPlaybackControlsView _timeDidJumpNotification:];
-[MPPlaybackControlsView visibleParts];
-[MPPlaybackControlsView setVisibleParts:];
-[MPPlaybackControlsView setDisabledParts:];
-[MPPlaybackControlsView repeatType];
-[MPPlaybackControlsView shuffleType];
-[MPPlaybackControlsView crossedTimeMakerWithEvent:];
-[MPPlaybackControlsView registerForPlayerNotifications];
-[MPPlaybackControlsView unregisterForPlayerNotifications];
-[MPPlaybackControlsView disabledParts];
-[MPPlaybackControlsView stopTicking];
-[MPPlaybackControlsView startTicking];
-[MPPlaybackControlsView _itemDurationDidChangeNotification:];
-[MPPlaybackControlsView _validityChangedNotification:];
-[MPPlaybackControlsView buttonClass];
-[MPPlaybackControlsView newButtonForPart:];
-[MPPlaybackControlsView localizedScrubSpeedText];
-[MPPlaybackControlsView detailSliderTrackingDidBegin:];
-[MPPlaybackControlsView detailSliderTrackingDidEnd:];
-[MPPlaybackControlsView detailSliderTrackingDidCancel:];
-[MPPlaybackControlsView detailSlider:didChangeValue:];
-[MPPlaybackControlsView detailSlider:didChangeScrubSpeed:];
-[MPPlaybackControlsView displayablePartsInPartMask:];
-[MPPlaybackControlsView reloadControls];
-[MPPlaybackControlsView _setVisiblePartsNeedReload];
-[MPPlaybackControlsView _isGeniusEnabledDidChangeNotification:];
-[MPPlaybackControlsView _unregisterForAVItemNotifications];
-[MPPlaybackControlsView _updateButtonVisibility];
-[MPPlaybackControlsView _fastForwardButton:];
-[MPPlaybackControlsView _rewindButton:];
-[MPPlaybackControlsView _geniusButton:];
-[MPPlaybackControlsView geniusButtonImageForControlState:];
-[MPPlaybackControlsView _mailButton:];
-[MPPlaybackControlsView mailButtonImage];
-[MPPlaybackControlsView _playbackSpeedButton:];
-[MPPlaybackControlsView _repeatButton:];
-[MPPlaybackControlsView repeatButtonImage];
-[MPPlaybackControlsView _shuffleButton:];
-[MPPlaybackControlsView shuffleButtonImage];
-[MPPlaybackControlsView progressBarClipsToChapterDuration];
-[MPPlaybackControlsView _currentDisplayTime];
-[MPPlaybackControlsView _updatedDisplayDurationForTime:preciseChapterMarkers:];
-[MPPlaybackControlsView _resetGeniusButtonImages];
-[MPPlaybackControlsView detailScrubbingHidesControls];
-[MPPlaybackControlsView updateForEndOfDetailScrubbing];
-[MPPlaybackControlsView shuffleIsOn];
-[MPPlaybackControlsView _setCurrentTime:duration:];
-[MPPlaybackControlsView _contentsChangedNotification:];
-[MPPlaybackControlsView _playbackModeDidChangeNotification:];
-[MPPlaybackControlsView _tickNotification:];
-[MPPlaybackControlsView shouldOverrideProgressTimeLabelStyle];
-[MPPlaybackControlsView _registerForAVItemNotifications];
-[MPPlaybackControlsView _handleGeniusButtonClick];
-[MPPlaybackControlsView _updateForPlaybackSpeed];
-[MPPlaybackControlsView handleChangeToRepeatType:];
-[MPPlaybackControlsView _addOpacityAnimationToBezelView:reversed:];
-[MPPlaybackControlsView handleChangeToShuffleType:];
-[MPPlaybackControlsView resetDetailSlider:];
-[MPPlaybackControlsView reloadView];
-[MPPlaybackControlsView newButtonBezelViewForPart:];
-[MPPlaybackControlsView newTrackInfoLabel];
-[MPPlaybackControlsView newProgressIndicator];
-[MPPlaybackControlsView hideGeniusButton];
-[MPPlaybackControlsView playbackSpeedButtonImageForPlaybackSpeed:];
-[MPPlaybackControlsView playbackSpeedTitleForPlaybackSpeed:];
-[MPPlaybackControlsView reloadButtonVisibility];
-[MPPlaybackControlsView _changeGeniusImageToPressedImage:];
-[MPPlaybackControlsView _changeGeniusImageToNormalImage:];
-[MPPlaybackControlsView _applicationDidEnterBackgroundNotification:];
-[MPPlaybackControlsView _applicationWillEnterForegroundNotification:];
-[MPPlaybackControlsView setCurrentTime:];
-[MPPlaybackControlsView isScrubbing];
-[MPPlaybackControlsView player];
-[MPPlaybackControlsView setPlayer:];

@end

@interface MPPlaybackUserDefaults : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    B _allowsHighQualityMusicStreamingOnCellular;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    i _musicEQPreset;
    q _musicRepeatType;
    q _musicShuffleType;
    B _soundCheckEnabled;
    {vector<int, std::__1::allocator<int> >="__begin_"^i"__end_"^i"__end_cap_"{__compressed_pair<int *, std::__1::allocator<int> >="__first_"^i}} _notifyTokens;
    @"NSObject<OS_dispatch_queue>" _userDefaultsMutationQueue;
}

@property (TB,R,N) allowsHighQualityMusicStreamingOnCellular;
@property (Ti,R,N,V_musicEQPreset) musicEQPreset;
@property (Tq,N) musicRepeatType;
@property (Tq,N) musicShuffleType;
@property (TB,R,N) soundCheckEnabled;
@property (TQ,R,N) preferredVideosAssetQualityOnCellular;
@property (TQ,R,N) preferredVideosAssetQualityOnWifi;

/* class methods */
+[MPPlaybackUserDefaults standardUserDefaults];

/* instance methods */
-[MPPlaybackUserDefaults init];
-[MPPlaybackUserDefaults dealloc];
-[MPPlaybackUserDefaults preferredVideosAssetQualityOnWifi];
-[MPPlaybackUserDefaults preferredVideosAssetQualityOnCellular];
-[MPPlaybackUserDefaults allowsHighQualityMusicStreamingOnCellular];
-[MPPlaybackUserDefaults _calculateCurrentMusicRepeatType];
-[MPPlaybackUserDefaults _calculateCurrentMusicShuffleType];
-[MPPlaybackUserDefaults _calculateCurrentMusicEQPreset];
-[MPPlaybackUserDefaults _addNotificationObserver:forUserDefaultKey:];
-[MPPlaybackUserDefaults _mobileiPodPrefsDidChange];
-[MPPlaybackUserDefaults _postRepeatShuffleTypeGlobalNotification];
-[MPPlaybackUserDefaults musicRepeatType];
-[MPPlaybackUserDefaults musicShuffleType];
-[MPPlaybackUserDefaults setMusicRepeatType:];
-[MPPlaybackUserDefaults setMusicShuffleType:];
-[MPPlaybackUserDefaults soundCheckEnabled];
-[MPPlaybackUserDefaults musicEQPreset];

@end

@interface MPPlayerPlaybackLeaseController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    B _hasDoneInitialSetup;
    B _isAutomaticLeaseRefreshEnabled;
    B _isObservingSubscriptionNotifications;
    B _isPlayerEffectivelyPlaying;
    B _isStartingLeaseForPlaybackResumption;
    @"NSMutableArray" _players;
    Q _preventionState;
    B _shouldStartLeaseForAssets;
    B _shouldStartLeaseForUserAction;
    @"NSMutableArray" _startLeaseForPlaybackResumptionCompletionHandlers;
    B _usesSubscriptionLease;
}

/* class methods */
+[MPPlayerPlaybackLeaseController sharedController];

/* instance methods */
-[MPPlayerPlaybackLeaseController init];
-[MPPlayerPlaybackLeaseController dealloc];
-[MPPlayerPlaybackLeaseController registerPlayer:];
-[MPPlayerPlaybackLeaseController getFinalSubscriptionStatusWithCompletionHandler:];
-[MPPlayerPlaybackLeaseController _updateUsesSubscriptionLease];
-[MPPlayerPlaybackLeaseController _subscriptionLeaseDidBeginNotification:];
-[MPPlayerPlaybackLeaseController _subscriptionLeaseDidEndNotification:];
-[MPPlayerPlaybackLeaseController _subscriptionStatusDidChangeNotification:];
-[MPPlayerPlaybackLeaseController _shouldPlaybackRequireSubscriptionLeaseDidChangeNotification:];
-[MPPlayerPlaybackLeaseController _playerStateDidChangeNotification:];
-[MPPlayerPlaybackLeaseController _playerItemReadyToPlayNotification:];
-[MPPlayerPlaybackLeaseController _playerWillReloadWithPlaybackContextNotification:];
-[MPPlayerPlaybackLeaseController _updatePlayerEffectivelyPlaying];
-[MPPlayerPlaybackLeaseController _startLeaseIfNeededForPlaybackResumptionWithCompletionHandler:];
-[MPPlayerPlaybackLeaseController _acquireSubscriptionLeaseForCurrentItemIfNeededWithPlayer:];
-[MPPlayerPlaybackLeaseController _shouldPausePlaybackReturningWasLeaseTaken:];
-[MPPlayerPlaybackLeaseController _pausePlayerForLeaseEnd:];
-[MPPlayerPlaybackLeaseController _pausePlayersForLeaseEndWithNotification:];
-[MPPlayerPlaybackLeaseController _startLeaseIfNeededForCurrentPlayerItemsFromUserAction:withCompletionHandler:];
-[MPPlayerPlaybackLeaseController _calculateEffectivelyPlayingForPlayer:];
-[MPPlayerPlaybackLeaseController startLeaseIfNeededForPlaybackResumptionWithCompletionHandler:];
-[MPPlayerPlaybackLeaseController acquireShouldStartLeaseForAssetCreationWithCompletionHandler:];
-[MPPlayerPlaybackLeaseController handleLeaseForErrorResolutionWithCompletionHandler:];
-[MPPlayerPlaybackLeaseController _playerItemWillChangeNotification:];

@end

@interface MPPropertySet : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSSet" _properties;
    @"NSDictionary" _relationships;
}

@property (T@"NSSet",R,N,V_properties) properties;
@property (T@"NSDictionary",R,N,V_relationships) relationships;

/* class methods */
+[MPPropertySet supportsSecureCoding];
+[MPPropertySet emptyPropertySet];
+[MPPropertySet propertySetWithProperties:];

/* instance methods */
-[MPPropertySet initWithCoder:];
-[MPPropertySet encodeWithCoder:];
-[MPPropertySet description];
-[MPPropertySet debugDescription];
-[MPPropertySet copyWithZone:];
-[MPPropertySet mutableCopyWithZone:];
-[MPPropertySet properties];
-[MPPropertySet propertySetByCombiningWithPropertySet:];
-[MPPropertySet initWithProperties:relationships:];
-[MPPropertySet relationships];
-[MPPropertySet propertySetByIntersectingWithPropertySet:];
-[MPPropertySet containsPropertySet:];

@end

@interface MPPumpkinProfileMetadata : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSDictionary" _pumpkinProfileDictionary;
}

@property (Tq,R,N) numberOfFollowees;
@property (Tq,R,N) numberOfFollowers;
@property (TB,R,N) hasCurrentUserRequestedToFollowOwner;
@property (TB,R,N) hasOwnerRequestedToFollowCurrentUser;
@property (TB,R,N) isOwnerFollowedByCurrentUser;
@property (T@"NSDictionary",R,C,N) owner;
@property (T@"NSString",R,C,N) handle;
@property (T@"NSString",R,C,N) name;
@property (T@"NSString",R,C,N) biography;
@property (T@"NSString",R,C,N) type;
@property (TB,R,N) isFollowable;
@property (TB,R,N) isPrivate;
@property (T@,R,C,N) storeID;

/* class methods */
+[MPPumpkinProfileMetadata supportsSecureCoding];

/* instance methods */
-[MPPumpkinProfileMetadata initWithCoder:];
-[MPPumpkinProfileMetadata encodeWithCoder:];
-[MPPumpkinProfileMetadata name];
-[MPPumpkinProfileMetadata type];
-[MPPumpkinProfileMetadata copyWithZone:];
-[MPPumpkinProfileMetadata owner];
-[MPPumpkinProfileMetadata artworkRequestToken];
-[MPPumpkinProfileMetadata initWithPumpkinProfileDictionary:];
-[MPPumpkinProfileMetadata numberOfFollowees];
-[MPPumpkinProfileMetadata numberOfFollowers];
-[MPPumpkinProfileMetadata hasCurrentUserRequestedToFollowOwner];
-[MPPumpkinProfileMetadata hasOwnerRequestedToFollowCurrentUser];
-[MPPumpkinProfileMetadata isOwnerFollowedByCurrentUser];
-[MPPumpkinProfileMetadata biography];
-[MPPumpkinProfileMetadata isFollowable];
-[MPPumpkinProfileMetadata isPrivate];
-[MPPumpkinProfileMetadata storeID];
-[MPPumpkinProfileMetadata handle];

@end

@interface MPPurchaseCommand : MPRemoteCommand {
    /* instance variables */
    q _state;
}

@property (Tq,N,V_state) state;

/* instance methods */
-[MPPurchaseCommand state];
-[MPPurchaseCommand setState:];
-[MPPurchaseCommand _mediaRemoteCommandInfoOptions];

@end

@interface MPPurchaseCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    q _type;
    @"NSNumber" _trackID;
    @"NSString" _stationHash;
    @"NSNumber" _stationID;
}

@property (Tq,R,N,V_type) type;
@property (T@"NSNumber",R,N,V_trackID) trackID;
@property (T@"NSString",R,N,V_stationHash) stationHash;
@property (T@"NSNumber",R,N,V_stationID) stationID;

/* instance methods */
-[MPPurchaseCommandEvent type];
-[MPPurchaseCommandEvent stationID];
-[MPPurchaseCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPPurchaseCommandEvent trackID];
-[MPPurchaseCommandEvent stationHash];

@end

@interface MPQueryPlaybackContext : MPPlaybackContext {
    /* instance variables */
    @"MPMediaQuery" _query;
    @"NSDictionary" _startTimeModifications;
    @"NSDictionary" _endTimeModifications;
}

@property (T@"MPMediaQuery",R,N,V_query) query;
@property (T@"NSDictionary",C,N,V_startTimeModifications) startTimeModifications;
@property (T@"NSDictionary",C,N,V_endTimeModifications) endTimeModifications;

/* class methods */
+[MPQueryPlaybackContext queueFeederClass];

/* instance methods */
-[MPQueryPlaybackContext initWithCoder:];
-[MPQueryPlaybackContext encodeWithCoder:];
-[MPQueryPlaybackContext query];
-[MPQueryPlaybackContext descriptionComponents];
-[MPQueryPlaybackContext initWithQuery:];
-[MPQueryPlaybackContext startTimeModifications];
-[MPQueryPlaybackContext setStartTimeModifications:];
-[MPQueryPlaybackContext endTimeModifications];
-[MPQueryPlaybackContext setEndTimeModifications:];

@end

@interface MPQueueFeeder : NSObject <MPQueueBehaviorManaging, NSCoding> {
    /* instance variables */
    q _repeatType;
    q _shuffleType;
    @"NSMutableDictionary" _nextStartTimes;
    B _requiresQueueChangeVerification;
    @"<MPQueueFeederDelegate>" _delegate;
    Q _state;
    @"NSString" _playActivityFeatureName;
    @"NSData" _playActivityRecommendationData;
    @"NSString" _siriReferenceIdentifier;
    @"NSString" _playbackContextUniqueIdentifier;
    q _activeShuffleType;
    @"MPModelPlayEvent" _modelPlayEvent;
    {?="numberOfAvailableSkips"q"skipFrequency"q"skipInterval"d} _skipLimit;
}

@property (T@"NSString",C,N,V_playActivityFeatureName) playActivityFeatureName;
@property (T@"NSData",C,N,V_playActivityRecommendationData) playActivityRecommendationData;
@property (T@"NSString",C,N,V_siriReferenceIdentifier) siriReferenceIdentifier;
@property (T@"NSString",C,N,V_playbackContextUniqueIdentifier) playbackContextUniqueIdentifier;
@property (Tq,R,N) realRepeatType;
@property (Tq,R,N) realShuffleType;
@property (Tq,N,V_repeatType) repeatType;
@property (Tq,N,V_shuffleType) shuffleType;
@property (Tq,N,V_activeShuffleType) activeShuffleType;
@property (T@"MPModelPlayEvent",R,N,V_modelPlayEvent) modelPlayEvent;
@property (T@"<MPQueueFeederDelegate>",W,N,V_delegate) delegate;
@property (TQ,N,V_state) state;
@property (TB,N,V_requiresQueueChangeVerification) requiresQueueChangeVerification;
@property (TQ,R,N) itemCount;
@property (T#,R,N) itemClass;
@property (TB,R,N) canReorder;
@property (TB,R,N) playerPreparesItemsForPlaybackAsynchronously;
@property (T{?=qqd},N,V_skipLimit) skipLimit;
@property (TB,R,N) trackChangesCanEndPlayback;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) allowsUserVisibleUpcomingItems;
@property (TB,R,N) canSeek;
@property (TB,R,N) canSkipToPreviousItem;
@property (Tq,R,N) playbackMode;
@property (TB,R,N) userCanChangeShuffleAndRepeatType;

/* class methods */
+[MPQueueFeeder supportsStateRestoration];

/* instance methods */
-[MPQueueFeeder initWithCoder:];
-[MPQueueFeeder encodeWithCoder:];
-[MPQueueFeeder setDelegate:];
-[MPQueueFeeder delegate];
-[MPQueueFeeder state];
-[MPQueueFeeder setState:];
-[MPQueueFeeder preferredLanguages];
-[MPQueueFeeder playbackMode];
-[MPQueueFeeder indexOfItemWithIdentifier:];
-[MPQueueFeeder itemCount];
-[MPQueueFeeder siriReferenceIdentifier];
-[MPQueueFeeder copyRawItemAtIndex:];
-[MPQueueFeeder playbackInfoForIdentifier:];
-[MPQueueFeeder identifierAtIndex:];
-[MPQueueFeeder reloadWithPlaybackContext:completionHandler:];
-[MPQueueFeeder localizedAttributedPositionInPlaylistStringForItem:withRegularTextAttributes:emphasizedTextAttributes:];
-[MPQueueFeeder localizedPositionInPlaylistString:];
-[MPQueueFeeder itemClass];
-[MPQueueFeeder repeatType];
-[MPQueueFeeder shuffleType];
-[MPQueueFeeder itemForIndex:];
-[MPQueueFeeder hasValidItemAtIndex:];
-[MPQueueFeeder mediaItemAtIndex:];
-[MPQueueFeeder contentsDidChangeWithPreferredStartIndex:error:];
-[MPQueueFeeder _canPurgeNextStartTimes];
-[MPQueueFeeder canSkipItem:];
-[MPQueueFeeder allowsUserVisibleUpcomingItems];
-[MPQueueFeeder canSkipToPreviousItem];
-[MPQueueFeeder userCanChangeShuffleAndRepeatType];
-[MPQueueFeeder restoreState:];
-[MPQueueFeeder shouldReuseQueueFeederForPlaybackContext:];
-[MPQueueFeeder setNextStartTime:forIndentifier:];
-[MPQueueFeeder shuffleItemsWithAnchor:];
-[MPQueueFeeder reloadWithPlaybackContext:requireFinalTracklist:completionHandler:];
-[MPQueueFeeder errorResolverForItem:];
-[MPQueueFeeder shouldBeginPlaybackOfItem:error:];
-[MPQueueFeeder canReorder];
-[MPQueueFeeder itemTypeForIndex:];
-[MPQueueFeeder playerPreparesItemsForPlaybackAsynchronously];
-[MPQueueFeeder skipLimit];
-[MPQueueFeeder trackChangesCanEndPlayback];
-[MPQueueFeeder applyVolumeNormalizationForItem:];
-[MPQueueFeeder realRepeatType];
-[MPQueueFeeder realShuffleType];
-[MPQueueFeeder audioSessionModeForItemAtIndex:];
-[MPQueueFeeder hasItemForIndex:];
-[MPQueueFeeder initialPlaybackQueueDepthForStartingIndex:];
-[MPQueueFeeder metadataItemForIdentifier:];
-[MPQueueFeeder indexOfMediaItem:];
-[MPQueueFeeder mediaItemForIdentifier:];
-[MPQueueFeeder contentsDidChangeWithPreferredStartIndex:];
-[MPQueueFeeder contentsDidChangeWithReplacementPlaybackContext:];
-[MPQueueFeeder invalidateAssets];
-[MPQueueFeeder invalidateRealRepeatType];
-[MPQueueFeeder invalidateRealShuffleType];
-[MPQueueFeeder player:currentItemWillChangeFromItem:];
-[MPQueueFeeder player:currentItemDidChangeToItem:];
-[MPQueueFeeder player:shouldContinuePlaybackForNetworkType:returningError:];
-[MPQueueFeeder requiresQueueChangeVerification];
-[MPQueueFeeder setRequiresQueueChangeVerification:];
-[MPQueueFeeder setSkipLimit:];
-[MPQueueFeeder playActivityFeatureName];
-[MPQueueFeeder setPlayActivityFeatureName:];
-[MPQueueFeeder playActivityRecommendationData];
-[MPQueueFeeder setPlayActivityRecommendationData:];
-[MPQueueFeeder setSiriReferenceIdentifier:];
-[MPQueueFeeder playbackContextUniqueIdentifier];
-[MPQueueFeeder setPlaybackContextUniqueIdentifier:];
-[MPQueueFeeder setRepeatType:];
-[MPQueueFeeder setShuffleType:];
-[MPQueueFeeder activeShuffleType];
-[MPQueueFeeder setActiveShuffleType:];
-[MPQueueFeeder modelPlayEvent];
-[MPQueueFeeder itemForIdentifier:];
-[MPQueueFeeder pathAtIndex:];
-[MPQueueFeeder canSeek];

@end

@interface MPQueuePlayer : NSObject <MPAVRoutingControllerDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    Q _allowsExternalPlaybackRevisionID;
    @"MPAVRoutingController" _routingController;
    @"AVPlayerItem" _currentItem;
    {?="value"q"timescale"i"flags"I"epoch"q} _currentTime;
    B _isExternalPlaybackActive;
    B _pausedForPlaybackQueueTransaction;
    @"MPAVRoute" _lastPickedRoute;
    @? _playbackQueueCommitHandler;
    q _playbackQueueTransactionCount;
    @"AVQueuePlayer" _player;
    @"NSMutableArray" _queuedOperations;
    f _rate;
    f _rateBeforePlaybackQueueTransaction;
    B _routeDidChangeDuringPlaybackQueueTransaction;
    q _status;
    q _defaultItemEQPresetType;
    B _outputObscuredDueToInsufficientExternalProtection;
    Q _usesAudioOnlyModeForExternalPlaybackRevisionID;
    Q _usesExternalPlaybackWhileExternalScreenIsActiveRevisionID;
    f _playerRate;
}

@property (Tq,R,N) status;
@property (T@"NSError",R,N) error;
@property (Tf,R,N,V_playerRate) playerRate;
@property (Tf,N) rate;
@property (Tq,N) actionAtItemEnd;
@property (TB,N,GisClosedCaptionDisplayEnabled) closedCaptionDisplayEnabled;
@property (TB,R,N) allowsExternalPlayback;
@property (TB,R,N,GisExternalPlaybackActive) externalPlaybackActive;
@property (TB,R,N) usesExternalPlaybackWhileExternalScreenIsActive;
@property (TB,R,N) usesAudioOnlyModeForExternalPlayback;
@property (Tq,R,N) externalPlaybackType;
@property (Tq,N,V_defaultItemEQPresetType) defaultItemEQPresetType;
@property (TB,R,N) outputObscuredDueToInsufficientExternalProtection;
@property (TB,N) limitsBandwidthForCellularAccess;
@property (T@"AVPlayerItem",R,N) currentItem;
@property (T@?,C,N,V_playbackQueueCommitHandler) playbackQueueCommitHandler;
@property (TB,R,N) isPlaybackQueueTransactionActive;
@property (T@"NSArray",R,N) items;
@property (T@"AVPlayer",R,N) _player;
@property (Tq,R,N) _externalProtectionStatus;
@property (T@"NSString",C,N) externalPlaybackVideoGravity;
@property (T@,R,N) playerAVAudioSession;
@property (TB,N) disallowsAMRAudio;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPQueuePlayer init];
-[MPQueuePlayer dealloc];
-[MPQueuePlayer items];
-[MPQueuePlayer removeItem:];
-[MPQueuePlayer currentTime];
-[MPQueuePlayer observeValueForKeyPath:ofObject:change:context:];
-[MPQueuePlayer currentItem];
-[MPQueuePlayer _player];
-[MPQueuePlayer setRate:];
-[MPQueuePlayer rate];
-[MPQueuePlayer play];
-[MPQueuePlayer pause];
-[MPQueuePlayer status];
-[MPQueuePlayer isExternalPlaybackActive];
-[MPQueuePlayer disallowsAMRAudio];
-[MPQueuePlayer setDisallowsAMRAudio:];
-[MPQueuePlayer _setEQPreset:];
-[MPQueuePlayer allowsExternalPlayback];
-[MPQueuePlayer _setStoppingFadeOutDuration:];
-[MPQueuePlayer addBoundaryTimeObserverForTimes:queue:usingBlock:];
-[MPQueuePlayer setAllowsExternalPlayback:shouldIgnorePlaybackQueueTransactions:];
-[MPQueuePlayer isClosedCaptionDisplayEnabled];
-[MPQueuePlayer playerRate];
-[MPQueuePlayer usesExternalPlaybackWhileExternalScreenIsActive];
-[MPQueuePlayer setUsesExternalPlaybackWhileExternalScreenIsActive:shouldIgnorePlaybackQueueTransactions:];
-[MPQueuePlayer setClosedCaptionDisplayEnabled:];
-[MPQueuePlayer _userVolume];
-[MPQueuePlayer _setUserVolume:];
-[MPQueuePlayer externalPlaybackType];
-[MPQueuePlayer externalPlaybackVideoGravity];
-[MPQueuePlayer playerAVAudioSession];
-[MPQueuePlayer setExternalPlaybackVideoGravity:];
-[MPQueuePlayer setUsesAudioOnlyModeForExternalPlayback:shouldIgnorePlaybackQueueTransactions:];
-[MPQueuePlayer usesAudioOnlyModeForExternalPlayback];
-[MPQueuePlayer _CALayerDestinationIsTVOut];
-[MPQueuePlayer _setCALayerDestinationIsTVOut:];
-[MPQueuePlayer _setPreferredLanguageList:];
-[MPQueuePlayer _setPreparesItemsForPlaybackAsynchronously:];
-[MPQueuePlayer actionAtItemEnd];
-[MPQueuePlayer _resumePlayback:error:];
-[MPQueuePlayer _setExpectedAssetTypes:];
-[MPQueuePlayer routingControllerAvailableRoutesDidChange:];
-[MPQueuePlayer outputObscuredDueToInsufficientExternalProtection];
-[MPQueuePlayer limitsBandwidthForCellularAccess];
-[MPQueuePlayer setLimitsBandwidthForCellularAccess:];
-[MPQueuePlayer setMediaSelectionCriteria:forMediaCharacteristic:];
-[MPQueuePlayer beginPlaybackQueueTransactionAndPause:];
-[MPQueuePlayer setCurrentPlaybackQueueTransactionDisplayTime:];
-[MPQueuePlayer commitPlaybackQueueTransaction];
-[MPQueuePlayer defaultItemEQPresetType];
-[MPQueuePlayer insertItem:afterItem:];
-[MPQueuePlayer removeAllItems];
-[MPQueuePlayer _setWantsVolumeChangesWhenPausedOrInactive:];
-[MPQueuePlayer _currentItemDidChangeNotification:];
-[MPQueuePlayer advanceToNextItem];
-[MPQueuePlayer _externalProtectionStatus];
-[MPQueuePlayer prepareItem:withCompletionHandler:];
-[MPQueuePlayer setDefaultItemEQPresetType:];
-[MPQueuePlayer isPlaybackQueueTransactionActive];
-[MPQueuePlayer playbackQueueCommitHandler];
-[MPQueuePlayer setPlaybackQueueCommitHandler:];
-[MPQueuePlayer _setClientName:];
-[MPQueuePlayer error];
-[MPQueuePlayer removeTimeObserver:];
-[MPQueuePlayer addPeriodicTimeObserverForInterval:queue:usingBlock:];
-[MPQueuePlayer seekToTime:toleranceBefore:toleranceAfter:];
-[MPQueuePlayer seekToTime:toleranceBefore:toleranceAfter:completionHandler:];
-[MPQueuePlayer setActionAtItemEnd:];
-[MPQueuePlayer seekToTime:];

@end

@interface MPQuickPlayPlaybackQueue : MPRemotePlaybackQueue

@end

@interface MPRTCReportingAssetLoadEvent : MPRTCReportingEvent {
    /* instance variables */
    d _duration;
    @"NSError" _error;
}

@property (Td,N,V_duration) duration;
@property (T@"NSError",C,N,V_error) error;

/* instance methods */
-[MPRTCReportingAssetLoadEvent duration];
-[MPRTCReportingAssetLoadEvent setDuration:];
-[MPRTCReportingAssetLoadEvent rtcReportingCategory];
-[MPRTCReportingAssetLoadEvent rtcReportingType];
-[MPRTCReportingAssetLoadEvent newRTCReportingPayloadDictionary];
-[MPRTCReportingAssetLoadEvent error];
-[MPRTCReportingAssetLoadEvent setError:];

@end

@interface MPRTCReportingController : NSObject {
    /* instance variables */
    q _currentInterfaceType;
    @"MPAVItem" _currentItem;
    B _isReloadingWithPlaybackContext;
    @"MPQueueFeeder" _pendingFailureQueueFeeder;
    @"NSNumber" _tracklistStartUptime;
    @"MPRTCReportingSessionSummaryEvent" _tracklistSummaryEvent;
    @"NSMutableDictionary" _uniqueIdentifierToReportingSession;
    @"NSMutableDictionary" _uniqueIdentifierToSummaryEvent;
    i _clientType;
    @"NSString" _clientName;
    q _clientVersion;
    @"MPAVController" _player;
}

@property (T@"NSString",R,C,N,V_clientName) clientName;
@property (Ti,R,N,V_clientType) clientType;
@property (Tq,R,N,V_clientVersion) clientVersion;
@property (T@"MPAVController",R,W,N,V_player) player;

/* class methods */
+[MPRTCReportingController newHierarchyTokenFromParentToken:];
+[MPRTCReportingController defaultClientVersion];

/* instance methods */
-[MPRTCReportingController dealloc];
-[MPRTCReportingController clientName];
-[MPRTCReportingController clientType];
-[MPRTCReportingController clientVersion];
-[MPRTCReportingController _avControllerBufferingStateDidChangeNotification:];
-[MPRTCReportingController _avControllerItemWillChangeNotification:];
-[MPRTCReportingController _avControllerDidReloadWithPlaybackContextNotification:];
-[MPRTCReportingController _avControllerWillReloadWithPlaybackContextNotification:];
-[MPRTCReportingController _avControllerPlaylistManagerFailedToQueueNotification:];
-[MPRTCReportingController _avItemAssetLoadedNotification:];
-[MPRTCReportingController _avItemTypeDidChangeNotification:];
-[MPRTCReportingController _avItemSecureKeyDeliveryRequestDidFinishNotification:];
-[MPRTCReportingController _networkTypeDidChangeNotification:];
-[MPRTCReportingController _preparedSummaryEventForAVItem:];
-[MPRTCReportingController _configureStartupStateForSummaryEvent:withItem:];
-[MPRTCReportingController _configureBaseEventPropertiesForEvent:];
-[MPRTCReportingController _newReportingSession];
-[MPRTCReportingController _initializeReportingSession:forAVItem:];
-[MPRTCReportingController _completeSetupForReportingSession:avItem:fallbackQueueFeeder:];
-[MPRTCReportingController _setPerceivedTotalStartupTimeForItem:withSummaryEvent:];
-[MPRTCReportingController _reportingSessionForAVItem:];
-[MPRTCReportingController _completeSetupForReportingSession:avItem:];
-[MPRTCReportingController _isAVItemReadyForReportingSessionInitialization:];
-[MPRTCReportingController _isAVItemReadyForReportingSessionSetupCompletion:];
-[MPRTCReportingController _uniqueIdentifierForAVItem:];
-[MPRTCReportingController _handleDeallocationForUniqueIdentifier:];
-[MPRTCReportingController initWithPlayer:clientName:clientType:clientVersion:];
-[MPRTCReportingController player];

@end

@interface MPRTCReportingEvent : NSObject {
    /* instance variables */
    S _rtcReportingCategory;
    S _rtcReportingType;
    q _networkInterfaceType;
}

@property (TS,R,N,V_rtcReportingCategory) rtcReportingCategory;
@property (TS,R,N,V_rtcReportingType) rtcReportingType;
@property (Tq,N,V_networkInterfaceType) networkInterfaceType;

/* instance methods */
-[MPRTCReportingEvent newRTCReportingMessageDictionary];
-[MPRTCReportingEvent rtcReportingCategory];
-[MPRTCReportingEvent rtcReportingType];
-[MPRTCReportingEvent newRTCReportingPayloadDictionary];
-[MPRTCReportingEvent networkInterfaceType];
-[MPRTCReportingEvent setNetworkInterfaceType:];

@end

@interface MPRTCReportingNetworkInterfaceChangeEvent : MPRTCReportingEvent

/* instance methods */
-[MPRTCReportingNetworkInterfaceChangeEvent rtcReportingCategory];

@end

@interface MPRTCReportingPrepareInternalSessionOperation : MPAsyncOperation {
    /* instance variables */
    i _clientType;
    @"NSDictionary" _additionalUserInfo;
    @"NSString" _clientName;
    q _clientVersion;
    @ _hierarchyToken;
    @"NSString" _serviceIdentifier;
    q _sessionID;
    @? _responseHandler;
}

@property (T@"NSDictionary",C,N,V_additionalUserInfo) additionalUserInfo;
@property (T@"NSString",C,N,V_clientName) clientName;
@property (Ti,N,V_clientType) clientType;
@property (Tq,N,V_clientVersion) clientVersion;
@property (T@,&,N,V_hierarchyToken) hierarchyToken;
@property (T@"NSString",C,N,V_serviceIdentifier) serviceIdentifier;
@property (Tq,N,V_sessionID) sessionID;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* class methods */
+[MPRTCReportingPrepareInternalSessionOperation newHierarchyTokenFromParentToken:];
+[MPRTCReportingPrepareInternalSessionOperation isRTCReportingSupported];
+[MPRTCReportingPrepareInternalSessionOperation RTCReportingFrameworkPath];

/* instance methods */
-[MPRTCReportingPrepareInternalSessionOperation setSessionID:];
-[MPRTCReportingPrepareInternalSessionOperation sessionID];
-[MPRTCReportingPrepareInternalSessionOperation setClientName:];
-[MPRTCReportingPrepareInternalSessionOperation setClientType:];
-[MPRTCReportingPrepareInternalSessionOperation setClientVersion:];
-[MPRTCReportingPrepareInternalSessionOperation setHierarchyToken:];
-[MPRTCReportingPrepareInternalSessionOperation setServiceIdentifier:];
-[MPRTCReportingPrepareInternalSessionOperation additionalUserInfo];
-[MPRTCReportingPrepareInternalSessionOperation clientName];
-[MPRTCReportingPrepareInternalSessionOperation clientType];
-[MPRTCReportingPrepareInternalSessionOperation clientVersion];
-[MPRTCReportingPrepareInternalSessionOperation hierarchyToken];
-[MPRTCReportingPrepareInternalSessionOperation setAdditionalUserInfo:];
-[MPRTCReportingPrepareInternalSessionOperation responseHandler];
-[MPRTCReportingPrepareInternalSessionOperation setResponseHandler:];
-[MPRTCReportingPrepareInternalSessionOperation execute];
-[MPRTCReportingPrepareInternalSessionOperation serviceIdentifier];

@end

@interface MPRTCReportingSecureKeyLoadEvent : MPRTCReportingEvent {
    /* instance variables */
    d _duration;
    @"NSError" _error;
}

@property (Td,N,V_duration) duration;
@property (T@"NSError",C,N,V_error) error;

/* instance methods */
-[MPRTCReportingSecureKeyLoadEvent duration];
-[MPRTCReportingSecureKeyLoadEvent setDuration:];
-[MPRTCReportingSecureKeyLoadEvent rtcReportingCategory];
-[MPRTCReportingSecureKeyLoadEvent rtcReportingType];
-[MPRTCReportingSecureKeyLoadEvent newRTCReportingPayloadDictionary];
-[MPRTCReportingSecureKeyLoadEvent error];
-[MPRTCReportingSecureKeyLoadEvent setError:];

@end

@interface MPRTCReportingSession : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSDictionary" _additionalUserInfo;
    @"NSString" _clientName;
    i _clientType;
    q _clientVersion;
    B _hasCompleteSessionSetup;
    B _hasInitializedSession;
    @ _hierarchyToken;
    @"RTCReporting" _internalSession;
    @"NSOperationQueue" _operationQueue;
    @"NSMutableArray" _pendingReportingEvents;
    @"NSString" _serviceIdentifier;
    I _sessionID;
    @"NSDictionary" _sessionUserInfo;
}

@property (T@"NSDictionary",C,N) additionalUserInfo;
@property (T@"NSString",C,N) clientName;
@property (Ti,N) clientType;
@property (Tq,N) clientVersion;
@property (T@"NSString",C,N) serviceIdentifier;
@property (T@,&,N) hierarchyToken;
@property (TI,N) sessionID;
@property (TB,R,N) hasCompleteSessionSetup;
@property (TB,R,N) hasInitializedSession;

/* class methods */
+[MPRTCReportingSession newHierarchyTokenFromParentToken:];
+[MPRTCReportingSession _isRTCReportingSupported];
+[MPRTCReportingSession _recordEvent:withInternalSession:];

/* instance methods */
-[MPRTCReportingSession init];
-[MPRTCReportingSession setSessionID:];
-[MPRTCReportingSession sessionID];
-[MPRTCReportingSession setClientName:];
-[MPRTCReportingSession setClientType:];
-[MPRTCReportingSession setClientVersion:];
-[MPRTCReportingSession setHierarchyToken:];
-[MPRTCReportingSession setServiceIdentifier:];
-[MPRTCReportingSession hasCompleteSessionSetup];
-[MPRTCReportingSession hasInitializedSession];
-[MPRTCReportingSession additionalUserInfo];
-[MPRTCReportingSession clientName];
-[MPRTCReportingSession clientType];
-[MPRTCReportingSession clientVersion];
-[MPRTCReportingSession hierarchyToken];
-[MPRTCReportingSession setAdditionalUserInfo:];
-[MPRTCReportingSession initializeSession];
-[MPRTCReportingSession completeSessionSetup];
-[MPRTCReportingSession finalizeSession];
-[MPRTCReportingSession recordEvent:];
-[MPRTCReportingSession serviceIdentifier];

@end

@interface MPRTCReportingSessionSummaryEvent : MPRTCReportingEvent {
    /* instance variables */
    B _hadBlockingTracklistLoad;
    @"NSError" _assetLoadError;
    d _assetLoadDuration;
    q _blockingSecureKeyLoadCount;
    d _blockingSecureKeyLoadDuration;
    d _maximumSecureKeyLoadDuration;
    q _secureKeyLoadCount;
    @"NSError" _secureKeyError;
    @"NSError" _tracklistLoadError;
    d _tracklistLoadDuration;
    @"NSError" _playbackEndError;
    q _endReasonType;
    q _startupState;
    q _interfaceTypeChangeCount;
    q _startInterfaceType;
    @"NSNumber" _perceivedTotalStartupTime;
}

@property (T@"NSError",C,N,V_assetLoadError) assetLoadError;
@property (Td,N,V_assetLoadDuration) assetLoadDuration;
@property (Tq,N,V_blockingSecureKeyLoadCount) blockingSecureKeyLoadCount;
@property (Td,N,V_blockingSecureKeyLoadDuration) blockingSecureKeyLoadDuration;
@property (Td,N,V_maximumSecureKeyLoadDuration) maximumSecureKeyLoadDuration;
@property (Tq,N,V_secureKeyLoadCount) secureKeyLoadCount;
@property (T@"NSError",C,N,V_secureKeyError) secureKeyError;
@property (T@"NSError",C,N,V_tracklistLoadError) tracklistLoadError;
@property (Td,N,V_tracklistLoadDuration) tracklistLoadDuration;
@property (TB,N,V_hadBlockingTracklistLoad) hadBlockingTracklistLoad;
@property (T@"NSError",C,N,V_playbackEndError) playbackEndError;
@property (Tq,N,V_endReasonType) endReasonType;
@property (Tq,N,V_startupState) startupState;
@property (Tq,N,V_interfaceTypeChangeCount) interfaceTypeChangeCount;
@property (Tq,N,V_startInterfaceType) startInterfaceType;
@property (T@"NSNumber",C,N,V_perceivedTotalStartupTime) perceivedTotalStartupTime;

/* instance methods */
-[MPRTCReportingSessionSummaryEvent rtcReportingCategory];
-[MPRTCReportingSessionSummaryEvent newRTCReportingPayloadDictionary];
-[MPRTCReportingSessionSummaryEvent endReasonType];
-[MPRTCReportingSessionSummaryEvent setEndReasonType:];
-[MPRTCReportingSessionSummaryEvent assetLoadError];
-[MPRTCReportingSessionSummaryEvent setAssetLoadError:];
-[MPRTCReportingSessionSummaryEvent assetLoadDuration];
-[MPRTCReportingSessionSummaryEvent setAssetLoadDuration:];
-[MPRTCReportingSessionSummaryEvent blockingSecureKeyLoadCount];
-[MPRTCReportingSessionSummaryEvent setBlockingSecureKeyLoadCount:];
-[MPRTCReportingSessionSummaryEvent blockingSecureKeyLoadDuration];
-[MPRTCReportingSessionSummaryEvent setBlockingSecureKeyLoadDuration:];
-[MPRTCReportingSessionSummaryEvent maximumSecureKeyLoadDuration];
-[MPRTCReportingSessionSummaryEvent setMaximumSecureKeyLoadDuration:];
-[MPRTCReportingSessionSummaryEvent secureKeyLoadCount];
-[MPRTCReportingSessionSummaryEvent setSecureKeyLoadCount:];
-[MPRTCReportingSessionSummaryEvent secureKeyError];
-[MPRTCReportingSessionSummaryEvent setSecureKeyError:];
-[MPRTCReportingSessionSummaryEvent tracklistLoadError];
-[MPRTCReportingSessionSummaryEvent setTracklistLoadError:];
-[MPRTCReportingSessionSummaryEvent tracklistLoadDuration];
-[MPRTCReportingSessionSummaryEvent setTracklistLoadDuration:];
-[MPRTCReportingSessionSummaryEvent hadBlockingTracklistLoad];
-[MPRTCReportingSessionSummaryEvent setHadBlockingTracklistLoad:];
-[MPRTCReportingSessionSummaryEvent playbackEndError];
-[MPRTCReportingSessionSummaryEvent setPlaybackEndError:];
-[MPRTCReportingSessionSummaryEvent startupState];
-[MPRTCReportingSessionSummaryEvent setStartupState:];
-[MPRTCReportingSessionSummaryEvent interfaceTypeChangeCount];
-[MPRTCReportingSessionSummaryEvent setInterfaceTypeChangeCount:];
-[MPRTCReportingSessionSummaryEvent startInterfaceType];
-[MPRTCReportingSessionSummaryEvent setStartInterfaceType:];
-[MPRTCReportingSessionSummaryEvent perceivedTotalStartupTime];
-[MPRTCReportingSessionSummaryEvent setPerceivedTotalStartupTime:];

@end

@interface MPRadioController : NSObject <MPClientRadioController> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"BKSApplicationStateMonitor" _applicationStateMonitor;
    @"NSXPCConnection" _connection;
    B _hasLaunchedService;
    B _isRadioAvailable;
    @"BKSProcessAssertion" _remoteProcessAssertion;
    @? _remoteProcessAssertionCompletionHandler;
    q _remoteProcessAssertionCount;
}

@property (TB,R,N,GisRadioAvailable) radioAvailable;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPRadioController init];
-[MPRadioController dealloc];
-[MPRadioController _getConnectionWithCompletionHandler:];
-[MPRadioController _setRadioAvailable:];
-[MPRadioController _endRemoteProcessAssertion];
-[MPRadioController _beginRemoteProcessAssertionWithCompletionHandler:];
-[MPRadioController clientRadioControllerRadioAvailabilityDidChange:];
-[MPRadioController clientRadioControllerRecentStationsDidChange];
-[MPRadioController isRadioAvailable];
-[MPRadioController getRecentStationGroupsWithCompletionHandler:];

@end

@interface MPRadioLibrary : NSObject {
    /* instance variables */
    @"MPRadioController" _radioController;
}

@property (TB,R,N) isEnabled;
@property (TQ,R,N) stationCount;
@property (T@"NSArray",R,N) stations;

/* class methods */
+[MPRadioLibrary defaultRadioLibrary];

/* instance methods */
-[MPRadioLibrary init];
-[MPRadioLibrary dealloc];
-[MPRadioLibrary isEnabled];
-[MPRadioLibrary stations];
-[MPRadioLibrary getRecentStationGroupsWithCompletionHandler:];
-[MPRadioLibrary _radioAvailabilityDidChangeNotification:];
-[MPRadioLibrary _radioRecentStationsDidChangeNotification:];
-[MPRadioLibrary _radioModel];
-[MPRadioLibrary stationCount];
-[MPRadioLibrary stationWithIdentifier:];
-[MPRadioLibrary addStationBasedOnTrackIDs:completion:];
-[MPRadioLibrary _radioModelDidChangeNotification:];

@end

@interface MPRadioRecentStationsGroup : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _localizedTitle;
    @"NSArray" _stations;
}

@property (T@"NSString",C,N,V_localizedTitle) localizedTitle;
@property (T@"NSArray",C,N,V_stations) stations;

/* class methods */
+[MPRadioRecentStationsGroup supportsSecureCoding];

/* instance methods */
-[MPRadioRecentStationsGroup initWithCoder:];
-[MPRadioRecentStationsGroup encodeWithCoder:];
-[MPRadioRecentStationsGroup localizedTitle];
-[MPRadioRecentStationsGroup setLocalizedTitle:];
-[MPRadioRecentStationsGroup stations];
-[MPRadioRecentStationsGroup setStations:];

@end

@interface MPRadioStation : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"RadioStation" _station;
}

@property (T@"RadioStation",R,N,G_station) _station;
@property (Tq,R,N) uniqueIdentifier;
@property (T@"NSString",R,N) localizedName;
@property (T@"NSString",R,N) localizedDescription;

/* class methods */
+[MPRadioStation supportsSecureCoding];

/* instance methods */
-[MPRadioStation initWithCoder:];
-[MPRadioStation encodeWithCoder:];
-[MPRadioStation isEqual:];
-[MPRadioStation localizedDescription];
-[MPRadioStation copyWithZone:];
-[MPRadioStation localizedName];
-[MPRadioStation uniqueIdentifier];
-[MPRadioStation _station];
-[MPRadioStation initWithStation:];

@end

@interface MPRadioStationRemotePlaybackQueue : MPRemotePlaybackQueue {
    /* instance variables */
    q _stationID;
    @"NSString" _stationStringID;
}

@property (Tq,R,N,V_stationID) stationID;
@property (T@"NSString",R,N,V_stationStringID) stationStringID;

/* instance methods */
-[MPRadioStationRemotePlaybackQueue description];
-[MPRadioStationRemotePlaybackQueue stationID];
-[MPRadioStationRemotePlaybackQueue initWithMediaRemotePlaybackQueue:];
-[MPRadioStationRemotePlaybackQueue verifyWithError:];
-[MPRadioStationRemotePlaybackQueue stationStringID];

@end

@interface MPRatingCommand : MPRemoteCommand {
    /* instance variables */
    f _minimumRating;
    f _maximumRating;
}

@property (Tf,N,V_minimumRating) minimumRating;
@property (Tf,N,V_maximumRating) maximumRating;

/* instance methods */
-[MPRatingCommand _mediaRemoteCommandInfoOptions];
-[MPRatingCommand setMinimumRating:];
-[MPRatingCommand setMaximumRating:];
-[MPRatingCommand newCommandEventWithRating:];
-[MPRatingCommand minimumRating];
-[MPRatingCommand maximumRating];

@end

@interface MPRatingCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    f _rating;
}

@property (Tf,R,N,V_rating) rating;

/* instance methods */
-[MPRatingCommandEvent rating];
-[MPRatingCommandEvent initWithCommand:mediaRemoteType:options:];

@end

@interface MPReflectionImageView : _UIReflectingView {
    /* instance variables */
    @"UIImageView" _imageView;
    B _squareImage;
}

@property (T@"UIImage",&,N) image;
@property (TB,N,V_squareImage) squareImage;
@property (T@"UIImageView",R,N,V_imageView) imageView;

/* class methods */
+[MPReflectionImageView defaultReflectionHeight];

/* instance methods */
-[MPReflectionImageView initWithFrame:];
-[MPReflectionImageView setImage:];
-[MPReflectionImageView image];
-[MPReflectionImageView imageView];
-[MPReflectionImageView setSquareImage:];
-[MPReflectionImageView setReflectionVisible:withDuration:];
-[MPReflectionImageView setFrame:withReflectionHeight:];
-[MPReflectionImageView albumArtImage];
-[MPReflectionImageView setAlbumVisible:reflectionVisible:];
-[MPReflectionImageView squareImage];

@end

@interface MPRemoteCommand : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSMutableArray" _targetInvocations;
    @"NSString" _contextID;
    B _enabled;
    B _observing;
    I _mediaRemoteCommandType;
    @"<MPRemoteCommandDelegate_Internal>" _commandCenterDelegate;
    @"<MPRemoteCommandDelegate_Private>" _delegate;
}

@property (T@"<MPRemoteCommandDelegate_Internal>",W,N,V_commandCenterDelegate) commandCenterDelegate;
@property (TB,N,GisObserving,V_observing) observing;
@property (TB,R,N) hasTargets;
@property (TB,R,N,GisSupported) supported;
@property (TB,R,N,GisSupportedAndEnabled) supportedAndEnabled;
@property (TI,R,N,V_mediaRemoteCommandType) mediaRemoteCommandType;
@property (T@"<MPRemoteCommandDelegate_Private>",W,N,V_delegate) delegate;
@property (TB,N,GisEnabled,V_enabled) enabled;

/* instance methods */
-[MPRemoteCommand setDelegate:];
-[MPRemoteCommand delegate];
-[MPRemoteCommand setEnabled:];
-[MPRemoteCommand isEnabled];
-[MPRemoteCommand removeTarget:action:];
-[MPRemoteCommand addTarget:action:];
-[MPRemoteCommand removeTarget:];
-[MPRemoteCommand isSupported];
-[MPRemoteCommand createCommandInfoRepresentation];
-[MPRemoteCommand mediaRemoteCommandType];
-[MPRemoteCommand newCommandEventWithCommandType:options:];
-[MPRemoteCommand invokeCommandWithEvent:completion:];
-[MPRemoteCommand initWithMediaRemoteCommandType:];
-[MPRemoteCommand setCommandCenterDelegate:];
-[MPRemoteCommand hasTargets];
-[MPRemoteCommand notifyPropagatablePropertyChanged];
-[MPRemoteCommand _addTarget:action:retainTarget:];
-[MPRemoteCommand _mediaRemoteCommandInfoOptions];
-[MPRemoteCommand isSupportedForContentItemIdentifier:];
-[MPRemoteCommand isEnabledForContentItemIdentifier:];
-[MPRemoteCommand addTargetWithHandler:];
-[MPRemoteCommand isSupportedAndEnabled];
-[MPRemoteCommand newCommandEvent];
-[MPRemoteCommand newCommandEventWithContentItemIdentifier:];
-[MPRemoteCommand newCommandEventWithPlaybackQueueOffset:];
-[MPRemoteCommand newSeekCommandEventWithType:];
-[MPRemoteCommand commandCenterDelegate];
-[MPRemoteCommand isObserving];
-[MPRemoteCommand setObserving:];

@end

@interface MPRemoteCommandCenter : NSObject <MPRemoteCommandDelegate_Internal> {
    /* instance variables */
    @"MPRemoteControlOrigin" _origin;
    @"NSBundle" _bundle;
    B _observing;
    @"NSMutableArray" _activeCommands;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    ^v _mediaRemoteCommandHandler;
    B _scheduledSupportedCommandsChangedNotification;
    B _canBeNowPlayingApplication;
    B _handlingPlaybackQueueCommands;
    @"MPRemoteCommand" _pauseCommand;
    @"MPRemoteCommand" _playCommand;
    @"MPRemoteCommand" _stopCommand;
    @"MPRemoteCommand" _togglePlayPauseCommand;
    @"MPRemoteCommand" _enableLanguageOptionCommand;
    @"MPRemoteCommand" _disableLanguageOptionCommand;
    @"MPRemoteCommand" _nextTrackCommand;
    @"MPRemoteCommand" _previousTrackCommand;
    @"MPSkipIntervalCommand" _skipForwardCommand;
    @"MPSkipIntervalCommand" _skipBackwardCommand;
    @"MPRemoteCommand" _seekForwardCommand;
    @"MPRemoteCommand" _seekBackwardCommand;
    @"MPRatingCommand" _ratingCommand;
    @"MPChangePlaybackRateCommand" _changePlaybackRateCommand;
    @"MPFeedbackCommand" _likeCommand;
    @"MPFeedbackCommand" _dislikeCommand;
    @"MPFeedbackCommand" _bookmarkCommand;
    @"MPChangePlaybackPositionCommand" _changePlaybackPositionCommand;
    @"MPChangeRepeatModeCommand" _changeRepeatModeCommand;
    @"MPChangeShuffleModeCommand" _changeShuffleModeCommand;
    @"MPRemoteCommand" _specialSeekForwardCommand;
    @"MPRemoteCommand" _specialSeekBackwardCommand;
    @"MPPurchaseCommand" _buyTrackCommand;
    @"MPPurchaseCommand" _buyAlbumCommand;
    @"MPPurchaseCommand" _preOrderAlbumCommand;
    @"MPPurchaseCommand" _cancelDownloadCommand;
    @"MPAdvanceShuffleModeCommand" _advanceShuffleModeCommand;
    @"MPAdvanceRepeatModeCommand" _advanceRepeatModeCommand;
    @"MPRemoteCommand" _createRadioStationCommand;
    @"MPSetPlaybackQueueCommand" _setPlaybackQueueCommand;
    @"MPInsertIntoPlaybackQueueCommand" _insertIntoPlaybackQueueCommand;
    @"MPRemoteCommand" _removeFromPlaybackQueueCommand;
    @"MPReorderQueueCommand" _reorderQueueCommand;
    @"MPRemoteCommand" _playItemInQueueCommand;
    @"MPFeedbackCommand" _addNowPlayingItemToLibraryCommand;
    @"MPFeedbackCommand" _addItemToLibraryCommand;
    @"MPChangePlaybackProgressCommand" _changePlaybackProgressCommand;
}

@property (T@"MPRemoteCommand",R,N,V_specialSeekForwardCommand) specialSeekForwardCommand;
@property (T@"MPRemoteCommand",R,N,V_specialSeekBackwardCommand) specialSeekBackwardCommand;
@property (T@"MPPurchaseCommand",R,N,V_buyTrackCommand) buyTrackCommand;
@property (T@"MPPurchaseCommand",R,N,V_buyAlbumCommand) buyAlbumCommand;
@property (T@"MPPurchaseCommand",R,N,V_preOrderAlbumCommand) preOrderAlbumCommand;
@property (T@"MPPurchaseCommand",R,N,V_cancelDownloadCommand) cancelDownloadCommand;
@property (T@"MPAdvanceShuffleModeCommand",R,N,V_advanceShuffleModeCommand) advanceShuffleModeCommand;
@property (T@"MPAdvanceRepeatModeCommand",R,N,V_advanceRepeatModeCommand) advanceRepeatModeCommand;
@property (T@"MPRemoteCommand",R,N,V_removeFromPlaybackQueueCommand) removeFromPlaybackQueueCommand;
@property (T@"MPReorderQueueCommand",R,N,V_reorderQueueCommand) reorderQueueCommand;
@property (T@"MPRemoteCommand",R,N,V_playItemInQueueCommand) playItemInQueueCommand;
@property (T@"MPRemoteCommand",R,N,V_createRadioStationCommand) createRadioStationCommand;
@property (T@"MPSetPlaybackQueueCommand",R,N,V_setPlaybackQueueCommand) setPlaybackQueueCommand;
@property (T@"MPInsertIntoPlaybackQueueCommand",R,N,V_insertIntoPlaybackQueueCommand) insertIntoPlaybackQueueCommand;
@property (T@"MPFeedbackCommand",R,N,V_addNowPlayingItemToLibraryCommand) addNowPlayingItemToLibraryCommand;
@property (T@"MPFeedbackCommand",R,N,V_addItemToLibraryCommand) addItemToLibraryCommand;
@property (T@"MPChangePlaybackProgressCommand",R,N,V_changePlaybackProgressCommand) changePlaybackProgressCommand;
@property (T@"NSArray",R,N,G_activeCommands) activeCommands;
@property (T@"MPRemoteCommand",R,N,V_pauseCommand) pauseCommand;
@property (T@"MPRemoteCommand",R,N,V_playCommand) playCommand;
@property (T@"MPRemoteCommand",R,N,V_stopCommand) stopCommand;
@property (T@"MPRemoteCommand",R,N,V_togglePlayPauseCommand) togglePlayPauseCommand;
@property (T@"MPRemoteCommand",R,N,V_enableLanguageOptionCommand) enableLanguageOptionCommand;
@property (T@"MPRemoteCommand",R,N,V_disableLanguageOptionCommand) disableLanguageOptionCommand;
@property (T@"MPChangePlaybackRateCommand",R,N,V_changePlaybackRateCommand) changePlaybackRateCommand;
@property (T@"MPChangeRepeatModeCommand",R,N,V_changeRepeatModeCommand) changeRepeatModeCommand;
@property (T@"MPChangeShuffleModeCommand",R,N,V_changeShuffleModeCommand) changeShuffleModeCommand;
@property (T@"MPRemoteCommand",R,N,V_nextTrackCommand) nextTrackCommand;
@property (T@"MPRemoteCommand",R,N,V_previousTrackCommand) previousTrackCommand;
@property (T@"MPSkipIntervalCommand",R,N,V_skipForwardCommand) skipForwardCommand;
@property (T@"MPSkipIntervalCommand",R,N,V_skipBackwardCommand) skipBackwardCommand;
@property (T@"MPRemoteCommand",R,N,V_seekForwardCommand) seekForwardCommand;
@property (T@"MPRemoteCommand",R,N,V_seekBackwardCommand) seekBackwardCommand;
@property (T@"MPChangePlaybackPositionCommand",R,N,V_changePlaybackPositionCommand) changePlaybackPositionCommand;
@property (T@"MPRatingCommand",R,N,V_ratingCommand) ratingCommand;
@property (T@"MPFeedbackCommand",R,N,V_likeCommand) likeCommand;
@property (T@"MPFeedbackCommand",R,N,V_dislikeCommand) dislikeCommand;
@property (T@"MPFeedbackCommand",R,N,V_bookmarkCommand) bookmarkCommand;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPRemoteCommandCenter sharedCommandCenter];

/* instance methods */
-[MPRemoteCommandCenter dealloc];
-[MPRemoteCommandCenter _setupNotifications];
-[MPRemoteCommandCenter initWithOrigin:bundle:];
-[MPRemoteCommandCenter startMediaRemoteSync];
-[MPRemoteCommandCenter stopMediaRemoteSync];
-[MPRemoteCommandCenter _scheduleSupportedCommandsChanged];
-[MPRemoteCommandCenter _activeCommands];
-[MPRemoteCommandCenter _pushMediaRemoteCommand:withOptions:completion:];
-[MPRemoteCommandCenter dispatchCommandEvent:completion:];
-[MPRemoteCommandCenter _setupMediaRemoteCommandHandler];
-[MPRemoteCommandCenter _teardownMediaRemoteCommandHandler];
-[MPRemoteCommandCenter _teardownNotifications];
-[MPRemoteCommandCenter _createRemoteCommandWithConcreteClass:mediaRemoteType:];
-[MPRemoteCommandCenter _commandTargetsDidChangeNotification:];
-[MPRemoteCommandCenter _playbackQueueDelegateDidChangeNotification:];
-[MPRemoteCommandCenter _copySupportedCommands];
-[MPRemoteCommandCenter removeFromPlaybackQueueCommand];
-[MPRemoteCommandCenter _handleRemoveCommand:];
-[MPRemoteCommandCenter reorderQueueCommand];
-[MPRemoteCommandCenter _handleReorderCommand:];
-[MPRemoteCommandCenter playItemInQueueCommand];
-[MPRemoteCommandCenter _handlePlayItemCommand:];
-[MPRemoteCommandCenter remoteCommandDidMutatePropagatableProperty:];
-[MPRemoteCommandCenter _pushMediaRemoteCommand:withOptions:];
-[MPRemoteCommandCenter pauseCommand];
-[MPRemoteCommandCenter playCommand];
-[MPRemoteCommandCenter stopCommand];
-[MPRemoteCommandCenter togglePlayPauseCommand];
-[MPRemoteCommandCenter enableLanguageOptionCommand];
-[MPRemoteCommandCenter disableLanguageOptionCommand];
-[MPRemoteCommandCenter nextTrackCommand];
-[MPRemoteCommandCenter previousTrackCommand];
-[MPRemoteCommandCenter skipForwardCommand];
-[MPRemoteCommandCenter skipBackwardCommand];
-[MPRemoteCommandCenter seekForwardCommand];
-[MPRemoteCommandCenter seekBackwardCommand];
-[MPRemoteCommandCenter ratingCommand];
-[MPRemoteCommandCenter changePlaybackRateCommand];
-[MPRemoteCommandCenter likeCommand];
-[MPRemoteCommandCenter dislikeCommand];
-[MPRemoteCommandCenter bookmarkCommand];
-[MPRemoteCommandCenter changePlaybackPositionCommand];
-[MPRemoteCommandCenter changeRepeatModeCommand];
-[MPRemoteCommandCenter changeShuffleModeCommand];
-[MPRemoteCommandCenter specialSeekForwardCommand];
-[MPRemoteCommandCenter specialSeekBackwardCommand];
-[MPRemoteCommandCenter buyTrackCommand];
-[MPRemoteCommandCenter buyAlbumCommand];
-[MPRemoteCommandCenter preOrderAlbumCommand];
-[MPRemoteCommandCenter cancelDownloadCommand];
-[MPRemoteCommandCenter advanceShuffleModeCommand];
-[MPRemoteCommandCenter advanceRepeatModeCommand];
-[MPRemoteCommandCenter createRadioStationCommand];
-[MPRemoteCommandCenter setPlaybackQueueCommand];
-[MPRemoteCommandCenter insertIntoPlaybackQueueCommand];
-[MPRemoteCommandCenter addNowPlayingItemToLibraryCommand];
-[MPRemoteCommandCenter addItemToLibraryCommand];
-[MPRemoteCommandCenter changePlaybackProgressCommand];

@end

@interface MPRemoteCommandEvent : NSObject {
    /* instance variables */
    @"NSDictionary" _mediaRemoteOptions;
    @"NSString" _contextID;
    @"MPRemoteCommand" _command;
    d _timestamp;
}

@property (T@"MPRemoteCommand",R,N,V_command) command;
@property (Td,R,N,V_timestamp) timestamp;

/* class methods */
+[MPRemoteCommandEvent eventWithCommand:mediaRemoteType:options:];

/* instance methods */
-[MPRemoteCommandEvent init];
-[MPRemoteCommandEvent timestamp];
-[MPRemoteCommandEvent contextID];
-[MPRemoteCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPRemoteCommandEvent mediaRemoteOptions];
-[MPRemoteCommandEvent contentItemID];
-[MPRemoteCommandEvent playbackQueueOffset];
-[MPRemoteCommandEvent command];

@end

@interface MPRemoteControlOrigin : NSObject {
    /* instance variables */
    ^{_MROrigin=} _origin;
}

@property (T^{_MROrigin=},R,N,V_origin) origin;
@property (T@"NSString",R,N) name;
@property (Tq,R,N) type;
@property (TB,R,N,GisLocalOrigin) localOrigin;

/* class methods */
+[MPRemoteControlOrigin localOrigin];
+[MPRemoteControlOrigin getRemoteControlOriginsWithCompletion:];
+[MPRemoteControlOrigin getActiveOriginWithCompletion:];
+[MPRemoteControlOrigin beginListeningForOriginNotifications];
+[MPRemoteControlOrigin endListeningForOriginNotifications];

/* instance methods */
-[MPRemoteControlOrigin dealloc];
-[MPRemoteControlOrigin name];
-[MPRemoteControlOrigin type];
-[MPRemoteControlOrigin origin];
-[MPRemoteControlOrigin initWithMROrigin:];
-[MPRemoteControlOrigin isLocalOrigin];

@end

@interface MPRemoteMediaPickerController : _UIRemoteViewController {
    /* instance variables */
    @"MPMediaPickerController" _mediaPickerController;
}

@property (T@"MPMediaPickerController",W,N,V_mediaPickerController) mediaPickerController;

/* class methods */
+[MPRemoteMediaPickerController serviceViewControllerInterface];
+[MPRemoteMediaPickerController exportedInterface];
+[MPRemoteMediaPickerController shouldPropagateAppearanceCustomizations];

/* instance methods */
-[MPRemoteMediaPickerController viewServiceDidTerminateWithError:];
-[MPRemoteMediaPickerController setMediaPickerController:];
-[MPRemoteMediaPickerController remoteMediaPickerDidPickMediaItems:];
-[MPRemoteMediaPickerController remoteMediaPickerDidCancel];
-[MPRemoteMediaPickerController mediaPickerController];

@end

@interface MPRemotePlaybackQueue : NSObject {
    /* instance variables */
    ^{_MRSystemAppPlaybackQueue=} _mediaRemotePlaybackQueue;
    @"NSDictionary" _userInfo;
}

@property (T@"NSDictionary",R,N,V_userInfo) userInfo;
@property (TB,R,N,GisRequestingImmediatePlayback) requestingImmediatePlayback;
@property (TB,R,N) shouldOverrideManuallyCuratedQueue;

/* class methods */
+[MPRemotePlaybackQueue queueWithMediaRemotePlaybackQueue:];
+[MPRemotePlaybackQueue registerRemotePlaybackQueueClass:forPlaybackQueueType:];

/* instance methods */
-[MPRemotePlaybackQueue init];
-[MPRemotePlaybackQueue dealloc];
-[MPRemotePlaybackQueue userInfo];
-[MPRemotePlaybackQueue initWithMediaRemotePlaybackQueue:];
-[MPRemotePlaybackQueue isRequestingImmediatePlayback];
-[MPRemotePlaybackQueue shouldOverrideManuallyCuratedQueue];
-[MPRemotePlaybackQueue verifyWithError:];

@end

@interface MPRemoteRadioController : NSObject <MPServiceRadioController, NSXPCListenerDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSMutableSet" _connections;
    B _hasRefreshedStations;
    @"NSXPCListener" _listener;
    @"RadioAvailabilityController" _availabilityController;
    @"RadioRecentStationsController" _recentStationsController;
}

@property (T@"RadioAvailabilityController",&,N,V_availabilityController) availabilityController;
@property (T@"RadioRecentStationsController",&,N,V_recentStationsController) recentStationsController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPRemoteRadioController init];
-[MPRemoteRadioController dealloc];
-[MPRemoteRadioController start];
-[MPRemoteRadioController listener:shouldAcceptNewConnection:];
-[MPRemoteRadioController serviceRadioControllerGetRecentStationGroupsWithCompletionHandler:];
-[MPRemoteRadioController serviceRadioControllerGetRadioAvailabilityWithCompletionHandler:];
-[MPRemoteRadioController _removeConnection:];
-[MPRemoteRadioController _addConnection:];
-[MPRemoteRadioController _radioAvailabilityControllerRadioAvailableDidChangeNotification:];
-[MPRemoteRadioController _recentStationsControllerDidChangeStationsNotification:];
-[MPRemoteRadioController setAvailabilityController:];
-[MPRemoteRadioController setRecentStationsController:];
-[MPRemoteRadioController availabilityController];
-[MPRemoteRadioController recentStationsController];

@end

@interface MPReorderQueueCommand : MPRemoteCommand

/* instance methods */
-[MPReorderQueueCommand newCommandEventWithInsertingContentItemID:afterContentItemID:];

@end

@interface MPReorderQueueCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    @"NSString" _insertAfterContextItemID;
    @"NSNumber" _destinationOffset;
}

@property (T@"NSString",R,N,V_insertAfterContextItemID) insertAfterContextItemID;
@property (T@"NSNumber",R,N,V_destinationOffset) destinationOffset;

/* instance methods */
-[MPReorderQueueCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPReorderQueueCommandEvent insertAfterContextItemID];
-[MPReorderQueueCommandEvent destinationOffset];

@end

@interface MPRestrictionsMonitor : NSObject <MCProfileConnectionObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSMutableDictionary" _cachedSettings;
    @"MCProfileConnection" _connection;
    B _allowsAccountModification;
    B _allowsDeletion;
    B _allowsExplicitContent;
    B _allowsStorePurchases;
    B _allowsRadioPurchases;
}

@property (TB,R,N,V_allowsAccountModification) allowsAccountModification;
@property (TB,R,N,V_allowsDeletion) allowsDeletion;
@property (TB,R,N,V_allowsExplicitContent) allowsExplicitContent;
@property (TB,R,N,V_allowsStorePurchases) allowsStorePurchases;
@property (TB,R,N,V_allowsRadioPurchases) allowsRadioPurchases;
@property (Tq,R,N) maximumTVShowRating;
@property (Tq,R,N) maximumMovieRating;
@property (TB,R,N) hasRestrictionsPasscode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPRestrictionsMonitor sharedRestrictionsMonitor];

/* instance methods */
-[MPRestrictionsMonitor init];
-[MPRestrictionsMonitor dealloc];
-[MPRestrictionsMonitor allowsExplicitContent];
-[MPRestrictionsMonitor maximumTVShowRating];
-[MPRestrictionsMonitor maximumMovieRating];
-[MPRestrictionsMonitor profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[MPRestrictionsMonitor allowsStorePurchases];
-[MPRestrictionsMonitor _updateWithCanPostNotifications:];
-[MPRestrictionsMonitor _cacheValue:forSetting:];
-[MPRestrictionsMonitor _isRunningInStoreDemoMode];
-[MPRestrictionsMonitor hasRestrictionsPasscode];
-[MPRestrictionsMonitor allowsAccountModification];
-[MPRestrictionsMonitor allowsDeletion];
-[MPRestrictionsMonitor allowsRadioPurchases];
-[MPRestrictionsMonitor effectiveValueForSetting:];

@end

@interface MPRotatingViewController : UIViewController {
    /* instance variables */
    @? _block;
}

/* instance methods */
-[MPRotatingViewController supportedInterfaceOrientations];
-[MPRotatingViewController shouldAutorotate];
-[MPRotatingViewController initWithValidInterfaceOrientationsBlock:];

@end

@interface MPSSLookupResponseTransformContext : NSObject {
    /* instance variables */
    @"MPMediaItem" _collectionRepresentativeItem;
}

@property (T@"MPMediaItem",&,N,V_collectionRepresentativeItem) collectionRepresentativeItem;

/* instance methods */
-[MPSSLookupResponseTransformContext initWithCollectionRepresentativeItem:];
-[MPSSLookupResponseTransformContext collectionRepresentativeItem];
-[MPSSLookupResponseTransformContext setCollectionRepresentativeItem:];

@end

@interface MPSectionedCollection : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSArray" _sectionedItems;
    @"NSArray" _sections;
}

@property (T@,R,N) firstSection;
@property (T@,R,N) lastSection;
@property (T@,R,N) firstItem;
@property (T@,R,N) lastItem;
@property (Tq,R,N) totalItemCount;

/* instance methods */
-[MPSectionedCollection init];
-[MPSectionedCollection description];
-[MPSectionedCollection debugDescription];
-[MPSectionedCollection numberOfItemsInSection:];
-[MPSectionedCollection numberOfSections];
-[MPSectionedCollection copyWithZone:];
-[MPSectionedCollection firstItem];
-[MPSectionedCollection mutableCopyWithZone:];
-[MPSectionedCollection sectionAtIndex:];
-[MPSectionedCollection enumerateItemIdentifiersUsingBlock:];
-[MPSectionedCollection _initializeAsEmptySectionedCollection];
-[MPSectionedCollection itemAtIndexPath:];
-[MPSectionedCollection totalItemCount];
-[MPSectionedCollection lastItem];
-[MPSectionedCollection enumerateSectionsUsingBlock:];
-[MPSectionedCollection enumerateItemsInSectionAtIndex:usingBlock:];
-[MPSectionedCollection enumerateItemsUsingBlock:];
-[MPSectionedCollection firstSection];
-[MPSectionedCollection globalIndexForIndexPath:];
-[MPSectionedCollection indexPathForGlobalIndex:];
-[MPSectionedCollection itemsInSectionAtIndex:];
-[MPSectionedCollection hasSameContentAsSectionedCollection:];
-[MPSectionedCollection changeDetailsToSectionedCollection:isEqualBlock:isUpdatedBlock:];
-[MPSectionedCollection identifiersForItemAtIndexPath:];
-[MPSectionedCollection identifiersForSectionAtIndex:];
-[MPSectionedCollection indexPathForItemWithIdentifiersIntersectingSet:];
-[MPSectionedCollection enumerateSectionIdentifiersUsingBlock:];
-[MPSectionedCollection lastSection];

@end

@interface MPSeekCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    Q _type;
}

@property (TQ,R,N,V_type) type;

/* instance methods */
-[MPSeekCommandEvent type];
-[MPSeekCommandEvent initWithCommand:mediaRemoteType:options:];

@end

@interface MPServerObject : NSObject {
    /* instance variables */
    i _clientPID;
    ^{?=[8I]} _clientAuditToken;
    @"NSString" _clientBundleIdentifier;
    @"NSString" _clientBundleVersion;
    @"NSMutableArray" _deferredInvocations;
}

@property (T@"NSMutableArray",&,N,V_deferredInvocations) deferredInvocations;
@property (Ti,R,N,V_clientPID) clientPID;
@property (T^{?=[8I]},R,N,V_clientAuditToken) clientAuditToken;
@property (T@"NSString",R,C,N,V_clientBundleIdentifier) clientBundleIdentifier;
@property (T@"NSString",R,C,N,V_clientBundleVersion) clientBundleVersion;

/* class methods */
+[MPServerObject _center];

/* instance methods */
-[MPServerObject init];
-[MPServerObject clientPID];
-[MPServerObject clientAuditToken];
-[MPServerObject _registerNotificationsForSelectors];
-[MPServerObject _forwardMessage:userInfo:auditToken:];
-[MPServerObject shouldDelayInvocation:];
-[MPServerObject performDelayedInvocationsIfNeeded];
-[MPServerObject clientBundleIdentifier];
-[MPServerObject clientBundleVersion];
-[MPServerObject deferredInvocations];
-[MPServerObject setDeferredInvocations:];

@end

@interface MPServerObjectProxy : NSObject {
    /* instance variables */
    b1 _didPrepareForRemoteSelectorInvocation;
    b1 _lastPrepareForRemoteSelectorInvocationTimedOut;
    d _lastPrepareAttemptTime;
}

/* class methods */
+[MPServerObjectProxy _center];

/* instance methods */
-[MPServerObjectProxy init];
-[MPServerObjectProxy dealloc];
-[MPServerObjectProxy forwardInvocation:];
-[MPServerObjectProxy prepareForRemoteSelectorInvocation];
-[MPServerObjectProxy didPrepareForRemoteSelectorInvocation];
-[MPServerObjectProxy serverConnectionDied];
-[MPServerObjectProxy _messagingCenterDied:];
-[MPServerObjectProxy _performRemoteSelector:userInfo:timeout:];
-[MPServerObjectProxy _performRemoteSelectorAndReceiveReply:userInfo:timeout:];
-[MPServerObjectProxy _serverConnectionDied];
-[MPServerObjectProxy prepareForRemoteSelectorInvocationWithTimeout:];

@end

@interface MPSetPlaybackQueueCommand : MPRemoteCommand {
    /* instance variables */
    @"NSMutableDictionary" _registeredSpecializedQueues;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
}

/* instance methods */
-[MPSetPlaybackQueueCommand initWithMediaRemoteCommandType:];
-[MPSetPlaybackQueueCommand _mediaRemoteCommandInfoOptions];
-[MPSetPlaybackQueueCommand registerSpecializedQueueIdentifier:localizedName:queueType:queueParameters:];
-[MPSetPlaybackQueueCommand unregisterSpecializedQueueIdentifier:];

@end

@interface MPSetPlaybackQueueCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    @"MPRemotePlaybackQueue" _playbackQueue;
}

@property (T@"MPRemotePlaybackQueue",R,N,V_playbackQueue) playbackQueue;

/* instance methods */
-[MPSetPlaybackQueueCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPSetPlaybackQueueCommandEvent playbackQueue];

@end

@interface MPShuffleController : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSMutableIndexSet" _availableShuffleIndexSet;
    B _isPendingFineGrainedInvalidation;
    B _isPendingGlobalInvalidation;
    Q _itemCount;
    @"NSMapTable" _itemIdentifierToKnownCount;
    @"MPSparseArray" _originalIndexToItemIdentifier;
    @"MPSparseArray" _originalIndexToShuffledIndex;
    @"NSMutableArray" _pendingInvalidationRemovedIdentifiers;
    @"<MPShuffleControllerDataSource>" _dataSource;
}

@property (T@"<MPShuffleControllerDataSource>",W,N,V_dataSource) dataSource;

/* class methods */
+[MPShuffleController supportsSecureCoding];

/* instance methods */
-[MPShuffleController init];
-[MPShuffleController invalidate];
-[MPShuffleController initWithCoder:];
-[MPShuffleController encodeWithCoder:];
-[MPShuffleController setDataSource:];
-[MPShuffleController dataSource];
-[MPShuffleController shuffle];
-[MPShuffleController _commitPendingInvalidations];
-[MPShuffleController _replaceItemIdentifierAtOriginalIndex:withItemIdentifier:];
-[MPShuffleController _loadItemCountIfPendingInvalidation];
-[MPShuffleController _clearPendingInvalidationInformation];
-[MPShuffleController _removeAllItemIdentifiers];
-[MPShuffleController _generateShuffleIndexFromAvailableIndexSet];
-[MPShuffleController _removeItemIdentifierAtOriginalIndex:];
-[MPShuffleController _loadItemCount];
-[MPShuffleController invalidateWithRemovedIdentifiers:];
-[MPShuffleController itemIndexForShuffledIndex:];
-[MPShuffleController shuffleWithStartingIndex:];
-[MPShuffleController shuffledIndexForItemIndex:];

@end

@interface MPShuffledItemGroup : NSObject <NSSecureCoding> {
    /* instance variables */
    q _groupPersistentID;
    @"NSMutableArray" _mutableItems;
}

/* class methods */
+[MPShuffledItemGroup supportsSecureCoding];

/* instance methods */
-[MPShuffledItemGroup initWithCoder:];
-[MPShuffledItemGroup encodeWithCoder:];
-[MPShuffledItemGroup description];
-[MPShuffledItemGroup initWithGroupPersistentID:];

@end

@interface MPSkipIntervalCommand : MPRemoteCommand {
    /* instance variables */
    @"NSArray" _preferredIntervals;
}

@property (T@"NSArray",C,N,V_preferredIntervals) preferredIntervals;

/* instance methods */
-[MPSkipIntervalCommand _mediaRemoteCommandInfoOptions];
-[MPSkipIntervalCommand setPreferredIntervals:];
-[MPSkipIntervalCommand newCommandEventWithInterval:];
-[MPSkipIntervalCommand preferredIntervals];

@end

@interface MPSkipIntervalCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    d _interval;
}

@property (Td,R,N,V_interval) interval;

/* instance methods */
-[MPSkipIntervalCommandEvent interval];
-[MPSkipIntervalCommandEvent initWithCommand:mediaRemoteType:options:];

@end

@interface MPSkipTrackCommand : MPRemoteCommand {
    /* instance variables */
    {?="numberOfAvailableSkips"q"skipFrequency"q"skipInterval"d} _skipLimit;
}

@property (T{?=qqd},N,V_skipLimit) skipLimit;

/* instance methods */
-[MPSkipTrackCommand skipLimit];
-[MPSkipTrackCommand setSkipLimit:];
-[MPSkipTrackCommand _mediaRemoteCommandInfoOptions];

@end

@interface MPSkipTrackCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    B _requestingDefermentToPlaybackQueuePosition;
}

@property (TB,R,N,GisRequestingDefermentToPlaybackQueuePosition,V_requestingDefermentToPlaybackQueuePosition) requestingDefermentToPlaybackQueuePosition;

/* instance methods */
-[MPSkipTrackCommandEvent initWithCommand:mediaRemoteType:options:];
-[MPSkipTrackCommandEvent isRequestingDefermentToPlaybackQueuePosition];

@end

@interface MPSparseArray : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    Q _maximumIndex;
    @"NSMutableArray" _nodes;
}

@property (TQ,R,N) count;
@property (TQ,R,N) firstEmptyIndex;
@property (TQ,R,N) maximumIndex;

/* class methods */
+[MPSparseArray supportsSecureCoding];

/* instance methods */
-[MPSparseArray initWithCoder:];
-[MPSparseArray encodeWithCoder:];
-[MPSparseArray count];
-[MPSparseArray objectAtIndex:];
-[MPSparseArray removeAllObjects];
-[MPSparseArray enumerateObjectsUsingBlock:];
-[MPSparseArray indexOfObject:];
-[MPSparseArray isEqual:];
-[MPSparseArray hash];
-[MPSparseArray description];
-[MPSparseArray enumerateObjectsWithOptions:usingBlock:];
-[MPSparseArray copyWithZone:];
-[MPSparseArray replaceObjectAtIndex:withObject:];
-[MPSparseArray insertObject:atIndex:];
-[MPSparseArray removeObjectAtIndex:];
-[MPSparseArray _enumerateNodesWithOptions:usingBlock:];
-[MPSparseArray replaceObjectAtIndex:withObject:returningExistingObject:];
-[MPSparseArray _removeObjectAtIndex:shouldSlide:];
-[MPSparseArray removeObjectAtIndex:returningRemovedObject:];
-[MPSparseArray firstEmptyIndex];
-[MPSparseArray maximumIndex];

@end

@interface MPSpecialSeekCommandEvent : MPRemoteCommandEvent {
    /* instance variables */
    Q _type;
}

@property (TQ,R,N,V_type) type;

/* instance methods */
-[MPSpecialSeekCommandEvent type];
-[MPSpecialSeekCommandEvent initWithCommand:mediaRemoteType:options:];

@end

@interface MPStoreAVItem : MPAVItem <AVAssetResourceLoaderDelegate, SSVSecureKeyDeliveryRequestOperationDelegate, MPRTCReportingItemSessionCreating> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    Q _assetQuality;
    B _didDeferLeaseStart;
    B _hasEverPrioritizedPlayerItem;
    B _hasPrioritizedPlayWhileDownloadSession;
    B _hasPrioritizedStreamingDownloadSession;
    B _hasValidAssetQuality;
    B _isActivePlayerItem;
    @"NSError" _lastResourceLoadingError;
    @"NSNumber" _bookmarkTime;
    @"NSOperationQueue" _operationQueue;
    @"MPStorePlayWhileDownloadSession" _playWhileDownloadSession;
    Q _preferredAssetQuality;
    @ _rtcReportingParentHierarchyToken;
    @"NSString" _rtcReportingServiceIdentifier;
    @"MPStreamingDownloadSession" _streamingDownloadSession;
    d _playbackStartTime;
    @"AVAssetResourceLoadingRequest" _loadingRequest;
    @"NSData" _serverPlaybackContextDataForStoppingLease;
    B _rentalCheckoutRequired;
    Q _options;
    @"MPMediaPlaybackItemMetadata" _playbackItemMetadata;
    @"NSString" _assetSourceStoreFrontID;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
    q _equivalencySourceAdamID;
    Q _rentalID;
}

@property (T@"NSData",&,N,V_serverPlaybackContextDataForStoppingLease) serverPlaybackContextDataForStoppingLease;
@property (TB,R,N,GisRentalCheckoutRequired,V_rentalCheckoutRequired) rentalCheckoutRequired;
@property (TQ,R,N,V_rentalID) rentalID;
@property (TB,R,N) allowsStoreBagStreamingKeyURLsFallback;
@property (TB,R,N,GisiTunesStoreStream) iTunesStoreStream;
@property (T@"NSURL",R,C,N) streamingKeyCertificateURL;
@property (T@"NSURL",R,C,N) streamingKeyServerURL;
@property (TQ,R,N,V_options) options;
@property (T@"MPMediaPlaybackItemMetadata",R,N,V_playbackItemMetadata) playbackItemMetadata;
@property (TQ,R,N) streamType;
@property (T@"NSString",C,N,V_assetSourceStoreFrontID) assetSourceStoreFrontID;
@property (T@"NSString",C,N,V_requestingBundleIdentifier) requestingBundleIdentifier;
@property (T@"NSString",C,N,V_requestingBundleVersion) requestingBundleVersion;
@property (Tq,N,V_equivalencySourceAdamID) equivalencySourceAdamID;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@,R,N) rtcReportingParentHierarchyToken;
@property (T@"NSString",R,C,N) rtcReportingServiceIdentifier;
@property (Tq,R,N) rtcReportingAssetType;

/* class methods */
+[MPStoreAVItem isPlaybackItemMetadataValidForAssetCreation:];
+[MPStoreAVItem isPlaybackItemMetadataStreamingForAssetCreation:returningProtectionType:];
+[MPStoreAVItem _currentPreferredAssetQualityForPlaybackItemMetadata:];
+[MPStoreAVItem _assetURLForCachedLocalPlaybackAssetFilePathForPlaybackItemMetadata:withMinimumAssetQuality:assetOptions:returningProtectionType:assetQuality:usesPurchaseBundle:];
+[MPStoreAVItem nominalHasBeenPlayedThresholdForDuration:];
+[MPStoreAVItem shouldIncrementPlayCountForElapsedTime:startTime:stopTime:];
+[MPStoreAVItem hasNominalAmountBeenPlayedForElapsedTime:startTime:stopTime:];

/* instance methods */
-[MPStoreAVItem init];
-[MPStoreAVItem dealloc];
-[MPStoreAVItem description];
-[MPStoreAVItem type];
-[MPStoreAVItem options];
-[MPStoreAVItem setRating:];
-[MPStoreAVItem setAlternateAudioTrackID:];
-[MPStoreAVItem setAlternateAudioTrackLocale:];
-[MPStoreAVItem setupPlaybackInfo];
-[MPStoreAVItem loadAssetAndPlayerItem];
-[MPStoreAVItem playbackInfo];
-[MPStoreAVItem displayableText];
-[MPStoreAVItem _persistedLikedState];
-[MPStoreAVItem _handleUpdatedLikedState:completion:];
-[MPStoreAVItem storeItemInt64ID];
-[MPStoreAVItem useEmbeddedChapterData];
-[MPStoreAVItem chapterTimeMarkers];
-[MPStoreAVItem artworkTimeMarkers];
-[MPStoreAVItem urlTimeMarkers];
-[MPStoreAVItem durationFromExternalMetadata];
-[MPStoreAVItem customAVEQPreset];
-[MPStoreAVItem allowsEQ];
-[MPStoreAVItem _currentPlaybackRateDidChange:];
-[MPStoreAVItem isSupportedDefaultPlaybackSpeed:];
-[MPStoreAVItem setPlaybackStoppedTime:];
-[MPStoreAVItem notePlaybackFinishedByHittingEnd];
-[MPStoreAVItem setPlaybackCheckpointCurrentTime:];
-[MPStoreAVItem setPlaybackFinishedTime:];
-[MPStoreAVItem artist];
-[MPStoreAVItem albumArtist];
-[MPStoreAVItem artistStoreID];
-[MPStoreAVItem albumTrackNumber];
-[MPStoreAVItem albumTrackCount];
-[MPStoreAVItem applyVolumeNormalizationWithSoundCheckEnabled:];
-[MPStoreAVItem canSeedGenius];
-[MPStoreAVItem composer];
-[MPStoreAVItem discNumber];
-[MPStoreAVItem discCount];
-[MPStoreAVItem isCloudItem];
-[MPStoreAVItem isValidPlayerSubstituteForItem:];
-[MPStoreAVItem isAssetURLValid];
-[MPStoreAVItem isExplicitTrack];
-[MPStoreAVItem genre];
-[MPStoreAVItem hasAlternatesForTypes:];
-[MPStoreAVItem isStreamable];
-[MPStoreAVItem mainTitle];
-[MPStoreAVItem prepareForRate:completionHandler:];
-[MPStoreAVItem supportsRewindAndFastForward15Seconds];
-[MPStoreAVItem titlesForTime:];
-[MPStoreAVItem _loadMediaItemWithCompletionHandler:];
-[MPStoreAVItem reevaluateType];
-[MPStoreAVItem _willBecomeActivePlayerItem];
-[MPStoreAVItem _willResignActivePlayerItem];
-[MPStoreAVItem albumStoreID];
-[MPStoreAVItem copyrightText];
-[MPStoreAVItem externalContentIdentifier];
-[MPStoreAVItem isLikedStateEnabled];
-[MPStoreAVItem supportsLikedState];
-[MPStoreAVItem storeSubscriptionAdamID];
-[MPStoreAVItem setLoudnessInfoVolumeNormalization:];
-[MPStoreAVItem prefersSeekOverSkip];
-[MPStoreAVItem modelGenericObject];
-[MPStoreAVItem allowsAirPlayFromCloud];
-[MPStoreAVItem allowsExternalPlayback];
-[MPStoreAVItem artworkCatalogForPlaybackTime:];
-[MPStoreAVItem storePlaybackEndpointType];
-[MPStoreAVItem lastResourceLoadingError];
-[MPStoreAVItem usesSubscriptionLease];
-[MPStoreAVItem didDeferLeaseStart];
-[MPStoreAVItem requestingBundleIdentifier];
-[MPStoreAVItem setRequestingBundleIdentifier:];
-[MPStoreAVItem requestingBundleVersion];
-[MPStoreAVItem setRequestingBundleVersion:];
-[MPStoreAVItem isiTunesStoreStream];
-[MPStoreAVItem streamingKeyServerURL];
-[MPStoreAVItem streamingKeyCertificateURL];
-[MPStoreAVItem _mediaPlaybackItemMetadataDidChangeNotification:];
-[MPStoreAVItem _mediaPlaybackItemMetadataLikedStateDidChangeNotification:];
-[MPStoreAVItem _newTimeMarkersForChapterType:];
-[MPStoreAVItem _shouldRememberBookmarkTime];
-[MPStoreAVItem playbackItemMetadata];
-[MPStoreAVItem _getAssetURL:playWhileDownloadSession:assetQuality:error:usingStoreDownload:assetOptions:shouldStartDownload:];
-[MPStoreAVItem equivalencySourceAdamID];
-[MPStoreAVItem setEquivalencySourceAdamID:];
-[MPStoreAVItem assetSourceStoreFrontID];
-[MPStoreAVItem setAssetSourceStoreFrontID:];
-[MPStoreAVItem rtcReportingServiceIdentifierWithAssetURL:];
-[MPStoreAVItem _prioritizeDownloadSessionsIfNeeded];
-[MPStoreAVItem _handlePlaybackFinishedTime:finishedByHittingEnd:];
-[MPStoreAVItem _applyLoudnessInfo];
-[MPStoreAVItem _updateBookmarkTimeIfNecessary:isCheckpoint:];
-[MPStoreAVItem _mediaSelectionOptionFromGroup:withTrackID:];
-[MPStoreAVItem _chapterTitleForTime:];
-[MPStoreAVItem streamType];
-[MPStoreAVItem _bookmarkTime];
-[MPStoreAVItem allowsStoreBagStreamingKeyURLsFallback];
-[MPStoreAVItem isRentalCheckoutRequired];
-[MPStoreAVItem rentalID];
-[MPStoreAVItem _persistPlaybackStartTime:];
-[MPStoreAVItem setServerPlaybackContextDataForStoppingLease:];
-[MPStoreAVItem serverPlaybackContextDataForStoppingLease];
-[MPStoreAVItem _storeUbiquitousIdentifier];
-[MPStoreAVItem _expectedStartTimeWithPlaybackInfo:];
-[MPStoreAVItem _expectedStopTimeWithPlaybackInfo:];
-[MPStoreAVItem handlePlaybackFinishedTime:finishedByHittingEnd:];
-[MPStoreAVItem secureKeyDeliveryRequestOperationDidChangeServerPlaybackContextData:];
-[MPStoreAVItem rtcReportingParentHierarchyToken];
-[MPStoreAVItem rtcReportingServiceIdentifier];
-[MPStoreAVItem rtcReportingAssetType];
-[MPStoreAVItem initWithPlaybackItemMetadata:options:];
-[MPStoreAVItem isStreamingLowQualityAsset];
-[MPStoreAVItem storeDownload];
-[MPStoreAVItem mpcReporting_equivalencySourceAdamID];
-[MPStoreAVItem mpcReporting_requestingBundleIdentifier];
-[MPStoreAVItem mpcReporting_requestingBundleVersion];
-[MPStoreAVItem resourceLoader:shouldWaitForLoadingOfRequestedResource:];
-[MPStoreAVItem resourceLoader:shouldWaitForRenewalOfRequestedResource:];
-[MPStoreAVItem userRating];
-[MPStoreAVItem album];
-[MPStoreAVItem mediaItem];
-[MPStoreAVItem persistentID];

@end

@interface MPStoreAVPlayerItem : AVPlayerItem {
    /* instance variables */
    @? _deallocationHandler;
}

@property (T@?,C,N,V_deallocationHandler) deallocationHandler;

/* instance methods */
-[MPStoreAVPlayerItem dealloc];
-[MPStoreAVPlayerItem setDeallocationHandler:];
-[MPStoreAVPlayerItem deallocationHandler];

@end

@interface MPStoreArtworkDataSource : MPAbstractNetworkArtworkDataSource

/* class methods */
+[MPStoreArtworkDataSource sharedStoreArtworkDataSource];

/* instance methods */
-[MPStoreArtworkDataSource existingArtworkEffectResultForEffectType:catalog:options:];
-[MPStoreArtworkDataSource areRepresentationsAvailableForCatalog:];
-[MPStoreArtworkDataSource visualIdenticalityIdentifierForCatalog:];
-[MPStoreArtworkDataSource supportedSizesForCatalog:];
-[MPStoreArtworkDataSource sortedSupportedSizesForCatalog:];
-[MPStoreArtworkDataSource cacheKeyForCatalog:size:];
-[MPStoreArtworkDataSource requestForCatalog:size:];
-[MPStoreArtworkDataSource wantsBackgroundImageDecompression];
-[MPStoreArtworkDataSource _bestURLForCatalog:size:];

@end

@interface MPStoreArtworkRequestToken : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    B _shouldIgnoreImage;
    @"NSURL" _artworkURL;
    @"NSArray" _lookupItemArtworks;
    @"NSString" _cropStyle;
    @"NSString" _sourceEditorialArtworkKind;
}

@property (T@"NSURL",C,N,V_artworkURL) artworkURL;
@property (T@"NSArray",C,N,V_lookupItemArtworks) lookupItemArtworks;
@property (T@"NSString",C,N,V_cropStyle) cropStyle;
@property (TB,N,V_shouldIgnoreImage) shouldIgnoreImage;
@property (T@"NSString",C,N,V_sourceEditorialArtworkKind) sourceEditorialArtworkKind;

/* class methods */
+[MPStoreArtworkRequestToken supportsSecureCoding];

/* instance methods */
-[MPStoreArtworkRequestToken init];
-[MPStoreArtworkRequestToken initWithCoder:];
-[MPStoreArtworkRequestToken encodeWithCoder:];
-[MPStoreArtworkRequestToken copyWithZone:];
-[MPStoreArtworkRequestToken setArtworkURL:];
-[MPStoreArtworkRequestToken setLookupItemArtworks:];
-[MPStoreArtworkRequestToken setSourceEditorialArtworkKind:];
-[MPStoreArtworkRequestToken setCropStyle:];
-[MPStoreArtworkRequestToken shouldIgnoreImage];
-[MPStoreArtworkRequestToken lookupItemArtworks];
-[MPStoreArtworkRequestToken artworkURL];
-[MPStoreArtworkRequestToken cropStyle];
-[MPStoreArtworkRequestToken setShouldIgnoreImage:];
-[MPStoreArtworkRequestToken sourceEditorialArtworkKind];

@end

@interface MPStoreBagCoordinator : NSObject {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
}

/* class methods */
+[MPStoreBagCoordinator requiresStoreBagReloadFromEnvironment:toEnvironment:];
+[MPStoreBagCoordinator sharedCoordinator];

/* instance methods */
-[MPStoreBagCoordinator init];
-[MPStoreBagCoordinator loadStoreBagForEnvironment:completionHandler:];

@end

@interface MPStoreCollectionCompletionOffering : NSObject {
    /* instance variables */
    @"MPMediaQuery" _localItemsQuery;
    q _preferredStoreOfferVariant;
    @"MPStoreOfferMediaItemCollection" _offeredCollection;
    @"MPStoreOfferMediaItemCollection" _mergedCollection;
}

@property (Tq,R,N,V_preferredStoreOfferVariant) preferredStoreOfferVariant;
@property (T@"MPStoreOfferMediaItemCollection",R,N,V_offeredCollection) offeredCollection;
@property (T@"MPStoreOfferMediaItemCollection",R,N,V_mergedCollection) mergedCollection;
@property (T@"MPStoreOfferMediaItemCollection",R,N) itemsWithCompletionsCollection;
@property (T@"NSArray",R,N) localItems;

/* instance methods */
-[MPStoreCollectionCompletionOffering initWithOfferedCollection:localItemsQuery:preferredStoreOfferVariant:];
-[MPStoreCollectionCompletionOffering mergedCollection];
-[MPStoreCollectionCompletionOffering itemsWithCompletionsCollection];
-[MPStoreCollectionCompletionOffering preferredStoreOfferVariant];
-[MPStoreCollectionCompletionOffering localItems];
-[MPStoreCollectionCompletionOffering offeredCollection];

@end

@interface MPStoreCompletionOfferResponse : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMutableDictionary" _itemsByVariant;
    @"NSDictionary" _responseDictionary;
}

@property (T@"NSDictionary",R,N,V_responseDictionary) responseDictionary;

/* instance methods */
-[MPStoreCompletionOfferResponse mediaItemsWithStoreOfferVariant:];
-[MPStoreCompletionOfferResponse responseDictionary];
-[MPStoreCompletionOfferResponse initWithResponseDictionary:];

@end

@interface MPStoreCompletionOffering : NSObject <NSCopying> {
    /* instance variables */
    q _preferredStoreOfferVariant;
    @"MPStoreCompletionOfferResponse" _storeOfferResponse;
    @"MPMediaQuery" _localItemsQuery;
    @"MPStoreCollectionCompletionOffering" _collectionWithCompletionItemsOffering;
    q _presentationStyle;
    @"NSURL" _storeURL;
}

@property (Tq,N) preferredStoreOfferVariant;
@property (Tq,R,N,V_presentationStyle) presentationStyle;
@property (T@"NSURL",R,C,N,V_storeURL) storeURL;
@property (T@"MPStoreOfferMediaItemCollection",R,N) collectionWithCompletionItems;

/* class methods */
+[MPStoreCompletionOffering defaultOfferVariant];
+[MPStoreCompletionOffering setDefaultOfferVariant:];
+[MPStoreCompletionOffering offeringWithResponse:localItemsQuery:];

/* instance methods */
-[MPStoreCompletionOffering copyWithZone:];
-[MPStoreCompletionOffering presentationStyle];
-[MPStoreCompletionOffering initWithResponse:localItemsQuery:];
-[MPStoreCompletionOffering _loadOfferingData];
-[MPStoreCompletionOffering copyByInvalidatingCalculatedContent];
-[MPStoreCompletionOffering setPreferredStoreOfferVariant:];
-[MPStoreCompletionOffering preferredStoreOfferVariant];
-[MPStoreCompletionOffering collectionWithCompletionItems];
-[MPStoreCompletionOffering storeURL];

@end

@interface MPStoreCompletionOfferingController : NSObject <MCProfileConnectionObserver> {
    /* instance variables */
    @"NSCache" _offeringCache;
    @"NSMutableDictionary" _lookupItemsByStoreLookupID;
    @"NSMutableDictionary" _lookupItemsByTokenID;
    Q _nextTokenID;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPStoreCompletionOfferingController _getIsCMCDisabled:disabledReason:];
+[MPStoreCompletionOfferingController _isCmcEnabled];
+[MPStoreCompletionOfferingController storeOfferingController];
+[MPStoreCompletionOfferingController setWantsArtwork:];

/* instance methods */
-[MPStoreCompletionOfferingController init];
-[MPStoreCompletionOfferingController dealloc];
-[MPStoreCompletionOfferingController _defaultMediaLibraryDidChangeNotification:];
-[MPStoreCompletionOfferingController _storeAccountsDidChangeNotification:];
-[MPStoreCompletionOfferingController _dumpCache];
-[MPStoreCompletionOfferingController _sanitizedQuery:];
-[MPStoreCompletionOfferingController _onQueueCompletionOfferingForAlbumItemsQuery:];
-[MPStoreCompletionOfferingController _onQueueCancelCompletionOfferingLookupTokenID:];
-[MPStoreCompletionOfferingController _onQueueStartCompletionOfferingLookupForAlbumItemsQuery:responseBlock:];
-[MPStoreCompletionOfferingController _onQueueClearCache];
-[MPStoreCompletionOfferingController _onQueueRemoveLookupItem:];
-[MPStoreCompletionOfferingController _onQueueSetCachedCompletionOffering:forStoreLookupID:];
-[MPStoreCompletionOfferingController _onQueueRemoveLookupItemsForStoreLookupID:];
-[MPStoreCompletionOfferingController _onQueuePostLookupCompletedForLookupItem:offering:error:];
-[MPStoreCompletionOfferingController _onQueueGetInsertedLookupItemForAlbumItemsQuery:requestAlreadyIssued:responseBlock:];
-[MPStoreCompletionOfferingController _lookupCompletedWithResponse:lookupItem:error:];
-[MPStoreCompletionOfferingController profileConnectionDidReceiveRestrictionChangedNotification:userInfo:];
-[MPStoreCompletionOfferingController profileConnectionDidReceiveEffectiveSettingsChangedNotification:userInfo:];
-[MPStoreCompletionOfferingController completionOfferingForAlbumItemsQuery:];
-[MPStoreCompletionOfferingController cancelCompletionOfferingLookup:];
-[MPStoreCompletionOfferingController startCompletionOfferingLookupForAlbumItemsQuery:responseBlock:];

@end

@interface MPStoreCompletionOfferingLookupItem : NSObject {
    /* instance variables */
    B _wantsArtwork;
    @"MPMediaQuery" _albumItemsQuery;
    Q _tokenID;
    @? _responseBlock;
    @"NSNumber" _storeLookupID;
}

@property (T@"MPMediaQuery",R,N,V_albumItemsQuery) albumItemsQuery;
@property (TB,R,N,V_wantsArtwork) wantsArtwork;
@property (TQ,R,N,V_tokenID) tokenID;
@property (T@?,R,C,N,V_responseBlock) responseBlock;
@property (T@"NSNumber",R,N,V_storeLookupID) storeLookupID;
@property (T@"NSString",R,N) storeLookupIDString;

/* class methods */
+[MPStoreCompletionOfferingLookupItem storeLookupIDForAlbumItemsQuery:];

/* instance methods */
-[MPStoreCompletionOfferingLookupItem wantsArtwork];
-[MPStoreCompletionOfferingLookupItem _specificationForArtworkSizesToRequest];
-[MPStoreCompletionOfferingLookupItem lookupRequestForStorePlaylistIdentifier:];
-[MPStoreCompletionOfferingLookupItem storeLookupIDString];
-[MPStoreCompletionOfferingLookupItem initWithAlbumItemsQuery:tokenID:wantsArtwork:responseBlock:];
-[MPStoreCompletionOfferingLookupItem lookupRequestForAlbumWithRepresentativeItem:];
-[MPStoreCompletionOfferingLookupItem newLookupRequest];
-[MPStoreCompletionOfferingLookupItem albumItemsQuery];
-[MPStoreCompletionOfferingLookupItem tokenID];
-[MPStoreCompletionOfferingLookupItem responseBlock];
-[MPStoreCompletionOfferingLookupItem storeLookupID];

@end

@interface MPStoreContentReport : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _userId;
    @"NSString" _contentId;
    q _concernItemType;
    @"NSString" _commentText;
    @"NSString" _aucType;
    @"NSString" _displayText;
    @"NSString" _concernTypeId;
}

@property (T@"NSString",C,N,V_concernTypeId) concernTypeId;
@property (T@"NSString",C,N,V_displayText) displayText;
@property (T@"NSString",C,N,V_userId) userId;
@property (T@"NSString",C,N,V_contentId) contentId;
@property (Tq,N,V_concernItemType) concernItemType;
@property (T@"NSString",C,N,V_commentText) commentText;
@property (T@"NSString",C,N,V_aucType) aucType;

/* instance methods */
-[MPStoreContentReport description];
-[MPStoreContentReport copyWithZone:];
-[MPStoreContentReport displayText];
-[MPStoreContentReport setDisplayText:];
-[MPStoreContentReport concernItemType];
-[MPStoreContentReport concernTypeId];
-[MPStoreContentReport aucType];
-[MPStoreContentReport setConcernItemType:];
-[MPStoreContentReport setConcernTypeId:];
-[MPStoreContentReport setContentId:];
-[MPStoreContentReport setAucType:];
-[MPStoreContentReport userId];
-[MPStoreContentReport setUserId:];
-[MPStoreContentReport contentId];
-[MPStoreContentReport commentText];
-[MPStoreContentReport setCommentText:];

@end

@interface MPStoreContentReporter : NSObject {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"NSDictionary" _reportConcernBagDictionary;
}

/* class methods */
+[MPStoreContentReporter sharedReporter];

/* instance methods */
-[MPStoreContentReporter init];
-[MPStoreContentReporter baseURLStringForReport];
-[MPStoreContentReporter _performWithBag:];
-[MPStoreContentReporter _deleteCommentURLComponentsFromBag:];
-[MPStoreContentReporter _deletePostURLComponentsFromBag:];
-[MPStoreContentReporter _dictionariesForType:];
-[MPStoreContentReporter _reportConcernBagDictionary];
-[MPStoreContentReporter submitReport:completion:];
-[MPStoreContentReporter deleteComment:activityID:completion:];
-[MPStoreContentReporter deletePost:completion:];
-[MPStoreContentReporter reportsForType:contentId:aucType:];

@end

@interface MPStoreDownload : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSDictionary" _attributes;
    B _canceled;
    @"NSMutableArray" _overridePhaseIdentifiers;
    @"SSDownload" _SSDownload;
    @"SSPurchase" _SSPurchase;
    @"SSPurchaseResponse" _SSPurchaseResponse;
    @"NSString" _downloadFilePath;
    q _type;
}

@property (T@"NSDictionary",R,N,V_attributes) attributes;
@property (Tq,R,N) bytesDownloaded;
@property (Tq,R,N) bytesTotal;
@property (TB,R,N,GisCanceled) canceled;
@property (Tq,R,N) downloadIdentifier;
@property (Tq,R,N) downloadSizeLimit;
@property (T@"NSError",R,N) failureError;
@property (TB,R,N,GisFinished) finished;
@property (TB,R,N,GisPurchasing) purchasing;
@property (TB,R,N,GisPaused) paused;
@property (TQ,R,N) libraryItemIdentifier;
@property (Td,R,N) percentComplete;
@property (T@"NSString",R,N) phaseIdentifier;
@property (T@"NSError",R,N) purchaseError;
@property (Tq,R,N) reason;
@property (T@"NSDictionary",R,N) rentalInformation;
@property (TB,R,N,GisRestore) restore;
@property (Tq,R,N) storeItemIdentifier;
@property (Tq,R,N,V_type) type;

/* class methods */
+[MPStoreDownload storeDownloadForMediaItem:type:attributes:];
+[MPStoreDownload storeDownloadForPlaybackItemMetadata:type:attributes:];
+[MPStoreDownload canCreateStoreDownloadForPlaybackItemMetadata:type:attributes:];
+[MPStoreDownload _getEffectiveStoreDownloadAttributes:forPlaybackItemMetadata:attributes:];
+[MPStoreDownload _SSPurchaseForType:attributes:];
+[MPStoreDownload storeDownloadForStoreOffer:type:attributes:];
+[MPStoreDownload storeDownloadForStoreItemOffer:attributes:];
+[MPStoreDownload storeDownloadWithDownloadIdentifier:];

/* instance methods */
-[MPStoreDownload description];
-[MPStoreDownload percentComplete];
-[MPStoreDownload type];
-[MPStoreDownload reason];
-[MPStoreDownload attributes];
-[MPStoreDownload isFinished];
-[MPStoreDownload isPaused];
-[MPStoreDownload libraryItemIdentifier];
-[MPStoreDownload downloadIdentifier];
-[MPStoreDownload failureError];
-[MPStoreDownload _SSDownload];
-[MPStoreDownload assetsForType:];
-[MPStoreDownload phaseIdentifier];
-[MPStoreDownload initWithType:attributes:];
-[MPStoreDownload isPurchasing];
-[MPStoreDownload _setSSPurchase:SSPurchaseResponse:];
-[MPStoreDownload _setSSDownload:];
-[MPStoreDownload bytesDownloaded];
-[MPStoreDownload bytesTotal];
-[MPStoreDownload _SSPurchase];
-[MPStoreDownload downloadSizeLimit];
-[MPStoreDownload _isCanceled];
-[MPStoreDownload _SSPurchaseResponse];
-[MPStoreDownload _valueForDownloadProperty:];
-[MPStoreDownload _currentOverridePhaseIdentifier];
-[MPStoreDownload isRestore];
-[MPStoreDownload purchaseError];
-[MPStoreDownload resetCachedRentalInformation];
-[MPStoreDownload _setCanceled:];
-[MPStoreDownload _getDownloadFilePath];
-[MPStoreDownload _setDownloadFilePath:];
-[MPStoreDownload _addOverridePhaseIdentifier:];
-[MPStoreDownload _removeOverridePhaseIdentifier:];
-[MPStoreDownload storeItemIdentifier];
-[MPStoreDownload rentalInformation];
-[MPStoreDownload isCanceled];

@end

@interface MPStoreDownloadExpectationController : NSObject <MPStoreDownloadManagerObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @? _completionHandler;
    @"NSObject<OS_dispatch_source>" _dispatchSource;
    Q _downloadManagerMonitorCount;
    @? _searchBlock;
    d _timeout;
}

@property (T@?,C,N) searchBlock;
@property (Td,N) timeout;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPStoreDownloadExpectationController init];
-[MPStoreDownloadExpectationController dealloc];
-[MPStoreDownloadExpectationController setTimeout:];
-[MPStoreDownloadExpectationController startWithCompletionHandler:];
-[MPStoreDownloadExpectationController downloadManager:didAddDownloads:removeDownloads:];
-[MPStoreDownloadExpectationController setSearchBlock:];
-[MPStoreDownloadExpectationController _attemptDownloadSearch];
-[MPStoreDownloadExpectationController _beginMonitoringDownloadManager];
-[MPStoreDownloadExpectationController _finishWithDownload:error:];
-[MPStoreDownloadExpectationController searchBlock];
-[MPStoreDownloadExpectationController _endMonitoringDownloadManager];
-[MPStoreDownloadExpectationController timeout];

@end

@interface MPStoreDownloadManager : NSObject <SSDownloadManagerObserver, SSPurchaseManagerDelegate, UIAlertViewDelegate, SSDownloadHandlerDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSArray" _activeDownloads;
    @"NSObject<OS_dispatch_queue>" _calloutSerialQueue;
    @"NSMutableArray" _blockObservers;
    @"NSDictionary" _downloadKindToRequiredClientBundleIdentifiers;
    @"SSDownloadManager" _downloadManager;
    @"NSMutableArray" _downloads;
    @"NSMutableArray" _userDownloads;
    @"NSMapTable" _downloadIdentifiersToDownloads;
    @"NSMapTable" _downloadsToObservers;
    @"NSMapTable" _libraryIdentifiersToDownloads;
    @"NSHashTable" _observersForAllDownloads;
    @"SSPurchaseManager" _purchaseManager;
    @"NSMapTable" _storeIdentifiersToDownloads;
    @"NSMutableDictionary" _downloadHandlers;
    B _fetchedInitialDownloads;
}

@property (T@"NSArray",R,N) activeDownloads;
@property (T@"NSArray",R,N) downloads;
@property (T@"NSArray",R,N) userDownloads;
@property (TB,R,N,GisUsingNetwork) usingNetwork;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPStoreDownloadManager sharedManager];

/* instance methods */
-[MPStoreDownloadManager init];
-[MPStoreDownloadManager dealloc];
-[MPStoreDownloadManager _init];
-[MPStoreDownloadManager addObserver:forDownloads:];
-[MPStoreDownloadManager cancelDownloads:];
-[MPStoreDownloadManager userDownloads];
-[MPStoreDownloadManager resumeDownloads:];
-[MPStoreDownloadManager prioritizeDownloads:];
-[MPStoreDownloadManager downloadForMediaPlaybackItemMetadata:];
-[MPStoreDownloadManager _addStoreDownloadForRedownloadProductItem:];
-[MPStoreDownloadManager addFinishHandler:forDownloads:];
-[MPStoreDownloadManager requestPermissionToDownloadWithType:completionHandler:];
-[MPStoreDownloadManager removeObserver:forDownloads:];
-[MPStoreDownloadManager activeDownloadForMediaItemPersistentID:];
-[MPStoreDownloadManager activeDownloadForStoreID:];
-[MPStoreDownloadManager pauseDownloads:];
-[MPStoreDownloadManager downloadHandler:handleSession:];
-[MPStoreDownloadManager downloadForMediaItemPersistentID:];
-[MPStoreDownloadManager downloadForStoreID:];
-[MPStoreDownloadManager isUsingNetwork];
-[MPStoreDownloadManager _shouldHideDownload:];
-[MPStoreDownloadManager _updateMediaItemPropertiesForFinishedStoreDownload:SSDownload:];
-[MPStoreDownloadManager _updateDownloadsWithAdditions:removals:];
-[MPStoreDownloadManager activeDownloads];
-[MPStoreDownloadManager _onQueue_findStoreDownloadWithSSDownload:SSPurchase:];
-[MPStoreDownloadManager _sendDownloadsDidFinishToObserversForDownloads:notifyDownloadManager:completionHandler:];
-[MPStoreDownloadManager _registerBlockObserver:];
-[MPStoreDownloadManager _updateActiveDownloadsWithCancelledDownloads:];
-[MPStoreDownloadManager _addNonCancelledDownloadsToActiveList:];
-[MPStoreDownloadManager _sendDownloadsDidProgressToObserversForDownloads:];
-[MPStoreDownloadManager _existingDownloadForSSDownload:];
-[MPStoreDownloadManager _sendDownloadsDidFinishPurchasesToObserversForDownloads:];
-[MPStoreDownloadManager _onQueue_addDownloadToMapTables:];
-[MPStoreDownloadManager _isActiveDownload:];
-[MPStoreDownloadManager _updateActiveDownloadsWithChangedActiveDownloads:inactiveDownloads:];
-[MPStoreDownloadManager _observersForAllDownloads];
-[MPStoreDownloadManager _observersForDownload:];
-[MPStoreDownloadManager _sendActiveDownloadsDidChangeToObserversWithAddedDownloads:removedDownloads:];
-[MPStoreDownloadManager _onQueue_hasExistingDownloadForStoreDownload:];
-[MPStoreDownloadManager _onQueue_removeDownloadFromMapTables:];
-[MPStoreDownloadManager _sendDownloadsDidChangeToObserversWithAddedDownloads:removedDownloads:];
-[MPStoreDownloadManager purchaseManager:didFinishPurchasesWithResponses:];
-[MPStoreDownloadManager restartDownloads:];
-[MPStoreDownloadManager downloadForDownloadPersistentIdentifier:];
-[MPStoreDownloadManager _addPurchaseFinishedHandler:forDownloads:];
-[MPStoreDownloadManager hasFetchedInitialDownloads];
-[MPStoreDownloadManager _unregisterBlockObserver:];
-[MPStoreDownloadManager reloadFromServer];
-[MPStoreDownloadManager downloadManager:downloadStatesDidChange:];
-[MPStoreDownloadManager downloadManagerNetworkUsageDidChange:];
-[MPStoreDownloadManager addDownloads:];
-[MPStoreDownloadManager downloadForMediaItem:];
-[MPStoreDownloadManager downloads];

@end

@interface MPStoreFairPlayCoordinator : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSMapTable" _cacheKeyToSAPSession;
}

/* class methods */
+[MPStoreFairPlayCoordinator _newCacheKeyForVersion:URLBagDictionary:];
+[MPStoreFairPlayCoordinator requiresSAPSessionReloadFromEnvironment:toEnvironment:forSAPVersion:];
+[MPStoreFairPlayCoordinator sharedCoordinator];

/* instance methods */
-[MPStoreFairPlayCoordinator init];
-[MPStoreFairPlayCoordinator loadSAPSessionWithVersion:environment:completionHandler:];

@end

@interface MPStoreFollowOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    B _unfollow;
    @"MPModelPerson" _person;
    @? _responseHandler;
}

@property (TB,N,V_unfollow) unfollow;
@property (T@"MPModelPerson",&,N,V_person) person;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* class methods */
+[MPStoreFollowOperation activeDSID];

/* instance methods */
-[MPStoreFollowOperation setPerson:];
-[MPStoreFollowOperation person];
-[MPStoreFollowOperation setUnfollow:];
-[MPStoreFollowOperation _followURL:accountDSID:];
-[MPStoreFollowOperation _enqueueOperationWithURL:bagDictionary:];
-[MPStoreFollowOperation unfollow];
-[MPStoreFollowOperation _finishWithSuccess:error:];
-[MPStoreFollowOperation responseHandler];
-[MPStoreFollowOperation setResponseHandler:];
-[MPStoreFollowOperation execute];

@end

@interface MPStoreFollowRecommendationsOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"MPStoreModelArtistBuilder" _artistBuilder;
    @"MPStoreFollowRecommendationsRequest" _request;
    @? _responseHandler;
}

@property (T@"MPStoreFollowRecommendationsRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* class methods */
+[MPStoreFollowRecommendationsOperation activeDSID];

/* instance methods */
-[MPStoreFollowRecommendationsOperation request];
-[MPStoreFollowRecommendationsOperation setRequest:];
-[MPStoreFollowRecommendationsOperation _enqueueOperationWithURL:bagDictionary:];
-[MPStoreFollowRecommendationsOperation _reccomendedArtistsURLFromBag:accountDSID:];
-[MPStoreFollowRecommendationsOperation _followRecommendationsFromPlatformValue:];
-[MPStoreFollowRecommendationsOperation _resultsDictionaryFromURLValue:];
-[MPStoreFollowRecommendationsOperation _finishWithResponse:error:];
-[MPStoreFollowRecommendationsOperation responseHandler];
-[MPStoreFollowRecommendationsOperation setResponseHandler:];
-[MPStoreFollowRecommendationsOperation execute];

@end

@interface MPStoreFollowRecommendationsRequest : MPModelRequest

/* instance methods */
-[MPStoreFollowRecommendationsRequest copyWithZone:];
-[MPStoreFollowRecommendationsRequest newOperationWithResponseHandler:];

@end

@interface MPStoreFollowRecommendationsResponse : MPModelResponse

/* class methods */
+[MPStoreFollowRecommendationsResponse responseWithRecommendations:originatingRequest:];

@end

@interface MPStoreFollowStatusController : NSObject {
    /* instance variables */
    @"NSOperationQueue" _serverOperationsQueue;
    @"NSObject<OS_dispatch_queue>" _callbackQueue;
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSSet" _followed;
    @"NSMutableSet" _transientFollowed;
    @"NSMutableSet" _transientUnfollowed;
    @"NSDate" _lastFollowListUpdate;
    B _isAutoFollowing;
    @"NSDate" _lastAutoFollowingUpdate;
}

@property (TB,R,N) hasCacheEntries;

/* class methods */
+[MPStoreFollowStatusController sharedController];
+[MPStoreFollowStatusController activeDSID];

/* instance methods */
-[MPStoreFollowStatusController init];
-[MPStoreFollowStatusController getFollowedStoreIDs:];
-[MPStoreFollowStatusController _performCallback:];
-[MPStoreFollowStatusController _displayFollows];
-[MPStoreFollowStatusController _serialRead:];
-[MPStoreFollowStatusController prepareCache:];
-[MPStoreFollowStatusController _enqueueFollows:unfollow:completion:];
-[MPStoreFollowStatusController _shouldUpdate];
-[MPStoreFollowStatusController _actuallyUpdateCache:];
-[MPStoreFollowStatusController _barrierWrite:];
-[MPStoreFollowStatusController _followingURLFromBag:accountDSID:];
-[MPStoreFollowStatusController _updateFollowsFromStoreDictionary:];
-[MPStoreFollowStatusController _autofollowStatusURLFromBag:];
-[MPStoreFollowStatusController _enableAutofollowURLFromBag:enable:];
-[MPStoreFollowStatusController getIsFollowingPerson:completion:];
-[MPStoreFollowStatusController cachedIsFollowingPerson:];
-[MPStoreFollowStatusController follow:completion:];
-[MPStoreFollowStatusController unfollow:completion:];
-[MPStoreFollowStatusController hasCacheEntries];
-[MPStoreFollowStatusController autoFollowStatusIsEnabled:];
-[MPStoreFollowStatusController setAutoFollowStatus:completionBlock:];

@end

@interface MPStoreFollowingRequest : MPModelRequest

/* instance methods */
-[MPStoreFollowingRequest copyWithZone:];
-[MPStoreFollowingRequest newOperationWithResponseHandler:];

@end

@interface MPStoreFollowingResponse : MPModelResponse

/* class methods */
+[MPStoreFollowingResponse responseWithPeople:originatingRequest:];

@end

@interface MPStoreItemErrorResolver : MPAVErrorResolver {
    /* instance variables */
    @"SSKeybagRequest" _request;
    @"MPAVItem" _item;
    @"NSNumber" _storeAccountIdentifier;
}

@property (T@"MPAVItem",R,N,V_item) item;
@property (T@"NSNumber",R,C,N,V_storeAccountIdentifier) storeAccountIdentifier;

/* instance methods */
-[MPStoreItemErrorResolver dealloc];
-[MPStoreItemErrorResolver item];
-[MPStoreItemErrorResolver resolveError:];
-[MPStoreItemErrorResolver initWithItem:storeAccountIdentifier:];
-[MPStoreItemErrorResolver storeAccountIdentifier];

@end

@interface MPStoreItemImportTrackData : ML3StoreItemTrackData {
    /* instance variables */
    @"NSArray" _importElements;
}

@property (T@"NSArray",R,N,V_importElements) importElements;

/* class methods */
+[MPStoreItemImportTrackData _importPropertiesDictFromImportMetadataDict:];

/* instance methods */
-[MPStoreItemImportTrackData importElements];
-[MPStoreItemImportTrackData initWithImportElements:];
-[MPStoreItemImportTrackData parsedStoreItemsImportProperties];
-[MPStoreItemImportTrackData _associatedElementForPropertyDict:];

@end

@interface MPStoreItemLibraryImport : NSObject {
    /* instance variables */
    B _addToCloudLibrary;
    @"NSArray" _importElements;
}

@property (T@"NSArray",R,N,V_importElements) importElements;
@property (TB,R,N,V_addToCloudLibrary) addToCloudLibrary;

/* instance methods */
-[MPStoreItemLibraryImport initWithImportElements:usingCloudLibraryDestination:];
-[MPStoreItemLibraryImport importElements];
-[MPStoreItemLibraryImport addToCloudLibrary];

@end

@interface MPStoreItemLibraryImportElement : NSObject {
    /* instance variables */
    q _storeItemID;
    @"NSDictionary" _additionalTrackMetadata;
}

@property (Tq,R,N,V_storeItemID) storeItemID;
@property (T@"NSDictionary",R,N,V_additionalTrackMetadata) additionalTrackMetadata;

/* instance methods */
-[MPStoreItemLibraryImportElement initWithStoreItemID:additionalTrackMetadata:];
-[MPStoreItemLibraryImportElement storeItem];
-[MPStoreItemLibraryImportElement additionalTrackMetadata];
-[MPStoreItemLibraryImportElement storeItemID];

@end

@interface MPStoreItemLibraryImportLookupElement : MPStoreItemLibraryImportElement {
    /* instance variables */
    @"SSLookupItem" _storeItem;
    @"NSDictionary" _lookupDictionary;
}

@property (T@"NSDictionary",R,N,V_lookupDictionary) lookupDictionary;

/* instance methods */
-[MPStoreItemLibraryImportLookupElement initWithLookupDictionary:additionalTrackMetadata:];
-[MPStoreItemLibraryImportLookupElement storeItem];
-[MPStoreItemLibraryImportLookupElement lookupDictionary];

@end

@interface MPStoreItemMetadata : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSDictionary" _downloadAssetDictionary;
    @"NSDictionary" _downloadMetadataDictionary;
    B _hasOverrideChildStorePlatformDictionaries;
    @"NSArray" _overrideChildStorePlatformDictionaries;
    @"NSDictionary" _storePlatformDictionary;
    @"MPStoreItemMetadata" _parentStoreItemMetadata;
}

@property (T@"MPStoreItemMetadata",R,C,N,V_parentStoreItemMetadata) parentStoreItemMetadata;
@property (T@"NSString",R,C,N) artistName;
@property (T@"MPStoreArtworkRequestToken",R,N) artworkRequestToken;
@property (T@,R,C,N) artistStoreID;
@property (T@"NSArray",R,C,N) artworkTrackIDs;
@property (T@"NSString",R,C,N) artistUploadedContentType;
@property (TB,R,N,GisBeats1) beats1;
@property (T@"NSArray",R,C,N) childrenStoreIDs;
@property (T@"NSArray",R,C,N) childStoreItemMetadatas;
@property (T@"NSString",R,C,N) collectionName;
@property (T@,R,C,N) collectionStoreID;
@property (TB,R,N,GisCompilation) compilation;
@property (T@"NSString",R,C,N) composerName;
@property (T@"NSString",R,C,N) copyrightText;
@property (T@"NSString",R,C,N) curatorName;
@property (T@,R,C,N) curatorID;
@property (T@"NSString",R,C,N) descriptionText;
@property (Tq,R,N) discCount;
@property (Tq,R,N) discNumber;
@property (Td,R,N) duration;
@property (T@"NSString",R,C,N) editorNotes;
@property (T@"NSString",R,C,N) shortEditorNotes;
@property (T@"NSDictionary",R,C,N) effectiveStorePlatformDictionary;
@property (TB,R,N,GisExplicitContent) explicitContent;
@property (Tq,R,N) explicitRating;
@property (TB,R,N) hasArtistBiography;
@property (TB,R,N) hasLyrics;
@property (TB,R,N) hasSocialPosts;
@property (T@"NSArray",R,C,N) genreNames;
@property (TB,R,N) isPreorder;
@property (T@"NSString",R,C,N) itemKind;
@property (T@"NSString",R,C,N) iTunesBrandType;
@property (T@"MPStoreArtworkRequestToken",R,N) latestAlbumArtworkRequestToken;
@property (Tq,R,N) movementCount;
@property (T@"NSString",R,C,N) movementName;
@property (Tq,R,N) movementNumber;
@property (Tq,R,N) movieClipsCount;
@property (T@"NSArray",R,C,N) movieClips;
@property (T@"NSString",R,C,N) name;
@property (T@"NSArray",R,C,N) offers;
@property (T@"NSArray",R,C,N) playlistIdentifiers;
@property (T@"NSNumber",R,C,N) popularity;
@property (T@"NSDate",R,C,N) releaseDate;
@property (T@"NSDate",R,C,N) lastModifiedDate;
@property (T@"NSString",R,C,N) shortName;
@property (T@"NSNumber",R,C,N) shouldBookmarkPlayPosition;
@property (T@"NSString",R,C,N) versionHash;
@property (TB,R,N) showComposer;
@property (T@,R,C,N) storeID;
@property (T@,R,C,N) pumpkinProfileID;
@property (Tq,R,N) trackCount;
@property (Tq,R,N) trackNumber;
@property (Tq,R,N) seasonNumber;
@property (Tq,R,N) episodeCount;
@property (T@"NSURL",R,C,N) shortURL;
@property (T@"NSURL",R,C,N) URL;
@property (T@"NSString",R,C,N) videoSubtype;
@property (T@"NSString",R,C,N) workName;
@property (T@"NSString",R,C,N) handle;
@property (T@"NSString",R,C,N) nameForDisplay;

/* class methods */
+[MPStoreItemMetadata supportsSecureCoding];
+[MPStoreItemMetadata artworkRequestTokenForStorePlatformArtworkValue:];
+[MPStoreItemMetadata storeServerCalendar];

/* instance methods */
-[MPStoreItemMetadata initWithCoder:];
-[MPStoreItemMetadata encodeWithCoder:];
-[MPStoreItemMetadata description];
-[MPStoreItemMetadata duration];
-[MPStoreItemMetadata name];
-[MPStoreItemMetadata copyWithZone:];
-[MPStoreItemMetadata URL];
-[MPStoreItemMetadata descriptionText];
-[MPStoreItemMetadata artistStoreID];
-[MPStoreItemMetadata discNumber];
-[MPStoreItemMetadata discCount];
-[MPStoreItemMetadata copyrightText];
-[MPStoreItemMetadata initWithStorePlatformDictionary:];
-[MPStoreItemMetadata artworkRequestTokenForStorePlatformDictionary:];
-[MPStoreItemMetadata artworkRequestToken];
-[MPStoreItemMetadata childrenStoreIDs];
-[MPStoreItemMetadata childStorePlatformDictionaryForStoreID:];
-[MPStoreItemMetadata initWithStorePlatformDictionary:parentStoreItemMetadata:];
-[MPStoreItemMetadata descriptionTextWithStyle:];
-[MPStoreItemMetadata editorNotesWithStyle:];
-[MPStoreItemMetadata collectionStoreID];
-[MPStoreItemMetadata composerName];
-[MPStoreItemMetadata curatorName];
-[MPStoreItemMetadata hasArtistBiography];
-[MPStoreItemMetadata hasSocialPosts];
-[MPStoreItemMetadata genreNames];
-[MPStoreItemMetadata isExplicitContent];
-[MPStoreItemMetadata isCompilation];
-[MPStoreItemMetadata isMasteredForITunes];
-[MPStoreItemMetadata isPreorder];
-[MPStoreItemMetadata movementName];
-[MPStoreItemMetadata movementCount];
-[MPStoreItemMetadata movementNumber];
-[MPStoreItemMetadata playlistIdentifiers];
-[MPStoreItemMetadata popularity];
-[MPStoreItemMetadata releaseDate];
-[MPStoreItemMetadata _storePlatformReleaseDateFormatter];
-[MPStoreItemMetadata lastModifiedDate];
-[MPStoreItemMetadata _storePlatformLastModifiedDateFormatter];
-[MPStoreItemMetadata shortName];
-[MPStoreItemMetadata showComposer];
-[MPStoreItemMetadata pumpkinProfileID];
-[MPStoreItemMetadata trackCount];
-[MPStoreItemMetadata trackNumber];
-[MPStoreItemMetadata seasonNumber];
-[MPStoreItemMetadata episodeCount];
-[MPStoreItemMetadata versionHash];
-[MPStoreItemMetadata workName];
-[MPStoreItemMetadata iTunesBrandType];
-[MPStoreItemMetadata nameForDisplay];
-[MPStoreItemMetadata artworkRequestTokenForScreenshotArtwork];
-[MPStoreItemMetadata artworkRequestTokenForEditorialArtworkKind:];
-[MPStoreItemMetadata artworkRequestTokenForUberArtworkKind:];
-[MPStoreItemMetadata initWithDownloadAssetDictionary:];
-[MPStoreItemMetadata artistUploadedContentType];
-[MPStoreItemMetadata artworkTrackIDs];
-[MPStoreItemMetadata isBeats1];
-[MPStoreItemMetadata childStoreItemMetadatas];
-[MPStoreItemMetadata curatorID];
-[MPStoreItemMetadata editorNotes];
-[MPStoreItemMetadata shortEditorNotes];
-[MPStoreItemMetadata effectiveStorePlatformDictionary];
-[MPStoreItemMetadata hasLyrics];
-[MPStoreItemMetadata explicitRating];
-[MPStoreItemMetadata latestAlbumArtworkRequestToken];
-[MPStoreItemMetadata movieClipsCount];
-[MPStoreItemMetadata movieClips];
-[MPStoreItemMetadata shouldBookmarkPlayPosition];
-[MPStoreItemMetadata shortURL];
-[MPStoreItemMetadata videoSubtype];
-[MPStoreItemMetadata avatarArtworkRequestToken];
-[MPStoreItemMetadata childStorePlatformDictionaryForArtworkTrackID:];
-[MPStoreItemMetadata tvEpisodeArtworkRequestToken];
-[MPStoreItemMetadata tvShowArtworkRequestToken];
-[MPStoreItemMetadata movieArtworkRequestToken];
-[MPStoreItemMetadata flowcaseEditorialArtworkRequestToken];
-[MPStoreItemMetadata brickEditorialArtworkRequestToken];
-[MPStoreItemMetadata metadataByAppendingMetadata:];
-[MPStoreItemMetadata metadataWithChildStorePlatformDictionaries:];
-[MPStoreItemMetadata metadataWithParentMetadata:];
-[MPStoreItemMetadata parentStoreItemMetadata];
-[MPStoreItemMetadata itemKind];
-[MPStoreItemMetadata artistName];
-[MPStoreItemMetadata collectionName];
-[MPStoreItemMetadata offers];
-[MPStoreItemMetadata storeID];
-[MPStoreItemMetadata handle];

@end

@interface MPStoreItemMetadataRequest : NSObject {
    /* instance variables */
    B _allowLocalEquivalencies;
    Q _reason;
    @"NSArray" _itemIdentifiers;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
    @"NSNumber" _timeoutInterval;
    @"NSString" _platform;
}

@property (TB,N,V_allowLocalEquivalencies) allowLocalEquivalencies;
@property (TQ,N,V_reason) reason;
@property (T@"NSArray",C,N,V_itemIdentifiers) itemIdentifiers;
@property (T@"NSString",C,N,V_requestingBundleIdentifier) requestingBundleIdentifier;
@property (T@"NSString",C,N,V_requestingBundleVersion) requestingBundleVersion;
@property (T@"NSNumber",C,N,V_timeoutInterval) timeoutInterval;
@property (T@"NSString",C,N,V_platform) platform;

/* instance methods */
-[MPStoreItemMetadataRequest reason];
-[MPStoreItemMetadataRequest setTimeoutInterval:];
-[MPStoreItemMetadataRequest requestingBundleIdentifier];
-[MPStoreItemMetadataRequest setRequestingBundleIdentifier:];
-[MPStoreItemMetadataRequest requestingBundleVersion];
-[MPStoreItemMetadataRequest setRequestingBundleVersion:];
-[MPStoreItemMetadataRequest allowLocalEquivalencies];
-[MPStoreItemMetadataRequest setAllowLocalEquivalencies:];
-[MPStoreItemMetadataRequest timeoutInterval];
-[MPStoreItemMetadataRequest setPlatform:];
-[MPStoreItemMetadataRequest platform];
-[MPStoreItemMetadataRequest setItemIdentifiers:];
-[MPStoreItemMetadataRequest itemIdentifiers];
-[MPStoreItemMetadataRequest setReason:];

@end

@interface MPStoreItemMetadataRequestController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"CPLRUDictionary" _itemIdentifierToCompositeStoreItemMetadataLRUDictionary;
    @"NSMapTable" _itemIdentifierToCompositeStoreItemMetadataMapTable;
    @"NSOperationQueue" _operationQueue;
}

/* class methods */
+[MPStoreItemMetadataRequestController sharedStoreItemMetadataRequestController];
+[MPStoreItemMetadataRequestController optimalBatchSize];

/* instance methods */
-[MPStoreItemMetadataRequestController init];
-[MPStoreItemMetadataRequestController addStoreItemMetadata:];
-[MPStoreItemMetadataRequestController requestStoreItemMetadataForReason:withItemIdentifiers:responseHandler:];
-[MPStoreItemMetadataRequestController getStoreItemMetadataForRequest:responseHandler:];
-[MPStoreItemMetadataRequestController _itemIdentifierForStoreItemMetadata:];
-[MPStoreItemMetadataRequestController _addStoreItemMetadata:forItemIdentifier:];
-[MPStoreItemMetadataRequestController _cachedStoreItemMetadataWithItemIdentifier:];
-[MPStoreItemMetadataRequestController _storeItemMetadata:hasCompleteDataForRequestReason:];
-[MPStoreItemMetadataRequestController _storePlatformKeyProfileForRequestReason:];
-[MPStoreItemMetadataRequestController _resolveItemIdentifiers:withKeyProfile:storeBagDictionary:originatingRequest:responseHandler:];
-[MPStoreItemMetadataRequestController cachedResponseForItemIdentifiers:];

@end

@interface MPStoreItemMetadataResponse : NSObject <NSCopying> {
    /* instance variables */
    @"NSMutableDictionary" _itemIdentifierToStoreItemMetadata;
    B _finalResponse;
}

@property (TB,N,GisFinalResponse,V_finalResponse) finalResponse;
@property (T@"NSArray",R,C,N) itemIdentifiers;

/* instance methods */
-[MPStoreItemMetadataResponse copyWithZone:];
-[MPStoreItemMetadataResponse storeItemMetadataForItemIdentifier:];
-[MPStoreItemMetadataResponse isFinalResponse];
-[MPStoreItemMetadataResponse setFinalResponse:];
-[MPStoreItemMetadataResponse setStoreItemMetadata:forItemIdentifier:];
-[MPStoreItemMetadataResponse storeItemMetadataForItemIdentifier:returningIsFinalMetadata:];
-[MPStoreItemMetadataResponse itemIdentifiers];

@end

@interface MPStoreItemMovieClip : NSObject {
    /* instance variables */
    @"NSDictionary" _lookupDictionary;
}

@property (T@"NSDictionary",R,C,N,V_lookupDictionary) lookupDictionary;
@property (T@"NSArray",R,C,N) assets;
@property (T@"MPStoreArtworkRequestToken",R,C,N) previewArtworkRequestToken;
@property (T@"NSString",R,C,N) title;

/* instance methods */
-[MPStoreItemMovieClip title];
-[MPStoreItemMovieClip previewArtworkRequestToken];
-[MPStoreItemMovieClip initWithLookupDictionary:];
-[MPStoreItemMovieClip lookupDictionary];
-[MPStoreItemMovieClip assets];

@end

@interface MPStoreItemMovieClipAsset : NSObject {
    /* instance variables */
    @"NSDictionary" _lookupDictionary;
}

@property (T@"NSDictionary",R,C,N,V_lookupDictionary) lookupDictionary;
@property (Td,R,N) duration;
@property (T@"NSString",R,C,N) flavor;
@property (T@"NSURL",R,C,N) hlsURL;
@property (T@"NSURL",R,C,N) url;

/* instance methods */
-[MPStoreItemMovieClipAsset duration];
-[MPStoreItemMovieClipAsset url];
-[MPStoreItemMovieClipAsset flavor];
-[MPStoreItemMovieClipAsset hlsURL];
-[MPStoreItemMovieClipAsset initWithLookupDictionary:];
-[MPStoreItemMovieClipAsset lookupDictionary];

@end

@interface MPStoreItemOffer : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSDictionary" _lookupDictionary;
}

@property (T@"NSArray",R,C,N) assets;
@property (T@"NSString",R,C,N) buyParameters;
@property (T@"NSString",R,C,N) formattedPrice;
@property (T@"NSString",R,C,N) offerType;
@property (T@"NSNumber",R,C,N) price;

/* class methods */
+[MPStoreItemOffer supportsSecureCoding];

/* instance methods */
-[MPStoreItemOffer initWithCoder:];
-[MPStoreItemOffer encodeWithCoder:];
-[MPStoreItemOffer isEqual:];
-[MPStoreItemOffer hash];
-[MPStoreItemOffer price];
-[MPStoreItemOffer initWithLookupItemOffer:];
-[MPStoreItemOffer buyParameters];
-[MPStoreItemOffer initWithLookupDictionary:];
-[MPStoreItemOffer offerType];
-[MPStoreItemOffer actionTextForType:];
-[MPStoreItemOffer formattedPrice];
-[MPStoreItemOffer assets];

@end

@interface MPStoreItemOfferAsset : NSObject {
    /* instance variables */
    @"NSDictionary" _lookupDictionary;
}

@property (T@"NSDictionary",R,C,N,V_lookupDictionary) lookupDictionary;
@property (Td,R,N) duration;
@property (T@"NSString",R,C,N) flavor;
@property (Td,R,N) previewDuration;
@property (T@"NSURL",R,C,N) previewURL;
@property (Tq,R,N) size;

/* instance methods */
-[MPStoreItemOfferAsset size];
-[MPStoreItemOfferAsset duration];
-[MPStoreItemOfferAsset flavor];
-[MPStoreItemOfferAsset previewDuration];
-[MPStoreItemOfferAsset initWithLookupDictionary:];
-[MPStoreItemOfferAsset lookupDictionary];
-[MPStoreItemOfferAsset previewURL];

@end

@interface MPStoreLibraryMappingRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"MPMediaLibraryView" _libraryView;
    # _modelClass;
    @"NSArray" _identifierSets;
    @? _responseHandler;
}

@property (T@"MPMediaLibraryView",&,N,V_libraryView) libraryView;
@property (T#,N,V_modelClass) modelClass;
@property (T@"NSArray",C,N,V_identifierSets) identifierSets;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* class methods */
+[MPStoreLibraryMappingRequestOperation supportsModelClass:];

/* instance methods */
-[MPStoreLibraryMappingRequestOperation modelClass];
-[MPStoreLibraryMappingRequestOperation setLibraryView:];
-[MPStoreLibraryMappingRequestOperation setModelClass:];
-[MPStoreLibraryMappingRequestOperation setIdentifierSets:];
-[MPStoreLibraryMappingRequestOperation libraryView];
-[MPStoreLibraryMappingRequestOperation identifierSets];
-[MPStoreLibraryMappingRequestOperation responseHandler];
-[MPStoreLibraryMappingRequestOperation setResponseHandler:];
-[MPStoreLibraryMappingRequestOperation execute];

@end

@interface MPStoreLibraryMappingResponse : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _storeIdentifierSetToLibraryIdentifierSet;
    q _libraryAddedStatus;
}

@property (Tq,N,V_libraryAddedStatus) libraryAddedStatus;

/* instance methods */
-[MPStoreLibraryMappingResponse libraryIdentifierSetForIdentifierSet:];
-[MPStoreLibraryMappingResponse setLibraryIdentifierSet:forIdentifierSet:];
-[MPStoreLibraryMappingResponse libraryAddedStatus];
-[MPStoreLibraryMappingResponse setLibraryAddedStatus:];

@end

@interface MPStoreLibraryPersonalizationCollectionDataSource : NSObject <MPModelLazySectionedCollectionDataSource> {
    /* instance variables */
    {vector<std::__1::shared_ptr<mlcore::EntityCache>, std::__1::allocator<std::__1::shared_ptr<mlcore::EntityCache> > >="__begin_"^{shared_ptr<mlcore::EntityCache>}"__end_"^{shared_ptr<mlcore::EntityCache>}"__end_cap_"{__compressed_pair<std::__1::shared_ptr<mlcore::EntityCache> *, std::__1::allocator<std::__1::shared_ptr<mlcore::EntityCache> > >="__first_"^{shared_ptr<mlcore::EntityCache>}}} _entityCaches;
    @"MPSectionedCollection" _unpersonalizedContentDescriptors;
    @"MPModelRequest" _unpersonalizedRequest;
    @"MPMediaLibraryView" _libraryView;
    @"MPMediaLibraryEntityTranslationContext" _translatingContext;
    @"NSMapTable" _relativeModelClassToMappingResponse;
    @"NSMutableDictionary" _sectionToLibraryAddedOverride;
}

@property (T@"MPSectionedCollection",&,N,V_unpersonalizedContentDescriptors) unpersonalizedContentDescriptors;
@property (T@"MPModelRequest",C,N,V_unpersonalizedRequest) unpersonalizedRequest;
@property (T@"MPMediaLibraryView",&,N,V_libraryView) libraryView;
@property (T@"MPMediaLibraryEntityTranslationContext",&,N,V_translatingContext) translatingContext;
@property (T@"NSMapTable",C,N,V_relativeModelClassToMappingResponse) relativeModelClassToMappingResponse;
@property (T@"NSMutableDictionary",C,N,V_sectionToLibraryAddedOverride) sectionToLibraryAddedOverride;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPStoreLibraryPersonalizationCollectionDataSource _intersectingLightweightPersonalizationPropertiesForModelClass:];
+[MPStoreLibraryPersonalizationCollectionDataSource _requiredLightweightPersonalizationPropertiesForModelClass:requestedProperties:];
+[MPStoreLibraryPersonalizationCollectionDataSource _lightweightPersonalizedObjectWithUnpersonalizedObject:libraryObject:personalizationProperties:overrideLibraryAddedStatus:];
+[MPStoreLibraryPersonalizationCollectionDataSource _completePersonalizedObjectWithLibraryObject:personalizationProperties:overrideLibraryAddedStatus:];
+[MPStoreLibraryPersonalizationCollectionDataSource _identifiersByCombiningPersonalizedIdentifiers:unpersonalizedIdentifiers:];
+[MPStoreLibraryPersonalizationCollectionDataSource _lightweightPersonalizedPlaybackPositionWithUnpersonalizedPlaybackPosition:libraryPlaybackPosition:personalizationProperties:];
+[MPStoreLibraryPersonalizationCollectionDataSource _lightweightPersonalizedStoreAssetWithUnpersonalizedAsset:libraryAsset:personalizationProperties:];
+[MPStoreLibraryPersonalizationCollectionDataSource _lightweightPersonalizedPlaybackPositionWithUnpersonalizedPlaybackPosition:identifiers:personalizationProperties:];
+[MPStoreLibraryPersonalizationCollectionDataSource _intersectingStoreAssetLightweightPersonalizationProperties];
+[MPStoreLibraryPersonalizationCollectionDataSource _intersectingPlaybackPositionLightweightPersonalizationProperties];

/* instance methods */
-[MPStoreLibraryPersonalizationCollectionDataSource numberOfItemsInSection:];
-[MPStoreLibraryPersonalizationCollectionDataSource numberOfSections];
-[MPStoreLibraryPersonalizationCollectionDataSource sectionAtIndex:];
-[MPStoreLibraryPersonalizationCollectionDataSource setLibraryView:];
-[MPStoreLibraryPersonalizationCollectionDataSource libraryView];
-[MPStoreLibraryPersonalizationCollectionDataSource itemAtIndexPath:];
-[MPStoreLibraryPersonalizationCollectionDataSource indexPathForItemWithIdentifiersIntersectingSet:];
-[MPStoreLibraryPersonalizationCollectionDataSource _libraryObjectWithRelativeModelClass:identifierSet:propertySet:];
-[MPStoreLibraryPersonalizationCollectionDataSource _entityCacheForEntityClass:propertiesToFetch:];
-[MPStoreLibraryPersonalizationCollectionDataSource unpersonalizedContentDescriptors];
-[MPStoreLibraryPersonalizationCollectionDataSource setUnpersonalizedContentDescriptors:];
-[MPStoreLibraryPersonalizationCollectionDataSource unpersonalizedRequest];
-[MPStoreLibraryPersonalizationCollectionDataSource setUnpersonalizedRequest:];
-[MPStoreLibraryPersonalizationCollectionDataSource translatingContext];
-[MPStoreLibraryPersonalizationCollectionDataSource setTranslatingContext:];
-[MPStoreLibraryPersonalizationCollectionDataSource relativeModelClassToMappingResponse];
-[MPStoreLibraryPersonalizationCollectionDataSource setRelativeModelClassToMappingResponse:];
-[MPStoreLibraryPersonalizationCollectionDataSource sectionToLibraryAddedOverride];
-[MPStoreLibraryPersonalizationCollectionDataSource setSectionToLibraryAddedOverride:];

@end

@interface MPStoreLibraryPersonalizationContentDescriptor : NSObject {
    /* instance variables */
    @"MPModelObject" _model;
    q _personalizationStyle;
}

@property (T@"MPModelObject",R,N,V_model) model;
@property (Tq,R,N,V_personalizationStyle) personalizationStyle;

/* instance methods */
-[MPStoreLibraryPersonalizationContentDescriptor model];
-[MPStoreLibraryPersonalizationContentDescriptor initWithModel:personalizationStyle:];
-[MPStoreLibraryPersonalizationContentDescriptor personalizationStyle];

@end

@interface MPStoreLibraryPersonalizationRequest : MPModelRequest {
    /* instance variables */
    @"MPModelRequest" _unpersonalizedRequest;
    @"MPSectionedCollection" _unpersonalizedContentDescriptors;
    @"MPSectionedCollection" _representedObjects;
}

@property (T@"MPModelRequest",R,C,N,V_unpersonalizedRequest) unpersonalizedRequest;
@property (T@"MPSectionedCollection",R,N,V_unpersonalizedContentDescriptors) unpersonalizedContentDescriptors;
@property (T@"MPSectionedCollection",&,N,V_representedObjects) representedObjects;

/* class methods */
+[MPStoreLibraryPersonalizationRequest defaultLibraryView];
+[MPStoreLibraryPersonalizationRequest sharedQueue];
+[MPStoreLibraryPersonalizationRequest personalizedResponseForContentDescriptor:requestedProperties:];

/* instance methods */
-[MPStoreLibraryPersonalizationRequest copyWithZone:];
-[MPStoreLibraryPersonalizationRequest newOperationWithResponseHandler:];
-[MPStoreLibraryPersonalizationRequest initWithUnpersonalizedRequest:unpersonalizedContentDescriptors:];
-[MPStoreLibraryPersonalizationRequest unpersonalizedContentDescriptors];
-[MPStoreLibraryPersonalizationRequest unpersonalizedRequest];
-[MPStoreLibraryPersonalizationRequest representedObjects];
-[MPStoreLibraryPersonalizationRequest setRepresentedObjects:];

@end

@interface MPStoreLibraryPersonalizationRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"MPStoreLibraryPersonalizationRequest" _request;
    @? _responseHandler;
}

@property (T@"MPStoreLibraryPersonalizationRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* class methods */
+[MPStoreLibraryPersonalizationRequestOperation personalizedResponseForContentDescriptor:requestedProperties:];

/* instance methods */
-[MPStoreLibraryPersonalizationRequestOperation request];
-[MPStoreLibraryPersonalizationRequestOperation setRequest:];
-[MPStoreLibraryPersonalizationRequestOperation responseHandler];
-[MPStoreLibraryPersonalizationRequestOperation setResponseHandler:];
-[MPStoreLibraryPersonalizationRequestOperation execute];

@end

@interface MPStoreLibraryPersonalizationResponse : MPModelResponse <MPModelResponseDetailedKeepLocalStatusRequesting> {
    /* instance variables */
    @"MPSectionedCollection" _representedObjectResults;
    @"MPModelResponse" _libraryResponse;
}

@property (T@"MPSectionedCollection",&,N,V_representedObjectResults) representedObjectResults;
@property (T@"MPModelResponse",&,N,V_libraryResponse) libraryResponse;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPStoreLibraryPersonalizationResponse dealloc];
-[MPStoreLibraryPersonalizationResponse newOperationForDetailedKeepLocalStatusConfigurationForSectionAtIndex:responseHandler:];
-[MPStoreLibraryPersonalizationResponse setLibraryResponse:];
-[MPStoreLibraryPersonalizationResponse setRepresentedObjectResults:];
-[MPStoreLibraryPersonalizationResponse _libraryResponseDidInvalidateNotification:];
-[MPStoreLibraryPersonalizationResponse representedObjectResults];
-[MPStoreLibraryPersonalizationResponse libraryResponse];

@end

@interface MPStoreLocalUserEnvironmentMonitor : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    Q _accountIdentifier;
    @"MPStoreUserEnvironment" _currentEnvironment;
    @"NSObject<OS_dispatch_queue>" _observerQueue;
    @"NSString" _storeFrontIdentifier;
}

@property (T@"MPStoreUserEnvironment",R,C,N) currentEnvironment;

/* class methods */
+[MPStoreLocalUserEnvironmentMonitor sharedMoniter];

/* instance methods */
-[MPStoreLocalUserEnvironmentMonitor init];
-[MPStoreLocalUserEnvironmentMonitor dealloc];
-[MPStoreLocalUserEnvironmentMonitor _deviceStoreFrontDidChangeNotification:];
-[MPStoreLocalUserEnvironmentMonitor _postDidChangeNotification];
-[MPStoreLocalUserEnvironmentMonitor currentEnvironment];
-[MPStoreLocalUserEnvironmentMonitor _accountStoreDidChangeNotification:];

@end

@interface MPStoreLookupBatchOperation : NSOperation {
    /* instance variables */
    @"SSLookupRequest" _subrequest;
    @"SSLookupResponse" _response;
    @"NSError" _error;
}

@property (T@"SSLookupRequest",R,N,V_subrequest) subrequest;
@property (T@"SSLookupResponse",R,N,V_response) response;
@property (T@"NSError",R,N,V_error) error;

/* instance methods */
-[MPStoreLookupBatchOperation response];
-[MPStoreLookupBatchOperation main];
-[MPStoreLookupBatchOperation initWithSubrequest:];
-[MPStoreLookupBatchOperation subrequest];
-[MPStoreLookupBatchOperation error];

@end

@interface MPStoreLookupBatchRecursiveOperation : MPStoreLookupBatchOperation

/* instance methods */
-[MPStoreLookupBatchRecursiveOperation main];

@end

@interface MPStoreLookupBatcher : NSObject {
    /* instance variables */
    B _hasCalledCompletionHandler;
    @"NSOperationQueue" _operationQueue;
    @"NSMutableDictionary" _completeResponseDictionary;
    @"NSMutableDictionary" _completeResponseResultsDictionary;
    @? _completionHandler;
    @"NSError" _error;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"SSLookupRequest" _lookupRequest;
    Q _batchSize;
}

@property (T@"SSLookupRequest",R,N,V_lookupRequest) lookupRequest;
@property (TQ,N,V_batchSize) batchSize;

/* class methods */
+[MPStoreLookupBatcher _copyLookupRequest:];
+[MPStoreLookupBatcher _incompleteChildrenIDsForStoreResult:];

/* instance methods */
-[MPStoreLookupBatcher initWithLookupRequest:];
-[MPStoreLookupBatcher performBatchedRequestWithCompletion:];
-[MPStoreLookupBatcher _batchOperationDidComplete:];
-[MPStoreLookupBatcher _callCompletionHandlerIfNecessary];
-[MPStoreLookupBatcher _onSerialQueue_mergeResponseDictionaryIntoCompleteResponseDictionary:];
-[MPStoreLookupBatcher lookupRequest];
-[MPStoreLookupBatcher batchSize];
-[MPStoreLookupBatcher setBatchSize:];

@end

@interface MPStoreLyricsRequest : NSObject <NSCopying> {
    /* instance variables */
    @"MPModelSong" _song;
}

@property (T@"MPModelSong",&,N,V_song) song;

/* class methods */
+[MPStoreLyricsRequest supportsLyricsForURLBagDictionary:];

/* instance methods */
-[MPStoreLyricsRequest copyWithZone:];
-[MPStoreLyricsRequest newOperationWithResponseHandler:];
-[MPStoreLyricsRequest song];
-[MPStoreLyricsRequest setSong:];

@end

@interface MPStoreLyricsRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
    @"MPStoreLyricsRequest" _request;
    @? _responseHandler;
}

@property (T@"MPStoreLyricsRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* class methods */
+[MPStoreLyricsRequestOperation supportsLyricsForURLBagDictionary:];
+[MPStoreLyricsRequestOperation _lyricsURLForURLBagDictionary:];

/* instance methods */
-[MPStoreLyricsRequestOperation request];
-[MPStoreLyricsRequestOperation setRequest:];
-[MPStoreLyricsRequestOperation _enqueueOperationWithURL:bagDictionary:allowingAuthentication:];
-[MPStoreLyricsRequestOperation responseHandler];
-[MPStoreLyricsRequestOperation setResponseHandler:];
-[MPStoreLyricsRequestOperation execute];

@end

@interface MPStoreModelAlbumBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"copyrightText"b1"title"b1"trackCount"b1"maximumItemTrackNumber"b1"discCount"b1"hasCleanContent"b1"hasExplicitContent"b1"libraryAdded"b1"keepLocalEnableState"b1"keepLocalManagedStatus"b1"libraryAddEligible"b1"compilation"b1"classical"b1"releaseDate"b1"artwork"b1"year"b1"preorder"b1"editorNotes"b1"shortEditorNotes"b1"volumeNormalization"b1"songPopularity"b1"artist"{?="identifiers"b1"name"b1}"genre"{?="identifiers"b1"name"b1}} _requestedAlbumProperties;
}

/* class methods */
+[MPStoreModelAlbumBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelAlbumBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelArtistBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"name"b1"hasBiography"b1"hasSocialPosts"b1"artwork"b1"editorialArtwork"b1"genre"{?="identifiers"b1"name"b1}} _requestedArtistProperties;
}

/* class methods */
+[MPStoreModelArtistBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelArtistBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelCuratorBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"name"b1"shortName"b1"hasSocialPosts"b1"editorNotes"b1"shortEditorNotes"b1"curatorKind"b1"editorialArtwork"b1} _requestedCuratorProperties;
}

/* class methods */
+[MPStoreModelCuratorBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelCuratorBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelGenericObjectBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    @"MPStoreModelAlbumBuilder" _albumBuilder;
    @"MPStoreModelArtistBuilder" _artistBuilder;
    @"MPStoreModelMovieBuilder" _movieBuilder;
    @"MPStoreModelPlaylistBuilder" _playlistBuilder;
    @"MPStoreModelSongBuilder" _songBuilder;
    @"MPStoreModelTVEpisodeBuilder" _tvEpisodeBuilder;
    @"MPStoreModelTVSeasonBuilder" _tvSeasonBuilder;
    @"MPStoreModelTVShowBuilder" _tvShowBuilder;
    B _shouldUsePlaylistEntry;
}

@property (TB,N,V_shouldUsePlaylistEntry) shouldUsePlaylistEntry;

/* instance methods */
-[MPStoreModelGenericObjectBuilder modelObjectWithStoreItemMetadata:];
-[MPStoreModelGenericObjectBuilder setShouldUsePlaylistEntry:];
-[MPStoreModelGenericObjectBuilder shouldUsePlaylistEntry];

@end

@interface MPStoreModelMovieBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    @"MPStoreModelPlaybackPositionBuilder" _playbackPositionBuilder;
    @"MPStoreModelMovieMediaClipBuilder" _mediaClipBuilder;
    @"MPStoreModelStoreAssetBuilder" _storeAssetBuilder;
    @"MPPropertySet" _storeAssetProperties;
    {?="initialized"b1"title"b1"description"b1"duration"b1"explicitRating"b1"tagline"b1"artwork"b1"editorialArtwork"b1"keepLocalEnableState"b1"keepLocalManagedStatus"b1"hasCloudSyncSource"b1"localFileAsset"b1"libraryAdded"b1"libraryAddEligible"b1} _requestedMovieProperties;
}

/* class methods */
+[MPStoreModelMovieBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelMovieBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelMovieMediaClipBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"title"b1"previewArtwork"b1"staticAssets"{?="identifiers"b1"duration"b1"flavorType"b1"mediaType"b1"url"b1}} _requestedClipProperties;
}

/* class methods */
+[MPStoreModelMovieMediaClipBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelMovieMediaClipBuilder modelObjectWithStoreItemMetadata:];
-[MPStoreModelMovieMediaClipBuilder mediaClipWithStoreItemMetadata:storeItemMovieClip:];

@end

@interface MPStoreModelObjectBuilder : NSObject {
    /* instance variables */
    @"MPPropertySet" _requestedPropertySet;
}

@property (T@"MPPropertySet",R,N,V_requestedPropertySet) requestedPropertySet;

/* class methods */
+[MPStoreModelObjectBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelObjectBuilder requestedPropertySet];
-[MPStoreModelObjectBuilder modelObjectWithStoreItemMetadata:];
-[MPStoreModelObjectBuilder initWithRequestedPropertySet:];
-[MPStoreModelObjectBuilder modelObjectWithStorePlatformDictionary:];

@end

@interface MPStoreModelPlaybackPositionBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"bookmarkTime"b1"shouldRememberBookmarkTime"b1"hasBeenPlayed"b1"storeUbiquitousIdentifier"b1"userPlayCount"b1} _requestedPlaybackPositionProperties;
}

/* class methods */
+[MPStoreModelPlaybackPositionBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelPlaybackPositionBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelPlaylistBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"name"b1"trackCount"b1"editorNotes"b1"shortEditorNotes"b1"releaseDate"b1"lastModifiedDate"b1"artwork"b1"editorialArtwork"b1"tracksTiledArtwork"b1"hasCleanContent"b1"hasExplicitContent"b1"type"b1"libraryAdded"b1"keepLocalEnableState"b1"keepLocalManagedStatus"b1"curatorPlaylist"b1"owner"b1"publicPlaylist"b1"visiblePlaylist"b1"subscribed"b1"userEditableComponents"b1"shareURL"b1"shareShortURL"b1"descriptionText"b1"cloudVersionHash"b1"curator"{?="identifiers"b1"name"b1}} _requestedPlaylistProperties;
}

/* class methods */
+[MPStoreModelPlaylistBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelPlaylistBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelPumpkinPersonBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"name"b1"handle"b1"biography"b1"hasPendingFollowRequestFromCurrentUser"b1"isFollowable"b1"isFollowedByCurrentUser"b1"isPrivate"b1"personType"b1"artwork"b1} _requestedPumpkinPersonProperties;
}

/* class methods */
+[MPStoreModelPumpkinPersonBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelPumpkinPersonBuilder modelObjectWithStoreItemMetadata:];
-[MPStoreModelPumpkinPersonBuilder _setupRequestedProperties];
-[MPStoreModelPumpkinPersonBuilder modelObjectWithPumpkinProfileMetadata:];

@end

@interface MPStoreModelRadioStationBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"beats1"b1"name"b1"editorNotes"b1"shortEditorNotes"b1"explicit"I"artwork"b1} _requestedRadioStationProperties;
}

/* class methods */
+[MPStoreModelRadioStationBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelRadioStationBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelRequest : MPModelRequest {
    /* instance variables */
    B _didSetTimeoutInterval;
    @"MPStoreUserEnvironment" _userEnvironment;
    d _timeoutInterval;
}

@property (T@"MPStoreUserEnvironment",C,N,V_userEnvironment) userEnvironment;
@property (Td,N,V_timeoutInterval) timeoutInterval;

/* instance methods */
-[MPStoreModelRequest init];
-[MPStoreModelRequest initWithCoder:];
-[MPStoreModelRequest encodeWithCoder:];
-[MPStoreModelRequest copyWithZone:];
-[MPStoreModelRequest setTimeoutInterval:];
-[MPStoreModelRequest timeoutInterval];
-[MPStoreModelRequest userEnvironment];
-[MPStoreModelRequest setUserEnvironment:];

@end

@interface MPStoreModelRequestConfiguration : NSObject {
    /* instance variables */
    @"NSURLRequest" _URLRequest;
    @"NSArray" _requestedItemIdentifiers;
    Q _itemMetadataRequestReason;
    q _type;
}

@property (T@"NSURLRequest",R,N,V_URLRequest) URLRequest;
@property (T@"NSArray",R,N,V_requestedItemIdentifiers) requestedItemIdentifiers;
@property (TQ,R,N,V_itemMetadataRequestReason) itemMetadataRequestReason;
@property (Tq,R,N,V_type) type;

/* instance methods */
-[MPStoreModelRequestConfiguration type];
-[MPStoreModelRequestConfiguration initWithRequestedItemIdentifiers:reason:];
-[MPStoreModelRequestConfiguration requestedItemIdentifiers];
-[MPStoreModelRequestConfiguration itemMetadataRequestReason];
-[MPStoreModelRequestConfiguration initWithURLRequest:];
-[MPStoreModelRequestConfiguration URLRequest];

@end

@interface MPStoreModelRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessSerialQueue;
    @"NSOperation" _childOperation;
    @"MPModelResponse" _response;
    d _startExecutingTimeStamp;
    @"NSObject<OS_dispatch_source>" _timeoutTimerSource;
    @"MPStoreModelRequest" _request;
    @? _responseHandler;
}

@property (Td,R,N) remainingTimeInterval;
@property (T@"MPStoreModelRequest",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPStoreModelRequestOperation init];
-[MPStoreModelRequestOperation cancel];
-[MPStoreModelRequestOperation dealloc];
-[MPStoreModelRequestOperation request];
-[MPStoreModelRequestOperation setRequest:];
-[MPStoreModelRequestOperation initWithRequest:responseHandler:];
-[MPStoreModelRequestOperation _tearDownTimeoutTimerSource];
-[MPStoreModelRequestOperation _handleTimeout];
-[MPStoreModelRequestOperation configurationForLoadingModelDataWithStoreBagDictionary:error:];
-[MPStoreModelRequestOperation _executeURLLoadWithRequest:storeBagDictionary:SAPSession:];
-[MPStoreModelRequestOperation _executeItemMetadataLoadForRequestedItemIdentifiers:reason:];
-[MPStoreModelRequestOperation adjustTimeoutInterval:];
-[MPStoreModelRequestOperation assertRunningInAccessQueue];
-[MPStoreModelRequestOperation produceResponseWithLoadedOutput:completion:];
-[MPStoreModelRequestOperation remainingTimeInterval];
-[MPStoreModelRequestOperation _finishWithResponse:error:];
-[MPStoreModelRequestOperation dispatchSync:];
-[MPStoreModelRequestOperation dispatchAsync:];
-[MPStoreModelRequestOperation responseHandler];
-[MPStoreModelRequestOperation setResponseHandler:];
-[MPStoreModelRequestOperation execute];
-[MPStoreModelRequestOperation finishWithError:];

@end

@interface MPStoreModelSongBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    @"MPStoreModelPlaybackPositionBuilder" _playbackPositionBuilder;
    @"MPStoreModelStoreAssetBuilder" _storeAssetBuilder;
    @"MPPropertySet" _storeAssetProperties;
    {?="initialized"b1"title"b1"duration"b1"trackNumber"b1"discNumber"b1"grouping"b1"explicit"b1"artistUploadedContent"b1"hasVideo"b1"artwork"b1"copyrightText"b1"keepLocalEnableState"b1"keepLocalManagedStatus"b1"hasCloudSyncSource"b1"localFileAsset"b1"libraryAdded"b1"libraryAddEligible"b1"shouldShowComposer"b1"volumeNormalization"b1"year"b1"userRating"b1"classicalWork"b1"classicalMovement"b1"classicalMovementCount"b1"classicalMovementNumber"b1"album"{?="identifiers"b1"title"b1"releaseDate"b1"year"b1"artist"b1}"artist"{?="identifiers"b1"name"b1}"composer"{?="identifiers"b1"name"b1}"genre"{?="identifiers"b1"name"b1}"homeSharingAsset"{?="identifiers"b1}"lyrics"{?="identifiers"b1"text"b1"hasStoreLyrics"b1}} _requestedSongProperties;
}

/* class methods */
+[MPStoreModelSongBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelSongBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelStoreAssetBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    {?="initialized"b1"endpointType"b1"redownloadParameters"b1"redownloadable"b1"accountIdentifier"b1"shouldReportPlayEvents"b1"subscriptionRequired"b1} _requestedStoreAssetProperties;
}

/* class methods */
+[MPStoreModelStoreAssetBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelStoreAssetBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelTVEpisodeBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    @"MPStoreModelPlaybackPositionBuilder" _playbackPositionBuilder;
    @"MPStoreModelStoreAssetBuilder" _storeAssetBuilder;
    @"MPPropertySet" _storeAssetProperties;
    {?="initialized"b1"title"b1"descriptionText"b1"duration"b1"artwork"b1"screenshotArtwork"b1"keepLocalEnableState"b1"keepLocalManagedStatus"b1"hasCloudSyncSource"b1"localFileAsset"b1"libraryAdded"b1"libraryAddEligible"b1"musicShow"b1"episodeNumber"b1"explicitRating"b1"season"{?="identifiers"b1"number"b1"year"b1"show"{?="identifiers"b1"title"b1"showCreator"{?="identifiers"b1"name"b1"artwork"b1}}}"show"{?="identifiers"b1"title"b1"showCreator"{?="identifiers"b1"name"b1"artwork"b1}}} _requestedEpisodeProperties;
}

/* class methods */
+[MPStoreModelTVEpisodeBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelTVEpisodeBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelTVSeasonBuilder : MPStoreModelObjectBuilder

@end

@interface MPStoreModelTVShowBuilder : MPStoreModelObjectBuilder {
    /* instance variables */
    @"MPStoreModelStoreAssetBuilder" _storeAssetBuilder;
    @"MPPropertySet" _storeAssetProperties;
    {?="initialized"b1"title"b1"shortTitle"b1"editorNotes"b1"shortEditorNotes"b1"editorialArtwork"b1"artwork"b1"episodeCount"b1"tagline"b1} _requestedTVShowProperties;
}

/* class methods */
+[MPStoreModelTVShowBuilder allSupportedProperties];

/* instance methods */
-[MPStoreModelTVShowBuilder modelObjectWithStoreItemMetadata:];

@end

@interface MPStoreModelTVShowCreatorBuilder : MPStoreModelObjectBuilder

@end

@interface MPStoreOffer : NSObject {
    /* instance variables */
    @"NSDictionary" _offerDictionary;
    @"MPStoreOffer" _regularPriceOffer;
    @"NSDictionary" _mediaAssetDictionary;
    Q _entityPersistentID;
    q _entityType;
    @"NSString" _entityTitle;
    q _passType;
}

@property (Tq,R,N,V_entityType) entityType;
@property (TQ,R,N,V_entityPersistentID) entityPersistentID;
@property (T@"NSString",R,C,N,V_entityTitle) entityTitle;
@property (Tq,R,N) buyType;
@property (Tq,R,N,V_passType) passType;
@property (T@"NSString",R,C,N) buyParameters;
@property (T@"NSString",R,C,N) displayTitle;
@property (T@"NSString",R,C,N) actionDisplayTitle;
@property (TB,R,N) requiresConfirmation;
@property (T@"NSString",R,C,N) displayPrice;
@property (Tf,R,N) price;
@property (T@"NSString",R,C,N) regularPriceDisplayPrice;
@property (TQ,R,N) downloadSize;
@property (T@"NSURL",R,C,N) previewURL;
@property (Td,R,N) previewDuration;

/* class methods */
+[MPStoreOffer bestOfferVariantInOfferDictionaries:withPreferredVariant:];
+[MPStoreOffer getBuyOfferDictionary:regularPriceOfferDictionary:inOfferDictionaries:variant:];
+[MPStoreOffer buyTypeForOfferDictionary:regularPriceOffer:];
+[MPStoreOffer offerVariantResponseKeyForOfferVariant:];
+[MPStoreOffer getBuyOfferDictionary:regularPriceOfferDictionary:inOfferDictionaries:variantString:];
+[MPStoreOffer _priceForOfferDictionary:];

/* instance methods */
-[MPStoreOffer price];
-[MPStoreOffer previewDuration];
-[MPStoreOffer initWithStoreOfferDictionary:regularPriceOfferDictionary:passType:entityType:persistentID:title:];
-[MPStoreOffer passType];
-[MPStoreOffer _isBuy];
-[MPStoreOffer actionDisplayTitle];
-[MPStoreOffer displayPrice];
-[MPStoreOffer buyURL];
-[MPStoreOffer requiresConfirmation];
-[MPStoreOffer regularPriceDisplayPrice];
-[MPStoreOffer downloadSize];
-[MPStoreOffer storeOfferDictionary];
-[MPStoreOffer entityPersistentID];
-[MPStoreOffer entityTitle];
-[MPStoreOffer buyParameters];
-[MPStoreOffer entityType];
-[MPStoreOffer buyType];
-[MPStoreOffer displayTitle];
-[MPStoreOffer previewURL];

@end

@interface MPStoreOfferContentRating : NSObject <NSCoding> {
    /* instance variables */
    @"NSDictionary" _dictionary;
    q _ratingLevel;
    @"NSString" _ratingDescription;
    @"NSString" _ratingLabel;
    Q _ratingSystem;
}

@property (Tq,N,V_ratingLevel) ratingLevel;
@property (T@"NSString",C,N,V_ratingLabel) ratingLabel;
@property (TQ,N,V_ratingSystem) ratingSystem;
@property (T@"NSString",C,N,V_ratingDescription) ratingDescription;
@property (TB,R,N,GisRestrictedContent) restrictedContent;
@property (TB,R,N,GisExplicitContent) explicitContent;
@property (TB,R,N,GisRestrictedPurchase) restrictedPurchase;
@property (T@,R,N) mediaPropertyContentRatingValue;

/* class methods */
+[MPStoreOfferContentRating supportsSecureCoding];
+[MPStoreOfferContentRating ratingSystemFromString:];

/* instance methods */
-[MPStoreOfferContentRating initWithCoder:];
-[MPStoreOfferContentRating encodeWithCoder:];
-[MPStoreOfferContentRating initWithDictionary:];
-[MPStoreOfferContentRating copyWithZone:];
-[MPStoreOfferContentRating valueForProperty:];
-[MPStoreOfferContentRating isExplicitContent];
-[MPStoreOfferContentRating isRestrictedPurchase];
-[MPStoreOfferContentRating isRestrictedContent];
-[MPStoreOfferContentRating mediaPropertyContentRatingValue];
-[MPStoreOfferContentRating _isRatingSystemForApps:];
-[MPStoreOfferContentRating _isRatingSystemForMovies:];
-[MPStoreOfferContentRating _isRatingSystemForTV:];
-[MPStoreOfferContentRating _isRatingSystemForMusic:];
-[MPStoreOfferContentRating ratingLevel];
-[MPStoreOfferContentRating setRatingLevel:];
-[MPStoreOfferContentRating ratingDescription];
-[MPStoreOfferContentRating setRatingDescription:];
-[MPStoreOfferContentRating ratingLabel];
-[MPStoreOfferContentRating setRatingLabel:];
-[MPStoreOfferContentRating ratingSystem];
-[MPStoreOfferContentRating setRatingSystem:];

@end

@interface MPStoreOfferMediaItem : MPNondurableMediaItem <NSSecureCoding, NSCopying> {
    /* instance variables */
    @"NSDictionary" _lookupCollectionPropertyValues;
    @"NSNumber" _itemID;
    q _preferredStoreOfferVariant;
    @"MPStoreOfferContentRating" _contentRating;
    @"MPStoreOfferMediaItemArtworkDescriptor" _offerArtworkDescriptor;
    q _offerArtworkDescriptorOnceToken;
    @ _pid;
    @ _discNumber;
    @ _trackNumber;
    @ _title;
}

/* class methods */
+[MPStoreOfferMediaItem supportsSecureCoding];
+[MPStoreOfferMediaItem canFilterByProperty:];
+[MPStoreOfferMediaItem defaultPropertyValues];
+[MPStoreOfferMediaItem canRequestStoreOfferForLocalMediaItems:];
+[MPStoreOfferMediaItem hasMediaItemValuesForStoreLookupCollectionPropertyValues:itemID:];
+[MPStoreOfferMediaItem mediaValueForStoreLookupCollectionPropertyValues:itemID:mediaProperty:];
+[MPStoreOfferMediaItem contentRatingForCollectionPropertyValues:itemID:];
+[MPStoreOfferMediaItem canMergeStoreOfferWithLocalMediaItems:];
+[MPStoreOfferMediaItem offerArtworkDescriptorForLookupCollectionPropertyValues:itemID:];
+[MPStoreOfferMediaItem offerDictionariesForLookupCollectionPropertyValues:itemID:];
+[MPStoreOfferMediaItem mediaItemsWithStoreLookupCollectionPropertyValues:preferredStoreOfferVariant:];
+[MPStoreOfferMediaItem mediaItemsByMergingStoreOfferMediaItems:localItems:];
+[MPStoreOfferMediaItem mediaItemsByRemovingRestrictedContentFromMediaItems:];
+[MPStoreOfferMediaItem preferredAssetDictionaryInOfferDictionary:];
+[MPStoreOfferMediaItem collectionLookupKeyForMediaProperty:];
+[MPStoreOfferMediaItem itemLookupKeyForMediaProperty:];
+[MPStoreOfferMediaItem offerLookupKeyForItemMediaProperty:];
+[MPStoreOfferMediaItem offerDictionaryWithPreferredAssetDictionaryInItemResponseDictionary:];
+[MPStoreOfferMediaItem assetLookupKeyForItemMediaProperty:];
+[MPStoreOfferMediaItem localRepresentativeItemPropertyForMediaProperty:];

/* instance methods */
-[MPStoreOfferMediaItem initWithCoder:];
-[MPStoreOfferMediaItem encodeWithCoder:];
-[MPStoreOfferMediaItem isEqual:];
-[MPStoreOfferMediaItem hash];
-[MPStoreOfferMediaItem description];
-[MPStoreOfferMediaItem title];
-[MPStoreOfferMediaItem copyWithZone:];
-[MPStoreOfferMediaItem valueForProperty:];
-[MPStoreOfferMediaItem albumTrackNumber];
-[MPStoreOfferMediaItem discNumber];
-[MPStoreOfferMediaItem mediaLibrary];
-[MPStoreOfferMediaItem offerArtworkDescriptor];
-[MPStoreOfferMediaItem screenshotArtworkCatalog];
-[MPStoreOfferMediaItem preferredStoreOfferVariant];
-[MPStoreOfferMediaItem initWithLookupLookupCollectionPropertyValues:preferredStoreOfferVariant:itemID:];
-[MPStoreOfferMediaItem buyOfferForVariant:];
-[MPStoreOfferMediaItem _offeredItemAlreadyExists];
-[MPStoreOfferMediaItem _lookupOfferDictionaries];
-[MPStoreOfferMediaItem setValue:forProperty:];
-[MPStoreOfferMediaItem persistentID];
-[MPStoreOfferMediaItem isDownloadable];

@end

@interface MPStoreOfferMediaItemArtwork : MPConcreteMediaItemArtwork

/* instance methods */
-[MPStoreOfferMediaItemArtwork isEqual:];
-[MPStoreOfferMediaItemArtwork hash];
-[MPStoreOfferMediaItemArtwork _artworkDescriptor];

@end

@interface MPStoreOfferMediaItemArtworkDescriptor : NSObject <NSCopying> {
    /* instance variables */
    q _itemPersistentID;
    @"NSDictionary" _screenshotURLs;
    @"NSDictionary" _itemArtworkURLs;
    @"NSDictionary" _containerArtworkURLs;
    @"NSArray" _screenshotSizes;
    @"NSArray" _itemArtworkSizes;
    @"NSArray" _containerArtworkSizes;
    Q _hash;
    @"NSString" _cacheID;
}

@property (T@"NSString",R,N,V_cacheID) cacheID;

/* instance methods */
-[MPStoreOfferMediaItemArtworkDescriptor isEqual:];
-[MPStoreOfferMediaItemArtworkDescriptor hash];
-[MPStoreOfferMediaItemArtworkDescriptor copyWithZone:];
-[MPStoreOfferMediaItemArtworkDescriptor artworkURLForSize:type:];
-[MPStoreOfferMediaItemArtworkDescriptor availableSizesForArtworkOfType:];
-[MPStoreOfferMediaItemArtworkDescriptor cacheID];
-[MPStoreOfferMediaItemArtworkDescriptor initWithItemPersistentID:screenshotDictionaries:itemArtworkDictionaries:containerArtworkDictionaries:];
-[MPStoreOfferMediaItemArtworkDescriptor _sizeToURLDictionaryFromStoreDictionariesArray:];
-[MPStoreOfferMediaItemArtworkDescriptor _preferredArtworkURLsForType:];
-[MPStoreOfferMediaItemArtworkDescriptor _availableSizesForArtworkURLs:];

@end

@interface MPStoreOfferMediaItemCollection : MPMediaItemCollection {
    /* instance variables */
    @"MPStoreCompletionOfferResponse" _storeOfferResponse;
    @"NSArray" _unmergedStoreMediaItems;
    @"MPMediaQuery" _localItemsQuery;
    @"MPMediaItemCollection" _localCollection;
    B _hasHiddenRestrictedContent;
    q _preferredStoreOfferVariant;
    @"MPStoreOfferContentRating" _collectionContentRating;
}

@property (T@"NSArray",R,D,N) items;
@property (T@"NSArray",R,N) itemsByRemovingStoreOffers;
@property (T@"NSArray",R,N) itemsByRemovingLocalItems;
@property (TB,R,N) isCollectionOfferPresentable;

/* class methods */
+[MPStoreOfferMediaItemCollection defaultPropertyValues];
+[MPStoreOfferMediaItemCollection offerDictionariesForLookupCollectionPropertyValues:];
+[MPStoreOfferMediaItemCollection offerPassTypeForLookupCollectionPropertyValues:];
+[MPStoreOfferMediaItemCollection albumOrderedChildItemIDsForLookupCollectionPropertyValues:];
+[MPStoreOfferMediaItemCollection mediaValueForStoreLookupCollectionPropertyValues:mediaProperty:];
+[MPStoreOfferMediaItemCollection contentRatingForCollectionPropertyValues:];
+[MPStoreOfferMediaItemCollection collectionLookupKeyForMediaProperty:];

/* instance methods */
-[MPStoreOfferMediaItemCollection initWithCoder:];
-[MPStoreOfferMediaItemCollection encodeWithCoder:];
-[MPStoreOfferMediaItemCollection isEqual:];
-[MPStoreOfferMediaItemCollection hash];
-[MPStoreOfferMediaItemCollection description];
-[MPStoreOfferMediaItemCollection title];
-[MPStoreOfferMediaItemCollection copyWithZone:];
-[MPStoreOfferMediaItemCollection valueForProperty:];
-[MPStoreOfferMediaItemCollection mediaLibrary];
-[MPStoreOfferMediaItemCollection valuesForProperties:];
-[MPStoreOfferMediaItemCollection initWithStoreOfferResponse:preferredStoreOfferVariant:];
-[MPStoreOfferMediaItemCollection itemsByRemovingLocalItems];
-[MPStoreOfferMediaItemCollection preferredStoreOfferVariant];
-[MPStoreOfferMediaItemCollection copyByOverlayingMediaItemsWithItemsQuery:preferredStoreOfferVariant:];
-[MPStoreOfferMediaItemCollection buyOfferForVariant:];
-[MPStoreOfferMediaItemCollection _offeredItemAlreadyExists];
-[MPStoreOfferMediaItemCollection _lookupOfferDictionaries];
-[MPStoreOfferMediaItemCollection itemsByRemovingStoreOffers];
-[MPStoreOfferMediaItemCollection hasDownloadableStoreOfferItemsForVariant:];
-[MPStoreOfferMediaItemCollection hasPurchasableStoreOfferItemsForVariant:];
-[MPStoreOfferMediaItemCollection _loadLocalCollection];
-[MPStoreOfferMediaItemCollection _checkIsUsableOffer];
-[MPStoreOfferMediaItemCollection initWithStoreOfferResponse:preferredStoreOfferVariant:offerMediaItems:localItemsQuery:];
-[MPStoreOfferMediaItemCollection _hasRestrictedContent];
-[MPStoreOfferMediaItemCollection isCheaperToPurchaseIndividualItems];
-[MPStoreOfferMediaItemCollection countOfItemsByRemovingLocalItems];
-[MPStoreOfferMediaItemCollection isCollectionOfferPresentable];
-[MPStoreOfferMediaItemCollection persistentID];
-[MPStoreOfferMediaItemCollection isDownloadable];

@end

@interface MPStorePlatformMediaItem : MPNondurableMediaItem {
    /* instance variables */
    @"MPStoreItemMetadata" _storeItemMetadata;
}

@property (T@"MPStoreItemMetadata",&,N,V_storeItemMetadata) storeItemMetadata;

/* class methods */
+[MPStorePlatformMediaItem defaultPropertyValues];

/* instance methods */
-[MPStorePlatformMediaItem initWithCoder:];
-[MPStorePlatformMediaItem encodeWithCoder:];
-[MPStorePlatformMediaItem valueForProperty:];
-[MPStorePlatformMediaItem artworkCatalog];
-[MPStorePlatformMediaItem setStoreItemMetadata:];
-[MPStorePlatformMediaItem initWithStoreItemMetadata:];
-[MPStorePlatformMediaItem storeItemMetadata];
-[MPStorePlatformMediaItem _valueFromMetadataForProperty:];

@end

@interface MPStorePlayWhileDownloadController : NSObject <MPStoreDownloadManagerObserver, SSDownloadHandlerDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"SSDownloadHandler" _downloadHandler;
    @"NSMapTable" _downloadToActiveSessions;
    @"NSMapTable" _downloadToDownloadTokenPendingCompletionHandlers;
    @"NSMapTable" _downloadToProcessingDownloadHandlerSessions;
    @"NSMapTable" _downloadToObservationTransactionCount;
    @"NSMapTable" _downloadToValidStatePendingCompletionHandlers;
    @"NSMutableArray" _pausedDownloads;
    @"NSMutableArray" _prioritizedDownloads;
}

@property (Tq,R,N) downloadHandlerIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPStorePlayWhileDownloadController sharedController];

/* instance methods */
-[MPStorePlayWhileDownloadController init];
-[MPStorePlayWhileDownloadController dealloc];
-[MPStorePlayWhileDownloadController downloadManager:downloadDidFinish:];
-[MPStorePlayWhileDownloadController downloadManager:downloadDidProgress:];
-[MPStorePlayWhileDownloadController downloadManager:downloadPurchaseDidFinish:];
-[MPStorePlayWhileDownloadController endPrioritizingDownloadSession:];
-[MPStorePlayWhileDownloadController downloadHandlerIdentifier];
-[MPStorePlayWhileDownloadController releasePlayWhileDownloadSession:];
-[MPStorePlayWhileDownloadController acquirePlayWhileDownloadSessionForDownload:withCompletionHandler:];
-[MPStorePlayWhileDownloadController beginPrioritizingDownloadSession:];
-[MPStorePlayWhileDownloadController _handleDownloadPrioritization];
-[MPStorePlayWhileDownloadController _updateActiveSessionsForDownload:];
-[MPStorePlayWhileDownloadController _updateForDownloadTokenRefreshWithDownload:];
-[MPStorePlayWhileDownloadController _updateForDownloadStateRefreshWithDownload:];
-[MPStorePlayWhileDownloadController _postActiveSessionsDidFinishForStoreDownload:];
-[MPStorePlayWhileDownloadController _beginPrioritizingDownload:];
-[MPStorePlayWhileDownloadController _endPrioritizingDownload:];
-[MPStorePlayWhileDownloadController _isStoreDownloadValidForPlayWhileDownload:];
-[MPStorePlayWhileDownloadController _beginDownloadObservationForDownload:];
-[MPStorePlayWhileDownloadController _getDownloadTokenForStoreDownload:withCompletionHandler:];
-[MPStorePlayWhileDownloadController _suspendUntilValidDownloadStateForStoreDownload:withCompletionHandler:];
-[MPStorePlayWhileDownloadController _beginPrioritizingDownloadSession:];
-[MPStorePlayWhileDownloadController _endPrioritizingDownloadSession:];
-[MPStorePlayWhileDownloadController _endDownloadObservationForDownload:];
-[MPStorePlayWhileDownloadController _getDownloadPropertiesForStoreDownload:withCompletionHandler:];
-[MPStorePlayWhileDownloadController downloadHandler:handleSession:];
-[MPStorePlayWhileDownloadController downloadHandler:cancelSession:];

@end

@interface MPStorePlayWhileDownloadProperties : NSObject {
    /* instance variables */
    Q _downloadToken;
    @"NSString" _localFilePath;
    @"NSArray" _sinfs;
    @"NSURL" _sourceURL;
}

@property (TQ,N,V_downloadToken) downloadToken;
@property (T@"NSString",C,N,V_localFilePath) localFilePath;
@property (T@"NSArray",C,N,V_sinfs) sinfs;
@property (T@"NSURL",C,N,V_sourceURL) sourceURL;

/* instance methods */
-[MPStorePlayWhileDownloadProperties setSourceURL:];
-[MPStorePlayWhileDownloadProperties sourceURL];
-[MPStorePlayWhileDownloadProperties downloadToken];
-[MPStorePlayWhileDownloadProperties setDownloadToken:];
-[MPStorePlayWhileDownloadProperties sinfs];
-[MPStorePlayWhileDownloadProperties localFilePath];
-[MPStorePlayWhileDownloadProperties setSinfs:];
-[MPStorePlayWhileDownloadProperties setLocalFilePath:];

@end

@interface MPStorePlayWhileDownloadSession : NSObject <NSCopying> {
    /* instance variables */
    @"NSURL" _destinationURL;
    Q _downloadToken;
    @"NSDictionary" _purchaseBundle;
    @"NSURL" _sourceURL;
}

@property (T@"NSURL",C,N,V_destinationURL) destinationURL;
@property (TQ,N,V_downloadToken) downloadToken;
@property (T@"NSDictionary",C,N,V_purchaseBundle) purchaseBundle;
@property (T@"NSURL",C,N,V_sourceURL) sourceURL;

/* instance methods */
-[MPStorePlayWhileDownloadSession description];
-[MPStorePlayWhileDownloadSession copyWithZone:];
-[MPStorePlayWhileDownloadSession setSourceURL:];
-[MPStorePlayWhileDownloadSession sourceURL];
-[MPStorePlayWhileDownloadSession downloadToken];
-[MPStorePlayWhileDownloadSession setDownloadToken:];
-[MPStorePlayWhileDownloadSession purchaseBundle];
-[MPStorePlayWhileDownloadSession setPurchaseBundle:];
-[MPStorePlayWhileDownloadSession destinationURL];
-[MPStorePlayWhileDownloadSession setDestinationURL:];

@end

@interface MPStorePumpkinFollowOperation : MPAsyncOperation {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"SSVLoadURLOperation" _URLOperation;
    q _actionType;
    @"MPModelPumpkinPerson" _follower;
    @"MPModelPumpkinPerson" _followee;
    @? _responseHandler;
}

@property (Tq,R,N,V_actionType) actionType;
@property (T@"MPModelPumpkinPerson",R,N,V_follower) follower;
@property (T@"MPModelPumpkinPerson",R,N,V_followee) followee;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* class methods */
+[MPStorePumpkinFollowOperation _httpMethodForActionType:];
+[MPStorePumpkinFollowOperation requiredPumpkinPersonModelProperties];

/* instance methods */
-[MPStorePumpkinFollowOperation cancel];
-[MPStorePumpkinFollowOperation _storeURLRequestPropertiesUsingBag:];
-[MPStorePumpkinFollowOperation _storeURLStringUsingBag:];
-[MPStorePumpkinFollowOperation _queryItems];
-[MPStorePumpkinFollowOperation initWithFollower:followee:actionType:];
-[MPStorePumpkinFollowOperation follower];
-[MPStorePumpkinFollowOperation followee];
-[MPStorePumpkinFollowOperation actionType];
-[MPStorePumpkinFollowOperation responseHandler];
-[MPStorePumpkinFollowOperation setResponseHandler:];
-[MPStorePumpkinFollowOperation execute];

@end

@interface MPStorePumpkinServiceController : NSObject {
    /* instance variables */
    @"NSOperationQueue" _queue;
}

@property (T@"NSOperationQueue",&,N,V_queue) queue;

/* class methods */
+[MPStorePumpkinServiceController sharedController];
+[MPStorePumpkinServiceController _internalErrorForHTTPResponseCode:];

/* instance methods */
-[MPStorePumpkinServiceController init];
-[MPStorePumpkinServiceController queue];
-[MPStorePumpkinServiceController setQueue:];

@end

@interface MPStoreRedownloadProductItem : NSObject {
    /* instance variables */
    @"NSDictionary" _responseDictionary;
    B _usesCurrentAccountIfAvailable;
    @"NSURL" _fallbackStreamingKeyServerURL;
    @"NSURL" _fallbackStreamingKeyCertificateURL;
}

@property (T@"NSDictionary",R,N,V_responseDictionary) responseDictionary;
@property (T@"NSURL",C,N,V_fallbackStreamingKeyServerURL) fallbackStreamingKeyServerURL;
@property (T@"NSURL",C,N,V_fallbackStreamingKeyCertificateURL) fallbackStreamingKeyCertificateURL;
@property (TB,N,V_usesCurrentAccountIfAvailable) usesCurrentAccountIfAvailable;
@property (T@"NSArray",R,C,N) allFlavors;
@property (T@"MPStoreRedownloadProductItemAsset",R,N) asset;
@property (T@"MPStoreRedownloadProductItemAsset",R,N) firstAsset;
@property (TB,R,N,GisiTunesStoreStream) iTunesStoreStream;
@property (T@"NSString",R,C,N) fileExtension;
@property (T@"NSURL",R,N) HLSPlaylistURL;
@property (T@"NSURL",R,N) HLSKeyCertificateURL;
@property (T@"NSURL",R,N) HLSKeyServerURL;

/* instance methods */
-[MPStoreRedownloadProductItem asset];
-[MPStoreRedownloadProductItem _initWithResponseDictionary:];
-[MPStoreRedownloadProductItem fallbackStreamingKeyCertificateURL];
-[MPStoreRedownloadProductItem setFallbackStreamingKeyCertificateURL:];
-[MPStoreRedownloadProductItem fallbackStreamingKeyServerURL];
-[MPStoreRedownloadProductItem setFallbackStreamingKeyServerURL:];
-[MPStoreRedownloadProductItem _enumerateAssetDictionariesWithBlock:];
-[MPStoreRedownloadProductItem allFlavors];
-[MPStoreRedownloadProductItem firstAsset];
-[MPStoreRedownloadProductItem HLSKeyCertificateURL];
-[MPStoreRedownloadProductItem HLSKeyServerURL];
-[MPStoreRedownloadProductItem HLSPlaylistURL];
-[MPStoreRedownloadProductItem isiTunesStoreStream];
-[MPStoreRedownloadProductItem assetForFlavor:];
-[MPStoreRedownloadProductItem usesCurrentAccountIfAvailable];
-[MPStoreRedownloadProductItem setUsesCurrentAccountIfAvailable:];
-[MPStoreRedownloadProductItem fileExtension];
-[MPStoreRedownloadProductItem responseDictionary];

@end

@interface MPStoreRedownloadProductItemAsset : NSObject {
    /* instance variables */
    @"NSDictionary" _responseDictionary;
}

@property (T@"NSString",R,C,N) downloadKey;
@property (T@"NSString",R,C,N) flavor;
@property (T@"NSDictionary",R,C,N,V_responseDictionary) responseDictionary;
@property (T@"NSArray",R,C,N) sinfs;
@property (T@"NSURL",R,C,N) URL;

/* instance methods */
-[MPStoreRedownloadProductItemAsset URL];
-[MPStoreRedownloadProductItemAsset flavor];
-[MPStoreRedownloadProductItemAsset sinfs];
-[MPStoreRedownloadProductItemAsset downloadKey];
-[MPStoreRedownloadProductItemAsset responseDictionary];
-[MPStoreRedownloadProductItemAsset initWithResponseDictionary:];

@end

@interface MPStoreRedownloadProductOperation : NSOperation {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"MPStoreRedownloadProductResponse" _redownloadProductResponse;
    @"NSError" _responseError;
    B _shouldUseStreamingRedownload;
    @"SSVLoadURLOperation" _URLOperation;
    B _streamingRental;
    @"NSString" _buyParameters;
    Q _endpointType;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
}

@property (T@"NSString",R,C,N,V_buyParameters) buyParameters;
@property (TQ,R,N,V_endpointType) endpointType;
@property (T@"MPStoreRedownloadProductResponse",R,N) redownloadProductResponse;
@property (T@"NSError",R,C,N) responseError;
@property (TB,N,GisStreamingRental,V_streamingRental) streamingRental;
@property (T@"NSString",C,N,V_requestingBundleIdentifier) requestingBundleIdentifier;
@property (T@"NSString",C,N,V_requestingBundleVersion) requestingBundleVersion;

/* instance methods */
-[MPStoreRedownloadProductOperation init];
-[MPStoreRedownloadProductOperation cancel];
-[MPStoreRedownloadProductOperation main];
-[MPStoreRedownloadProductOperation initWithBuyParameters:endpointType:shouldUseStreamingRedownload:];
-[MPStoreRedownloadProductOperation initWithBuyParameters:endpointType:];
-[MPStoreRedownloadProductOperation redownloadProductResponse];
-[MPStoreRedownloadProductOperation responseError];
-[MPStoreRedownloadProductOperation endpointType];
-[MPStoreRedownloadProductOperation isStreamingRental];
-[MPStoreRedownloadProductOperation setStreamingRental:];
-[MPStoreRedownloadProductOperation requestingBundleIdentifier];
-[MPStoreRedownloadProductOperation setRequestingBundleIdentifier:];
-[MPStoreRedownloadProductOperation requestingBundleVersion];
-[MPStoreRedownloadProductOperation setRequestingBundleVersion:];
-[MPStoreRedownloadProductOperation buyParameters];

@end

@interface MPStoreRedownloadProductResponse : NSObject {
    /* instance variables */
    @"NSDictionary" _responseDictionary;
    @"NSURL" _fallbackStreamingKeyServerURL;
    @"NSURL" _fallbackStreamingKeyCertificateURL;
}

@property (T@"NSURL",C,N,V_fallbackStreamingKeyServerURL) fallbackStreamingKeyServerURL;
@property (T@"NSURL",C,N,V_fallbackStreamingKeyCertificateURL) fallbackStreamingKeyCertificateURL;
@property (T@"MPStoreRedownloadProductItem",R,N) item;
@property (T@"NSDictionary",R,C,N,V_responseDictionary) responseDictionary;

/* instance methods */
-[MPStoreRedownloadProductResponse item];
-[MPStoreRedownloadProductResponse fallbackStreamingKeyCertificateURL];
-[MPStoreRedownloadProductResponse setFallbackStreamingKeyCertificateURL:];
-[MPStoreRedownloadProductResponse fallbackStreamingKeyServerURL];
-[MPStoreRedownloadProductResponse setFallbackStreamingKeyServerURL:];
-[MPStoreRedownloadProductResponse responseDictionary];
-[MPStoreRedownloadProductResponse initWithResponseDictionary:];

@end

@interface MPStoreUserEnvironment : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    Q _accountIdentifier;
    @"NSString" _storeFrontIdentifier;
    @"NSString" _userAgentOverride;
}

@property (TQ,R,N,V_accountIdentifier) accountIdentifier;
@property (T@"NSString",R,C,N,V_storeFrontIdentifier) storeFrontIdentifier;
@property (T@"NSString",R,C,N,V_userAgentOverride) userAgentOverride;

/* class methods */
+[MPStoreUserEnvironment supportsSecureCoding];

/* instance methods */
-[MPStoreUserEnvironment initWithCoder:];
-[MPStoreUserEnvironment encodeWithCoder:];
-[MPStoreUserEnvironment isEqual:];
-[MPStoreUserEnvironment hash];
-[MPStoreUserEnvironment copyWithZone:];
-[MPStoreUserEnvironment mutableCopyWithZone:];
-[MPStoreUserEnvironment userAgentOverride];
-[MPStoreUserEnvironment _copyWithClass:];
-[MPStoreUserEnvironment storeFrontIdentifier];
-[MPStoreUserEnvironment accountIdentifier];

@end

@interface MPStreamingDownloadSession : NSObject <NSCopying> {
    /* instance variables */
    B _didStartLeaseSession;
    B _iTunesStoreStream;
    B _isHLSAsset;
    @"NSString" _assetFlavor;
    Q _assetQuality;
    Q _downloadToken;
    Q _protectionType;
    @"NSDictionary" _purchaseBundle;
    @"NSDictionary" _responseAssetDictionary;
    @"NSURL" _sourceURL;
    @"NSURL" _streamingKeyServerURL;
    @"NSURL" _streamingKeyCertificateURL;
    @"NSURL" _alternateSourceURL;
}

@property (T@"NSString",C,N,V_assetFlavor) assetFlavor;
@property (TQ,N,V_assetQuality) assetQuality;
@property (TB,N,V_didStartLeaseSession) didStartLeaseSession;
@property (TQ,N,V_downloadToken) downloadToken;
@property (TB,N,V_isHLSAsset) isHLSAsset;
@property (TB,N,GisiTunesStoreStream,V_iTunesStoreStream) iTunesStoreStream;
@property (TQ,N,V_protectionType) protectionType;
@property (T@"NSDictionary",C,N,V_purchaseBundle) purchaseBundle;
@property (T@"NSDictionary",&,N,V_responseAssetDictionary) responseAssetDictionary;
@property (T@"NSURL",C,N,V_streamingKeyServerURL) streamingKeyServerURL;
@property (T@"NSURL",C,N,V_streamingKeyCertificateURL) streamingKeyCertificateURL;
@property (T@"NSURL",C,N,V_sourceURL) sourceURL;
@property (T@"NSURL",C,N,V_alternateSourceURL) alternateSourceURL;

/* instance methods */
-[MPStreamingDownloadSession description];
-[MPStreamingDownloadSession copyWithZone:];
-[MPStreamingDownloadSession setSourceURL:];
-[MPStreamingDownloadSession sourceURL];
-[MPStreamingDownloadSession isiTunesStoreStream];
-[MPStreamingDownloadSession assetFlavor];
-[MPStreamingDownloadSession setAssetFlavor:];
-[MPStreamingDownloadSession assetQuality];
-[MPStreamingDownloadSession setAssetQuality:];
-[MPStreamingDownloadSession didStartLeaseSession];
-[MPStreamingDownloadSession setDidStartLeaseSession:];
-[MPStreamingDownloadSession downloadToken];
-[MPStreamingDownloadSession setDownloadToken:];
-[MPStreamingDownloadSession setITunesStoreStream:];
-[MPStreamingDownloadSession isHLSAsset];
-[MPStreamingDownloadSession setIsHLSAsset:];
-[MPStreamingDownloadSession protectionType];
-[MPStreamingDownloadSession setProtectionType:];
-[MPStreamingDownloadSession purchaseBundle];
-[MPStreamingDownloadSession setPurchaseBundle:];
-[MPStreamingDownloadSession responseAssetDictionary];
-[MPStreamingDownloadSession setResponseAssetDictionary:];
-[MPStreamingDownloadSession streamingKeyServerURL];
-[MPStreamingDownloadSession setStreamingKeyServerURL:];
-[MPStreamingDownloadSession streamingKeyCertificateURL];
-[MPStreamingDownloadSession setStreamingKeyCertificateURL:];
-[MPStreamingDownloadSession alternateSourceURL];
-[MPStreamingDownloadSession setAlternateSourceURL:];

@end

@interface MPStreamingDownloadSessionController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSMapTable" _assetDownloadSessionToDownloadSession;
    @"NSMapTable" _assetDownloadSessionToPlaybackMetadata;
    @"NSMutableArray" _assetDownloadSessionsPendingStart;
    Q _pausingAllDownloadsTransactionCount;
    {vector<unsigned long long, std::__1::allocator<unsigned long long> >="__begin_"^Q"__end_"^Q"__end_cap_"{__compressed_pair<unsigned long long *, std::__1::allocator<unsigned long long> >="__first_"^Q}} _prioritizedDownloadTokens;
    @"NSOperationQueue" _streamingOperationQueue;
}

/* class methods */
+[MPStreamingDownloadSessionController sharedDownloadSessionController];

/* instance methods */
-[MPStreamingDownloadSessionController init];
-[MPStreamingDownloadSessionController dealloc];
-[MPStreamingDownloadSessionController endPrioritizingDownloadSession:];
-[MPStreamingDownloadSessionController acquireDownloadSessionWithRequest:completionHandler:];
-[MPStreamingDownloadSessionController startDownloadSession:];
-[MPStreamingDownloadSessionController releaseDownloadSession:];
-[MPStreamingDownloadSessionController beginPrioritizingDownloadSession:];
-[MPStreamingDownloadSessionController _networkTypeDidChangeNotification:];
-[MPStreamingDownloadSessionController _unregisterDownloadSession:];
-[MPStreamingDownloadSessionController _removeFileForAssetDownloadSession:playbackItemMetadata:];
-[MPStreamingDownloadSessionController _newDownloadSessionForRequest:sourceURL:downloadKey:sinfs:pathExtension:assetFlavor:allowAssetCaching:allowITunesContentConfiguration:protectionType:returningAssetDownloadSession:];
-[MPStreamingDownloadSessionController _handleNewDownloadSession:withAssetDownloadSession:forPlaybackItemMetadata:];
-[MPStreamingDownloadSessionController _preferredAssetFlavorsForAssetQuality:];
-[MPStreamingDownloadSessionController _assetDownloadSessionForDownloadSession:];
-[MPStreamingDownloadSessionController _postFailedForDownloadSession:];
-[MPStreamingDownloadSessionController _handlePrioritizationForFinishingAssetDownloadSession:];
-[MPStreamingDownloadSessionController _postFailedForDownloadSession:withError:];
-[MPStreamingDownloadSessionController _auditNetworkConstraintsForAssetDownloadSession:playbackItemMetadata:];
-[MPStreamingDownloadSessionController _auditAssetDownloadSession:withNetworkConstraints:];
-[MPStreamingDownloadSessionController _getNetworkConstraintsForPlaybackItemMetadata:withCompletionHandler:];
-[MPStreamingDownloadSessionController _registerForNotificationsForAssetDownloadSession:];
-[MPStreamingDownloadSessionController _registerForNotificationsForPlaybackItemMetadata:];
-[MPStreamingDownloadSessionController _assetQualityForAssetFlavor:];
-[MPStreamingDownloadSessionController _downloadKeyCookieWithValue:URL:];
-[MPStreamingDownloadSessionController _sinfsByCleaningSinfs:];
-[MPStreamingDownloadSessionController _assetDownloadSessionDownloadFailedNotification:];
-[MPStreamingDownloadSessionController _assetDownloadSessionDownloadSucceededNotification:];
-[MPStreamingDownloadSessionController _assetDownloadSessionFileSizeAvailableNotification:];
-[MPStreamingDownloadSessionController _playbackItemMetadataNetworkConstraintsDidChangeNotification:];
-[MPStreamingDownloadSessionController _unregisterForNotificationsForAssetDownloadSession:];
-[MPStreamingDownloadSessionController _unregisterForNotificationsForPlaybackItemMetadata:];
-[MPStreamingDownloadSessionController beginPausingAllDownloadSessions];
-[MPStreamingDownloadSessionController endPausingAllDownloadSessions];

@end

@interface MPStreamingDownloadSessionRequest : NSObject {
    /* instance variables */
    B _prefersHLS;
    B _shouldStartLeaseSession;
    B _shouldUseAccountLessStreaming;
    B _shouldUseStreamingRedownload;
    B _streamingRental;
    @"MPMediaPlaybackItemMetadata" _playbackItemMetadata;
    Q _preferredAssetQuality;
    @"NSString" _assetSourceStoreFrontID;
    q _equivalencySourceAdamID;
    @"NSString" _requestingBundleIdentifier;
    @"NSString" _requestingBundleVersion;
    @"NSString" _buyParameters;
    q _endpointType;
    q _storeAdamID;
    @? _downloadSessionAlternativeConfigurationOptionsBlock;
}

@property (T@"MPMediaPlaybackItemMetadata",&,N,V_playbackItemMetadata) playbackItemMetadata;
@property (TQ,N,V_preferredAssetQuality) preferredAssetQuality;
@property (TB,N,V_prefersHLS) prefersHLS;
@property (TB,N,V_shouldStartLeaseSession) shouldStartLeaseSession;
@property (TB,N,V_shouldUseAccountLessStreaming) shouldUseAccountLessStreaming;
@property (TB,N,V_shouldUseStreamingRedownload) shouldUseStreamingRedownload;
@property (TB,N,GisStreamingRental,V_streamingRental) streamingRental;
@property (T@"NSString",C,N,V_assetSourceStoreFrontID) assetSourceStoreFrontID;
@property (Tq,N,V_equivalencySourceAdamID) equivalencySourceAdamID;
@property (T@"NSString",C,N,V_requestingBundleIdentifier) requestingBundleIdentifier;
@property (T@"NSString",C,N,V_requestingBundleVersion) requestingBundleVersion;
@property (T@"NSString",R,C,N,V_buyParameters) buyParameters;
@property (Tq,R,N,V_endpointType) endpointType;
@property (Tq,R,N,V_storeAdamID) storeAdamID;
@property (TB,R,N) usesSubscriptionLease;
@property (T@?,C,N,V_downloadSessionAlternativeConfigurationOptionsBlock) downloadSessionAlternativeConfigurationOptionsBlock;

/* instance methods */
-[MPStreamingDownloadSessionRequest storeAdamID];
-[MPStreamingDownloadSessionRequest usesSubscriptionLease];
-[MPStreamingDownloadSessionRequest endpointType];
-[MPStreamingDownloadSessionRequest isStreamingRental];
-[MPStreamingDownloadSessionRequest setStreamingRental:];
-[MPStreamingDownloadSessionRequest requestingBundleIdentifier];
-[MPStreamingDownloadSessionRequest setRequestingBundleIdentifier:];
-[MPStreamingDownloadSessionRequest requestingBundleVersion];
-[MPStreamingDownloadSessionRequest setRequestingBundleVersion:];
-[MPStreamingDownloadSessionRequest playbackItemMetadata];
-[MPStreamingDownloadSessionRequest setPlaybackItemMetadata:];
-[MPStreamingDownloadSessionRequest setPreferredAssetQuality:];
-[MPStreamingDownloadSessionRequest shouldUseAccountLessStreaming];
-[MPStreamingDownloadSessionRequest setShouldUseAccountLessStreaming:];
-[MPStreamingDownloadSessionRequest setPrefersHLS:];
-[MPStreamingDownloadSessionRequest setShouldUseStreamingRedownload:];
-[MPStreamingDownloadSessionRequest equivalencySourceAdamID];
-[MPStreamingDownloadSessionRequest setEquivalencySourceAdamID:];
-[MPStreamingDownloadSessionRequest assetSourceStoreFrontID];
-[MPStreamingDownloadSessionRequest setAssetSourceStoreFrontID:];
-[MPStreamingDownloadSessionRequest setDownloadSessionAlternativeConfigurationOptionsBlock:];
-[MPStreamingDownloadSessionRequest setShouldStartLeaseSession:];
-[MPStreamingDownloadSessionRequest preferredAssetQuality];
-[MPStreamingDownloadSessionRequest prefersHLS];
-[MPStreamingDownloadSessionRequest shouldStartLeaseSession];
-[MPStreamingDownloadSessionRequest shouldUseStreamingRedownload];
-[MPStreamingDownloadSessionRequest downloadSessionAlternativeConfigurationOptionsBlock];
-[MPStreamingDownloadSessionRequest buyParameters];

@end

@interface MPSubscriptionLeaseAcquireOperation : MPAsyncOperation {
    /* instance variables */
    @? _responseHandler;
}

@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPSubscriptionLeaseAcquireOperation responseHandler];
-[MPSubscriptionLeaseAcquireOperation setResponseHandler:];
-[MPSubscriptionLeaseAcquireOperation execute];

@end

@interface MPSubscriptionLeaseAssetRequestOperation : MPAsyncOperation {
    /* instance variables */
    @"SSVPlaybackLeaseRequest" _playbackLeaseRequest;
    @? _responseHandler;
}

@property (T@"SSVPlaybackLeaseRequest",C,N,V_playbackLeaseRequest) playbackLeaseRequest;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPSubscriptionLeaseAssetRequestOperation playbackLeaseRequest];
-[MPSubscriptionLeaseAssetRequestOperation setPlaybackLeaseRequest:];
-[MPSubscriptionLeaseAssetRequestOperation responseHandler];
-[MPSubscriptionLeaseAssetRequestOperation setResponseHandler:];
-[MPSubscriptionLeaseAssetRequestOperation execute];

@end

@interface MPSubscriptionLeaseAutomaticRefreshChangeOperation : MPAsyncOperation {
    /* instance variables */
    B _shouldAutomaticallyRefreshLease;
}

@property (TB,N,V_shouldAutomaticallyRefreshLease) shouldAutomaticallyRefreshLease;

/* instance methods */
-[MPSubscriptionLeaseAutomaticRefreshChangeOperation setShouldAutomaticallyRefreshLease:];
-[MPSubscriptionLeaseAutomaticRefreshChangeOperation shouldAutomaticallyRefreshLease];
-[MPSubscriptionLeaseAutomaticRefreshChangeOperation execute];

@end

@interface MPSubscriptionLeaseBeginObservationOperation : MPAsyncOperation

/* instance methods */
-[MPSubscriptionLeaseBeginObservationOperation execute];

@end

@interface MPSubscriptionLeaseEndObservationOperation : MPAsyncOperation

/* instance methods */
-[MPSubscriptionLeaseEndObservationOperation execute];

@end

@interface MPSubscriptionLeaseExternalErrorUpdateOperation : MPAsyncOperation {
    /* instance variables */
    @"NSError" _externalError;
}

@property (T@"NSError",C,N,V_externalError) externalError;

/* instance methods */
-[MPSubscriptionLeaseExternalErrorUpdateOperation externalError];
-[MPSubscriptionLeaseExternalErrorUpdateOperation setExternalError:];
-[MPSubscriptionLeaseExternalErrorUpdateOperation execute];

@end

@interface MPSubscriptionLeaseFairPlayStatusUpdateOperation : MPAsyncOperation {
    /* instance variables */
    Q _endReasonType;
}

@property (TQ,N,V_endReasonType) endReasonType;

/* instance methods */
-[MPSubscriptionLeaseFairPlayStatusUpdateOperation endReasonType];
-[MPSubscriptionLeaseFairPlayStatusUpdateOperation setEndReasonType:];
-[MPSubscriptionLeaseFairPlayStatusUpdateOperation execute];

@end

@interface MPSubscriptionLeasePreheatOperation : MPAsyncOperation {
    /* instance variables */
    @? _responseHandler;
}

@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPSubscriptionLeasePreheatOperation responseHandler];
-[MPSubscriptionLeasePreheatOperation setResponseHandler:];
-[MPSubscriptionLeasePreheatOperation execute];

@end

@interface MPSubscriptionLeaseRefreshOperation : MPAsyncOperation {
    /* instance variables */
    @? _responseHandler;
}

@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[MPSubscriptionLeaseRefreshOperation responseHandler];
-[MPSubscriptionLeaseRefreshOperation setResponseHandler:];
-[MPSubscriptionLeaseRefreshOperation execute];

@end

@interface MPSubscriptionPlaybackContext : MPPlaybackContext {
    /* instance variables */
    @"MPStoreUserEnvironment" _environment;
    @"NSArray" _storeIDs;
}

@property (T@"MPStoreUserEnvironment",C,N,V_environment) environment;
@property (T@"NSArray",R,C,N,V_storeIDs) storeIDs;

/* class methods */
+[MPSubscriptionPlaybackContext queueFeederClass];

/* instance methods */
-[MPSubscriptionPlaybackContext initWithCoder:];
-[MPSubscriptionPlaybackContext encodeWithCoder:];
-[MPSubscriptionPlaybackContext environment];
-[MPSubscriptionPlaybackContext setEnvironment:];
-[MPSubscriptionPlaybackContext descriptionComponents];
-[MPSubscriptionPlaybackContext initWithStoreIDs:];
-[MPSubscriptionPlaybackContext storeIDs];

@end

@interface MPSubscriptionQueueFeeder : MPQueueFeeder <MPStoreAVItemDownloadMetadataConsuming> {
    /* instance variables */
    @"MPPlaceholderAVItem" _placeholderAVItem;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPSubscriptionQueueFeeder audioSessionModeForItemAtIndex:];
-[MPSubscriptionQueueFeeder storeAVItem:didReceiveResponseAssetDictionary:];

@end

@interface MPSubscriptionStatusPlaybackInformation : NSObject {
    /* instance variables */
    q _accountSubscriptionStatus;
    q _carrierBundlingStatus;
    B _definitiveInformation;
    B _hasPlaybackCapability;
    B _requiresCarrierManualVerification;
    B _shouldUseLease;
    B _shouldUseAccountLessStreaming;
}

@property (TB,R,N,GisDefinitiveInformation,V_definitiveInformation) definitiveInformation;
@property (TB,R,N,V_hasPlaybackCapability) hasPlaybackCapability;
@property (TB,R,N,V_requiresCarrierManualVerification) requiresCarrierManualVerification;
@property (TB,R,N,V_shouldUseLease) shouldUseLease;
@property (TB,R,N,V_shouldUseAccountLessStreaming) shouldUseAccountLessStreaming;

/* instance methods */
-[MPSubscriptionStatusPlaybackInformation description];
-[MPSubscriptionStatusPlaybackInformation shouldUseLease];
-[MPSubscriptionStatusPlaybackInformation hasPlaybackCapability];
-[MPSubscriptionStatusPlaybackInformation initWithSubscriptionStatus:];
-[MPSubscriptionStatusPlaybackInformation isDefinitiveInformation];
-[MPSubscriptionStatusPlaybackInformation shouldUseAccountLessStreaming];
-[MPSubscriptionStatusPlaybackInformation requiresCarrierManualVerification];

@end

@interface MPSubtitlesContainerView : UIView

/* instance methods */
-[MPSubtitlesContainerView hitTest:withEvent:];

@end

@interface MPSwipableView : UIView <UIGestureRecognizerDelegate> {
    /* instance variables */
    q _enabledGestureTypes;
    q _simultaneousGestureTypes;
    @"<MPSwipableViewDelegate>" _swipeDelegate;
    @"MPTapGestureRecognizer" _tapGestureRecognizer;
    @"MPSwipeGestureRecognizer" _swipeGestureRecognizer;
    @"MPActivityGestureRecognizer" _activityGestureRecognizer;
    @"UIPinchGestureRecognizer" _pinchGestureRecognizer;
}

@property (Tq,N,V_enabledGestureTypes) enabledGestureTypes;
@property (Tq,N,V_simultaneousGestureTypes) simultaneousGestureTypes;
@property (T@"<MPSwipableViewDelegate>",W,N,V_swipeDelegate) swipeDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPSwipableView initWithFrame:];
-[MPSwipableView dealloc];
-[MPSwipableView hitTest:withEvent:];
-[MPSwipableView addGestureRecognizer:];
-[MPSwipableView removeGestureRecognizer:];
-[MPSwipableView gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MPSwipableView willMoveToWindow:];
-[MPSwipableView didMoveToSuperview];
-[MPSwipableView willMoveToSuperview:];
-[MPSwipableView _tapGestureRecognized:];
-[MPSwipableView setEnabledGestureTypes:];
-[MPSwipableView setSwipeDelegate:];
-[MPSwipableView _updateGestureRecognizersForEnabledTypes];
-[MPSwipableView simultaneousGestureTypes];
-[MPSwipableView _swipeGestureRecognized:];
-[MPSwipableView _pinchGestureRecognized:];
-[MPSwipableView _activityGestureRecognized:];
-[MPSwipableView swipeDelegate];
-[MPSwipableView enabledGestureTypes];
-[MPSwipableView setSimultaneousGestureTypes:];

@end

@interface MPSwipeGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    {CGPoint="x"d"y"d} _startLocation;
    d _startTime;
    @"UITouch" _trackingTouch;
    q _swipeDirection;
}

@property (Tq,R,N,V_swipeDirection) swipeDirection;

/* instance methods */
-[MPSwipeGestureRecognizer dealloc];
-[MPSwipeGestureRecognizer initWithTarget:action:];
-[MPSwipeGestureRecognizer touchesBegan:withEvent:];
-[MPSwipeGestureRecognizer touchesMoved:withEvent:];
-[MPSwipeGestureRecognizer touchesEnded:withEvent:];
-[MPSwipeGestureRecognizer touchesCancelled:withEvent:];
-[MPSwipeGestureRecognizer reset];
-[MPSwipeGestureRecognizer swipeDirection];

@end

@interface MPTVOutWindow : UIWindow {
    /* instance variables */
    @"MPMovieTVHUDView" _hudView;
    @"MPVideoView" _videoView;
}

/* instance methods */
-[MPTVOutWindow init];
-[MPTVOutWindow dealloc];
-[MPTVOutWindow videoView];
-[MPTVOutWindow setVideoView:];
-[MPTVOutWindow _setupTargetScreen:];
-[MPTVOutWindow _screenModeDidChange:];
-[MPTVOutWindow _playbackStateChanged:];

@end

@interface MPTapGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    Q _lastTapCount;
    {CGPoint="x"d"y"d} _tapLocation;
    @"UITouch" _trackingTouch;
    @"NSTimer" _tapHandleTimer;
}

@property (TQ,V_lastTapCount) tapCount;

/* instance methods */
-[MPTapGestureRecognizer locationInView:];
-[MPTapGestureRecognizer dealloc];
-[MPTapGestureRecognizer initWithTarget:action:];
-[MPTapGestureRecognizer touchesBegan:withEvent:];
-[MPTapGestureRecognizer touchesEnded:withEvent:];
-[MPTapGestureRecognizer touchesCancelled:withEvent:];
-[MPTapGestureRecognizer reset];
-[MPTapGestureRecognizer tapCount];
-[MPTapGestureRecognizer setTapCount:];
-[MPTapGestureRecognizer _delayedHandleTaps:];
-[MPTapGestureRecognizer _resetTapTimer];
-[MPTapGestureRecognizer _setTapTimerWithDuration:];

@end

@interface MPTermsViewController : UIViewController {
    /* instance variables */
    B _needToLoadTerms;
    @"SSTermsAndConditions" _termsAndConditions;
    @"<MPTermsViewControllerDelegate>" _delegate;
    @"UIActivityIndicatorView" _activityIndicatorView;
    @"UIView" _topSpacerView;
    @"UIView" _bottomSpacerView;
    @"UITextView" _termsTextView;
}

@property (T@"UIActivityIndicatorView",&,N,V_activityIndicatorView) activityIndicatorView;
@property (T@"UIView",&,N,V_topSpacerView) topSpacerView;
@property (T@"UIView",&,N,V_bottomSpacerView) bottomSpacerView;
@property (T@"UITextView",&,N,V_termsTextView) termsTextView;
@property (T@"<MPTermsViewControllerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MPTermsViewController init];
-[MPTermsViewController setDelegate:];
-[MPTermsViewController delegate];
-[MPTermsViewController supportedInterfaceOrientations];
-[MPTermsViewController shouldAutorotate];
-[MPTermsViewController viewDidAppear:];
-[MPTermsViewController viewDidLoad];
-[MPTermsViewController _setupViewForLoadingTerms];
-[MPTermsViewController activityIndicatorView];
-[MPTermsViewController _startLoadingTerms];
-[MPTermsViewController termsTextView];
-[MPTermsViewController _userAcceptedTerms];
-[MPTermsViewController setTermsTextView:];
-[MPTermsViewController setActivityIndicatorView:];
-[MPTermsViewController setTopSpacerView:];
-[MPTermsViewController setBottomSpacerView:];
-[MPTermsViewController topSpacerView];
-[MPTermsViewController bottomSpacerView];
-[MPTermsViewController _acceptAction:];
-[MPTermsViewController _loadedTerms:];
-[MPTermsViewController _failedToLoadTermsWithError:];
-[MPTermsViewController _setupViewForShowingTerms];
-[MPTermsViewController _setupViewForFailedToLoadTerms];
-[MPTermsViewController _failedToAcceptTermsWithError:];
-[MPTermsViewController _setupViewForFailedToAcceptTerms];
-[MPTermsViewController _cancelAction:];

@end

@interface MPTiledArtworkDataSource : NSObject <MPArtworkDataSource> {
    /* instance variables */
    @"NSCountedSet" _loadingTiledArtworkRequests;
    @"NSObject<OS_dispatch_queue>" _loadingTiledArtworkRequestsAccessQueue;
    @"NSCache" _tiledArtworkRepresentationFallbackCache;
    @"NSOperationQueue" _tilingArtworkCatalogOperationQueue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPTiledArtworkDataSource _representationCacheKeyForArtworkCatalog:forAnyRevision:];
+[MPTiledArtworkDataSource _errorWithDescription:];
+[MPTiledArtworkDataSource _tileSizeForFittingSize:rows:columns:spacing:];
+[MPTiledArtworkDataSource _loadingRequestForArtworkCatalog:];
+[MPTiledArtworkDataSource sharedDataSource];

/* instance methods */
-[MPTiledArtworkDataSource init];
-[MPTiledArtworkDataSource _removeLoadingRequestForArtworkCatalog:];
-[MPTiledArtworkDataSource _performSyncBlock:];
-[MPTiledArtworkDataSource _addLoadingRequestForArtworkCatalog:];
-[MPTiledArtworkDataSource _hasLoadingRequestForArtworkCatalog:];
-[MPTiledArtworkDataSource existingArtworkEffectResultForEffectType:catalog:options:];
-[MPTiledArtworkDataSource loadArtworkEffectResultForEffectType:catalog:options:systemEffectHandler:completionHandler:];
-[MPTiledArtworkDataSource areRepresentationsAvailableForCatalog:];
-[MPTiledArtworkDataSource isRepresentation:bestRepresentationForArtworkCatalog:];
-[MPTiledArtworkDataSource existingRepresentationForArtworkCatalog:];
-[MPTiledArtworkDataSource loadRepresentationForArtworkCatalog:completionHandler:];
-[MPTiledArtworkDataSource cancelLoadingRepresentationForArtworkCatalog:];
-[MPTiledArtworkDataSource visualIdenticalityIdentifierForCatalog:];
-[MPTiledArtworkDataSource _performAsyncBlock:];

@end

@interface MPTiledArtworkRepresentationCacheKey : NSObject <NSCopying> {
    /* instance variables */
    @ _entityIdentifier;
    @ _namespaceIdentifier;
    Q _numberOfColumns;
    Q _numberOfRows;
    @ _revisionIdentifier;
    {CGSize="width"d"height"d} _scaledFittingSize;
    d _tileSpacing;
}

/* instance methods */
-[MPTiledArtworkRepresentationCacheKey init];
-[MPTiledArtworkRepresentationCacheKey isEqual:];
-[MPTiledArtworkRepresentationCacheKey hash];
-[MPTiledArtworkRepresentationCacheKey description];
-[MPTiledArtworkRepresentationCacheKey copyWithZone:];
-[MPTiledArtworkRepresentationCacheKey initWithTiledArtworkRequest:scaledFittingSize:];

@end

@interface MPTiledArtworkRepresentationToken : NSObject {
    /* instance variables */
    @"<NSCopying>" _revisionIdentifier;
    @"NSArray" _tileArtworkVisualIdenticalityIdentifiers;
}

@property (T@"<NSCopying>",C,N,V_revisionIdentifier) revisionIdentifier;
@property (T@"NSArray",C,N,V_tileArtworkVisualIdenticalityIdentifiers) tileArtworkVisualIdenticalityIdentifiers;

/* instance methods */
-[MPTiledArtworkRepresentationToken revisionIdentifier];
-[MPTiledArtworkRepresentationToken setRevisionIdentifier:];
-[MPTiledArtworkRepresentationToken tileArtworkVisualIdenticalityIdentifiers];
-[MPTiledArtworkRepresentationToken setTileArtworkVisualIdenticalityIdentifiers:];

@end

@interface MPTiledArtworkRequest : NSObject <NSCopying> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSArray" _artworkCatalogsCache;
    q _artworkCatalogsCacheCount;
    B _allowsSynchronousArtworkCatalogsBlockExecution;
    @? _artworkCatalogsBlock;
    Q _numberOfColumns;
    Q _numberOfRows;
    d _tileSpacing;
    @"<NSCopying>" _entityIdentifier;
    @"<NSCopying>" _namespaceIdentifier;
    @"<NSCopying>" _revisionIdentifier;
}

@property (T@?,C,N,V_artworkCatalogsBlock) artworkCatalogsBlock;
@property (TB,N,V_allowsSynchronousArtworkCatalogsBlockExecution) allowsSynchronousArtworkCatalogsBlockExecution;
@property (TQ,N,V_numberOfColumns) numberOfColumns;
@property (TQ,N,V_numberOfRows) numberOfRows;
@property (Td,N,V_tileSpacing) tileSpacing;
@property (T@"<NSCopying>",C,N,V_entityIdentifier) entityIdentifier;
@property (T@"<NSCopying>",C,N,V_namespaceIdentifier) namespaceIdentifier;
@property (T@"<NSCopying>",C,N,V_revisionIdentifier) revisionIdentifier;

/* instance methods */
-[MPTiledArtworkRequest init];
-[MPTiledArtworkRequest numberOfColumns];
-[MPTiledArtworkRequest copyWithZone:];
-[MPTiledArtworkRequest numberOfRows];
-[MPTiledArtworkRequest setNumberOfRows:];
-[MPTiledArtworkRequest allowsSynchronousArtworkCatalogsBlockExecution];
-[MPTiledArtworkRequest artworkCatalogsWithCount:];
-[MPTiledArtworkRequest existingArtworkCatalogsWithCount:];
-[MPTiledArtworkRequest hasExistingArtworkCatalogsWithCount:];
-[MPTiledArtworkRequest artworkCatalogsBlock];
-[MPTiledArtworkRequest setArtworkCatalogsBlock:];
-[MPTiledArtworkRequest setAllowsSynchronousArtworkCatalogsBlockExecution:];
-[MPTiledArtworkRequest tileSpacing];
-[MPTiledArtworkRequest setTileSpacing:];
-[MPTiledArtworkRequest setEntityIdentifier:];
-[MPTiledArtworkRequest namespaceIdentifier];
-[MPTiledArtworkRequest setNamespaceIdentifier:];
-[MPTiledArtworkRequest revisionIdentifier];
-[MPTiledArtworkRequest setRevisionIdentifier:];
-[MPTiledArtworkRequest setNumberOfColumns:];
-[MPTiledArtworkRequest entityIdentifier];

@end

@interface MPTimeMarker : NSObject {
    /* instance variables */
    d _duration;
    Q _index;
    d _time;
    @"NSString" _title;
    @"NSURL" _url;
    i _markerType;
    @"NSDictionary" _metadata;
}

@property (Td,R,N) comparableTime;
@property (Td,N,V_duration) duration;
@property (TQ,N,V_index) index;
@property (TB,R,N) hasArtworkAtPlaybackTime;
@property (Td,N,V_time) time;
@property (Td,R,N) maxTime;
@property (T@"NSString",&,N,V_title) title;
@property (T@"NSURL",&,N,V_url) url;
@property (T@"NSDictionary",&,N,V_metadata) metadata;
@property (Ti,R,N,V_markerType) markerType;

/* instance methods */
-[MPTimeMarker setTitle:];
-[MPTimeMarker description];
-[MPTimeMarker duration];
-[MPTimeMarker url];
-[MPTimeMarker title];
-[MPTimeMarker setDuration:];
-[MPTimeMarker setUrl:];
-[MPTimeMarker index];
-[MPTimeMarker setIndex:];
-[MPTimeMarker time];
-[MPTimeMarker setTime:];
-[MPTimeMarker initWithMarkerType:];
-[MPTimeMarker urlTitleTrimmingCharacterSet];
-[MPTimeMarker comparableTime];
-[MPTimeMarker maxTime];
-[MPTimeMarker hasArtworkAtPlaybackTime];
-[MPTimeMarker metadata];
-[MPTimeMarker setMetadata:];
-[MPTimeMarker markerType];

@end

@interface MPTimedMetadata : NSObject {
    /* instance variables */
    @"AVMetadataItem" _metadataItem;
}

@property (T@"NSString",R,N) key;
@property (T@"NSString",R,N) keyspace;
@property (T@,R,N) value;
@property (Td,R,N) timestamp;
@property (T@"NSDictionary",R,N) allMetadata;

/* instance methods */
-[MPTimedMetadata init];
-[MPTimedMetadata key];
-[MPTimedMetadata timestamp];
-[MPTimedMetadata value];
-[MPTimedMetadata _initWithMetadataItem:];
-[MPTimedMetadata keyspace];
-[MPTimedMetadata allMetadata];

@end

@interface MPTransportButton : MPButton {
    /* instance variables */
    @"MPAVController" player;
}

@property (T@"MPAVController",&,N,Vplayer) player;

/* instance methods */
-[MPTransportButton _automationID];
-[MPTransportButton player];
-[MPTransportButton setPlayer:];

@end

@interface MPTransportControls : UIView {
    /* instance variables */
    @ _target;
    @"MPAVItem" _item;
    @"MPAVController" _player;
    Q _desiredParts;
    Q _disabledParts;
    @"NSMutableIndexSet" _heldParts;
    Q _visibleParts;
    b1 _playing;
    B _allowsWirelessPlayback;
    B _registeredForPlayerNotifications;
    @"MPButton" _alternatesButton;
    @"MPButton" _bookmarkButton;
    @"MPButton" _chaptersButton;
    @"MPButton" _emailButton;
    @"MPButton" _fastForward15SecondsButton;
    @"MPButton" _likeOrBanButton;
    @"MPButton" _nextButton;
    @"MPButton" _playButton;
    @"MPButton" _previousButton;
    @"MPButton" _rewind15SecondsButton;
    @"MPButton" _rewind30SecondsButton;
    @"MPButton" _scaleButton;
    @"MPButton" _toggleFullscreenButton;
    @ _volumeSlider;
}

@property (TQ,N,V_desiredParts) desiredParts;
@property (TQ,N,V_disabledParts) disabledParts;
@property (T@"MPAVItem",&,N,V_item) item;
@property (T@"MPAVController",&,N,V_player) player;
@property (TB,N,V_registeredForPlayerNotifications) registeredForPlayerNotifications;
@property (T@,W,N,V_target) target;
@property (TQ,N,V_visibleParts) visibleParts;
@property (TB,N,V_allowsWirelessPlayback) allowsWirelessPlayback;
@property (T@"NSString",R,N) playButtonImage;
@property (T@"NSString",R,N) pauseButtonImage;
@property (T@"NSString",R,N) playPauseButtonImage;

/* class methods */
+[MPTransportControls buttonType];
+[MPTransportControls defaultVisibleParts];
+[MPTransportControls buttonImagesUseBackgroundImage];
+[MPTransportControls buttonClass];

/* instance methods */
-[MPTransportControls init];
-[MPTransportControls setHidden:];
-[MPTransportControls initWithFrame:];
-[MPTransportControls setFrame:];
-[MPTransportControls dealloc];
-[MPTransportControls didMoveToWindow];
-[MPTransportControls setAlpha:];
-[MPTransportControls item];
-[MPTransportControls setTarget:];
-[MPTransportControls target];
-[MPTransportControls tintColorDidChange];
-[MPTransportControls didMoveToSuperview];
-[MPTransportControls setItem:];
-[MPTransportControls _isExternalPlaybackActiveDidChangeNotification:];
-[MPTransportControls setAllowsWirelessPlayback:];
-[MPTransportControls allowsWirelessPlayback];
-[MPTransportControls visibleParts];
-[MPTransportControls desiredParts];
-[MPTransportControls setDesiredParts:];
-[MPTransportControls setVisibleParts:];
-[MPTransportControls setDisabledParts:];
-[MPTransportControls registerForPlayerNotifications];
-[MPTransportControls unregisterForPlayerNotifications];
-[MPTransportControls disabledParts];
-[MPTransportControls setRegisteredForPlayerNotifications:];
-[MPTransportControls registeredForPlayerNotifications];
-[MPTransportControls _alternateTypesChangedNotification:];
-[MPTransportControls _itemDurationDidChangeNotification:];
-[MPTransportControls _timeMarkersAvailableNotification:];
-[MPTransportControls _availableRoutesChangedNotification:];
-[MPTransportControls _itemChangedNotification:];
-[MPTransportControls _playbackStateChangedNotification:];
-[MPTransportControls _validityChangedNotification:];
-[MPTransportControls _reloadViewWithAnimation:];
-[MPTransportControls usesTintColorForControls];
-[MPTransportControls buttonForPart:];
-[MPTransportControls tintColorForPart:];
-[MPTransportControls _applyDesiredPartsWithAnimation:];
-[MPTransportControls setDesiredParts:animated:];
-[MPTransportControls _updateEnabledStates:];
-[MPTransportControls _updatePlayButtonImage];
-[MPTransportControls _updateTintColorForPart:];
-[MPTransportControls setVisibleParts:animated:];
-[MPTransportControls _applyPossibleVisiblePartsToParts:];
-[MPTransportControls pauseButtonImage];
-[MPTransportControls buttonImageForPart:];
-[MPTransportControls highlightedButtonImageForPart:];
-[MPTransportControls _handleHoldForPart:];
-[MPTransportControls _handleReleaseForPart:];
-[MPTransportControls _handleTapForPart:];
-[MPTransportControls buttonDown:];
-[MPTransportControls buttonUp:];
-[MPTransportControls disabledButtonImageForPart:];
-[MPTransportControls playPauseButtonImage];
-[MPTransportControls showsVolumeSliderWhenNoVolumeControlAvailable];
-[MPTransportControls _updateAdditions:removals:forPart:];
-[MPTransportControls buttonHeld:];
-[MPTransportControls buttonHoldReleased:];
-[MPTransportControls newVolumeSlider];
-[MPTransportControls reloadForAdditions:removals:animate:];
-[MPTransportControls newButtonForPart:];
-[MPTransportControls allowsWirelessPlaybackForCurrentItem];
-[MPTransportControls alwaysHidesSystemVolumeHUD];
-[MPTransportControls player];
-[MPTransportControls setPlayer:];
-[MPTransportControls playButtonImage];

@end

@interface MPUbiquitousPlaybackPositionController : NSObject {
    /* instance variables */
    B _isServiceActive;
    B _externallyActive;
    B _beganUsingPlaybackPositionMetadata;
    B _databaseHasBookmarkableContents;
    B _applicationBecomingActive;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _serviceQueue;
    @"SBCPlaybackPositionSyncService" _uppServiceProxy;
    @"SBCPlaybackPositionDomain" _uppDomain;
}

@property (T@"NSObject<OS_dispatch_queue>",R,&,N,V_queue) queue;
@property (T@"NSObject<OS_dispatch_queue>",R,&,N,V_serviceQueue) serviceQueue;
@property (T@"SBCPlaybackPositionSyncService",&,N,V_uppServiceProxy) uppServiceProxy;
@property (T@"SBCPlaybackPositionDomain",&,N,V_uppDomain) uppDomain;
@property (TB,N,GisServiceActive,V_isServiceActive) serviceActive;
@property (TB,N,GisServiceActive,V_beganUsingPlaybackPositionMetadata) beganUsingPlaybackPositionMetadata;
@property (TB,N,V_databaseHasBookmarkableContents) databaseHasBookmarkableContents;
@property (TB,R,N,V_applicationBecomingActive) applicationBecomingActive;
@property (TB,N,V_externallyActive) externallyActive;

/* class methods */
+[MPUbiquitousPlaybackPositionController sharedUbiquitousPlaybackPositionController];

/* instance methods */
-[MPUbiquitousPlaybackPositionController init];
-[MPUbiquitousPlaybackPositionController dealloc];
-[MPUbiquitousPlaybackPositionController queue];
-[MPUbiquitousPlaybackPositionController persistPlaybackPositionMetadataEntity:isCheckpoint:completion:];
-[MPUbiquitousPlaybackPositionController playbackPositionForLocalEntityIdentifier:];
-[MPUbiquitousPlaybackPositionController _defaultMediaLibraryDidChangeNotification:];
-[MPUbiquitousPlaybackPositionController _applicationDidEnterForegroundNotification:];
-[MPUbiquitousPlaybackPositionController _onServiceQueue_connectedUPPServiceProxy];
-[MPUbiquitousPlaybackPositionController _onServiceQueue_resignActiveService];
-[MPUbiquitousPlaybackPositionController _onServiceQueue_updateActiveServiceIfNeeded];
-[MPUbiquitousPlaybackPositionController _onQueue_shouldBeActive];
-[MPUbiquitousPlaybackPositionController _onServiceQueue_becomeActiveService];
-[MPUbiquitousPlaybackPositionController _onQueue_isEnabled];
-[MPUbiquitousPlaybackPositionController _playbackPositionEntityWithValuesFromMusicLibraryTrackPersistentID:];
-[MPUbiquitousPlaybackPositionController playbackPositionForLocalEntityIdentifiers:];
-[MPUbiquitousPlaybackPositionController uppServiceProxy];
-[MPUbiquitousPlaybackPositionController beginUsingPlaybackPositionMetadata];
-[MPUbiquitousPlaybackPositionController noteChangedPlaybackPositionMetadataForTrackPersistentID:isCheckpoint:];
-[MPUbiquitousPlaybackPositionController setExternallyActive:];
-[MPUbiquitousPlaybackPositionController externallyActive];
-[MPUbiquitousPlaybackPositionController isServiceActive];
-[MPUbiquitousPlaybackPositionController isServiceActive];
-[MPUbiquitousPlaybackPositionController setServiceActive:];
-[MPUbiquitousPlaybackPositionController serviceQueue];
-[MPUbiquitousPlaybackPositionController setUppServiceProxy:];
-[MPUbiquitousPlaybackPositionController uppDomain];
-[MPUbiquitousPlaybackPositionController setUppDomain:];
-[MPUbiquitousPlaybackPositionController setBeganUsingPlaybackPositionMetadata:];
-[MPUbiquitousPlaybackPositionController databaseHasBookmarkableContents];
-[MPUbiquitousPlaybackPositionController setDatabaseHasBookmarkableContents:];
-[MPUbiquitousPlaybackPositionController applicationBecomingActive];
-[MPUbiquitousPlaybackPositionController _applicationDidEnterBackgroundNotification:];
-[MPUbiquitousPlaybackPositionController _applicationWillEnterForegroundNotification:];

@end

@interface MPUbiquitousPlaybackPositionEntity : NSObject {
    /* instance variables */
    B _hasBeenPlayed;
    @"NSString" _ubiquitousIdentifier;
    d _bookmarkTimestamp;
    d _bookmarkTime;
    Q _userPlayCount;
}

@property (T@"NSString",R,C,N,V_ubiquitousIdentifier) ubiquitousIdentifier;
@property (Td,N,V_bookmarkTimestamp) bookmarkTimestamp;
@property (Td,N,V_bookmarkTime) bookmarkTime;
@property (TQ,N,V_userPlayCount) userPlayCount;
@property (TB,N,V_hasBeenPlayed) hasBeenPlayed;

/* class methods */
+[MPUbiquitousPlaybackPositionEntity ubiquitousIdentifierWithStoreAdamID:];

/* instance methods */
-[MPUbiquitousPlaybackPositionEntity init];
-[MPUbiquitousPlaybackPositionEntity bookmarkTime];
-[MPUbiquitousPlaybackPositionEntity initWithUbiquitousIdentifier:];
-[MPUbiquitousPlaybackPositionEntity setBookmarkTimestamp:];
-[MPUbiquitousPlaybackPositionEntity setBookmarkTime:];
-[MPUbiquitousPlaybackPositionEntity setHasBeenPlayed:];
-[MPUbiquitousPlaybackPositionEntity hasBeenPlayed];
-[MPUbiquitousPlaybackPositionEntity userPlayCount];
-[MPUbiquitousPlaybackPositionEntity setUserPlayCount:];
-[MPUbiquitousPlaybackPositionEntity ubiquitousIdentifier];
-[MPUbiquitousPlaybackPositionEntity hasBeenPlayedModified];
-[MPUbiquitousPlaybackPositionEntity userPlayCountModified];
-[MPUbiquitousPlaybackPositionEntity bookmarkTimeModified];
-[MPUbiquitousPlaybackPositionEntity bookmarkTimestampModified];
-[MPUbiquitousPlaybackPositionEntity bookmarkTimestamp];

@end

@interface MPUsageStatistics : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSString" _domain;
    @"NSString" _lastAggregateStatisticsDisplayCountKey;
    d _lastAggregateStatisticsDisplayCountTime;
}

/* class methods */
+[MPUsageStatistics sharedStatistics];

/* instance methods */
-[MPUsageStatistics init];
-[MPUsageStatistics domain];
-[MPUsageStatistics incrementViewDisplayCountForViewController:];
-[MPUsageStatistics incrementViewDisplayCountForKey:];
-[MPUsageStatistics setAggregateStatisticsDomain:];

@end

@interface MPUserNotification : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSObject<OS_dispatch_queue>" _callbackInvocationQueue;
    @? _willShowNotificationHandler;
    @ strongSelf;
    B _isShowing;
    ^{__CFRunLoopSource=} _runLoopSource;
    @"NSMutableArray" _showingCompletionHandlers;
    ^{__CFUserNotification=} _cfUserNotification;
}

@property (T^{__CFUserNotification=},R,N,V_cfUserNotification) cfUserNotification;
@property (T@?,C,N) willShowNotificationHandler;

/* class methods */
+[MPUserNotification _setUserNotification:forCFUserNotification:];
+[MPUserNotification _userNotificationConversionAccessQueue];
+[MPUserNotification _userNotificationForCFUserNotification:];

/* instance methods */
-[MPUserNotification init];
-[MPUserNotification cancel];
-[MPUserNotification dealloc];
-[MPUserNotification initWithCFUserNotification:];
-[MPUserNotification _cancelSynchronously:];
-[MPUserNotification willShowNotificationHandler];
-[MPUserNotification setWillShowNotificationHandler:];
-[MPUserNotification showWithCompletionHandler:];
-[MPUserNotification _didReceiveResponseWithFlags:];
-[MPUserNotification cfUserNotification];

@end

@interface MPVideoBackgroundView : UIView {
    /* instance variables */
    q _interfaceOrientation;
    @"UIView" _imageView;
    @"UIImageView" _iconView;
    @"UIImageView" _backgroundPlaceholderImageView;
    @"UIView" _backgroundPlaceholderPosterImageView;
    @"UIView" _backgroundPlaceholderView;
    @"UIImageView" _customBackgroundImageView;
    @"NSString" _destinationName;
    q _destinationPlaceholderStyle;
    B _showDestinationPlaceholder;
    @? _layoutSubviewsPostflightHandler;
}

@property (Tq,N,V_interfaceOrientation) interfaceOrientation;
@property (T@"UIImage",&,N) backgroundPlaceholderImage;
@property (T@"UIView",R,N) backgroundPlaceholderView;
@property (T@"UIView",&,N,V_backgroundPlaceholderPosterImageView) backgroundPlaceholderPosterImageView;
@property (Tq,N,V_destinationPlaceholderStyle) destinationPlaceholderStyle;
@property (T@"NSString",C,N,V_destinationName) destinationName;
@property (T@?,C,N,V_layoutSubviewsPostflightHandler) layoutSubviewsPostflightHandler;

/* instance methods */
-[MPVideoBackgroundView initWithFrame:];
-[MPVideoBackgroundView layoutSubviews];
-[MPVideoBackgroundView dealloc];
-[MPVideoBackgroundView interfaceOrientation];
-[MPVideoBackgroundView setInterfaceOrientation:];
-[MPVideoBackgroundView destinationName];
-[MPVideoBackgroundView setDestinationName:];
-[MPVideoBackgroundView backgroundPlaceholderView];
-[MPVideoBackgroundView backgroundPlaceholderImage];
-[MPVideoBackgroundView setBackgroundPlaceholderImage:];
-[MPVideoBackgroundView setBackgroundPlaceholderPosterImageView:];
-[MPVideoBackgroundView setShowDestinationPlaceholder:animated:];
-[MPVideoBackgroundView setDestinationPlaceholderStyle:];
-[MPVideoBackgroundView backgroundPlaceholderPosterImageView];
-[MPVideoBackgroundView setCustomBackgroundImage:];
-[MPVideoBackgroundView setShowQTAudioOnlyUI:];
-[MPVideoBackgroundView _tvOutCapabilityDidChangeNotification:];
-[MPVideoBackgroundView _updateDestinationBackgroundViewAnimated:];
-[MPVideoBackgroundView qtIcon];
-[MPVideoBackgroundView _createInformationalTitleView:systemFont:lineBreakMode:];
-[MPVideoBackgroundView destinationPlaceholderStyle];
-[MPVideoBackgroundView layoutSubviewsPostflightHandler];
-[MPVideoBackgroundView setLayoutSubviewsPostflightHandler:];

@end

@interface MPVideoContainerView : UIView

/* instance methods */
-[MPVideoContainerView mpAddSubviewAndArrange:];

@end

@interface MPVideoDestinationBackgroundView : UIView {
    /* instance variables */
    @"NSString" _destinationName;
    @"UILabel" _destinationSubtitleLabel;
    @"UILabel" _destinationTitleLabel;
    q _style;
    @"UIImageView" _videosImageView;
}

@property (T@"NSString",C,N,V_destinationName) destinationName;
@property (Tq,N,V_style) style;

/* instance methods */
-[MPVideoDestinationBackgroundView initWithFrame:];
-[MPVideoDestinationBackgroundView setFrame:];
-[MPVideoDestinationBackgroundView layoutSubviews];
-[MPVideoDestinationBackgroundView style];
-[MPVideoDestinationBackgroundView setStyle:];
-[MPVideoDestinationBackgroundView destinationName];
-[MPVideoDestinationBackgroundView setDestinationName:];

@end

@interface MPVideoOverlay : UIView <MPVideoOverlay, MPDetailSliderDelegate> {
    /* instance variables */
    @"<MPVideoControllerProtocol>" _videoViewController;
    @"<MPVideoOverlayDelegate>" _delegate;
    @"MPAVItem" _item;
    @"MPAVController" _player;
    @"MPDetailSlider" _scrubControl;
    q _interfaceOrientation;
    B _controlsAutohideDisabled;
    B _wantsTick;
    Q _desiredParts;
    Q _visibleParts;
    Q _disabledParts;
    @"NSMutableDictionary" _tickTimeEvents;
    d _lastTickTime;
}

@property (T@"<MPVideoControllerProtocol>",W,N,V_videoViewController) videoViewController;
@property (TB,N) allowsWirelessPlayback;
@property (TB,N) navigationBarHidden;
@property (T@"MPAVController",&,N,V_player) player;
@property (T@"UINavigationBar",R,&,N) navigationBar;
@property (T@"<MPVideoOverlayDelegate>",W,N,V_delegate) delegate;
@property (T@"MPAVItem",&,N,V_item) item;
@property (TQ,N,V_desiredParts) desiredParts;
@property (TQ,N,V_visibleParts) visibleParts;
@property (TQ,N,V_disabledParts) disabledParts;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPVideoOverlay initWithFrame:];
-[MPVideoOverlay layoutSubviews];
-[MPVideoOverlay setDelegate:];
-[MPVideoOverlay dealloc];
-[MPVideoOverlay hitTest:withEvent:];
-[MPVideoOverlay delegate];
-[MPVideoOverlay navigationBar];
-[MPVideoOverlay item];
-[MPVideoOverlay _duration];
-[MPVideoOverlay didMoveToSuperview];
-[MPVideoOverlay setNavigationBarHidden:];
-[MPVideoOverlay setItem:];
-[MPVideoOverlay setAllowsWirelessPlayback:];
-[MPVideoOverlay allowsWirelessPlayback];
-[MPVideoOverlay navigationBarHidden];
-[MPVideoOverlay visibleParts];
-[MPVideoOverlay desiredParts];
-[MPVideoOverlay setDesiredParts:];
-[MPVideoOverlay setVisibleParts:];
-[MPVideoOverlay setDisabledParts:];
-[MPVideoOverlay _playableDuration];
-[MPVideoOverlay setDesiredParts:animate:];
-[MPVideoOverlay setVisibleParts:animate:];
-[MPVideoOverlay registerForPlayerNotifications];
-[MPVideoOverlay unregisterForPlayerNotifications];
-[MPVideoOverlay disabledParts];
-[MPVideoOverlay stopTicking];
-[MPVideoOverlay startTicking];
-[MPVideoOverlay _itemDurationDidChangeNotification:];
-[MPVideoOverlay updateTimeBasedValues];
-[MPVideoOverlay showAlternateTracks];
-[MPVideoOverlay hideAlternateTracks];
-[MPVideoOverlay videoViewController];
-[MPVideoOverlay setVideoViewController:];
-[MPVideoOverlay detailSliderTrackingDidBegin:];
-[MPVideoOverlay detailSliderTrackingDidEnd:];
-[MPVideoOverlay detailSliderTrackingDidCancel:];
-[MPVideoOverlay detailSlider:didChangeValue:];
-[MPVideoOverlay _tickNotification:];
-[MPVideoOverlay _endSliderTracking];
-[MPVideoOverlay performSelector:whenTickingPastTime:];
-[MPVideoOverlay cancelPreviousPerformTickEventsForSelector:];
-[MPVideoOverlay player];
-[MPVideoOverlay setPlayer:];

@end

@interface MPVideoPlaybackBackgroundView : UIView {
    /* instance variables */
    @"UIImageView" _imageView;
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
    @"MPAVController" _player;
}

@property (T@"MPAVController",&,N,V_player) player;
@property (T{UIEdgeInsets=dddd},N,V_edgeInsets) edgeInsets;

/* instance methods */
-[MPVideoPlaybackBackgroundView initWithFrame:];
-[MPVideoPlaybackBackgroundView layoutSubviews];
-[MPVideoPlaybackBackgroundView dealloc];
-[MPVideoPlaybackBackgroundView edgeInsets];
-[MPVideoPlaybackBackgroundView setEdgeInsets:];
-[MPVideoPlaybackBackgroundView _isExternalPlaybackActiveDidChange:];
-[MPVideoPlaybackBackgroundView _activeAudioRouteDidChange:];
-[MPVideoPlaybackBackgroundView _imageNamed:];
-[MPVideoPlaybackBackgroundView _videoViewDidMoveToWindow:];
-[MPVideoPlaybackBackgroundView _updateDisplay];
-[MPVideoPlaybackBackgroundView player];
-[MPVideoPlaybackBackgroundView setPlayer:];

@end

@interface MPVideoPlaybackOverlayView : UIView <UIPopoverPresentationControllerDelegate, MPVideoOverlay, MPDetailSliderDelegate> {
    /* instance variables */
    @"MPDetailSlider" _scrubber;
    @"MPKnockoutButton" _playPauseButton;
    @"MPKnockoutButton" _fullscreenButton;
    @"MPKnockoutButton" _pictureInPictureButton;
    @"UIStatusBar" _statusBar;
    @"UIButton" _doneButton;
    @"UIActivityIndicatorView" _loadingIndicator;
    @"UILabel" _loadingLabel;
    @"UIButton" _scaleButton;
    @"UILabel" _scrubInstructions1;
    @"UILabel" _scrubInstructions2;
    @"MPVolumeSlider" _volumeSlider;
    @"MPKnockoutButton" _leftButton;
    @"MPKnockoutButton" _rightButton;
    @"UIButton" _audioAndSubtitlesButton;
    @"UIView" _topBarLayoutGuide;
    @"UIView" _topBarItemsGuide;
    @"UIView" _bottomBarTopLayoutGuide;
    @"UIView" _bottomBarBottomLayoutGuide;
    @"UIView" _bottomBarItemsGuide;
    @"MPAudioAndSubtitlesController" _audioAndSubtitlesController;
    B _ticking;
    B _ignoreTouchUp;
    B _shouldResumePlayback;
    i _seekDirection;
    @"NSLayoutConstraint" _topBarBottomConstraint;
    @"NSLayoutConstraint" _bottomBarHeightConstraint;
    @"NSLayoutConstraint" _topItemsTrailingConstraint;
    @"NSLayoutConstraint" _bottomItemsRightConstraint;
    @"NSLayoutConstraint" _volumeSliderRightConstraint;
    @"NSLayoutConstraint" _volumeSliderWidthConstraint;
    @"NSArray" _topItemsConstraints;
    @"NSArray" _bottomItemsConstraints;
    d _previousTopBarMargin;
    @"NSArray" _topBarTraitCollectionConstraints;
    @"NSArray" _topItems;
    @"NSArray" _bottomItems;
    B allowsWirelessPlayback;
    B navigationBarHidden;
    B _automaticallyHandleTransportControls;
    B _allowsExitFromFullscreen;
    B _allowsPictureInPicture;
    B _allowsAudioAndSubtitles;
    @"<MPVideoOverlayDelegate>" _delegate;
    @"MPAVController" _player;
    @"MPAVItem" _item;
    Q disabledParts;
    Q desiredParts;
    Q visibleParts;
    @"<MPVideoControllerProtocol>" videoViewController;
    q _style;
    @"UIViewController" _viewControllerForModalPresentationOrientation;
    @"_UIBackdropView" _topBarBackdropView;
    @"_UIBackdropView" _bottomBarBackdropView;
}

@property (T@"UIViewController",W,N,V_viewControllerForModalPresentationOrientation) viewControllerForModalPresentationOrientation;
@property (T@"_UIBackdropView",R,N,V_topBarBackdropView) topBarBackdropView;
@property (T@"_UIBackdropView",R,N,V_bottomBarBackdropView) bottomBarBackdropView;
@property (Tq,N,V_style) style;
@property (TB,N,V_automaticallyHandleTransportControls) automaticallyHandleTransportControls;
@property (TB,N) allowsScrubbing;
@property (TB,N) allowsDetailScrubbing;
@property (TB,N,V_allowsExitFromFullscreen) allowsExitFromFullscreen;
@property (TB,N,V_allowsPictureInPicture) allowsPictureInPicture;
@property (TB,N,V_allowsAudioAndSubtitles) allowsAudioAndSubtitles;
@property (Td,R,N) bottomBarHeight;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<MPVideoControllerProtocol>",W,N,VvideoViewController) videoViewController;
@property (TB,N,VallowsWirelessPlayback) allowsWirelessPlayback;
@property (TB,N,VnavigationBarHidden) navigationBarHidden;
@property (T@"MPAVController",&,N,V_player) player;
@property (T@"UINavigationBar",R,&,N) navigationBar;
@property (T@"<MPVideoOverlayDelegate>",W,N,V_delegate) delegate;
@property (T@"MPAVItem",&,N,V_item) item;
@property (TQ,N,VdesiredParts) desiredParts;
@property (TQ,N,VvisibleParts) visibleParts;
@property (TQ,N,VdisabledParts) disabledParts;

/* instance methods */
-[MPVideoPlaybackOverlayView removeFromSuperview];
-[MPVideoPlaybackOverlayView setHidden:];
-[MPVideoPlaybackOverlayView initWithFrame:];
-[MPVideoPlaybackOverlayView setFrame:];
-[MPVideoPlaybackOverlayView layoutSubviews];
-[MPVideoPlaybackOverlayView setDelegate:];
-[MPVideoPlaybackOverlayView dealloc];
-[MPVideoPlaybackOverlayView pointInside:withEvent:];
-[MPVideoPlaybackOverlayView didMoveToWindow];
-[MPVideoPlaybackOverlayView setBounds:];
-[MPVideoPlaybackOverlayView traitCollectionDidChange:];
-[MPVideoPlaybackOverlayView delegate];
-[MPVideoPlaybackOverlayView navigationBar];
-[MPVideoPlaybackOverlayView item];
-[MPVideoPlaybackOverlayView style];
-[MPVideoPlaybackOverlayView updateConstraints];
-[MPVideoPlaybackOverlayView setStyle:];
-[MPVideoPlaybackOverlayView initWithFrame:style:];
-[MPVideoPlaybackOverlayView adaptivePresentationStyleForPresentationController:];
-[MPVideoPlaybackOverlayView presentationController:willPresentWithAdaptiveStyle:transitionCoordinator:];
-[MPVideoPlaybackOverlayView setNavigationBarHidden:];
-[MPVideoPlaybackOverlayView observeValueForKeyPath:ofObject:change:context:];
-[MPVideoPlaybackOverlayView setItem:];
-[MPVideoPlaybackOverlayView popoverPresentationControllerDidDismissPopover:];
-[MPVideoPlaybackOverlayView setHidden:animated:];
-[MPVideoPlaybackOverlayView setAllowsWirelessPlayback:];
-[MPVideoPlaybackOverlayView allowsWirelessPlayback];
-[MPVideoPlaybackOverlayView navigationBarHidden];
-[MPVideoPlaybackOverlayView visibleParts];
-[MPVideoPlaybackOverlayView desiredParts];
-[MPVideoPlaybackOverlayView setDesiredParts:];
-[MPVideoPlaybackOverlayView setVisibleParts:];
-[MPVideoPlaybackOverlayView setDisabledParts:];
-[MPVideoPlaybackOverlayView _itemReadyToPlay:];
-[MPVideoPlaybackOverlayView setDesiredParts:animate:];
-[MPVideoPlaybackOverlayView setVisibleParts:animate:];
-[MPVideoPlaybackOverlayView disabledParts];
-[MPVideoPlaybackOverlayView allowsDetailScrubbing];
-[MPVideoPlaybackOverlayView setAllowsDetailScrubbing:];
-[MPVideoPlaybackOverlayView stopTicking];
-[MPVideoPlaybackOverlayView startTicking];
-[MPVideoPlaybackOverlayView _activeAudioRouteDidChange:];
-[MPVideoPlaybackOverlayView _unregisterForItemNotifications:];
-[MPVideoPlaybackOverlayView _unregisterForPlayerNotifications:];
-[MPVideoPlaybackOverlayView _updateTopBarBoundsBasedConstraints];
-[MPVideoPlaybackOverlayView _updateScaleButton];
-[MPVideoPlaybackOverlayView allowsScrubbing];
-[MPVideoPlaybackOverlayView setAllowsScrubbing:];
-[MPVideoPlaybackOverlayView _configureAuxiliaryButtons:];
-[MPVideoPlaybackOverlayView _itemChanged:];
-[MPVideoPlaybackOverlayView _updateVolumeSlider];
-[MPVideoPlaybackOverlayView _configureTransportControls];
-[MPVideoPlaybackOverlayView _registerForPlayerNotifications:];
-[MPVideoPlaybackOverlayView updateTimeBasedValues];
-[MPVideoPlaybackOverlayView setHidden:animated:completionBlock:];
-[MPVideoPlaybackOverlayView setHidden:animated:animateAlongside:completionBlock:];
-[MPVideoPlaybackOverlayView _newFrostedGlassBackdropView];
-[MPVideoPlaybackOverlayView _playPauseButtonTapped:];
-[MPVideoPlaybackOverlayView _observeControl:];
-[MPVideoPlaybackOverlayView _fullscreenButtonTapped:];
-[MPVideoPlaybackOverlayView _imageNamed:forControlState:];
-[MPVideoPlaybackOverlayView _pictureInPictureButtonTapped:];
-[MPVideoPlaybackOverlayView _scaleButtonTapped:];
-[MPVideoPlaybackOverlayView _skipButtonTouchDown:];
-[MPVideoPlaybackOverlayView _skipButtonTouchCancel:];
-[MPVideoPlaybackOverlayView _skipButtonTouchUpInside:];
-[MPVideoPlaybackOverlayView _skipButtonTouchUpOutside:];
-[MPVideoPlaybackOverlayView _audioAndSubtitlesButtonTapped:];
-[MPVideoPlaybackOverlayView _showScrubInstructions];
-[MPVideoPlaybackOverlayView _notifyDelegateOfUserEventBegin:];
-[MPVideoPlaybackOverlayView _hideScrubInstructions];
-[MPVideoPlaybackOverlayView _notifyDelegateOfUserEventEnd:];
-[MPVideoPlaybackOverlayView _handleDismissAudioAndSubtitlesController];
-[MPVideoPlaybackOverlayView _notifyDelegateOfUserEventCancel:];
-[MPVideoPlaybackOverlayView _notifyDelegateOfUserEvent:];
-[MPVideoPlaybackOverlayView _buttonInteractionBegan:];
-[MPVideoPlaybackOverlayView _buttonInteractionCanceled:];
-[MPVideoPlaybackOverlayView _buttonInteractionEnded:];
-[MPVideoPlaybackOverlayView _startSeeking];
-[MPVideoPlaybackOverlayView _registerForItemNotifications:];
-[MPVideoPlaybackOverlayView _updateLoadingIndicator];
-[MPVideoPlaybackOverlayView _setButtons:inBar:animated:];
-[MPVideoPlaybackOverlayView allowsAudioAndSubtitles];
-[MPVideoPlaybackOverlayView _imageNamed:];
-[MPVideoPlaybackOverlayView _alternateTracksAvailable:];
-[MPVideoPlaybackOverlayView _durationAvailable:];
-[MPVideoPlaybackOverlayView _seekabilityChanged:];
-[MPVideoPlaybackOverlayView _tick:];
-[MPVideoPlaybackOverlayView _effectiveScaleModeDidChange:];
-[MPVideoPlaybackOverlayView _videoViewDidMoveToWindow:];
-[MPVideoPlaybackOverlayView showAlternateTracks];
-[MPVideoPlaybackOverlayView hideAlternateTracks];
-[MPVideoPlaybackOverlayView videoViewController];
-[MPVideoPlaybackOverlayView setVideoViewController:];
-[MPVideoPlaybackOverlayView detailSliderTrackingDidBegin:];
-[MPVideoPlaybackOverlayView detailSliderTrackingDidEnd:];
-[MPVideoPlaybackOverlayView detailSliderTrackingDidCancel:];
-[MPVideoPlaybackOverlayView detailSlider:didChangeValue:];
-[MPVideoPlaybackOverlayView detailSlider:didChangeScrubSpeed:];
-[MPVideoPlaybackOverlayView setAllowsExitFromFullscreen:];
-[MPVideoPlaybackOverlayView setAllowsPictureInPicture:];
-[MPVideoPlaybackOverlayView bottomBarHeight];
-[MPVideoPlaybackOverlayView automaticallyHandleTransportControls];
-[MPVideoPlaybackOverlayView setAutomaticallyHandleTransportControls:];
-[MPVideoPlaybackOverlayView allowsExitFromFullscreen];
-[MPVideoPlaybackOverlayView allowsPictureInPicture];
-[MPVideoPlaybackOverlayView setAllowsAudioAndSubtitles:];
-[MPVideoPlaybackOverlayView viewControllerForModalPresentationOrientation];
-[MPVideoPlaybackOverlayView setViewControllerForModalPresentationOrientation:];
-[MPVideoPlaybackOverlayView topBarBackdropView];
-[MPVideoPlaybackOverlayView bottomBarBackdropView];
-[MPVideoPlaybackOverlayView _playbackStateChanged:];
-[MPVideoPlaybackOverlayView _doneButtonTapped:];
-[MPVideoPlaybackOverlayView player];
-[MPVideoPlaybackOverlayView setPlayer:];

@end

@interface MPVideoView : UIView {
    /* instance variables */
    @"MPAVController" _player;
    d _startTime;
    d _stopTime;
    @"NSDictionary" _AVURLAssetOptions;
    @"NSString" _movieSubtitle;
    @"NSString" _movieTitle;
    q _scaleMode;
}

@property (T@"MPAVController",W,N,V_player) player;
@property (T@"NSString",&,N,V_movieSubtitle) movieSubtitle;
@property (T@"NSString",&,N,V_movieTitle) movieTitle;
@property (Td,N,V_startTime) startTime;
@property (Td,N,V_stopTime) stopTime;
@property (TB,R,N) canChangeScaleMode;
@property (Tq,N,V_scaleMode) scaleMode;
@property (Tq,R,N) effectiveScaleMode;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) movieFrame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) movieContentFrame;
@property (T@"NSDictionary",&,N,V_AVURLAssetOptions) AVURLAssetOptions;

/* class methods */
+[MPVideoView layerClass];

/* instance methods */
-[MPVideoView initWithFrame:];
-[MPVideoView dealloc];
-[MPVideoView didMoveToWindow];
-[MPVideoView setStartTime:];
-[MPVideoView startTime];
-[MPVideoView scaleMode];
-[MPVideoView movieSubtitle];
-[MPVideoView movieTitle];
-[MPVideoView setMovieSubtitle:];
-[MPVideoView setMovieTitle:];
-[MPVideoView stopTime];
-[MPVideoView setStopTime:];
-[MPVideoView canChangeScaleMode];
-[MPVideoView setScaleMode:];
-[MPVideoView setScaleMode:animated:];
-[MPVideoView toggleScaleMode:];
-[MPVideoView setScaleMode:duration:];
-[MPVideoView effectiveScaleMode];
-[MPVideoView movieFrame];
-[MPVideoView movieContentFrame];
-[MPVideoView AVURLAssetOptions];
-[MPVideoView setAVURLAssetOptions:];
-[MPVideoView player];
-[MPVideoView setPlayer:];

@end

@interface MPVideoViewController : MPViewController <MPVideoControllerProtocol, MPSwipableViewDelegate, UIModalViewDelegate> {
    /* instance variables */
    @"MPVideoBackgroundView" _backgroundView;
    @"MPSwipableView" _backstopView;
    B _batteryMonitoringWasEnabled;
    Q _desiredParts;
    Q _disabledParts;
    Q _visibleParts;
    b1 _tvOutEnabled;
    b1 _allowsTVOutInBackground;
    q _itemTypeOverride;
    q _scaleMode;
    q _scaleModeOverride;
    @"UIColor" _backstopColor;
    @"UIActivityIndicatorView" _loadingIndicator;
    @"MPTVOutWindow" _tvOutWindow;
    Q _backgroundTaskId;
    i _artworkImageStyle;
    @"UIImage" _posterImage;
    b1 _canAnimateControlsOverlay;
    b1 _canShowControlsOverlay;
    b1 _disableControlsAutohide;
    b1 _playAfterPop;
    b1 _scheduledLoadingIndicator;
    b1 _displayPlaybackErrorAlerts;
    b1 _allowsDetailScrubbing;
    b1 _attemptAutoPlayWhenControlsHidden;
    b1 _alwaysAllowHidingControlsOverlay;
    b1 _hasShownFirstVideoFrame;
    b1 _allowsWirelessPlayback;
    b1 _disableAutoRotation;
    b1 _inlinePlaybackUsesTVOut;
    @"UIAlertController" _alertController;
}

@property (TB,R,N) canShowQTAudioOnlyUI;
@property (T@"UIView<MPVideoOverlay>",R,N) videoOverlayViewIfLoaded;
@property (TB,N) allowsTVOutInBackground;
@property (TB,R,N,GisTransitioningToFullscreen) transitioningToFullscreen;
@property (TB,R,N,GisTransitioningFromFullscreen) transitioningFromFullscreen;
@property (T@"UIView",R,N) artworkImageView;
@property (TB,R,N) showArtworkInImageView;
@property (TB,R,N) showArtworkForTVOut;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@,W,N) delegate;
@property (T@"MPAVItem",&,N) item;
@property (Tq,N) orientation;
@property (T@"MPAVController",&,N) player;
@property (T@"UIView",R,&,N) view;
@property (TB,N) allowsDetailScrubbing;
@property (TB,N) allowsWirelessPlayback;
@property (TB,N) alwaysAllowHidingControlsOverlay;
@property (Ti,N,V_artworkImageStyle) artworkImageStyle;
@property (TB,N) attemptAutoPlayWhenControlsHidden;
@property (T@"UIView",R,N) backgroundView;
@property (T@"UIColor",&,N,V_backstopColor) backstopColor;
@property (TB,N) canAnimateControlsOverlay;
@property (TB,R,N) canChangeScaleMode;
@property (TB,N) canShowControlsOverlay;
@property (TB,N) controlsOverlayVisible;
@property (TQ,N,V_desiredParts) desiredParts;
@property (TB,N) disableAutoRotation;
@property (TB,N) disableControlsAutohide;
@property (TQ,N,V_disabledParts) disabledParts;
@property (TB,N) displayPlaybackErrorAlerts;
@property (T@"_UIHostedWindow",R,N) hostedWindow;
@property (TI,R,N) hostedWindowContextID;
@property (TB,N) inlinePlaybackUsesTVOut;
@property (Tq,N,V_itemTypeOverride) itemTypeOverride;
@property (TB,N,GisFullscreen) fullscreen;
@property (T@"UIImage",&,N,V_posterImage) posterImage;
@property (Tq,N,V_scaleMode) scaleMode;
@property (TB,N) TVOutEnabled;
@property (TB,R,N) viewControllerWillRequestExit;
@property (T@"UIView<MPVideoOverlay>",R,&,N) videoOverlayView;
@property (T@"MPVideoView",R,&,N) videoView;
@property (TQ,N,V_visibleParts) visibleParts;
@property (TB,N) autoPlayWhenLikelyToKeepUp;

/* class methods */
+[MPVideoViewController calculateArtworkImageViewFrameInRect:];
+[MPVideoViewController _activityIndicatorViewStyle];
+[MPVideoViewController supportsFullscreenDisplay];

/* instance methods */
-[MPVideoViewController init];
-[MPVideoViewController dealloc];
-[MPVideoViewController loadView];
-[MPVideoViewController viewDidAppear:];
-[MPVideoViewController viewWillDisappear:];
-[MPVideoViewController backgroundView];
-[MPVideoViewController removeChildViewController:];
-[MPVideoViewController observeValueForKeyPath:ofObject:change:context:];
-[MPVideoViewController setItem:];
-[MPVideoViewController _screenDidConnect:];
-[MPVideoViewController _screenDidDisconnect:];
-[MPVideoViewController isFullscreen];
-[MPVideoViewController setFullscreen:];
-[MPVideoViewController setScaleModeOverride:animated:];
-[MPVideoViewController scaleMode];
-[MPVideoViewController setCanShowControlsOverlay:];
-[MPVideoViewController setAutoPlayWhenLikelyToKeepUp:];
-[MPVideoViewController setAllowsWirelessPlayback:];
-[MPVideoViewController allowsWirelessPlayback];
-[MPVideoViewController TVOutEnabled];
-[MPVideoViewController setItemTypeOverride:];
-[MPVideoViewController videoView];
-[MPVideoViewController canShowControlsOverlay];
-[MPVideoViewController displayVideoView];
-[MPVideoViewController setControlsOverlayVisible:animate:];
-[MPVideoViewController controlsOverlayVisible];
-[MPVideoViewController videoOverlayView];
-[MPVideoViewController visibleParts];
-[MPVideoViewController desiredParts];
-[MPVideoViewController setDesiredParts:];
-[MPVideoViewController setVisibleParts:];
-[MPVideoViewController alwaysAllowHidingControlsOverlay];
-[MPVideoViewController setAlwaysAllowHidingControlsOverlay:];
-[MPVideoViewController setControlsOverlayVisible:animate:force:];
-[MPVideoViewController setDisplayPlaybackErrorAlerts:];
-[MPVideoViewController setUseHostedWindowWhenFullscreen:];
-[MPVideoViewController setTVOutEnabled:];
-[MPVideoViewController setInlinePlaybackUsesTVOut:];
-[MPVideoViewController inlinePlaybackUsesTVOut];
-[MPVideoViewController hostedWindow];
-[MPVideoViewController hostedWindowContextID];
-[MPVideoViewController setDisabledParts:];
-[MPVideoViewController setPosterImage:];
-[MPVideoViewController crossedTimeMakerWithEvent:];
-[MPVideoViewController autoPlayWhenLikelyToKeepUp];
-[MPVideoViewController setDesiredParts:animate:];
-[MPVideoViewController setVisibleParts:animate:];
-[MPVideoViewController videoView_itemTypeAvailableNotification:];
-[MPVideoViewController _videoView_effectiveScaleModeChangedNotification:];
-[MPVideoViewController videoView_tvOutCapabilityDidChangeNotification:];
-[MPVideoViewController _videoView_resumeEventsOnlyNotification:];
-[MPVideoViewController _videoView_applicationSuspendedNotification:];
-[MPVideoViewController _videoView_applicationWillEnterForegroundNotification:];
-[MPVideoViewController _videoView_batteryStateDidChangeNotification:];
-[MPVideoViewController _endBackgroundTask];
-[MPVideoViewController registerForPlayerNotifications];
-[MPVideoViewController _videoView_availableRoutesDidChangeNotification:];
-[MPVideoViewController videoView_bufferingStateChangedNotification:];
-[MPVideoViewController videoView_firstVideoFrameDisplayedNotification:];
-[MPVideoViewController _videoView_isExternalPlaybackActiveDidChangeNotification:];
-[MPVideoViewController _videoView_playbackErrorNotification:];
-[MPVideoViewController videoView_playbackStateChangedNotification:];
-[MPVideoViewController _videoView_sizeChangedNotification:];
-[MPVideoViewController _videoView_timedImageMetadataAvailableNotification:];
-[MPVideoViewController _videoView_validityChangedNotification:];
-[MPVideoViewController unregisterForPlayerNotifications];
-[MPVideoViewController disableControlsAutohide];
-[MPVideoViewController reloadArtworkImageView];
-[MPVideoViewController isTransitioningToFullscreen];
-[MPVideoViewController isTransitioningFromFullscreen];
-[MPVideoViewController isFullscreenForLayoutPurposes];
-[MPVideoViewController artworkImageStyle];
-[MPVideoViewController videoOverlayViewIfLoaded];
-[MPVideoViewController calculateFullScreenArtworkImageViewFrame];
-[MPVideoViewController itemTypeOverride];
-[MPVideoViewController displayArtworkImageStyle];
-[MPVideoViewController _itemTypeWithActualTypePreference];
-[MPVideoViewController showArtworkForTVOut];
-[MPVideoViewController setOrientation:animate:];
-[MPVideoViewController calculateArtworkImageViewFrame];
-[MPVideoViewController artworkImageView];
-[MPVideoViewController showArtworkInImageView];
-[MPVideoViewController newArtworkImageView];
-[MPVideoViewController _canEnableAirPlayVideoRoutes];
-[MPVideoViewController _showDestinationPlaceholder];
-[MPVideoViewController canChangeScaleMode];
-[MPVideoViewController setScaleMode:];
-[MPVideoViewController _itemDurationDidChange:];
-[MPVideoViewController _updateProgressControlForItem:];
-[MPVideoViewController enableAirPlayVideoRoutesIfNecessary];
-[MPVideoViewController disabledPartsForProposedParts:];
-[MPVideoViewController setScaleMode:animated:];
-[MPVideoViewController _updateAlwaysPlayWheneverPossible];
-[MPVideoViewController _scheduleLoadingIndicatorIfNeeded];
-[MPVideoViewController _hideLoadingIndicator];
-[MPVideoViewController toggleScaleMode:];
-[MPVideoViewController _videoView_scaleModeChangedNotification:];
-[MPVideoViewController prepareToDisplayVideo];
-[MPVideoViewController allowsTVOutInBackground];
-[MPVideoViewController tearDownTVOutWindow];
-[MPVideoViewController _updateIdleTimerDisabledFromPlaybackState:];
-[MPVideoViewController handleScaleModeChange];
-[MPVideoViewController handleExternalPlaybackDidChange];
-[MPVideoViewController _exitPlayerForPlaybackError];
-[MPVideoViewController _delayedUpdateBackgroundView];
-[MPVideoViewController _updateBackgroundView:];
-[MPVideoViewController canShowQTAudioOnlyUI];
-[MPVideoViewController backgroundViewDidUpdate];
-[MPVideoViewController _delayedPopForTimeJump];
-[MPVideoViewController displayVideoViewOnTV];
-[MPVideoViewController displayVideoViewOnScreen];
-[MPVideoViewController canHideOverlay:];
-[MPVideoViewController _delayedShowLoading];
-[MPVideoViewController _showStillFrameIfNotAlreadyPlaying];
-[MPVideoViewController disabledParts];
-[MPVideoViewController exitFullscreen];
-[MPVideoViewController setControlsNeedLayout];
-[MPVideoViewController setOwnsStatusBar:];
-[MPVideoViewController allowsDetailScrubbing];
-[MPVideoViewController setAllowsDetailScrubbing:];
-[MPVideoViewController setArtworkImageStyle:];
-[MPVideoViewController attemptAutoPlayWhenControlsHidden];
-[MPVideoViewController setAttemptAutoPlayWhenControlsHidden:];
-[MPVideoViewController backstopColor];
-[MPVideoViewController setBackstopColor:];
-[MPVideoViewController canAnimateControlsOverlay];
-[MPVideoViewController setCanAnimateControlsOverlay:];
-[MPVideoViewController setControlsOverlayVisible:];
-[MPVideoViewController disableAutoRotation];
-[MPVideoViewController setDisableAutoRotation:];
-[MPVideoViewController setDisableControlsAutohide:];
-[MPVideoViewController displayPlaybackErrorAlerts];
-[MPVideoViewController viewControllerWillRequestExit];
-[MPVideoViewController noteIgnoredChangeTypes:];
-[MPVideoViewController visiblePartsForProposedParts:];
-[MPVideoViewController setAllowsTVOutInBackground:];
-[MPVideoViewController _popForTimeJump:];
-[MPVideoViewController setFullscreen:animated:];
-[MPVideoViewController posterImage];
-[MPVideoViewController setPlayer:];

@end

@interface MPViewController : UIViewController <MPControllerProtocol, MPAVControllerNode> {
    /* instance variables */
    @ _delegate;
    q _interfaceOrientation;
    @"MPAVItem" _item;
    @"MPAVController" _player;
    b1 _appearing;
    b1 _observesApplicationSuspendResumeEventsOnly;
    b1 _showOverlayWhileAppearingDisabled;
    B _registeredForPlayerNotifications;
    q _playerLockedCount;
    B _idleTimerDisabled;
}

@property (TB,N,V_registeredForPlayerNotifications) registeredForPlayerNotifications;
@property (TB,N) observesApplicationSuspendResumeEventsOnly;
@property (TB,N,GidleTimerDisabled,SsetIdleTimerDisabled:,V_idleTimerDisabled) idleTimerDisabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@,W,N,V_delegate) delegate;
@property (T@"MPAVItem",&,N,V_item) item;
@property (Tq,N,V_interfaceOrientation) orientation;
@property (T@"MPAVController",&,N,V_player) player;
@property (T@"UIView",R,&,N) view;

/* instance methods */
-[MPViewController init];
-[MPViewController setDelegate:];
-[MPViewController dealloc];
-[MPViewController delegate];
-[MPViewController item];
-[MPViewController setIdleTimerDisabled:];
-[MPViewController setOrientation:];
-[MPViewController orientation];
-[MPViewController setView:];
-[MPViewController viewWillAppear:];
-[MPViewController viewDidAppear:];
-[MPViewController addChildViewController:];
-[MPViewController _canReloadView];
-[MPViewController removeChildViewController:];
-[MPViewController setItem:];
-[MPViewController idleTimerDisabled];
-[MPViewController registerForPlayerNotifications];
-[MPViewController unregisterForPlayerNotifications];
-[MPViewController setOrientation:animate:];
-[MPViewController clearWeakReferencesToObject:];
-[MPViewController noteIgnoredChangeTypes:];
-[MPViewController setObservesApplicationSuspendResumeEventsOnly:];
-[MPViewController beginIgnoringChangeTypes:];
-[MPViewController endIgnoringChangeTypes:];
-[MPViewController stopTicking];
-[MPViewController startTicking];
-[MPViewController applicationDidSuspendEventsOnly];
-[MPViewController applicationDidResumeEventsOnly];
-[MPViewController applicationResumed];
-[MPViewController lockPlayer];
-[MPViewController unlockPlayer];
-[MPViewController setRegisteredForPlayerNotifications:];
-[MPViewController incrementAggregateStatisticsDisplayCount];
-[MPViewController canDisplayItem:withInterfaceOrientation:];
-[MPViewController copyOverlayViewForTransitionToItem:];
-[MPViewController beginTransitionOverlayHidding];
-[MPViewController endTransitionOverlayHidingWithTransferedOverlayView:];
-[MPViewController didChangeToInterfaceOrientation:];
-[MPViewController displayableInterfaceOrientationForInterfaceOrientation:];
-[MPViewController observesApplicationSuspendResumeEventsOnly];
-[MPViewController willChangeToInterfaceOrientation:];
-[MPViewController registeredForPlayerNotifications];
-[MPViewController player];
-[MPViewController setPlayer:];
-[MPViewController setAppearing:];
-[MPViewController isAppearing];

@end

@interface MPVolumeController : NSObject {
    /* instance variables */
    @"MPAVController" _player;
    @"NSString" _volumeAudioCategory;
    B _volumeWarningBlinking;
    @"UIImage" _volumeWarningTrackImage;
    B _debugVolumeWarning;
    B _volumeWarningEnabled;
    f _volumeValue;
    f _EUVolumeLimit;
    @"<MPVolumeControllerDelegate>" _delegate;
    q _volumeWarningState;
}

@property (T@"<MPVolumeControllerDelegate>",W,N,V_delegate) delegate;
@property (Tf,R,N,V_volumeValue) volumeValue;
@property (TB,N) muted;
@property (T@"MPAVController",&,N) player;
@property (T@"NSString",C,N) volumeAudioCategory;
@property (TB,R,N,V_volumeWarningEnabled) volumeWarningEnabled;
@property (Tq,R,N,V_volumeWarningState) volumeWarningState;
@property (Tf,R,N,V_EUVolumeLimit) EUVolumeLimit;

/* instance methods */
-[MPVolumeController init];
-[MPVolumeController setDelegate:];
-[MPVolumeController dealloc];
-[MPVolumeController delegate];
-[MPVolumeController _isExternalPlaybackActiveDidChangeNotification:];
-[MPVolumeController muted];
-[MPVolumeController setVolumeValue:];
-[MPVolumeController volumeWarningEnabled];
-[MPVolumeController volumeWarningState];
-[MPVolumeController updateVolumeWarningState];
-[MPVolumeController updateVolumeValue];
-[MPVolumeController _availableRoutesDidChangeNotification:];
-[MPVolumeController volumeAudioCategory];
-[MPVolumeController setVolumeAudioCategory:];
-[MPVolumeController EUVolumeLimit];
-[MPVolumeController _mediaServerDiedNotification:];
-[MPVolumeController _systemVolumeDidChange:];
-[MPVolumeController _setupNotifications];
-[MPVolumeController _tearDownNotifications];
-[MPVolumeController _volumeFromAVController];
-[MPVolumeController _setVolumeWarningState:];
-[MPVolumeController volumeValue];
-[MPVolumeController _internalSetVolumeValue:];
-[MPVolumeController _isPlayerInValidState];
-[MPVolumeController _systemMuteDidChange:];
-[MPVolumeController _EUVolumeLimitDidChange:];
-[MPVolumeController _EUVolumeLimitEnforcedDidChange:];
-[MPVolumeController _volumeDidChange:];
-[MPVolumeController _forcefullySetVolumeValue:];
-[MPVolumeController _applicationDidEnterBackgroundNotification:];
-[MPVolumeController _applicationWillEnterForegroundNotification:];
-[MPVolumeController player];
-[MPVolumeController setPlayer:];
-[MPVolumeController setMuted:];

@end

@interface MPVolumeHUDController : NSObject {
    /* instance variables */
    @"NSMutableArray" _contexts;
    @"NSMutableSet" _categories;
}

@property (T@,R,N) mainContext;

/* class methods */
+[MPVolumeHUDController sharedInstance];

/* instance methods */
-[MPVolumeHUDController init];
-[MPVolumeHUDController mainContext];
-[MPVolumeHUDController setNeedsUpdate];
-[MPVolumeHUDController registerView:inContext:];
-[MPVolumeHUDController unregisterView:inContext:];
-[MPVolumeHUDController pushContext];
-[MPVolumeHUDController _updateVisibility];
-[MPVolumeHUDController popContext];

@end

@interface MPVolumeSettingsController : UIViewController {
    /* instance variables */
    @"NSString" _audioCategory;
    @"UIAlertController" _alertController;
    @"UIWindow" _hostingWindow;
    @"UIWindow" _previousWindow;
}

@property (T@"UIWindow",W,N,V_hostingWindow) hostingWindow;
@property (T@"UIWindow",W,N,V_previousWindow) previousWindow;

/* instance methods */
-[MPVolumeSettingsController dealloc];
-[MPVolumeSettingsController viewDidAppear:];
-[MPVolumeSettingsController initWithAudioCategory:];
-[MPVolumeSettingsController presentAlertControllerInWindow:];
-[MPVolumeSettingsController dismissAlertController];
-[MPVolumeSettingsController _keyWindowDidChange:];
-[MPVolumeSettingsController _flip];
-[MPVolumeSettingsController hostingWindow];
-[MPVolumeSettingsController setHostingWindow:];
-[MPVolumeSettingsController previousWindow];
-[MPVolumeSettingsController setPreviousWindow:];

@end

@interface MPVolumeSlider : UISlider <MPAVRoutingControllerDelegate, MPVolumeControllerDelegate> {
    /* instance variables */
    @"MPVolumeController" _volumeController;
    @"NSTimer" _commitTimer;
    @"UILabel" _routeNameLabel;
    q _style;
    @"UIImageView" _thumbImageView;
    @"UIImageView" _thumbMaskImageView;
    B _isOffScreen;
    B _forcingOffscreenVisibility;
    B _thumbIsDefault;
    B _configuredLayoutGuide;
    @"UIView" _volumeWarningView;
    B _volumeWarningBlinking;
    @"UIImage" _volumeWarningTrackImage;
    @"MPAVRoutingController" _routingController;
    @"UILayoutGuide" _trackLayoutGuide;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitRectInsets;
}

@property (TB,N,S_setIsOffScreen:) _isOffScreen;
@property (T{UIEdgeInsets=dddd},N,V_hitRectInsets) hitRectInsets;
@property (T@"MPAVRoutingController",R,N) routingController;
@property (T@"UIView",R,N,V_volumeWarningView) volumeWarningView;
@property (T@"UILayoutGuide",R,N,V_trackLayoutGuide) trackLayoutGuide;
@property (Tq,R,N,V_style) style;
@property (T@"MPAVController",&,N) player;
@property (T@"NSString",C,N) volumeAudioCategory;
@property (T@"UIImage",&,N,V_volumeWarningTrackImage) volumeWarningTrackImage;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPVolumeSlider setHidden:];
-[MPVolumeSlider initWithFrame:];
-[MPVolumeSlider setUserInteractionEnabled:];
-[MPVolumeSlider layoutSubviews];
-[MPVolumeSlider dealloc];
-[MPVolumeSlider pointInside:withEvent:];
-[MPVolumeSlider didMoveToWindow];
-[MPVolumeSlider setAlpha:];
-[MPVolumeSlider style];
-[MPVolumeSlider hitRect];
-[MPVolumeSlider didMoveToSuperview];
-[MPVolumeSlider initWithFrame:style:];
-[MPVolumeSlider cancelTrackingWithEvent:];
-[MPVolumeSlider beginTrackingWithTouch:withEvent:];
-[MPVolumeSlider endTrackingWithTouch:withEvent:];
-[MPVolumeSlider trackRectForBounds:];
-[MPVolumeSlider thumbRectForBounds:trackRect:value:];
-[MPVolumeSlider createThumbView];
-[MPVolumeSlider minimumValue];
-[MPVolumeSlider maximumValue];
-[MPVolumeSlider setValue:animated:];
-[MPVolumeSlider setThumbImage:forState:];
-[MPVolumeSlider _isExternalPlaybackActiveDidChangeNotification:];
-[MPVolumeSlider routingController];
-[MPVolumeSlider routingControllerAvailableRoutesDidChange:];
-[MPVolumeSlider _setIsOffScreen:];
-[MPVolumeSlider _resetThumbImageForState:];
-[MPVolumeSlider _minTrackImageForStyle:];
-[MPVolumeSlider _maxTrackImageForStyle:];
-[MPVolumeSlider _endBlinkingWarningView];
-[MPVolumeSlider _layoutVolumeWarningView];
-[MPVolumeSlider _commitVolumeChange];
-[MPVolumeSlider _endTracking];
-[MPVolumeSlider _layoutForAvailableRoutes];
-[MPVolumeSlider _availableRoutesDidChangeNotification:];
-[MPVolumeSlider volumeAudioCategory];
-[MPVolumeSlider setVolumeAudioCategory:];
-[MPVolumeSlider _beginBlinkingWarningView];
-[MPVolumeSlider _thumbImageForStyle:];
-[MPVolumeSlider _routeNameLabelAnimationDidEnd];
-[MPVolumeSlider _newVolumeWarningView];
-[MPVolumeSlider _blinkWarningView];
-[MPVolumeSlider volumeController:volumeValueDidChange:];
-[MPVolumeSlider volumeController:EUVolumeLimitDidChange:];
-[MPVolumeSlider volumeController:EUVolumeLimitEnforcedDidChange:];
-[MPVolumeSlider setVolumeWarningTrackImage:];
-[MPVolumeSlider _isOffScreen];
-[MPVolumeSlider volumeWarningTrackImage];
-[MPVolumeSlider volumeWarningView];
-[MPVolumeSlider trackLayoutGuide];
-[MPVolumeSlider setHitRectInsets:];
-[MPVolumeSlider hitRectInsets];
-[MPVolumeSlider _applicationDidEnterBackgroundNotification:];
-[MPVolumeSlider _applicationWillEnterForegroundNotification:];
-[MPVolumeSlider player];
-[MPVolumeSlider setPlayer:];

@end

@interface MPVolumeView : UIView <MPAVRoutingControllerDelegate, NSCoding> {
    /* instance variables */
    @"MPAVRoutingSheet" _routingSheet;
    @"MPAVRoutingController" _routingController;
    B _hasNonDefaultRouteButtonImages;
    B _hasNonDefaultMaxVolumeSliderImage;
    B _hasNonDefaultMinVolumeSliderImage;
    B _hidesRouteLabelWhenNoRouteChoice;
    @"UIButton" _routeButton;
    B _routeButtonShowsTouchWhenHighlighted;
    B _routeDiscoveryEnabled;
    @"UILabel" _routeLabel;
    @"MPAudioVideoRoutingPopoverController" _routePopoverController;
    B _showingButton;
    B _showingLabel;
    B _showingSlider;
    B _showsRouteButton;
    B _showsVolumeSlider;
    q _style;
    @"MPVolumeSlider" _volumeSlider;
    B _volumeSliderShrinksFromBothEnds;
    B _wirelessRouteIsPicked;
    B _wirelessRoutesAvailable;
    B _pushedRouteDiscoveryModeState;
    Q _routePopoverPermittedArrowDirections;
}

@property (Tq,R,N) style;
@property (T@"MPVolumeSlider",R,N) volumeSlider;
@property (TB,N) volumeSliderShrinksFromBothEnds;
@property (TB,N) hidesRouteLabelWhenNoRouteChoice;
@property (TB,R,N) isVisible;
@property (TB,R,N) isShowingRouteButton;
@property (TB,N) routeButtonShowsTouchWhenHighlighted;
@property (TQ,N,V_routePopoverPermittedArrowDirections) routePopoverPermittedArrowDirections;
@property (TB,N) showsVolumeSlider;
@property (TB,N) showsRouteButton;
@property (TB,R,N,GareWirelessRoutesAvailable) wirelessRoutesAvailable;
@property (TB,R,N,GisWirelessRouteActive) wirelessRouteActive;
@property (T@"UIImage",&,N) volumeWarningSliderImage;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPVolumeView setHidden:];
-[MPVolumeView initWithFrame:];
-[MPVolumeView layoutSubviews];
-[MPVolumeView initWithCoder:];
-[MPVolumeView encodeWithCoder:];
-[MPVolumeView dealloc];
-[MPVolumeView pointInside:withEvent:];
-[MPVolumeView didMoveToWindow];
-[MPVolumeView setAlpha:];
-[MPVolumeView sizeThatFits:];
-[MPVolumeView style];
-[MPVolumeView willMoveToWindow:];
-[MPVolumeView didMoveToSuperview];
-[MPVolumeView initWithFrame:style:];
-[MPVolumeView isVisible];
-[MPVolumeView popoverControllerDidDismissPopover:];
-[MPVolumeView routingControllerAvailableRoutesDidChange:];
-[MPVolumeView _createSubviews];
-[MPVolumeView _registerNotifications];
-[MPVolumeView _initWithStyle:];
-[MPVolumeView _unregisterNotifications];
-[MPVolumeView _setShowsVolumeSlider:];
-[MPVolumeView _setShowsRouteButton:animated:];
-[MPVolumeView _setRouteDiscoveryEnabled:];
-[MPVolumeView _updateWirelessRouteStatus];
-[MPVolumeView _getDefaultVolumeSliderFrame:routeButtonFrame:forBounds:];
-[MPVolumeView routeButtonShowsTouchWhenHighlighted];
-[MPVolumeView _defaultRouteButtonImageAsSelected:];
-[MPVolumeView _displayAudioRoutePicker];
-[MPVolumeView volumeSliderRectForBounds:];
-[MPVolumeView routeButtonRectForBounds:];
-[MPVolumeView isShowingRouteButton];
-[MPVolumeView isWirelessRouteActive];
-[MPVolumeView areWirelessRoutesAvailable];
-[MPVolumeView minimumVolumeSliderImageForState:];
-[MPVolumeView maximumVolumeSliderImageForState:];
-[MPVolumeView volumeWarningSliderImage];
-[MPVolumeView routeButtonImageForState:];
-[MPVolumeView setMinimumVolumeSliderImage:forState:];
-[MPVolumeView setMaximumVolumeSliderImage:forState:];
-[MPVolumeView setVolumeWarningSliderImage:];
-[MPVolumeView setRouteButtonImage:forState:];
-[MPVolumeView setRouteButtonShowsTouchWhenHighlighted:];
-[MPVolumeView setShowsRouteButton:];
-[MPVolumeView setShowsVolumeSlider:];
-[MPVolumeView setVolumeThumbImage:forState:];
-[MPVolumeView showsRouteButton];
-[MPVolumeView showsVolumeSlider];
-[MPVolumeView volumeThumbImageForState:];
-[MPVolumeView volumeThumbRectForBounds:volumeSliderRect:value:];
-[MPVolumeView volumeSlider];
-[MPVolumeView hidesRouteLabelWhenNoRouteChoice];
-[MPVolumeView volumeSliderShrinksFromBothEnds];
-[MPVolumeView setHidesRouteLabelWhenNoRouteChoice:];
-[MPVolumeView setVolumeSliderShrinksFromBothEnds:];
-[MPVolumeView dismissActiveOverlaysAnimated:];
-[MPVolumeView isShowingActiveOverlays];
-[MPVolumeView _setVolumeAudioCategory:];
-[MPVolumeView _routeButton];
-[MPVolumeView routePopoverPermittedArrowDirections];
-[MPVolumeView setRoutePopoverPermittedArrowDirections:];
-[MPVolumeView _applicationDidEnterBackgroundNotification:];
-[MPVolumeView _applicationWillEnterForegroundNotification:];

@end

@interface MPVolumeViewController : UIViewController {
    /* instance variables */
    @"MPVolumeView" _volumeView;
}

@property (T@"MPVolumeView",R,N,V_volumeView) volumeView;

/* instance methods */
-[MPVolumeViewController init];
-[MPVolumeViewController preferredContentSize];
-[MPVolumeViewController viewDidLoad];
-[MPVolumeViewController volumeView];

@end

@interface MPWeakRef : NSObject {
    /* instance variables */
    @ _object;
    Q _objectAddress;
}

/* class methods */
+[MPWeakRef weakRefWithObject:];

/* instance methods */
-[MPWeakRef dealloc];
-[MPWeakRef isEqual:];
-[MPWeakRef hash];
-[MPWeakRef object];

@end

@interface MPWeakTimer : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_source>" _timerSource;
}

/* class methods */
+[MPWeakTimer timerWithInterval:repeats:block:];
+[MPWeakTimer timerWithInterval:repeats:queue:block:];
+[MPWeakTimer timerWithInterval:block:];
+[MPWeakTimer timerWithInterval:queue:block:];

/* instance methods */
-[MPWeakTimer invalidate];
-[MPWeakTimer dealloc];
-[MPWeakTimer initWithInterval:queue:block:];
-[MPWeakTimer initWithInterval:repeats:queue:block:];

@end

@interface QueryCriteriaResultsCache : NSCache

/* instance methods */
-[QueryCriteriaResultsCache init];

@end

@interface UIMovieClosedCaptionData : NSObject {
    /* instance variables */
    @"NSString" _language;
    @"NSMutableArray" _data;
}

@property (T@"NSString",&,N,V_language) language;

/* instance methods */
-[UIMovieClosedCaptionData language];
-[UIMovieClosedCaptionData setLanguage:];

@end

@interface UIMoviePlayerController : NSObject {
    /* instance variables */
    @ _delegate;
    @"MPAVItem" _item;
    @"NSString" _moviePath;
    @"MPAVController" _player;
    @"UIImage" _posterImage;
    @"NSString" _youTubeVideoID;
    @"UIViewController" _topViewController;
    @"<MPVideoControllerProtocol>" _activeVideoController;
    @"MPVideoView" _videoView;
    q _transitionCount;
    @"UINavigationController" _portraitNavigationController;
    ^{__CFBag=} _ignoredChangeTypes;
    q _pendingInterfaceOrientation;
    @"MPAVItem" _pendingItem;
    @"MPAVItem" _pendingItemWithDifferentType;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _layoutRect;
    q _lastSetUIInterfaceOrientation;
    q _interfaceOrientation;
    q _interfaceOrientationFromDevice;
    @"NSString" _playbackErrorDescription;
    Q _autoRotationMask;
    I _displayableParts;
    I _unmodifiedDisplayableParts;
    I _desiredParts;
    Q _audioControlsStyle;
    Q _playableContentTypeOverride;
    d _timeWhenResignedActive;
    d _timeToSnapshot;
    @"NSArray" _closedCaptionData;
    {?="canShowControlsOverlay"b1"wantsControlsOverlayVis"b1"wantsControlsOverlayAnim"b1"wantsControlsOverlayDisableAutohide"b1"wantsFullscreen"b1"alwaysFullscreen"b1"canAnimateControlsOverlay"b1"autoplayWhenLikelyToKeepUp"b1"disallowsVideoOut"b1"exited"b1"generatingOrientationNotifications"b1"forStreaming"b1"isExternalTransformationActive"b1"controlsVisibleBeforeExternalTransformation"b1"isActive"b1"resigningActive"b1"didResignActive"b1"uiPrepared"b1"isChangingMoviePath"b1"alwaysAllowHidingControlsOverlay"b1"schedulePortraitLoadingIndicator"b1"clientClearedMoviePath"b1"canCommitOverlayChanges"b1"usingDebugTestPath"b1"allowsWirelessPlayback"b1"useHostedWindowWhenFullscreen"b1} _mpcBitfield;
    B _isPreparedForPlayback;
    B _stopAtEnd;
    B _muted;
    B _areClosedCaptionsAvailable;
    B _limitReadAhead;
    B _useApplicationAudioSession;
    B _useHostedWindowWhenFullscreen;
    B _videoOutActive;
    B _canContinuePlayingInBackground;
    B _canContinuePlayingWhenLocked;
    B _disallowsVideoOut;
    B _fullscreen;
    B _closedCaptioningEnabled;
    B _disableAlternateTextTrackRendering;
    B _alwaysAllowHidingControlsOverlay;
    f _playbackRate;
    f _volume;
    I _hostedWindowContextID;
    Q _options;
    @"UIView" _view;
    Q _playableContentType;
    Q _playbackState;
    d _duration;
    d _currentTime;
    Q _bufferingState;
    d _playableDuration;
    d _playableStartTime;
    d _playableEndTime;
    d _seekableStartTime;
    d _seekableEndTime;
    @"NSDate" _currentDate;
    q _fileSize;
    @"NSString" _movieTitle;
    @"NSString" _movieSubtitle;
    @"_UIHostedWindow" _hostedWindow;
    @"NSString" _audioSessionModeOverride;
    @"UIMovieView" _movieView;
    @"UIImage" _backgroundPlaceholderImage;
    @"UIView" _fullscreenView;
    @"UIView" _alternateTextTrackView;
    @"MPMovieAccessLog" _accessLog;
    @"MPMovieErrorLog" _errorLog;
    {CGSize="width"d"height"d} _naturalSize;
}

@property (TB,N,V_alwaysAllowHidingControlsOverlay) alwaysAllowHidingControlsOverlay;
@property (TQ,N,V_options) options;
@property (T@"NSString",C,N,V_moviePath) moviePath;
@property (T@"UIView",R,N,V_view) view;
@property (T@"MPAVItem",R,N,V_item) item;
@property (T@,W,N,V_delegate) delegate;
@property (TQ,N,V_playableContentType) playableContentType;
@property (TB,R,N,V_isPreparedForPlayback) isPreparedForPlayback;
@property (Tf,N,V_playbackRate) playbackRate;
@property (TQ,R,N,V_playbackState) playbackState;
@property (TB,N,V_stopAtEnd) stopAtEnd;
@property (Td,R,N,V_duration) duration;
@property (Td,N,V_currentTime) currentTime;
@property (TB,R,N,V_muted) muted;
@property (Tf,R,N,V_volume) volume;
@property (TB,R,N,V_areClosedCaptionsAvailable) areClosedCaptionsAvailable;
@property (TQ,R,N,V_bufferingState) bufferingState;
@property (Td,R,N,V_playableDuration) playableDuration;
@property (Td,R,N,V_playableStartTime) playableStartTime;
@property (Td,R,N,V_playableEndTime) playableEndTime;
@property (Td,R,N,V_seekableStartTime) seekableStartTime;
@property (Td,R,N,V_seekableEndTime) seekableEndTime;
@property (TB,N,V_limitReadAhead) limitReadAhead;
@property (T@"NSDate",R,N,V_currentDate) currentDate;
@property (TB,N,V_useApplicationAudioSession) useApplicationAudioSession;
@property (Tq,R,N,V_fileSize) fileSize;
@property (T@"NSString",C,N,V_movieTitle) movieTitle;
@property (T@"NSString",C,N,V_movieSubtitle) movieSubtitle;
@property (TB,N,V_useHostedWindowWhenFullscreen) useHostedWindowWhenFullscreen;
@property (T@"_UIHostedWindow",R,N,V_hostedWindow) hostedWindow;
@property (TI,R,N,V_hostedWindowContextID) hostedWindowContextID;
@property (TB,R,N,V_videoOutActive) videoOutActive;
@property (TB,R,N,V_canContinuePlayingInBackground) canContinuePlayingInBackground;
@property (TB,R,N,V_canContinuePlayingWhenLocked) canContinuePlayingWhenLocked;
@property (T@"NSString",C,N,V_youTubeVideoID) youTubeVideoID;
@property (T@"NSString",&,N,V_audioSessionModeOverride) audioSessionModeOverride;
@property (T@"UIMovieView",R,N,V_movieView) movieView;
@property (TQ,N,V_audioControlsStyle) audioControlsStyle;
@property (T@"NSString",C,N,V_playbackErrorDescription) playbackErrorDescription;
@property (T{CGSize=dd},R,N,V_naturalSize) naturalSize;
@property (TB,N,V_disallowsVideoOut) disallowsVideoOut;
@property (T@"UIImage",&,N,V_posterImage) posterImage;
@property (T@"UIImage",&,N,V_backgroundPlaceholderImage) backgroundPlaceholderImage;
@property (TB,N,GisFullscreen,V_fullscreen) fullscreen;
@property (T@"UIView",R,N,V_fullscreenView) fullscreenView;
@property (TB,N,V_closedCaptioningEnabled) closedCaptioningEnabled;
@property (TB,N,V_disableAlternateTextTrackRendering) disableAlternateTextTrackRendering;
@property (T@"UIView",R,N,V_alternateTextTrackView) alternateTextTrackView;
@property (T@"MPMovieAccessLog",R,N,V_accessLog) accessLog;
@property (T@"MPMovieErrorLog",R,N,V_errorLog) errorLog;

/* instance methods */
-[UIMoviePlayerController setDelegate:];
-[UIMoviePlayerController delegate];
-[UIMoviePlayerController view];
-[UIMoviePlayerController duration];
-[UIMoviePlayerController item];
-[UIMoviePlayerController options];
-[UIMoviePlayerController volume];
-[UIMoviePlayerController setOptions:];
-[UIMoviePlayerController currentTime];
-[UIMoviePlayerController naturalSize];
-[UIMoviePlayerController isFullscreen];
-[UIMoviePlayerController fileSize];
-[UIMoviePlayerController setFullscreen:];
-[UIMoviePlayerController playableDuration];
-[UIMoviePlayerController setStopAtEnd:];
-[UIMoviePlayerController bufferingState];
-[UIMoviePlayerController audioSessionModeOverride];
-[UIMoviePlayerController movieSubtitle];
-[UIMoviePlayerController movieTitle];
-[UIMoviePlayerController setAudioSessionModeOverride:];
-[UIMoviePlayerController alwaysAllowHidingControlsOverlay];
-[UIMoviePlayerController setAlwaysAllowHidingControlsOverlay:];
-[UIMoviePlayerController setMovieSubtitle:];
-[UIMoviePlayerController setMovieTitle:];
-[UIMoviePlayerController setUseHostedWindowWhenFullscreen:];
-[UIMoviePlayerController hostedWindow];
-[UIMoviePlayerController hostedWindowContextID];
-[UIMoviePlayerController errorLog];
-[UIMoviePlayerController setUseApplicationAudioSession:];
-[UIMoviePlayerController useApplicationAudioSession];
-[UIMoviePlayerController moviePath];
-[UIMoviePlayerController setMoviePath:];
-[UIMoviePlayerController playableContentType];
-[UIMoviePlayerController setPlayableContentType:];
-[UIMoviePlayerController isPreparedForPlayback];
-[UIMoviePlayerController playbackRate];
-[UIMoviePlayerController setPlaybackRate:];
-[UIMoviePlayerController stopAtEnd];
-[UIMoviePlayerController muted];
-[UIMoviePlayerController areClosedCaptionsAvailable];
-[UIMoviePlayerController playableStartTime];
-[UIMoviePlayerController playableEndTime];
-[UIMoviePlayerController seekableStartTime];
-[UIMoviePlayerController seekableEndTime];
-[UIMoviePlayerController limitReadAhead];
-[UIMoviePlayerController setLimitReadAhead:];
-[UIMoviePlayerController useHostedWindowWhenFullscreen];
-[UIMoviePlayerController videoOutActive];
-[UIMoviePlayerController canContinuePlayingInBackground];
-[UIMoviePlayerController canContinuePlayingWhenLocked];
-[UIMoviePlayerController youTubeVideoID];
-[UIMoviePlayerController setYouTubeVideoID:];
-[UIMoviePlayerController movieView];
-[UIMoviePlayerController audioControlsStyle];
-[UIMoviePlayerController setAudioControlsStyle:];
-[UIMoviePlayerController playbackErrorDescription];
-[UIMoviePlayerController setPlaybackErrorDescription:];
-[UIMoviePlayerController disallowsVideoOut];
-[UIMoviePlayerController setDisallowsVideoOut:];
-[UIMoviePlayerController setPosterImage:];
-[UIMoviePlayerController backgroundPlaceholderImage];
-[UIMoviePlayerController setBackgroundPlaceholderImage:];
-[UIMoviePlayerController fullscreenView];
-[UIMoviePlayerController closedCaptioningEnabled];
-[UIMoviePlayerController setClosedCaptioningEnabled:];
-[UIMoviePlayerController disableAlternateTextTrackRendering];
-[UIMoviePlayerController setDisableAlternateTextTrackRendering:];
-[UIMoviePlayerController alternateTextTrackView];
-[UIMoviePlayerController playbackState];
-[UIMoviePlayerController accessLog];
-[UIMoviePlayerController setCurrentTime:];
-[UIMoviePlayerController posterImage];
-[UIMoviePlayerController currentDate];

@end

@interface UIMovieView : MPVideoView

@end

@interface _MPAVRoutingSheetSecureWindow : UIWindow

/* class methods */
+[_MPAVRoutingSheetSecureWindow _isSecure];

/* instance methods */
-[_MPAVRoutingSheetSecureWindow _canAffectStatusBarAppearance];

@end

@interface _MPArtworkCatalogStaticDataSource : NSObject <MPArtworkDataSource>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[_MPArtworkCatalogStaticDataSource sharedDataSource];

/* instance methods */
-[_MPArtworkCatalogStaticDataSource areRepresentationsAvailableForCatalog:];
-[_MPArtworkCatalogStaticDataSource isRepresentation:bestRepresentationForArtworkCatalog:];
-[_MPArtworkCatalogStaticDataSource existingRepresentationForArtworkCatalog:];
-[_MPArtworkCatalogStaticDataSource loadRepresentationForArtworkCatalog:completionHandler:];
-[_MPArtworkCatalogStaticDataSource cancelLoadingRepresentationForArtworkCatalog:];
-[_MPArtworkCatalogStaticDataSource visualIdenticalityIdentifierForCatalog:];

@end

@interface _MPArtworkDataSourceURLCache : NSURLCache {
    /* instance variables */
    @"NSMapTable" _requestSizeMap;
    @"NSObject<OS_dispatch_queue>" _accessQueue;
}

/* instance methods */
-[_MPArtworkDataSourceURLCache init];
-[_MPArtworkDataSourceURLCache setRepresentationSize:forRequest:];
-[_MPArtworkDataSourceURLCache storeCachedResponse:forRequest:];

@end

@interface _MPAudioAndSubtitlesController : UIViewController <UITableViewDataSource, UITableViewDelegate> {
    /* instance variables */
    @"MPAVItem" _avItem;
    @"UITableView" _tableView;
    B _hasAudio;
    B _hasSubtitles;
    @"MPAlternateTrack" _originalAudioTrack;
    @"MPAlternateTrack" _originalSubtitleTrack;
    @"MPAlternateTrack" _newAudioTrack;
    @"MPAlternateTrack" _newSubtitleTrack;
    @"_UIBackdropView" _backdropView;
    @? _completionHandler;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_MPAudioAndSubtitlesController dealloc];
-[_MPAudioAndSubtitlesController tableView:willDisplayCell:forRowAtIndexPath:];
-[_MPAudioAndSubtitlesController tableView:willDisplayHeaderView:forSection:];
-[_MPAudioAndSubtitlesController tableView:didSelectRowAtIndexPath:];
-[_MPAudioAndSubtitlesController tableView:numberOfRowsInSection:];
-[_MPAudioAndSubtitlesController tableView:cellForRowAtIndexPath:];
-[_MPAudioAndSubtitlesController numberOfSectionsInTableView:];
-[_MPAudioAndSubtitlesController tableView:titleForHeaderInSection:];
-[_MPAudioAndSubtitlesController viewDidLayoutSubviews];
-[_MPAudioAndSubtitlesController viewDidLoad];
-[_MPAudioAndSubtitlesController initWithAVItem:completionHandler:];
-[_MPAudioAndSubtitlesController _configurePopover];
-[_MPAudioAndSubtitlesController _trackAtIndexPath:];
-[_MPAudioAndSubtitlesController _applyChanges];
-[_MPAudioAndSubtitlesController _doneButtonTapped:];

@end

@interface _MPHomeSharingArtworkCacheKey : NSObject {
    /* instance variables */
    Q _persistentID;
    {CGSize="width"d"height"d} _size;
}

@property (TQ,R,N,V_persistentID) persistentID;
@property (T{CGSize=dd},R,N,V_size) size;

/* instance methods */
-[_MPHomeSharingArtworkCacheKey size];
-[_MPHomeSharingArtworkCacheKey isEqual:];
-[_MPHomeSharingArtworkCacheKey hash];
-[_MPHomeSharingArtworkCacheKey initWithPersistentID:size:];
-[_MPHomeSharingArtworkCacheKey persistentID];

@end

@interface _MPMediaLibraryArtworkDataSourceCacheKey : NSObject {
    /* instance variables */
    @ _catalogIdentifier;
    {CGSize="width"d"height"d} _representationSize;
}

@property (T@,C,N,V_catalogIdentifier) catalogIdentifier;
@property (T{CGSize=dd},N,V_representationSize) representationSize;

/* instance methods */
-[_MPMediaLibraryArtworkDataSourceCacheKey isEqual:];
-[_MPMediaLibraryArtworkDataSourceCacheKey hash];
-[_MPMediaLibraryArtworkDataSourceCacheKey representationSize];
-[_MPMediaLibraryArtworkDataSourceCacheKey setRepresentationSize:];
-[_MPMediaLibraryArtworkDataSourceCacheKey initWithArtworkCatalog:representativeSize:];
-[_MPMediaLibraryArtworkDataSourceCacheKey catalogIdentifier];
-[_MPMediaLibraryArtworkDataSourceCacheKey setCatalogIdentifier:];

@end

@interface _MPMediaLibraryArtworkVisualIdenticalityIdentifier : NSObject <NSCopying> {
    /* instance variables */
    q _artworkType;
    @"NSString" _availableArtworkToken;
    @"NSString" _fetchableArtworkToken;
}

@property (Tq,R,N,V_artworkType) artworkType;
@property (T@"NSString",R,N,V_availableArtworkToken) availableArtworkToken;
@property (T@"NSString",R,N,V_fetchableArtworkToken) fetchableArtworkToken;

/* instance methods */
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier init];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier isEqual:];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier hash];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier description];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier copyWithZone:];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier artworkType];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier availableArtworkToken];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier fetchableArtworkToken];
-[_MPMediaLibraryArtworkVisualIdenticalityIdentifier initWithArtworkType:availableArtworkToken:fetchableArtworkToken:];

@end

@interface _MPMediaLibraryEntityChange : NSObject {
    /* instance variables */
    i _deletionType;
    @"MPMediaEntity" _entity;
    @"NSString" _anchor;
}

@property (T@"MPMediaEntity",R,N,V_entity) entity;
@property (T@"NSString",R,C,N,V_anchor) anchor;
@property (Ti,R,N,V_deletionType) deletionType;

/* instance methods */
-[_MPMediaLibraryEntityChange anchor];
-[_MPMediaLibraryEntityChange entity];
-[_MPMediaLibraryEntityChange initWithEntity:anchor:deletionType:];
-[_MPMediaLibraryEntityChange deletionType];

@end

@interface _MPMediaLibraryEntityPropertyTranslator : NSObject {
    /* instance variables */
    @? _sortTransformer;
    @? _valueTransformer;
    {shared_ptr<std::__1::map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > > >="__ptr_"^{map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >}"__cntrl_"^{__shared_weak_count}} _propertiesToFetchMap;
    {shared_ptr<std::__1::map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > > >="__ptr_"^{map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >}"__cntrl_"^{__shared_weak_count}} _propertiesToSortMap;
}

@property (T{shared_ptr<std::__1::map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > > >=^{map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >}^{__shared_weak_count}},N,V_propertiesToFetchMap) propertiesToFetchMap;
@property (T{shared_ptr<std::__1::map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > > >=^{map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >}^{__shared_weak_count}},N,V_propertiesToSortMap) propertiesToSortMap;
@property (T@?,C,N,V_sortTransformer) sortTransformer;
@property (T@?,C,N,V_valueTransformer) valueTransformer;

/* instance methods */
-[_MPMediaLibraryEntityPropertyTranslator propertiesToFetchMap];
-[_MPMediaLibraryEntityPropertyTranslator setPropertiesToFetchMap:];
-[_MPMediaLibraryEntityPropertyTranslator propertiesToSortMap];
-[_MPMediaLibraryEntityPropertyTranslator setPropertiesToSortMap:];
-[_MPMediaLibraryEntityPropertyTranslator sortTransformer];
-[_MPMediaLibraryEntityPropertyTranslator setSortTransformer:];
-[_MPMediaLibraryEntityPropertyTranslator valueTransformer];
-[_MPMediaLibraryEntityPropertyTranslator setValueTransformer:];

@end

@interface _MPMediaLibraryEntityRelationshipTranslator : NSObject {
    /* instance variables */
    B _transient;
    ^{ModelPropertyBase=^^?^{EntityClass}{basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >={__compressed_pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >::__rep, std::__1::allocator<char> >={__rep=(?={__long=*QQ}{__short=[23c]{?=C}}{__raw=[3Q]})}}}{basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >={__compressed_pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >::__rep, std::__1::allocator<char> >={__rep=(?={__long=*QQ}{__short=[23c]{?=C}}{__raw=[3Q]})}}}} _foreignPropertyBase;
    # _relationshipModelClass;
    @? _validRelationshipHandler;
    {shared_ptr<std::__1::map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > > >="__ptr_"^{map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >}"__cntrl_"^{__shared_weak_count}} _relationshipValidationProperties;
}

@property (T^{ModelPropertyBase=^^?^{EntityClass}{basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >={__compressed_pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >::__rep, std::__1::allocator<char> >={__rep=(?={__long=*QQ}{__short=[23c]{?=C}}{__raw=[3Q]})}}}{basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >={__compressed_pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >::__rep, std::__1::allocator<char> >={__rep=(?={__long=*QQ}{__short=[23c]{?=C}}{__raw=[3Q]})}}}},N,V_foreignPropertyBase) foreignPropertyBase;
@property (T#,N,V_relationshipModelClass) relationshipModelClass;
@property (TB,N,V_transient) transient;
@property (T{shared_ptr<std::__1::map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > > >=^{map<std::__1::basic_string<char>, mlcore::ModelPropertyBase *, std::__1::less<std::__1::basic_string<char> >, std::__1::allocator<std::__1::pair<const std::__1::basic_string<char>, mlcore::ModelPropertyBase *> > >}^{__shared_weak_count}},N,V_relationshipValidationProperties) relationshipValidationProperties;
@property (T@?,C,N,V_validRelationshipHandler) validRelationshipHandler;
@property (T@"MPMediaLibraryEntityTranslator",R,N) entityTranslator;

/* instance methods */
-[_MPMediaLibraryEntityRelationshipTranslator relationshipModelClass];
-[_MPMediaLibraryEntityRelationshipTranslator entityTranslator];
-[_MPMediaLibraryEntityRelationshipTranslator foreignPropertyBase];
-[_MPMediaLibraryEntityRelationshipTranslator setForeignPropertyBase:];
-[_MPMediaLibraryEntityRelationshipTranslator setRelationshipModelClass:];
-[_MPMediaLibraryEntityRelationshipTranslator transient];
-[_MPMediaLibraryEntityRelationshipTranslator setTransient:];
-[_MPMediaLibraryEntityRelationshipTranslator relationshipValidationProperties];
-[_MPMediaLibraryEntityRelationshipTranslator setRelationshipValidationProperties:];
-[_MPMediaLibraryEntityRelationshipTranslator validRelationshipHandler];
-[_MPMediaLibraryEntityRelationshipTranslator setValidRelationshipHandler:];

@end

@interface _MPMediaLibraryMLCoreStorage : NSObject {
    /* instance variables */
    {shared_ptr<mlcore::Library>="__ptr_"^{Library}"__cntrl_"^{__shared_weak_count}} __MediaLibrary_coreLibrary;
}

@property (T{shared_ptr<mlcore::Library>=^{Library}^{__shared_weak_count}},N,V__MediaLibrary_coreLibrary) _MediaLibrary_coreLibrary;

/* instance methods */
-[_MPMediaLibraryMLCoreStorage _MediaLibrary_coreLibrary];
-[_MPMediaLibraryMLCoreStorage set_MediaLibrary_coreLibrary:];

@end

@interface _MPMediaSearchStringPredicate : MPMediaPredicate <MPPProtobufferCoding> {
    /* instance variables */
    @"NSString" _searchString;
    @"NSSet" _properties;
}

@property (T@"NSString",C,N,V_searchString) searchString;
@property (T@"NSSet",C,N,V_properties) properties;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[_MPMediaSearchStringPredicate predicateWithSearchString:forProperties:];

/* instance methods */
-[_MPMediaSearchStringPredicate initWithCoder:];
-[_MPMediaSearchStringPredicate encodeWithCoder:];
-[_MPMediaSearchStringPredicate isEqual:];
-[_MPMediaSearchStringPredicate hash];
-[_MPMediaSearchStringPredicate description];
-[_MPMediaSearchStringPredicate searchString];
-[_MPMediaSearchStringPredicate setProperties:];
-[_MPMediaSearchStringPredicate properties];
-[_MPMediaSearchStringPredicate setSearchString:];
-[_MPMediaSearchStringPredicate initWithProtobufferDecodableObject:];
-[_MPMediaSearchStringPredicate protobufferEncodableObject];
-[_MPMediaSearchStringPredicate ML3PredicateForContainer];
-[_MPMediaSearchStringPredicate ML3PredicateForTrack];
-[_MPMediaSearchStringPredicate _ML3PredicateForEntityClass:];

@end

@interface _MPModelLibraryDownloadQueueDataSource : NSObject <MPModelLazySectionedCollectionDataSource> {
    /* instance variables */
    @"MPModelLibraryDownloadQueueRequest" _request;
    @"MPMediaLibraryEntityTranslator" _entityTranslator;
    @"MPMediaLibraryEntityTranslationContext" _entityTranslationContext;
    {shared_ptr<mlcore::EntityQueryResult>="__ptr_"^{EntityQueryResult}"__cntrl_"^{__shared_weak_count}} _entityQueryResult;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_MPModelLibraryDownloadQueueDataSource numberOfItemsInSection:];
-[_MPModelLibraryDownloadQueueDataSource numberOfSections];
-[_MPModelLibraryDownloadQueueDataSource initWithRequest:];
-[_MPModelLibraryDownloadQueueDataSource sectionAtIndex:];
-[_MPModelLibraryDownloadQueueDataSource itemAtIndexPath:];
-[_MPModelLibraryDownloadQueueDataSource identifiersForItemAtIndexPath:];

@end

@interface _MPModelLibraryItemArtist : MPModelArtist

@end

@interface _MPModelLibraryKeepLocalChangeRequestUpdateItemOperation : MPAsyncOperation {
    /* instance variables */
    @"MPMediaItem" _mediaItem;
    q _keepLocal;
}

@property (T@"MPMediaItem",&,N,V_mediaItem) mediaItem;
@property (Tq,N,V_keepLocal) keepLocal;

/* instance methods */
-[_MPModelLibraryKeepLocalChangeRequestUpdateItemOperation setKeepLocal:];
-[_MPModelLibraryKeepLocalChangeRequestUpdateItemOperation keepLocal];
-[_MPModelLibraryKeepLocalChangeRequestUpdateItemOperation mediaItem];
-[_MPModelLibraryKeepLocalChangeRequestUpdateItemOperation setMediaItem:];
-[_MPModelLibraryKeepLocalChangeRequestUpdateItemOperation execute];

@end

@interface _MPModelLibraryRegisteredTransientState : NSObject {
    /* instance variables */
    q _addState;
    q _keepLocalState;
    @"MPSectionedCollection" _modelObjects;
    @"MPSectionedCollection" _relatedModelObjects;
    @"NSUUID" _token;
}

@property (Tq,N,V_addState) addState;
@property (Tq,N,V_keepLocalState) keepLocalState;
@property (T@"MPSectionedCollection",C,N,V_modelObjects) modelObjects;
@property (T@"MPSectionedCollection",C,N,V_relatedModelObjects) relatedModelObjects;
@property (T@"NSUUID",C,N,V_token) token;

/* instance methods */
-[_MPModelLibraryRegisteredTransientState token];
-[_MPModelLibraryRegisteredTransientState setToken:];
-[_MPModelLibraryRegisteredTransientState modelObjects];
-[_MPModelLibraryRegisteredTransientState setModelObjects:];
-[_MPModelLibraryRegisteredTransientState setAddState:];
-[_MPModelLibraryRegisteredTransientState setRelatedModelObjects:];
-[_MPModelLibraryRegisteredTransientState setKeepLocalState:];
-[_MPModelLibraryRegisteredTransientState addState];
-[_MPModelLibraryRegisteredTransientState relatedModelObjects];
-[_MPModelLibraryRegisteredTransientState keepLocalState];

@end

@interface _MPModelLibraryRequestItemsQueryOperation : MPAsyncOperation {
    /* instance variables */
    @"MPMediaLibraryView" _libraryView;
    @? _resultHandler;
    {shared_ptr<mlcore::Query>="__ptr_"^{Query}"__cntrl_"^{__shared_weak_count}} _query;
}

@property (T@"MPMediaLibraryView",&,N,V_libraryView) libraryView;
@property (T{shared_ptr<mlcore::Query>=^{Query}^{__shared_weak_count}},N,V_query) query;
@property (T@?,C,N,V_resultHandler) resultHandler;

/* instance methods */
-[_MPModelLibraryRequestItemsQueryOperation query];
-[_MPModelLibraryRequestItemsQueryOperation setQuery:];
-[_MPModelLibraryRequestItemsQueryOperation setLibraryView:];
-[_MPModelLibraryRequestItemsQueryOperation setResultHandler:];
-[_MPModelLibraryRequestItemsQueryOperation libraryView];
-[_MPModelLibraryRequestItemsQueryOperation resultHandler];
-[_MPModelLibraryRequestItemsQueryOperation execute];

@end

@interface _MPModelQueueFeederIdentifier : NSObject <MPAVItemQueueIdentifier> {
    /* instance variables */
    @"MPIdentifierSet" _identifierSet;
}

@property (T@"MPIdentifierSet",R,C,N,V_identifierSet) identifierSet;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_MPModelQueueFeederIdentifier initWithCoder:];
-[_MPModelQueueFeederIdentifier encodeWithCoder:];
-[_MPModelQueueFeederIdentifier isEqual:];
-[_MPModelQueueFeederIdentifier copyWithZone:];
-[_MPModelQueueFeederIdentifier initWithIdentifierSet:];
-[_MPModelQueueFeederIdentifier identifierSet];

@end

@interface _MPNonRetainingDelayedPerformContext : NSObject {
    /* instance variables */
    @ target;
    : selector;
    @ argument;
    @"NSRunLoop" rl;
    @"NSArray" modes;
    ^{__CFRunLoopTimer=} dperf;
    ^{__CFArray=} dperfs;
}

@end

@interface _MPRTCReportingAVItemDeallocationHandler : NSObject {
    /* instance variables */
    @? _handler;
}

@property (T@?,C,N,V_handler) handler;

/* instance methods */
-[_MPRTCReportingAVItemDeallocationHandler dealloc];
-[_MPRTCReportingAVItemDeallocationHandler handler];
-[_MPRTCReportingAVItemDeallocationHandler setHandler:];

@end

@interface _MPRemoteCommandTarget : NSObject {
    /* instance variables */
    @? _block;
}

@property (T@?,C,N,V_block) block;

/* instance methods */
-[_MPRemoteCommandTarget initWithTargetBlock:];
-[_MPRemoteCommandTarget invokeWithRemoteCommandEvent:];
-[_MPRemoteCommandTarget setBlock:];
-[_MPRemoteCommandTarget block];

@end

@interface _MPServerClientBundleInformation : NSObject {
    /* instance variables */
    @"NSString" _bundleIdentifier;
    @"NSString" _bundleVersion;
}

@property (T@"NSString",C,N,V_bundleIdentifier) bundleIdentifier;
@property (T@"NSString",C,N,V_bundleVersion) bundleVersion;

/* instance methods */
-[_MPServerClientBundleInformation dealloc];
-[_MPServerClientBundleInformation bundleIdentifier];
-[_MPServerClientBundleInformation setBundleIdentifier:];
-[_MPServerClientBundleInformation bundleVersion];
-[_MPServerClientBundleInformation setBundleVersion:];

@end

@interface _MPServerDelayedInvocation : NSObject {
    /* instance variables */
    i _clientPID;
    ^{?=[8I]} _clientAuditToken;
    @ _context;
    @"NSInvocation" _invocation;
}

@property (Ti,N,V_clientPID) clientPID;
@property (T^{?=[8I]},N,V_clientAuditToken) clientAuditToken;
@property (T@,&,N,V_context) context;
@property (T@"NSInvocation",&,N,V_invocation) invocation;

/* instance methods */
-[_MPServerDelayedInvocation context];
-[_MPServerDelayedInvocation setContext:];
-[_MPServerDelayedInvocation setInvocation:];
-[_MPServerDelayedInvocation invocation];
-[_MPServerDelayedInvocation clientPID];
-[_MPServerDelayedInvocation setClientPID:];
-[_MPServerDelayedInvocation clientAuditToken];
-[_MPServerDelayedInvocation setClientAuditToken:];

@end

@interface _MPSparseArrayNode : NSObject <NSSecureCoding> {
    /* instance variables */
    Q _relativeOffset;
    @ _object;
}

@property (TQ,N,V_relativeOffset) relativeOffset;
@property (T@,&,N,V_object) object;

/* class methods */
+[_MPSparseArrayNode supportsSecureCoding];

/* instance methods */
-[_MPSparseArrayNode initWithCoder:];
-[_MPSparseArrayNode encodeWithCoder:];
-[_MPSparseArrayNode object];
-[_MPSparseArrayNode setObject:];
-[_MPSparseArrayNode setRelativeOffset:];
-[_MPSparseArrayNode initWithRelativeOffset:object:];
-[_MPSparseArrayNode relativeOffset];

@end

@interface _MPStoreDownloadBlockObserver : NSObject <MPStoreDownloadManagerObserver> {
    /* instance variables */
    @? _didFinishDownloadHandler;
    @? _didFinishPurchaseHandler;
    @"MPStoreDownload" _download;
}

@property (T@?,C,N,V_didFinishDownloadHandler) didFinishDownloadHandler;
@property (T@?,C,N,V_didFinishPurchaseHandler) didFinishPurchaseHandler;
@property (T@"MPStoreDownload",R,N,V_download) download;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_MPStoreDownloadBlockObserver downloadManager:downloadDidFinish:];
-[_MPStoreDownloadBlockObserver downloadManager:downloadPurchaseDidFinish:];
-[_MPStoreDownloadBlockObserver download];
-[_MPStoreDownloadBlockObserver initWithDownload:];
-[_MPStoreDownloadBlockObserver setDidFinishDownloadHandler:];
-[_MPStoreDownloadBlockObserver setDidFinishPurchaseHandler:];
-[_MPStoreDownloadBlockObserver didFinishDownloadHandler];
-[_MPStoreDownloadBlockObserver didFinishPurchaseHandler];

@end

@interface _MPStoreDownloadHandler : SSDownloadHandler {
    /* instance variables */
    B _skipInstall;
    @"NSString" _downloadFilePath;
}

@property (T@"NSString",C,N,V_downloadFilePath) downloadFilePath;
@property (TB,N,V_skipInstall) skipInstall;

/* instance methods */
-[_MPStoreDownloadHandler setSkipInstall:];
-[_MPStoreDownloadHandler downloadFilePath];
-[_MPStoreDownloadHandler skipInstall];
-[_MPStoreDownloadHandler setDownloadFilePath:];

@end

@interface _MPStoreFairPlayCoordinatorCacheKey : NSObject {
    /* instance variables */
    q _SAPVersion;
    @"NSURL" _mescalCertificateURL;
    @"NSURL" _mescalPrimingURL;
    @"NSURL" _mescalSetupURL;
}

@property (Tq,N,V_SAPVersion) SAPVersion;
@property (T@"NSURL",C,N,V_mescalCertificateURL) mescalCertificateURL;
@property (T@"NSURL",C,N,V_mescalPrimingURL) mescalPrimingURL;
@property (T@"NSURL",C,N,V_mescalSetupURL) mescalSetupURL;

/* instance methods */
-[_MPStoreFairPlayCoordinatorCacheKey isEqual:];
-[_MPStoreFairPlayCoordinatorCacheKey hash];
-[_MPStoreFairPlayCoordinatorCacheKey setSAPVersion:];
-[_MPStoreFairPlayCoordinatorCacheKey mescalCertificateURL];
-[_MPStoreFairPlayCoordinatorCacheKey setMescalCertificateURL:];
-[_MPStoreFairPlayCoordinatorCacheKey mescalPrimingURL];
-[_MPStoreFairPlayCoordinatorCacheKey setMescalPrimingURL:];
-[_MPStoreFairPlayCoordinatorCacheKey mescalSetupURL];
-[_MPStoreFairPlayCoordinatorCacheKey setMescalSetupURL:];
-[_MPStoreFairPlayCoordinatorCacheKey SAPVersion];

@end

@interface _MPStoreFollow : NSObject {
    /* instance variables */
    @"NSNumber" _targetEntityId;
    q _targetEntityType;
}

@property (T@"NSNumber",&,N,V_targetEntityId) targetEntityId;
@property (Tq,N,V_targetEntityType) targetEntityType;

/* class methods */
+[_MPStoreFollow followWithPerson:];
+[_MPStoreFollow followWithStoreDictionary:];

/* instance methods */
-[_MPStoreFollow isEqual:];
-[_MPStoreFollow hash];
-[_MPStoreFollow targetEntityId];
-[_MPStoreFollow setTargetEntityId:];
-[_MPStoreFollow setTargetEntityType:];
-[_MPStoreFollow targetEntityType];

@end

@interface _MPStoreFollowingOperation : MPAsyncOperation {
    /* instance variables */
    @"MPStoreFollowingRequest" _request;
    @? _responseHandler;
}

@property (T@"MPStoreFollowingRequest",&,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[_MPStoreFollowingOperation request];
-[_MPStoreFollowingOperation setRequest:];
-[_MPStoreFollowingOperation responseHandler];
-[_MPStoreFollowingOperation setResponseHandler:];
-[_MPStoreFollowingOperation execute];

@end

@interface _MPStoreLibraryPersonalizationAggregateLibraryAddedOperation : MPAsyncOperation {
    /* instance variables */
    @"MPMediaLibraryView" _libraryView;
    @? _responseHandler;
    {vector<long long, std::__1::allocator<long long> >="__begin_"^q"__end_"^q"__end_cap_"{__compressed_pair<long long *, std::__1::allocator<long long> >="__first_"^q}} _persistentIDs;
}

@property (T@"MPMediaLibraryView",N,V_libraryView) libraryView;
@property (T{vector<long long, std::__1::allocator<long long> >=^q^q{__compressed_pair<long long *, std::__1::allocator<long long> >=^q}},N,V_persistentIDs) persistentIDs;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[_MPStoreLibraryPersonalizationAggregateLibraryAddedOperation setLibraryView:];
-[_MPStoreLibraryPersonalizationAggregateLibraryAddedOperation libraryView];
-[_MPStoreLibraryPersonalizationAggregateLibraryAddedOperation persistentIDs];
-[_MPStoreLibraryPersonalizationAggregateLibraryAddedOperation setPersistentIDs:];
-[_MPStoreLibraryPersonalizationAggregateLibraryAddedOperation responseHandler];
-[_MPStoreLibraryPersonalizationAggregateLibraryAddedOperation setResponseHandler:];
-[_MPStoreLibraryPersonalizationAggregateLibraryAddedOperation execute];

@end

@interface _MPWeakInvocationTarget : MPWeakRef

/* instance methods */
-[_MPWeakInvocationTarget methodSignatureForSelector:];
-[_MPWeakInvocationTarget forwardInvocation:];

@end

@interface AVPlayerItem (MPAVItemAdditions)

/* instance methods */
-[AVPlayerItem  MPAVItem];
-[AVPlayerItem  setMPAVItem:];

@end

@interface AVPlayerItem (MPAVQueueCoordinatorAdditions)

/* instance methods */
-[AVPlayerItem  MP_associatedQueuePlayer];
-[AVPlayerItem  setMP_associatedQueuePlayer:];

@end

@interface NSBundle (MPAdditions)

/* class methods */
+[NSBundle  mediaPlayerBundle];

@end

@interface SSVSubscriptionStatus (MPAdditions)

/* instance methods */
-[SSVSubscriptionStatus  MP_capabilities];

@end

@interface NSString (MPAdditions)

/* instance methods */
-[NSString  MP_attributedStringWithEmphasizedTextSeparator:regularTextAttributes:emphasizedTextAttributes:];

@end

@interface SSLookupItemArtwork (MPAdditions)

/* instance methods */
-[SSLookupItemArtwork  initWithRawMediaLookupDictionary:];
-[SSLookupItemArtwork  MP_colorForColorKind:];

@end

@interface AVAsset (MPAdditions)

/* instance methods */
-[AVAsset  mpLoadValuesAsynchronouslyForKeys:completionQueue:completionHandler:];

@end

@interface UIView (MPArtworkCatalog)

/* instance methods */
-[UIView  artworkCatalog];
-[UIView  clearArtworkCatalogs];

@end

@interface UIImage (MPArtworkCatalog)

/* instance methods */
-[UIImage  artworkCatalogBackingFileURL];

@end

@interface UIColor (MPArtworkColorAnalysis)

/* instance methods */
-[UIColor  MP_lightness];

@end

@interface UIColor (MPArtworkColorAnalyzerAdditions_)

/* instance methods */
-[UIColor  MP_isArtworkColorAnalyzerLightColorForAlgorithm:];

@end

@interface UIColor (MPArtworkColorAnalyzerAlgorithmiTunesAdditions)

/* class methods */
+[UIColor  colorWithITColor:];

/* instance methods */
-[UIColor  ITColor];

@end

@interface NSObject (MPLogDescription)

/* instance methods */
-[NSObject  MP_shortDescription];

@end

@interface AVPlayerItem (MPLogDescription)

/* instance methods */
-[AVPlayerItem  MP_shortDescription];

@end

@interface ML3Entity (MPMediaAdditions)

/* class methods */
+[ML3Entity  propertyForMPMediaEntityProperty:];
+[ML3Entity  spotlightPropertyForMPMediaEntityProperty:];

@end

@interface ML3Collection (MPMediaAdditions)

/* class methods */
+[ML3Collection  propertyForMPMediaEntityProperty:];

@end

@interface ML3Album (MPMediaAdditions)

/* class methods */
+[ML3Album  propertyForMPMediaEntityProperty:];

@end

@interface ML3Artist (MPMediaAdditions)

/* class methods */
+[ML3Artist  propertyForMPMediaEntityProperty:];

@end

@interface ML3AlbumArtist (MPMediaAdditions)

/* class methods */
+[ML3AlbumArtist  propertyForMPMediaEntityProperty:];

@end

@interface ML3Composer (MPMediaAdditions)

/* class methods */
+[ML3Composer  propertyForMPMediaEntityProperty:];

@end

@interface ML3Genre (MPMediaAdditions)

/* class methods */
+[ML3Genre  propertyForMPMediaEntityProperty:];

@end

@interface ML3Container (MPMediaAdditions)

/* class methods */
+[ML3Container  propertyForMPMediaEntityProperty:];

@end

@interface ML3Track (MPMediaAdditions)

/* class methods */
+[ML3Track  propertyForMPMediaEntityProperty:];

@end

@interface ML3QueryResultSet (MPMediaLibraryAdditions)

/* instance methods */
-[ML3QueryResultSet  sectionIndexTitles];
-[ML3QueryResultSet  enumerateSectionHeadersUsingBlock:];

@end

@interface NSObject (MPMediaLibraryDataProviderSystemML3StringCoercion)

/* instance methods */
-[NSObject  MPMediaLibraryDataProviderSystemML3CoercedString];

@end

@interface NSString (MPMediaLibraryDataProviderSystemML3StringCoercion)

/* instance methods */
-[NSString  MPMediaLibraryDataProviderSystemML3CoercedString];

@end

@interface NSNumber (MPMediaLibraryDataProviderSystemML3StringCoercion)

/* instance methods */
-[NSNumber  MPMediaLibraryDataProviderSystemML3CoercedString];

@end

@interface NSSortDescriptor (MPMediaLibraryEntityTranslatorAdditions)

/* instance methods */
-[NSSortDescriptor  _MPMediaLibraryEntityTranslator_MLCoreSortDescriptorOrdering];

@end

@interface NSArray (MPMediaQueryAdditions)

/* instance methods */
-[NSArray  MPIsEmpty];

@end

@interface NSMutableArray (MPMediaQueryAdditions)

/* instance methods */
-[NSMutableArray  removeItemAtIndex:];
-[NSMutableArray  moveItemFromIndex:toIndex:];

@end

@interface UIViewController (MPMoviePlayerViewController)

/* instance methods */
-[UIViewController  dismissMoviePlayerViewControllerAnimated];
-[UIViewController  presentMoviePlayerViewControllerAnimated:];

@end

@interface AVAsset (MPNetworkPlayability)

/* instance methods */
-[AVAsset  MP_canAffectNetworkPlayability];
-[AVAsset  MP_setCanAffectNetworkPlayability:];

@end

@interface NSObject (MPNonRetainingDelayedPerforms)

/* class methods */
+[NSObject  performSelectorWithNonRetainedTarget:selector:withObject:afterDelay:];
+[NSObject  cancelPreviousPerformRequestsWithNonRetainedTarget:selector:object:];
+[NSObject  cancelPreviousPerformRequestsWithNonRetainedTarget:];

/* instance methods */
-[NSObject  _nonRetainingPerformSelector:withObject:afterDelay:inModes:];
-[NSObject  _MPCancellableDispatchAccessQueue];
-[NSObject  cancelPreviousDispatchAsyncWithCancellationIdentifier:];
-[NSObject  dispatchAsyncWithCancellationIdentifier:delay:queue:block:];

@end

@interface AVPlayerItem (MPNowPlayingInfoLanguageOptionAdditions)

/* instance methods */
-[AVPlayerItem  createLanguageOptions];

@end

@interface AVMediaSelectionOption (MPNowPlayingInfoLanguageOptionAdditions)

/* instance methods */
-[AVMediaSelectionOption  makeNowPlayingInfoLanguageOption];
-[AVMediaSelectionOption  _languageOptionIdentifier];

@end

@interface AVMediaSelectionGroup (MPNowPlayingInfoLanguageOptionAdditions)

/* instance methods */
-[AVMediaSelectionGroup  makeNowPlayingInfoLanguageOptionGroup];

@end

@interface AVAsset (MPNowPlayingInfoLanguageOptionGroupAdditions)

/* instance methods */
-[AVAsset  createLanguageOptionGroups];

@end

@interface NSObject (MPStoreLibraryPersonalizingAdditions)

/* class methods */
+[NSObject  requiredStoreLibraryPersonalizationProperties];

/* instance methods */
-[NSObject  relativeModelObjectForStoreLibraryPersonalization];
-[NSObject  personalizationScopedPropertiesForProperties:];
-[NSObject  objectWithStoreLibraryPersonalizationRelativeModelObject:];

@end

@interface SSLookupResponse (MPStoreOfferCMC)

/* class methods */
+[SSLookupResponse  mpShowBuysWithNoCompletionOffer];
+[SSLookupResponse  mpVerboseCMCLogging];
+[SSLookupResponse  mpLoadDebugCompletionsResponseWithStoreLookupID:];
+[SSLookupResponse  mpFakeCompletionDataForBuys];

/* instance methods */
-[SSLookupResponse  mpCompletionOfferResponseDictionaryWithLocalAlbumsCollection:];
-[SSLookupResponse  mpSaveCompletionsResponseForDebuggingIfNecessaryWithExpectedStoreLookupID:];
-[SSLookupResponse  mpIsPersonalizedOffer];

@end

@interface NSObject (MPTimeMakerHelper)

/* instance methods */
-[NSObject  __crossedTimeMarkerNotification:];
-[NSObject  registerForTimeMarkerNotificationsIfNecessaryForPlayer:];
-[NSObject  unregisterForTimeMarkerNotifications];

@end

@interface NSURL (MPUniversalTrackIDAdditions)

/* instance methods */
-[NSURL  _mpUTITypeFromMRUTIType:];
-[NSURL  mpUniversalTrackIDType];
-[NSURL  mpUniversalTrackIDBaseID];

@end

@interface UIViewController (MPUsageStatistics)

/* instance methods */
-[UIViewController  aggregateStatisticsDisplayCountKey];
-[UIViewController  setAggregateStatisticsDisplayCountKey:];

@end

@interface UIImage (MPUtilities)

/* instance methods */
-[UIImage  initWithContentsOfExactFilePath:];
-[UIImage  imageWithEtchedBorderOfColor:radius:];
-[UIImage  imageWithShadow:];

@end

@interface NSArray (MediaAdditions)

/* instance methods */
-[NSArray  isQueryResultSetInvalidated];

@end

@interface AVMediaSelectionOption (MediaPlayer)

/* instance methods */
-[AVMediaSelectionOption  mpIsOnlyAC3];
-[AVMediaSelectionOption  mpIsSDH];

@end

@interface NSUserActivity (MediaPlayerAdditions)

/* instance methods */
-[NSUserActivity  _setExternalMediaContentBundleIdentifier:];
-[NSUserActivity  externalMediaContentIdentifier];
-[NSUserActivity  setExternalMediaContentIdentifier:];
-[NSUserActivity  _externalMediaContentBundleIdentifier];

@end

