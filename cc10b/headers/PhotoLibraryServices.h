@protocol CLLocationManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CLLocationManagerDelegate locationManager:didUpdateToLocation:fromLocation:];
-[CLLocationManagerDelegate locationManager:didUpdateHeading:];
-[CLLocationManagerDelegate locationManagerShouldDisplayHeadingCalibration:];
-[CLLocationManagerDelegate locationManager:didDetermineState:forRegion:];
-[CLLocationManagerDelegate locationManager:didRangeBeacons:inRegion:];
-[CLLocationManagerDelegate locationManager:rangingBeaconsDidFailForRegion:withError:];
-[CLLocationManagerDelegate locationManager:didEnterRegion:];
-[CLLocationManagerDelegate locationManager:didExitRegion:];
-[CLLocationManagerDelegate locationManager:didFailWithError:];
-[CLLocationManagerDelegate locationManager:monitoringDidFailForRegion:withError:];
-[CLLocationManagerDelegate locationManager:didStartMonitoringForRegion:];
-[CLLocationManagerDelegate locationManagerDidPauseLocationUpdates:];
-[CLLocationManagerDelegate locationManagerDidResumeLocationUpdates:];
-[CLLocationManagerDelegate locationManager:didFinishDeferredUpdatesWithError:];
-[CLLocationManagerDelegate locationManager:didVisit:];
-[CLLocationManagerDelegate locationManager:didChangeAuthorizationStatus:];
-[CLLocationManagerDelegate locationManager:didUpdateLocations:];

@end

@protocol CPLLibraryManagerDelegate <NSObject>

@required

/* required instance methods */
-[CPLLibraryManagerDelegate libraryManagerStatusDidChange:];
-[CPLLibraryManagerDelegate libraryManagerDidStartSynchronization:];
-[CPLLibraryManagerDelegate libraryManagerHasChangesToPull:];

@optional

/* optional instance methods */
-[CPLLibraryManagerDelegate libraryManagerDidChangeConfiguration:];
-[CPLLibraryManagerDelegate displayableName];

@end

@protocol CPLResourceProgressDelegate <NSObject>

@required

/* required instance methods */
-[CPLResourceProgressDelegate libraryManager:downloadDidStartForResourceTransferTask:];
-[CPLResourceProgressDelegate libraryManager:downloadDidFinishForResourceTransferTask:withError:];
-[CPLResourceProgressDelegate libraryManager:inMemoryDownloadDidFinishForResourceTransferTask:data:withError:];
-[CPLResourceProgressDelegate libraryManager:backgroundDownloadDidFinishForResource:];
-[CPLResourceProgressDelegate libraryManager:uploadDidStartForResourceTransferTask:];
-[CPLResourceProgressDelegate libraryManager:uploadDidFinishForResourceTransferTask:withError:];

@optional

/* optional instance methods */
-[CPLResourceProgressDelegate libraryManager:backgroundDownloadDidFailForResource:];
-[CPLResourceProgressDelegate libraryManager:downloadDidProgress:forResourceTransferTask:];
-[CPLResourceProgressDelegate libraryManager:uploadDidProgress:forResourceTransferTask:];
-[CPLResourceProgressDelegate sizeOfResourcesToUploadDidChangeForLibraryManager:];

@end

@protocol CPLStatusDelegate <NSObject>

@required

/* required instance methods */
-[CPLStatusDelegate statusDidChange:];

@optional

@end

@protocol CVMLPhotosFaceRepresentation

@required

/* required instance methods */
-[CVMLPhotosFaceRepresentation cvmlPhotosFaceRepresentationSourceWidth];
-[CVMLPhotosFaceRepresentation cvmlPhotosFaceRepresentationSourceHeight];
-[CVMLPhotosFaceRepresentation cvmlPhotosFaceRepresentationCenterX];
-[CVMLPhotosFaceRepresentation cvmlPhotosFaceRepresentationCenterY];
-[CVMLPhotosFaceRepresentation cvmlPhotosFaceRepresentationSize];

@optional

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

@protocol NSFastEnumeration

@required

/* required instance methods */
-[NSFastEnumeration countByEnumeratingWithState:objects:count:];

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

@protocol NSXPCListenerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSXPCListenerDelegate listener:shouldAcceptNewConnection:];

@end

@protocol NSXPCStoreServerEndpointFactory <NSObject>

@required

/* required instance methods */
-[NSXPCStoreServerEndpointFactory newEndpoint];

@optional

@end

@protocol PLAlbumContainer <PLAssetContainerList>

@required

@property (TQ,R,N) albumsCount;
@property (TB,R,N) isFolder;
@property (T@?,R,C,N) albumsSortingComparator;
@property (Ti,R,N) filter;
@property (TQ,R,N) unreadAlbumsCount;
@property (T@"NSString",R,&,N) _prettyDescription;
@property (T@"NSString",R,&,N) _typeDescription;

/* required instance methods */
-[PLAlbumContainer identifier];
-[PLAlbumContainer albumsCount];
-[PLAlbumContainer _prettyDescription];
-[PLAlbumContainer _typeDescription];
-[PLAlbumContainer hasAtLeastOneAlbum];
-[PLAlbumContainer albumsSortingComparator];
-[PLAlbumContainer preheatAlbumsAtIndexes:forProperties:relationships:];
-[PLAlbumContainer albumHasFixedOrder:];
-[PLAlbumContainer setNeedsReordering];
-[PLAlbumContainer needsReordering];
-[PLAlbumContainer updateAlbumsOrderIfNeeded];
-[PLAlbumContainer preheatAlbumsForProperties:relationships:];
-[PLAlbumContainer isFolder];
-[PLAlbumContainer filter];
-[PLAlbumContainer albums];
-[PLAlbumContainer unreadAlbumsCount];
-[PLAlbumContainer canEditAlbums];
-[PLAlbumContainer albumListType];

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

@protocol PLAssetChangeObserver

@required

/* required instance methods */
-[PLAssetChangeObserver assetsDidChange:];

@optional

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

@protocol PLAssetContainerList <NSObject, PLDiagnosticsProvider>

@required

@property (TQ,R,N) containersCount;

/* required instance methods */
-[PLAssetContainerList isEmpty];
-[PLAssetContainerList managedObjectContext];
-[PLAssetContainerList containers];
-[PLAssetContainerList containersCount];
-[PLAssetContainerList photoLibrary];
-[PLAssetContainerList canEditContainers];
-[PLAssetContainerList containersRelationshipName];

@optional

@end

@protocol PLAssetContainerListChangeObserver

@required

/* required instance methods */
-[PLAssetContainerListChangeObserver assetContainerListDidChange:];

@optional

@end

@protocol PLBBPendingBulletinsBatchDelegate <NSObject>

@required

/* required instance methods */
-[PLBBPendingBulletinsBatchDelegate bulletinsBatch:didProcessReadyBulletins:stillPending:];
-[PLBBPendingBulletinsBatchDelegate bulletinsBatch:shouldAllowAlertsFromContactWithEmail:];
-[PLBBPendingBulletinsBatchDelegate bulletinsBatch:bulletinByMergingPersistedListWithBulletin:];

@optional

@end

@protocol PLBatterySaverWatcherDelegate <NSObject>

@required

/* required instance methods */
-[PLBatterySaverWatcherDelegate batterySaverModeDidChange:];

@optional

@end

@protocol PLCameraPreviewWellImageChangeObserver

@required

/* required instance methods */
-[PLCameraPreviewWellImageChangeObserver cameraPreviewWellImageDidChange:];

@optional

@end

@protocol PLCloudSharedAlbumProtocol <PLAlbumProtocol>

@required

@property (T@"NSString",&,N) cloudGUID;
@property (T@"NSDictionary",&,N) cloudMetadata;
@property (T@"NSString",&,N) cloudOwnerFirstName;
@property (T@"NSString",&,N) cloudOwnerLastName;
@property (T@"NSString",&,N) cloudOwnerFullName;
@property (T@"NSString",&,N) cloudOwnerEmail;
@property (T@"NSString",&,N) cloudOwnerHashedPersonID;
@property (TB,N) cloudOwnerIsWhitelisted;
@property (T@"NSDate",&,N) cloudSubscriptionDate;
@property (T@"NSString",&,N) publicURL;
@property (T@"NSOrderedSet",&,N) invitationRecords;
@property (T@"NSNumber",&,N) unseenAssetsCount;
@property (TQ) unseenAssetsCountIntegerValue;
@property (T@"NSNumber",&,N) cloudPublicURLEnabled;
@property (T@"NSNumber",&,N) cloudPublicURLEnabledLocal;
@property (T@"NSNumber",&,N) cloudMultipleContributorsEnabled;
@property (T@"NSNumber",&,N) cloudMultipleContributorsEnabledLocal;
@property (T@"NSDate",&,N) cloudLastInterestingChangeDate;
@property (T@"NSDate",&,N) cloudCreationDate;
@property (T@"NSDate",&,N) cloudLastContributionDate;
@property (T@"NSString",&,N) cloudPersonID;
@property (Ti,R) cloudRelationshipStateValue;
@property (Ti,R) cloudRelationshipStateLocalValue;
@property (T@"NSString",R,&,N) localizedSharedWithLabel;
@property (T@"NSOrderedSet",R,&,N) cloudAlbumSubscriberRecords;
@property (T@"NSDate",R,&,N) cloudFirstRecentBatchDate;
@property (TB,N) cloudNotificationsEnabled;

/* required instance methods */
-[PLCloudSharedAlbumProtocol cloudGUID];
-[PLCloudSharedAlbumProtocol localizedSharedWithLabel];
-[PLCloudSharedAlbumProtocol localizedSharedByLabelAllowsEmail:];
-[PLCloudSharedAlbumProtocol cloudOwnerDisplayNameIncludingEmail:allowsEmail:];
-[PLCloudSharedAlbumProtocol updateCloudLastInterestingChangeDateWithDate:];
-[PLCloudSharedAlbumProtocol updateCloudLastContributionDateWithDate:];
-[PLCloudSharedAlbumProtocol getUnseenStartMarkerIndex:count:showsProgress:];
-[PLCloudSharedAlbumProtocol userDeleteSubscriberRecord:];
-[PLCloudSharedAlbumProtocol setCloudGUID:];
-[PLCloudSharedAlbumProtocol cloudMetadata];
-[PLCloudSharedAlbumProtocol setCloudMetadata:];
-[PLCloudSharedAlbumProtocol cloudOwnerFirstName];
-[PLCloudSharedAlbumProtocol setCloudOwnerFirstName:];
-[PLCloudSharedAlbumProtocol cloudOwnerLastName];
-[PLCloudSharedAlbumProtocol setCloudOwnerLastName:];
-[PLCloudSharedAlbumProtocol cloudOwnerFullName];
-[PLCloudSharedAlbumProtocol setCloudOwnerFullName:];
-[PLCloudSharedAlbumProtocol cloudOwnerEmail];
-[PLCloudSharedAlbumProtocol setCloudOwnerEmail:];
-[PLCloudSharedAlbumProtocol cloudOwnerHashedPersonID];
-[PLCloudSharedAlbumProtocol setCloudOwnerHashedPersonID:];
-[PLCloudSharedAlbumProtocol cloudOwnerIsWhitelisted];
-[PLCloudSharedAlbumProtocol setCloudOwnerIsWhitelisted:];
-[PLCloudSharedAlbumProtocol cloudSubscriptionDate];
-[PLCloudSharedAlbumProtocol setCloudSubscriptionDate:];
-[PLCloudSharedAlbumProtocol publicURL];
-[PLCloudSharedAlbumProtocol setPublicURL:];
-[PLCloudSharedAlbumProtocol invitationRecords];
-[PLCloudSharedAlbumProtocol setInvitationRecords:];
-[PLCloudSharedAlbumProtocol unseenAssetsCount];
-[PLCloudSharedAlbumProtocol setUnseenAssetsCount:];
-[PLCloudSharedAlbumProtocol unseenAssetsCountIntegerValue];
-[PLCloudSharedAlbumProtocol setUnseenAssetsCountIntegerValue:];
-[PLCloudSharedAlbumProtocol cloudPublicURLEnabled];
-[PLCloudSharedAlbumProtocol setCloudPublicURLEnabled:];
-[PLCloudSharedAlbumProtocol cloudPublicURLEnabledLocal];
-[PLCloudSharedAlbumProtocol setCloudPublicURLEnabledLocal:];
-[PLCloudSharedAlbumProtocol cloudMultipleContributorsEnabled];
-[PLCloudSharedAlbumProtocol setCloudMultipleContributorsEnabled:];
-[PLCloudSharedAlbumProtocol cloudMultipleContributorsEnabledLocal];
-[PLCloudSharedAlbumProtocol setCloudMultipleContributorsEnabledLocal:];
-[PLCloudSharedAlbumProtocol cloudLastInterestingChangeDate];
-[PLCloudSharedAlbumProtocol setCloudLastInterestingChangeDate:];
-[PLCloudSharedAlbumProtocol cloudCreationDate];
-[PLCloudSharedAlbumProtocol setCloudCreationDate:];
-[PLCloudSharedAlbumProtocol cloudLastContributionDate];
-[PLCloudSharedAlbumProtocol setCloudLastContributionDate:];
-[PLCloudSharedAlbumProtocol cloudPersonID];
-[PLCloudSharedAlbumProtocol setCloudPersonID:];
-[PLCloudSharedAlbumProtocol cloudRelationshipStateValue];
-[PLCloudSharedAlbumProtocol cloudRelationshipStateLocalValue];
-[PLCloudSharedAlbumProtocol cloudAlbumSubscriberRecords];
-[PLCloudSharedAlbumProtocol cloudFirstRecentBatchDate];
-[PLCloudSharedAlbumProtocol cloudNotificationsEnabled];
-[PLCloudSharedAlbumProtocol setCloudNotificationsEnabled:];

@optional

@end

@protocol PLCloudUserSessionHandling

@required

/* required instance methods */
-[PLCloudUserSessionHandling endUserSessionWithCompletionHandler:];

@optional

@end

@protocol PLDerivedAlbumListOrigin

@required

/* required instance methods */
-[PLDerivedAlbumListOrigin unregisterAllDerivedAlbums];
-[PLDerivedAlbumListOrigin enumerateDerivedAlbumLists:];
-[PLDerivedAlbumListOrigin registerDerivedAlbumList:];

@optional

@end

@protocol PLDerivedAlbumOrigin

@required

/* required instance methods */
-[PLDerivedAlbumOrigin unregisterAllDerivedAlbums];
-[PLDerivedAlbumOrigin enumerateDerivedAlbums:];
-[PLDerivedAlbumOrigin registerDerivedAlbum:];

@optional

@end

@protocol PLDerivedNotification <NSObject>

@required

/* class methods */
+[PLDerivedNotification notificationForDerivedObject:priorChangeState:forBackingObjectNotification:];

@optional

@end

@protocol PLDiagnosticsAgent

@required

/* required instance methods */
-[PLDiagnosticsAgent captureDescriptionOfUIState:resultHandler:];
-[PLDiagnosticsAgent captureDescriptionOfCloudPhotoLibraryWithResultHandler:];
-[PLDiagnosticsAgent captureDescriptionOfPhotoAnalysisWithResultHandler:];

@optional

@end

@protocol PLDiagnosticsProvider <NSObject>

@required

@optional

/* optional instance methods */
-[PLDiagnosticsProvider supportsDiagnosticInformation];
-[PLDiagnosticsProvider diagnosticInformation];

@end

@protocol PLFaceRebuildDescription <NSObject>

@required

@property (Td,R,N) centerX;
@property (Td,R,N) centerY;
@property (Td,R,N) size;
@property (TB,R,N,GisHidden) hidden;
@property (TB,R,N,GisManual) manual;
@property (TB,R,N,GisRepresentative) representative;
@property (TB,R,N,GisNameSourceAuto) nameSourceAuto;
@property (Ti,R,N) faceAlgorithmVersion;

/* required instance methods */
-[PLFaceRebuildDescription size];
-[PLFaceRebuildDescription isHidden];
-[PLFaceRebuildDescription isManual];
-[PLFaceRebuildDescription centerX];
-[PLFaceRebuildDescription centerY];
-[PLFaceRebuildDescription isRepresentative];
-[PLFaceRebuildDescription isNameSourceAuto];
-[PLFaceRebuildDescription faceAlgorithmVersion];

@optional

@end

@protocol PLForegroundObserver <NSObject>

@required

/* required instance methods */
-[PLForegroundObserver foregroundMonitor:changedStateToForeground:context:];

@optional

@end

@protocol PLGeoLocationShifterDelegate <NSObject>

@required

/* required instance methods */
-[PLGeoLocationShifterDelegate locationShifter:didShiftWithResult:];
-[PLGeoLocationShifterDelegate locationShifterDidFinish:];
-[PLGeoLocationShifterDelegate locationShifter:requestsInvocation:];
-[PLGeoLocationShifterDelegate locationShifter:locationCoordinatesForAssetIDs:];

@optional

@end

@protocol PLIndexMapperDataSource <NSObject>

@required

@property (T@"NSIndexSet",R,C,N) filteredIndexes;

/* required instance methods */
-[PLIndexMapperDataSource filteredIndexes];
-[PLIndexMapperDataSource shouldIncludeObjectAtIndex:];

@optional

@end

@protocol PLIndexMappersDataOrigin <NSObject>

@required

/* required instance methods */
-[PLIndexMappersDataOrigin enumerateDerivedIndexMappers:];
-[PLIndexMappersDataOrigin hasDerivedIndexMappers];

@optional

@end

@protocol PLIndexMappingCache <NSObject>

@required

@property (T@"<NSObject><NSCopying>",R,C,N) cachedIndexMapState;

/* required instance methods */
-[PLIndexMappingCache mappedDataSourceChanged:remoteNotificationData:];
-[PLIndexMappingCache derivedChangeNotificationClass];
-[PLIndexMappingCache cachedIndexMapState];

@optional

/* optional instance methods */
-[PLIndexMappingCache currentStateForChange];

@end

@protocol PLManagedObjectContextPTPNotificationDelegate <NSObject>

@required

/* required instance methods */
-[PLManagedObjectContextPTPNotificationDelegate managedObjectContext:libraryChangedWithInsertedAssetIDs:deletedAssetIDs:changedAssetIDs:];

@optional

@end

@protocol PLMomentAssetData <PLMomentRefreshable>

@required

@property (T@"CLLocation",&,N) location;
@property (T@"NSDate",&,N) dateCreated;
@property (T@"<PLMomentData>",&,N) moment;
@property (T@"NSData",&,N) reverseLocationData;
@property (TB,N) reverseLocationDataIsValid;
@property (T@"NSObject<NSCopying>",R,&,N) uniqueObjectID;
@property (T@"CLLocation",&,N) shiftedLocation;
@property (TB,N) shiftedLocationIsValid;
@property (T@"NSData",R,&,N) placeAnnotationData;
@property (T@"NSString",R,&,N) uuid;
@property (T@"NSDate",&,N) modificationDate;
@property (Td,N) duration;
@property (TB,N) favorite;
@property (Ts,N) kind;
@property (Ts,N) kindSubtype;
@property (Ts,N) height;
@property (Ts,N) width;
@property (T@"NSString",R,&,N) cloudAssetGUID;
@property (T@"NSString",&,N) customMomentName;
@property (T@"NSString",&,N) customMomentUUID;
@property (T@"NSString",&,N) customCollectionName;
@property (T@"NSString",&,N) customCollectionUUID;

/* required instance methods */
-[PLMomentAssetData location];
-[PLMomentAssetData setLocation:];
-[PLMomentAssetData placeAnnotationData];
-[PLMomentAssetData setReverseLocationData:];
-[PLMomentAssetData reverseLocationDataIsValid];
-[PLMomentAssetData setReverseLocationDataIsValid:];
-[PLMomentAssetData setShiftedLocation:];
-[PLMomentAssetData setShiftedLocationIsValid:];
-[PLMomentAssetData compareToAsset:];
-[PLMomentAssetData visibilityStateIsEqualToState:];
-[PLMomentAssetData globalUUID];
-[PLMomentAssetData setMoment:];
-[PLMomentAssetData uniqueObjectID];
-[PLMomentAssetData dateCreated];
-[PLMomentAssetData shiftedLocationIsValid];
-[PLMomentAssetData shiftedLocation];
-[PLMomentAssetData setDateCreated:];
-[PLMomentAssetData reverseLocationData];
-[PLMomentAssetData moment];
-[PLMomentAssetData isDeleted];

@optional

/* optional instance methods */
-[PLMomentAssetData duration];
-[PLMomentAssetData setDuration:];
-[PLMomentAssetData width];
-[PLMomentAssetData height];
-[PLMomentAssetData setWidth:];
-[PLMomentAssetData kind];
-[PLMomentAssetData uuid];
-[PLMomentAssetData setHeight:];
-[PLMomentAssetData customMomentName];
-[PLMomentAssetData setKindSubtype:];
-[PLMomentAssetData kindSubtype];
-[PLMomentAssetData customCollectionName];
-[PLMomentAssetData customCollectionUUID];
-[PLMomentAssetData customMomentUUID];
-[PLMomentAssetData setFavorite:];
-[PLMomentAssetData modificationDate];
-[PLMomentAssetData setKind:];
-[PLMomentAssetData favorite];
-[PLMomentAssetData setCustomMomentUUID:];
-[PLMomentAssetData setCustomMomentName:];
-[PLMomentAssetData setCustomCollectionName:];
-[PLMomentAssetData setCustomCollectionUUID:];
-[PLMomentAssetData cloudAssetGUID];
-[PLMomentAssetData setModificationDate:];

@end

@protocol PLMomentAssetData_Private <PLMomentAssetData>

@required

@optional

/* optional instance methods */
-[PLMomentAssetData_Private isVideo];
-[PLMomentAssetData_Private avalancheUUID];
-[PLMomentAssetData_Private isAvalancheStackPhoto];
-[PLMomentAssetData_Private isInterestingForAvalanche];
-[PLMomentAssetData_Private hasChanges];
-[PLMomentAssetData_Private isPhoto];

@end

@protocol PLMomentContainer <NSObject>

@required

/* required instance methods */
-[PLMomentContainer moments];

@optional

@end

@protocol PLMomentData <PLMomentRefreshable>

@required

@property (T@"NSDate",&,N) startDate;
@property (T@"NSDate",&,N) endDate;
@property (T@"NSDate",&,N) representativeDate;
@property (T@"NSObject<NSCopying>",R,&,N) uniqueObjectID;
@property (T@"CLLocation",&,N) approximateLocation;
@property (T@"NSOrderedSet",&,N) assets;
@property (T@"<PLMomentListData>",&,N) yearMomentList;
@property (T@"<PLMomentListData>",&,N) megaMomentList;
@property (Ti,N) cachedCount;
@property (T@"NSData",&,N) reverseLocationData;
@property (TB,N) reverseLocationDataIsValid;
@property (Ts,N) generationType;
@property (T@"NSString",&,N) uuid;
@property (T@"NSArray",&,N) userTitles;

/* required instance methods */
-[PLMomentData uuid];
-[PLMomentData setUuid:];
-[PLMomentData delete];
-[PLMomentData cachedCount];
-[PLMomentData setReverseLocationData:];
-[PLMomentData reverseLocationDataIsValid];
-[PLMomentData setReverseLocationDataIsValid:];
-[PLMomentData uniqueObjectID];
-[PLMomentData yearMomentList];
-[PLMomentData setMegaMomentList:];
-[PLMomentData generationType];
-[PLMomentData setRepresentativeDate:];
-[PLMomentData approximateLocation];
-[PLMomentData setGenerationType:];
-[PLMomentData setYearMomentList:];
-[PLMomentData setUserTitles:];
-[PLMomentData userTitles];
-[PLMomentData representativeDate];
-[PLMomentData replaceAssetDataAtIndex:withAssetData:];
-[PLMomentData removeAssetData:];
-[PLMomentData setApproximateLocation:];
-[PLMomentData setCachedCount:];
-[PLMomentData setEndDate:];
-[PLMomentData setStartDate:];
-[PLMomentData startDate];
-[PLMomentData endDate];
-[PLMomentData setAssets:];
-[PLMomentData assets];
-[PLMomentData reverseLocationData];
-[PLMomentData megaMomentList];
-[PLMomentData isDeleted];

@optional

@end

@protocol PLMomentData_Private <PLMomentData>

@required

@property (Ti,N) cachedPhotosCount;
@property (Ti,N) cachedVideosCount;

@optional

/* optional instance methods */
-[PLMomentData_Private cachedPhotosCount];
-[PLMomentData_Private cachedVideosCount];
-[PLMomentData_Private setCachedPhotosCount:];
-[PLMomentData_Private setCachedVideosCount:];

@end

@protocol PLMomentGenerationDataManagement <NSObject>

@required

/* required instance methods */
-[PLMomentGenerationDataManagement save:];
-[PLMomentGenerationDataManagement setMomentAnalysisNeeded:];
-[PLMomentGenerationDataManagement isMomentAnalysisNeeded];
-[PLMomentGenerationDataManagement stopObservingNetworkReachabilityChanges];
-[PLMomentGenerationDataManagement performBlock:synchronously:completionHandler:];
-[PLMomentGenerationDataManagement isMomentsSupportedOnPlatform];
-[PLMomentGenerationDataManagement performDataTransaction:synchronously:completionHandler:];
-[PLMomentGenerationDataManagement enumerateAssetsWithIDs:usingBlock:];
-[PLMomentGenerationDataManagement serverVersionInfo];
-[PLMomentGenerationDataManagement saveServerVersionInfo:];
-[PLMomentGenerationDataManagement analysisMetadata];
-[PLMomentGenerationDataManagement saveAnalysisMetadata:];
-[PLMomentGenerationDataManagement assetWithUniqueID:error:];
-[PLMomentGenerationDataManagement assetsWithUniqueIDs:error:];
-[PLMomentGenerationDataManagement momentWithUniqueID:error:];
-[PLMomentGenerationDataManagement momentListWithUniqueID:forLevel:error:];
-[PLMomentGenerationDataManagement momentsSinceDate:];
-[PLMomentGenerationDataManagement momentsBetweenDate:andDate:sorted:];
-[PLMomentGenerationDataManagement momentsBetweenDateRanges:];
-[PLMomentGenerationDataManagement momentListContainingDate:forLevel:wantsEarliest:];
-[PLMomentGenerationDataManagement yearMomentListForYear:wantsEarliest:];
-[PLMomentGenerationDataManagement findOrCreateYearMomentListForYear:];
-[PLMomentGenerationDataManagement momentListDataClassForGranularityLevel:];
-[PLMomentGenerationDataManagement momentDataClass];
-[PLMomentGenerationDataManagement momentAssetDataClass];
-[PLMomentGenerationDataManagement insertNewMomentListForGranularityLevel:];
-[PLMomentGenerationDataManagement insertNewMoment];
-[PLMomentGenerationDataManagement resetOnFailure];
-[PLMomentGenerationDataManagement allMomentsWithError:];
-[PLMomentGenerationDataManagement allMomentsWithInvalidReverseLocationData];
-[PLMomentGenerationDataManagement allMomentListsForLevel:];
-[PLMomentGenerationDataManagement allMomentListsWithInvalidReverseLocationDataForLevel:];
-[PLMomentGenerationDataManagement allAssetsToBeIncludedInMomentsWithError:];
-[PLMomentGenerationDataManagement allAssetIDsToBeIncludedInMomentsWithError:];
-[PLMomentGenerationDataManagement beginObservingNetworkReachabilityChangesWithBlock:];
-[PLMomentGenerationDataManagement homeAddressDictionary];
-[PLMomentGenerationDataManagement locationCoordinatesForAssetIDs:];
-[PLMomentGenerationDataManagement invalidateShiftedLocationForAllAssetsInMoments];
-[PLMomentGenerationDataManagement allAssetIDsNeedingLocationShiftWithError:];
-[PLMomentGenerationDataManagement hasChanges];
-[PLMomentGenerationDataManagement isNetworkReachable];

@optional

/* optional instance methods */
-[PLMomentGenerationDataManagement updatedObjects];
-[PLMomentGenerationDataManagement insertedObjects];
-[PLMomentGenerationDataManagement deletedObjects];
-[PLMomentGenerationDataManagement pendingChangesUpdated:];
-[PLMomentGenerationDataManagement analysisCompletedWithSuccess:];
-[PLMomentGenerationDataManagement momentAnalysisTransactionWithName:];
-[PLMomentGenerationDataManagement hardGenerationBatchSizeLimit];
-[PLMomentGenerationDataManagement wantsMomentReplayLogging];
-[PLMomentGenerationDataManagement replayLogPath];

@end

@protocol PLMomentGenerationDataManagement_Private <PLMomentGenerationDataManagement>

@required

@optional

/* optional instance methods */
-[PLMomentGenerationDataManagement_Private refreshObject:mergeChanges:];
-[PLMomentGenerationDataManagement_Private refreshAllObjects];
-[PLMomentGenerationDataManagement_Private setupPhotoLibrary];
-[PLMomentGenerationDataManagement_Private allMomentsInLibrary];
-[PLMomentGenerationDataManagement_Private removeMomentFromAllMoments:];
-[PLMomentGenerationDataManagement_Private insertMomentIntoAllMoments:atIndex:];
-[PLMomentGenerationDataManagement_Private invalidateLocationDataForAssetsInMoment:];
-[PLMomentGenerationDataManagement_Private generationOptions];

@end

@protocol PLMomentListData <PLMomentRefreshable>

@required

@property (T@"NSDate",&,N) startDate;
@property (T@"NSDate",&,N) endDate;
@property (T@"NSDate",&,N) representativeDate;
@property (Ts,N) granularityLevel;
@property (T@"NSObject<NSCopying>",R,&,N) uniqueObjectID;
@property (Ti,N) sortIndex;
@property (T@"NSData",&,N) reverseLocationData;
@property (TB,N) reverseLocationDataIsValid;
@property (Ts,N) generationType;
@property (T@"NSOrderedSet",&,N) moments;
@property (T@"NSArray",&,N) userTitles;

/* required instance methods */
-[PLMomentListData delete];
-[PLMomentListData setReverseLocationData:];
-[PLMomentListData reverseLocationDataIsValid];
-[PLMomentListData setReverseLocationDataIsValid:];
-[PLMomentListData uniqueObjectID];
-[PLMomentListData moments];
-[PLMomentListData setGranularityLevel:];
-[PLMomentListData removeMoments:];
-[PLMomentListData addMoments:];
-[PLMomentListData setSortIndex:];
-[PLMomentListData generationType];
-[PLMomentListData addMomentToFront:];
-[PLMomentListData setRepresentativeDate:];
-[PLMomentListData setGenerationType:];
-[PLMomentListData granularityLevel];
-[PLMomentListData setMoments:];
-[PLMomentListData sortIndex];
-[PLMomentListData setUserTitles:];
-[PLMomentListData userTitles];
-[PLMomentListData representativeDate];
-[PLMomentListData setEndDate:];
-[PLMomentListData setStartDate:];
-[PLMomentListData startDate];
-[PLMomentListData endDate];
-[PLMomentListData reverseLocationData];
-[PLMomentListData isDeleted];

@optional

/* optional instance methods */
-[PLMomentListData momentListDebugDescription];

@end

@protocol PLMomentRefreshable <NSObject>

@required

@optional

/* optional instance methods */
-[PLMomentRefreshable hasChanges];

@end

@protocol PLPersonClusterUsabilityCriteriaDataSource <NSObject>

@required

/* required instance methods */
-[PLPersonClusterUsabilityCriteriaDataSource performBlockAndWait:];

@optional

@end

@protocol PLPersonClusterUsabilityCriteriaResults <NSObject>

@required

/* required instance methods */
-[PLPersonClusterUsabilityCriteriaResults countOfUnverifiedPersons];
-[PLPersonClusterUsabilityCriteriaResults countOfVerifiedPersons];
-[PLPersonClusterUsabilityCriteriaResults faceCountOfUnverifiedPersonAtIndex:];

@optional

@end

@protocol PLPersonClusterUsabilityPreferences <NSObject>

@required

@property (TQ,N) unverifiedFaceCountThreshold;
@property (TQ,R,N) maxUnverifiedClusters;

/* required instance methods */
-[PLPersonClusterUsabilityPreferences unverifiedFaceCountThreshold];
-[PLPersonClusterUsabilityPreferences setUnverifiedFaceCountThreshold:];
-[PLPersonClusterUsabilityPreferences maxUnverifiedClusters];

@optional

@end

@protocol PLPhotoAnalysisGraphServiceProtocol

@required

/* required instance methods */
-[PLPhotoAnalysisGraphServiceProtocol requestAssetCollectionsRelatedToAssetWithLocalIdentifier:options:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestAssetCollectionsRelatedToMomentWithLocalIdentifier:options:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestAssetCollectionsRelatedToAssetCollectionWithLocalIdentifier:options:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestAssetCollectionsRelatedToFaceCollectionIdentifiers:options:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestCuratedAssetForAssetCollectionWithLocalIdentifier:referenceAssetLocalIdentifier:precision:options:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestCuratedAssetsForAssetCollectionWithLocalIdentifier:duration:precision:options:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestRepresentativeAssetsForAssetCollectionWithLocalIdentifier:options:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol generateMemoriesWithOptions:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSortedArrayOfFaceCollectionIdentifiers:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestAllSocialGroupsForFaceCollectionIdentifier:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSocialGroupsForFaceCollectionIdentifiers:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestRelatedMomentsForFaceCollectionIdentifiers:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestAssetsForFaceCollectionIdentifiers:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol rebuildGraphWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol notifyWhenGraphReadyWithCoalescingIdentifier:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestRelatedDebugInformationBetweenMomentForLocalIdentifier:andRelatedMomentForLocalIdentifier:precision:relatedType:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestRelatedDebugInformationBetweenAssetForLocalIdentifier:andRelatedMomentForLocalIdentifier:precision:relatedType:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestCurationDebugInformationForAsset:precision:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestMemoryDebugInformationForMemoryWithLocalIdentifier:precision:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestGraphServiceStatusWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestGraphServiceStatisticWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestGraphRebuildFractionCompletedWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestExportGraphServiceForPurpose:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestInvalidateServiceTransientCachesWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestInvalidateServicePersistentCachesWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSnapshotServiceForMomentWithLocalIdentifier:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSnapshotServiceForRelatedWithMomentLocalIdentifier:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSnapshotServiceForRelatedWithAssetLocalIdentifier:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSnapshotServiceForRelatedDebugInfoBetweenAssetForLocalIdentifier:andRelatedResultsForLocalIdentifiers:precision:relatedType:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSnapshotServiceForRelatedDebugInfoBetweenMomentForLocalIdentifier:andRelatedResultsForLocalIdentifiers:precision:relatedType:additionalSnapshotSummaryInfo:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestMetadataSnapshotFolderCreationWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestWriteAdditionalDataToSnapshotResults:forFilenameKey:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestPerformUpdatesForMomentLocalIdentifiersToInsert:momentLocalIdentifiersToDelete:momentLocalIdentifiersToReload:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol generateMemoriesRelatedDiagnosticsLogsWithContext:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestDefaultsObjectForKey:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSetDefaultsObject:forKey:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestTitleForMemoryWithLocalIdentifier:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestTitleForCollectionMomentListWithLocalIdentifier:format:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestTitleForAssetCollectionWithLocalIdentifier:format:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestTitleForPersonIdentifiers:format:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSnapshotServiceForCurationResultsWithGraphOptions:context:reply:];
-[PLPhotoAnalysisGraphServiceProtocol requestSnapshotServiceForRelatedResultsWithGraphOptions:context:reply:];

@optional

@end

@protocol PLPhotoAnalysisJobServiceProtocol

@required

/* required instance methods */
-[PLPhotoAnalysisJobServiceProtocol scheduleAssetForOnDemandAnalysisWithUUID:workerType:workerFlags:context:reply:];
-[PLPhotoAnalysisJobServiceProtocol setJobProcessingConstraintsWithValues:mask:context:reply:];

@optional

@end

@protocol PLPhotoAnalysisServiceProtocol <PLPhotoAnalysisJobServiceProtocol, PLPhotoAnalysisGraphServiceProtocol, PLPhotoAnalysisVisionServiceTaxonomyProtocol, PLPhotoAnalysisVisionServiceSceneClassificationProtocol, PLPhotoAnalysisVisionServiceFaceProcessingProtocol>

@required

/* required instance methods */
-[PLPhotoAnalysisServiceProtocol notifyPhotoLibraryOpenedWithContext:reply:];
-[PLPhotoAnalysisServiceProtocol dumpAnalysisStatusWithContext:reply:];
-[PLPhotoAnalysisServiceProtocol cancelOperationsWithIdentifiers:context:reply:];

@optional

@end

@protocol PLPhotoAnalysisVisionServiceFaceProcessingProtocol

@required

/* required instance methods */
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol scheduleFaceProcessingOnAssetsWithLocalIdentifiers:context:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol performFaceProcessingOnAssetWithLocalIdentifier:context:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol performFaceProcessingOnSRGBImageData:width:height:bytesPerRow:bitmapInfo:context:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol suggestFacesForFacesWithLocalIdentifiers:context:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol suggestFacesForPersonWithLocalIdentifier:toBeConfirmedFaceSuggestions:toBeRejectedFaceSuggestions:context:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol suggestPersonForFaceWithLocalIdentifier:context:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol renderFaceTilesForFaceLocalIdentifiers:inAssetWithLocalIdentifier:context:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol resetFaceClusteringStateWithContext:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol reclusterFacesWithContext:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol faceClusteringInformation:withContext:reply:];
-[PLPhotoAnalysisVisionServiceFaceProcessingProtocol faceProcessingStatusForUserInterfaceWithContext:reply:];

@optional

@end

@protocol PLPhotoAnalysisVisionServiceSceneClassificationProtocol

@required

/* required instance methods */
-[PLPhotoAnalysisVisionServiceSceneClassificationProtocol performSceneClassificationOnAssetWithLocalIdentifier:context:reply:];

@optional

@end

@protocol PLPhotoAnalysisVisionServiceTaxonomyProtocol

@required

/* required instance methods */
-[PLPhotoAnalysisVisionServiceTaxonomyProtocol sceneNodesForSceneIdentifiers:context:reply:];
-[PLPhotoAnalysisVisionServiceTaxonomyProtocol searchResultNodesForSceneClassifications:context:reply:];
-[PLPhotoAnalysisVisionServiceTaxonomyProtocol searchResultNodesForSceneIdentifiers:context:reply:];
-[PLPhotoAnalysisVisionServiceTaxonomyProtocol localizedLabelForSceneIdentifier:context:reply:];

@optional

@end

@protocol PLPhotoBakedThumbnailsDelegate

@required

/* required instance methods */
-[PLPhotoBakedThumbnailsDelegate decorateThumbnail:inContext:];

@optional

@end

@protocol PLPhotoEditDataExporter <NSObject>

@required

/* class methods */
+[PLPhotoEditDataExporter dataFromPhotoEditModel:outFormatIdentifier:outFormatVersion:exportProperties:];

@optional

@end

@protocol PLPhotoEditDataImporter <NSObject>

@required

/* class methods */
+[PLPhotoEditDataImporter canInterpretDataWithFormatIdentifier:formatVersion:];
+[PLPhotoEditDataImporter debugDescriptionForPhotoEditData:formatIdentifier:formatVersion:];
+[PLPhotoEditDataImporter loadPhotoEditData:formatIdentifier:formatVersion:intoModel:importProperties:];

@optional

@end

@protocol PLPreheatItemSource <NSObject>

@required

/* required instance methods */
-[PLPreheatItemSource preheatItemForAsset:format:optimalSourcePixelSize:options:];
-[PLPreheatItemSource originalPreheatItemForAsset:optimalSourcePixelSize:options:];

@optional

/* optional instance methods */
-[PLPreheatItemSource preheatImageDataAtIndexes:completionHandler:];
-[PLPreheatItemSource imageDataAtIndex:width:height:bytesPerRow:dataWidth:dataHeight:dataOffset:];

@end

@protocol PLSearchableAssetCollection <NSObject>

@required

/* required instance methods */
-[PLSearchableAssetCollection uuid];
-[PLSearchableAssetCollection searchIndexContents];
-[PLSearchableAssetCollection searchIndexCategory];
-[PLSearchableAssetCollection assetUUIDsForPreviewWithCount:];

@optional

@end

@protocol PLSyncContext <NSObject>

@required

@property (TB,R,N) serverSupportsVision;

/* required instance methods */
-[PLSyncContext serverSupportsVision];
-[PLSyncContext makeFace];
-[PLSyncContext deleteFaces:];
-[PLSyncContext personForUUID:];

@optional

@end

@protocol PLSyncableAsset <NSObject>

@required

@property (T@"NSSet",&,N) detectedFaces;
@property (T@"NSDate",R,C,N) dateForComparingAdjustmentVersions;
@property (Ts,R,N) width;
@property (Ts,R,N) height;
@property (TB,R,N) faceProcessed;

/* required instance methods */
-[PLSyncableAsset width];
-[PLSyncableAsset height];
-[PLSyncableAsset detectedFaces];
-[PLSyncableAsset faceProcessed];
-[PLSyncableAsset setDetectedFaces:];
-[PLSyncableAsset dateForComparingAdjustmentVersions];

@optional

@end

@protocol PLSyncableDetectedFace <NSObject, CVMLPhotosFaceRepresentation>

@required

@property (Td,N) centerX;
@property (Td,N) centerY;
@property (Td,N) size;
@property (Ti,N) faceAlgorithmVersion;
@property (T@"NSDate",C,N) adjustmentVersion;
@property (T@"<PLSyncablePerson>",&,N) person;
@property (T@"NSSet",&,N) rejectedPersons;
@property (T@"<PLSyncablePerson>",&,N) personBeingKeyFace;
@property (Ti,N) sourceWidth;
@property (Ti,N) sourceHeight;
@property (TB,N) manual;
@property (TB,N) hidden;
@property (TB,N) nameSourceUser;
@property (Ts,N) cloudLocalState;

/* required instance methods */
-[PLSyncableDetectedFace size];
-[PLSyncableDetectedFace setHidden:];
-[PLSyncableDetectedFace setSize:];
-[PLSyncableDetectedFace setPerson:];
-[PLSyncableDetectedFace person];
-[PLSyncableDetectedFace hidden];
-[PLSyncableDetectedFace cloudLocalState];
-[PLSyncableDetectedFace setCloudLocalState:];
-[PLSyncableDetectedFace centerX];
-[PLSyncableDetectedFace centerY];
-[PLSyncableDetectedFace sourceWidth];
-[PLSyncableDetectedFace sourceHeight];
-[PLSyncableDetectedFace manual];
-[PLSyncableDetectedFace personBeingKeyFace];
-[PLSyncableDetectedFace rejectedPersons];
-[PLSyncableDetectedFace setRejectedPersons:];
-[PLSyncableDetectedFace faceAlgorithmVersion];
-[PLSyncableDetectedFace setFaceAlgorithmVersion:];
-[PLSyncableDetectedFace setCenterX:];
-[PLSyncableDetectedFace setCenterY:];
-[PLSyncableDetectedFace setManual:];
-[PLSyncableDetectedFace adjustmentVersion];
-[PLSyncableDetectedFace nameSourceUser];
-[PLSyncableDetectedFace setSourceWidth:];
-[PLSyncableDetectedFace setSourceHeight:];
-[PLSyncableDetectedFace setPersonBeingKeyFace:];
-[PLSyncableDetectedFace setNameSourceUser:];
-[PLSyncableDetectedFace setAdjustmentVersion:];

@optional

@end

@protocol PLSyncablePerson <NSObject>

@required

@property (T@"NSString",&,N) personUUID;
@property (T@"NSString",&,N) fullName;
@property (TB,N) verified;

/* required instance methods */
-[PLSyncablePerson personUUID];
-[PLSyncablePerson setPersonUUID:];
-[PLSyncablePerson verified];
-[PLSyncablePerson setVerified:];
-[PLSyncablePerson setFullName:];
-[PLSyncablePerson fullName];

@optional

@end

@protocol PLThumbPersistenceManager <PLPreheatItemSource>

@required

@property (T@"NSString",R,N) path;
@property (Ti,R,N) imageFormat;
@property (Ti,R,N) imageWidth;
@property (Ti,R,N) imageHeight;
@property (Ti,R,N) imageRowBytes;
@property (Ti,R,N) imageLength;
@property (TB,R,N) isReadOnly;
@property (T{CGSize=dd},R,N) imageSize;

/* required instance methods */
-[PLThumbPersistenceManager path];
-[PLThumbPersistenceManager imageSize];
-[PLThumbPersistenceManager imageLength];
-[PLThumbPersistenceManager imageFormat];
-[PLThumbPersistenceManager imageWidth];
-[PLThumbPersistenceManager imageHeight];
-[PLThumbPersistenceManager imageRowBytes];
-[PLThumbPersistenceManager imageDataWithIdentifier:orIndex:width:height:bytesPerRow:dataWidth:dataHeight:dataOffset:];
-[PLThumbPersistenceManager setImageForEntry:withIdentifier:orIndex:videoDuration:photoUUID:];
-[PLThumbPersistenceManager setImageDataForEntry:withIdentifier:orIndex:asset:];
-[PLThumbPersistenceManager copyEntryFromOriginalAsset:toAsset:];
-[PLThumbPersistenceManager beginThumbnailSafePropertyUpdatesOnAsset:];
-[PLThumbPersistenceManager endThumbnailSafePropertyUpdatesOnAsset:withToken:];
-[PLThumbPersistenceManager usesThumbIdentifiers];
-[PLThumbPersistenceManager _debugDescription];
-[PLThumbPersistenceManager isReadOnly];

@optional

/* optional instance methods */
-[PLThumbPersistenceManager deleteEntryWithIdentifier:orIndex:uuid:];
-[PLThumbPersistenceManager imageWithIdentifier:];
-[PLThumbPersistenceManager thumbnailPathForThumbIdentifier:];
-[PLThumbPersistenceManager preheatImageDataAtIndex:completionHandler:];
-[PLThumbPersistenceManager preheatImageDataAtIndexes:completionHandler:];
-[PLThumbPersistenceManager entryCount];

@end

@protocol PLUserEditableAlbumProtocol <PLAlbumProtocol>

@required

@property (T@"NSMutableOrderedSet",R,&,N) userEditableAssets;

/* required instance methods */
-[PLUserEditableAlbumProtocol insertInternalUserEditableAssets:atIndexes:trimmedVideoPathInfo:commentText:];
-[PLUserEditableAlbumProtocol userEditableAssets];

@optional

@end

@protocol UIActivityItemSource <NSObject>

@required

/* required instance methods */
-[UIActivityItemSource activityViewControllerPlaceholderItem:];
-[UIActivityItemSource activityViewController:itemForActivityType:];

@optional

/* optional instance methods */
-[UIActivityItemSource activityViewController:subjectForActivityType:];
-[UIActivityItemSource activityViewController:dataTypeIdentifierForActivityType:];
-[UIActivityItemSource activityViewController:thumbnailImageForActivityType:suggestedSize:];

@end

@protocol UMUserSwitchStakeholder <NSObject>

@required

/* required instance methods */
-[UMUserSwitchStakeholder willSwitchUser];

@optional

@end

@protocol _CIFilterProperties

@required

/* required instance methods */
-[_CIFilterProperties _outputProperties];
-[_CIFilterProperties _initFromProperties:];

@optional

@end

@protocol _PLImageLoadingAsset <NSObject>

@required

/* required instance methods */
-[_PLImageLoadingAsset duration];
-[_PLImageLoadingAsset orientation];
-[_PLImageLoadingAsset imageSize];
-[_PLImageLoadingAsset complete];
-[_PLImageLoadingAsset kind];
-[_PLImageLoadingAsset uuid];
-[_PLImageLoadingAsset isVideo];
-[_PLImageLoadingAsset hasLegacyAdjustments];
-[_PLImageLoadingAsset pathForFullsizeRenderImageFile];
-[_PLImageLoadingAsset savedAssetType];
-[_PLImageLoadingAsset pathForVideoPreviewFile];
-[_PLImageLoadingAsset pathForLargeThumbnailFile];
-[_PLImageLoadingAsset originalFileName];
-[_PLImageLoadingAsset effectiveThumbnailIndex];
-[_PLImageLoadingAsset generateLargeThumbnailFileIfNecessary];
-[_PLImageLoadingAsset kindSubtype];
-[_PLImageLoadingAsset isInFlight];
-[_PLImageLoadingAsset thumbnailIdentifier];
-[_PLImageLoadingAsset pl_photoLibrary];
-[_PLImageLoadingAsset isOriginalSRGB];
-[_PLImageLoadingAsset pathForAdjustedSRGBLargeThumbnailFile];
-[_PLImageLoadingAsset pathForNonAdjustedSRGBLargeThumbnailFile];
-[_PLImageLoadingAsset pathForAdjustmentFile];
-[_PLImageLoadingAsset pathForSubstandardFullsizeRenderImageFile];
-[_PLImageLoadingAsset pathForSRGBLargeThumbnailFile];
-[_PLImageLoadingAsset pathForMediumThumbnailFile];
-[_PLImageLoadingAsset localResourcesState];
-[_PLImageLoadingAsset pathForNonAdjustedFullsizeImageFile];
-[_PLImageLoadingAsset pathForPenultimateFullsizeRenderImageFile];
-[_PLImageLoadingAsset pathForPenultimateFullsizeRenderVideoFile];
-[_PLImageLoadingAsset fileURLForFullsizeRenderVideo];
-[_PLImageLoadingAsset assetsLibraryURL];
-[_PLImageLoadingAsset originalImageOrientation];
-[_PLImageLoadingAsset debugFilename];
-[_PLImageLoadingAsset isPartOfBurst];
-[_PLImageLoadingAsset pathForAdjustmentDataFile];
-[_PLImageLoadingAsset fileURLForFullsizeRenderImage];
-[_PLImageLoadingAsset cloudSharedAssetPlaceholderKind];
-[_PLImageLoadingAsset isCloudPhotoLibraryAsset];
-[_PLImageLoadingAsset managedAssetForPhotoLibrary:];
-[_PLImageLoadingAsset isStreamedVideo];
-[_PLImageLoadingAsset isCloudSharedAsset];
-[_PLImageLoadingAsset cloudPlaceholderKind];
-[_PLImageLoadingAsset isRAW];
-[_PLImageLoadingAsset objectID];
-[_PLImageLoadingAsset isCloudPlaceholder];
-[_PLImageLoadingAsset uniformTypeIdentifier];
-[_PLImageLoadingAsset hasAdjustments];
-[_PLImageLoadingAsset aspectRatio];
-[_PLImageLoadingAsset isTimelapsePlaceholder];
-[_PLImageLoadingAsset isJPEG];
-[_PLImageLoadingAsset pathForOriginalFile];

@optional

@end

@interface AssetCollectionInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    B _isMine;
    B _isVideo;
    B _isPhotoIris;
    B _isDeletable;
    @"NSString" _GUID;
    @"NSString" _personID;
    @"NSDictionary" _metaData;
    @"NSNumber" _width;
    @"NSNumber" _height;
    @"NSDate" _timestamp;
}

@property (T@"NSString",R,&,N,V_GUID) GUID;
@property (T@"NSString",R,&,N,V_personID) personID;
@property (TB,R,N,V_isMine) isMine;
@property (TB,R,N,V_isVideo) isVideo;
@property (TB,R,N,V_isPhotoIris) isPhotoIris;
@property (TB,R,N,V_isDeletable) isDeletable;
@property (T@"NSDictionary",R,&,N,V_metaData) metaData;
@property (T@"NSNumber",R,&,N,V_width) width;
@property (T@"NSNumber",R,&,N,V_height) height;
@property (T@"NSDate",R,&,N,V_timestamp) timestamp;

/* class methods */
+[AssetCollectionInfo supportsSecureCoding];

/* instance methods */
-[AssetCollectionInfo initWithCoder:];
-[AssetCollectionInfo encodeWithCoder:];
-[AssetCollectionInfo dealloc];
-[AssetCollectionInfo description];
-[AssetCollectionInfo timestamp];
-[AssetCollectionInfo width];
-[AssetCollectionInfo height];
-[AssetCollectionInfo isVideo];
-[AssetCollectionInfo personID];
-[AssetCollectionInfo isMine];
-[AssetCollectionInfo isDeletable];
-[AssetCollectionInfo initWithAssetCollection:];
-[AssetCollectionInfo metaData];
-[AssetCollectionInfo isPhotoIris];
-[AssetCollectionInfo GUID];

@end

@interface PFAdjustment : NSObject {
    /* instance variables */
    B _enabled;
    Q _formatVersion;
    @"NSString" _identifier;
    @"NSDictionary" _settings;
    @"NSString" _autoIdentifier;
    @"NSDictionary" _autoSettings;
    @"NSString" _maskUUID;
}

@property (TQ,R,N,V_formatVersion) formatVersion;
@property (T@"NSString",R,N,V_identifier) identifier;
@property (T@"NSDictionary",R,N,V_settings) settings;
@property (T@"NSString",R,N,V_autoIdentifier) autoIdentifier;
@property (T@"NSDictionary",R,N,V_autoSettings) autoSettings;
@property (TB,R,N,V_enabled) enabled;
@property (T@"NSString",R,N,V_maskUUID) maskUUID;

/* class methods */
+[PFAdjustment isValidArchiveDictionary:errors:];

/* instance methods */
-[PFAdjustment init];
-[PFAdjustment enabled];
-[PFAdjustment description];
-[PFAdjustment debugDescription];
-[PFAdjustment settings];
-[PFAdjustment identifier];
-[PFAdjustment archiveDictionary];
-[PFAdjustment initWithIdentifier:settings:autoIdentifier:autoSettings:enabled:];
-[PFAdjustment initWithIdentifier:settings:autoIdentifier:autoSettings:enabled:maskUUID:];
-[PFAdjustment initWithIdentifier:settings:enabled:];
-[PFAdjustment autoIdentifier];
-[PFAdjustment autoSettings];
-[PFAdjustment maskUUID];
-[PFAdjustment initWithArchiveDictionary:];
-[PFAdjustment formatVersion];

@end

@interface PFAdjustmentSerialization : NSObject

/* class methods */
+[PFAdjustmentSerialization serializeDictionary:error:];
+[PFAdjustmentSerialization deserializeDictionaryFromData:error:];
+[PFAdjustmentSerialization serializeAdjustments:error:];
+[PFAdjustmentSerialization deserializeAdjustmentsFromData:error:];
+[PFAdjustmentSerialization validateArchive:containsEntryWithKey:ofType:errors:];
+[PFAdjustmentSerialization validateValue:isOfType:errors:];

@end

@interface PFAdjustmentStack : NSObject <NSCopying, NSFastEnumeration> {
    /* instance variables */
    @"NSArray" _adjustments;
    @"NSOrderedSet" _maskUUIDs;
    Q _formatVersion;
}

/* class methods */
+[PFAdjustmentStack isValidEnvelopeDictionary:errors:];

/* instance methods */
-[PFAdjustmentStack init];
-[PFAdjustmentStack countByEnumeratingWithState:objects:count:];
-[PFAdjustmentStack count];
-[PFAdjustmentStack description];
-[PFAdjustmentStack debugDescription];
-[PFAdjustmentStack copyWithZone:];
-[PFAdjustmentStack envelopeDictionary];
-[PFAdjustmentStack initWithEnvelopeDictionary:];
-[PFAdjustmentStack initWithAdjustments:];
-[PFAdjustmentStack adjustmentAtIndex:];
-[PFAdjustmentStack firstAdjustmentWithIdentifier:];
-[PFAdjustmentStack adjustmentsWithIdentifier:];
-[PFAdjustmentStack maskUUIDs];

@end

@interface PFCoalescer : NSObject {
    /* instance variables */
    q _sequenceNumber;
    q _fireSequenceNumber;
    q _resetSequenceNumber;
    q _lastUpdateResetSequenceNumber;
    B _usesTarget;
    B _initialDelayTimerIsArmed;
    d _initialDelay;
    q _mode;
    @"NSString" _label;
    @ _target;
    @ _buffer;
    @"NSObject<OS_dispatch_queue>" _sourceQueue;
    @ _targetQueue;
    q _queueType;
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    @"NSObject<OS_dispatch_source>" _source;
    @? _snapshotAndDrainHandler;
    @? _action;
    @"PFCoalescerContext" _context;
    q _state;
    @"NSObject<OS_os_transaction>" _transaction;
    Q _stateCaptureHandlerHandle;
}

@property (Tq,V_mode) mode;
@property (T@"NSString",&,V_label) label;
@property (T@,W,V_target) target;
@property (TB,V_usesTarget) usesTarget;
@property (T@,&,V_buffer) buffer;
@property (T@"NSObject<OS_dispatch_queue>",&,V_sourceQueue) sourceQueue;
@property (T@,&,V_targetQueue) targetQueue;
@property (Tq,V_queueType) queueType;
@property (T@"NSObject<OS_dispatch_queue>",&,V_isolationQueue) isolationQueue;
@property (T@"NSObject<OS_dispatch_source>",&,V_source) source;
@property (T@?,C,V_snapshotAndDrainHandler) snapshotAndDrainHandler;
@property (T@?,C,V_action) action;
@property (T@"PFCoalescerContext",&,V_context) context;
@property (TB,V_initialDelayTimerIsArmed) initialDelayTimerIsArmed;
@property (Tq,V_state) state;
@property (T@"NSObject<OS_os_transaction>",&,V_transaction) transaction;
@property (TQ,V_stateCaptureHandlerHandle) stateCaptureHandlerHandle;
@property (Td,V_initialDelay) initialDelay;

/* class methods */
+[PFCoalescer setCoalescerWithLabel:target:queue:action:];
+[PFCoalescer setCoalescerWithLabel:queue:action:];
+[PFCoalescer coalescerWithLabel:target:buffer:queue:bufferDrainer:action:];
+[PFCoalescer mutableCollectionBufferDrainer];
+[PFCoalescer mutableContainerCoalescerWithLabel:container:queue:action:];
+[PFCoalescer mutableContainerCoalescerWithLabel:target:container:queue:action:];
+[PFCoalescer coalescerWithLabel:target:queue:action:];
+[PFCoalescer coalescerWithLabel:queue:action:];
+[PFCoalescer dictionaryCoalescerWithLabel:queue:action:];
+[PFCoalescer dictionaryCoalescerWithLabel:target:queue:action:];
+[PFCoalescer arrayCoalescerWithLabel:queue:action:];
+[PFCoalescer arrayCoalescerWithLabel:target:queue:action:];

/* instance methods */
-[PFCoalescer init];
-[PFCoalescer dealloc];
-[PFCoalescer state];
-[PFCoalescer setState:];
-[PFCoalescer action];
-[PFCoalescer setSource:];
-[PFCoalescer reset];
-[PFCoalescer setTarget:];
-[PFCoalescer target];
-[PFCoalescer context];
-[PFCoalescer setAction:];
-[PFCoalescer label];
-[PFCoalescer setLabel:];
-[PFCoalescer setMode:];
-[PFCoalescer mode];
-[PFCoalescer update:];
-[PFCoalescer update];
-[PFCoalescer setContext:];
-[PFCoalescer source];
-[PFCoalescer targetQueue];
-[PFCoalescer isolationQueue];
-[PFCoalescer setIsolationQueue:];
-[PFCoalescer initWithLabel:target:buffer:queue:bufferDrainer:action:];
-[PFCoalescer setUsesTarget:];
-[PFCoalescer setBuffer:];
-[PFCoalescer setSnapshotAndDrainHandler:];
-[PFCoalescer setSourceQueue:];
-[PFCoalescer setTargetQueue:];
-[PFCoalescer setQueueType:];
-[PFCoalescer sourceQueue];
-[PFCoalescer setupStateCaptureHandler];
-[PFCoalescer usesTarget];
-[PFCoalescer buffer];
-[PFCoalescer snapshotAndDrainHandler];
-[PFCoalescer stateInformation];
-[PFCoalescer setStateCaptureHandlerHandle:];
-[PFCoalescer dispatch_after:queue:block:];
-[PFCoalescer initialDelay];
-[PFCoalescer setInitialDelay:];
-[PFCoalescer queueType];
-[PFCoalescer initialDelayTimerIsArmed];
-[PFCoalescer setInitialDelayTimerIsArmed:];
-[PFCoalescer transaction];
-[PFCoalescer setTransaction:];
-[PFCoalescer stateCaptureHandlerHandle];

@end

@interface PFCoalescerActivityToken : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_group>" _group;
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    @"NSString" _reason;
    @"NSArray" _callStackReturnAddresses;
    @"NSDate" _creationDate;
}

@property (T@"NSObject<OS_dispatch_group>",&,V_group) group;
@property (T@"NSObject<OS_dispatch_queue>",&,V_isolationQueue) isolationQueue;
@property (T@"NSString",&,V_reason) reason;
@property (T@"NSArray",&,V_callStackReturnAddresses) callStackReturnAddresses;
@property (T@"NSDate",&,V_creationDate) creationDate;

/* instance methods */
-[PFCoalescerActivityToken dealloc];
-[PFCoalescerActivityToken description];
-[PFCoalescerActivityToken callStackReturnAddresses];
-[PFCoalescerActivityToken reason];
-[PFCoalescerActivityToken setGroup:];
-[PFCoalescerActivityToken group];
-[PFCoalescerActivityToken endActivity];
-[PFCoalescerActivityToken initWithDispatchGroup:reason:];
-[PFCoalescerActivityToken isolationQueue];
-[PFCoalescerActivityToken setIsolationQueue:];
-[PFCoalescerActivityToken setCallStackReturnAddresses:];
-[PFCoalescerActivityToken creationDate];
-[PFCoalescerActivityToken setCreationDate:];
-[PFCoalescerActivityToken setReason:];

@end

@interface PFCoalescerContext : NSObject {
    /* instance variables */
    Q _coalescedUpdatesCount;
    @"PFCoalescer" _coalescer;
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    @"NSObject<OS_dispatch_group>" _group;
    @"NSHashTable" _pendingActivityTokens;
}

@property (T@"PFCoalescer",W,V_coalescer) coalescer;
@property (T@"NSObject<OS_dispatch_queue>",&,V_isolationQueue) isolationQueue;
@property (T@"NSObject<OS_dispatch_group>",&,V_group) group;
@property (T@"NSHashTable",&,V_pendingActivityTokens) pendingActivityTokens;
@property (T@"NSArray",R) pendingActivityTokensSnapshot;
@property (TQ,V_coalescedUpdatesCount) coalescedUpdatesCount;

/* instance methods */
-[PFCoalescerContext setGroup:];
-[PFCoalescerContext group];
-[PFCoalescerContext activityToken];
-[PFCoalescerContext delayNextInvocationByTimeInterval:];
-[PFCoalescerContext isolationQueue];
-[PFCoalescerContext setIsolationQueue:];
-[PFCoalescerContext setCoalescer:];
-[PFCoalescerContext setPendingActivityTokens:];
-[PFCoalescerContext coalescer];
-[PFCoalescerContext activityTokenWithReason:];
-[PFCoalescerContext initWithCoalescer:];
-[PFCoalescerContext pushBack:];
-[PFCoalescerContext cancelPendingActivityTokens];
-[PFCoalescerContext pendingActivityTokensSnapshot];
-[PFCoalescerContext notifyActivityTokenCompletionOnQueue:handler:];
-[PFCoalescerContext coalescedUpdatesCount];
-[PFCoalescerContext setCoalescedUpdatesCount:];
-[PFCoalescerContext pendingActivityTokens];

@end

@interface PFZlibDataCompression : NSObject

/* class methods */
+[PFZlibDataCompression compressData:options:error:];
+[PFZlibDataCompression decompressData:options:error:];

/* instance methods */
-[PFZlibDataCompression init];

@end

@interface PFZlibDataCompressionOptions : NSObject {
    /* instance variables */
    i _compressionLevel;
    i _strategy;
    i _windowBits;
    i _memoryLevel;
    i _chunkSize;
}

@property (Ti,N,V_compressionLevel) compressionLevel;
@property (Ti,N,V_strategy) strategy;
@property (Ti,N,V_windowBits) windowBits;
@property (Ti,N,V_memoryLevel) memoryLevel;
@property (Ti,N,V_chunkSize) chunkSize;

/* class methods */
+[PFZlibDataCompressionOptions defaultOptions];

/* instance methods */
-[PFZlibDataCompressionOptions setCompressionLevel:];
-[PFZlibDataCompressionOptions setCompressionStrategy:];
-[PFZlibDataCompressionOptions compressionLevel];
-[PFZlibDataCompressionOptions strategy];
-[PFZlibDataCompressionOptions setStrategy:];
-[PFZlibDataCompressionOptions windowBits];
-[PFZlibDataCompressionOptions setWindowBits:];
-[PFZlibDataCompressionOptions memoryLevel];
-[PFZlibDataCompressionOptions setMemoryLevel:];
-[PFZlibDataCompressionOptions chunkSize];
-[PFZlibDataCompressionOptions setChunkSize:];

@end

@interface PFZlibDataDecompressionOptions : NSObject {
    /* instance variables */
    B _decompressAllAtOnce;
    i _windowBits;
    @? _createBuffer;
    @? _growData;
}

@property (Ti,N,V_windowBits) windowBits;
@property (T@?,C,N,V_createBuffer) createBuffer;
@property (T@?,C,N,V_growData) growData;
@property (TB,N,V_decompressAllAtOnce) decompressAllAtOnce;

/* class methods */
+[PFZlibDataDecompressionOptions defaultOptions];

/* instance methods */
-[PFZlibDataDecompressionOptions windowBits];
-[PFZlibDataDecompressionOptions setWindowBits:];
-[PFZlibDataDecompressionOptions setCreateBuffer:];
-[PFZlibDataDecompressionOptions setGrowData:];
-[PFZlibDataDecompressionOptions createBuffer];
-[PFZlibDataDecompressionOptions growData];
-[PFZlibDataDecompressionOptions decompressAllAtOnce];
-[PFZlibDataDecompressionOptions setDecompressAllAtOnce:];

@end

@interface PLAccountStore : ACAccountStore {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"ACAccount" _cachedPrimaryAppleAccount;
}

@property (T@"ACAccount",R) cachedPrimaryAppleAccount;

/* class methods */
+[PLAccountStore pl_sharedAccountStore];

/* instance methods */
-[PLAccountStore init];
-[PLAccountStore dealloc];
-[PLAccountStore clearCachedProperties];
-[PLAccountStore accountDidChange:];
-[PLAccountStore cachedPrimaryAppleAccount];

@end

@interface PLAdditionalAssetAttributes : PLManagedObject {
    /* instance variables */
    @"CLLocation" __cachedShiftedLocation;
}

@property (T@"NSString",&,N) longDescription;
@property (T@"CLLocation",&,N,S_setCachedShiftedLocation:,V__cachedShiftedLocation) _cachedShiftedLocation;
@property (T@"NSString",&,D,N) creatorBundleID;
@property (T@"NSString",&,D,N) customCollectionName;
@property (T@"NSString",&,D,N) customCollectionUUID;
@property (T@"NSString",&,D,N) customMomentName;
@property (T@"NSString",&,D,N) customMomentUUID;
@property (T@"NSString",&,D,N) editorBundleID;
@property (T@"NSString",&,D,N) exifTimestampString;
@property (T@"NSNumber",&,D,N) externalUsageIntent;
@property (T@"NSNumber",&,D,N) embeddedThumbnailHeight;
@property (T@"NSNumber",&,D,N) embeddedThumbnailLength;
@property (T@"NSNumber",&,D,N) embeddedThumbnailOffset;
@property (T@"NSNumber",&,D,N) embeddedThumbnailWidth;
@property (T@,&,D,N) importSessionID;
@property (T@"NSString",&,D,N) montage;
@property (T@,&,D,N) originalAssetsUUID;
@property (T@"NSString",&,D,N) originalFilename;
@property (T@"NSNumber",&,D,N) originalFilesize;
@property (T@"NSData",&,D,N) originalHash;
@property (T@"NSNumber",&,D,N) originalHeight;
@property (T@"NSNumber",&,D,N) originalOrientation;
@property (T@"NSNumber",&,D,N) originalResourceChoice;
@property (T@"NSNumber",&,D,N) originalWidth;
@property (T@"NSString",&,D,N) publicGlobalUUID;
@property (T@"NSData",&,D,N) reverseLocationData;
@property (T@"NSNumber",&,D,N) reverseLocationDataIsValid;
@property (T@"NSString",&,D,N) timeZoneName;
@property (T@"NSNumber",&,D,N) timeZoneOffset;
@property (T@"NSString",&,D,N) title;
@property (T@"NSDate",&,D,N) lastUploadAttemptDate;
@property (T@"NSNumber",&,D,N) uploadAttempts;
@property (T@"PLManagedAsset",&,D,N) asset;
@property (T@"NSSet",&,D,N) keywords;
@property (T@"PLUnmanagedAdjustment",&,D,N) unmanagedAdjustment;
@property (T@"NSNumber",&,D,N) locationHash;
@property (T@"PLAssetDescription",&,D,N) assetDescription;
@property (T@"NSData",&,D,N) faceRegions;
@property (T@"NSSet",&,D,N) personReferences;
@property (Ts,D,N) cameraCaptureDevice;
@property (T@"NSString",C,D,N) originatingAssetIdentifier;
@property (Tq,D,N) playCount;
@property (Tq,D,N) shareCount;
@property (Tq,D,N) viewCount;
@property (Tq,D,N) pendingPlayCount;
@property (Tq,D,N) pendingShareCount;
@property (Tq,D,N) pendingViewCount;
@property (TB,D,N) allowedForAnalysis;
@property (T@"NSSet",&,D,N) sceneClassifications;
@property (Ts,D,N) sceneAnalysisVersion;
@property (T@"NSDate",&,D,N) sceneAnalysisTimestamp;
@property (T@"NSData",&,D,N) distanceIdentity;
@property (Ti,D,N) cloudAvalanchePickType;
@property (Ts,D,N) cloudKindSubtype;
@property (TB,D,N) shiftedLocationIsValid;
@property (T@"NSData",&,D,N) shiftedLocationData;
@property (Ti,D,N) videoCpDurationTimescale;
@property (Tq,D,N) videoCpDisplayValue;
@property (Ti,D,N) videoCpDisplayTimescale;
@property (T@"NSString",C,D,N) masterFingerPrint;
@property (T@"NSString",C,D,N) adjustedFingerPrint;
@property (T@"NSData",&,D,N) placeAnnotationData;
@property (T@"CLLocation",&,N) shiftedLocation;

/* class methods */
+[PLAdditionalAssetAttributes newExtraDurationDataFromStillDisplayTime:videoDuration:];
+[PLAdditionalAssetAttributes fromExtraDurationData:getStillDisplayTime:videoDuration:];
+[PLAdditionalAssetAttributes listOfSyncedProperties];
+[PLAdditionalAssetAttributes entityName];

/* instance methods */
-[PLAdditionalAssetAttributes dealloc];
-[PLAdditionalAssetAttributes supportsCloudUpload];
-[PLAdditionalAssetAttributes longDescription];
-[PLAdditionalAssetAttributes willSave];
-[PLAdditionalAssetAttributes setShiftedLocation:];
-[PLAdditionalAssetAttributes setShiftedLocationIsValid:];
-[PLAdditionalAssetAttributes validateForInsert:];
-[PLAdditionalAssetAttributes validateForUpdate:];
-[PLAdditionalAssetAttributes isSyncableChange];
-[PLAdditionalAssetAttributes setLongDescription:];
-[PLAdditionalAssetAttributes migrateReverseLocationDataFromKeyedArchiverFormat];
-[PLAdditionalAssetAttributes _setCachedShiftedLocation:];
-[PLAdditionalAssetAttributes _cachedShiftedLocation];
-[PLAdditionalAssetAttributes shiftedLocation];

@end

@interface PLAggdLogging : NSObject

/* class methods */
+[PLAggdLogging performMomentsStatisticsLogging:];
+[PLAggdLogging performCollectionsStaticsLogging:];
+[PLAggdLogging performYearsStaticsLogging:];
+[PLAggdLogging performAnalysisStateLogging:];
+[PLAggdLogging performHyperionLocalResourcesLogging:];
+[PLAggdLogging performLibraryStatisticsLogging];

@end

@interface PLAggregateAlbumList : NSObject <PLAssetContainerListChangeObserver, PLAlbumContainer> {
    /* instance variables */
    @"NSMutableOrderedSet" _allAlbums;
    @"NSMutableOrderedSet" _childAlbumLists;
    i _filter;
}

@property (Ti,N,V_filter) filter;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;
@property (TQ,R,N) albumsCount;
@property (TB,R,N) isFolder;
@property (T@?,R,C,N) albumsSortingComparator;
@property (TQ,R,N) unreadAlbumsCount;
@property (T@"NSString",R,&,N) _prettyDescription;
@property (T@"NSString",R,&,N) _typeDescription;

/* class methods */
+[PLAggregateAlbumList albumListWithFilter:inPhotoLibrary:];

/* instance methods */
-[PLAggregateAlbumList dealloc];
-[PLAggregateAlbumList identifier];
-[PLAggregateAlbumList isEmpty];
-[PLAggregateAlbumList setFilter:];
-[PLAggregateAlbumList managedObjectContext];
-[PLAggregateAlbumList albumsCount];
-[PLAggregateAlbumList _prettyDescription];
-[PLAggregateAlbumList _typeDescription];
-[PLAggregateAlbumList hasAtLeastOneAlbum];
-[PLAggregateAlbumList albumsSortingComparator];
-[PLAggregateAlbumList preheatAlbumsAtIndexes:forProperties:relationships:];
-[PLAggregateAlbumList albumHasFixedOrder:];
-[PLAggregateAlbumList setNeedsReordering];
-[PLAggregateAlbumList needsReordering];
-[PLAggregateAlbumList updateAlbumsOrderIfNeeded];
-[PLAggregateAlbumList preheatAlbumsForProperties:relationships:];
-[PLAggregateAlbumList initWithFilter:inPhotoLibrary:];
-[PLAggregateAlbumList _invalidateAllAlbums];
-[PLAggregateAlbumList containers];
-[PLAggregateAlbumList isFolder];
-[PLAggregateAlbumList containersCount];
-[PLAggregateAlbumList filter];
-[PLAggregateAlbumList assetContainerListDidChange:];
-[PLAggregateAlbumList albums];
-[PLAggregateAlbumList unreadAlbumsCount];
-[PLAggregateAlbumList photoLibrary];
-[PLAggregateAlbumList canEditContainers];
-[PLAggregateAlbumList containersRelationshipName];
-[PLAggregateAlbumList canEditAlbums];
-[PLAggregateAlbumList albumListType];

@end

@interface PLAggregateAlbumListChangeNotification : PLAssetContainerListChangeNotification {
    /* instance variables */
    @"PLAggregateAlbumList" _albumList;
    @"PLAssetContainerListChangeNotification" _note;
    Q _indexOffet;
}

/* class methods */
+[PLAggregateAlbumListChangeNotification notificationForAggregateAlbumList:fromAlbumListChangeNotification:indexOffset:];

/* instance methods */
-[PLAggregateAlbumListChangeNotification dealloc];
-[PLAggregateAlbumListChangeNotification object];
-[PLAggregateAlbumListChangeNotification insertedObjects];
-[PLAggregateAlbumListChangeNotification deletedObjects];
-[PLAggregateAlbumListChangeNotification enumerateMovesWithBlock:];
-[PLAggregateAlbumListChangeNotification changedIndexes];
-[PLAggregateAlbumListChangeNotification _getOldSet:newSet:];
-[PLAggregateAlbumListChangeNotification changedIndexesRelativeToSnapshot];
-[PLAggregateAlbumListChangeNotification changedObjects];
-[PLAggregateAlbumListChangeNotification snapshotIndexForContainedObject:];
-[PLAggregateAlbumListChangeNotification initWithAggregateAlbumList:fromAlbumListChangeNotification:indexOffset:];
-[PLAggregateAlbumListChangeNotification insertedIndexes];
-[PLAggregateAlbumListChangeNotification albumList];
-[PLAggregateAlbumListChangeNotification shouldReload];
-[PLAggregateAlbumListChangeNotification deletedIndexes];

@end

@interface PLAssetAnalysisState : PLManagedObject

@property (T@"PLManagedAsset",&,D,N) asset;
@property (Ts,D,N) workerType;
@property (Ti,D,N) analysisState;
@property (T@"NSString",&,D,N) assetUUID;
@property (T@"NSDate",&,D,N) lastIgnoredDate;
@property (T@"NSDate",&,D,N) ignoreUntilDate;
@property (Ti,D,N) workerFlags;
@property (Td,D,N) sortToken;

/* class methods */
+[PLAssetAnalysisState insertIntoManagedObjectContext:forAsset:workerType:initialState:lastIgnoreDate:ignoreUntilDate:workerFlags:];
+[PLAssetAnalysisState _managedObjectContextForStateChangesWithPersistentStoreCoordinator:];
+[PLAssetAnalysisState _inqApplyChanges:assetUUID:inManagedObjectContext:allowUnsafeSetProcessed:error:];
+[PLAssetAnalysisState _subArrayOfChanges:toRetryWithConflicts:];
+[PLAssetAnalysisState _managedObjectContextForStateChanges];
+[PLAssetAnalysisState _sanitizeChanges:];
+[PLAssetAnalysisState _performTransactionApplyChanges:assetUUID:inManagedObjectContext:allowUnsafeSetProcessed:error:];
+[PLAssetAnalysisState _performTransactionResolveConflicts:originalChanges:assetUUID:inManagedObjectContext:allowUnsafeSetProcessed:newChanges:error:];
+[PLAssetAnalysisState supportedWorkerTypes];
+[PLAssetAnalysisState _countOfAssetsAllowedForProcessingInLibrary:error:];
+[PLAssetAnalysisState _countOfAnalysisStatesByWorkerTypeWithPredicate:inContext:error:];
+[PLAssetAnalysisState _bulkUpdateAnalysisStatesTo:predicate:error:];
+[PLAssetAnalysisState _removeAnalysisRecordsWithPredicate:];
+[PLAssetAnalysisState insertIntoPhotoLibrary:forAsset:workerType:initialState:lastIgnoreDate:ignoreUntilDate:workerFlags:];
+[PLAssetAnalysisState entityInManagedObjectContext:];
+[PLAssetAnalysisState applyAnalysisStateChanges:assetUUID:allowUnsafeSetProcessed:error:];
+[PLAssetAnalysisState keyPathDictionaryWithWorkerType:workerFlags:analysisState:lastIgnoredDate:ignoreUntilDate:];
+[PLAssetAnalysisState requestTotalProgressCountsForWorkerType:states:completion:];
+[PLAssetAnalysisState requestAnalysisCountsWithCompletion:];
+[PLAssetAnalysisState requestCountOfAnalysisRecordsForDeletedAssetsWithCompletion:];
+[PLAssetAnalysisState deletedAssetUUIDsForAnalysisByWorkerType:fetchLimit:inLibrary:error:];
+[PLAssetAnalysisState resetPendingStatesWithError:];
+[PLAssetAnalysisState markStatesProcessedForWorkerType:error:];
+[PLAssetAnalysisState cleanupInvalidIgnoreUntilDatesWithError:];
+[PLAssetAnalysisState removeAnalysisRecordsForDeletedAssetUUIDs:forWorkerType:];
+[PLAssetAnalysisState removeAnalysisRecordsWithNoAssetUUID];
+[PLAssetAnalysisState defaultWorkerFlagsForWorkerType:];
+[PLAssetAnalysisState workInfoForAnalysisWithWorkerType:additionalStatesToExclude:fetchLimit:inLibrary:error:];
+[PLAssetAnalysisState entityName];

/* instance methods */
-[PLAssetAnalysisState setAsset:];
-[PLAssetAnalysisState setSortToken:];
-[PLAssetAnalysisState unionWorkerFlags:];
-[PLAssetAnalysisState debugLogDescription];
-[PLAssetAnalysisState mutableKeyPathDictionary];

@end

@interface PLAssetChangeNotification : PLChangeNotification {
    /* instance variables */
    @"NSSet" _updatedAssets;
}

@property (T@"NSSet",C,N,V_updatedAssets) updatedAssets;

/* class methods */
+[PLAssetChangeNotification notificationWithChangedAssets:];

/* instance methods */
-[PLAssetChangeNotification dealloc];
-[PLAssetChangeNotification description];
-[PLAssetChangeNotification name];
-[PLAssetChangeNotification _init];
-[PLAssetChangeNotification userInfo];
-[PLAssetChangeNotification object];
-[PLAssetChangeNotification _initWithChangedObjects:];
-[PLAssetChangeNotification updatedAssets];
-[PLAssetChangeNotification setUpdatedAssets:];

@end

@interface PLAssetContainerChangeNotification : PLContainerChangeNotification {
    /* instance variables */
    B _titleDidChange;
    B _keyAssetDidChange;
    @"NSDictionary" _userInfo;
}

@property (T@"<PLAssetContainer>",R,&,N) container;
@property (T@"NSObject<PLAlbumProtocol>",R,&,N) album;
@property (TB,R,N) titleDidChange;
@property (TB,R,N) keyAssetDidChange;

/* class methods */
+[PLAssetContainerChangeNotification notificationWithContainer:snapshot:changedAssets:];

/* instance methods */
-[PLAssetContainerChangeNotification dealloc];
-[PLAssetContainerChangeNotification description];
-[PLAssetContainerChangeNotification name];
-[PLAssetContainerChangeNotification userInfo];
-[PLAssetContainerChangeNotification container];
-[PLAssetContainerChangeNotification _calculateDiffs];
-[PLAssetContainerChangeNotification assetContainer];
-[PLAssetContainerChangeNotification _getOldSet:newSet:];
-[PLAssetContainerChangeNotification titleDidChange];
-[PLAssetContainerChangeNotification keyAssetDidChange];
-[PLAssetContainerChangeNotification hasDeletes];
-[PLAssetContainerChangeNotification _contentRelationshipName];
-[PLAssetContainerChangeNotification album];

@end

@interface PLAssetContainerListChangeNotification : PLContainerChangeNotification {
    /* instance variables */
    @"NSDictionary" _userInfo;
}

@property (T@"<PLAssetContainerList>",R,&,N) assetContainerList;
@property (T@"NSObject<PLAlbumContainer>",R,&,N) albumList;

/* class methods */
+[PLAssetContainerListChangeNotification notificationWithContainerList:snapshot:changedContainers:];

/* instance methods */
-[PLAssetContainerListChangeNotification dealloc];
-[PLAssetContainerListChangeNotification description];
-[PLAssetContainerListChangeNotification name];
-[PLAssetContainerListChangeNotification userInfo];
-[PLAssetContainerListChangeNotification _contentRelationshipName];
-[PLAssetContainerListChangeNotification assetContainerList];
-[PLAssetContainerListChangeNotification albumList];

@end

@interface PLAssetDescription : PLManagedObject

@property (T@"NSString",&,D,N) longDescription;
@property (T@"PLAdditionalAssetAttributes",&,D,N) assetAttributes;

/* instance methods */
-[PLAssetDescription prepareForDeletion];
-[PLAssetDescription willSave];

@end

@interface PLAssetFormats : NSObject

/* class methods */
+[PLAssetFormats descriptionForImageFormat:];
+[PLAssetFormats descriptionForVideoFormat:];
+[PLAssetFormats sizeForFormat:];

@end

@interface PLAssetSharingUtilities : NSObject

/* class methods */
+[PLAssetSharingUtilities _thumbnailForAssetURL:useAspect:];
+[PLAssetSharingUtilities _durationForVideoAssetURL:];
+[PLAssetSharingUtilities _durationForVideoFilePath:];
+[PLAssetSharingUtilities _estimatedOutputFileLengthForDuration:exportPreset:exportProperties:];
+[PLAssetSharingUtilities exportSessionForVideoFilePath:metadata:exportPreset:];
+[PLAssetSharingUtilities _objectBuilderFromVideoFilePath:metadata:];
+[PLAssetSharingUtilities _playerItemForVideoAssetURL:];
+[PLAssetSharingUtilities playerItemForVideoFilePath:metadata:];
+[PLAssetSharingUtilities thumbnailForAssetURL:];
+[PLAssetSharingUtilities aspectRatioThumbnailForAssetURL:];
+[PLAssetSharingUtilities filePathForVideoURL:outMetadata:];
+[PLAssetSharingUtilities estimatedOutputFileLengthForVideoURL:fallbackFilePath:exportPreset:exportProperties:];
+[PLAssetSharingUtilities estimatedOutputFileLengthForVideoFilePath:metadata:exportPreset:exportProperties:];
+[PLAssetSharingUtilities exportSessionForVideoURL:fallbackFilePath:exportPreset:];
+[PLAssetSharingUtilities playerItemForVideoURL:fallbackFilePath:];
+[PLAssetSharingUtilities assetForVideoURL:metadata:outAudioMix:outVideoComposition:];

@end

@interface PLAssetTransactionReason : NSObject {
    /* instance variables */
    @"NSString" _reason;
}

@property (T@"NSString",&,N,V_reason) reason;

/* class methods */
+[PLAssetTransactionReason transactionReason:];

/* instance methods */
-[PLAssetTransactionReason dealloc];
-[PLAssetTransactionReason reason];
-[PLAssetTransactionReason setReason:];

@end

@interface PLAssetsSaver : NSObject {
    /* instance variables */
    @"NSMutableArray" __pendingSaveAssetJobs;
}

@property (T@"NSMutableArray",&,N,V__pendingSaveAssetJobs) _pendingSaveAssetJobs;

/* class methods */
+[PLAssetsSaver publicAssetsLibraryErrorFromPrivateError:];
+[PLAssetsSaver publicAssetsLibraryErrorFromPrivateDomain:withPrivateCode:];
+[PLAssetsSaver sharedAssetsSaver];

/* instance methods */
-[PLAssetsSaver init];
-[PLAssetsSaver dealloc];
-[PLAssetsSaver deletePhotoStreamDataForStreamID:];
-[PLAssetsSaver setAvalancheInProgress:uuid:];
-[PLAssetsSaver _saveIsolationQueue];
-[PLAssetsSaver _pendingSaveAssetJobs];
-[PLAssetsSaver _setIsTakingPhoto:];
-[PLAssetsSaver queueJobDictionary:asset:requestEnqueuedBlock:completionBlock:imageSurface:previewImageSurface:];
-[PLAssetsSaver saveCameraImage:metadata:additionalProperties:diagnostics:previouslyPendingAsset:requestEnqueuedBlock:];
-[PLAssetsSaver _addCameraAssetToLibraryWithPath:thumbnailImage:assetUUID:metadata:assetType:kind:kindSubtype:avalancheUUID:completionHandler:];
-[PLAssetsSaver queueJobDictionary:completionBlock:];
-[PLAssetsSaver _saveImage:imageData:properties:completionBlock:];
-[PLAssetsSaver _createWriteImageCompletionBlockWithImage:target:selector:contextInfo:];
-[PLAssetsSaver _saveVideoAtPath:properties:completionBlock:];
-[PLAssetsSaver _createWriteVideoCompletionBlockWithVideoPath:target:selector:contextInfo:];
-[PLAssetsSaver _requestAccess];
-[PLAssetsSaver pathForNewAssetOfType:extension:];
-[PLAssetsSaver requestSynchronousImageForAssetOID:withFormat:allowPlaceholder:wantURLOnly:networkAccessAllowed:trackCPLDownload:outImageDataInfo:outCPLDownloadContext:];
-[PLAssetsSaver requestAsynchronousImageForAssetOID:withFormat:allowPlaceholder:wantURLOnly:networkAccessAllowed:trackCPLDownload:completionBlock:];
-[PLAssetsSaver batchSavePendingAssetJobs];
-[PLAssetsSaver saveCameraImage:metadata:additionalProperties:requestEnqueuedBlock:];
-[PLAssetsSaver saveCameraVideoAtPath:withMetadata:thumbnailImage:createPreviewWellImage:progressStack:isSlalom:assetAdjustments:videoHandler:requestEnqueuedBlock:completionBlock:];
-[PLAssetsSaver saveCameraAvalancheWithUUID:allAssetUUIDs:allAssets:stackAsset:completionBlock:];
-[PLAssetsSaver saveImageRef:orientation:imageData:properties:completionBlock:];
-[PLAssetsSaver saveImage:properties:completionBlock:];
-[PLAssetsSaver saveImageData:properties:completionBlock:];
-[PLAssetsSaver saveImage:imageData:properties:completionTarget:completionSelector:contextInfo:];
-[PLAssetsSaver saveVideoAtPath:properties:completionBlock:];
-[PLAssetsSaver saveVideoAtPath:properties:completionTarget:completionSelector:contextInfo:];
-[PLAssetsSaver savePhotoStreamImage:imageData:properties:completionBlock:];
-[PLAssetsSaver savePhotoStreamVideoAtPath:properties:completionBlock:];
-[PLAssetsSaver saveOneWayATCSyncedImage:imageData:eventUUID:properties:completionBlock:];
-[PLAssetsSaver deletePhotoStreamAssetsWithUUIDs:streamID:];
-[PLAssetsSaver reenqueueAssetUUIDsForPhotoStreamPublication:];
-[PLAssetsSaver importFilesWithMasterPath:sidecarFileInfo:intoEventWithName:importSessionIdentifier:isPhotoStreamsPublishCandidate:avalancheUUID:];
-[PLAssetsSaver validateAvalanches:];
-[PLAssetsSaver saveSyncedAssets:completionBlock:];
-[PLAssetsSaver set_pendingSaveAssetJobs:];
-[PLAssetsSaver copyAssetToCameraRoll:];
-[PLAssetsSaver regenerateVideoThumbnailsForVideo:withCreationDate:progressStack:completionBlock:];

@end

@interface PLAvalanche : NSObject <PLAssetContainer, PLAssetChangeObserver> {
    /* instance variables */
    @"NSString" _uuid;
    @"NSOrderedSet" _assets;
    @"PLPhotoLibrary" _photoLibrary;
    @"NSIndexSet" __originalAutoPickIndexes;
    @"NSMutableIndexSet" __autoPickIndexes;
    @"NSIndexSet" __originalUserFavoriteIndexes;
    @"NSMutableIndexSet" __userFavoriteIndexes;
    Q __originalStackIndex;
    Q __stackIndex;
    @"PLManagedAsset" __aNewPick;
    @"PLManagedAsset" __anOldPick;
    @? __completionHandler;
}

@property (T@"NSString",&,N,V_uuid) uuid;
@property (T@"NSOrderedSet",&,N,V_assets) assets;
@property (T@"PLPhotoLibrary",&,N,V_photoLibrary) photoLibrary;
@property (T@"NSIndexSet",&,N,V__originalAutoPickIndexes) _originalAutoPickIndexes;
@property (T@"NSMutableIndexSet",&,N,V__autoPickIndexes) _autoPickIndexes;
@property (T@"NSIndexSet",&,N,V__originalUserFavoriteIndexes) _originalUserFavoriteIndexes;
@property (T@"NSMutableIndexSet",&,N,V__userFavoriteIndexes) _userFavoriteIndexes;
@property (TQ,N,V__originalStackIndex) _originalStackIndex;
@property (TQ,N,V__stackIndex) _stackIndex;
@property (T@"PLManagedAsset",&,N,S_setANewPick:,V__aNewPick) _aNewPick;
@property (T@"PLManagedAsset",&,N,S_setAnOldPick:,V__anOldPick) _anOldPick;
@property (T@?,C,N,S_setCompletionHandler:,V__completionHandler) _completionHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,&,N) title;
@property (T@"NSString",R,C,N) localizedTitle;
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

/* class methods */
+[PLAvalanche assetsWithAvalancheUUID:inManagedObjectContext:];
+[PLAvalanche removeFavoriteStatus:];
+[PLAvalanche revalidateAvalancheAssets:inLibrary:deleteNonPicks:allowDissolve:];
+[PLAvalanche shouldOnlyShowAvalanchePicks];
+[PLAvalanche shouldHideAvalanchesFromPhotoStream];
+[PLAvalanche _updatePropertiesForAssets:autoPicks:stackAsset:userFavorites:deleteNonPicks:setFirstPick:allowDissolve:];
+[PLAvalanche _updateMembershipForAssets:autoPicks:stackAsset:userFavorites:deleteNonPicks:allowDissolve:inLibrary:];
+[PLAvalanche isValidBurstWithAssets:];
+[PLAvalanche _handleUpdatesForContextWillSave:];
+[PLAvalanche disolveBurstForAssets:];
+[PLAvalanche _visibleIndexesAmongAssets:fromUserFavoriteIndexes:stackIndex:];
+[PLAvalanche _assetAmongAssets:fromIndexes:excludingIndexes:];
+[PLAvalanche _calculateStackAssetForAssetCount:autoPicks:userFavorites:];
+[PLAvalanche partialAvalancheStackForImage:backgroundColor:];
+[PLAvalanche avalancheStackForImage:backgroundColor:];
+[PLAvalanche frameOfTopImageInStackForStackFrame:];
+[PLAvalanche countForAvalancheUUID:inLibrary:];

/* instance methods */
-[PLAvalanche dealloc];
-[PLAvalanche description];
-[PLAvalanche title];
-[PLAvalanche _completionHandler];
-[PLAvalanche isEmpty];
-[PLAvalanche _setCompletionHandler:];
-[PLAvalanche localizedTitle];
-[PLAvalanche uuid];
-[PLAvalanche setUuid:];
-[PLAvalanche applyTrashedState:];
-[PLAvalanche autoPicks];
-[PLAvalanche setPhotoLibrary:];
-[PLAvalanche _recalculateStackAsset];
-[PLAvalanche _autoPickIndexes];
-[PLAvalanche _stackIndex];
-[PLAvalanche _userFavoriteIndexes];
-[PLAvalanche _originalStackIndex];
-[PLAvalanche _originalUserFavoriteIndexes];
-[PLAvalanche _setAnOldPick:];
-[PLAvalanche _setANewPick:];
-[PLAvalanche _anOldPick];
-[PLAvalanche _aNewPick];
-[PLAvalanche _originalAutoPickIndexes];
-[PLAvalanche set_originalAutoPickIndexes:];
-[PLAvalanche set_autoPickIndexes:];
-[PLAvalanche set_originalUserFavoriteIndexes:];
-[PLAvalanche set_userFavoriteIndexes:];
-[PLAvalanche set_originalStackIndex:];
-[PLAvalanche set_stackIndex:];
-[PLAvalanche canPerformEditOperation:];
-[PLAvalanche setAssets:];
-[PLAvalanche canShowAvalancheStacks];
-[PLAvalanche keyAsset];
-[PLAvalanche approximateCount];
-[PLAvalanche assets];
-[PLAvalanche assetsCount];
-[PLAvalanche photosCount];
-[PLAvalanche videosCount];
-[PLAvalanche setKeyAsset:];
-[PLAvalanche secondaryKeyAsset];
-[PLAvalanche setSecondaryKeyAsset:];
-[PLAvalanche tertiaryKeyAsset];
-[PLAvalanche setTertiaryKeyAsset:];
-[PLAvalanche canShowComments];
-[PLAvalanche localizedLocationNames];
-[PLAvalanche assetsDidChange:];
-[PLAvalanche photoLibrary];
-[PLAvalanche initWithUUID:photoLibrary:];
-[PLAvalanche userFavorites];
-[PLAvalanche isUserFavorite:];
-[PLAvalanche stackAsset];
-[PLAvalanche applyChangesAndDeleteNonPicks:currentContainer:completionHandler:];
-[PLAvalanche proposedStackAssetAfterRemovingFavorite:];
-[PLAvalanche removeUserFavorite:];
-[PLAvalanche addUserFavorite:];
-[PLAvalanche isAutoPick:];

@end

@interface PLBBBulletin : NSObject {
    /* instance variables */
    q _bulletinType;
    @"NSString" _senderName;
    @"NSString" _senderEmailAddress;
    @"NSString" _albumTitle;
    @"NSString" _photosBatchID;
    @"NSString" _mainAssetUUID;
    B _mainAssetIsMine;
    B _mainAssetIsVideo;
    B _containsBatchFirstKnownAsset;
    @"NSMutableSet" _assetUUIDs;
    q _assetCount;
    @"NSMutableSet" _placeholderAssetUUIDs;
    @"NSMutableSet" _lowResThumbAssetUUIDs;
    i _invitationState;
    @"NSString" _firstCommentGUID;
    @"NSDate" _commentDate;
    @"NSString" _commentText;
    q _commentCount;
    B _commentIsCaption;
    B _suppressAlert;
    @"NSMutableSet" _senderNames;
    B _forMultipleAsset;
    B _allMultipleAssetIsMine;
    B _isMixedType;
    B _offerToReportAsJunk;
    Q _recordID;
    Q _replacedBulletinRecordID;
    Q _originalRecordID;
    @"NSString" _albumUUID;
    @"NSString" _albumCloudGUID;
    @"NSDate" _date;
    @"NSDate" _originalDate;
    @"NSDate" _expirationDate;
}

@property (Tq,R,V_bulletinType) bulletinType;
@property (TQ,V_recordID) recordID;
@property (TQ,V_replacedBulletinRecordID) replacedBulletinRecordID;
@property (TQ,V_originalRecordID) originalRecordID;
@property (T@"NSString",R,C,V_albumUUID) albumUUID;
@property (T@"NSString",R,C,V_albumCloudGUID) albumCloudGUID;
@property (T@"NSString",R,C,V_mainAssetUUID) mainAssetUUID;
@property (T@"NSString",R,C,V_senderEmailAddress) senderEmailAddress;
@property (T@"NSString",R) title;
@property (T@"NSString",R) message;
@property (T@"NSDate",R,C,V_date) date;
@property (T@"NSDate",C,V_originalDate) originalDate;
@property (T@"NSDate",R,C,V_expirationDate) expirationDate;
@property (T@"NSString",R) destinationURLString;
@property (TB,R) hasThumbnail;
@property (T@"NSArray",R) suppressionContexts;
@property (T@"NSDictionary",R) dictionaryRepresentation;
@property (TB,R) canMergeWithPersistedBulletins;
@property (TB,R) allAssetsAreFullResolution;
@property (TB,R) thumbnailAssetIsPlaceholder;
@property (Td,R) completionPercentage;
@property (TB,V_suppressAlert) suppressAlert;

/* instance methods */
-[PLBBBulletin init];
-[PLBBBulletin dealloc];
-[PLBBBulletin description];
-[PLBBBulletin title];
-[PLBBBulletin date];
-[PLBBBulletin dictionaryRepresentation];
-[PLBBBulletin message];
-[PLBBBulletin expirationDate];
-[PLBBBulletin recordID];
-[PLBBBulletin hasThumbnail];
-[PLBBBulletin albumCloudGUID];
-[PLBBBulletin initWithInvitationAlbum:];
-[PLBBBulletin initWithInvitationRecordStatusChanged:];
-[PLBBBulletin initWithMultipleContributorEnabledForAlbum:];
-[PLBBBulletin initWithAssetAdded:atIndex:toAlbum:];
-[PLBBBulletin initWithCommentAdded:];
-[PLBBBulletin mainAssetUUID];
-[PLBBBulletin initWithLikeAdded:];
-[PLBBBulletin replacedBulletinRecordID];
-[PLBBBulletin bulletinType];
-[PLBBBulletin isCommentPiggyBackedOnPhotosAddedBulletin];
-[PLBBBulletin originalRecordID];
-[PLBBBulletin setOriginalRecordID:];
-[PLBBBulletin canMergeWithPersistedBulletins];
-[PLBBBulletin bulletinByMergingWithBulletinDictionary:];
-[PLBBBulletin _initWithPhotosAddedBulletin:mergedWithBulletin:];
-[PLBBBulletin setReplacedBulletinRecordID:];
-[PLBBBulletin setOriginalDate:];
-[PLBBBulletin setSuppressAlert:];
-[PLBBBulletin _initWithCommentsCount:commentDate:firstCommentGUID:toAssetWithUUID:photosBatchID:mainAssetIsMine:mainAssetIsVideo:inAlbumWithTitle:albumUUID:albumCloudGUID:assetUUIDs:placeholderAssetUUIDs:lowResThumbAssetUUIDs:];
-[PLBBBulletin _initWithLikesCount:commentDate:firstCommentGUID:toAssetWithUUID:photosBatchID:mainAssetIsMine:mainAssetIsVideo:inAlbumWithTitle:albumUUID:albumCloudGUID:assetUUIDs:placeholderAssetUUIDs:lowResThumbAssetUUIDs:senderNames:forMultipleAsset:allMultipleAssetIsMine:isMixedType:];
-[PLBBBulletin originalDate];
-[PLBBBulletin _initWithPhotosAddedBulletin:mergedWithBulletinDictionary:];
-[PLBBBulletin _localizedCountFormatter];
-[PLBBBulletin destinationURLString];
-[PLBBBulletin suppressionContexts];
-[PLBBBulletin bulletinByMergingWithBulletin:];
-[PLBBBulletin allAssetsAreFullResolution];
-[PLBBBulletin thumbnailAssetIsPlaceholder];
-[PLBBBulletin completionPercentage];
-[PLBBBulletin assetWithUUID:didChangePlaceholderKindTo:fromOldKind:];
-[PLBBBulletin suppressAlert];
-[PLBBBulletin senderEmailAddress];
-[PLBBBulletin albumUUID];
-[PLBBBulletin _initWithType:];
-[PLBBBulletin setRecordID:];

@end

@interface PLBBBulletinsManager : NSObject <PLBBPendingBulletinsBatchDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    @"NSObject<OS_dispatch_source>" _saveTimerSource;
    @"NSObject<OS_dispatch_source>" _pendingChangesTimerSource;
    @"NSMutableDictionary" _dirtyPlist;
    @"NSMutableArray" _pendingBulletins;
    @"NSMutableArray" _pendingBatches;
    @"NSMutableIndexSet" _pendingDeleteRecordIDs;
    B _badgeCountIsInvalid;
    B _enableTemporaryDebugMode;
    ^v _addressBook;
    i _alertFiltrationEnabled;
}

@property (T@"NSArray",R) currentBulletinDictionaries;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLBBBulletinsManager sharedManager];

/* instance methods */
-[PLBBBulletinsManager init];
-[PLBBBulletinsManager dealloc];
-[PLBBBulletinsManager discardAllBulletins];
-[PLBBBulletinsManager noteDidReceiveAsset:atIndex:forSharedAlbum:mstreamdInfo:];
-[PLBBBulletinsManager noteDidReceiveLike:mstreamdInfo:];
-[PLBBBulletinsManager noteDidReceiveComment:mstreamdInfo:];
-[PLBBBulletinsManager noteDidChangePlaceholderKindForAsset:fromOldKind:forSharedAlbum:mstreamdInfo:];
-[PLBBBulletinsManager noteDidDeleteSharedAssetsWithUUIDs:];
-[PLBBBulletinsManager noteInvitationRecordStatusChanged:fromOldState:mstreamdInfo:];
-[PLBBBulletinsManager _initSharedInstance];
-[PLBBBulletinsManager _currentPlistContents];
-[PLBBBulletinsManager _shouldAllowAlertsFromContactWithEmail:];
-[PLBBBulletinsManager _invitationBulletinExistsForAlbum:];
-[PLBBBulletinsManager _addPendingBulletins:];
-[PLBBBulletinsManager _deleteBulletinsForAlbumWithUUID:bulletinTypes:];
-[PLBBBulletinsManager _scheduleProcessPendingChanges];
-[PLBBBulletinsManager _deleteBulletinsForAssetWithUUID:shouldDeleteCommentsOrLikeBulletins:shouldDeletePhotosAddedToAlbumBulletins:];
-[PLBBBulletinsManager enableTemporaryDebugMode];
-[PLBBBulletinsManager _currentPendingBatch];
-[PLBBBulletinsManager _editablePlistContents];
-[PLBBBulletinsManager _albumCloudGUIDForRecordID:];
-[PLBBBulletinsManager _bulletinType:matchesCommentsOrLikeBulletins:andPhotosAddedToAlbumBulletins:];
-[PLBBBulletinsManager _processPendingChanges];
-[PLBBBulletinsManager _generateUniqueRecordID];
-[PLBBBulletinsManager _saveDirtyChanges];
-[PLBBBulletinsManager _plistFilePath];
-[PLBBBulletinsManager _setNeedsSaving];
-[PLBBBulletinsManager setEnableTemporaryDebugMode:];
-[PLBBBulletinsManager _alertFiltrationEnabled];
-[PLBBBulletinsManager bulletinsBatch:didProcessReadyBulletins:stillPending:];
-[PLBBBulletinsManager bulletinsBatch:shouldAllowAlertsFromContactWithEmail:];
-[PLBBBulletinsManager bulletinsBatch:bulletinByMergingPersistedListWithBulletin:];
-[PLBBBulletinsManager currentBulletinDictionaries];
-[PLBBBulletinsManager noteDidReceiveInvitationForSharedAlbum:];
-[PLBBBulletinsManager noteDidDeleteSharedAlbum:];
-[PLBBBulletinsManager noteMultipleContributorStatusChangedForAlbum:mstreamdInfo:];
-[PLBBBulletinsManager noteSharedAlbumUnseenStatusDidChange:];
-[PLBBBulletinsManager noteSharedAssetCommentsUnreadStatusDidChange:];
-[PLBBBulletinsManager noteUserDidViewCloudFeedContent:];
-[PLBBBulletinsManager noteUserDidNavigateIntoSharedAlbum:];
-[PLBBBulletinsManager noteUserDidNavigateAwayFromSharedAlbum:];
-[PLBBBulletinsManager noteUserDidReadCommentOnSharedAsset:];
-[PLBBBulletinsManager noteUserDidDeleteSharedAlbumWithUUID:];
-[PLBBBulletinsManager noteUserDidDeleteSharedAssetsWithUUIDs:];
-[PLBBBulletinsManager noteUserDidLeavePhotosApplication];
-[PLBBBulletinsManager clearAllBulletinsUpToRecordID:];
-[PLBBBulletinsManager userViewedBulletinWithRecordID:];
-[PLBBBulletinsManager calculateCurrentBadgeCountWithCompletionHandler:];
-[PLBBBulletinsManager getThumbnailImageDataForBulletinWithRecordID:completionHandler:];
-[PLBBBulletinsManager forceWriteUnsavedChanges];
-[PLBBBulletinsManager sendResponse:toPhotoStreamInvitationForAlbumWithCloudGUID:];
-[PLBBBulletinsManager reportAsJunkPhotoStreamInvitationForAlbumWithCloudGUID:];
-[PLBBBulletinsManager _resetAlertFiltration];
-[PLBBBulletinsManager addressBook];

@end

@interface PLBBPendingBulletinsBatch : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    @"NSMutableArray" _pendingBulletins;
    @"NSObject<OS_dispatch_source>" _coalescingTimerSource;
    @"NSObject<OS_dispatch_source>" _downloadTimerSource;
    i _currentState;
    B _downloadTimerExpired;
    @"<PLBBPendingBulletinsBatchDelegate>" _delegate;
}

@property (T@"<PLBBPendingBulletinsBatchDelegate>",V_delegate) delegate;
@property (TB,R) canAcceptNewBulletins;
@property (TB,R) canAcceptMergeBulletins;

/* instance methods */
-[PLBBPendingBulletinsBatch setDelegate:];
-[PLBBPendingBulletinsBatch dealloc];
-[PLBBPendingBulletinsBatch delegate];
-[PLBBPendingBulletinsBatch addBulletin:forMergeOnly:];
-[PLBBPendingBulletinsBatch noteAssetWithUUID:didChangePlaceholderKindTo:fromOldKind:];
-[PLBBPendingBulletinsBatch canAcceptMergeBulletins];
-[PLBBPendingBulletinsBatch removeBulletinsWithAlbumUUID:bulletinTypes:];
-[PLBBPendingBulletinsBatch removeBulletinsWithAssetUUID:deleteCommentsOrLikesBulletin:deletePhotosAddedToAlbumBulletin:];
-[PLBBPendingBulletinsBatch canAcceptNewBulletins];
-[PLBBPendingBulletinsBatch initWithIsolationQueue:];
-[PLBBPendingBulletinsBatch _cancelCoalescingTimer];
-[PLBBPendingBulletinsBatch _cancelDownloadTimer];
-[PLBBPendingBulletinsBatch _startDownloadTimer];
-[PLBBPendingBulletinsBatch _trackCompletionPercentageForState:];
-[PLBBPendingBulletinsBatch _transitionToStateForEvent:];
-[PLBBPendingBulletinsBatch _scheduleEvaluatePendingBulletins];
-[PLBBPendingBulletinsBatch _evaluateAndProcessPendingBulletins];

@end

@interface PLBatterySaverWatcher : NSObject {
    /* instance variables */
    i _notifyBatterySaverModeToken;
    @"NSMutableArray" _delegates;
}

/* class methods */
+[PLBatterySaverWatcher sharedBatterySaverWatcher];

/* instance methods */
-[PLBatterySaverWatcher dealloc];
-[PLBatterySaverWatcher batterySaverModeEnabled];
-[PLBatterySaverWatcher registerToBatterySaverModeNotification];
-[PLBatterySaverWatcher unregisterToBatterySaverModeNotification];
-[PLBatterySaverWatcher addDelegate:];
-[PLBatterySaverWatcher removeDelegate:];

@end

@interface PLBuildVersion : NSObject {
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
-[PLBuildVersion description];
-[PLBuildVersion initWithString:];
-[PLBuildVersion majorBuildNumber];
-[PLBuildVersion majorBuildLetterString];
-[PLBuildVersion minorBuildNumber];
-[PLBuildVersion minorBuildLetterString];
-[PLBuildVersion compareBuildVersion:withPrecision:];
-[PLBuildVersion compareBuildVersionString:withPrecision:];
-[PLBuildVersion stringRepresentation];

@end

@interface PLBulletinsTestDaemonJob : PLDaemonJob {
    /* instance variables */
    q _bulletinType;
    @"NSString" _albumUUID;
    @"NSArray" _addedAssetUUIDs;
    @"PLPhotoLibrary" _photoLibrary;
}

@property (Tq,V_bulletinType) bulletinType;
@property (T@"NSString",&,N,V_albumUUID) albumUUID;
@property (T@"NSArray",&,N,V_addedAssetUUIDs) addedAssetUUIDs;
@property (T@"PLPhotoLibrary",&,N,V_photoLibrary) photoLibrary;

/* class methods */
+[PLBulletinsTestDaemonJob notifyInvitationWasReceivedForAlbum:];
+[PLBulletinsTestDaemonJob notifyAssets:wereAddedToAlbum:];
+[PLBulletinsTestDaemonJob notifyLikeWasReceivedForAssets:];
+[PLBulletinsTestDaemonJob notifyCommentWasReceivedForAssets:];

/* instance methods */
-[PLBulletinsTestDaemonJob dealloc];
-[PLBulletinsTestDaemonJob run];
-[PLBulletinsTestDaemonJob setAlbumUUID:];
-[PLBulletinsTestDaemonJob setPhotoLibrary:];
-[PLBulletinsTestDaemonJob encodeToXPCObject:];
-[PLBulletinsTestDaemonJob initFromXPCObject:connection:];
-[PLBulletinsTestDaemonJob runDaemonSide];
-[PLBulletinsTestDaemonJob daemonOperation];
-[PLBulletinsTestDaemonJob bulletinType];
-[PLBulletinsTestDaemonJob addedAssetUUIDs];
-[PLBulletinsTestDaemonJob setBulletinType:];
-[PLBulletinsTestDaemonJob setAddedAssetUUIDs:];
-[PLBulletinsTestDaemonJob albumUUID];
-[PLBulletinsTestDaemonJob photoLibrary];

@end

@interface PLCPLFacePullSupport : NSObject {
    /* instance variables */
    @"<PLSyncContext>" _syncContext;
    @"<PLSyncableAsset>" _currentAsset;
}

/* class methods */
+[PLCPLFacePullSupport applyFacesChangesFromAssetChange:toAsset:inPhotoLibrary:];

/* instance methods */
-[PLCPLFacePullSupport dealloc];
-[PLCPLFacePullSupport initWithSyncContext:asset:];
-[PLCPLFacePullSupport applyFacesChangesFromAssetChange:];
-[PLCPLFacePullSupport _existingFacesToKeepWithAssetChange:];
-[PLCPLFacePullSupport _detectedFacesFromAssetChange:];
-[PLCPLFacePullSupport _applyDimensionAndStateFromFaceReference:toDetectedFace:];
-[PLCPLFacePullSupport _applyPersonFromFaceReference:toDetectedFace:];
-[PLCPLFacePullSupport _detectedFaceFromFaceRef:];
-[PLCPLFacePullSupport applyFaceReference:toDetectedFace:];

@end

@interface PLCPLFacePushSupport : NSObject {
    /* instance variables */
    @? _lazyAdjustmentFingerprint;
    @"<PLSyncContext>" _syncContext;
}

/* class methods */
+[PLCPLFacePushSupport markPushedFaceMatchingRef:inAsset:];
+[PLCPLFacePushSupport applyFaceChangesFromAsset:toAssetChange:withLazyAdjustmentFingerprint:inPhotoLibrary:];

/* instance methods */
-[PLCPLFacePushSupport dealloc];
-[PLCPLFacePushSupport initWithLazyAdjustmentFingerprint:syncContext:];
-[PLCPLFacePushSupport applyFaceChangesFromAsset:toAssetChange:];
-[PLCPLFacePushSupport cplFaceAnalysisRefFromAsset:];
-[PLCPLFacePushSupport _faceAlgorithmVersionFromAsset:];
-[PLCPLFacePushSupport _facesAdjustmentsFingerprintFromAsset:];
-[PLCPLFacePushSupport cplFaceRefsFromFaces:];
-[PLCPLFacePushSupport _faceAnalysisWasPerformedOnLatestAdjustmentOfAsset:];
-[PLCPLFacePushSupport isFaceSyncable:];
-[PLCPLFacePushSupport cplFaceRefFromFace:];
-[PLCPLFacePushSupport _isKeyFace:];
-[PLCPLFacePushSupport rejectedPersonIdentifiersForFace:];

@end

@interface PLCPLFaceRebuildSupport : NSObject {
    /* instance variables */
    @"PLManagedAsset" _asset;
    @"NSManagedObjectContext" _context;
    @"PLFaceRebuildHelper" _rebuildHelper;
    i _detectedFaceCount;
    i _rejectedFaceCount;
    i _hiddenFaceCount;
}

/* class methods */
+[PLCPLFaceRebuildSupport rebuildDeferredFacesForAsset:inPhotoLibrary:];

/* instance methods */
-[PLCPLFaceRebuildSupport dealloc];
-[PLCPLFaceRebuildSupport initWithAsset:managedObjectContext:];
-[PLCPLFaceRebuildSupport rebuildAllFaces];
-[PLCPLFaceRebuildSupport fetchDeferredFacesToRebuild];
-[PLCPLFaceRebuildSupport rebuildFace:];
-[PLCPLFaceRebuildSupport rebuildDetectedFace:];
-[PLCPLFaceRebuildSupport rebuildRejectedFace:];
-[PLCPLFaceRebuildSupport rebuildHiddenFace:];
-[PLCPLFaceRebuildSupport fetchPersonForDeferredFace:];

@end

@interface PLCPLPlistHandler : NSObject

/* class methods */
+[PLCPLPlistHandler saveCPLPlistVersion:forVersionKey:];
+[PLCPLPlistHandler deleteCPLPlist];
+[PLCPLPlistHandler readCPLPlist];
+[PLCPLPlistHandler saveStoreUUID:];
+[PLCPLPlistHandler _cplPlistPath];

@end

@interface PLCPLStatus : NSObject <CPLStatusDelegate> {
    /* instance variables */
    @ _progressSubscriber;
    @"NSProgress" _progress;
    @"CPLStatus" _cplStatus;
    B _isCPLDataClassEnabled;
    B _isCPLDataClassEnabledValid;
    Q _syncProgressState;
    B _inResetSync;
    d _syncProgress;
    @"<PLCPLStatusDelegate>" _delegate;
    Q _numberOfImagesToUpload;
    Q _numberOfVideosToUpload;
    Q _numberOfImagesToDownload;
    Q _numberOfVideosToDownload;
    Q _numberOfPulledAssets;
    Q _totalAssetsOnServer;
    Q _totalSizeOfUnpushedOriginals;
    Q _totalSizeOfPushedOriginals;
    Q _totalUploadedOriginalSize;
}

@property (T@"NSProgress",&,N,S_setProgress:,V_progress) progress;
@property (TB,R,N) isEnabled;
@property (TB,R,N) isExceedingQuota;
@property (TB,R,N) isSyncing;
@property (TB,R,N) isConnecting;
@property (TB,R,N) isPreparing;
@property (TB,R,N) hasExitedCPL;
@property (Td,R,N,V_syncProgress) syncProgress;
@property (T@"NSDate",R,&,N) lastSuccessfulSyncDate;
@property (T@"NSDate",R,&,N) exitDeleteTime;
@property (T@"<PLCPLStatusDelegate>",N,V_delegate) delegate;
@property (TQ,R,N,V_numberOfImagesToUpload) numberOfImagesToUpload;
@property (TQ,R,N,V_numberOfVideosToUpload) numberOfVideosToUpload;
@property (TQ,R,N,V_numberOfImagesToDownload) numberOfImagesToDownload;
@property (TQ,R,N,V_numberOfVideosToDownload) numberOfVideosToDownload;
@property (TQ,R,N,V_numberOfPulledAssets) numberOfPulledAssets;
@property (TQ,R,N,V_totalAssetsOnServer) totalAssetsOnServer;
@property (TB,R,N) diskIsLowOnSpace;
@property (TQ,N,V_totalSizeOfUnpushedOriginals) totalSizeOfUnpushedOriginals;
@property (TQ,N,V_totalSizeOfPushedOriginals) totalSizeOfPushedOriginals;
@property (TQ,N,V_totalUploadedOriginalSize) totalUploadedOriginalSize;
@property (TB,N,V_inResetSync) inResetSync;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLCPLStatus hasItemToUploadOrDownload];
+[PLCPLStatus setUploadCountsForImages:videos:];
+[PLCPLStatus setDownloadCountsForImages:videos:];
+[PLCPLStatus _prepareQueue];
+[PLCPLStatus readPListWithFilename:];
+[PLCPLStatus writeDict:withFilename:];
+[PLCPLStatus _setPulledItemsCount:];
+[PLCPLStatus setPushedAssetCount:];

/* instance methods */
-[PLCPLStatus init];
-[PLCPLStatus setDelegate:];
-[PLCPLStatus dealloc];
-[PLCPLStatus delegate];
-[PLCPLStatus isEnabled];
-[PLCPLStatus observeValueForKeyPath:ofObject:change:context:];
-[PLCPLStatus _setProgress:];
-[PLCPLStatus progress];
-[PLCPLStatus diskSpaceLevel];
-[PLCPLStatus totalSizeOfPushedOriginals];
-[PLCPLStatus _loadUploadCounts];
-[PLCPLStatus _loadDownloadCounts];
-[PLCPLStatus _subscribeToProgress];
-[PLCPLStatus accountStoreDidChange:];
-[PLCPLStatus _networkReachabilityChanged:];
-[PLCPLStatus _calculateTotalAssetsOnServer];
-[PLCPLStatus _calculateNumberOfPulledAssets];
-[PLCPLStatus _loadPulledItemsCount];
-[PLCPLStatus _teardown];
-[PLCPLStatus _updateSyncProgress];
-[PLCPLStatus _setSyncProgress:];
-[PLCPLStatus _unsubscribeFromProgress];
-[PLCPLStatus statusDidChange:];
-[PLCPLStatus hasExitedCPL];
-[PLCPLStatus syncProgress];
-[PLCPLStatus numberOfPulledAssets];
-[PLCPLStatus totalAssetsOnServer];
-[PLCPLStatus setTotalSizeOfUnpushedOriginals:];
-[PLCPLStatus setTotalSizeOfPushedOriginals:];
-[PLCPLStatus setTotalUploadedOriginalSize:];
-[PLCPLStatus setInResetSync:];
-[PLCPLStatus isSyncing];
-[PLCPLStatus numberOfImagesToUpload];
-[PLCPLStatus numberOfVideosToUpload];
-[PLCPLStatus isConnecting];
-[PLCPLStatus isPreparing];
-[PLCPLStatus isExceedingQuota];
-[PLCPLStatus numberOfVideosToDownload];
-[PLCPLStatus numberOfImagesToDownload];
-[PLCPLStatus diskIsLowOnSpace];
-[PLCPLStatus exitDeleteTime];
-[PLCPLStatus lastSuccessfulSyncDate];
-[PLCPLStatus inResetSync];
-[PLCPLStatus totalUploadedOriginalSize];
-[PLCPLStatus totalSizeOfUnpushedOriginals];
-[PLCPLStatus _setup];

@end

@interface PLCachedImage : UIImage {
    /* instance variables */
    @"NSDictionary" _metadata;
    i _format;
    @"PLLoadRequestKey" _cacheKey;
}

@property (T@"PLLoadRequestKey",C,N,V_cacheKey) cacheKey;
@property (Ti,N,V_format) format;
@property (T@"NSDictionary",&,N,V_metadata) metadata;

/* instance methods */
-[PLCachedImage dealloc];
-[PLCachedImage description];
-[PLCachedImage format];
-[PLCachedImage cacheKey];
-[PLCachedImage setCacheKey:];
-[PLCachedImage metadata];
-[PLCachedImage setMetadata:];
-[PLCachedImage setFormat:];

@end

@interface PLCameraPreviewImageWellChangeNotification : PLChangeNotification {
    /* instance variables */
    @"UIImage" _image;
    @"NSString" _uuid;
}

@property (T@"UIImage",R,&,N) image;
@property (T@"NSString",R,&,N) assetUUID;

/* class methods */
+[PLCameraPreviewImageWellChangeNotification notification];

/* instance methods */
-[PLCameraPreviewImageWellChangeNotification init];
-[PLCameraPreviewImageWellChangeNotification dealloc];
-[PLCameraPreviewImageWellChangeNotification description];
-[PLCameraPreviewImageWellChangeNotification name];
-[PLCameraPreviewImageWellChangeNotification _init];
-[PLCameraPreviewImageWellChangeNotification userInfo];
-[PLCameraPreviewImageWellChangeNotification object];
-[PLCameraPreviewImageWellChangeNotification image];
-[PLCameraPreviewImageWellChangeNotification assetUUID];

@end

@interface PLChangeNode : NSObject {
    /* instance variables */
    @"NSObject<OS_xpc_object>" _hubConnection;
    # _changeHubClass;
    [16C] _nodeUUID;
    i _notifyToken;
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    Q _lastKnownChangeHubEventIndex;
    B _isObservingOrderKeys;
    @"NSSet" _observedRelationships;
    @"NSMutableDictionary" _updatedOrderKeyObjectIDs;
}

/* class methods */
+[PLChangeNode localChangeEventFromChangeHubEvent:];
+[PLChangeNode _descriptionForEvent:];
+[PLChangeNode sharedNode];

/* instance methods */
-[PLChangeNode init];
-[PLChangeNode dealloc];
-[PLChangeNode fetchNewEventsFromChangeHub];
-[PLChangeNode connectManagedObjectContext:];
-[PLChangeNode disconnectManagedObjectContext:];
-[PLChangeNode setupHubConnection];
-[PLChangeNode processDelayedMomentChangesWithTransaction:];
-[PLChangeNode _processCloudFeedUpdateDataFromChangeHubEvent:transaction:];
-[PLChangeNode _processDelayedDupeAnalysisFromChangeHubEvent:transaction:];
-[PLChangeNode _processDelayedAlbumCountUpdatesFromChangeHubEvent:transaction:];
-[PLChangeNode _processDelayedAssetsForFileSystemPersistencyFromChangeHubEvent:transaction:];
-[PLChangeNode _processDelayedSearchIndexUpdatesFromChangeHubEvent:transaction:];
-[PLChangeNode _processDeletionsFromChangeHubEvent:transaction:];
-[PLChangeNode distributeRemoteContextDidSaveEvent:withGroup:transaction:];
-[PLChangeNode persistentStoreDidUpdateOrderKeys:];
-[PLChangeNode _inq_registerForStoreOrderKeyUpdateNotificationFromManagedObjectContext:];
-[PLChangeNode sendChangeHubEventForDidSaveNotification:];
-[PLChangeNode getAndClearUpdatedOrderKeys];
-[PLChangeNode createXPCObjectFromDidSaveNotification:updatedAttributesByObjectID:updatedRelationshipsByObjectID:updatedOrderKeys:];
-[PLChangeNode sendEventToChangeHub:transaction:];
-[PLChangeNode processDelayedCloudFeedAlbumUpdates:assetInserts:assetUpdates:commentInserts:invitationRecordUpdates:deletionEntries:transaction:];
-[PLChangeNode processDelayedDupeAnalysisNormalInserts:cloudInserts:transaction:];
-[PLChangeNode processDelayedAssetsForFileSystemPersistency:transaction:];
-[PLChangeNode _processDelayedSearchIndexUpdates:transaction:];
-[PLChangeNode _processDelayedAlbumCountUpdates:transaction:];
-[PLChangeNode _processDelayedAssetsForAnalysis:transaction:];
-[PLChangeNode handleRemoteChangeHubRequest:];
-[PLChangeNode forceUserInterfaceReload];
-[PLChangeNode processRemoteEvents:];
-[PLChangeNode isEventOriginatingFromHere:];
-[PLChangeNode distributeRemoteChangeHubEvent:withGroup:transaction:];
-[PLChangeNode printChangeStore];

@end

@interface PLChangeNotification : NSNotification

@property (T@"PLChangeNotificationCenter",R,&,N) changeNotificationCenter;

/* class methods */
+[PLChangeNotification notificationWithName:object:userInfo:];

/* instance methods */
-[PLChangeNotification changeNotificationCenter];
-[PLChangeNotification _calculateDiffs];

@end

@interface PLChangeNotificationCenter : NSObject {
    /* instance variables */
    B _isProcessingRemoteDidSave;
    i _cameraPreviewChangeListenerCount;
    @"NSNumber" _cameraPreviewChangedToken;
    @"NSMutableArray" _snapshots;
    {changeList_s="inserted"@"NSMutableSet""updated"@"NSMutableSet""deleted"@"NSMutableSet"} _changedAlbumLists;
    {contentChanges_s="container"@"NSMutableArray""updatedContent"@"NSMutableArray"} _albumListsContent;
    {changeList_s="inserted"@"NSMutableSet""updated"@"NSMutableSet""deleted"@"NSMutableSet"} _changedAlbums;
    {contentChanges_s="container"@"NSMutableArray""updatedContent"@"NSMutableArray"} _albumsContent;
    {changeList_s="inserted"@"NSMutableSet""updated"@"NSMutableSet""deleted"@"NSMutableSet"} _changedAssets;
    @"NSMutableSet" _assetsWithCloudCommentChanges;
    {contentChanges_s="container"@"NSMutableArray""updatedContent"@"NSMutableArray"} _momentsContent;
    {changeList_s="inserted"@"NSMutableSet""updated"@"NSMutableSet""deleted"@"NSMutableSet"} _changedMoments;
    {contentChanges_s="container"@"NSMutableArray""updatedContent"@"NSMutableArray"} _momentListsContent;
    {changeList_s="inserted"@"NSMutableSet""updated"@"NSMutableSet""deleted"@"NSMutableSet"} _changedMomentLists;
    {changeList_s="inserted"@"NSMutableSet""updated"@"NSMutableSet""deleted"@"NSMutableSet"} _changedCloudFeedEntries;
    @"PLManagedObjectContext" _moc;
    @"NSMutableArray" _enqueuedNotifications;
    @"NSDictionary" _remoteNotificationData;
    B _isOverloaded;
    @"NSMutableSet" _overloadedObjects;
}

@property (T@"NSNotificationCenter",R,&,N) backingCenter;
@property (TB,R,N) _shouldForceFetchingAlbumsToReload;

/* class methods */
+[PLChangeNotificationCenter defaultCenter];
+[PLChangeNotificationCenter getInsertedAssetCount:deletedAssetCount:updatedAssets:fromContextDidChangeNotification:];
+[PLChangeNotificationCenter allManagedObjectKeysStrategy];
+[PLChangeNotificationCenter forceFetchingAlbumReload];

/* instance methods */
-[PLChangeNotificationCenter init];
-[PLChangeNotificationCenter addObserver:selector:name:object:];
-[PLChangeNotificationCenter dealloc];
-[PLChangeNotificationCenter removeObserver:name:object:];
-[PLChangeNotificationCenter addObserverForName:object:queue:usingBlock:];
-[PLChangeNotificationCenter removeObserver:];
-[PLChangeNotificationCenter observeValueForKeyPath:ofObject:change:context:];
-[PLChangeNotificationCenter postShouldReloadNotification];
-[PLChangeNotificationCenter processContextDidChangeNotification:];
-[PLChangeNotificationCenter managedObjectContextWillBeOverloaded:withNotificationData:usingObjectIDs:];
-[PLChangeNotificationCenter managedObjectContextWasOverloaded:withNotificationData:usingObjectIDs:];
-[PLChangeNotificationCenter managedObjectContext:willProcessRemoteContextSave:usingObjectIDs:isCoalescedEvent:];
-[PLChangeNotificationCenter managedObjectContext:didProcessRemoteContextSave:usingObjectIDs:];
-[PLChangeNotificationCenter processContextDidSaveNotification:];
-[PLChangeNotificationCenter backingCenter];
-[PLChangeNotificationCenter _splitContextDidChangeNotification:];
-[PLChangeNotificationCenter _sendNotificationsForSplitChanges];
-[PLChangeNotificationCenter _takeSnapshotOfObject:];
-[PLChangeNotificationCenter descriptionOfSplitChanges];
-[PLChangeNotificationCenter _enqueuePhotoLibraryNotifications];
-[PLChangeNotificationCenter _enqueueAlbumNotifications];
-[PLChangeNotificationCenter _enqueueMomentChangeNotifications];
-[PLChangeNotificationCenter _enqueueAlbumListNotifications];
-[PLChangeNotificationCenter _enqueueMomentListChangeNotifications];
-[PLChangeNotificationCenter _enqueueCloudCommentsNotifications];
-[PLChangeNotificationCenter _enqueueCloudFeedEntriesChangeNotifications];
-[PLChangeNotificationCenter _enqueueAssetChangeNotification];
-[PLChangeNotificationCenter _cleanupState];
-[PLChangeNotificationCenter _postEnqueuedNotifications];
-[PLChangeNotificationCenter _enqueueNotification:object:userInfoWithObjects:forKeys:count:];
-[PLChangeNotificationCenter _snapshotForObject:];
-[PLChangeNotificationCenter _enqueueAssetContainerListChangeNotification:];
-[PLChangeNotificationCenter _enqueueAlbumChangeNotification:];
-[PLChangeNotificationCenter _enqueueInvitationRecordsChangeNotification:];
-[PLChangeNotificationCenter enqueueNotification:];
-[PLChangeNotificationCenter _enqueueAssetContainerChangeNotification:];
-[PLChangeNotificationCenter _isInterestedInUpdatesOfObject:];
-[PLChangeNotificationCenter _takeSnapshotFromCommittedValuesOfObject:];
-[PLChangeNotificationCenter _shouldForceFetchingAlbumsToReload];
-[PLChangeNotificationCenter _evaluateContainersWithUpdatedContent];
-[PLChangeNotificationCenter _evaluateUpdatedAssets];
-[PLChangeNotificationCenter _enqueueNotification:object:userInfo:];
-[PLChangeNotificationCenter _keysOfInterestForObject:];
-[PLChangeNotificationCenter _takeSnapshotOfObject:useCommitedValues:];
-[PLChangeNotificationCenter _takeSnapshotsFromContext:forRemoteContextSaveNotification:usingObjectIDs:];
-[PLChangeNotificationCenter _registerForCameraPreviewWellChanges];
-[PLChangeNotificationCenter _unregisterForCameraPreviewWellChanges];
-[PLChangeNotificationCenter removeAssetContainerChangeObserver:container:];
-[PLChangeNotificationCenter removeAssetContainerListChangeObserver:containerList:];
-[PLChangeNotificationCenter removeInvitationRecordsObserver:];
-[PLChangeNotificationCenter _orderedRelationshipsOfInterestForObject:];
-[PLChangeNotificationCenter _attributesOfInterestForObject:];
-[PLChangeNotificationCenter _toOneRelationshipsOfInterestForObject:];
-[PLChangeNotificationCenter enumerateIndexMappingCachesForObject:withBlock:];
-[PLChangeNotificationCenter addCameraPreviewWellImageChangeObserver:];
-[PLChangeNotificationCenter removeCameraPreviewWellImageChangeObserver:];
-[PLChangeNotificationCenter addAssetContainerChangeObserver:container:];
-[PLChangeNotificationCenter addAssetContainerListChangeObserver:containerList:];
-[PLChangeNotificationCenter addInvitationRecordsObserver:];
-[PLChangeNotificationCenter addCloudFeedEntriesObserver:];
-[PLChangeNotificationCenter addAssetChangeObserver:];
-[PLChangeNotificationCenter addShouldReloadObserver:];
-[PLChangeNotificationCenter removeCloudFeedEntriesObserver:];
-[PLChangeNotificationCenter removeAssetChangeObserver:];
-[PLChangeNotificationCenter removeShouldReloadObserver:];
-[PLChangeNotificationCenter removeCloudCommentsChangeObserver:asset:];
-[PLChangeNotificationCenter addCloudCommentsChangeObserver:asset:];

@end

@interface PLChoosableItem : NSObject {
    /* instance variables */
    i _width;
    i _height;
    i _type;
    @"NSString" _uniformTypeIdentifier;
}

@property (Ti,R,N,V_width) width;
@property (Ti,R,N,V_height) height;
@property (Ti,R,N,V_type) type;
@property (T@"NSString",R,N,V_uniformTypeIdentifier) uniformTypeIdentifier;

/* class methods */
+[PLChoosableItem choosableItemsFromCloudResources:];

/* instance methods */
-[PLChoosableItem dealloc];
-[PLChoosableItem isEqual:];
-[PLChoosableItem hash];
-[PLChoosableItem description];
-[PLChoosableItem type];
-[PLChoosableItem width];
-[PLChoosableItem height];
-[PLChoosableItem initWithWidth:height:type:uniformTypeIdentifier:];
-[PLChoosableItem initWithCloudResource:];
-[PLChoosableItem isEqualToChoosableItem:];
-[PLChoosableItem compareUsingWidth:];
-[PLChoosableItem uniformTypeIdentifier];

@end

@interface PLClientServerTransaction : NSObject {
    /* instance variables */
    @"NSString" _transactionToken;
    @"NSSet" _changeScopes;
}

@property (T@"NSString",C,N,V_transactionToken) transactionToken;
@property (T@"NSSet",R,&,N,V_changeScopes) changeScopes;

/* class methods */
+[PLClientServerTransaction beginClientTransactionWithChangeScopes:];
+[PLClientServerTransaction beginServerTransactionWithToken:changeScopes:];
+[PLClientServerTransaction transactionFromUserInfo:];
+[PLClientServerTransaction addTransaction:toUserInfo:];
+[PLClientServerTransaction removeTransactionFromUserInfo:];
+[PLClientServerTransaction addTokenForTransaction:toXPCDictionary:];
+[PLClientServerTransaction scopeValuesFromScopes:];
+[PLClientServerTransaction _filePathForTransactionWithToken:];
+[PLClientServerTransaction _transactionsDirectory];
+[PLClientServerTransaction _scopeValuesByScope];
+[PLClientServerTransaction serverTransactionQueue];
+[PLClientServerTransaction _recoveryHistoryFilePath];
+[PLClientServerTransaction _hasExcessiveRecoveryAttempts];
+[PLClientServerTransaction _archiveRecoveryHistoryWithError:];
+[PLClientServerTransaction _readScopeValuesFromFileDescriptor:];
+[PLClientServerTransaction _allTransactionPaths];
+[PLClientServerTransaction _isOutstandingTransactionAtPath:getScopeValues:];
+[PLClientServerTransaction scopesFromScopeValues:];
+[PLClientServerTransaction _outstandingTransactionScopesByPath];
+[PLClientServerTransaction _recordRecoveryAttempt];
+[PLClientServerTransaction _checkForAndHandleExcessiveRecoveryAttempts];
+[PLClientServerTransaction handleOutstandingTransactions:];
+[PLClientServerTransaction addScopesForTransaction:toXPCDictionary:];
+[PLClientServerTransaction transactionTokenFromXPCDictionary:];
+[PLClientServerTransaction changeScopesFromXPCDictionary:];
+[PLClientServerTransaction descriptionOfAllTransactionFiles];
+[PLClientServerTransaction _fileManager];

/* instance methods */
-[PLClientServerTransaction dealloc];
-[PLClientServerTransaction stillAlive];
-[PLClientServerTransaction completeTransactionScope:];
-[PLClientServerTransaction transactionToken];
-[PLClientServerTransaction completeTransaction];
-[PLClientServerTransaction pushChangeScopesBatch];
-[PLClientServerTransaction popChangeScopesBatch];
-[PLClientServerTransaction abortTransaction];
-[PLClientServerTransaction changeScopes];
-[PLClientServerTransaction addChangeScopes:];
-[PLClientServerTransaction isClientTransaction];
-[PLClientServerTransaction setTransactionToken:];

@end

@interface PLCloudBatchDownloader : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"PLCloudPhotoLibraryManager" _manager;
}

/* instance methods */
-[PLCloudBatchDownloader dealloc];
-[PLCloudBatchDownloader initWithLibrary:withManager:];
-[PLCloudBatchDownloader deletedRecordUuidsFromBatch:];
-[PLCloudBatchDownloader handleIncomingBatch:];
-[PLCloudBatchDownloader _mergeExistingPersonsWithPerson:inPhotoLibrary:];
-[PLCloudBatchDownloader _mergeTargetFromPersons:];
-[PLCloudBatchDownloader _triggerBackgroundDownloadFailureForResources:];
-[PLCloudBatchDownloader _handleMasterRecords:inLibrary:];
-[PLCloudBatchDownloader _findMaster:fromAdditionalRecordInBatch:inLibrary:];
-[PLCloudBatchDownloader _debugPrintAlbumOrderForAssets:];
-[PLCloudBatchDownloader _handlePersonRecords:inLibrary:];
-[PLCloudBatchDownloader _handleAlbumRecords:inLibrary:];
-[PLCloudBatchDownloader _handleAssetRecords:inLibrary:withChangeBatch:];
-[PLCloudBatchDownloader _handleMemoryRecords:inLibrary:];
-[PLCloudBatchDownloader _handleFaceCropRecords:inLibrary:];
-[PLCloudBatchDownloader _handleDeleteRecords:inLibrary:];
-[PLCloudBatchDownloader _handleExpungedRecords:inLibrary:];
-[PLCloudBatchDownloader _handleRelationsForAssetRecords:inLibrary:];
-[PLCloudBatchDownloader _handleRelationsForAlbumRecords:inLibrary:];

@end

@interface PLCloudBatchUploader : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"NSMutableArray" _uploadBatchArray;
    @"NSMutableSet" _downloadedDeleteUuid;
    @"NSMutableSet" _cameraAsset;
    B _initialUpload;
    B _shouldGenerateDerivatives;
}

@property (TB,V_initialUpload) initialUpload;
@property (TB,V_shouldGenerateDerivatives) shouldGenerateDerivatives;

/* instance methods */
-[PLCloudBatchUploader dealloc];
-[PLCloudBatchUploader pop];
-[PLCloudBatchUploader createUploadBatchesForDeletionFromEvent:];
-[PLCloudBatchUploader createBatchesForChanges:insertedPhotoCount:insertedVideoCount:totalSizeOfUnpushedOriginals:];
-[PLCloudBatchUploader shouldProcessDuringInitialUpload:];
-[PLCloudBatchUploader _addAsset:toAssetChanges:isInsert:seenAssetUuid:];
-[PLCloudBatchUploader _sortData:isInsert:forUploadChanges:shouldTriggerPrefetch:inManagedObjectContext:];
-[PLCloudBatchUploader _sortRelationshipData:forRelationshipUpdate:inManagedObjectContext:];
-[PLCloudBatchUploader _isKnownDeletionForUuid:];
-[PLCloudBatchUploader _fetchChangesFromEvent:shouldTriggerPrefetch:];
-[PLCloudBatchUploader _incrementUploadAttemptsAndPushStateForAssets:];
-[PLCloudBatchUploader addBatches:];
-[PLCloudBatchUploader _processAlbumDeletes:albumInserts:albumChanges:withBatchManager:];
-[PLCloudBatchUploader _validateAssets:fromCloudUuidDeleteList:];
-[PLCloudBatchUploader _needsToIncludeMaster:forAsset:];
-[PLCloudBatchUploader _sendAlbums:toBatchManager:];
-[PLCloudBatchUploader _sendAssets:toBatchManager:];
-[PLCloudBatchUploader _processPendingAlbums:withBatchManager:];
-[PLCloudBatchUploader _processPendingAssets:withBatchManager:];
-[PLCloudBatchUploader _addLocalResourcesToRecord:];
-[PLCloudBatchUploader _push:];
-[PLCloudBatchUploader _pushBatches:];
-[PLCloudBatchUploader _cleanUploadedResources:];
-[PLCloudBatchUploader initWithLibrary:];
-[PLCloudBatchUploader clearUploadArray];
-[PLCloudBatchUploader hasBatchesToUpload];
-[PLCloudBatchUploader numberOfBatchesToUpload];
-[PLCloudBatchUploader recordDeletionOnUuids:];
-[PLCloudBatchUploader handleUploadBatchesForDeletionFromEvent:];
-[PLCloudBatchUploader handleUploadBatchesFromEvent:insertedPhotoCount:insertedVideoCount:totalSizeOfUnpushedOriginals:shouldTriggerPrefetch:];
-[PLCloudBatchUploader uploadFullPhotoLibraryToCloud];
-[PLCloudBatchUploader processGenerateDerivativesCommitError:inUploadBatch:];
-[PLCloudBatchUploader processCommitError:andFinalizeError:forUploadBatchContainer:totalSizeOfUnpushedOriginals:];
-[PLCloudBatchUploader initialUpload];
-[PLCloudBatchUploader setInitialUpload:];
-[PLCloudBatchUploader shouldGenerateDerivatives];
-[PLCloudBatchUploader setShouldGenerateDerivatives:];

@end

@interface PLCloudCommentsChangeNotification : PLContainerChangeNotification {
    /* instance variables */
    @"NSDictionary" _userInfo;
}

@property (T@"PLManagedAsset",R,&,N) asset;

/* class methods */
+[PLCloudCommentsChangeNotification notificationWithAsset:snapshot:];

/* instance methods */
-[PLCloudCommentsChangeNotification dealloc];
-[PLCloudCommentsChangeNotification description];
-[PLCloudCommentsChangeNotification name];
-[PLCloudCommentsChangeNotification userInfo];
-[PLCloudCommentsChangeNotification asset];
-[PLCloudCommentsChangeNotification _contentRelationshipName];

@end

@interface PLCloudDownloadBatchDetails : NSObject {
    /* instance variables */
    B _hasResourceChanges;
    q _numberOfPhotos;
    q _numberOfVideos;
}

@property (TB,N,V_hasResourceChanges) hasResourceChanges;
@property (Tq,N,V_numberOfPhotos) numberOfPhotos;
@property (Tq,N,V_numberOfVideos) numberOfVideos;

/* instance methods */
-[PLCloudDownloadBatchDetails hasResourceChanges];
-[PLCloudDownloadBatchDetails numberOfPhotos];
-[PLCloudDownloadBatchDetails numberOfVideos];
-[PLCloudDownloadBatchDetails setHasResourceChanges:];
-[PLCloudDownloadBatchDetails setNumberOfPhotos:];
-[PLCloudDownloadBatchDetails setNumberOfVideos:];
-[PLCloudDownloadBatchDetails unionBatchDetails:];

@end

@interface PLCloudFeedAssetsEntry : PLCloudFeedEntry

@property (T@"NSOrderedSet",&,D,N) entryAssets;
@property (T@"NSMutableOrderedSet",R,N) mutableEntryAssets;

/* class methods */
+[PLCloudFeedAssetsEntry entityName];

/* instance methods */
-[PLCloudFeedAssetsEntry shouldBeRemovedFromPhotoLibrary:];
-[PLCloudFeedAssetsEntry mutableEntryAssets];

@end

@interface PLCloudFeedCommentsEntry : PLCloudFeedEntry

@property (T@"NSString",&,D,N) entryCloudAssetGUID;
@property (T@"NSOrderedSet",&,D,N) entryLikeComments;
@property (T@"NSOrderedSet",&,D,N) entryComments;
@property (T@"NSMutableOrderedSet",R,N) mutableEntryLikeComments;
@property (T@"NSMutableOrderedSet",R,N) mutableEntryComments;

/* class methods */
+[PLCloudFeedCommentsEntry entityName];

/* instance methods */
-[PLCloudFeedCommentsEntry shouldBeRemovedFromPhotoLibrary:];
-[PLCloudFeedCommentsEntry mutableEntryLikeComments];
-[PLCloudFeedCommentsEntry mutableEntryComments];

@end

@interface PLCloudFeedEntriesChangeNotification : PLChangeNotification {
    /* instance variables */
    B _shouldReload;
    @"NSSet" _insertedEntries;
    @"NSSet" _updatedEntries;
    @"NSSet" _deletedEntries;
}

@property (TB,N,V_shouldReload) shouldReload;
@property (T@"NSSet",C,N,V_insertedEntries) insertedEntries;
@property (T@"NSSet",C,N,V_updatedEntries) updatedEntries;
@property (T@"NSSet",C,N,V_deletedEntries) deletedEntries;

/* class methods */
+[PLCloudFeedEntriesChangeNotification notificationWithInsertedEntries:updatedEntries:deletedEntries:];
+[PLCloudFeedEntriesChangeNotification notificationWithFullReload];

/* instance methods */
-[PLCloudFeedEntriesChangeNotification dealloc];
-[PLCloudFeedEntriesChangeNotification name];
-[PLCloudFeedEntriesChangeNotification userInfo];
-[PLCloudFeedEntriesChangeNotification object];
-[PLCloudFeedEntriesChangeNotification _initWithFullReload];
-[PLCloudFeedEntriesChangeNotification _initWithInsertedEntries:updatedEntries:deletedEntries:];
-[PLCloudFeedEntriesChangeNotification setInsertedEntries:];
-[PLCloudFeedEntriesChangeNotification setUpdatedEntries:];
-[PLCloudFeedEntriesChangeNotification setDeletedEntries:];
-[PLCloudFeedEntriesChangeNotification shouldReload];
-[PLCloudFeedEntriesChangeNotification setShouldReload:];
-[PLCloudFeedEntriesChangeNotification insertedEntries];
-[PLCloudFeedEntriesChangeNotification updatedEntries];
-[PLCloudFeedEntriesChangeNotification deletedEntries];

@end

@interface PLCloudFeedEntriesManager : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" __library;
}

@property (T@"PLPhotoLibrary",R,&,N,V__library) _library;

/* class methods */
+[PLCloudFeedEntriesManager sharedManager];

/* instance methods */
-[PLCloudFeedEntriesManager init];
-[PLCloudFeedEntriesManager dealloc];
-[PLCloudFeedEntriesManager _library];
-[PLCloudFeedEntriesManager processAlbumUpdates:assetInserts:assetUpdates:commentInserts:invitationRecordUpdates:deletionEntries:completionHandler:];
-[PLCloudFeedEntriesManager rebuildAllEntries:];
-[PLCloudFeedEntriesManager _firstEntryRelativeToDate:ascending:includeSameDate:];
-[PLCloudFeedEntriesManager _singleEntryOfType:forSharedAlbum:];
-[PLCloudFeedEntriesManager _singleEntryOfType:forInvitationRecord:];
-[PLCloudFeedEntriesManager _noteDidUpdateSharedAlbum:];
-[PLCloudFeedEntriesManager _noteDidReceiveSharedAsset:];
-[PLCloudFeedEntriesManager _noteDidReceiveSharedComments:];
-[PLCloudFeedEntriesManager _noteDidUpdateInvitationRecord:];
-[PLCloudFeedEntriesManager _noteContentDeletionAffectingAssetsEntry:];
-[PLCloudFeedEntriesManager _noteContentDeletionAffectingCommentsEntry:];
-[PLCloudFeedEntriesManager _noteContentDeletionAffectingInvitationEntry:];
-[PLCloudFeedEntriesManager _noteContentDeletionAffectingSubscriptionEntry:];
-[PLCloudFeedEntriesManager _noteContentDeletionAffectingInvitationResponseEntry:];
-[PLCloudFeedEntriesManager _noteContentDeletionAffectingAlbumCreatedEntry:];
-[PLCloudFeedEntriesManager _invitationReceivedEntryForSharedAlbum:];
-[PLCloudFeedEntriesManager _subscriptionEntryForSharedAlbum:];
-[PLCloudFeedEntriesManager _subscriptionDateForSharedAlbum:];
-[PLCloudFeedEntriesManager _albumCreatedEntryForSharedAlbum:];
-[PLCloudFeedEntriesManager _dateForAsset:];
-[PLCloudFeedEntriesManager _shouldIgnoreAsset:];
-[PLCloudFeedEntriesManager _wasAssetPublishedBeforeSubscription:];
-[PLCloudFeedEntriesManager _noteDidReceiveSharedAssetPublishedBeforeSubscription:];
-[PLCloudFeedEntriesManager _firstEntryOnOrBeforeDate:];
-[PLCloudFeedEntriesManager _firstEntryAfterDate:];
-[PLCloudFeedEntriesManager _shouldMergeAsset:intoEntry:];
-[PLCloudFeedEntriesManager _addAsset:toEntry:];
-[PLCloudFeedEntriesManager _mergeOlderEntry:intoMoreRecentEntry:];
-[PLCloudFeedEntriesManager _splitEntriesAtDate:];
-[PLCloudFeedEntriesManager _noteDidReceiveSharedComment:];
-[PLCloudFeedEntriesManager _shouldIgnoreComment:];
-[PLCloudFeedEntriesManager _wasCommentPublishedBeforeSubscription:];
-[PLCloudFeedEntriesManager _getEarliestDate:latestDate:forRangeOfContiguousCommentsEntriesAroundDate:];
-[PLCloudFeedEntriesManager _commentSortingComparator];
-[PLCloudFeedEntriesManager _tryMergingComment:withEntry:];
-[PLCloudFeedEntriesManager _shouldIgnoreInvitationRecord:];
-[PLCloudFeedEntriesManager _invitationAcceptedEntryForInvitationRecord:];
-[PLCloudFeedEntriesManager _mergeEntriesAroundDate:];
-[PLCloudFeedEntriesManager _commentIsBatchCaption:];
-[PLCloudFeedEntriesManager _assetSortingComparator];
-[PLCloudFeedEntriesManager _firstEntryOnOrAfterDate:];
-[PLCloudFeedEntriesManager _invitationDeclinedEntryForInvitationRecord:];

@end

@interface PLCloudFeedEntry : PLManagedObject

@property (T@"NSDate",&,D,N) entryDate;
@property (T@"NSNumber",&,D,N) entryTypeNumber;
@property (T@"NSNumber",&,D,N) entryPriorityNumber;
@property (T@"NSString",&,D,N) entryAlbumGUID;
@property (T@"NSString",&,D,N) entryInvitationRecordGUID;
@property (T@"NSURL",R,N) URIRepresentation;
@property (Tq,R,N) entryType;
@property (Tq,R,N) entryPriority;

/* class methods */
+[PLCloudFeedEntry entityInManagedObjectContext:];
+[PLCloudFeedEntry allEntriesInManagedObjectContext:];
+[PLCloudFeedEntry entriesSortDescriptorsAscending:];
+[PLCloudFeedEntry allEntriesInLibrary:];
+[PLCloudFeedEntry entityName];
+[PLCloudFeedEntry recentAssetsEntriesInLibrary:limit:];
+[PLCloudFeedEntry firstEntryWithType:albumGUID:inLibrary:];
+[PLCloudFeedEntry entryWithURIRepresentation:inLibrary:];
+[PLCloudFeedEntry recentEntriesInLibrary:earliestDate:latestDate:limit:];

/* instance methods */
-[PLCloudFeedEntry shouldBeRemovedFromPhotoLibrary:];
-[PLCloudFeedEntry URIRepresentation];
-[PLCloudFeedEntry entryType];
-[PLCloudFeedEntry entryPriority];

@end

@interface PLCloudInMemoryDownloadTask : NSObject {
    /* instance variables */
    @"NSMapTable" _taskIDsToCompletionHandlers;
    B _completed;
    @"NSString" _resourceID;
    @"CPLResourceTransferTask" _transferTask;
}

@property (T@"NSString",R,C,N,V_resourceID) resourceID;
@property (T@"CPLResourceTransferTask",&,N,V_transferTask) transferTask;
@property (TB,R,N,GisCompleted,V_completed) completed;
@property (T@"NSArray",R,N) taskIDs;

/* instance methods */
-[PLCloudInMemoryDownloadTask dealloc];
-[PLCloudInMemoryDownloadTask isCompleted];
-[PLCloudInMemoryDownloadTask setTransferTask:];
-[PLCloudInMemoryDownloadTask taskIDs];
-[PLCloudInMemoryDownloadTask initWithResourceID:taskID:completionHandler:];
-[PLCloudInMemoryDownloadTask addClientWithTaskID:completionHandler:];
-[PLCloudInMemoryDownloadTask cancelClientWithTaskID:];
-[PLCloudInMemoryDownloadTask reportCompletionWithData:error:];
-[PLCloudInMemoryDownloadTask resourceID];
-[PLCloudInMemoryDownloadTask transferTask];

@end

@interface PLCloudInMemoryTaskManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _resourceIDsToDownloadTasks;
    @"NSMutableDictionary" _taskIDsToDownloadTasks;
}

/* instance methods */
-[PLCloudInMemoryTaskManager init];
-[PLCloudInMemoryTaskManager dealloc];
-[PLCloudInMemoryTaskManager reset];
-[PLCloudInMemoryTaskManager cancelTaskWithTaskIdentifier:];
-[PLCloudInMemoryTaskManager addClientHandlerAndCreateTaskIfNecessaryForResource:taskIdentifier:completionHandler:];
-[PLCloudInMemoryTaskManager setTransferTask:forResource:];
-[PLCloudInMemoryTaskManager reportCompletionForResource:withData:error:];
-[PLCloudInMemoryTaskManager _identifierForResource:];

@end

@interface PLCloudInflightTask : NSObject {
    /* instance variables */
    @? _progressBlock;
    @? _completionHandler;
}

@property (T@?,R) progressBlock;
@property (T@?,R) completionHandler;

/* instance methods */
-[PLCloudInflightTask dealloc];
-[PLCloudInflightTask completionHandler];
-[PLCloudInflightTask initWithProgressBlock:completionHandler:];
-[PLCloudInflightTask progressBlock];

@end

@interface PLCloudMaster : PLManagedObject

@property (Ts,D,N) cloudLocalState;
@property (T@"NSString",&,D,N) cloudMasterGUID;
@property (T@"NSDate",&,D,N) creationDate;
@property (Ts,D,N) fullSizeJPEGSource;
@property (T@"NSDate",&,D,N) importDate;
@property (T@"NSString",&,D,N) uniformTypeIdentifier;
@property (T@"NSString",&,D,N) originalFilename;
@property (Ts,D,N) originalOrientation;
@property (T@"NSString",&,D,N) importSessionID;
@property (T@"NSString",C,D,N) originatingAssetIdentifier;
@property (T@"NSSet",&,D,N) assets;
@property (T@"NSSet",&,D,N) resources;
@property (T@"NSString",&,D,N) mediaMetadataType;
@property (T@"NSManagedObject",&,D,N) mediaMetadata;

/* class methods */
+[PLCloudMaster cloudMasterWithGUID:inManagedObjectContext:];
+[PLCloudMaster cloudMastersWithGUIDs:inManagedObjectContext:];
+[PLCloudMaster entityInManagedObjectContext:];
+[PLCloudMaster deleteAllCloudMastersInManagedObjectContext:];
+[PLCloudMaster resetCloudMastersStateInManagedObjectContext:];
+[PLCloudMaster cloudMastersByGUID:inManagedObjectContext:];
+[PLCloudMaster insertIntoPhotoLibrary:withCloudMasterGUID:];
+[PLCloudMaster entityName];

/* instance methods */
-[PLCloudMaster description];
-[PLCloudMaster sizeOfOriginal];
-[PLCloudMaster cloudResourcesForResourceType:];
-[PLCloudMaster awakeFromInsert];
-[PLCloudMaster cplResourceForResourceType:forAssetUuid:];
-[PLCloudMaster deleteAllResourcesForAssetUuid:];
-[PLCloudMaster cloudResourceForResourceType:forAssetUuid:];
-[PLCloudMaster applyPropertiesFromCPLMasterChange:];
-[PLCloudMaster applyResourcesFromCPLMasterChange:inPhotoLibrary:];
-[PLCloudMaster assetUUIDToCloudResources];

@end

@interface PLCloudMasterMediaMetadata : PLManagedObject

@property (T@"NSData",&,D,N) data;
@property (T@"PLCloudMaster",&,D,N) cloudMaster;

@end

@interface PLCloudPendingResourceTask : NSObject {
    /* instance variables */
    @"CPLResourceTransferTask" _transferTask;
    @"NSMutableDictionary" _pendingTasks;
    @"NSDate" _lastUpdated;
    B _completed;
    B _transferTaskRemoved;
    B _highPriority;
    B _transferStarted;
    f _lastReportedProgress;
}

@property (Tf,R,N,V_lastReportedProgress) lastReportedProgress;
@property (TB,R,N,GisHighPriority,V_highPriority) highPriority;
@property (TB,R,N,V_transferStarted) transferStarted;

/* instance methods */
-[PLCloudPendingResourceTask dealloc];
-[PLCloudPendingResourceTask isHighPriority];
-[PLCloudPendingResourceTask lastUpdated];
-[PLCloudPendingResourceTask setTransferTask:];
-[PLCloudPendingResourceTask initWithProgressBlock:completionHandler:forTaskIdentifier:highPriority:];
-[PLCloudPendingResourceTask transferStarted];
-[PLCloudPendingResourceTask cancelTaskWithIdentifier:];
-[PLCloudPendingResourceTask addProgressBlock:completionHandler:withTaskIdentifier:];
-[PLCloudPendingResourceTask taskIDs];
-[PLCloudPendingResourceTask reportCompletionWithError:];
-[PLCloudPendingResourceTask keepAlive];
-[PLCloudPendingResourceTask lastReportedProgress];
-[PLCloudPendingResourceTask reportProgress:];

@end

@interface PLCloudPhotoLibraryBatchContainer : NSObject {
    /* instance variables */
    B _wasSplit;
    B _reachedMinSplit;
    @"CPLChangeBatch" _batch;
    Q _retryCount;
}

@property (T@"CPLChangeBatch",&,N,V_batch) batch;
@property (TQ,N,V_retryCount) retryCount;
@property (TB,N,V_wasSplit) wasSplit;
@property (TB,N,V_reachedMinSplit) reachedMinSplit;

/* instance methods */
-[PLCloudPhotoLibraryBatchContainer init];
-[PLCloudPhotoLibraryBatchContainer dealloc];
-[PLCloudPhotoLibraryBatchContainer count];
-[PLCloudPhotoLibraryBatchContainer description];
-[PLCloudPhotoLibraryBatchContainer addRecord:];
-[PLCloudPhotoLibraryBatchContainer setRetryCount:];
-[PLCloudPhotoLibraryBatchContainer retryCount];
-[PLCloudPhotoLibraryBatchContainer batch];
-[PLCloudPhotoLibraryBatchContainer wasSplit];
-[PLCloudPhotoLibraryBatchContainer batchesSplitForError];
-[PLCloudPhotoLibraryBatchContainer reachedMinSplit];
-[PLCloudPhotoLibraryBatchContainer incrementRetryCount];
-[PLCloudPhotoLibraryBatchContainer setReachedMinSplit:];
-[PLCloudPhotoLibraryBatchContainer setWasSplit:];
-[PLCloudPhotoLibraryBatchContainer lastAddedRecord];
-[PLCloudPhotoLibraryBatchContainer setBatch:];

@end

@interface PLCloudPhotoLibraryBatchManager : NSObject {
    /* instance variables */
    @"NSMutableArray" _batches;
    @"PLCloudPhotoLibraryBatchContainer" _currentBatch;
    B _wasDrained;
    @"NSMutableSet" _masterHistory;
    Q _resourceBudget;
}

/* instance methods */
-[PLCloudPhotoLibraryBatchManager init];
-[PLCloudPhotoLibraryBatchManager dealloc];
-[PLCloudPhotoLibraryBatchManager description];
-[PLCloudPhotoLibraryBatchManager reset];
-[PLCloudPhotoLibraryBatchManager addRecord:];
-[PLCloudPhotoLibraryBatchManager drainBatches];
-[PLCloudPhotoLibraryBatchManager currentBatchCount];
-[PLCloudPhotoLibraryBatchManager isAboveMaximumResourceBudget];
-[PLCloudPhotoLibraryBatchManager addRecord:ignoreBatchSize:];

@end

@interface PLCloudPhotoLibraryError : NSObject

/* class methods */
+[PLCloudPhotoLibraryError createErrorWithType:];
+[PLCloudPhotoLibraryError createErrorWithType:withDebugMessage:];
+[PLCloudPhotoLibraryError userMessageForErrorType:];

@end

@interface PLCloudPhotoLibraryHelper : NSObject

/* class methods */
+[PLCloudPhotoLibraryHelper enableCPL:];

@end

@interface PLCloudPhotoLibraryManager : NSObject <CPLResourceProgressDelegate, CPLLibraryManagerDelegate, PLForegroundObserver, PLBatterySaverWatcherDelegate, PLCloudUserSessionHandling> {
    /* instance variables */
    @"PLCloudBatchUploader" _uploader;
    @"PLCloudBatchDownloader" _downloader;
    Q _lastKnownChangeHubEventIndex;
    Q _lastKnownDeletionEventIndex;
    @"NSString" _lastKnownStoreUUID;
    B _wasRebuild;
    i _notifyToken;
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    @"PLBatterySaverWatcher" _batterySaverWatcher;
    B _batterySaverModeEnabled;
    @"NSObject<OS_xpc_object>" _hubConnection;
    [16C] _nodeUUID;
    B _processingChange;
    Q _mode;
    B _pushOnIdle;
    B _pullOnIdle;
    B _modeChangePending;
    B _closeLibrary;
    Q _uploadCounterCheck;
    Q _downloadCounterCheck;
    @"PLPhotoLibrary" _photoLibrary;
    @"CPLLibraryManager" _cplLibrary;
    B _stopping;
    B _stopped;
    B _needToResume;
    B _needSoftReset;
    i _pauseRequest;
    @"PLCloudTaskManager" _taskManager;
    @"PLCloudResourceManager" _resourceManager;
    @"NSObject<OS_dispatch_source>" _unpauseDispatchTimer;
    @"NSMutableDictionary" _trackedResourceProgressSize;
    @"NSDate" _pendingResetSyncDate;
    B _initializedMaster;
    @"PFCoalescer" _coalescer;
    @"NSObject<OS_dispatch_queue>" _uploadDownloadCountQueue;
    Q _boundForUploadingPhotos;
    Q _boundForUploadingVideos;
    Q _boundForUploadingOtherItems;
    Q _totalSizeOfUnpushedOriginals;
    Q _totalSizeOfPushedOriginals;
    Q _totalUploadedOriginalSize;
    @"NSObject<OS_dispatch_source>" _workInProgressTimer;
    B _significantWork;
    @"PLCloudInMemoryTaskManager" _inMemoryTaskManager;
    B _enabledMingling;
    Q _numberOfPhotosToUpload;
    Q _numberOfVideosToUpload;
    Q _numberOfPhotosToDownload;
    Q _numberOfVideosToDownload;
    Q _numberOfOtherItemsToDownload;
    @"NSNumber" __numberOfPhotosToPush;
    @"NSNumber" __numberOfVideosToPush;
    @"NSNumber" __numberOfOtherItemsToPush;
    @"NSNumber" __numberOfPhotosDownloaded;
    @"NSNumber" __numberOfVideosDownloaded;
    @"NSNumber" __numberOfOtherItemsDownloaded;
    @? __idleStateTransitionOneTimeAction;
}

@property (T@"NSNumber",&,N,S_setNumberOfPhotosToPush:,V__numberOfPhotosToPush) _numberOfPhotosToPush;
@property (T@"NSNumber",&,N,S_setNumberOfVideosToPush:,V__numberOfVideosToPush) _numberOfVideosToPush;
@property (T@"NSNumber",&,N,S_setNumberOfOtherItemsToPush:,V__numberOfOtherItemsToPush) _numberOfOtherItemsToPush;
@property (T@"NSNumber",&,N,S_setNumberOfPhotosDownloaded:,V__numberOfPhotosDownloaded) _numberOfPhotosDownloaded;
@property (T@"NSNumber",&,N,S_setNumberOfVideosDownloaded:,V__numberOfVideosDownloaded) _numberOfVideosDownloaded;
@property (T@"NSNumber",&,N,S_setNumberOfOtherItemsDownloaded:,V__numberOfOtherItemsDownloaded) _numberOfOtherItemsDownloaded;
@property (T@?,C,N,S_setIdleStateTransitionOneTimeAction:,V__idleStateTransitionOneTimeAction) _idleStateTransitionOneTimeAction;
@property (TQ,R,N,V_numberOfPhotosToUpload) numberOfPhotosToUpload;
@property (TQ,R,N,V_numberOfVideosToUpload) numberOfVideosToUpload;
@property (TQ,R,N,V_numberOfPhotosToDownload) numberOfPhotosToDownload;
@property (TQ,R,N,V_numberOfVideosToDownload) numberOfVideosToDownload;
@property (TQ,R,N,V_numberOfOtherItemsToDownload) numberOfOtherItemsToDownload;
@property (TQ,R,N) totalSizeOfUnpushedOriginals;
@property (TQ,R,N) totalSizeOfPushedOriginals;
@property (TQ,R,N) totalUploadedOriginalSize;
@property (TB,R,N) inResetSync;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLCloudPhotoLibraryManager descriptionForResourceType:];
+[PLCloudPhotoLibraryManager needResetSyncErrorType:];

/* instance methods */
-[PLCloudPhotoLibraryManager init];
-[PLCloudPhotoLibraryManager dealloc];
-[PLCloudPhotoLibraryManager stop];
-[PLCloudPhotoLibraryManager resume];
-[PLCloudPhotoLibraryManager pause];
-[PLCloudPhotoLibraryManager foregroundMonitor:changedStateToForeground:context:];
-[PLCloudPhotoLibraryManager _fetchLastEventIndexFromChangeHub];
-[PLCloudPhotoLibraryManager saveLastKnownIndexFromChangeHubToDisk];
-[PLCloudPhotoLibraryManager _updatePendingResetSyncDate];
-[PLCloudPhotoLibraryManager _updateTransferCounts];
-[PLCloudPhotoLibraryManager startAutomaticPrefetchOrPrune];
-[PLCloudPhotoLibraryManager _cleanupCPLLibrary];
-[PLCloudPhotoLibraryManager _runAsyncOnIsolationQueueWithTransaction:block:];
-[PLCloudPhotoLibraryManager _reallyDeactivateCPLLibrary];
-[PLCloudPhotoLibraryManager _canExternallyTransitionToNewLibraryModeIgnoringPause:ignoringBatterySaver:ignoringDiskPressure:];
-[PLCloudPhotoLibraryManager _resetCPLLibrary];
-[PLCloudPhotoLibraryManager _resetTotalUploadByteSize];
-[PLCloudPhotoLibraryManager unregisterToChangeHubNotification];
-[PLCloudPhotoLibraryManager _setInInitialUploadMode:];
-[PLCloudPhotoLibraryManager _stopUnpauseTimer];
-[PLCloudPhotoLibraryManager _doUnpause];
-[PLCloudPhotoLibraryManager _setupTimerForUnpause];
-[PLCloudPhotoLibraryManager _debugNameForMode:];
-[PLCloudPhotoLibraryManager _doPause];
-[PLCloudPhotoLibraryManager resetFlags];
-[PLCloudPhotoLibraryManager _deactivateCPLLibrary];
-[PLCloudPhotoLibraryManager _setupHubConnection];
-[PLCloudPhotoLibraryManager _processNextTransaction];
-[PLCloudPhotoLibraryManager unpause];
-[PLCloudPhotoLibraryManager _openCPLLibrary];
-[PLCloudPhotoLibraryManager fetchNewEventsFromChangeHub];
-[PLCloudPhotoLibraryManager endsSignificantWork];
-[PLCloudPhotoLibraryManager _idleStateTransitionOneTimeAction];
-[PLCloudPhotoLibraryManager _hasIncomingWorkFileMarker];
-[PLCloudPhotoLibraryManager _startWorkInProgressTimer];
-[PLCloudPhotoLibraryManager _setIdleStateTransitionOneTimeAction:];
-[PLCloudPhotoLibraryManager _processUploadBatch];
-[PLCloudPhotoLibraryManager _downloadFromCloud];
-[PLCloudPhotoLibraryManager _closeCPLLibrary];
-[PLCloudPhotoLibraryManager _stopAll];
-[PLCloudPhotoLibraryManager _doResetSync:];
-[PLCloudPhotoLibraryManager diskSpaceLevel];
-[PLCloudPhotoLibraryManager _registerToChangeHubNotification];
-[PLCloudPhotoLibraryManager updateLastKnownIndexFromChangeHub];
-[PLCloudPhotoLibraryManager _recoverFromPauseUnderDiskPressureIfNeeded];
-[PLCloudPhotoLibraryManager _runSyncOnIsolationQueueWithBlock:];
-[PLCloudPhotoLibraryManager isPausedForDownloadRequestHighPriority:];
-[PLCloudPhotoLibraryManager _assetResourceForAsset:resourceType:masterResourceOnly:isPhoto:];
-[PLCloudPhotoLibraryManager downloadResource:highPriority:clientBundleID:proposedTaskIdentifier:taskDidBeginHandler:progressBlock:completionHandler:];
-[PLCloudPhotoLibraryManager deleteResourcesIfSafe:completionHandler:];
-[PLCloudPhotoLibraryManager _setNumberOfPhotosToPush:];
-[PLCloudPhotoLibraryManager _setNumberOfVideosToPush:];
-[PLCloudPhotoLibraryManager _setNumberOfOtherItemsToPush:];
-[PLCloudPhotoLibraryManager _setNumberOfPhotosDownloaded:];
-[PLCloudPhotoLibraryManager _setNumberOfVideosDownloaded:];
-[PLCloudPhotoLibraryManager _setNumberOfOtherItemsDownloaded:];
-[PLCloudPhotoLibraryManager _newFetchPendingEventsFromIndex:];
-[PLCloudPhotoLibraryManager _fetchDeletionEventsFromChangeHub];
-[PLCloudPhotoLibraryManager _uploadFullPhotoLibraryToCloud];
-[PLCloudPhotoLibraryManager uploadToCloudForEvents:];
-[PLCloudPhotoLibraryManager beginsSignificantWorkWithResourcesSize:];
-[PLCloudPhotoLibraryManager rampingRequestForResourceType:numRequested:completionHandler:];
-[PLCloudPhotoLibraryManager _processUploadBatchWithStartupFailureCount:];
-[PLCloudPhotoLibraryManager _numberOfPhotosToPush];
-[PLCloudPhotoLibraryManager _numberOfVideosToPush];
-[PLCloudPhotoLibraryManager lastKnownCloudVersionFromDisk];
-[PLCloudPhotoLibraryManager _runAsyncOnIsolationQueueWithTransaction:afterDelay:block:];
-[PLCloudPhotoLibraryManager processDownloadBatchWithSession:];
-[PLCloudPhotoLibraryManager sync];
-[PLCloudPhotoLibraryManager _updateWithCPLResource:isHighPriority:completionHandler:];
-[PLCloudPhotoLibraryManager _isColorAwareResource:adjustedResource:];
-[PLCloudPhotoLibraryManager _placeHolderKindFromCPLResourceType:];
-[PLCloudPhotoLibraryManager _updateAsset:withImageFileURL:];
-[PLCloudPhotoLibraryManager _linkFileFrom:to:];
-[PLCloudPhotoLibraryManager _processColorSpaceForAsset:resourceURL:resourceType:isAdjustedResource:];
-[PLCloudPhotoLibraryManager _updateThumbnailDataForAsset:withImageFileURL:];
-[PLCloudPhotoLibraryManager _inq_numberOfPhotosToUpload];
-[PLCloudPhotoLibraryManager _inq_numberOfVideosToUpload];
-[PLCloudPhotoLibraryManager _inq_numberOfPhotosToDownload];
-[PLCloudPhotoLibraryManager _inq_numberOfVideosToDownload];
-[PLCloudPhotoLibraryManager _inq_numberOfOtherItemsToUpload];
-[PLCloudPhotoLibraryManager _checkForWorkInProgress];
-[PLCloudPhotoLibraryManager _stopWorkInProgressTimer];
-[PLCloudPhotoLibraryManager _hasAvalancheIncomingWork];
-[PLCloudPhotoLibraryManager libraryManager:downloadDidStartForResourceTransferTask:];
-[PLCloudPhotoLibraryManager libraryManager:downloadDidFinishForResourceTransferTask:withError:];
-[PLCloudPhotoLibraryManager libraryManager:inMemoryDownloadDidFinishForResourceTransferTask:data:withError:];
-[PLCloudPhotoLibraryManager libraryManager:backgroundDownloadDidFinishForResource:];
-[PLCloudPhotoLibraryManager libraryManager:uploadDidStartForResourceTransferTask:];
-[PLCloudPhotoLibraryManager libraryManager:uploadDidFinishForResourceTransferTask:withError:];
-[PLCloudPhotoLibraryManager libraryManager:backgroundDownloadDidFailForResource:];
-[PLCloudPhotoLibraryManager libraryManager:downloadDidProgress:forResourceTransferTask:];
-[PLCloudPhotoLibraryManager libraryManager:uploadDidProgress:forResourceTransferTask:];
-[PLCloudPhotoLibraryManager sizeOfResourcesToUploadDidChangeForLibraryManager:];
-[PLCloudPhotoLibraryManager libraryManagerStatusDidChange:];
-[PLCloudPhotoLibraryManager libraryManagerDidStartSynchronization:];
-[PLCloudPhotoLibraryManager libraryManagerHasChangesToPull:];
-[PLCloudPhotoLibraryManager batterySaverModeDidChange:];
-[PLCloudPhotoLibraryManager endUserSessionWithCompletionHandler:];
-[PLCloudPhotoLibraryManager cplHasBackgroundDownloadOperationsWithCompletionHandler:];
-[PLCloudPhotoLibraryManager cancelResourceTransferTaskWithIdentifier:completion:];
-[PLCloudPhotoLibraryManager isResourceTransferTaskAliveWithTaskWithIdentifier:];
-[PLCloudPhotoLibraryManager fetchAdjustmentDataForAsset:completionHandler:];
-[PLCloudPhotoLibraryManager fetchPublicURLForAsset:resourceType:completionHandler:];
-[PLCloudPhotoLibraryManager downloadAsset:resourceType:masterResourceOnly:highPriority:clientBundleID:proposedTaskIdentifier:taskDidBeginHandler:progressBlock:completionHandler:];
-[PLCloudPhotoLibraryManager downloadResourceInMemoryForAsset:resourceType:masterResourceOnly:proposedTaskIdentifier:taskDidBeginHandler:completionHandler:];
-[PLCloudPhotoLibraryManager doSoftResetSync];
-[PLCloudPhotoLibraryManager dumpStatusIncludingDaemon:];
-[PLCloudPhotoLibraryManager _targetSizeForInputSize:maxPixelSize:];
-[PLCloudPhotoLibraryManager getCPLState];
-[PLCloudPhotoLibraryManager cplStatus];
-[PLCloudPhotoLibraryManager _inq_numberOfOtherItemsToDownload];
-[PLCloudPhotoLibraryManager totalSizeOfPushedOriginals];
-[PLCloudPhotoLibraryManager numberOfPhotosToUpload];
-[PLCloudPhotoLibraryManager numberOfPhotosToDownload];
-[PLCloudPhotoLibraryManager numberOfOtherItemsToDownload];
-[PLCloudPhotoLibraryManager _numberOfOtherItemsToPush];
-[PLCloudPhotoLibraryManager _numberOfPhotosDownloaded];
-[PLCloudPhotoLibraryManager _numberOfVideosDownloaded];
-[PLCloudPhotoLibraryManager _numberOfOtherItemsDownloaded];
-[PLCloudPhotoLibraryManager takeStatisticsSnapshotSinceDate:completionHandler:];
-[PLCloudPhotoLibraryManager _transitionToState:];
-[PLCloudPhotoLibraryManager numberOfVideosToUpload];
-[PLCloudPhotoLibraryManager numberOfVideosToDownload];
-[PLCloudPhotoLibraryManager inResetSync];
-[PLCloudPhotoLibraryManager totalUploadedOriginalSize];
-[PLCloudPhotoLibraryManager totalSizeOfUnpushedOriginals];
-[PLCloudPhotoLibraryManager addLogMark:];

@end

@interface PLCloudPhotoLibraryUserSwitchHandler : NSObject <UMUserSwitchStakeholder> {
    /* instance variables */
    @"<PLCloudUserSessionHandling>" _sessionHandler;
}

@property (T@"<PLCloudUserSessionHandling>",&,V_sessionHandler) sessionHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLCloudPhotoLibraryUserSwitchHandler init];
-[PLCloudPhotoLibraryUserSwitchHandler dealloc];
-[PLCloudPhotoLibraryUserSwitchHandler setSessionHandler:];
-[PLCloudPhotoLibraryUserSwitchHandler willSwitchUser];
-[PLCloudPhotoLibraryUserSwitchHandler sessionHandler];

@end

@interface PLCloudRecordOrganizer : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"NSMutableArray" _assetRecordsWithContainerChange;
    @"NSMutableArray" _albumRecordsWithContainerChange;
    @"NSMutableArray" _personRecords;
    @"NSMutableArray" _masterRecords;
    @"NSMutableArray" _assetRecords;
    @"NSMutableArray" _albumRecords;
    @"NSMutableArray" _memoryRecords;
    @"NSMutableArray" _faceCropRecords;
    @"NSMutableArray" _deleteRecords;
    @"NSMutableArray" _expungedRecords;
}

@property (T@"NSMutableArray",R,V_assetRecordsWithContainerChange) assetRecordsWithContainerChange;
@property (T@"NSMutableArray",R,V_albumRecordsWithContainerChange) albumRecordsWithContainerChange;
@property (T@"NSMutableArray",R,V_personRecords) personRecords;
@property (T@"NSMutableArray",R,V_masterRecords) masterRecords;
@property (T@"NSMutableArray",R,V_assetRecords) assetRecords;
@property (T@"NSMutableArray",R,V_albumRecords) albumRecords;
@property (T@"NSMutableArray",R,V_memoryRecords) memoryRecords;
@property (T@"NSMutableArray",R,V_faceCropRecords) faceCropRecords;
@property (T@"NSMutableArray",R,V_deleteRecords) deleteRecords;
@property (T@"NSMutableArray",R,V_expungedRecords) expungedRecords;

/* instance methods */
-[PLCloudRecordOrganizer dealloc];
-[PLCloudRecordOrganizer organizeRecords:];
-[PLCloudRecordOrganizer assetRecordsWithContainerChange];
-[PLCloudRecordOrganizer albumRecordsWithContainerChange];
-[PLCloudRecordOrganizer personRecords];
-[PLCloudRecordOrganizer masterRecords];
-[PLCloudRecordOrganizer assetRecords];
-[PLCloudRecordOrganizer albumRecords];
-[PLCloudRecordOrganizer memoryRecords];
-[PLCloudRecordOrganizer faceCropRecords];
-[PLCloudRecordOrganizer deleteRecords];
-[PLCloudRecordOrganizer expungedRecords];
-[PLCloudRecordOrganizer initWithPhotoLibrary:];

@end

@interface PLCloudResource : PLManagedObject

@property (T@"NSString",&,D,N) assetUuid;
@property (T@"NSDate",&,D,N) dateCreated;
@property (T@"NSString",&,D,N) filePath;
@property (Tq,D,N) fileSize;
@property (T@"NSString",&,D,N) fingerprint;
@property (Ti,D,N) height;
@property (TB,D,N) isAvailable;
@property (TB,D,N) isLocallyAvailable;
@property (T@"NSString",&,D,N) itemIdentifier;
@property (T@"NSDate",&,D,N) lastOnDemandDownloadDate;
@property (T@"NSDate",&,D,N) lastPrefetchDate;
@property (Ts,D,N) prefetchCount;
@property (T@"NSDate",&,D,N) prunedAt;
@property (Ti,D,N) type;
@property (T@"NSString",&,D,N) uniformTypeIdentifier;
@property (Ti,D,N) width;
@property (T@"PLManagedAsset",&,D,N) asset;
@property (T@"PLCloudMaster",&,D,N) cloudMaster;

/* class methods */
+[PLCloudResource entityInManagedObjectContext:];
+[PLCloudResource resourceWithFingerprint:inPhotoLibrary:];
+[PLCloudResource insertIntoPhotoLibrary:forAsset:withCPLResource:adjusted:withCreationDate:];
+[PLCloudResource duplicateCloudResource:forAsset:withFilePath:inManagedObjectContext:];
+[PLCloudResource nonLocalResourcesInManagedObjectContext:forAssetUUIDs:cplResourceTypes:];
+[PLCloudResource resetCloudResourcesStateForCloudInManagedObjectContext:hardReset:];
+[PLCloudResource resetPrefetchStateForResourcesWithResourceType:itemIdentifiers:inLibrary:];
+[PLCloudResource bytesNeededToDownloadOriginalResourcesInLibrary:];
+[PLCloudResource countNonLocalOriginalResourcesInLibrary:outCount:photoCount:videoCount:];
+[PLCloudResource countNonLocalFullSizeResourcesInLibrary:outCount:photoCount:videoCount:];
+[PLCloudResource countOfLocalCloudResourcesOfType:inManagedObjectContext:localCount:unavailableCount:error:];
+[PLCloudResource entityName];

/* instance methods */
-[PLCloudResource description];
-[PLCloudResource setIsLocallyAvailable:];
-[PLCloudResource prepareForDeletion];
-[PLCloudResource applyPropertiesFromCloudResource:];
-[PLCloudResource _duplicatePropertiesFromCloudResource:withFilePath:forAssetUuid:];
-[PLCloudResource cplResourceIncludeFile:];

@end

@interface PLCloudResourceManager : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _workQueue;
    @"PLCloudResourcePrefetchManager" _prefetchManager;
    @"PLCloudResourcePruneManager" _pruneManager;
    @"NSDate" _lastOperationDate;
    B _enqueuedOperation;
}

/* instance methods */
-[PLCloudResourceManager init];
-[PLCloudResourceManager dealloc];
-[PLCloudResourceManager stop];
-[PLCloudResourceManager initWithCPLManager:];
-[PLCloudResourceManager startAutomaticPrefetchOrPruneWithTimeout:];
-[PLCloudResourceManager statusForDebug:];
-[PLCloudResourceManager _runOnWorkQueueWithTransaction:block:];

@end

@interface PLCloudResourcePrefetchManager : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"PLCloudPhotoLibraryManager" _cplManager;
    @"NSMutableSet" _inflightResources;
    q _defaultPrefetchMode;
    @"NSDate" _lastCheckCPLBGDownloadDate;
    B _enqueuedCheckCPLBGDownload;
    @"NSObject<OS_dispatch_queue>" _workQueue;
}

/* class methods */
+[PLCloudResourcePrefetchManager _originalResourceTypes];
+[PLCloudResourcePrefetchManager _originalResourceTypesForMaster];
+[PLCloudResourcePrefetchManager _originalResourceTypesForAsset];
+[PLCloudResourcePrefetchManager _orderedPrefetchConditionStringsOnAssets];

/* instance methods */
-[PLCloudResourcePrefetchManager init];
-[PLCloudResourcePrefetchManager dealloc];
-[PLCloudResourcePrefetchManager stop];
-[PLCloudResourcePrefetchManager initWithCPLManager:];
-[PLCloudResourcePrefetchManager _runOnWorkQueueWithTransaction:block:];
-[PLCloudResourcePrefetchManager _reloadDownloadOriginalsSetting];
-[PLCloudResourcePrefetchManager _checkCPLBackgroundDownloadOperations];
-[PLCloudResourcePrefetchManager _startPrefetchNextBatch];
-[PLCloudResourcePrefetchManager _cleanupInflightResources];
-[PLCloudResourcePrefetchManager _canPrefetch];
-[PLCloudResourcePrefetchManager diskSpaceBudgetForNonThumbnails];
-[PLCloudResourcePrefetchManager _prefetchResources:shouldAutoPefetchNextBatch:];
-[PLCloudResourcePrefetchManager diskSpaceBudgetForThumbnails];
-[PLCloudResourcePrefetchManager _lastCompletePrefetchDate];
-[PLCloudResourcePrefetchManager _predicatesForThumbnails];
-[PLCloudResourcePrefetchManager _predicatesForNonThumbnails];
-[PLCloudResourcePrefetchManager _shouldPrefetchMemoryMovieCuratedAssets];
-[PLCloudResourcePrefetchManager _memoriesToPrefetch];
-[PLCloudResourcePrefetchManager _resourcesToPrefetchWithPredicates:budget:completionHandler:];
-[PLCloudResourcePrefetchManager _resourcesWithPredicate:limit:completionHandler:];
-[PLCloudResourcePrefetchManager _writeDownloadFinishedMarkerIfNeeded];
-[PLCloudResourcePrefetchManager _incrementPrefetchCountForPLCloudResources:];
-[PLCloudResourcePrefetchManager _identifierForResourceDownload:];
-[PLCloudResourcePrefetchManager _handlePrefetchError:forPLCloudResourceWithObjectID:];
-[PLCloudResourcePrefetchManager _resourcePredicateForCPLResourceType:additionalResourcePredicates:];
-[PLCloudResourcePrefetchManager _predicateForMaxFilesize:];
-[PLCloudResourcePrefetchManager _missingThumbnailConditionString];
-[PLCloudResourcePrefetchManager _assetPredicateForCPLResourceType:additionalAssetConditions:additionalResourcePredicates:];
-[PLCloudResourcePrefetchManager _masterPredicateForCPLResourceType:additionalAssetConditions:additionalResourcePredicates:];
-[PLCloudResourcePrefetchManager _resourcePredicatesToPrefetchForMemory:];
-[PLCloudResourcePrefetchManager _predicateForResourceCreatedAfterDate:];
-[PLCloudResourcePrefetchManager _missingLocalOriginalConditionString];
-[PLCloudResourcePrefetchManager _irisConditionString];
-[PLCloudResourcePrefetchManager _predicateForImageResourcePixelsLessOrEqual:];
-[PLCloudResourcePrefetchManager startAutomaticPrefetch];
-[PLCloudResourcePrefetchManager prefetchResource:forAssetsWithObjectIDs:];
-[PLCloudResourcePrefetchManager prefetchStatusForDebug:];
-[PLCloudResourcePrefetchManager prefetchResourcesWithPredicates:];
-[PLCloudResourcePrefetchManager _reloadDefaultDownload];

@end

@interface PLCloudResourcePruneManager : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"PLCloudPhotoLibraryManager" _cplManager;
    B _stopped;
    @"NSObject<OS_dispatch_queue>" _workQueue;
}

/* class methods */
+[PLCloudResourcePruneManager _orderedPruneConditionStringsOnAssets];
+[PLCloudResourcePruneManager _originalResourceTypes];
+[PLCloudResourcePruneManager _nonOriginalResourceTypes];

/* instance methods */
-[PLCloudResourcePruneManager init];
-[PLCloudResourcePruneManager dealloc];
-[PLCloudResourcePruneManager stop];
-[PLCloudResourcePruneManager initWithCPLManager:];
-[PLCloudResourcePruneManager _identifierForResource:];
-[PLCloudResourcePruneManager _runOnWorkQueueWithTransaction:block:];
-[PLCloudResourcePruneManager _handleCacheDeleteRegistration];
-[PLCloudResourcePruneManager diskSpaceToPrune];
-[PLCloudResourcePruneManager startAutomaticPruneWithBudget:];
-[PLCloudResourcePruneManager _purgeableAmount];
-[PLCloudResourcePruneManager pruneResources:inPhotoLibrary:];
-[PLCloudResourcePruneManager _fetchResourcesForPruningWithBatchHandler:budget:];
-[PLCloudResourcePruneManager _predicatesForPrune];
-[PLCloudResourcePruneManager _colorAwareResourceTypes];
-[PLCloudResourcePruneManager _localResourcesSize];
-[PLCloudResourcePruneManager _notOnDemandDownloadPredicate];
-[PLCloudResourcePruneManager _predicateForCPLResourceType:additionalAssetConditions:additionalResourcePredicates:];
-[PLCloudResourcePruneManager _onDemandDownloadPredicate];
-[PLCloudResourcePruneManager _updateLocalStateForPrunedResource:inPhotoLibrary:];
-[PLCloudResourcePruneManager _updateLocalSRGBFileForPrunedResource:inPhotoLibrary:];
-[PLCloudResourcePruneManager pruneStatusForDebug:];

@end

@interface PLCloudSharedAlbum : PLManagedAlbum <PLCloudSharedAlbumProtocol> {
    /* instance variables */
    B _deleteFromDBOnly;
}

@property (T@"NSOrderedSet",&,D,N) assets;
@property (Ts,D,N) cloudAlbumSubtype;
@property (T@"NSNumber",&,D,N) cloudRelationshipState;
@property (T@"NSNumber",&,D,N) cloudRelationshipStateLocal;
@property (T@"NSNumber",&,D,N) isOwned;
@property (T@"NSNumber",&,D,N) hasUnseenContent;
@property (T@"NSNumber",&,D,N) cloudOwnerEmailKey;
@property (TB,D,N) cloudNotificationsEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,&,N) uuid;
@property (T@"NSString",R,&,N) title;
@property (T@"NSString",R,C,N) localizedTitle;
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
@property (T@"NSString",&,D,N) cloudGUID;
@property (T@"NSDictionary",&,D,N) cloudMetadata;
@property (T@"NSString",&,D,N) cloudOwnerFirstName;
@property (T@"NSString",&,D,N) cloudOwnerLastName;
@property (T@"NSString",&,D,N) cloudOwnerFullName;
@property (T@"NSString",&,N) cloudOwnerEmail;
@property (T@"NSString",&,D,N) cloudOwnerHashedPersonID;
@property (TB,D,N) cloudOwnerIsWhitelisted;
@property (T@"NSDate",&,D,N) cloudSubscriptionDate;
@property (T@"NSString",&,D,N) publicURL;
@property (T@"NSOrderedSet",&,D,N) invitationRecords;
@property (T@"NSNumber",&,D,N) unseenAssetsCount;
@property (TQ) unseenAssetsCountIntegerValue;
@property (T@"NSNumber",&,D,N) cloudPublicURLEnabled;
@property (T@"NSNumber",&,D,N) cloudPublicURLEnabledLocal;
@property (T@"NSNumber",&,D,N) cloudMultipleContributorsEnabled;
@property (T@"NSNumber",&,D,N) cloudMultipleContributorsEnabledLocal;
@property (T@"NSDate",&,D,N) cloudLastInterestingChangeDate;
@property (T@"NSDate",&,D,N) cloudCreationDate;
@property (T@"NSDate",&,D,N) cloudLastContributionDate;
@property (T@"NSString",&,D,N) cloudPersonID;
@property (Ti,R) cloudRelationshipStateValue;
@property (Ti,R) cloudRelationshipStateLocalValue;
@property (T@"NSString",R,&,N) localizedSharedWithLabel;
@property (T@"NSOrderedSet",R,&,D,N) cloudAlbumSubscriberRecords;
@property (T@"NSDate",R,&,N) cloudFirstRecentBatchDate;

/* class methods */
+[PLCloudSharedAlbum entityInManagedObjectContext:];
+[PLCloudSharedAlbum allCloudSharedAlbumsInLibrary:];
+[PLCloudSharedAlbum localizedSharedByLabelWithFirstName:lastName:fullName:emailKey:isOwned:allowsEmail:];
+[PLCloudSharedAlbum cloudOwnerDisplayNameWithFirstName:lastName:fullName:emailKey:includingEmail:allowsEmail:];
+[PLCloudSharedAlbum entityName];
+[PLCloudSharedAlbum cloudSharedAlbumWithGUID:inLibrary:];

/* instance methods */
-[PLCloudSharedAlbum activityViewControllerPlaceholderItems:];
-[PLCloudSharedAlbum activityViewController:thumbnailForActivityType:];
-[PLCloudSharedAlbum activityViewControllerSubject:];
-[PLCloudSharedAlbum activityViewController:itemsForActivityType:];
-[PLCloudSharedAlbum delete];
-[PLCloudSharedAlbum awakeFromInsert];
-[PLCloudSharedAlbum prepareForDeletion];
-[PLCloudSharedAlbum willSave];
-[PLCloudSharedAlbum _expectedKeyAssets:];
-[PLCloudSharedAlbum deleteFromDatabaseOnly];
-[PLCloudSharedAlbum albumDirectoryPath];
-[PLCloudSharedAlbum persistRecoveryMetadata];
-[PLCloudSharedAlbum localizedSharedWithLabel];
-[PLCloudSharedAlbum localizedSharedByLabelAllowsEmail:];
-[PLCloudSharedAlbum cloudOwnerDisplayNameIncludingEmail:allowsEmail:];
-[PLCloudSharedAlbum updateCloudLastInterestingChangeDateWithDate:];
-[PLCloudSharedAlbum updateCloudLastContributionDateWithDate:];
-[PLCloudSharedAlbum getUnseenStartMarkerIndex:count:showsProgress:];
-[PLCloudSharedAlbum userDeleteSubscriberRecord:];
-[PLCloudSharedAlbum cloudOwnerEmail];
-[PLCloudSharedAlbum setCloudOwnerEmail:];
-[PLCloudSharedAlbum unseenAssetsCountIntegerValue];
-[PLCloudSharedAlbum setUnseenAssetsCountIntegerValue:];
-[PLCloudSharedAlbum cloudRelationshipStateValue];
-[PLCloudSharedAlbum cloudRelationshipStateLocalValue];
-[PLCloudSharedAlbum cloudAlbumSubscriberRecords];
-[PLCloudSharedAlbum cloudFirstRecentBatchDate];
-[PLCloudSharedAlbum hasUnseenContentBoolValue];
-[PLCloudSharedAlbum setHasUnseenContentBoolValue:];
-[PLCloudSharedAlbum isOwnedCloudSharedAlbum];
-[PLCloudSharedAlbum isFamilyCloudSharedAlbum];
-[PLCloudSharedAlbum isMultipleContributorCloudSharedAlbum];
-[PLCloudSharedAlbum canContributeToCloudSharedAlbum];
-[PLCloudSharedAlbum sortingComparator];
-[PLCloudSharedAlbum publishBatchOfOriginalAssets:withBatchCommentText:assetsSharingInfos:andTrimmedVideoPathInfo:isNewAlbum:];

@end

@interface PLCloudSharedAlbumInvitationRecord : PLManagedObject

@property (T@"NSString",&,D,N) albumGUID;
@property (T@"NSString",&,D,N) cloudGUID;
@property (T@"NSNumber",&,D,N) invitationState;
@property (T@"NSNumber",&,D,N) invitationStateLocal;
@property (T@"NSNumber",D,N) inviteeEmailKey;
@property (T@"NSString",D,N) inviteeHashedPersonID;
@property (T@"NSString",&,D,N) inviteeFirstName;
@property (T@"NSString",&,D,N) inviteeLastName;
@property (T@"NSString",&,D,N) inviteeFullName;
@property (TB,D,N) isMine;
@property (T@"NSDate",&,D,N) inviteeSubscriptionDate;
@property (T@"PLCloudSharedAlbum",&,D,N) album;
@property (T@"NSArray",R,N) inviteeEmails;
@property (T@"NSArray",R,N) inviteePhones;

/* class methods */
+[PLCloudSharedAlbumInvitationRecord entityInManagedObjectContext:];
+[PLCloudSharedAlbumInvitationRecord cloudSharedAlbumInvitationRecordsWithAlbumGUID:inLibrary:];
+[PLCloudSharedAlbumInvitationRecord entityName];
+[PLCloudSharedAlbumInvitationRecord insertNewInvitationRecordIntoAlbum:withFirstName:lastName:fullName:emails:phones:inLibrary:];
+[PLCloudSharedAlbumInvitationRecord cloudSharedAlbumInvitationRecordWithGUID:inLibrary:];

/* instance methods */
-[PLCloudSharedAlbumInvitationRecord init];
-[PLCloudSharedAlbumInvitationRecord dealloc];
-[PLCloudSharedAlbumInvitationRecord delete];
-[PLCloudSharedAlbumInvitationRecord awakeFromInsert];
-[PLCloudSharedAlbumInvitationRecord prepareForDeletion];
-[PLCloudSharedAlbumInvitationRecord willSave];
-[PLCloudSharedAlbumInvitationRecord setInviteeEmails:phones:];
-[PLCloudSharedAlbumInvitationRecord invitationStateDescription];
-[PLCloudSharedAlbumInvitationRecord inviteeEmails];
-[PLCloudSharedAlbumInvitationRecord inviteePhones];
-[PLCloudSharedAlbumInvitationRecord inviteeDisplayNameIncludingEmail:];

@end

@interface PLCloudSharedAssetSaveJob : PLCloudSharingJob {
    /* instance variables */
    B _replacingOriginalWithDerivative;
    @"AssetCollectionInfo" _currentAssetCollectionInfo;
    B _isVideo;
    @"NSString" _currentFilePath;
    @"NSString" _currentCloudAssetGUID;
    Q _currentCloudAssetMediaAssetType;
    @"NSString" _cloudAlbumGUID;
    @"NSString" _cloudPersonID;
    @"MSASAssetCollection" _currentCloudAssetCollection;
    @"NSArray" _assetCollectionInfos;
    @"NSArray" _cloudAssetGUIDsToDelete;
    q _jobType;
    @"NSDictionary" _mstreamdInfoDictionary;
}

@property (Tq,N,V_jobType) jobType;
@property (T@"NSDictionary",&,N,V_mstreamdInfoDictionary) mstreamdInfoDictionary;
@property (T@"NSString",&,N,V_currentFilePath) currentFilePath;
@property (T@"NSString",&,N,V_currentCloudAssetGUID) currentCloudAssetGUID;
@property (TQ,N,V_currentCloudAssetMediaAssetType) currentCloudAssetMediaAssetType;
@property (T@"NSString",&,N,V_cloudAlbumGUID) cloudAlbumGUID;
@property (T@"NSString",&,N,V_cloudPersonID) cloudPersonID;
@property (T@"MSASAssetCollection",&,N,V_currentCloudAssetCollection) currentCloudAssetCollection;
@property (T@"NSArray",&,N,V_assetCollectionInfos) assetCollectionInfos;
@property (TB,N,V_isVideo) isVideo;
@property (T@"NSArray",&,N,V_cloudAssetGUIDsToDelete) cloudAssetGUIDsToDelete;

/* class methods */
+[PLCloudSharedAssetSaveJob nextDCIMSaveFileURLForCloudPersonID:cloudAlbumGUID:fileExtension:];
+[PLCloudSharedAssetSaveJob processMetadataForAssetCollections:inAlbum:personID:info:];
+[PLCloudSharedAssetSaveJob _lightweightReimportPhotoCloudSharingAlbumInfoForAlbumWithCloudGUID:cloudPersonID:];
+[PLCloudSharedAssetSaveJob _lightweightReimportCacheDirectoryExists];
+[PLCloudSharedAssetSaveJob pathForInFlightAssetCollectionWithGUID:mediaAssetType:];
+[PLCloudSharedAssetSaveJob _dcimDirectoryForFileURL:];
+[PLCloudSharedAssetSaveJob downloadPendingAssetsForPersonID:info:];
+[PLCloudSharedAssetSaveJob saveCloudSharedAssetAtPath:forAssetCollection:mediaAssetType:albumGUID:personID:info:shouldPrioritize:];
+[PLCloudSharedAssetSaveJob deleteCloudSharedAssetsWithCloudGUIDs:info:];
+[PLCloudSharedAssetSaveJob replaceRecentlyUploadedOriginalWithDerivativeForCollection:inAlbum:personID:];
+[PLCloudSharedAssetSaveJob placeholderImageProperties];

/* instance methods */
-[PLCloudSharedAssetSaveJob init];
-[PLCloudSharedAssetSaveJob dealloc];
-[PLCloudSharedAssetSaveJob description];
-[PLCloudSharedAssetSaveJob run];
-[PLCloudSharedAssetSaveJob isVideo];
-[PLCloudSharedAssetSaveJob encodeToXPCObject:];
-[PLCloudSharedAssetSaveJob initFromXPCObject:connection:];
-[PLCloudSharedAssetSaveJob runDaemonSide];
-[PLCloudSharedAssetSaveJob daemonOperation];
-[PLCloudSharedAssetSaveJob currentFilePath];
-[PLCloudSharedAssetSaveJob cloudAlbumGUID];
-[PLCloudSharedAssetSaveJob currentCloudAssetGUID];
-[PLCloudSharedAssetSaveJob currentCloudAssetMediaAssetType];
-[PLCloudSharedAssetSaveJob cloudAssetGUIDsToDelete];
-[PLCloudSharedAssetSaveJob assetCollectionInfos];
-[PLCloudSharedAssetSaveJob mstreamdInfoDictionary];
-[PLCloudSharedAssetSaveJob jobType];
-[PLCloudSharedAssetSaveJob setCurrentFilePath:];
-[PLCloudSharedAssetSaveJob setCurrentCloudAssetMediaAssetType:];
-[PLCloudSharedAssetSaveJob setCurrentCloudAssetGUID:];
-[PLCloudSharedAssetSaveJob setCloudAlbumGUID:];
-[PLCloudSharedAssetSaveJob setCloudAssetGUIDsToDelete:];
-[PLCloudSharedAssetSaveJob setAssetCollectionInfos:];
-[PLCloudSharedAssetSaveJob setMstreamdInfoDictionary:];
-[PLCloudSharedAssetSaveJob setJobType:];
-[PLCloudSharedAssetSaveJob setCurrentCloudAssetCollection:];
-[PLCloudSharedAssetSaveJob isProcessingThumbnail];
-[PLCloudSharedAssetSaveJob executeDaemonOperationSaveAssetMetadataForCollectionsJobType];
-[PLCloudSharedAssetSaveJob executeDaemonOperationSaveAssetJobType];
-[PLCloudSharedAssetSaveJob executeDaemonOperationDeleteAssetJobType];
-[PLCloudSharedAssetSaveJob executeDaemonOperationReplaceRecentlyUploadedOriginalJobType];
-[PLCloudSharedAssetSaveJob executeDaemonOperationDownloadPendingAssetsJobType];
-[PLCloudSharedAssetSaveJob placeHolderKindFromAssetMetadataType:];
-[PLCloudSharedAssetSaveJob saveJobAssetWithPlaceholderKind:];
-[PLCloudSharedAssetSaveJob _parseISO6709String:outLatitude:outLongitude:];
-[PLCloudSharedAssetSaveJob _insertionIndexForAsset:inAlbum:];
-[PLCloudSharedAssetSaveJob _processInFlightCommentsForAsset:inAlbum:inPhotoLibrary:];
-[PLCloudSharedAssetSaveJob _updatePhotoIrisPropertiesIfNecessaryForAsset:inManagedObjectContext:];
-[PLCloudSharedAssetSaveJob _processSaveAssetWithPlaceholderKind:withAssetDataFilePath:];
-[PLCloudSharedAssetSaveJob _createPlaceHolderInSharedAlbum:];
-[PLCloudSharedAssetSaveJob attemptLightweightReimportAssetData];
-[PLCloudSharedAssetSaveJob currentCloudAssetCollection];
-[PLCloudSharedAssetSaveJob cloudPersonID];
-[PLCloudSharedAssetSaveJob setCloudPersonID:];
-[PLCloudSharedAssetSaveJob setIsVideo:];

@end

@interface PLCloudSharedComment : PLManagedObject

@property (T@"NSString",&,D,N) cloudGUID;
@property (T@"NSString",&,D,N) commenterHashedPersonID;
@property (T@"NSNumber",&,D,N) isDeletable;
@property (T@"NSNumber",&,D,N) isLike;
@property (T@"NSNumber",&,D,N) isCaption;
@property (T@"NSNumber",&,D,N) isBatchComment;
@property (T@"NSNumber",&,D,N) isMyComment;
@property (T@"NSString",&,D,N) commentText;
@property (T@"NSDate",&,D,N) commentDate;
@property (T@"NSDate",&,D,N) commentClientDate;
@property (T@"PLManagedAsset",&,D,N) commentedAsset;
@property (T@"PLManagedAsset",&,D,N) likedAsset;
@property (T@"PLCloudFeedCommentsEntry",&,D,N) cloudFeedCommentEntry;
@property (T@"PLCloudFeedCommentsEntry",&,D,N) cloudFeedLikeCommentEntry;
@property (TB,R,N) isLikeBoolValue;
@property (T@"NSString",R,N) commenterEmail;
@property (T@"NSString",R,N) commenterFirstName;
@property (T@"NSString",R,N) commenterLastName;
@property (T@"NSString",R,N) commenterFullName;
@property (T@"PLCloudFeedCommentsEntry",R,N) cloudFeedEntry;
@property (T@"NSString",&,D,N) commentType;

/* class methods */
+[PLCloudSharedComment entityInManagedObjectContext:];
+[PLCloudSharedComment insertNewCommentIntoAsset:commentDate:withText:isLike:isMyComment:inLibrary:];
+[PLCloudSharedComment cloudSharedCommentWithGUIDs:inLibrary:];
+[PLCloudSharedComment cloudSharedCommentWithGUID:inLibrary:];
+[PLCloudSharedComment entityName];

/* instance methods */
-[PLCloudSharedComment init];
-[PLCloudSharedComment dealloc];
-[PLCloudSharedComment asset];
-[PLCloudSharedComment awakeFromInsert];
-[PLCloudSharedComment prepareForDeletion];
-[PLCloudSharedComment willSave];
-[PLCloudSharedComment isInterestingForAlbumsSorting];
-[PLCloudSharedComment shouldNotifyAsBulletinWithMediaStreamInfo:asCaptionOnly:];
-[PLCloudSharedComment commenterEmail];
-[PLCloudSharedComment _isInterestingToUser];
-[PLCloudSharedComment commenterFirstName];
-[PLCloudSharedComment commenterLastName];
-[PLCloudSharedComment commenterFullName];
-[PLCloudSharedComment cloudFeedEntry];
-[PLCloudSharedComment commenterDisplayName];
-[PLCloudSharedComment canBeDeletedByUser];
-[PLCloudSharedComment isLikeBoolValue];

@end

@interface PLCloudSharedCommentsJob : PLCloudSharingJob {
    /* instance variables */
    q _jobType;
    @"NSArray" _msASComments;
    @"NSString" _commentGUID;
    @"NSString" _assetGUID;
    @"NSString" _albumGUID;
    @"NSDictionary" _mstreamdInfoDictionary;
}

@property (Tq,N,V_jobType) jobType;
@property (T@"NSArray",&,N,V_msASComments) msASComments;
@property (T@"NSString",&,N,V_commentGUID) commentGUID;
@property (T@"NSString",&,N,V_assetGUID) assetGUID;
@property (T@"NSString",&,N,V_albumGUID) albumGUID;
@property (T@"NSDictionary",&,N,V_mstreamdInfoDictionary) mstreamdInfoDictionary;

/* class methods */
+[PLCloudSharedCommentsJob locallyProcessAddedComments:assetGUID:albumGUID:info:];
+[PLCloudSharedCommentsJob publishCommentToServer:];
+[PLCloudSharedCommentsJob deleteSharedCommentFromServer:];
+[PLCloudSharedCommentsJob directoryPathForInFlightComments:];
+[PLCloudSharedCommentsJob locallyProcessDeletedComments:info:];

/* instance methods */
-[PLCloudSharedCommentsJob dealloc];
-[PLCloudSharedCommentsJob description];
-[PLCloudSharedCommentsJob run];
-[PLCloudSharedCommentsJob encodeToXPCObject:];
-[PLCloudSharedCommentsJob initFromXPCObject:connection:];
-[PLCloudSharedCommentsJob runDaemonSide];
-[PLCloudSharedCommentsJob daemonOperation];
-[PLCloudSharedCommentsJob shouldArchiveXPCToDisk];
-[PLCloudSharedCommentsJob albumGUID];
-[PLCloudSharedCommentsJob mstreamdInfoDictionary];
-[PLCloudSharedCommentsJob jobType];
-[PLCloudSharedCommentsJob setMstreamdInfoDictionary:];
-[PLCloudSharedCommentsJob setJobType:];
-[PLCloudSharedCommentsJob setAlbumGUID:];
-[PLCloudSharedCommentsJob setCommentGUID:];
-[PLCloudSharedCommentsJob setAssetGUID:];
-[PLCloudSharedCommentsJob setMsASComments:];
-[PLCloudSharedCommentsJob msASComments];
-[PLCloudSharedCommentsJob commentGUID];
-[PLCloudSharedCommentsJob assetGUID];
-[PLCloudSharedCommentsJob executeProcessServerNotificationOfCommentChanges];
-[PLCloudSharedCommentsJob executePublishCommentToServer];
-[PLCloudSharedCommentsJob executeDeleteCommentFromServer];

@end

@interface PLCloudSharedDeleteAlbumsJob : PLCloudSharingJob {
    /* instance variables */
    @"NSArray" _albumCloudGUIDsToDelete;
}

@property (T@"NSArray",&,N,V_albumCloudGUIDsToDelete) albumCloudGUIDsToDelete;

/* class methods */
+[PLCloudSharedDeleteAlbumsJob deleteLocalAlbumsForMSASAlbumGUIDs:];

/* instance methods */
-[PLCloudSharedDeleteAlbumsJob dealloc];
-[PLCloudSharedDeleteAlbumsJob description];
-[PLCloudSharedDeleteAlbumsJob run];
-[PLCloudSharedDeleteAlbumsJob encodeToXPCObject:];
-[PLCloudSharedDeleteAlbumsJob initFromXPCObject:connection:];
-[PLCloudSharedDeleteAlbumsJob runDaemonSide];
-[PLCloudSharedDeleteAlbumsJob daemonOperation];
-[PLCloudSharedDeleteAlbumsJob albumCloudGUIDsToDelete];
-[PLCloudSharedDeleteAlbumsJob setAlbumCloudGUIDsToDelete:];

@end

@interface PLCloudSharedUpdateAlbumMetadataJob : PLCloudSharingJob {
    /* instance variables */
    @"NSDictionary" _metadata;
}

@property (T@"NSDictionary",&,N,V_metadata) metadata;

/* class methods */
+[PLCloudSharedUpdateAlbumMetadataJob updateAlbumMetadata:];

/* instance methods */
-[PLCloudSharedUpdateAlbumMetadataJob dealloc];
-[PLCloudSharedUpdateAlbumMetadataJob description];
-[PLCloudSharedUpdateAlbumMetadataJob run];
-[PLCloudSharedUpdateAlbumMetadataJob encodeToXPCObject:];
-[PLCloudSharedUpdateAlbumMetadataJob initFromXPCObject:connection:];
-[PLCloudSharedUpdateAlbumMetadataJob runDaemonSide];
-[PLCloudSharedUpdateAlbumMetadataJob daemonOperation];
-[PLCloudSharedUpdateAlbumMetadataJob _argumentsDictionaryAsData:];
-[PLCloudSharedUpdateAlbumMetadataJob _argumentsDictionaryFromXPCEvent:];
-[PLCloudSharedUpdateAlbumMetadataJob metadata];
-[PLCloudSharedUpdateAlbumMetadataJob setMetadata:];

@end

@interface PLCloudSharingEnablingJob : PLCloudSharingJob {
    /* instance variables */
    B _enableSharing;
}

@property (TB,N,V_enableSharing) enableSharing;

/* class methods */
+[PLCloudSharingEnablingJob enableCloudSharing:];
+[PLCloudSharingEnablingJob deleteAllLocalSharedAlbumsInLibrary:keepPendingAlbums:withReason:];

/* instance methods */
-[PLCloudSharingEnablingJob description];
-[PLCloudSharingEnablingJob run];
-[PLCloudSharingEnablingJob encodeToXPCObject:];
-[PLCloudSharingEnablingJob initFromXPCObject:connection:];
-[PLCloudSharingEnablingJob runDaemonSide];
-[PLCloudSharingEnablingJob daemonOperation];
-[PLCloudSharingEnablingJob shouldArchiveXPCToDisk];
-[PLCloudSharingEnablingJob enableSharing];
-[PLCloudSharingEnablingJob setEnableSharing:];

@end

@interface PLCloudSharingInvitationChangeJob : PLCloudSharingJob {
    /* instance variables */
    @"NSArray" _MSASSharingRelationships;
    q _relationshipChangeType;
    @"NSString" _albumGUID;
    @"NSString" _resendInvitationGUID;
    q _jobType;
    @"NSDictionary" _mstreamdInfoDictionary;
}

@property (T@"NSArray",&,N,V_MSASSharingRelationships) MSASSharingRelationships;
@property (Tq,N,V_relationshipChangeType) relationshipChangeType;
@property (T@"NSString",&,N,V_albumGUID) albumGUID;
@property (T@"NSString",&,N,V_resendInvitationGUID) resendInvitationGUID;
@property (Tq,N,V_jobType) jobType;
@property (T@"NSDictionary",&,N,V_mstreamdInfoDictionary) mstreamdInfoDictionary;

/* class methods */
+[PLCloudSharingInvitationChangeJob saveServerStateLocallyForSharingACLRelationships:changeType:info:];
+[PLCloudSharingInvitationChangeJob saveServerStateLocallyForSharingInvitationRelationships:changeType:info:];
+[PLCloudSharingInvitationChangeJob sendServerPendingInvitationsForAlbumWithGUID:];
+[PLCloudSharingInvitationChangeJob resendPendingInvitationWithGUID:albumGUID:];

/* instance methods */
-[PLCloudSharingInvitationChangeJob dealloc];
-[PLCloudSharingInvitationChangeJob description];
-[PLCloudSharingInvitationChangeJob run];
-[PLCloudSharingInvitationChangeJob encodeToXPCObject:];
-[PLCloudSharingInvitationChangeJob initFromXPCObject:connection:];
-[PLCloudSharingInvitationChangeJob runDaemonSide];
-[PLCloudSharingInvitationChangeJob daemonOperation];
-[PLCloudSharingInvitationChangeJob shouldArchiveXPCToDisk];
-[PLCloudSharingInvitationChangeJob albumGUID];
-[PLCloudSharingInvitationChangeJob mstreamdInfoDictionary];
-[PLCloudSharingInvitationChangeJob jobType];
-[PLCloudSharingInvitationChangeJob setMstreamdInfoDictionary:];
-[PLCloudSharingInvitationChangeJob setJobType:];
-[PLCloudSharingInvitationChangeJob setAlbumGUID:];
-[PLCloudSharingInvitationChangeJob setMSASSharingRelationships:];
-[PLCloudSharingInvitationChangeJob setRelationshipChangeType:];
-[PLCloudSharingInvitationChangeJob setResendInvitationGUID:];
-[PLCloudSharingInvitationChangeJob MSASSharingRelationships];
-[PLCloudSharingInvitationChangeJob relationshipChangeType];
-[PLCloudSharingInvitationChangeJob resendInvitationGUID];
-[PLCloudSharingInvitationChangeJob executeSaveServerStateLocallyForSharingACLRelationships];
-[PLCloudSharingInvitationChangeJob executeSaveServerStateLocallyForSharingInvitationRelationships];
-[PLCloudSharingInvitationChangeJob executeSendServerPendingInvitationsForAlbumWithGUID];

@end

@interface PLCloudSharingJob : PLDaemonJob {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"NSString" _archiveFilename;
    B _shouldPrioritize;
}

@property (T@"PLPhotoLibrary",R,&,N) transientPhotoLibrary;
@property (TB,N,V_shouldPrioritize) shouldPrioritize;

/* class methods */
+[PLCloudSharingJob archiveDirectory];
+[PLCloudSharingJob recoveredEventsIgnoringEvent:];
+[PLCloudSharingJob deleteAllRecoveryEvents];

/* instance methods */
-[PLCloudSharingJob init];
-[PLCloudSharingJob dealloc];
-[PLCloudSharingJob initFromXPCObject:connection:];
-[PLCloudSharingJob serialOperationQueue];
-[PLCloudSharingJob runDaemonSide];
-[PLCloudSharingJob shouldArchiveXPCToDisk];
-[PLCloudSharingJob archiveXPCToDisk:];
-[PLCloudSharingJob shouldPrioritize];
-[PLCloudSharingJob runAndWaitForMessageToBeSent];
-[PLCloudSharingJob setShouldPrioritize:];
-[PLCloudSharingJob transientPhotoLibrary];

@end

@interface PLCloudSharingResetJob : PLCloudSharingJob

/* class methods */
+[PLCloudSharingResetJob resetAllLocalState];

/* instance methods */
-[PLCloudSharingResetJob run];
-[PLCloudSharingResetJob runDaemonSide];
-[PLCloudSharingResetJob daemonOperation];

@end

@interface PLCloudSharingViewedStateChangeJob : PLCloudSharingJob {
    /* instance variables */
    B _albumHasUnseenContent;
    B _assetCollectionHasUnreadComments;
    q _jobType;
    @"NSString" _albumGUID;
    q _albumUnviewedAssetCount;
    @"NSString" _assetCollectionGUID;
    @"NSDate" _assetCollectionLastViewedCommentDate;
}

@property (Tq,N,V_jobType) jobType;
@property (T@"NSString",&,N,V_albumGUID) albumGUID;
@property (TB,N,V_albumHasUnseenContent) albumHasUnseenContent;
@property (Tq,N,V_albumUnviewedAssetCount) albumUnviewedAssetCount;
@property (T@"NSString",&,N,V_assetCollectionGUID) assetCollectionGUID;
@property (TB,N,V_assetCollectionHasUnreadComments) assetCollectionHasUnreadComments;
@property (T@"NSDate",&,N,V_assetCollectionLastViewedCommentDate) assetCollectionLastViewedCommentDate;

/* class methods */
+[PLCloudSharingViewedStateChangeJob markAlbum:asHavingUnseenContent:];
+[PLCloudSharingViewedStateChangeJob updateUnviewedAssetCollectionCount:forAlbum:];
+[PLCloudSharingViewedStateChangeJob markAssetCollection:asHavingUnreadComments:inAlbum:];
+[PLCloudSharingViewedStateChangeJob setLastViewedCommentDate:forAssetCollection:inAlbum:];

/* instance methods */
-[PLCloudSharingViewedStateChangeJob dealloc];
-[PLCloudSharingViewedStateChangeJob description];
-[PLCloudSharingViewedStateChangeJob run];
-[PLCloudSharingViewedStateChangeJob encodeToXPCObject:];
-[PLCloudSharingViewedStateChangeJob initFromXPCObject:connection:];
-[PLCloudSharingViewedStateChangeJob runDaemonSide];
-[PLCloudSharingViewedStateChangeJob daemonOperation];
-[PLCloudSharingViewedStateChangeJob albumGUID];
-[PLCloudSharingViewedStateChangeJob jobType];
-[PLCloudSharingViewedStateChangeJob setJobType:];
-[PLCloudSharingViewedStateChangeJob setAlbumGUID:];
-[PLCloudSharingViewedStateChangeJob setAlbumHasUnseenContent:];
-[PLCloudSharingViewedStateChangeJob setAlbumUnviewedAssetCount:];
-[PLCloudSharingViewedStateChangeJob setAssetCollectionGUID:];
-[PLCloudSharingViewedStateChangeJob setAssetCollectionHasUnreadComments:];
-[PLCloudSharingViewedStateChangeJob setAssetCollectionLastViewedCommentDate:];
-[PLCloudSharingViewedStateChangeJob albumHasUnseenContent];
-[PLCloudSharingViewedStateChangeJob albumUnviewedAssetCount];
-[PLCloudSharingViewedStateChangeJob assetCollectionGUID];
-[PLCloudSharingViewedStateChangeJob assetCollectionHasUnreadComments];
-[PLCloudSharingViewedStateChangeJob assetCollectionLastViewedCommentDate];
-[PLCloudSharingViewedStateChangeJob _executeAlbumViewedStateChanged];
-[PLCloudSharingViewedStateChangeJob _executeAlbumUnviewedAssetCountChangedWithGroup];
-[PLCloudSharingViewedStateChangeJob _executeAssetCommentsReadStateChangedWithGroup];
-[PLCloudSharingViewedStateChangeJob _executeAssetLastViewedCommentDateChangedWithGroup];

@end

@interface PLCloudStorageInfo : NSObject {
    /* instance variables */
    q _totalBytes;
    q _availableBytes;
    q _usedBytes;
    q _cameraRollBackupBytes;
}

@property (Tq,N,V_totalBytes) totalBytes;
@property (Tq,N,V_availableBytes) availableBytes;
@property (Tq,N,V_usedBytes) usedBytes;
@property (Tq,N,V_cameraRollBackupBytes) cameraRollBackupBytes;

/* class methods */
+[PLCloudStorageInfo storageInfoWithTotal:available:used:cameraRollBackupBytes:];

/* instance methods */
-[PLCloudStorageInfo initWithTotalQuotaBytes:totalAvailableBytes:totalUsedBytes:cameraRollBackupBytes:];
-[PLCloudStorageInfo setTotalBytes:];
-[PLCloudStorageInfo setAvailableBytes:];
-[PLCloudStorageInfo usedBytes];
-[PLCloudStorageInfo setUsedBytes:];
-[PLCloudStorageInfo cameraRollBackupBytes];
-[PLCloudStorageInfo setCameraRollBackupBytes:];
-[PLCloudStorageInfo availableBytes];
-[PLCloudStorageInfo totalBytes];

@end

@interface PLCloudStreamShareJob : PLCloudSharingJob {
    /* instance variables */
    @"NSArray" _mediaSources;
    @"NSString" _albumCloudGUID;
    @"NSString" _albumName;
    @"NSString" _commentText;
    @"NSArray" _recipientsInfo;
}

@property (T@"NSArray",&,N,V_mediaSources) mediaSources;
@property (T@"NSString",&,N,V_albumCloudGUID) albumCloudGUID;
@property (T@"NSString",&,N,V_albumName) albumName;
@property (T@"NSString",&,N,V_commentText) commentText;
@property (T@"NSArray",&,N,V_recipientsInfo) recipientsInfo;

/* class methods */
+[PLCloudStreamShareJob publishMediaFromSources:toSharedAlbum:withCommentText:];
+[PLCloudStreamShareJob publishMediaFromSources:toNewSharedAlbumWithName:withCommentText:recipients:];

/* instance methods */
-[PLCloudStreamShareJob description];
-[PLCloudStreamShareJob run];
-[PLCloudStreamShareJob setMediaSources:];
-[PLCloudStreamShareJob setAlbumCloudGUID:];
-[PLCloudStreamShareJob addInfosForRecipients:];
-[PLCloudStreamShareJob encodeToXPCObject:];
-[PLCloudStreamShareJob mediaSources];
-[PLCloudStreamShareJob recipientsInfo];
-[PLCloudStreamShareJob albumCloudGUID];
-[PLCloudStreamShareJob initFromXPCObject:connection:];
-[PLCloudStreamShareJob setRecipientsInfo:];
-[PLCloudStreamShareJob executeDaemonOperation];
-[PLCloudStreamShareJob runDaemonSide];
-[PLCloudStreamShareJob daemonOperation];
-[PLCloudStreamShareJob shouldArchiveXPCToDisk];
-[PLCloudStreamShareJob albumName];
-[PLCloudStreamShareJob setAlbumName:];
-[PLCloudStreamShareJob commentText];
-[PLCloudStreamShareJob setCommentText:];

@end

@interface PLCloudTaskManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _pendingTaskForTaskIdentifier;
    @"NSMutableDictionary" _resourceForTaskIdentifier;
    @"NSMutableDictionary" _highPriorityResourceToTaskIdentifierMap;
    @"NSMutableDictionary" _lowPriorityResourceToTaskIdentifierMap;
}

/* instance methods */
-[PLCloudTaskManager init];
-[PLCloudTaskManager dealloc];
-[PLCloudTaskManager reset];
-[PLCloudTaskManager cancelTaskWithTaskIdentifier:];
-[PLCloudTaskManager getPendingTaskForTaskIdentifier:];
-[PLCloudTaskManager addProgressBlock:completionHandler:forResource:highPriority:withTaskIdentifier:];
-[PLCloudTaskManager createPendingTaskWithProgressBlock:completionHandler:forResource:highPriority:withTaskIdentifier:];
-[PLCloudTaskManager setPendingTaskWithTransferTask:withTaskIdentifier:];
-[PLCloudTaskManager reportCompletionForResource:withError:highPriority:];
-[PLCloudTaskManager reportProgress:forResource:highPriority:];
-[PLCloudTaskManager taskIdentifiersForResource:highPriority:];
-[PLCloudTaskManager _identifierForResource:];
-[PLCloudTaskManager setTaskIdentifiers:forResource:highPriority:];
-[PLCloudTaskManager taskForResource:highPriority:];
-[PLCloudTaskManager removeTaskIdentifiersForResource:highPriority:];
-[PLCloudTaskManager hasTaskIdentifierForResource:highPriority:];
-[PLCloudTaskManager firstTaskIdentifierForResource:highPriority:];

@end

@interface PLCloudUploadChanges : NSObject {
    /* instance variables */
    @"NSMutableArray" _insertedAssets;
    @"NSMutableArray" _updatedAssets;
    @"NSMutableSet" _adjustedAssetUuids;
    @"NSMutableSet" _propertyChangedAssetUuids;
    @"NSMutableSet" _faceChangedAssetUuids;
    @"NSMutableArray" _deletedAssets;
    @"NSMutableArray" _albumInserts;
    @"NSMutableArray" _albumChanges;
    @"NSMutableArray" _albumsToDelete;
    @"NSMutableArray" _memoryChanges;
    @"NSMutableArray" _memoriesToDelete;
    @"NSMutableArray" _personChanges;
    @"NSMutableArray" _personsToDelete;
    @"NSMutableArray" _faceCropChanges;
    @"NSMutableArray" _faceCropsToDelete;
    @"NSMutableSet" _updatedRelationship;
}

@property (T@"NSMutableArray",&,N,V_insertedAssets) insertedAssets;
@property (T@"NSMutableArray",&,N,V_updatedAssets) updatedAssets;
@property (T@"NSMutableSet",&,N,V_adjustedAssetUuids) adjustedAssetUuids;
@property (T@"NSMutableSet",&,N,V_propertyChangedAssetUuids) propertyChangedAssetUuids;
@property (T@"NSMutableSet",&,N,V_faceChangedAssetUuids) faceChangedAssetUuids;
@property (T@"NSMutableArray",&,N,V_deletedAssets) deletedAssets;
@property (T@"NSMutableArray",&,N,V_albumInserts) albumInserts;
@property (T@"NSMutableArray",&,N,V_albumChanges) albumChanges;
@property (T@"NSMutableArray",&,N,V_albumsToDelete) albumsToDelete;
@property (T@"NSMutableArray",&,N,V_memoryChanges) memoryChanges;
@property (T@"NSMutableArray",&,N,V_memoriesToDelete) memoriesToDelete;
@property (T@"NSMutableArray",&,N,V_personChanges) personChanges;
@property (T@"NSMutableArray",&,N,V_personsToDelete) personsToDelete;
@property (T@"NSMutableArray",&,N,V_faceCropChanges) faceCropChanges;
@property (T@"NSMutableArray",&,N,V_faceCropsToDelete) faceCropsToDelete;
@property (T@"NSMutableSet",&,N,V_updatedRelationship) updatedRelationship;

/* instance methods */
-[PLCloudUploadChanges init];
-[PLCloudUploadChanges dealloc];
-[PLCloudUploadChanges isEmpty];
-[PLCloudUploadChanges deletedAssets];
-[PLCloudUploadChanges insertedAssets];
-[PLCloudUploadChanges albumInserts];
-[PLCloudUploadChanges albumChanges];
-[PLCloudUploadChanges propertyChangedAssetUuids];
-[PLCloudUploadChanges adjustedAssetUuids];
-[PLCloudUploadChanges memoryChanges];
-[PLCloudUploadChanges personChanges];
-[PLCloudUploadChanges faceCropChanges];
-[PLCloudUploadChanges faceChangedAssetUuids];
-[PLCloudUploadChanges updatedRelationship];
-[PLCloudUploadChanges albumsToDelete];
-[PLCloudUploadChanges memoriesToDelete];
-[PLCloudUploadChanges personsToDelete];
-[PLCloudUploadChanges faceCropsToDelete];
-[PLCloudUploadChanges summaryDescription];
-[PLCloudUploadChanges setInsertedAssets:];
-[PLCloudUploadChanges setAdjustedAssetUuids:];
-[PLCloudUploadChanges setPropertyChangedAssetUuids:];
-[PLCloudUploadChanges setFaceChangedAssetUuids:];
-[PLCloudUploadChanges setDeletedAssets:];
-[PLCloudUploadChanges setAlbumInserts:];
-[PLCloudUploadChanges setAlbumChanges:];
-[PLCloudUploadChanges setAlbumsToDelete:];
-[PLCloudUploadChanges setMemoryChanges:];
-[PLCloudUploadChanges setMemoriesToDelete:];
-[PLCloudUploadChanges setPersonChanges:];
-[PLCloudUploadChanges setPersonsToDelete:];
-[PLCloudUploadChanges setFaceCropChanges:];
-[PLCloudUploadChanges setFaceCropsToDelete:];
-[PLCloudUploadChanges setUpdatedRelationship:];
-[PLCloudUploadChanges updatedAssets];
-[PLCloudUploadChanges setUpdatedAssets:];

@end

@interface PLConcurrentQueue : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"NSMutableArray" _internalQueue_pendingBlocks;
    q _internalQueue_usedWidth;
    @"NSObject<OS_dispatch_queue>" _targetQueue;
    q _width;
}

@property (T@"NSObject<OS_dispatch_queue>",R,N,V_targetQueue) targetQueue;
@property (Tq,R,N,V_width) width;

/* instance methods */
-[PLConcurrentQueue init];
-[PLConcurrentQueue dealloc];
-[PLConcurrentQueue width];
-[PLConcurrentQueue _internalQueue_tryDispatchingNextPendingBlock];
-[PLConcurrentQueue initWithTargetQueue:width:];
-[PLConcurrentQueue targetQueue];
-[PLConcurrentQueue dispatchAsync:];

@end

@interface PLConstraintsDirector : NSObject <PLForegroundObserver> {
    /* instance variables */
    B _didTransitionToOpportunisticDisallowed;
    B _photosAppInForeground;
    @"NSObject<OS_dispatch_source>" _bonusTimer;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLConstraintsDirector sharedConstraintsDirector];
+[PLConstraintsDirector _photoanalysisdIsRunning];

/* instance methods */
-[PLConstraintsDirector init];
-[PLConstraintsDirector dealloc];
-[PLConstraintsDirector informOpportunisticTasksAllowed:];
-[PLConstraintsDirector _disableAutoFGAndUserFGConstraints];
-[PLConstraintsDirector _addBonusTime];
-[PLConstraintsDirector foregroundMonitor:changedStateToForeground:context:];

@end

@interface PLContainerChangeNotification : PLChangeNotification {
    /* instance variables */
    @ _object;
    @"PLObjectSnapshot" _snapshot;
    @"NSArray" _changedObjects;
    B _didCalculateDiffs;
    B _shouldReload;
    @"NSIndexSet" _deletedIndexes;
    @"NSIndexSet" _insertedIndexes;
    @"NSIndexSet" _movedIndexes;
    ^{__CFArray=} _movedFromIndexes;
    @"NSIndexSet" _changedIndexes;
    B _countDidChange;
}

@property (TB,N,S_setDidCalculateDiffs:) _didCalculateDiffs;
@property (T@"PLManagedObject",R,&,N) _managedObject;
@property (T@"NSString",R,&,N) _contentRelationshipName;
@property (T@"NSArray",R,&,N) _changedObjects;
@property (T@"PLObjectSnapshot",R,&,N) snapshot;
@property (T@"NSString",R,&,N) _diffDescription;
@property (TB,R,N) countDidChange;
@property (T@"NSIndexSet",R,&,N,V_movedIndexes) movedIndexes;
@property (T^{__CFArray=},R,&,N,V_movedFromIndexes) movedFromIndexes;
@property (TB,R,N) shouldReload;
@property (T@"NSIndexSet",R,&,N) deletedIndexes;
@property (T@"NSIndexSet",R,&,N) insertedIndexes;
@property (TB,R,N) hasMoves;
@property (T@"NSIndexSet",R,&,N) changedIndexes;
@property (T@"NSIndexSet",R,&,N) changedIndexesRelativeToSnapshot;
@property (T@"NSArray",R,&,N) deletedObjects;
@property (T@"NSArray",R,&,N) insertedObjects;
@property (T@"NSArray",R,&,N) changedObjects;

/* instance methods */
-[PLContainerChangeNotification init];
-[PLContainerChangeNotification dealloc];
-[PLContainerChangeNotification name];
-[PLContainerChangeNotification _init];
-[PLContainerChangeNotification object];
-[PLContainerChangeNotification snapshot];
-[PLContainerChangeNotification insertedObjects];
-[PLContainerChangeNotification deletedObjects];
-[PLContainerChangeNotification enumerateMovesWithBlock:];
-[PLContainerChangeNotification changedIndexes];
-[PLContainerChangeNotification _managedObject];
-[PLContainerChangeNotification _calculateDiffs];
-[PLContainerChangeNotification _diffDescription];
-[PLContainerChangeNotification _calculateDiffsIfNecessary];
-[PLContainerChangeNotification _initWithObject:snapshot:changedObjects:];
-[PLContainerChangeNotification _getOldSet:newSet:];
-[PLContainerChangeNotification _changedObjects];
-[PLContainerChangeNotification _contentRelationshipName];
-[PLContainerChangeNotification countDidChange];
-[PLContainerChangeNotification changedIndexesRelativeToSnapshot];
-[PLContainerChangeNotification changedObjects];
-[PLContainerChangeNotification snapshotIndexForContainedObject:];
-[PLContainerChangeNotification movedIndexes];
-[PLContainerChangeNotification movedFromIndexes];
-[PLContainerChangeNotification _didCalculateDiffs];
-[PLContainerChangeNotification _setDidCalculateDiffs:];
-[PLContainerChangeNotification hasMoves];
-[PLContainerChangeNotification insertedIndexes];
-[PLContainerChangeNotification shouldReload];
-[PLContainerChangeNotification deletedIndexes];

@end

@interface PLDaemonJob : NSObject {
    /* instance variables */
    @"NSObject<OS_xpc_object>" _xpcReply;
    @"PLXPCTransaction" _transaction;
    @"NSObject<OS_xpc_object>" _connection;
}

@property (TB,R,N) clientWantsReply;
@property (T@"NSObject<OS_xpc_object>",N) xpcReply;
@property (T@"NSObject<OS_xpc_object>",R,&,N) connection;
@property (TB,R,N) replyIsError;
@property (T@"NSError",R,&,N) replyError;
@property (T@"NSObject<OS_xpc_object>",N) xpcReply;
@property (T@"NSObject<OS_xpc_object>",R,&,N,V_connection) connection;

/* class methods */
+[PLDaemonJob runDaemonSideWithXPCEvent:connection:];

/* instance methods */
-[PLDaemonJob dealloc];
-[PLDaemonJob run];
-[PLDaemonJob connection];
-[PLDaemonJob encodeToXPCObject:];
-[PLDaemonJob initFromXPCObject:connection:];
-[PLDaemonJob runDaemonSide];
-[PLDaemonJob sendToAssetsd];
-[PLDaemonJob daemonOperation];
-[PLDaemonJob shouldArchiveXPCToDisk];
-[PLDaemonJob xpcReply];
-[PLDaemonJob setXpcReply:];
-[PLDaemonJob handleReply];
-[PLDaemonJob sendToAssetsdWithReply];
-[PLDaemonJob clientWantsReply];
-[PLDaemonJob replyIsError];
-[PLDaemonJob replyError];
-[PLDaemonJob archiveXPCToDisk:];

@end

@interface PLDateRangeFormatter : NSObject {
    /* instance variables */
    B _autoUpdateOnChanges;
    B _includeDayNumbers;
    B _includeDayNumbersWhenMonthsDiffer;
    B _useRelativeDayFormatting;
    B _useShortMonths;
    B _useShortDaysInRanges;
    B _useTime;
    B _yearOnly;
    B _timeOnly;
    @"NSDateFormatter" __sameDayDateFormatter;
    @"NSDateFormatter" __sameDayNoYearDateFormatter;
    @"NSDateFormatter" __dayOfTheWeekDateFormatter;
    @"NSDateFormatter" __relativeDateFormatterDay;
    @"NSDateFormatter" __yearDateFormatter;
    ^{UDateIntervalFormat=} __monthDayIntervalFormat;
    ^{UDateIntervalFormat=} __monthDayNoYearIntervalFormat;
    ^{UDateIntervalFormat=} __differentMonthDayIntervalFormat;
    ^{UDateIntervalFormat=} __differentMonthDayNoYearIntervalFormat;
    ^{UDateIntervalFormat=} __dayOfTheWeekIntervalFormat;
    ^{UDateIntervalFormat=} __timeIntervalFormat;
    ^{UDateIntervalFormat=} __yearIntervalFormat;
    @"NSLocale" __currentLocale;
}

@property (T@"NSLocale",&,N,S_setCurrentLocale:,V__currentLocale) _currentLocale;
@property (T@"NSDateFormatter",R,&,N,V__sameDayDateFormatter) _sameDayDateFormatter;
@property (T@"NSDateFormatter",R,&,N,V__sameDayNoYearDateFormatter) _sameDayNoYearDateFormatter;
@property (T@"NSDateFormatter",R,&,N,V__dayOfTheWeekDateFormatter) _dayOfTheWeekDateFormatter;
@property (T@"NSDateFormatter",R,&,N,V__yearDateFormatter) _yearDateFormatter;
@property (T@"NSDateFormatter",R,&,N,V__relativeDateFormatterDay) _relativeDateFormatterDay;
@property (T^{UDateIntervalFormat=},R,N,V__monthDayIntervalFormat) _monthDayIntervalFormat;
@property (T^{UDateIntervalFormat=},R,N,V__monthDayNoYearIntervalFormat) _monthDayNoYearIntervalFormat;
@property (T^{UDateIntervalFormat=},R,N,V__differentMonthDayIntervalFormat) _differentMonthDayIntervalFormat;
@property (T^{UDateIntervalFormat=},R,N,V__differentMonthDayNoYearIntervalFormat) _differentMonthDayNoYearIntervalFormat;
@property (T^{UDateIntervalFormat=},R,N,V__dayOfTheWeekIntervalFormat) _dayOfTheWeekIntervalFormat;
@property (T^{UDateIntervalFormat=},R,N,V__timeIntervalFormat) _timeIntervalFormat;
@property (T^{UDateIntervalFormat=},R,N,V__yearIntervalFormat) _yearIntervalFormat;
@property (TB,N,V_includeDayNumbers) includeDayNumbers;
@property (TB,N,V_includeDayNumbersWhenMonthsDiffer) includeDayNumbersWhenMonthsDiffer;
@property (TB,N,V_useRelativeDayFormatting) useRelativeDayFormatting;
@property (TB,N,V_useShortMonths) useShortMonths;
@property (TB,N,V_useShortDaysInRanges) useShortDaysInRanges;
@property (TB,N,V_useTime) useTime;
@property (TB,N,V_yearOnly) yearOnly;
@property (TB,N,V_timeOnly) timeOnly;
@property (TB,N) autoUpdateOnChanges;

/* class methods */
+[PLDateRangeFormatter _dumpAllDateCombinationsWithFormatters];

/* instance methods */
-[PLDateRangeFormatter init];
-[PLDateRangeFormatter dealloc];
-[PLDateRangeFormatter _localeChanged:];
-[PLDateRangeFormatter _dayOfTheWeekDateFormatter];
-[PLDateRangeFormatter _setCurrentLocale:];
-[PLDateRangeFormatter _releaseUDateFormatter:];
-[PLDateRangeFormatter useShortMonths];
-[PLDateRangeFormatter includeDayNumbers];
-[PLDateRangeFormatter includeDayNumbersWhenMonthsDiffer];
-[PLDateRangeFormatter _sameMonthTemplate];
-[PLDateRangeFormatter _dayTemplate];
-[PLDateRangeFormatter useRelativeDayFormatting];
-[PLDateRangeFormatter _newUDateFormatterForLocale:template:];
-[PLDateRangeFormatter _dayDifferentMonthsTemplate];
-[PLDateRangeFormatter useShortDaysInRanges];
-[PLDateRangeFormatter _date:isWithinDaysInThePast:fromCurrentDate:];
-[PLDateRangeFormatter _date:isWithinDaysInThePast:];
-[PLDateRangeFormatter _dayOfTheWeekIntervalFormat];
-[PLDateRangeFormatter _formattedDateWithUDateFormatter:startDate:endDate:];
-[PLDateRangeFormatter _relativeDateFormatterDay];
-[PLDateRangeFormatter yearOnly];
-[PLDateRangeFormatter _yearIntervalFormat];
-[PLDateRangeFormatter _differentMonthDayNoYearIntervalFormat];
-[PLDateRangeFormatter _differentMonthDayIntervalFormat];
-[PLDateRangeFormatter _monthDayNoYearIntervalFormat];
-[PLDateRangeFormatter _monthDayIntervalFormat];
-[PLDateRangeFormatter _yearDateFormatter];
-[PLDateRangeFormatter _timeIntervalFormat];
-[PLDateRangeFormatter timeOnly];
-[PLDateRangeFormatter _sameDayNoYearDateFormatter];
-[PLDateRangeFormatter _sameDayDateFormatter];
-[PLDateRangeFormatter _formattedDateRangeWithStartDate:endDate:currentDate:];
-[PLDateRangeFormatter _significantTimeChange:];
-[PLDateRangeFormatter _invalidateFormats];
-[PLDateRangeFormatter _postChangeNotification];
-[PLDateRangeFormatter setIncludeDayNumbers:];
-[PLDateRangeFormatter setIncludeDayNumbersWhenMonthsDiffer:];
-[PLDateRangeFormatter setUseRelativeDayFormatting:];
-[PLDateRangeFormatter setUseShortMonths:];
-[PLDateRangeFormatter setUseShortDaysInRanges:];
-[PLDateRangeFormatter setUseTime:];
-[PLDateRangeFormatter setYearOnly:];
-[PLDateRangeFormatter setTimeOnly:];
-[PLDateRangeFormatter _dateCombinationWithStartDate:endDate:currentDate:dateFormatter:];
-[PLDateRangeFormatter _updateDateComponents:withValueValue:forCalendarUnit:];
-[PLDateRangeFormatter _dateCombinationAfterUpdatingCurrentDateWithStartDate:endDate:currentDate:dateFormatter:calendarUnit:value:];
-[PLDateRangeFormatter _dateCombinationAfterUpdatingStartAndEndDatesWithStartDate:endDate:currentDate:dateFormatter:calendarUnit:value:];
-[PLDateRangeFormatter _relativeCombinationsForDate:];
-[PLDateRangeFormatter _dumpDateCombinations];
-[PLDateRangeFormatter autoUpdateOnChanges];
-[PLDateRangeFormatter _dumpDateCombinationWithStartDate:endDate:currentDate:dateFormatter:];
-[PLDateRangeFormatter _updateCurrentDateAndDumpDateCombinationWithStartDate:endDate:currentDate:dateFormatter:calendarUnit:value:];
-[PLDateRangeFormatter _updateStartAndEndDatesAndDumpDateCombinationWithStartDate:endDate:currentDate:dateFormatter:calendarUnit:value:];
-[PLDateRangeFormatter useTime];
-[PLDateRangeFormatter _currentLocale];
-[PLDateRangeFormatter formattedDateRangeWithStartDate:endDate:];
-[PLDateRangeFormatter configureForFormatPreset:];
-[PLDateRangeFormatter setAutoUpdateOnChanges:];
-[PLDateRangeFormatter formattedDate:];

@end

@interface PLDeferredRebuildFace : PLManagedObject <PLFaceRebuildDescription>

@property (TB,R,N,GisHidden) hidden;
@property (TB,R,N,GisManual) manual;
@property (TB,R,N,GisRepresentative) representative;
@property (TB,R,N,GisNameSourceAuto) nameSourceAuto;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Td,R,N) centerX;
@property (Td,R,N) centerY;
@property (Td,R,N) size;
@property (Ti,R,N) faceAlgorithmVersion;
@property (T@"NSString",C,D,N) assetCloudGUID;
@property (T@"NSString",C,D,N) assetUUID;
@property (T@"NSString",C,D,N) personUUID;
@property (Td,D,N) centerX;
@property (Td,D,N) centerY;
@property (Td,D,N) size;
@property (TB,D,N) hidden;
@property (TB,D,N) manual;
@property (TB,D,N) representative;
@property (TB,D,N) rejected;
@property (TB,D,N) nameSourceAuto;
@property (Ti,D,N) faceAlgorithmVersion;

/* class methods */
+[PLDeferredRebuildFace insertInManagedObjectContext:];
+[PLDeferredRebuildFace deferredFacesWithAssetCloudGUID:inManagedObjectContext:];
+[PLDeferredRebuildFace entityName];

/* instance methods */
-[PLDeferredRebuildFace isHidden];
-[PLDeferredRebuildFace isManual];
-[PLDeferredRebuildFace isRepresentative];
-[PLDeferredRebuildFace isNameSourceAuto];

@end

@interface PLDelayedFiledSystemDeletions : NSObject {
    /* instance variables */
    @"NSMutableArray" _deletionInfos;
}

/* class methods */
+[PLDelayedFiledSystemDeletions waitForAllDelayedDeletionsToFinish];
+[PLDelayedFiledSystemDeletions appendDescriptionForEvent:toComponents:];
+[PLDelayedFiledSystemDeletions deletionsFromChangeHubEvent:];
+[PLDelayedFiledSystemDeletions filesystemDeletionQueue];

/* instance methods */
-[PLDelayedFiledSystemDeletions dealloc];
-[PLDelayedFiledSystemDeletions debugDescription];
-[PLDelayedFiledSystemDeletions addFilesystemDeletionInfo:];
-[PLDelayedFiledSystemDeletions deleteAllRemainingFilesAndThumbnailsWithPhotoLibrary:completionHandler:];
-[PLDelayedFiledSystemDeletions appendToXPCMessage:managedObjectContext:];
-[PLDelayedFiledSystemDeletions initWithFilesystemDeletionInfos:];

@end

@interface PLDelayedSaveActions : NSObject {
    /* instance variables */
    @"NSMapTable" _delayedMomentAssetDeletions;
    @"NSMutableArray" _delayedMomentAssetUpdates;
    @"NSMutableSet" _delayedCloudFeedDeletionEntries;
    @"NSMutableArray" _delayedCloudFeedAlbumUpdates;
    @"NSMutableArray" _delayedCloudFeedAssetInserts;
    @"NSMutableArray" _delayedCloudFeedAssetUpdates;
    @"NSMutableArray" _delayedCloudFeedCommentInserts;
    @"NSMutableArray" _delayedCloudFeedInvitationRecordUpdates;
    @"NSMutableArray" _delayedDupeAnalysisNormalInserts;
    @"NSMutableArray" _delayedDupeAnalysisCloudInserts;
    @"NSMutableSet" _delayedAssetsForFileSystemPersistency;
    @"NSMutableDictionary" _delayedSearchIndexUpdateUUIDs;
    @"NSMutableSet" _delayedAlbumCountUpdates;
    @"NSMutableDictionary" _delayedWorkerTypesToAnalyzeByAssetUUID;
    B _needsUpdateUnverifiedFaceCountThreshold;
    @"PLClientServerTransaction" _clientTransaction;
}

@property (T@"PLClientServerTransaction",R,&,N,V_clientTransaction) clientTransaction;

/* class methods */
+[PLDelayedSaveActions delayedMomentDataFromChangeHubEvent:insertsAndUpdates:deletes:];
+[PLDelayedSaveActions delayedCloudFeedDataFromChangeHubEvent:albumUpdates:assetInserts:assetUpdates:commentInserts:invitationRecordUpdates:deletionEntries:];
+[PLDelayedSaveActions delayedDupeAnalysisDataFromChangeHubEvent:normalInserts:cloudInserts:];
+[PLDelayedSaveActions delayedSearchIndexUpdatesFromChangeHubEvent:updates:];
+[PLDelayedSaveActions delayedAlbumCountUpdatesFromChangeHubEvent:countUpdates:];
+[PLDelayedSaveActions delayedAssetsForFileSystemPersistencyUpdatesFromChangeHubEvent:assetUpdates:];

/* instance methods */
-[PLDelayedSaveActions dealloc];
-[PLDelayedSaveActions recordAlbumCountUpdate:];
-[PLDelayedSaveActions recordAlbumForSearchIndexUpdate:];
-[PLDelayedSaveActions recordAssetForMomentUpdate:];
-[PLDelayedSaveActions recordAssetForCloudFeedUpdate:];
-[PLDelayedSaveActions recordAssetForDupeAnalysis:];
-[PLDelayedSaveActions recordAssetForSearchIndexUpdate:];
-[PLDelayedSaveActions recordAssetForAlbumCountUpdate:];
-[PLDelayedSaveActions initWithClientTransaction:];
-[PLDelayedSaveActions appendDelayedCloudFeedDataToXPCMessage:];
-[PLDelayedSaveActions appendDelayedMomentDataToXPCMessage:];
-[PLDelayedSaveActions appendDelayedDupeAnalysisToXPCMessage:];
-[PLDelayedSaveActions appendDelayedAssetsForFileSystemPersistencyUpdate:];
-[PLDelayedSaveActions appendDelayedSearchIndexUpdatesToXPCMessage:];
-[PLDelayedSaveActions appendDelayedAlbumCountUpdatesToXPCMessage:];
-[PLDelayedSaveActions popDelayedCloudFeedAlbumUpdates:assetInserts:assetUpdates:commentInserts:invitationRecordUpdates:deletionEntries:];
-[PLDelayedSaveActions popDelayedMomentInsertsAndUpdates:deletes:];
-[PLDelayedSaveActions popDelayedDupeAnalysisNormalInserts:cloudInserts:];
-[PLDelayedSaveActions popDelayedAssetsForFilesystemPersistencyUpdates:];
-[PLDelayedSaveActions popDelayedSearchIndexUpdates:];
-[PLDelayedSaveActions popDelayedAlbumCountUpdates:];
-[PLDelayedSaveActions popDelayedAssetsForAnalysis:];
-[PLDelayedSaveActions popNeedsUdpateUnverifiedFaceCountThreshold];
-[PLDelayedSaveActions recordDetectedFaceForSearchIndexUpdate:];
-[PLDelayedSaveActions recordPersonReferenceForSearchIndexUpdate:];
-[PLDelayedSaveActions recordAssetForAnalysis:workerFlags:workerType:];
-[PLDelayedSaveActions recordAlbumForCloudFeedUpdate:];
-[PLDelayedSaveActions recordInvitationRecordForCloudFeedUpdate:];
-[PLDelayedSaveActions recordCommentForCloudFeedUpdate:];
-[PLDelayedSaveActions recordAssetForFileSystemPersistencyUpdate:];
-[PLDelayedSaveActions recordAdditionalAssetAttributesForSearchIndexUpdate:];
-[PLDelayedSaveActions recordMemoryForSearchIndexUpdate:];
-[PLDelayedSaveActions clientTransaction];
-[PLDelayedSaveActions persistDelayedActionsScope:];
-[PLDelayedSaveActions _recordDelayedMomentAssetDeletionsDictionary:forKey:];
-[PLDelayedSaveActions _recordDelayedMomentAssetUpdates:];
-[PLDelayedSaveActions _recordDelayedCloudFeedDeletionEntries:];
-[PLDelayedSaveActions _recordDelayedCloudFeedAlbumUpdate:];
-[PLDelayedSaveActions _recordDelayedCloudFeedAssetInsert:];
-[PLDelayedSaveActions _recordDelayedCloudFeedCommentInsert:];
-[PLDelayedSaveActions _recordDelayedCloudFeedInvitationRecordUpdate:];
-[PLDelayedSaveActions _recordStreamAssetForDupeAnalysis:];
-[PLDelayedSaveActions _recordNormalAssetForDupeAnalysis:];
-[PLDelayedSaveActions _recordManagedObjectUUID:forSearchIndexUpdateKey:];
-[PLDelayedSaveActions _recordAssetUUIDForSearchIndexUpdate:isInsert:];
-[PLDelayedSaveActions _recordPersonUUIDInsertForSearchIndexUpdate:];
-[PLDelayedSaveActions _recordAssetForSearchIndexUpdate:];
-[PLDelayedSaveActions _recordDetectedFaceUUIDInsertForSearchIndexUpdate:];
-[PLDelayedSaveActions _recordAlbumUUIDForSearchIndexUpdate:isInsert:];
-[PLDelayedSaveActions _recordMemoryUUIDForSearchIndexUpdate:isInsert:];
-[PLDelayedSaveActions _recordDelayedAlbumCountUpdate:];
-[PLDelayedSaveActions _recordDelayedCloudFeedAssetUpdate:];
-[PLDelayedSaveActions recordPersonForSearchIndexUpdate:];
-[PLDelayedSaveActions recordNeedsUpdateUnverifiedFaceCountThreshold];

@end

@interface PLDescriptionBuilder : NSObject {
    /* instance variables */
    @"NSObject" _object;
    @"NSMutableString" _description;
    @"NSString" _separator;
    @"_PLDescriptionStyle" _style;
}

@property (T@"NSString",C,N,V_separator) separator;

/* class methods */
+[PLDescriptionBuilder descriptionBuilderWithObject:];
+[PLDescriptionBuilder plainMultiLineDescriptionBuilder];
+[PLDescriptionBuilder plainDescriptionBuilder];

/* instance methods */
-[PLDescriptionBuilder dealloc];
-[PLDescriptionBuilder appendName:object:];
-[PLDescriptionBuilder setSeparator:];
-[PLDescriptionBuilder appendName:boolValue:];
-[PLDescriptionBuilder appendName:integerValue:];
-[PLDescriptionBuilder separator];
-[PLDescriptionBuilder build];
-[PLDescriptionBuilder initWithObject:style:];

@end

@interface PLDetectedFace : PLManagedObject <PLSyncableDetectedFace>

@property (T@"NSSet",&,N) rejectedPersons;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Td,N) centerX;
@property (Td,N) centerY;
@property (Td,N) size;
@property (Ti,N) faceAlgorithmVersion;
@property (T@"NSDate",C,N) adjustmentVersion;
@property (T@"<PLSyncablePerson>",&,N) person;
@property (T@"<PLSyncablePerson>",&,N) personBeingKeyFace;
@property (Ti,N) sourceWidth;
@property (Ti,N) sourceHeight;
@property (TB,N) manual;
@property (TB,N) hidden;
@property (TB,N) nameSourceUser;
@property (Ts,N) cloudLocalState;
@property (T@"PLManagedAsset",&,D,N) asset;
@property (T@"PLFaceCrop",&,D,N) faceCrop;
@property (T@"PLDetectedFaceGroup",&,D,N) faceGroup;
@property (T@"PLDetectedFaceprint",&,D,N) faceprint;
@property (T@"PLPerson",&,D,N) person;
@property (T@"PLPerson",&,D,N) personBeingKeyFace;
@property (T@"NSSet",&,D,N) rejectedPersons;
@property (T@"PLDetectedFaceGroup",&,D,N) faceGroupBeingKeyFace;
@property (T@"NSString",&,D,N) uuid;
@property (Ti,D,N) sourceWidth;
@property (Ti,D,N) sourceHeight;
@property (Td,D,N) centerX;
@property (Td,D,N) centerY;
@property (Td,D,N) size;
@property (Td,D,N) leftEyeX;
@property (Td,D,N) leftEyeY;
@property (Td,D,N) rightEyeX;
@property (Td,D,N) rightEyeY;
@property (Td,D,N) mouthX;
@property (Td,D,N) mouthY;
@property (TB,D,N) hidden;
@property (TB,D,N) isInTrash;
@property (TB,D,N) manual;
@property (TB,D,N) hasSmile;
@property (Td,D,N) blurScore;
@property (TB,D,N) isLeftEyeClosed;
@property (TB,D,N) isRightEyeClosed;
@property (T@"NSString",&,D,N) masterIdentifier;
@property (Ti,D,N) nameSource;
@property (Ts,D,N) confirmedFaceCropGenerationState;
@property (T@"NSSet",&,D,N) rejectedPersonsNeedingFaceCrops;
@property (T@"NSDate",&,D,N) adjustmentVersion;
@property (Td,D,N) poseRoll;
@property (Td,D,N) poseYaw;
@property (Td,D,N) posePitch;
@property (Ti,D,N) faceAlgorithmVersion;
@property (Td,D,N) expressionConfidence;
@property (Ti,D,N) expressionType1;
@property (Td,D,N) expressionScore1;
@property (Ti,D,N) expressionType2;
@property (Td,D,N) expressionScore2;
@property (Ti,D,N) expressionType3;
@property (Td,D,N) expressionScore3;
@property (Ti,D,N) clusterSequenceNumber;
@property (Ti,D,N) qualityMeasure;
@property (Ts,D,N) cloudLocalState;
@property (TB,R,D,N) assetVisible;

/* class methods */
+[PLDetectedFace syncableFacesToUploadInitiallyInLibrary:limit:];
+[PLDetectedFace entityInManagedObjectContext:];
+[PLDetectedFace insertInManagedObjectContext:];
+[PLDetectedFace enumerateAssetUUIDsForSearchIndexingWithDetctedFaceUUIDs:managedObjectContext:assetUUIDHandler:];
+[PLDetectedFace countOfHiddenFacesOnAssetsWithObjectIDs:inManagedObjectContext:];
+[PLDetectedFace facesSyncFeatureEnabled];
+[PLDetectedFace detectedFaceWithUUID:inManagedObjectContext:];
+[PLDetectedFace userCuratedFacePredicate];
+[PLDetectedFace batchFetchDetectedFacesByAssetUUIDWithAssetUUIDs:predicate:completion:];
+[PLDetectedFace batchFetchKeyFacesByPersonUUIDWithPersonUUIDs:completion:];
+[PLDetectedFace predicatesToExcludeNonVisibleFaces];
+[PLDetectedFace predicatesForFacesNeedingFaceCropGeneration];
+[PLDetectedFace resetCloudStateInPhotoLibrary:];
+[PLDetectedFace findExistingFaceMatchingDimension:inFaces:];
+[PLDetectedFace _syncableFacesPredicate];
+[PLDetectedFace _facesMatchingPredicate:limit:inPhotoLibrary:];
+[PLDetectedFace resetAssetForAllSyncableFacesInManagedObjectContext:error:];
+[PLDetectedFace entityName];

/* instance methods */
-[PLDetectedFace delete];
-[PLDetectedFace supportsCloudUpload];
-[PLDetectedFace debugLogDescription];
-[PLDetectedFace awakeFromInsert];
-[PLDetectedFace willSave];
-[PLDetectedFace isSyncableChange];
-[PLDetectedFace _updateFileSystemPersistenceIfNeededWithManagedObjectContext:];
-[PLDetectedFace _updateFaceGroupIfNeeded];
-[PLDetectedFace _verifyAssetRelationship];
-[PLDetectedFace removeFaceprint];
-[PLDetectedFace addRejectedPerson:];
-[PLDetectedFace addRejectedPersonNeedingFaceCrops:];
-[PLDetectedFace nameSourceUser];
-[PLDetectedFace setNameSourceUser:];
-[PLDetectedFace _isTrainingFace];
-[PLDetectedFace cvmlPhotosFaceRepresentationSourceWidth];
-[PLDetectedFace cvmlPhotosFaceRepresentationSourceHeight];
-[PLDetectedFace cvmlPhotosFaceRepresentationCenterX];
-[PLDetectedFace cvmlPhotosFaceRepresentationCenterY];
-[PLDetectedFace cvmlPhotosFaceRepresentationSize];

@end

@interface PLDetectedFaceGroup : PLManagedObject

@property (T@"NSString",&,D,N) uuid;
@property (T@"NSSet",&,D,N) detectedFaces;
@property (Ti,D,N) unnamedFaceCount;
@property (T@"PLPerson",&,D,N) associatedPerson;
@property (T@"PLDetectedFace",D,N) keyFace;
@property (Ts,D,N) personBuilderState;

/* class methods */
+[PLDetectedFaceGroup entityInManagedObjectContext:];
+[PLDetectedFaceGroup insertInManagedObjectContext:];
+[PLDetectedFaceGroup entityName];

/* instance methods */
-[PLDetectedFaceGroup awakeFromInsert];
-[PLDetectedFaceGroup mutableDetectedFaces];
-[PLDetectedFaceGroup refreshFaces];

@end

@interface PLDetectedFaceprint : PLManagedObject

@property (T@"PLDetectedFace",&,D,N) face;
@property (Ti,D,N) faceprintVersion;
@property (T@"NSData",&,D,N) data;

/* class methods */
+[PLDetectedFaceprint entityInManagedObjectContext:];
+[PLDetectedFaceprint insertInManagedObjectContext:];
+[PLDetectedFaceprint entityName];

@end

@interface PLDeviceConfiguration : NSObject {
    /* instance variables */
    B _isPad;
    B _isTV;
    B _isWatch;
    B _isRidingCrudSnow;
    B _isRidingPowderSnow;
    B _isRetina;
    d _screenScale;
    {CGSize="width"d"height"d} _logicalScreenSize;
}

@property (TB,N,V_isRetina) isRetina;
@property (TB,N,V_isPad) isPad;
@property (TB,N,V_isTV) isTV;
@property (TB,N,V_isWatch) isWatch;
@property (Td,R,N,V_screenScale) screenScale;
@property (TB,R,N,V_isRidingCrudSnow) isRidingCrudSnow;
@property (TB,R,N,V_isRidingPowderSnow) isRidingPowderSnow;
@property (T{CGSize=dd},R,N,V_logicalScreenSize) logicalScreenSize;
@property (TB,R,D,N) shouldUseNanoThumbnailFormats;

/* class methods */
+[PLDeviceConfiguration defaultDeviceConfiguration];

/* instance methods */
-[PLDeviceConfiguration description];
-[PLDeviceConfiguration screenScale];
-[PLDeviceConfiguration shouldUseNanoThumbnailFormats];
-[PLDeviceConfiguration isTV];
-[PLDeviceConfiguration isRetina];
-[PLDeviceConfiguration isRidingPowderSnow];
-[PLDeviceConfiguration isRidingCrudSnow];
-[PLDeviceConfiguration initWithLogicalScreenSize:screenScale:deviceClass:isRidingCrudSnow:isRidingPowderSnow:];
-[PLDeviceConfiguration setIsTV:];
-[PLDeviceConfiguration logicalScreenSize];
-[PLDeviceConfiguration setIsRetina:];
-[PLDeviceConfiguration setIsPad:];
-[PLDeviceConfiguration isPad];
-[PLDeviceConfiguration isWatch];
-[PLDeviceConfiguration setIsWatch:];

@end

@interface PLDiagnosticsUtilities : NSObject

/* class methods */
+[PLDiagnosticsUtilities memoriesAndRelatedDiagnosticsOutputURL];
+[PLDiagnosticsUtilities miroDiagnosticsOutputURL];
+[PLDiagnosticsUtilities isMemoriesAndRelatedDiagnosticFolderEmpty];
+[PLDiagnosticsUtilities isMiroDiagnosticFolderEmpty];
+[PLDiagnosticsUtilities createOrEmptyMemoriesRelatedSnapshotOutputFolder];
+[PLDiagnosticsUtilities collectMomentsStatWithLibraryContext:completionBlock:];
+[PLDiagnosticsUtilities collectCollectionsStatWithLibraryContext:completionBlock:];
+[PLDiagnosticsUtilities collectYearsStatWithLibraryContext:completionBlock:];

@end

@interface PLDisconnectedDatabaseCreatorManagedObjectContext : PLManagedObjectContext

/* class methods */
+[PLDisconnectedDatabaseCreatorManagedObjectContext _shouldRequestModelMigratorCreateDatabaseOnRebuildAndRetry];
+[PLDisconnectedDatabaseCreatorManagedObjectContext canMergeRemoteChanges];

/* instance methods */
-[PLDisconnectedDatabaseCreatorManagedObjectContext connectToChangeHub];
-[PLDisconnectedDatabaseCreatorManagedObjectContext disconnectFromChangeHub];

@end

@interface PLDiskSpaceManagement : NSObject

/* class methods */
+[PLDiskSpaceManagement _performCloudSharingSpaceManagementWithBytesToPurge:shouldFreeSpace:fromPhotoLibrary:keepRecentlyViewedAssets:];
+[PLDiskSpaceManagement _scanFilesInReimportPhotoCloudSharingDataDirectoryShouldFreeSpace:bytesToPurge:];
+[PLDiskSpaceManagement _scanFilesInCloudSharingCacheDataDirectoryShouldFreeSpace:bytesToPurge:];
+[PLDiskSpaceManagement _processCloudSharedAsset:shouldFreeSpace:];
+[PLDiskSpaceManagement _scanFilesInPhotoMetadataDirectoryShouldFreeSpace:bytesToPurge:skipAssets:];
+[PLDiskSpaceManagement _scanAndDeleteCacheFilesInDirectory:shouldFreeSpace:bytesToPurge:];
+[PLDiskSpaceManagement purgeCloudSharingAssetsIfNotRecentlyViewedFromPhotoLibrary:];
+[PLDiskSpaceManagement performCloudSharingSpaceManagementWithBytesToPurge:shouldFreeSpace:fromPhotoLibrary:];
+[PLDiskSpaceManagement purgeExpiredOutboundSharingAssets];

@end

@interface PLDupeManager : NSObject {
    /* instance variables */
    @"NSMutableArray" _normalAssetsObjectIDsToAnalyze;
    @"NSMutableDictionary" _cloudAssetsToAnalyze;
    @"NSMutableArray" _assetsWithUpdatedVisibility;
    B _doneWithCloudAssets;
    B _isRebuilding;
    @"NSMutableSet" _normalInserts;
    @"NSMutableSet" _cloudInserts;
    @"PLPhotoLibrary" _photoLibrary;
    q _once;
    @"NSCountedSet" _pauseReasons;
    @"NSSet" _softPauseReasons;
    d _rebuildStartTime;
}

@property (T@"PLPhotoLibrary",R,N) photoLibrary;

/* class methods */
+[PLDupeManager sharedInstance];
+[PLDupeManager hashForAsset:];
+[PLDupeManager resetDupesAnalysisForOfflineStore:];
+[PLDupeManager placeholderHash];
+[PLDupeManager _resetDupesAnalysisInManagedObjectContext:];
+[PLDupeManager _hashForFileAtPath:utiType:];
+[PLDupeManager _setPlaceHolderHashOnAsset:];
+[PLDupeManager _computeHashForAsset:];

/* instance methods */
-[PLDupeManager init];
-[PLDupeManager dealloc];
-[PLDupeManager pauseAnalysisWithReason:];
-[PLDupeManager resumeAnalysisWithReason:];
-[PLDupeManager resetDupesAnalysis];
-[PLDupeManager analyzeDupesWithNormalInserts:cloudInserts:completionHandler:];
-[PLDupeManager persistPublicGlobalUUIDsForAssets:completionHandler:];
-[PLDupeManager launchDupeAnalysisIfNeeded];
-[PLDupeManager _updateVisibilityState:forAsset:];
-[PLDupeManager _noteAssetVisibilityDidChange:];
-[PLDupeManager _duplicateCloudAssetForHash:orPublicGlobalUUID:];
-[PLDupeManager _removeCloudAssetFromAnalysis:];
-[PLDupeManager _prepareCloudAssetsToAnalyzeForManagedObjectContext:];
-[PLDupeManager _analyzeDupeForNormalAsset:];
-[PLDupeManager _analyzeDupesForRebuild];
-[PLDupeManager _continueAnalysisForRebuild];
-[PLDupeManager _computeCloudAssetHashesForManagedObjectContext:];
-[PLDupeManager _continueAnalysisForRebuildOrPause];
-[PLDupeManager _analyzeNormalAssetsForManagedObjectContext:];
-[PLDupeManager _computeAssetHashesForManagedObjectContext:];
-[PLDupeManager _adjustCloudAssetVisibilityStateForManagedObjectContext:];
-[PLDupeManager _performAnalysisTransaction:completionHandler:];
-[PLDupeManager _analyzeDupeForCloudAssetsAndHashes:andPublicGlobalUUIDs:forManagedObjectContext:];
-[PLDupeManager _analyzeDupes];
-[PLDupeManager _analyzeDupesForNormalInsertsForManagedObjectContext:];
-[PLDupeManager _continueAnalysis];
-[PLDupeManager _analyzeDupesForCloudInsertsForManagedObjectContext:];
-[PLDupeManager _resetSoftPauseReasons];
-[PLDupeManager photoLibrary];

@end

@interface PLEmailAddressManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _keysForEmails;
    @"NSMutableDictionary" _emailsForKey;
    i _maxKey;
    @"NSString" _plistPath;
}

/* class methods */
+[PLEmailAddressManager sharedManager];

/* instance methods */
-[PLEmailAddressManager dealloc];
-[PLEmailAddressManager _loadDictionariesIfNeeded];
-[PLEmailAddressManager emailAddressForKey:];
-[PLEmailAddressManager keyForEmailAddress:];

@end

@interface PLFaceCrop : PLManagedObject

@property (Ts,D,N) cloudLocalState;
@property (Ts,D,N) type;
@property (Ts,D,N) state;
@property (T@"NSString",C,D,N) uuid;
@property (T@"NSData",&,D,N) resourceData;
@property (T@"PLPerson",&,D,N) person;
@property (T@"PLDetectedFace",&,D,N) face;
@property (T@"PLManagedAsset",&,D,N) asset;

/* class methods */
+[PLFaceCrop faceCropsToUploadInPhotoLibrary:limit:];
+[PLFaceCrop faceCropsWithUUIDs:inPhotoLibrary:];
+[PLFaceCrop entityInManagedObjectContext:];
+[PLFaceCrop resetCloudStateInPhotoLibrary:];
+[PLFaceCrop insertOrUpdateWithCPLFaceCrop:inPhotoLibrary:];
+[PLFaceCrop _faceCropsMatchingPredicate:limit:inPhotoLibrary:];
+[PLFaceCrop insertIntoPhotoLibrary:withUUID:resourceData:type:];
+[PLFaceCrop allFaceCropsInPhotoLibrary:];
+[PLFaceCrop entityName];

/* instance methods */
-[PLFaceCrop debugDescription];
-[PLFaceCrop supportsCloudUpload];
-[PLFaceCrop cplFaceCropChange];
-[PLFaceCrop prepareForDeletion];
-[PLFaceCrop isSyncableChange];

@end

@interface PLFaceDetectingImageSource : PLPhotoLibraryImageSource

/* instance methods */
-[PLFaceDetectingImageSource sourceIdentifier];
-[PLFaceDetectingImageSource newImageForAsset:createMetadata:];

@end

@interface PLFaceDimension : NSObject <CVMLPhotosFaceRepresentation> {
    /* instance variables */
    q _sourceWidth;
    q _sourceHeight;
    d _centerX;
    d _centerY;
    d _size;
}

/* instance methods */
-[PLFaceDimension initWithSourceWidth:sourceHeight:centerX:centerY:size:];
-[PLFaceDimension cvmlPhotosFaceRepresentationSourceWidth];
-[PLFaceDimension cvmlPhotosFaceRepresentationSourceHeight];
-[PLFaceDimension cvmlPhotosFaceRepresentationCenterX];
-[PLFaceDimension cvmlPhotosFaceRepresentationCenterY];
-[PLFaceDimension cvmlPhotosFaceRepresentationSize];

@end

@interface PLFaceRebuildHelper : NSObject {
    /* instance variables */
    @"NSManagedObjectContext" _context;
}

/* instance methods */
-[PLFaceRebuildHelper initWithContext:];
-[PLFaceRebuildHelper rebuildDetectedFace:onAsset:person:];
-[PLFaceRebuildHelper rebuildRejectedFace:onAsset:person:];
-[PLFaceRebuildHelper rebuildHiddenFace:onAsset:];
-[PLFaceRebuildHelper findOrInsertDetectedFaceForRebuildFace:onAsset:];
-[PLFaceRebuildHelper findExistingDetectedFaceForRebuildFace:onAsset:];
-[PLFaceRebuildHelper insertDetectedFaceForRebuildFace:onAsset:];

@end

@interface PLFetchingAlbum : _PLFetchingAlbum {
    /* instance variables */
    Q _countForDisplay;
    Q _photosCount;
    Q _videosCount;
    i _emptyState;
    @"NSArray" _cachedKeyAssets;
    @"NSPredicate" _ALAssetsGroupFilterPredicate;
    Q _batchSize;
}

@property (T@"NSOrderedSet",&,D,N) fetchedAssets;
@property (T@"NSFetchRequest",&,N) fetchRequest;
@property (T@"NSData",&,D,N) customQueryParameters;
@property (T@"NSString",&,D,N) customQueryType;
@property (T@"NSPredicate",R,&,N) extraFilterPredicate;
@property (T@"NSPredicate",&,N,V_ALAssetsGroupFilterPredicate) ALAssetsGroupFilterPredicate;
@property (TQ,N,V_batchSize) batchSize;
@property (TB,R,N) hasAssetsCache;

/* class methods */
+[PLFetchingAlbum predicateForAlbumKind:];
+[PLFetchingAlbum sortDescriptorsForAlbumKind:];
+[PLFetchingAlbum _panoramasAlbumPredicate];
+[PLFetchingAlbum contextShouldIgnoreChangesForFetchedAssets];
+[PLFetchingAlbum contextShouldIgnoreChangesForFetchRequest];
+[PLFetchingAlbum contextShouldIgnoreChangesForALAssetsGroupFilterPredicate];

/* instance methods */
-[PLFetchingAlbum dealloc];
-[PLFetchingAlbum count];
-[PLFetchingAlbum isEmpty];
-[PLFetchingAlbum fetchRequest];
-[PLFetchingAlbum awakeFromInsert];
-[PLFetchingAlbum primitiveAssets];
-[PLFetchingAlbum awakeFromFetch];
-[PLFetchingAlbum didTurnIntoFault];
-[PLFetchingAlbum updateSnapshotAndClearCaches:];
-[PLFetchingAlbum extraFilterPredicate];
-[PLFetchingAlbum setupFetchRequest];
-[PLFetchingAlbum ALAssetsGroupFilterPredicate];
-[PLFetchingAlbum setFetchRequest:];
-[PLFetchingAlbum _performFetchWithRequest:];
-[PLFetchingAlbum _fetchedCountForAssetsOfKind:];
-[PLFetchingAlbum _cachedKeyAssets];
-[PLFetchingAlbum setALAssetsGroupFilterPredicate:];
-[PLFetchingAlbum countForAssetsOfKind:];
-[PLFetchingAlbum hasAssetsCache];
-[PLFetchingAlbum fastPointerAccessSetForAssets:];
-[PLFetchingAlbum mayHaveAssetsInCommon:];
-[PLFetchingAlbum canPerformEditOperation:];
-[PLFetchingAlbum setAssets:];
-[PLFetchingAlbum keyAsset];
-[PLFetchingAlbum approximateCount];
-[PLFetchingAlbum batchFetchAssets:];
-[PLFetchingAlbum filteredIndexesForPredicate:];
-[PLFetchingAlbum mutableAssets];
-[PLFetchingAlbum batchSize];
-[PLFetchingAlbum setBatchSize:];
-[PLFetchingAlbum assets];
-[PLFetchingAlbum setKeyAsset:];
-[PLFetchingAlbum secondaryKeyAsset];
-[PLFetchingAlbum setSecondaryKeyAsset:];
-[PLFetchingAlbum tertiaryKeyAsset];
-[PLFetchingAlbum setTertiaryKeyAsset:];

@end

@interface PLFileSystemAssetImporter : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"NSString" _photoLibraryStoreUUID;
    @"NSMutableIndexSet" _thumbIndexes;
    B _hasProcessedAnyAssets;
    @"NSMutableSet" _existingUUIDs;
    @"NSMutableDictionary" _existingUUIDsByPath;
    @"NSMutableDictionary" _existingOIDsByUUID;
    Q _thumbnailBatchFetchSize;
}

@property (T@"NSMutableSet",&,N,V_existingUUIDs) existingUUIDs;
@property (T@"NSMutableDictionary",&,N,V_existingUUIDsByPath) existingUUIDsByPath;
@property (T@"NSMutableDictionary",&,N,V_existingOIDsByUUID) existingOIDsByUUID;
@property (TQ,N,V_thumbnailBatchFetchSize) thumbnailBatchFetchSize;

/* class methods */
+[PLFileSystemAssetImporter _mediaDirectoryPath];

/* instance methods */
-[PLFileSystemAssetImporter dealloc];
-[PLFileSystemAssetImporter setExistingUUIDs:];
-[PLFileSystemAssetImporter setExistingUUIDsByPath:];
-[PLFileSystemAssetImporter setExistingOIDsByUUID:];
-[PLFileSystemAssetImporter addAssetWithURLs:forceInsert:forceUpdate:fixAddedDate:];
-[PLFileSystemAssetImporter assetURLisInDatabase:];
-[PLFileSystemAssetImporter _addAssetWithURL:existingOID:];
-[PLFileSystemAssetImporter _setupPhotoAsset:withURL:];
-[PLFileSystemAssetImporter _setupVideoAsset:withURL:];
-[PLFileSystemAssetImporter _setupUnknownAsset:withURL:];
-[PLFileSystemAssetImporter setModificationAndCreationDateOnAsset:withURL:];
-[PLFileSystemAssetImporter _setupPhotoAsset:withURL:unknownType:];
-[PLFileSystemAssetImporter _setupPhotoAssetAsPhotoIrisIfNeeded:];
-[PLFileSystemAssetImporter nextThumbnailIndex];
-[PLFileSystemAssetImporter thumbnailBatchFetchSize];
-[PLFileSystemAssetImporter addAvailableThumbnailIndex:];
-[PLFileSystemAssetImporter existingUUIDs];
-[PLFileSystemAssetImporter existingUUIDsByPath];
-[PLFileSystemAssetImporter existingOIDsByUUID];
-[PLFileSystemAssetImporter setThumbnailBatchFetchSize:];
-[PLFileSystemAssetImporter initWithPhotoLibrary:];

@end

@interface PLFileSystemImportAsset : NSObject {
    /* instance variables */
    i assetKind;
    @"NSMutableSet" _urls;
    @"NSDate" _dateCreated;
    ^{NSObject=#} _destinationAlbum;
}

@property (T@"NSMutableSet",&,N,V_urls) urls;
@property (T@"NSDate",&,N,V_dateCreated) dateCreated;
@property (T@"NSObject<PLAlbumProtocol>",&,N,V_destinationAlbum) destinationAlbum;
@property (Ti,N,VassetKind) assetKind;

/* instance methods */
-[PLFileSystemImportAsset dealloc];
-[PLFileSystemImportAsset description];
-[PLFileSystemImportAsset compare:];
-[PLFileSystemImportAsset urls];
-[PLFileSystemImportAsset setUrls:];
-[PLFileSystemImportAsset initWithURLs:creationDate:destinationAlbum:assetKind:];
-[PLFileSystemImportAsset destinationAlbum];
-[PLFileSystemImportAsset assetKind];
-[PLFileSystemImportAsset isCameraKit];
-[PLFileSystemImportAsset setDestinationAlbum:];
-[PLFileSystemImportAsset setAssetKind:];
-[PLFileSystemImportAsset dateCreated];
-[PLFileSystemImportAsset setDateCreated:];

@end

@interface PLFileUtilities : NSObject

/* class methods */
+[PLFileUtilities copyItemAtURL:toURL:error:];
+[PLFileUtilities createDirectoryAtPath:error:];
+[PLFileUtilities hasDiskSpaceToCopyFileAtURL:];
+[PLFileUtilities changeFileOwnerToMobileAtPath:error:];
+[PLFileUtilities secureMoveItemAtURL:toURL:error:];
+[PLFileUtilities _mobileOwnerAttributes];
+[PLFileUtilities createDirectoryAtPath:error:usingFileManager:];
+[PLFileUtilities changeFileOwnerToMobileAtPath:error:usingFileManager:];
+[PLFileUtilities realPathForPath:error:];
+[PLFileUtilities supportsClone];
+[PLFileUtilities cloneFileAtPath:toPath:error:];
+[PLFileUtilities stripExtendedAttributesFromFileAtURL:inDomain:error:];
+[PLFileUtilities filePath:hasPrefix:];
+[PLFileUtilities fileManager];

@end

@interface PLFilesystemDeletionInfo : NSObject {
    /* instance variables */
    @"NSString" _directory;
    @"NSString" _filename;
    @"NSURL" _objectIDURI;
    @"NSArray" _fileURLs;
    Q _thumbnailIndex;
    @"NSString" _thumbnailIdentifier;
    @"NSString" _uuid;
    Q _timestamp;
}

@property (T@"NSArray",&,V_fileURLs) fileURLs;
@property (T@"NSString",&,V_thumbnailIdentifier) thumbnailIdentifier;
@property (T@"NSURL",R,&,V_objectIDURI) objectIDURI;
@property (TQ,R,V_thumbnailIndex) thumbnailIndex;
@property (T@"NSString",R,&,V_uuid) uuid;
@property (TQ,R,V_timestamp) timestamp;
@property (T@"NSString",R,&,V_directory) directory;
@property (T@"NSString",R,&,V_filename) filename;

/* class methods */
+[PLFilesystemDeletionInfo deletionInfoWithAsset:];

/* instance methods */
-[PLFilesystemDeletionInfo dealloc];
-[PLFilesystemDeletionInfo description];
-[PLFilesystemDeletionInfo timestamp];
-[PLFilesystemDeletionInfo uuid];
-[PLFilesystemDeletionInfo filename];
-[PLFilesystemDeletionInfo thumbnailIdentifier];
-[PLFilesystemDeletionInfo initWithObjectIDURI:directory:filename:fileURLs:thumbnailIndex:thumbnailIdentifier:uuid:timestamp:];
-[PLFilesystemDeletionInfo objectIDURI];
-[PLFilesystemDeletionInfo fileURLs];
-[PLFilesystemDeletionInfo setFileURLs:];
-[PLFilesystemDeletionInfo setThumbnailIdentifier:];
-[PLFilesystemDeletionInfo directory];
-[PLFilesystemDeletionInfo thumbnailIndex];

@end

@interface PLFilteredAlbum : NSObject <PLUserEditableAlbumProtocol, PLCloudSharedAlbumProtocol, PLIndexMapperDataSource, PLIndexMappingCache> {
    /* instance variables */
    @"PLIndexMapper" _indexMapper;
    @"NSMutableIndexSet" _filteredIndexes;
    B _backingAlbumSupportsEdits;
    B _backingAlbumSupportsCloudShared;
    @"NSMutableOrderedSet" _weak_assets;
    B isObservingContextChanges;
    i filter;
    ^{NSObject=#} _backingAlbum;
    @"NSPredicate" predicate;
    @"NSArray" _filterParameters;
}

@property (T@"NSObject<PLAlbumProtocol>",&,N,V_backingAlbum) backingAlbum;
@property (Ti,N,Vfilter) filter;
@property (T@"NSPredicate",&,N,Vpredicate) predicate;
@property (TB,N,VisObservingContextChanges) isObservingContextChanges;
@property (T@"NSMutableOrderedSet",N) _assets;
@property (T@"NSArray",R,&,N,V_filterParameters) filterParameters;
@property (T@"PLIndexMapper",R,&,N) indexMapper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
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
@property (T@"NSMutableOrderedSet",R,&,N) userEditableAssets;
@property (T@"NSString",&,N) cloudGUID;
@property (T@"NSDictionary",&,N) cloudMetadata;
@property (T@"NSString",&,N) cloudOwnerFirstName;
@property (T@"NSString",&,N) cloudOwnerLastName;
@property (T@"NSString",&,N) cloudOwnerFullName;
@property (T@"NSString",&,N) cloudOwnerEmail;
@property (T@"NSString",&,N) cloudOwnerHashedPersonID;
@property (TB,N) cloudOwnerIsWhitelisted;
@property (T@"NSDate",&,N) cloudSubscriptionDate;
@property (T@"NSString",&,N) publicURL;
@property (T@"NSOrderedSet",&,N) invitationRecords;
@property (T@"NSNumber",&,N) unseenAssetsCount;
@property (TQ) unseenAssetsCountIntegerValue;
@property (T@"NSNumber",&,N) cloudPublicURLEnabled;
@property (T@"NSNumber",&,N) cloudPublicURLEnabledLocal;
@property (T@"NSNumber",&,N) cloudMultipleContributorsEnabled;
@property (T@"NSNumber",&,N) cloudMultipleContributorsEnabledLocal;
@property (T@"NSDate",&,N) cloudLastInterestingChangeDate;
@property (T@"NSDate",&,N) cloudCreationDate;
@property (T@"NSDate",&,N) cloudLastContributionDate;
@property (T@"NSString",&,N) cloudPersonID;
@property (Ti,R) cloudRelationshipStateValue;
@property (Ti,R) cloudRelationshipStateLocalValue;
@property (T@"NSString",R,&,N) localizedSharedWithLabel;
@property (T@"NSOrderedSet",R,&,N) cloudAlbumSubscriberRecords;
@property (T@"NSDate",R,&,N) cloudFirstRecentBatchDate;
@property (TB,N) cloudNotificationsEnabled;
@property (T@"NSIndexSet",R,C,N) filteredIndexes;
@property (T@"<NSObject><NSCopying>",R,C,N) cachedIndexMapState;

/* class methods */
+[PLFilteredAlbum filteredAlbum:filter:parameters:];
+[PLFilteredAlbum descriptionForAlbumFilter:parameters:];
+[PLFilteredAlbum filteredIndexesInAlbum:predicate:];
+[PLFilteredAlbum filteredAlbum:filter:];
+[PLFilteredAlbum filteredAlbum:predicate:];
+[PLFilteredAlbum filteredAlbum:intersectFilter:];
+[PLFilteredAlbum unfilteredAlbum:];
+[PLFilteredAlbum predicateForAlbumFilter:parameters:];

/* instance methods */
-[PLFilteredAlbum dealloc];
-[PLFilteredAlbum count];
-[PLFilteredAlbum description];
-[PLFilteredAlbum name];
-[PLFilteredAlbum title];
-[PLFilteredAlbum isEmpty];
-[PLFilteredAlbum setFilter:];
-[PLFilteredAlbum setPredicate:];
-[PLFilteredAlbum predicate];
-[PLFilteredAlbum localizedTitle];
-[PLFilteredAlbum kind];
-[PLFilteredAlbum uuid];
-[PLFilteredAlbum filterParameters];
-[PLFilteredAlbum backingAlbum];
-[PLFilteredAlbum initWithBackingAlbum:filter:parameters:];
-[PLFilteredAlbum initWithBackingAlbum:predicate:];
-[PLFilteredAlbum setBackingAlbum:];
-[PLFilteredAlbum set_assets:];
-[PLFilteredAlbum filteredIndexes];
-[PLFilteredAlbum _cloudSharedBackingAlbum];
-[PLFilteredAlbum setIsObservingContextChanges:];
-[PLFilteredAlbum backingContextDidChange:];
-[PLFilteredAlbum _commonInitWithBackingAlbum:predicate:];
-[PLFilteredAlbum _editableBackingAlbum];
-[PLFilteredAlbum shouldIncludeObjectAtIndex:];
-[PLFilteredAlbum mappedDataSourceChanged:remoteNotificationData:];
-[PLFilteredAlbum derivedChangeNotificationClass];
-[PLFilteredAlbum currentStateForChange];
-[PLFilteredAlbum cachedIndexMapState];
-[PLFilteredAlbum indexMapper];
-[PLFilteredAlbum countOfFilteredAssets];
-[PLFilteredAlbum indexInFilteredAssetsOfObject:];
-[PLFilteredAlbum objectInFilteredAssetsAtIndex:];
-[PLFilteredAlbum filteredAssetsAtIndexes:];
-[PLFilteredAlbum getFilteredAssets:range:];
-[PLFilteredAlbum insertObject:inFilteredAssetsAtIndex:];
-[PLFilteredAlbum removeObjectFromFilteredAssetsAtIndex:];
-[PLFilteredAlbum insertFilteredAssets:atIndexes:];
-[PLFilteredAlbum removeFilteredAssetsAtIndexes:];
-[PLFilteredAlbum replaceObjectInFilteredAssetsAtIndex:withObject:];
-[PLFilteredAlbum replaceFilteredAssetsAtIndexes:withFilteredValues:];
-[PLFilteredAlbum isObservingContextChanges];
-[PLFilteredAlbum canPerformEditOperation:];
-[PLFilteredAlbum canShowAvalancheStacks];
-[PLFilteredAlbum keyAsset];
-[PLFilteredAlbum approximateCount];
-[PLFilteredAlbum posterImage];
-[PLFilteredAlbum cloudGUID];
-[PLFilteredAlbum localizedSharedWithLabel];
-[PLFilteredAlbum localizedSharedByLabelAllowsEmail:];
-[PLFilteredAlbum cloudOwnerDisplayNameIncludingEmail:allowsEmail:];
-[PLFilteredAlbum updateCloudLastInterestingChangeDateWithDate:];
-[PLFilteredAlbum updateCloudLastContributionDateWithDate:];
-[PLFilteredAlbum getUnseenStartMarkerIndex:count:showsProgress:];
-[PLFilteredAlbum userDeleteSubscriberRecord:];
-[PLFilteredAlbum setCloudGUID:];
-[PLFilteredAlbum cloudMetadata];
-[PLFilteredAlbum setCloudMetadata:];
-[PLFilteredAlbum cloudOwnerFirstName];
-[PLFilteredAlbum setCloudOwnerFirstName:];
-[PLFilteredAlbum cloudOwnerLastName];
-[PLFilteredAlbum setCloudOwnerLastName:];
-[PLFilteredAlbum cloudOwnerFullName];
-[PLFilteredAlbum setCloudOwnerFullName:];
-[PLFilteredAlbum cloudOwnerEmail];
-[PLFilteredAlbum setCloudOwnerEmail:];
-[PLFilteredAlbum cloudOwnerHashedPersonID];
-[PLFilteredAlbum setCloudOwnerHashedPersonID:];
-[PLFilteredAlbum cloudSubscriptionDate];
-[PLFilteredAlbum setCloudSubscriptionDate:];
-[PLFilteredAlbum publicURL];
-[PLFilteredAlbum setPublicURL:];
-[PLFilteredAlbum invitationRecords];
-[PLFilteredAlbum setInvitationRecords:];
-[PLFilteredAlbum unseenAssetsCount];
-[PLFilteredAlbum setUnseenAssetsCount:];
-[PLFilteredAlbum unseenAssetsCountIntegerValue];
-[PLFilteredAlbum setUnseenAssetsCountIntegerValue:];
-[PLFilteredAlbum cloudPublicURLEnabled];
-[PLFilteredAlbum setCloudPublicURLEnabled:];
-[PLFilteredAlbum cloudPublicURLEnabledLocal];
-[PLFilteredAlbum setCloudPublicURLEnabledLocal:];
-[PLFilteredAlbum cloudMultipleContributorsEnabled];
-[PLFilteredAlbum setCloudMultipleContributorsEnabled:];
-[PLFilteredAlbum cloudMultipleContributorsEnabledLocal];
-[PLFilteredAlbum setCloudMultipleContributorsEnabledLocal:];
-[PLFilteredAlbum cloudLastInterestingChangeDate];
-[PLFilteredAlbum setCloudLastInterestingChangeDate:];
-[PLFilteredAlbum cloudCreationDate];
-[PLFilteredAlbum setCloudCreationDate:];
-[PLFilteredAlbum cloudLastContributionDate];
-[PLFilteredAlbum setCloudLastContributionDate:];
-[PLFilteredAlbum cloudPersonID];
-[PLFilteredAlbum setCloudPersonID:];
-[PLFilteredAlbum cloudRelationshipStateValue];
-[PLFilteredAlbum cloudRelationshipStateLocalValue];
-[PLFilteredAlbum cloudAlbumSubscriberRecords];
-[PLFilteredAlbum cloudFirstRecentBatchDate];
-[PLFilteredAlbum cloudNotificationsEnabled];
-[PLFilteredAlbum setCloudNotificationsEnabled:];
-[PLFilteredAlbum reducePendingItemsCountBy:];
-[PLFilteredAlbum batchFetchAssets:];
-[PLFilteredAlbum kindValue];
-[PLFilteredAlbum mutableAssets];
-[PLFilteredAlbum hasUnseenContentBoolValue];
-[PLFilteredAlbum setHasUnseenContentBoolValue:];
-[PLFilteredAlbum isLibrary];
-[PLFilteredAlbum isCameraAlbum];
-[PLFilteredAlbum isPanoramasAlbum];
-[PLFilteredAlbum isWallpaperAlbum];
-[PLFilteredAlbum isPhotoStreamAlbum];
-[PLFilteredAlbum isCloudSharedAlbum];
-[PLFilteredAlbum isPendingPhotoStreamAlbum];
-[PLFilteredAlbum isStandInAlbum];
-[PLFilteredAlbum isFolder];
-[PLFilteredAlbum isInTrash];
-[PLFilteredAlbum isOwnedCloudSharedAlbum];
-[PLFilteredAlbum isFamilyCloudSharedAlbum];
-[PLFilteredAlbum isMultipleContributorCloudSharedAlbum];
-[PLFilteredAlbum isRecentlyAddedAlbum];
-[PLFilteredAlbum isUserLibraryAlbum];
-[PLFilteredAlbum canContributeToCloudSharedAlbum];
-[PLFilteredAlbum shouldDeleteWhenEmpty];
-[PLFilteredAlbum slideshowSettings];
-[PLFilteredAlbum setSlideshowSettings:];
-[PLFilteredAlbum importSessionID];
-[PLFilteredAlbum setImportSessionID:];
-[PLFilteredAlbum groupURL];
-[PLFilteredAlbum sortingComparator];
-[PLFilteredAlbum pendingItemsCount];
-[PLFilteredAlbum setPendingItemsCount:];
-[PLFilteredAlbum pendingItemsType];
-[PLFilteredAlbum setPendingItemsType:];
-[PLFilteredAlbum assets];
-[PLFilteredAlbum assetsCount];
-[PLFilteredAlbum photosCount];
-[PLFilteredAlbum videosCount];
-[PLFilteredAlbum setKeyAsset:];
-[PLFilteredAlbum secondaryKeyAsset];
-[PLFilteredAlbum setSecondaryKeyAsset:];
-[PLFilteredAlbum tertiaryKeyAsset];
-[PLFilteredAlbum setTertiaryKeyAsset:];
-[PLFilteredAlbum canShowComments];
-[PLFilteredAlbum localizedLocationNames];
-[PLFilteredAlbum _assets];
-[PLFilteredAlbum filter];
-[PLFilteredAlbum insertInternalUserEditableAssets:atIndexes:trimmedVideoPathInfo:commentText:];
-[PLFilteredAlbum userEditableAssets];

@end

@interface PLFilteredAlbumChangeNotification : PLAssetContainerChangeNotification <PLIndexMapperDataSource, PLDerivedNotification> {
    /* instance variables */
    @"PLFilteredAlbum" _album;
    @"NSIndexSet" _oldFilteredIndexes;
    @"NSIndexSet" _filteredIndexes;
    @"PLIndexMapper" _indexMapper;
    @"PLAssetContainerChangeNotification" _backingNotification;
}

@property (T@"NSIndexSet",R,&,N) updatedFilteredIndexes;
@property (T@"NSIndexSet",C,N) filteredIndexes;
@property (T@"PLIndexMapper",R,&,N) indexMapper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLFilteredAlbumChangeNotification notificationForDerivedObject:priorChangeState:forBackingObjectNotification:];

/* instance methods */
-[PLFilteredAlbumChangeNotification init];
-[PLFilteredAlbumChangeNotification dealloc];
-[PLFilteredAlbumChangeNotification description];
-[PLFilteredAlbumChangeNotification object];
-[PLFilteredAlbumChangeNotification filteredIndexes];
-[PLFilteredAlbumChangeNotification shouldIncludeObjectAtIndex:];
-[PLFilteredAlbumChangeNotification indexMapper];
-[PLFilteredAlbumChangeNotification _diffDescription];
-[PLFilteredAlbumChangeNotification _getOldSet:newSet:];
-[PLFilteredAlbumChangeNotification _changedObjects];
-[PLFilteredAlbumChangeNotification titleDidChange];
-[PLFilteredAlbumChangeNotification keyAssetDidChange];
-[PLFilteredAlbumChangeNotification initWithFilteredAlbum:priorChangeState:albumChangeNotification:];
-[PLFilteredAlbumChangeNotification updatedFilteredIndexes];
-[PLFilteredAlbumChangeNotification countDidChange];
-[PLFilteredAlbumChangeNotification setFilteredIndexes:];
-[PLFilteredAlbumChangeNotification album];
-[PLFilteredAlbumChangeNotification shouldReload];

@end

@interface PLFilteredAlbumList : NSObject <PLAlbumContainer, PLIndexMapperDataSource, PLIndexMappingCache, PLDerivedAlbumListOrigin> {
    /* instance variables */
    @"PLIndexMapper" _indexMapper;
    @"NSMutableIndexSet" _filteredIndexes;
    @"NSMutableOrderedSet" _weak_albums;
    [5@"NSObject<PLIndexMappingCache>"] _derivedAlbumLists;
    i filter;
    @"PLManagedAlbumList" backingAlbumList;
    @"NSPredicate" predicate;
}

@property (T@"PLManagedAlbumList",&,N,VbackingAlbumList) backingAlbumList;
@property (Ti,N,Vfilter) filter;
@property (T@"NSPredicate",&,N,Vpredicate) predicate;
@property (T@"NSMutableOrderedSet",&,N) _albums;
@property (Ts,R,N) albumListType;
@property (T@"NSMutableOrderedSet",R,&,N) albums;
@property (TQ,R,N) unreadAlbumsCount;
@property (TB,R,N) canEditAlbums;
@property (T@"PLPhotoLibrary",R,&,N) photoLibrary;
@property (T@"PLIndexMapper",R,&,N) indexMapper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;
@property (TQ,R,N) albumsCount;
@property (TB,R,N) isFolder;
@property (T@?,R,C,N) albumsSortingComparator;
@property (T@"NSString",R,&,N) _prettyDescription;
@property (T@"NSString",R,&,N) _typeDescription;
@property (T@"NSIndexSet",R,C,N) filteredIndexes;
@property (T@"<NSObject><NSCopying>",R,C,N) cachedIndexMapState;

/* class methods */
+[PLFilteredAlbumList filteredAlbumList:filter:];

/* instance methods */
-[PLFilteredAlbumList dealloc];
-[PLFilteredAlbumList description];
-[PLFilteredAlbumList identifier];
-[PLFilteredAlbumList isEmpty];
-[PLFilteredAlbumList setFilter:];
-[PLFilteredAlbumList setPredicate:];
-[PLFilteredAlbumList predicate];
-[PLFilteredAlbumList managedObjectContext];
-[PLFilteredAlbumList albumsCount];
-[PLFilteredAlbumList _prettyDescription];
-[PLFilteredAlbumList unregisterAllDerivedAlbums];
-[PLFilteredAlbumList filteredIndexes];
-[PLFilteredAlbumList shouldIncludeObjectAtIndex:];
-[PLFilteredAlbumList mappedDataSourceChanged:remoteNotificationData:];
-[PLFilteredAlbumList derivedChangeNotificationClass];
-[PLFilteredAlbumList cachedIndexMapState];
-[PLFilteredAlbumList indexMapper];
-[PLFilteredAlbumList _typeDescription];
-[PLFilteredAlbumList hasAtLeastOneAlbum];
-[PLFilteredAlbumList albumsSortingComparator];
-[PLFilteredAlbumList preheatAlbumsAtIndexes:forProperties:relationships:];
-[PLFilteredAlbumList enumerateDerivedAlbumLists:];
-[PLFilteredAlbumList albumHasFixedOrder:];
-[PLFilteredAlbumList setNeedsReordering];
-[PLFilteredAlbumList needsReordering];
-[PLFilteredAlbumList updateAlbumsOrderIfNeeded];
-[PLFilteredAlbumList preheatAlbumsForProperties:relationships:];
-[PLFilteredAlbumList registerDerivedAlbumList:];
-[PLFilteredAlbumList initWithBackingAlbumList:filter:];
-[PLFilteredAlbumList setBackingAlbumList:];
-[PLFilteredAlbumList backingAlbumList];
-[PLFilteredAlbumList _backingContextDidChange:];
-[PLFilteredAlbumList _invalidateFilteredIndexes];
-[PLFilteredAlbumList _albums];
-[PLFilteredAlbumList set_albums:];
-[PLFilteredAlbumList countOfFilteredAlbums];
-[PLFilteredAlbumList indexInFilteredAlbumsOfObject:];
-[PLFilteredAlbumList objectInFilteredAlbumsAtIndex:];
-[PLFilteredAlbumList filteredAlbumsAtIndexes:];
-[PLFilteredAlbumList getFilteredAlbums:range:];
-[PLFilteredAlbumList insertObject:inFilteredAlbumsAtIndex:];
-[PLFilteredAlbumList removeObjectFromFilteredAlbumsAtIndex:];
-[PLFilteredAlbumList insertFilteredAlbums:atIndexes:];
-[PLFilteredAlbumList removeFilteredAlbumsAtIndexes:];
-[PLFilteredAlbumList replaceObjectInFilteredAlbumsAtIndex:withObject:];
-[PLFilteredAlbumList replaceFilteredAlbumsAtIndexes:withFilteredValues:];
-[PLFilteredAlbumList containers];
-[PLFilteredAlbumList isFolder];
-[PLFilteredAlbumList containersCount];
-[PLFilteredAlbumList filter];
-[PLFilteredAlbumList albums];
-[PLFilteredAlbumList unreadAlbumsCount];
-[PLFilteredAlbumList photoLibrary];
-[PLFilteredAlbumList canEditContainers];
-[PLFilteredAlbumList containersRelationshipName];
-[PLFilteredAlbumList canEditAlbums];
-[PLFilteredAlbumList albumListType];

@end

@interface PLFilteredAlbumListChangeNotification : PLAssetContainerListChangeNotification <PLIndexMapperDataSource> {
    /* instance variables */
    @"PLFilteredAlbumList" _albumList;
    @"NSIndexSet" _oldFilteredIndexes;
    @"NSIndexSet" _filteredIndexes;
    @"PLIndexMapper" _indexMapper;
    @"PLAssetContainerListChangeNotification" _backingNotification;
}

@property (T@"NSIndexSet",R,&,N) updatedFilteredIndexes;
@property (T@"NSIndexSet",C,N) filteredIndexes;
@property (T@"PLIndexMapper",R,&,N) indexMapper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLFilteredAlbumListChangeNotification notificationForDerivedObject:priorChangeState:forBackingObjectNotification:];

/* instance methods */
-[PLFilteredAlbumListChangeNotification init];
-[PLFilteredAlbumListChangeNotification dealloc];
-[PLFilteredAlbumListChangeNotification description];
-[PLFilteredAlbumListChangeNotification object];
-[PLFilteredAlbumListChangeNotification filteredIndexes];
-[PLFilteredAlbumListChangeNotification shouldIncludeObjectAtIndex:];
-[PLFilteredAlbumListChangeNotification indexMapper];
-[PLFilteredAlbumListChangeNotification _diffDescription];
-[PLFilteredAlbumListChangeNotification _getOldSet:newSet:];
-[PLFilteredAlbumListChangeNotification _changedObjects];
-[PLFilteredAlbumListChangeNotification updatedFilteredIndexes];
-[PLFilteredAlbumListChangeNotification countDidChange];
-[PLFilteredAlbumListChangeNotification setFilteredIndexes:];
-[PLFilteredAlbumListChangeNotification initWithFilteredAlbumList:albumListChangeNotification:];
-[PLFilteredAlbumListChangeNotification albumList];
-[PLFilteredAlbumListChangeNotification shouldReload];

@end

@interface PLFilteredShuffledAlbum : PLShuffledAlbum {
    /* instance variables */
    i _filter;
    @"NSPredicate" _filterPredicate;
}

@property (Ti,R,N,V_filter) filter;
@property (T@"NSPredicate",R,&,N,V_filterPredicate) filterPredicate;

/* class methods */
+[PLFilteredShuffledAlbum _shuffledAlbumWithAlbum:filter:startingAsset:];

/* instance methods */
-[PLFilteredShuffledAlbum dealloc];
-[PLFilteredShuffledAlbum count];
-[PLFilteredShuffledAlbum initWithBackingAlbum:filter:startingAsset:];
-[PLFilteredShuffledAlbum unshuffledAlbum];
-[PLFilteredShuffledAlbum createShuffledIndexesMaps];
-[PLFilteredShuffledAlbum filterPredicate];
-[PLFilteredShuffledAlbum filter];

@end

@interface PLForegroundMonitor : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSCountedSet" _interestingApplications;
    @"NSMutableSet" _foregroundApplications;
    @"NSMapTable" _observers;
    B _isMonitoringApplicationStates;
}

/* class methods */
+[PLForegroundMonitor sharedInstance];

/* instance methods */
-[PLForegroundMonitor init];
-[PLForegroundMonitor dealloc];
-[PLForegroundMonitor addForegroundObserver:context:];
-[PLForegroundMonitor removeForegroundObserver:context:];
-[PLForegroundMonitor startWatchingApplicationWithBundleIdentifier:];
-[PLForegroundMonitor _applicationDidMoveToForegroundLocked:];
-[PLForegroundMonitor _startMonitoringApplicationStatesLocked];
-[PLForegroundMonitor _applicationDidMoveToBackgroundLocked:];
-[PLForegroundMonitor _stopMonitoringApplicationStatesLocked];
-[PLForegroundMonitor _applicationStateDidChange:];
-[PLForegroundMonitor stopWatchingApplicationWithBundleIdentifier:];

@end

@interface PLFormatChooser : NSObject {
    /* instance variables */
    @"PLDeviceConfiguration" _deviceConfiguration;
    @"PLImageFormat" _posterThumbnailFormat;
    @"NSArray" _supportedDerivativeFormats;
    @"PLImageFormat" _fullScreenFormatForCurrentDevice;
    @"PLImageFormat" _indexSheetUnbakedFormat;
    @"PLImageFormat" _largestUncroppedNonJPEGThumbnailFormat;
    @"PLImageFormat" _masterThumbnailFormat;
    @"PLImageFormat" _portraitScrubberThumbnailFormat;
    @"PLImageFormat" _landscapeScrubberThumbnailFormat;
}

@property (T@"NSArray",R,N,V_supportedDerivativeFormats) supportedDerivativeFormats;
@property (T@"PLImageFormat",R,N,V_fullScreenFormatForCurrentDevice) fullScreenFormatForCurrentDevice;
@property (T@"PLImageFormat",R,N,V_indexSheetUnbakedFormat) indexSheetUnbakedFormat;
@property (T@"PLImageFormat",R,N,V_largestUncroppedNonJPEGThumbnailFormat) largestUncroppedNonJPEGThumbnailFormat;
@property (T@"PLImageFormat",R,N,V_masterThumbnailFormat) masterThumbnailFormat;
@property (T@"PLImageFormat",R,N,V_portraitScrubberThumbnailFormat) portraitScrubberThumbnailFormat;
@property (T@"PLImageFormat",R,N,V_landscapeScrubberThumbnailFormat) landscapeScrubberThumbnailFormat;

/* class methods */
+[PLFormatChooser _suppportedFullSizeFormatIDs];
+[PLFormatChooser _desiredImageSizeForRequestedViewSizeInPixels:isAspectFill:srcAspectRatio:];
+[PLFormatChooser defaultFormatChooser];

/* instance methods */
-[PLFormatChooser dealloc];
-[PLFormatChooser fullScreenFormatForCurrentDevice];
-[PLFormatChooser landscapeScrubberThumbnailFormat];
-[PLFormatChooser portraitScrubberThumbnailFormat];
-[PLFormatChooser initWithDeviceConfiguration:];
-[PLFormatChooser derivativeFormatThatFitsSize:contentMode:demoteFactor:srcAspectRatio:desiredImagePixelSize:];
-[PLFormatChooser _nextLargestAcceptableFormatForFormat:];
-[PLFormatChooser _bestFormatWithSize:specificVersionType:contentMode:demoteFactor:srcAspectRatio:hasAdjustmentsHandler:desiredImagePixelSize:];
-[PLFormatChooser _standardDegradedFormatFallingBackFromFormat:];
-[PLFormatChooser _fastestDegradedFormatFallingBackFromFormat:];
-[PLFormatChooser chooseFormatsForSize:specificVersionType:contentMode:demoteFactor:srcAspectRatio:degradedFormatPolicy:hasAdjustmentsHandler:desiredImagePixelSize:bestFormat:degradedFormat:];
-[PLFormatChooser posterThumbnailSize];
-[PLFormatChooser supportedDerivativeFormats];
-[PLFormatChooser masterThumbnailFormat];
-[PLFormatChooser largestUncroppedNonJPEGThumbnailFormat];
-[PLFormatChooser indexSheetUnbakedFormat];

@end

@interface PLGenericAlbum : _PLGenericAlbum <PLAlbumProtocol, PLDerivedAlbumOrigin, PLIndexMappersDataOrigin> {
    /* instance variables */
    [5@"NSObject<PLIndexMappingCache>"] _derivededAlbums;
    B isRegisteredForChanges;
    B didRegisteredWithUserInterfaceContext;
}

@property (T@"PLPhotoLibrary",R,&,N) photoLibrary;
@property (Ts,D,N) trashedState;
@property (T@"NSDate",&,D,N) trashedDate;
@property (T@"NSDate",&,D,N) startDate;
@property (T@"NSDate",&,D,N) endDate;
@property (T@"NSString",&,D,N) uuid;
@property (Ti,N) kindValue;
@property (T@"NSString",&,D,N) title;
@property (T@"NSString",&,D,N) cloudGUID;
@property (TB,D,N) isPinned;
@property (Ts,D,N) cloudLocalState;
@property (TB,R,N) isLibrary;
@property (TB,R,N) isCameraAlbum;
@property (TB,R,N) isSmartAlbum;
@property (TB,R,N) isOwnPhotoStreamAlbum;
@property (TB,R,N) isRootFolder;
@property (TB,R,N) isRecentlyAddedAlbum;
@property (TB,R,N) isUserLibraryAlbum;
@property (TB,R,N) shouldDeleteWhenEmpty;
@property (TB,N,VisRegisteredForChanges) isRegisteredForChanges;
@property (TB,N,VdidRegisteredWithUserInterfaceContext) didRegisteredWithUserInterfaceContext;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,C,N) localizedTitle;
@property (T@"NSOrderedSet",R,&,D,N) assets;
@property (TQ,R,N) approximateCount;
@property (TQ,R,N) assetsCount;
@property (TQ,R,N) photosCount;
@property (TQ,R,N) videosCount;
@property (TB,R,N) isEmpty;
@property (T@"PLManagedAsset",&,D,N) keyAsset;
@property (T@"PLManagedAsset",&,D,N) secondaryKeyAsset;
@property (T@"PLManagedAsset",&,D,N) tertiaryKeyAsset;
@property (TB,R,N) canShowComments;
@property (TB,R,N) canShowAvalancheStacks;
@property (T@"NSArray",R,C,N) localizedLocationNames;
@property (T@"NSNumber",R,&,N) kind;
@property (T@"NSMutableOrderedSet",R,&,D,N) mutableAssets;
@property (TB,N) hasUnseenContentBoolValue;
@property (T@"NSString",R,C,N) name;
@property (T@"UIImage",R,&,N) posterImage;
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
@property (TB,R,N) canContributeToCloudSharedAlbum;
@property (T@"NSDictionary",&,D,N) slideshowSettings;
@property (T@"NSString",&,D,N) importSessionID;
@property (T@"NSURL",R,&,N) groupURL;
@property (T@?,R,C,N) sortingComparator;
@property (Ti,D,N) pendingItemsCount;
@property (Ti,D,N) pendingItemsType;
@property (TQ,N) batchSize;

/* class methods */
+[PLGenericAlbum includeUnpushedParentsForAlbums:limit:];
+[PLGenericAlbum albumsToUploadInitiallyInLibrary:limit:];
+[PLGenericAlbum albumsWithCloudGUIDs:inLibrary:];
+[PLGenericAlbum userLibraryAlbumInLibrary:];
+[PLGenericAlbum eventsWithName:andImportSessionIdentifier:inManagedObjectContext:];
+[PLGenericAlbum albumsWithUUID:inManagedObjectContext:];
+[PLGenericAlbum rootFolderInLibrary:];
+[PLGenericAlbum albumsWithKind:inManagedObjectContext:];
+[PLGenericAlbum albumWithKind:inManagedObjectContext:];
+[PLGenericAlbum allPhotoStreamAssetsAlbumInLibrary:];
+[PLGenericAlbum insertNewAlbumWithKind:title:intoLibrary:];
+[PLGenericAlbum albumFromGroupURL:photoLibrary:];
+[PLGenericAlbum allSyncedAlbumsInManagedObjectContext:];
+[PLGenericAlbum allAlbumsInManagedObjectContext:];
+[PLGenericAlbum isSmartAlbumForKind:];
+[PLGenericAlbum is1WaySyncKind:];
+[PLGenericAlbum albumWithUUID:inLibrary:];
+[PLGenericAlbum allAssetsAlbumInLibrary:];
+[PLGenericAlbum allNonPhotoStreamAssetsAlbumInLibrary:];
+[PLGenericAlbum syncProgressAlbumInLibrary:];
+[PLGenericAlbum otaRestoreProgressAlbumInLibrary:];
+[PLGenericAlbum filesystemImportProgressAlbumInLibrary:];
+[PLGenericAlbum albumsForStreamID:inLibrary:];
+[PLGenericAlbum childKeyForOrdering];
+[PLGenericAlbum allAlbumsRegisteredWithManagedObjectContext:];
+[PLGenericAlbum localizedRecoveredTitle];
+[PLGenericAlbum localizedTitleForAlbumKind:];
+[PLGenericAlbum isFolder:];
+[PLGenericAlbum _singletonFetchingAlbumWithKind:library:];
+[PLGenericAlbum wallpaperAlbumInLibrary:];
+[PLGenericAlbum _singletonManagedAlbumWithKind:library:];
+[PLGenericAlbum albumsMatchingPredicate:inManagedObjectContext:];
+[PLGenericAlbum _unpushedParentsOfAlbums:];
+[PLGenericAlbum _insertNewAlbumWithKind:title:lastInterestingDate:intoLibrary:];
+[PLGenericAlbum insertNewSyncedEventWithTitle:intoLibrary:];
+[PLGenericAlbum uuidFromGroupURL:];
+[PLGenericAlbum albumWithCloudGUID:inLibrary:];
+[PLGenericAlbum keyPathsForValuesAffectingName];
+[PLGenericAlbum keyPathsForValuesAffectingKindValue];
+[PLGenericAlbum allPanoramasAlbumInLibrary:];
+[PLGenericAlbum allVerticalPanoramasAlbumInLibrary:];
+[PLGenericAlbum allHorizontalPanoramasAlbumInLibrary:];
+[PLGenericAlbum allVideosAlbumInLibrary:];
+[PLGenericAlbum iTunesLibraryAlbumInLibrary:];
+[PLGenericAlbum trashBinAlbumInLibrary:];
+[PLGenericAlbum allAlbumsInLibrary:];
+[PLGenericAlbum albumWithObjectID:inLibrary:];
+[PLGenericAlbum albumWithName:inLibrary:];
+[PLGenericAlbum resetAlbumStateForCloudInLibrary:];
+[PLGenericAlbum removeAllUserAlbumsAndFoldersInLibrary:];
+[PLGenericAlbum removeEmptyAlbumsForCloudResetInLibrary:];
+[PLGenericAlbum removeTrashedAlbumsAndFoldersForCloudResetInLibrary:];
+[PLGenericAlbum albumsMatchingPredicate:inLibrary:];
+[PLGenericAlbum insertNewAlbumWithTitle:intoLibrary:];
+[PLGenericAlbum insertNewAlbumIntoLibrary:];
+[PLGenericAlbum insertNewSyncedEventIntoLibrary:];
+[PLGenericAlbum insertNewLegacyFaceAlbumIntoLibrary:];
+[PLGenericAlbum insertNewFolderWithTitle:intoLibrary:];
+[PLGenericAlbum insertNewSyncedFolderWithTitle:intoLibrary:];
+[PLGenericAlbum insertAlbumWithKind:title:uuid:inManagedObjectContext:];
+[PLGenericAlbum addSingletonObjectsToContext:];
+[PLGenericAlbum albumsWithCloudGUID:inLibrary:];
+[PLGenericAlbum _predicateForSupportedAlbumTypes];
+[PLGenericAlbum allFavoritesAlbumInLibrary:];
+[PLGenericAlbum insertNewCloudSharedAlbumWithTitle:lastInterestingDate:intoLibrary:];

/* instance methods */
-[PLGenericAlbum dealloc];
-[PLGenericAlbum count];
-[PLGenericAlbum description];
-[PLGenericAlbum name];
-[PLGenericAlbum isEmpty];
-[PLGenericAlbum localizedTitle];
-[PLGenericAlbum delete];
-[PLGenericAlbum supportsCloudUpload];
-[PLGenericAlbum cplAlbumChangeInPhotoLibrary:];
-[PLGenericAlbum applyTrashedState:cascade:];
-[PLGenericAlbum isOwnPhotoStreamAlbum];
-[PLGenericAlbum isSmartAlbum];
-[PLGenericAlbum awakeFromInsert];
-[PLGenericAlbum setKindValue:];
-[PLGenericAlbum willSave];
-[PLGenericAlbum isRegisteredForChanges];
-[PLGenericAlbum setDidRegisteredWithUserInterfaceContext:];
-[PLGenericAlbum registerForChanges];
-[PLGenericAlbum didRegisteredWithUserInterfaceContext];
-[PLGenericAlbum unregisterForChanges];
-[PLGenericAlbum childKeyForOrdering];
-[PLGenericAlbum awakeFromFetch];
-[PLGenericAlbum willTurnIntoFault];
-[PLGenericAlbum isSyncableChange];
-[PLGenericAlbum _kindDescription];
-[PLGenericAlbum _compactDebugDescription];
-[PLGenericAlbum _prettyDescription];
-[PLGenericAlbum countForAssetsOfKind:];
-[PLGenericAlbum unregisterAllDerivedAlbums];
-[PLGenericAlbum _applyTrashedState:date::cascade:];
-[PLGenericAlbum repairUuidAndTitleWithRecoveryReason:];
-[PLGenericAlbum _repairTitleIfEmpty];
-[PLGenericAlbum setIsRegisteredForChanges:];
-[PLGenericAlbum enumerateDerivedAlbums:];
-[PLGenericAlbum registerDerivedAlbum:];
-[PLGenericAlbum enumerateDerivedIndexMappers:];
-[PLGenericAlbum hasDerivedIndexMappers];
-[PLGenericAlbum childManagedObject];
-[PLGenericAlbum assetsByObjectIDAtIndexes:];
-[PLGenericAlbum updateAlbumFolderRelation:inLibrary:];
-[PLGenericAlbum applyPropertiesFromAlbumChange:];
-[PLGenericAlbum _itemIdentifier];
-[PLGenericAlbum canPerformEditOperation:];
-[PLGenericAlbum canShowAvalancheStacks];
-[PLGenericAlbum approximateCount];
-[PLGenericAlbum posterImage];
-[PLGenericAlbum reducePendingItemsCountBy:];
-[PLGenericAlbum batchFetchAssets:];
-[PLGenericAlbum kindValue];
-[PLGenericAlbum hasUnseenContentBoolValue];
-[PLGenericAlbum setHasUnseenContentBoolValue:];
-[PLGenericAlbum isLibrary];
-[PLGenericAlbum isCameraAlbum];
-[PLGenericAlbum isPanoramasAlbum];
-[PLGenericAlbum isWallpaperAlbum];
-[PLGenericAlbum isPhotoStreamAlbum];
-[PLGenericAlbum isCloudSharedAlbum];
-[PLGenericAlbum isPendingPhotoStreamAlbum];
-[PLGenericAlbum isStandInAlbum];
-[PLGenericAlbum isFolder];
-[PLGenericAlbum isInTrash];
-[PLGenericAlbum isOwnedCloudSharedAlbum];
-[PLGenericAlbum isFamilyCloudSharedAlbum];
-[PLGenericAlbum isMultipleContributorCloudSharedAlbum];
-[PLGenericAlbum isRecentlyAddedAlbum];
-[PLGenericAlbum isUserLibraryAlbum];
-[PLGenericAlbum canContributeToCloudSharedAlbum];
-[PLGenericAlbum shouldDeleteWhenEmpty];
-[PLGenericAlbum groupURL];
-[PLGenericAlbum sortingComparator];
-[PLGenericAlbum assetsCount];
-[PLGenericAlbum photosCount];
-[PLGenericAlbum videosCount];
-[PLGenericAlbum canShowComments];
-[PLGenericAlbum localizedLocationNames];
-[PLGenericAlbum canMoveToTrash];
-[PLGenericAlbum photoLibrary];
-[PLGenericAlbum isRootFolder];

@end

@interface PLGeoLocationShiftResult : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _shiftedLocations;
    @"NSArray" _shiftedAssetIDs;
    B _encounteredErrors;
}

@property (TB,N,S_setEncounteredErrors:,V_encounteredErrors) encounteredErrors;
@property (T@"NSArray",R,N) assetIDs;

/* instance methods */
-[PLGeoLocationShiftResult dealloc];
-[PLGeoLocationShiftResult assetIDs];
-[PLGeoLocationShiftResult hasShiftedLocationForAssetID:];
-[PLGeoLocationShiftResult shiftedLocationForAssetID:];
-[PLGeoLocationShiftResult encounteredErrors];
-[PLGeoLocationShiftResult initWithAssetIDs:];
-[PLGeoLocationShiftResult _setCoordinate:ForAssetID:];
-[PLGeoLocationShiftResult _setEncounteredErrors:];

@end

@interface PLGeoLocationShifter : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _locationShiftQueue;
    @"NSMutableOrderedSet" _assetsToShift;
    B _shiftOperationInProgress;
    B _isRunning;
    @"NSMutableSet" _inFlightRequestIDs;
    @"PLGeoLocationShiftResult" _currentBatchResult;
    @"GEOLocationShifter" _locationShifter;
    @"<PLGeoLocationShifterDelegate>" _delegate;
}

@property (T@"<PLGeoLocationShifterDelegate>",N,V_delegate) delegate;
@property (TB,R,N) hasWork;

/* class methods */
+[PLGeoLocationShifter isLocationShiftRequiredForCoordinate:];
+[PLGeoLocationShifter locationShiftFunctionVersion];

/* instance methods */
-[PLGeoLocationShifter init];
-[PLGeoLocationShifter setDelegate:];
-[PLGeoLocationShifter dealloc];
-[PLGeoLocationShifter delegate];
-[PLGeoLocationShifter reset];
-[PLGeoLocationShifter stop];
-[PLGeoLocationShifter start];
-[PLGeoLocationShifter hasWork];
-[PLGeoLocationShifter enqueueAssetIDs:];
-[PLGeoLocationShifter shifterStatus];
-[PLGeoLocationShifter _updateShiftOperationStatus];
-[PLGeoLocationShifter _runShiftOperation];
-[PLGeoLocationShifter _beginBatch:];
-[PLGeoLocationShifter _processShiftRequestWithAssetID:coordinate:];
-[PLGeoLocationShifter _shiftCompletedForAssetID:withSuccess:needsRetry:shiftedCoordinate:];
-[PLGeoLocationShifter _completeBatchIfReady];

@end

@interface PLImageCache : NSObject {
    /* instance variables */
    @"PLImageLoadingThread" _loader;
    @"PLImageCacheList" _cacheList;
}

/* instance methods */
-[PLImageCache init];
-[PLImageCache dealloc];
-[PLImageCache _cachedImageFromSource:asset:];
-[PLImageCache _imageLoader];
-[PLImageCache _uncacheImage:];
-[PLImageCache cachedImageFromSource:forAsset:loadIfNeeded:synchronously:priority:forImageLoadingQueue:];
-[PLImageCache invalidateCachedImageForSource:asset:];
-[PLImageCache _addImageToCache:];
-[PLImageCache newImageLoadingQueue];
-[PLImageCache removeImageLoadingQueue:];
-[PLImageCache cancelLoadFromSource:asset:imageLoadingQueue:];
-[PLImageCache cachedImageFromSource:asset:loadIfNeeded:synchronously:priority:forImageLoadingQueue:completion:];
-[PLImageCache newCachedImageWithImageContents:orientation:metadata:fromSource:asset:];
-[PLImageCache pauseLoading];
-[PLImageCache resumeLoading];

@end

@interface PLImageCacheList : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _isolation;
    I _length;
    I _lastFailLocation;
    ^@ _keys;
    ^Q _keyHashes;
    ^@ _images;
    [1@"PLLoadRequestKey"] _dummy;
}

/* class methods */
+[PLImageCacheList newImageCacheList];

/* instance methods */
-[PLImageCacheList init];
-[PLImageCacheList dealloc];
-[PLImageCacheList _init];
-[PLImageCacheList removeImageForKey:];
-[PLImageCacheList imageForKey:];
-[PLImageCacheList setImage:forKey:];

@end

@interface PLImageFormat : NSObject {
    /* instance variables */
    B _isCropped;
    B _isAlwaysFullScreen;
    i _formatID;
    @"NSString" _name;
    d _dimension;
    q _formatMode;
    q _version;
    r^{?=i{CGSize=dd}{CGRect={CGPoint=dd}{CGSize=dd}}{CGRect={CGPoint=dd}{CGSize=dd}}Iii[4d][4d]I} _bakedFormatInfo;
    q _thumbnailKind;
    {CGSize="width"d"height"d} _size;
}

@property (Ti,N,V_formatID) formatID;
@property (Tq,N,V_thumbnailKind) thumbnailKind;
@property (T@"NSString",R,N,V_name) name;
@property (T{CGSize=dd},R,N,V_size) size;
@property (TB,R,N,V_isCropped) isCropped;
@property (Td,R,N,V_dimension) dimension;
@property (Tq,R,N,V_formatMode) formatMode;
@property (TB,R,N) isSquare;
@property (TB,R,N) dimensionsReferToShortSide;
@property (TB,R,D,N) isTable;
@property (TB,R,D,N) isThumbnail;
@property (TB,R,N,V_isAlwaysFullScreen) isAlwaysFullScreen;
@property (Tq,R,N,V_version) version;
@property (TB,R,N) refersToLatestVersion;
@property (TB,R,N) refersToUnadjustedVersion;
@property (TB,R,N) refersToPenultimateVersion;
@property (TB,R,N) refersToOriginalVersion;
@property (Tr^{?=i{CGSize=dd}{CGRect={CGPoint=dd}{CGSize=dd}}{CGRect={CGPoint=dd}{CGSize=dd}}Iii[4d][4d]I},R,N,V_bakedFormatInfo) bakedFormatInfo;
@property (TB,R,N) bakedFormatIsDynamicallySized;

/* class methods */
+[PLImageFormat _syncFormats];
+[PLImageFormat formatWithID:];

/* instance methods */
-[PLImageFormat init];
-[PLImageFormat size];
-[PLImageFormat dealloc];
-[PLImageFormat isEqual:];
-[PLImageFormat hash];
-[PLImageFormat description];
-[PLImageFormat name];
-[PLImageFormat compare:];
-[PLImageFormat shortDescription];
-[PLImageFormat version];
-[PLImageFormat dimension];
-[PLImageFormat bakedFormatInfo];
-[PLImageFormat bakedFormatIsDynamicallySized];
-[PLImageFormat centeredRectForSourceSize:];
-[PLImageFormat scaledSizeForSourceSize:];
-[PLImageFormat isEqualToFormat:];
-[PLImageFormat formatMode];
-[PLImageFormat fullSizeMinShortSide];
-[PLImageFormat fullSizeDesiredLongSide];
-[PLImageFormat fullSizeMaxLongSide];
-[PLImageFormat scaledSizeForSourceSize:capLength:];
-[PLImageFormat refersToOriginalVersion];
-[PLImageFormat refersToPenultimateVersion];
-[PLImageFormat refersToUnadjustedVersion];
-[PLImageFormat isSquare];
-[PLImageFormat _isAcceptableForViewSize:contentMode:sourceAspectRatio:desiredImageSize:demoteFactor:];
-[PLImageFormat _canDegradeToFormat:];
-[PLImageFormat isTable];
-[PLImageFormat initWithName:size:isCropped:];
-[PLImageFormat setFormatID:];
-[PLImageFormat initWithName:size:isCropped:version:isAlwaysFullScreen:];
-[PLImageFormat initWithName:size:isCropped:version:isAlwaysFullScreen:formatMode:thumbnailKind:];
-[PLImageFormat thumbnailKind];
-[PLImageFormat isAlwaysFullScreen];
-[PLImageFormat initWithFormatID:];
-[PLImageFormat _shortSideFormatScaledSizeForSourceSize:capLength:];
-[PLImageFormat dimensionsReferToShortSide];
-[PLImageFormat refersToLatestVersion];
-[PLImageFormat sizeOfThumbnailWithAspectRatio:];
-[PLImageFormat setThumbnailKind:];
-[PLImageFormat formatID];
-[PLImageFormat isThumbnail];
-[PLImageFormat isCropped];

@end

@interface PLImageGeometry : NSObject <NSCopying> {
    /* instance variables */
    q _appliedOrientation;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _inputRect;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_inputRect) inputRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) outputRect;
@property (Tq,N,V_appliedOrientation) appliedOrientation;
@property (T{CGAffineTransform=dddddd},R,N) appliedTransform;
@property (TB,R,N,GisSizeInverted) sizeInverted;
@property (TB,R,N,GisMirrored) mirrored;

/* class methods */
+[PLImageGeometry geometryWithOutputSize:appliedOrientation:];
+[PLImageGeometry geometryWithInputSize:initialOrientation:];

/* instance methods */
-[PLImageGeometry init];
-[PLImageGeometry description];
-[PLImageGeometry copyWithZone:];
-[PLImageGeometry applyOrientation:];
-[PLImageGeometry inputRect];
-[PLImageGeometry outputRect];
-[PLImageGeometry _basisRect:];
-[PLImageGeometry _transformFromOrientation:toOrientation:];
-[PLImageGeometry isMirrored];
-[PLImageGeometry flipVertically];
-[PLImageGeometry flipHorizontally];
-[PLImageGeometry rotateClockwise];
-[PLImageGeometry inputRectForOutputRect:];
-[PLImageGeometry outputRectForInputRect:];
-[PLImageGeometry transformToOrientation:];
-[PLImageGeometry appliedTransform];
-[PLImageGeometry setAppliedOrientation:];
-[PLImageGeometry isSizeInverted];
-[PLImageGeometry initWithInputSize:];
-[PLImageGeometry denormalizeRect:basis:];
-[PLImageGeometry normalizeRect:basis:];
-[PLImageGeometry appliedOrientation];
-[PLImageGeometry transformFromOrientation:];
-[PLImageGeometry rotateCounterClockwise];

@end

@interface PLImageLoadRequest : NSObject {
    /* instance variables */
    @"NSManagedObjectID" _assetID;
    @"PLImageSource" _source;
    @"NSMutableSet" _queues;
    i _priority;
    @"NSMutableArray" _completionBlocks;
    @"PLLoadRequestKey" _key;
}

@property (Ti,N,V_priority) priority;
@property (T@"NSArray",R,N) completionBlocks;
@property (T@"PLImageSource",R,&,N,V_source) source;
@property (T@"PLLoadRequestKey",R,&,N) key;

/* class methods */
+[PLImageLoadRequest requestWithAsset:source:priority:completion:loadingQueue:];

/* instance methods */
-[PLImageLoadRequest key];
-[PLImageLoadRequest dealloc];
-[PLImageLoadRequest isEqual:];
-[PLImageLoadRequest debugDescription];
-[PLImageLoadRequest priority];
-[PLImageLoadRequest setPriority:];
-[PLImageLoadRequest source];
-[PLImageLoadRequest completionBlocks];
-[PLImageLoadRequest addCompletionBlock:];
-[PLImageLoadRequest isImageLoadingQueueRegistered:];
-[PLImageLoadRequest deregisterImageLoadingQueue:];
-[PLImageLoadRequest someImageLoadingQueuesRegistered];
-[PLImageLoadRequest registerImageLoadingQueue:];
-[PLImageLoadRequest notifyImageLoadingQueuesOfImageAvailability:];
-[PLImageLoadRequest assetInPhotoLibrary:];
-[PLImageLoadRequest initWithAsset:source:priority:];

@end

@interface PLImageLoadingQueue : NSObject {
    /* instance variables */
    @"<PLImageLoadingQueueDelegate>" _delegate;
    @"PLImageCache" _cache;
    @"NSLock" _lock;
}

@property (T@"<PLImageLoadingQueueDelegate>",N,V_delegate) delegate;

/* instance methods */
-[PLImageLoadingQueue setDelegate:];
-[PLImageLoadingQueue dealloc];
-[PLImageLoadingQueue delegate];
-[PLImageLoadingQueue stopLoading];
-[PLImageLoadingQueue initWithImageCache:];
-[PLImageLoadingQueue pauseLoading];
-[PLImageLoadingQueue resumeLoading];
-[PLImageLoadingQueue loadImageSynchronously:fromSource:forAsset:loadIfNeeded:];
-[PLImageLoadingQueue loadImageSynchronously:fromSource:forAsset:];
-[PLImageLoadingQueue loadImageSynchronously:fromSource:forAsset:priority:];
-[PLImageLoadingQueue loadImageSynchronously:fromSource:forAsset:completion:];
-[PLImageLoadingQueue loadImageSynchronously:fromSource:forAsset:priority:completion:];
-[PLImageLoadingQueue cancelLoadFromSource:forAsset:];
-[PLImageLoadingQueue invalidateImageFromSource:forAsset:];
-[PLImageLoadingQueue imageIsAvailable:forAsset:fromSource:completionBlocks:];

@end

@interface PLImageLoadingThread : NSObject {
    /* instance variables */
    B _running;
    B _paused;
    B _canceled;
    @"NSMutableSet" _queues;
    @"NSMutableDictionary" _requestsByKey;
    @"NSObject<OS_dispatch_queue>" _isolation;
    @"NSObject<OS_dispatch_queue>" _workQueue;
    @"NSObject<OS_dispatch_queue>" _highestPriorityQueue;
    @"NSMutableArray" _highestPriorityRequests;
    @"NSObject<OS_dispatch_queue>" _highPriorityQueue;
    @"NSMutableArray" _highPriorityRequests;
    @"NSObject<OS_dispatch_queue>" _normalPriorityQueue;
    @"NSMutableArray" _normalPriorityRequests;
    @"PLPhotoLibrary" _library;
    @"PLImageCache" _weak_cache;
}

/* instance methods */
-[PLImageLoadingThread dealloc];
-[PLImageLoadingThread stop];
-[PLImageLoadingThread _start];
-[PLImageLoadingThread resume];
-[PLImageLoadingThread pause];
-[PLImageLoadingThread initWithImageCache:];
-[PLImageLoadingThread cacheWasDeallocated];
-[PLImageLoadingThread loadImageFromSource:asset:forImageLoadingQueue:synchronously:priority:completion:];
-[PLImageLoadingThread addImageLoadingQueue:];
-[PLImageLoadingThread removeImageLoadingQueue:];
-[PLImageLoadingThread cancelLoadFromSource:asset:imageLoadingQueue:];
-[PLImageLoadingThread _dequeueRequest:];
-[PLImageLoadingThread _requeueRequest:oldPriority:];
-[PLImageLoadingThread _enqueueRequest:];
-[PLImageLoadingThread _serviceRequestFrom:];
-[PLImageLoadingThread _serviceRequest:];
-[PLImageLoadingThread _imageCache];
-[PLImageLoadingThread _setImageCache:];

@end

@interface PLImageLoadingUtilities : NSObject

/* class methods */
+[PLImageLoadingUtilities newImageForAsset:withFormat:allowPlaceholder:outImageProperties:outDeliveredPlaceholder:];
+[PLImageLoadingUtilities newImageForAsset:withFormat:allowPlaceholder:optimalSourcePixelSize:networkAccessAllowed:networkAccessForced:trackCPLDownload:outImageProperties:outImageDataInfo:outCPLDownloadContext:];
+[PLImageLoadingUtilities canAccessImageForAsset:];
+[PLImageLoadingUtilities preheatItemSourceForFormatID:];
+[PLImageLoadingUtilities _assetsdImageForAsset:withFormat:allowPlaceholder:optimalSourcePixelSize:networkAccessAllowed:trackCPLDownload:sync:isCanceledHandler:completion:];
+[PLImageLoadingUtilities imageForAsset:withFormat:allowPlaceholder:optimalSourcePixelSize:networkAccessAllowed:networkAccessForced:trackCPLDownload:isCanceledHandler:completion:sync:];
+[PLImageLoadingUtilities _fullSizeLargeImageLoaderForFormatID:];
+[PLImageLoadingUtilities _fullScreenLargeImageLoader];
+[PLImageLoadingUtilities _filledScreenLargeImageLoader];
+[PLImageLoadingUtilities _filledHalfScreenLargeImageLoader];
+[PLImageLoadingUtilities newImageDataForAsset:withFormat:allowPlaceholder:wantURLOnly:networkAccessAllowed:networkAccessForced:trackCPLDownload:outImageDataInfo:outCPLDownloadContext:];

@end

@interface PLImageSource : NSObject

@property (TS,R,N) sourceIdentifier;

/* instance methods */
-[PLImageSource sourceIdentifier];
-[PLImageSource newImageForAsset:createMetadata:];

@end

@interface PLImageTable : NSObject <PLThumbPersistenceManager> {
    /* instance variables */
    @"PLImageFormat" _format;
    @"NSString" _path;
    {CGSize="width"d"height"d} _thumbnailSize;
    i _imageRowBytes;
    i _imageLength;
    i _entryLength;
    B _readOnly;
    B _dying;
    i _fid;
    q _fileLength;
    q _entryCount;
    Q _segmentLength;
    q _segmentCount;
    @"NSMutableArray" _allSegments;
    @"NSMutableIndexSet" _preheatIndexes;
    @"NSObject<OS_dispatch_queue>" _preheatIndexIsolation;
    @"NSObject<OS_dispatch_queue>" _preheatQueue;
}

@property (T@"NSDictionary",R,N) photoUUIDToIndexMap;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N,V_path) path;
@property (Ti,R,N) imageFormat;
@property (Ti,R,N) imageWidth;
@property (Ti,R,N) imageHeight;
@property (Ti,R,N,V_imageRowBytes) imageRowBytes;
@property (Ti,R,N,V_imageLength) imageLength;
@property (TB,R,N) isReadOnly;
@property (T{CGSize=dd},R,N) imageSize;

/* class methods */
+[PLImageTable writeImage:toData:thumbnailFormat:videoDuration:width:height:bytesPerRow:dataWidth:dataHeight:dataOffset:];
+[PLImageTable releaseSegmentCache];

/* instance methods */
-[PLImageTable dealloc];
-[PLImageTable path];
-[PLImageTable imageSize];
-[PLImageTable _fileDescriptor];
-[PLImageTable initWithPath:imageFormat:readOnly:];
-[PLImageTable _releaseSegmentAtIndex:];
-[PLImageTable _segmentAtIndex:];
-[PLImageTable _reloadSegmentAtIndex:];
-[PLImageTable _addEntriesIfNecessaryForIndex:];
-[PLImageTable _updateSegmentCount];
-[PLImageTable _setEntryCount:];
-[PLImageTable _flushEntryAtAddress:count:];
-[PLImageTable dataForEntryAtIndex:createIfNeeded:];
-[PLImageTable _flushEntryAtAddress:];
-[PLImageTable _compactWithOccupiedIndexes:outPhotoUUIDToIndexMap:];
-[PLImageTable _verifyThumbnailDataForIndex:uuid:];
-[PLImageTable imageLength];
-[PLImageTable imageFormat];
-[PLImageTable imageWidth];
-[PLImageTable imageHeight];
-[PLImageTable imageRowBytes];
-[PLImageTable _getAndClearPreheatIndexes];
-[PLImageTable _adviseWillNeedEntriesInRange:];
-[PLImageTable _doPreheatWithCompletionHandler:];
-[PLImageTable imageDataWithIdentifier:orIndex:width:height:bytesPerRow:dataWidth:dataHeight:dataOffset:];
-[PLImageTable setImageForEntry:withIdentifier:orIndex:videoDuration:photoUUID:];
-[PLImageTable setImageDataForEntry:withIdentifier:orIndex:asset:];
-[PLImageTable copyEntryFromOriginalAsset:toAsset:];
-[PLImageTable beginThumbnailSafePropertyUpdatesOnAsset:];
-[PLImageTable endThumbnailSafePropertyUpdatesOnAsset:withToken:];
-[PLImageTable usesThumbIdentifiers];
-[PLImageTable _debugDescription];
-[PLImageTable deleteEntryWithIdentifier:orIndex:uuid:];
-[PLImageTable preheatImageDataAtIndex:completionHandler:];
-[PLImageTable preheatImageDataAtIndexes:completionHandler:];
-[PLImageTable entryCount];
-[PLImageTable isReadOnly];
-[PLImageTable preheatItemForAsset:format:optimalSourcePixelSize:options:];
-[PLImageTable originalPreheatItemForAsset:optimalSourcePixelSize:options:];
-[PLImageTable imageDataAtIndex:width:height:bytesPerRow:dataWidth:dataHeight:dataOffset:];
-[PLImageTable initWithPath:imageFormat:];
-[PLImageTable _segmentLength];
-[PLImageTable _releaseSegment:];
-[PLImageTable photoUUIDToIndexMap];
-[PLImageTable preflightCompactionWithOccupiedIndexes:];
-[PLImageTable compactWithOccupiedIndexes:];
-[PLImageTable finishUnicornEntryAtIndex:withImageData:imageSize:assetUUID:];

@end

@interface PLImageTableSegment : NSObject {
    /* instance variables */
    @"PLImageTable" _imageTable;
    Q _index;
    ^v _ptr;
    Q _length;
    B _dying;
}

/* instance methods */
-[PLImageTableSegment release];
-[PLImageTableSegment dealloc];
-[PLImageTableSegment bytes];
-[PLImageTableSegment initWithImageTable:index:length:idealAddress:];
-[PLImageTableSegment initWithImageTable:offset:length:];

@end

@interface PLImageWriter : NSObject <PLPhotoBakedThumbnailsDelegate> {
    /* instance variables */
    @"NSMutableArray" _highPriorityJobs;
    @"NSCountedSet" _unfinishedHighPriorityJobs;
    Q _highPrioritySequentialJobCount;
    @"NSMutableArray" _lowPriorityJobs;
    @"NSCountedSet" _unfinishedLowPriorityJobs;
    @"NSRecursiveLock" _jobsLock;
    i _unfinishedJobCount;
    i _jobQueueAvailabilityToken;
    B _writerThreadRunning;
    B _databaseIsCorrupt;
    @"PLXPCTransaction" _transaction;
    @"NSMutableDictionary" _inProgressAvalancheFds;
}

/* class methods */
+[PLImageWriter sharedWriter];
+[PLImageWriter decorateThumbnailInRect:size:duration:inContext:format:];
+[PLImageWriter setAdjustmentsForNewPhoto:withEffectFilterName:filteredImagePath:isSubstandardRender:];
+[PLImageWriter decorateThumbnail:inContext:];

/* instance methods */
-[PLImageWriter init];
-[PLImageWriter dealloc];
-[PLImageWriter enqueueJob:];
-[PLImageWriter _postJobQueueNotificationIsAvailable:];
-[PLImageWriter _isHighPriorityJob:];
-[PLImageWriter _incrementJobCount:];
-[PLImageWriter _writerThread];
-[PLImageWriter cameraAssetPathForNewAssetWithExtension:];
-[PLImageWriter _removeTransientKeys:];
-[PLImageWriter _photoIrisPairingDidSucceed:fileIndicatorPath:photoAsset:photoLibrary:];
-[PLImageWriter _removeInProgressExtendedAttributesForFileAtURL:];
-[PLImageWriter _decrementJobCount:];
-[PLImageWriter _processImageJob:completion:];
-[PLImageWriter _processDeletePhotoStreamDataJob:withReason:completion:];
-[PLImageWriter _fetchPhotoAssetForMediaGroupUUID:moc:];
-[PLImageWriter _fetchPhotoAssetForUUID:moc:];
-[PLImageWriter pathForNewAssetPathAtAlbumDirectoryPath:assetType:extension:];
-[PLImageWriter _handleAvalancheCrashRecovery:];
-[PLImageWriter _handlePhotoIrisCrashRecoveryForPhotoIndicatorFiles:];
-[PLImageWriter _handlePhotoIrisCrashRecoveryForVideos:];
-[PLImageWriter decorateThumbnail:inContext:];
-[PLImageWriter _decorateThumbnail:];
-[PLImageWriter _transferVideoFromIncomingPath:toDestinationPath:shouldRemoveIncoming:error:];
-[PLImageWriter _setAdjustmentsForNewVideo:withAdjustmentsDictionary:];
-[PLImageWriter _processVideoJob:completion:];
-[PLImageWriter _processVideoSaveJob:completion:];
-[PLImageWriter _processBatchImageJob:completion:];
-[PLImageWriter _processAvalancheJob:completion:];
-[PLImageWriter _processImportImageJob:completion:];
-[PLImageWriter _processAvalanchesValidationJob:completion:];
-[PLImageWriter _processSyncedVideoSaveJob:completion:];
-[PLImageWriter _processDeletePhotoStreamAssetsWithUUIDs:withReason:completion:];
-[PLImageWriter _enablePhotoStreamJob:completion:];
-[PLImageWriter _processReenqueueAssetUUIDsToPhotoStreamJob:completion:];
-[PLImageWriter _processSavePhotoStreamImageToCameraRollJob:completion:];
-[PLImageWriter _processIngestedSyncedAssetJob:completion:];
-[PLImageWriter _processAutodeleteEmptyAlbumJob:completion:];
-[PLImageWriter _processCrashRecoveryJob:completion:];
-[PLImageWriter _processDaemonJob:completion:];
-[PLImageWriter _processJob:];
-[PLImageWriter canEnqueueJob:];
-[PLImageWriter uuidFromIncomingFilename:];
-[PLImageWriter setAvalancheInProgress:uuid:];

@end

@interface PLImportFileManager : NSObject

/* class methods */
+[PLImportFileManager isImportDirectoryFolderName:];
+[PLImportFileManager isCameraDirectoryFolderName:];

/* instance methods */
-[PLImportFileManager _dcimDirectory];
-[PLImportFileManager _DCIMFolderNameWithNumber:];
-[PLImportFileManager urlForNewDCIMFolderWithFolderNumber:];
-[PLImportFileManager nextAvailableFilePathInDirectory:withExtension:];
-[PLImportFileManager removeUnusedDCIMDirectoryAtPath:];

@end

@interface PLIndexMapper : NSObject {
    /* instance variables */
    @"<PLIndexMapperDataSource>" _dataSource;
}

/* instance methods */
-[PLIndexMapper initWithDataSource:];
-[PLIndexMapper applyContainerChangeNotification:changeTypes:toFilteredIndexes:];
-[PLIndexMapper indexForBackingIndex:];
-[PLIndexMapper backingIndexForIndex:];
-[PLIndexMapper backingIndexesForIndexes:];
-[PLIndexMapper indexesForBackingIndexes:];

@end

@interface PLInstrumentedBlockOperation : NSBlockOperation {
    /* instance variables */
    B _postambleAdded;
    d _creationTime;
    d _executionStartTime;
    d _executionEndTime;
}

@property (Td,N,V_creationTime) creationTime;
@property (Td,N,V_executionStartTime) executionStartTime;
@property (Td,N,V_executionEndTime) executionEndTime;
@property (TB,N,V_postambleAdded) postambleAdded;
@property (Td,R,D,N) timeSpentWaitingInQueue;
@property (Td,R,D,N) executionTime;

/* class methods */
+[PLInstrumentedBlockOperation blockOperationWithBlock:];

/* instance methods */
-[PLInstrumentedBlockOperation init];
-[PLInstrumentedBlockOperation description];
-[PLInstrumentedBlockOperation setExecutionStartTime:];
-[PLInstrumentedBlockOperation addExecutionBlock:];
-[PLInstrumentedBlockOperation postambleAdded];
-[PLInstrumentedBlockOperation setExecutionEndTime:];
-[PLInstrumentedBlockOperation setPostambleAdded:];
-[PLInstrumentedBlockOperation executionTime];
-[PLInstrumentedBlockOperation timeSpentWaitingInQueue];
-[PLInstrumentedBlockOperation executionStartTime];
-[PLInstrumentedBlockOperation executionEndTime];
-[PLInstrumentedBlockOperation creationTime];
-[PLInstrumentedBlockOperation setCreationTime:];

@end

@interface PLInstrumentedOperationQueue : NSOperationQueue {
    /* instance variables */
    @? _pl_operationCountChangedBlock;
}

@property (T@?,C,V_pl_operationCountChangedBlock) pl_operationCountChangedBlock;

/* instance methods */
-[PLInstrumentedOperationQueue init];
-[PLInstrumentedOperationQueue dealloc];
-[PLInstrumentedOperationQueue observeValueForKeyPath:ofObject:change:context:];
-[PLInstrumentedOperationQueue setPl_operationCountChangedBlock:];
-[PLInstrumentedOperationQueue pl_operationCountChangedBlock];

@end

@interface PLInvitationRecordsChangeNotification : PLContainerChangeNotification {
    /* instance variables */
    B _invitationRecordsDidChange;
    @"NSDictionary" _userInfo;
}

@property (T@"PLGenericAlbum",R,&,N) album;
@property (TB,R,N) invitationRecordsDidChange;

/* class methods */
+[PLInvitationRecordsChangeNotification notificationWithAlbum:snapshot:];

/* instance methods */
-[PLInvitationRecordsChangeNotification name];
-[PLInvitationRecordsChangeNotification userInfo];
-[PLInvitationRecordsChangeNotification _calculateDiffs];
-[PLInvitationRecordsChangeNotification invitationRecordsDidChange];
-[PLInvitationRecordsChangeNotification album];

@end

@interface PLJPEGDataImage : UIImage {
    /* instance variables */
    @"NSData" _plData;
    ^{__CVBuffer=} _pixelBuffer;
}

/* class methods */
+[PLJPEGDataImage pl_imageWithStoredJPEGData:];

/* instance methods */
-[PLJPEGDataImage dealloc];
-[PLJPEGDataImage pl_imageJPEGData];

@end

@interface PLJPEGPreheatItem : PLPreheatItem {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"UIImage" _cachedImage;
    B _cachedImageCancelled;
    Q _requestID;
    @"NSObject<OS_dispatch_group>" _requestGroup;
    @"NSObject<OS_dispatch_group>" _waitGroup;
    B _dataIsLoading;
    I _loadingOptions;
    I _cancelled;
    I _hasCachedImage;
    @"NSString" _imagePath;
}

@property (TB,S_setHasCachedImage:) _hasCachedImage;
@property (TI,R,N,V_loadingOptions) options;
@property (T@"NSString",R,C,N,V_imagePath) imagePath;

/* instance methods */
-[PLJPEGPreheatItem dealloc];
-[PLJPEGPreheatItem isCancelled];
-[PLJPEGPreheatItem options];
-[PLJPEGPreheatItem _cancel];
-[PLJPEGPreheatItem _cacheImage];
-[PLJPEGPreheatItem _hasCachedImage];
-[PLJPEGPreheatItem createDecodedImage:data:];
-[PLJPEGPreheatItem _setHasCachedImage:];
-[PLJPEGPreheatItem preheatData];
-[PLJPEGPreheatItem _uncancel];
-[PLJPEGPreheatItem _leaveWaitGroupIfNeeded];
-[PLJPEGPreheatItem _loadPreheatDataWithHandler:];
-[PLJPEGPreheatItem cachedImageIfAvailable:];
-[PLJPEGPreheatItem addImageHandler:];
-[PLJPEGPreheatItem originalIsJpeg];
-[PLJPEGPreheatItem initWithImagePath:format:imageType:optimalSourcePixelSize:options:];
-[PLJPEGPreheatItem initialDecodeSessionOptions];
-[PLJPEGPreheatItem decodeSessionOptions];
-[PLJPEGPreheatItem cancelPreheatRequestWithCompletionHandler:];
-[PLJPEGPreheatItem cachedImage:];
-[PLJPEGPreheatItem startPreheatRequestWithCompletionHandler:];
-[PLJPEGPreheatItem imagePath];

@end

@interface PLKeyFaceManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _operationsByPersonUUID;
    @"NSLock" _dictionaryLock;
    @"NSOperationQueue" _operationQueue;
}

/* class methods */
+[PLKeyFaceManager sharedInstance];

/* instance methods */
-[PLKeyFaceManager init];
-[PLKeyFaceManager dealloc];
-[PLKeyFaceManager makeOperationForPersonUUID:];
-[PLKeyFaceManager operationDidCompletion:];
-[PLKeyFaceManager markPersonAsNeedingKeyFace:];

@end

@interface PLKeyFaceOperation : NSOperation {
    /* instance variables */
    @"NSString" _personUUID;
    @"PLPhotoLibrary" _photoLibrary;
}

/* instance methods */
-[PLKeyFaceOperation dealloc];
-[PLKeyFaceOperation main];
-[PLKeyFaceOperation initWithPersonUUID:photoLibrary:];
-[PLKeyFaceOperation pickKeyFace];
-[PLKeyFaceOperation fetchFacesForPerson:];
-[PLKeyFaceOperation filterPredicateForPerson:];
-[PLKeyFaceOperation initWithPersonUUID:];

@end

@interface PLKeyFacePicker : NSObject {
    /* instance variables */
    i _largestNonManualFaceSizeWithSmileAndNoBlinkAboveThreshold;
    i _largestNonManualFaceSizeWithNoBlinkAboveThreshold;
    i _largestManualFaceSizeAboveThreshold;
    i _largestFaceSize;
    @"PLDetectedFace" _largestNonManualFaceWithSmileAndNoBlinkAboveThreshold;
    @"PLDetectedFace" _largestNonManualFaceWithNoBlinkAboveThreshold;
    @"PLDetectedFace" _largestManualFaceAboveThreshold;
    @"PLDetectedFace" _largestFace;
}

@property (Ti,N,V_largestNonManualFaceSizeWithSmileAndNoBlinkAboveThreshold) largestNonManualFaceSizeWithSmileAndNoBlinkAboveThreshold;
@property (T@"PLDetectedFace",&,N,V_largestNonManualFaceWithSmileAndNoBlinkAboveThreshold) largestNonManualFaceWithSmileAndNoBlinkAboveThreshold;
@property (Ti,N,V_largestNonManualFaceSizeWithNoBlinkAboveThreshold) largestNonManualFaceSizeWithNoBlinkAboveThreshold;
@property (T@"PLDetectedFace",&,N,V_largestNonManualFaceWithNoBlinkAboveThreshold) largestNonManualFaceWithNoBlinkAboveThreshold;
@property (Ti,N,V_largestManualFaceSizeAboveThreshold) largestManualFaceSizeAboveThreshold;
@property (T@"PLDetectedFace",&,N,V_largestManualFaceAboveThreshold) largestManualFaceAboveThreshold;
@property (Ti,N,V_largestFaceSize) largestFaceSize;
@property (T@"PLDetectedFace",&,N,V_largestFace) largestFace;

/* class methods */
+[PLKeyFacePicker keyFaceFromFaces:];

/* instance methods */
-[PLKeyFacePicker dealloc];
-[PLKeyFacePicker keyFaceFromFaces:];
-[PLKeyFacePicker largestFaceSize];
-[PLKeyFacePicker setLargestFace:];
-[PLKeyFacePicker setLargestFaceSize:];
-[PLKeyFacePicker largestNonManualFaceSizeWithSmileAndNoBlinkAboveThreshold];
-[PLKeyFacePicker setLargestNonManualFaceWithSmileAndNoBlinkAboveThreshold:];
-[PLKeyFacePicker setLargestNonManualFaceSizeWithSmileAndNoBlinkAboveThreshold:];
-[PLKeyFacePicker largestNonManualFaceSizeWithNoBlinkAboveThreshold];
-[PLKeyFacePicker setLargestNonManualFaceWithNoBlinkAboveThreshold:];
-[PLKeyFacePicker setLargestNonManualFaceSizeWithNoBlinkAboveThreshold:];
-[PLKeyFacePicker largestManualFaceSizeAboveThreshold];
-[PLKeyFacePicker setLargestManualFaceAboveThreshold:];
-[PLKeyFacePicker setLargestManualFaceSizeAboveThreshold:];
-[PLKeyFacePicker largestNonManualFaceWithSmileAndNoBlinkAboveThreshold];
-[PLKeyFacePicker largestNonManualFaceWithNoBlinkAboveThreshold];
-[PLKeyFacePicker largestManualFaceAboveThreshold];
-[PLKeyFacePicker largestFace];

@end

@interface PLKeywordManager : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"PLManagedObjectContext" _libraryContext;
    @"PLGatekeeperClient" _assetsdClient;
    @"NSMutableDictionary" _keywordCache;
}

/* class methods */
+[PLKeywordManager writeQueue];

/* instance methods */
-[PLKeywordManager dealloc];
-[PLKeywordManager keywordsForAssets:];
-[PLKeywordManager keywordsForAsset:];
-[PLKeywordManager setKeywords:forAssetUUID:];
-[PLKeywordManager _loadKeywords];
-[PLKeywordManager _keywordsForAsset:];
-[PLKeywordManager allKeywordObjectIDs];
-[PLKeywordManager _keywordObjectsForKeywords:];
-[PLKeywordManager _assetsdSetKeywords:forAssetUUID:];
-[PLKeywordManager allKeywords];
-[PLKeywordManager keywordsForAssetWithUUID:];
-[PLKeywordManager initWithPhotoLibrary:];

@end

@interface PLLargeImageLoader : NSObject <PLPreheatItemSource> {
    /* instance variables */
    i _format;
}

@property (Ti,N,V_format) format;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLLargeImageLoader format];
-[PLLargeImageLoader initWithFormat:];
-[PLLargeImageLoader preheatItemForAsset:format:optimalSourcePixelSize:options:];
-[PLLargeImageLoader originalPreheatItemForAsset:optimalSourcePixelSize:options:];
-[PLLargeImageLoader setFormat:];

@end

@interface PLLibrarySyncContext : NSObject <PLSyncContext> {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
}

@property (T@"PLPhotoLibrary",R,V_photoLibrary) photoLibrary;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) serverSupportsVision;

/* instance methods */
-[PLLibrarySyncContext dealloc];
-[PLLibrarySyncContext serverSupportsVision];
-[PLLibrarySyncContext makeFace];
-[PLLibrarySyncContext deleteFaces:];
-[PLLibrarySyncContext personForUUID:];
-[PLLibrarySyncContext photoLibrary];
-[PLLibrarySyncContext initWithPhotoLibrary:];

@end

@interface PLLoadRequestKey : NSObject <NSCopying> {
    /* instance variables */
    S _sourceID;
    @"NSManagedObjectID" _objectID;
    Q _hash;
}

/* class methods */
+[PLLoadRequestKey keyWithSource:asset:];

/* instance methods */
-[PLLoadRequestKey dealloc];
-[PLLoadRequestKey isEqual:];
-[PLLoadRequestKey hash];
-[PLLoadRequestKey description];
-[PLLoadRequestKey copyWithZone:];

@end

@interface PLLocationController : NSObject <CLLocationManagerDelegate> {
    /* instance variables */
    @"CLLocationManager" _locationManager;
    @"NSMutableArray" _locationPendingAssets;
    @"NSDictionary" _exifDictionary;
    @"NSString" _locationStr;
    B _isEnabled;
    B _isUpdating;
    B _isHeadingEnabled;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLLocationController sharedInstance];
+[PLLocationController usesEffectiveBundleIdentifier];
+[PLLocationController setUsesEffectiveBundleIdentifier:];

/* instance methods */
-[PLLocationController init];
-[PLLocationController dealloc];
-[PLLocationController setEnabled:];
-[PLLocationController location];
-[PLLocationController locationString];
-[PLLocationController setHeadingEnabled:];
-[PLLocationController _applicationStateChanged:];
-[PLLocationController _assetContainerChanged:];
-[PLLocationController _updateLocationRunState];
-[PLLocationController _stopUpdating];
-[PLLocationController _startUpdating];
-[PLLocationController locationDictionaryForImageWithDeviceOrientation:rearFacingCamera:];
-[PLLocationController _addLocationToAsset:];
-[PLLocationController _updatePendingAssets];
-[PLLocationController addLocationToMediaWithAssetURLWhenAvailable:deviceOrientation:cameraWasRearFacing:];
-[PLLocationController locationManager:didUpdateLocations:];

@end

@interface PLLocationUtils : NSObject

/* class methods */
+[PLLocationUtils canUseCoordinate:];

@end

@interface PLManagedAdjustment : _PLManagedAdjustment

@property (Ti,N) adjustmentType;
@property (T@"NSString",C,D,N) filterName;
@property (T@"NSDictionary",C,D,N) filterSettings;
@property (T@"PLManagedAsset",&,D,N) asset;
@property (T@"NSNumber",C,D,N) identifier;

/* class methods */
+[PLManagedAdjustment insertInPhotoLibrary:];
+[PLManagedAdjustment fixupAssetSizeFromAdjustments:];
+[PLManagedAdjustment ciFiltersForAdjustmentsOnManagedAsset:forDestinationImageSize:];
+[PLManagedAdjustment keyPathsForValuesAffectingValueForKey:];
+[PLManagedAdjustment ciFiltersForAdjustmentsOnManagedAsset:forDestinationImageSize:effectFilterCount:];
+[PLManagedAdjustment ciFiltersForAdjustmentsOnManagedAsset:forDestinationImageSize:withOriginalImageSize:effectFilterCount:];
+[PLManagedAdjustment convertAffineTransform:andCropRect:toStraightenAngle:andCropRect:];
+[PLManagedAdjustment convertCropRect:fromImageSize:toImageSize:];
+[PLManagedAdjustment convertStraightenAngle:andCropRect:toAffineTransform:andCropRect:];

/* instance methods */
-[PLManagedAdjustment setAdjustmentType:];
-[PLManagedAdjustment metadataProperties];
-[PLManagedAdjustment adjustmentType];

@end

@interface PLManagedAlbum : _PLManagedAlbum <PLSearchableAssetCollection, PLUserEditableAlbumProtocol> {
    /* instance variables */
    B _resolvingConflicts;
    B _albumShouldBeAutomaticallyDeleted;
    B _needsPersistenceUpdate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,N,V_albumShouldBeAutomaticallyDeleted) albumShouldBeAutomaticallyDeleted;
@property (TB,N,V_needsPersistenceUpdate) needsPersistenceUpdate;
@property (T@"NSOrderedSet",&,D,N) assets;
@property (T@"NSSet",&,D,N) assetOrders;
@property (TB,N,V_resolvingConflicts) resolvingConflicts;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,&,N) uuid;
@property (T@"NSString",R,&,N) title;
@property (T@"NSString",R,C,N) localizedTitle;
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
@property (T@"NSMutableOrderedSet",R,&,N) userEditableAssets;

/* class methods */
+[PLManagedAlbum clearAssetOrderByAbumUUIDs];
+[PLManagedAlbum pathToAssetAlbumOrderStructure];
+[PLManagedAlbum assetOrderByAbumUUIDs];
+[PLManagedAlbum albumSupportsAssetOrderKeysPredicate];
+[PLManagedAlbum childKeyForOrdering];
+[PLManagedAlbum keyPathsForValuesAffectingApproximateCount];
+[PLManagedAlbum keyPathsForValuesAffectingPhotosCount];
+[PLManagedAlbum keyPathsForValuesAffectingVideosCount];
+[PLManagedAlbum searchIndexAllowedPredicate];
+[PLManagedAlbum baseSearchIndexPredicate];

/* instance methods */
-[PLManagedAlbum isEmpty];
-[PLManagedAlbum observeValueForKeyPath:ofObject:change:context:];
-[PLManagedAlbum addAssetUsingiTunesAlbumOrder:];
-[PLManagedAlbum updateKeyAssetsIfNeeded];
-[PLManagedAlbum refreshAssets];
-[PLManagedAlbum persistMetadataToFileSystem];
-[PLManagedAlbum searchIndexContents];
-[PLManagedAlbum searchIndexCategory];
-[PLManagedAlbum prepareForDeletion];
-[PLManagedAlbum isValidKindForPersistence];
-[PLManagedAlbum removePersistedFileSystemData];
-[PLManagedAlbum willSave];
-[PLManagedAlbum setNeedsPersistenceUpdate:];
-[PLManagedAlbum didSave];
-[PLManagedAlbum albumShouldBeAutomaticallyDeleted];
-[PLManagedAlbum setAlbumShouldBeAutomaticallyDeleted:];
-[PLManagedAlbum needsPersistenceUpdate];
-[PLManagedAlbum _shouldCopyAssetToCameraRollBeforeAdding:];
-[PLManagedAlbum _updateKeyAssetsIfNeeded:];
-[PLManagedAlbum _expectedKeyAssets:];
-[PLManagedAlbum _keysToBeObserved];
-[PLManagedAlbum registerForChanges];
-[PLManagedAlbum unregisterForChanges];
-[PLManagedAlbum _albumStandInCount];
-[PLManagedAlbum _assetOrderByAssetUUID];
-[PLManagedAlbum _orderComparisonValueForAsset:iTunesLookupOrder:];
-[PLManagedAlbum childKeyForOrdering];
-[PLManagedAlbum supportsAssetOrderKeys];
-[PLManagedAlbum countOfInternalUserEditableAssets];
-[PLManagedAlbum indexInInternalUserEditableAssetsOfObject:];
-[PLManagedAlbum objectInInternalUserEditableAssetsAtIndex:];
-[PLManagedAlbum getInternalUserEditableAssets:range:];
-[PLManagedAlbum internalUserEditableAssetsAtIndexes:];
-[PLManagedAlbum insertInternalUserEditableAssets:atIndexes:];
-[PLManagedAlbum removeInternalUserEditableAssetsAtIndexes:];
-[PLManagedAlbum removeAssetsAtIndexes:];
-[PLManagedAlbum replaceAssetsAtIndexes:withAssets:];
-[PLManagedAlbum _recalculateCachedCounts];
-[PLManagedAlbum sortAssetsUsingiTunesAlbumOrder];
-[PLManagedAlbum resolvingConflicts];
-[PLManagedAlbum setResolvingConflicts:];
-[PLManagedAlbum descriptionOfAssetOrderValues];
-[PLManagedAlbum canPerformEditOperation:];
-[PLManagedAlbum insertAssets:atIndexes:];
-[PLManagedAlbum approximateCount];
-[PLManagedAlbum filteredIndexesForPredicate:];
-[PLManagedAlbum mutableAssets];
-[PLManagedAlbum assetsCount];
-[PLManagedAlbum photosCount];
-[PLManagedAlbum videosCount];
-[PLManagedAlbum assetUUIDsForPreviewWithCount:];
-[PLManagedAlbum insertInternalUserEditableAssets:atIndexes:trimmedVideoPathInfo:commentText:];
-[PLManagedAlbum userEditableAssets];

@end

@interface PLManagedAlbumList : _PLManagedAlbumList <PLAlbumContainer, PLDerivedAlbumListOrigin, PLIndexMappersDataOrigin> {
    /* instance variables */
    [5@"NSObject<PLIndexMappingCache>"] _derivedAlbumLists;
    B isRegisteredForChanges;
    B didRegisteredWithUserInterfaceContext;
}

@property (T@"NSNumber",C,D,N) identifier;
@property (T@"NSNumber",C,D,N) needsReorderingNumber;
@property (TB,N,VisRegisteredForChanges) isRegisteredForChanges;
@property (TB,N,VdidRegisteredWithUserInterfaceContext) didRegisteredWithUserInterfaceContext;
@property (Ts,N) albumListType;
@property (T@"NSString",&,D,N) uuid;
@property (T@"NSMutableOrderedSet",R,&,N) albums;
@property (TB,R,N) hasAtLeastOneAlbum;
@property (TB,R,N) canEditAlbums;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;
@property (TQ,R,N) albumsCount;
@property (TB,R,N) isFolder;
@property (T@?,R,C,N) albumsSortingComparator;
@property (Ti,R,N) filter;
@property (TQ,R,N) unreadAlbumsCount;
@property (T@"NSString",R,&,N) _prettyDescription;
@property (T@"NSString",R,&,N) _typeDescription;

/* class methods */
+[PLManagedAlbumList initialize];
+[PLManagedAlbumList albumListInPhotoLibrary:];
+[PLManagedAlbumList importListInPhotoLibrary:];
+[PLManagedAlbumList eventListInPhotoLibrary:];
+[PLManagedAlbumList facesAlbumListInPhotoLibrary:];
+[PLManagedAlbumList isValidPathForPersistence:];
+[PLManagedAlbumList restoreAlbumListFromPersistedDataAtPath:library:];
+[PLManagedAlbumList allStreamedAlbumsListInPhotoLibrary:];
+[PLManagedAlbumList placesAlbumListInPhotoLibrary:];
+[PLManagedAlbumList scenesAlbumListInPhotoLibrary:];
+[PLManagedAlbumList keyPathsForValuesAffectingValueForKey:];
+[PLManagedAlbumList addSingletonObjectsToContext:];
+[PLManagedAlbumList persistAlbumListUUIDs:type:allowsOverwrite:];
+[PLManagedAlbumList importListInManagedObjectContext:];
+[PLManagedAlbumList eventListInManagedObjectContext:];
+[PLManagedAlbumList albumListInManagedObjectContext:];
+[PLManagedAlbumList pushChangesFromAlbumContainer:toAlbumContainer:];
+[PLManagedAlbumList allStreamedAlbumsListInManagedObjectContext:];
+[PLManagedAlbumList albumKindHasFixedOrder:];
+[PLManagedAlbumList priorityForAlbumKind:];
+[PLManagedAlbumList _albumListWithType:inManagedObjectContext:];
+[PLManagedAlbumList _singletonListWithType:library:];
+[PLManagedAlbumList _typeDescriptionForAlbumListType:];
+[PLManagedAlbumList _validAlbumsFromSource:destination:];
+[PLManagedAlbumList _albumOrderMatchesFrom:inDestination:];
+[PLManagedAlbumList isValidTypeForPersistence:];
+[PLManagedAlbumList wallpaperAlbumListInPhotoLibrary:];
+[PLManagedAlbumList facesAlbumListInManagedObjectContext:];
+[PLManagedAlbumList placesAlbumListInManagedObjectContext:];
+[PLManagedAlbumList scenesAlbumListInManagedObjectContext:];

/* instance methods */
-[PLManagedAlbumList dealloc];
-[PLManagedAlbumList isEmpty];
-[PLManagedAlbumList awakeFromInsert];
-[PLManagedAlbumList willSave];
-[PLManagedAlbumList didSave];
-[PLManagedAlbumList isRegisteredForChanges];
-[PLManagedAlbumList setDidRegisteredWithUserInterfaceContext:];
-[PLManagedAlbumList registerForChanges];
-[PLManagedAlbumList didRegisteredWithUserInterfaceContext];
-[PLManagedAlbumList unregisterForChanges];
-[PLManagedAlbumList albumsCount];
-[PLManagedAlbumList awakeFromFetch];
-[PLManagedAlbumList willTurnIntoFault];
-[PLManagedAlbumList _prettyDescription];
-[PLManagedAlbumList unregisterAllDerivedAlbums];
-[PLManagedAlbumList insertIntoOrderedAlbumsAtIndexByPriorityForAlbum:];
-[PLManagedAlbumList setIsRegisteredForChanges:];
-[PLManagedAlbumList enumerateDerivedIndexMappers:];
-[PLManagedAlbumList hasDerivedIndexMappers];
-[PLManagedAlbumList _albumsCountFetchRequest];
-[PLManagedAlbumList _typeDescription];
-[PLManagedAlbumList hasAtLeastOneAlbum];
-[PLManagedAlbumList albumsSortingComparator];
-[PLManagedAlbumList preheatAlbumsAtIndexes:forProperties:relationships:];
-[PLManagedAlbumList enumerateDerivedAlbumLists:];
-[PLManagedAlbumList albumHasFixedOrder:];
-[PLManagedAlbumList setNeedsReordering];
-[PLManagedAlbumList needsReordering];
-[PLManagedAlbumList updateAlbumsOrderIfNeeded];
-[PLManagedAlbumList preheatAlbumsForProperties:relationships:];
-[PLManagedAlbumList registerDerivedAlbumList:];
-[PLManagedAlbumList setAlbumListType:];
-[PLManagedAlbumList containers];
-[PLManagedAlbumList isFolder];
-[PLManagedAlbumList containersCount];
-[PLManagedAlbumList filter];
-[PLManagedAlbumList albums];
-[PLManagedAlbumList unreadAlbumsCount];
-[PLManagedAlbumList canEditContainers];
-[PLManagedAlbumList containersRelationshipName];
-[PLManagedAlbumList canEditAlbums];
-[PLManagedAlbumList albumListType];

@end

@interface PLManagedAsset : PLManagedObject <PLSyncableAsset, UIActivityItemSource, PLMomentAssetData_Private, _PLImageLoadingAsset> {
    /* instance variables */
    B _didPrepareForDeletion;
    B _isRegisteredForChanges;
    B _needsMomentUpdate;
    B _disableDupeAnalysis;
    B _disableFileSystemPersistency;
    B _didLoadReverseGeo;
    B _isLocatedAtHome;
    B _setCustomCreationDate;
    B _setCustomLocation;
    @"NSString" _reverseGeoDescription;
    B _deleteReasonExists;
    @"CLLocation" _cachedLocation;
    @"NSURL" cachedNonPersistedVideoPlaybackURL;
    @"NSDate" cachedNonPersistedVideoPlaybackURLExpiration;
    @"NSError" cachedNonPersistedVideoPlaybackURLError;
    @"UIImage" inflightImageInMemory;
    @"NSString" inflightImagePath;
    @"UIImage" inflightIndexSheetImage;
    @"NSDictionary" inflightMetadata;
}

@property (TB,N,SsetSearchDataValid:) isSearchDataValid;
@property (T@"NSData",&,N) searchCategoryData;
@property (T@"NSString",&,N) creatorBundleID;
@property (T@"NSString",&,N) editorBundleID;
@property (T@"NSString",&,N) originalAssetsUUID;
@property (Ts,N) originalHeight;
@property (Ts,N) originalWidth;
@property (T@"NSData",&,N) originalHash;
@property (T@"NSString",&,N) publicGlobalUUID;
@property (Tq,N) externalUsageIntent;
@property (T@"NSString",&,N) originalFilename;
@property (Ts,N) originalOrientation;
@property (Ti,N) originalFilesize;
@property (T@"NSString",&,N) importSessionID;
@property (T@"NSData",R,&,N) embeddedThumbnailData;
@property (Ti,N) embeddedThumbnailOffset;
@property (Ti,N) embeddedThumbnailLength;
@property (Ts,N) embeddedThumbnailWidth;
@property (Ts,N) embeddedThumbnailHeight;
@property (Ti,N) locationHash;
@property (T@"NSString",&,N) longDescription;
@property (T@"NSString",&,N) title;
@property (T@"NSData",&,N) faceRegions;
@property (TB,R,N) faceProcessed;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSSet",&,N) detectedFaces;
@property (T@"NSDate",R,C,N) dateForComparingAdjustmentVersions;
@property (Ts,R,N) width;
@property (Ts,R,N) height;
@property (T@"NSString",&,D,N) cloudBatchID;
@property (T@"NSDate",&,D,N) cloudBatchPublishDate;
@property (T@"NSDate",&,D,N) cloudServerPublishDate;
@property (T@"NSString",&,D,N) cloudAssetGUID;
@property (T@"NSString",&,D,N) cloudCollectionGUID;
@property (TB,D,N) cloudHasUnseenComments;
@property (TB,D,N) cloudHasCommentsByMe;
@property (T@"NSDate",&,D,N) cloudLastViewedCommentDate;
@property (T@"PLCloudFeedAssetsEntry",&,D,N) cloudFeedAssetsEntry;
@property (T@"NSString",&,D,N) cloudOwnerHashedPersonID;
@property (TB,D,N) cloudIsDeletable;
@property (TB,D,N) cloudIsMyAsset;
@property (T@"NSNumber",&,D,N) cloudDownloadRequests;
@property (T@"NSString",R,N) cloudOwnerEmail;
@property (T@"NSString",R,N) cloudOwnerFullName;
@property (T@"NSString",R,N) cloudOwnerFirstName;
@property (T@"NSString",R,N) cloudOwnerLastName;
@property (TB,D,N) cloudHasCommentsConversation;
@property (T@"NSOrderedSet",&,D,N) cloudComments;
@property (T@"NSOrderedSet",&,D,N) likeComments;
@property (TQ,R,N) totalCommentsCount;
@property (Ts,D,N) cloudPlaceholderKind;
@property (TB,N) userCloudSharedLiked;
@property (T@"CLLocation",&,N,V_cachedLocation) cachedLocation;
@property (TQ,D,N) localResourcesState;
@property (T@,&,D,N) boundedByRect;
@property (Td,D,N) latitude;
@property (Td,D,N) longitude;
@property (Ti,D,N) avalanchePickType;
@property (T@"NSString",&,D,N) avalancheUUID;
@property (T@"NSString",&,D,N) groupingUUID;
@property (TB,D,N) complete;
@property (T@"NSDate",&,D,N) dateCreated;
@property (T@"NSString",&,D,N) directory;
@property (T@"NSString",&,D,N) filename;
@property (TB,D,N) favorite;
@property (Ts,D,N) height;
@property (Ts,D,N) customRenderedValue;
@property (Ts,D,N) kind;
@property (Ts,D,N) kindSubtype;
@property (T@"NSDate",&,D,N) lastSharedDate;
@property (T@"NSData",&,D,N) locationData;
@property (T@"NSDate",&,D,N) modificationDate;
@property (Ts,D,N) orientation;
@property (Ts,D,N) savedAssetType;
@property (Td,D,N) sortToken;
@property (Ts,D,N) trashedState;
@property (T@"NSDate",&,D,N) trashedDate;
@property (T@"NSDate",&,D,N) addedDate;
@property (Td,D,N) duration;
@property (T@"NSString",&,D,N) uniformTypeIdentifier;
@property (T@"NSString",&,D,N) originalColorSpace;
@property (T@,&,D,N) uuid;
@property (Ts,D,N) visibilityState;
@property (TB,D,N) hidden;
@property (Ts,D,N) width;
@property (TB,D,N) hasAdjustments;
@property (T@"PLAdditionalAssetAttributes",&,D,N) additionalAttributes;
@property (T@"NSOrderedSet",&,D,N) adjustments;
@property (T@"NSDate",R,&,D,N) adjustmentTimestamp;
@property (T@"NSSet",&,D,N) albums;
@property (T@"NSSet",&,D,N) albumsBeingCustomKeyAssetFor;
@property (T@"NSSet",&,D,N) albumsBeingKeyAssetFor;
@property (T@"NSSet",&,D,N) albumsBeingSecondaryKeyAssetFor;
@property (T@"NSSet",&,D,N) albumsBeingTertiaryKeyAssetFor;
@property (T@"NSSet",&,D,N) legacyFaces;
@property (T@"NSSet",&,D,N) detectedFaces;
@property (T@"NSSet",&,D,N) faceCrops;
@property (T@"NSOrderedSet",&,D,N) likeComments;
@property (T@"PLMoment",&,D,N) moment;
@property (T@"PLCloudMaster",&,D,N) master;
@property (T@"NSSet",&,D,N) resources;
@property (T@"NSSet",&,D,N) sidecarFiles;
@property (T@"NSSet",&,D,N) memoriesBeingCuratedAssets;
@property (T@"NSSet",&,D,N) memoriesBeingKeyAsset;
@property (T@"NSSet",&,D,N) memoriesBeingMovieCuratedAssets;
@property (T@"NSSet",&,D,N) memoriesBeingRepresentativeAssets;
@property (Td,D,N) curationScore;
@property (T@"NSSet",&,D,N) albumOrders;
@property (Ts,D,N) cloudLocalState;
@property (T@"NSManagedObject",&,D,N) searchData;
@property (T@"NSString",&,D,N) mediaGroupUUID;
@property (TB,R,N) isPhotoIris;
@property (TB,R,N) isPhotoIrisPlaceholder;
@property (TB,R,N) canPlayPhotoIris;
@property (TS,D,N) videoCpVisibilityState;
@property (TB,N) hasAdjustedVideoComplement;
@property (Tq,D,N) videoCpDurationValue;
@property (T{?=qiIq},N) photoIrisStillDisplayTime;
@property (T{?=qiIq},N) photoIrisVideoDuration;
@property (T@"NSData",&,N) reverseLocationData;
@property (TB,N) reverseLocationDataIsValid;
@property (T@"NSString",&,N) customMomentName;
@property (T@"NSString",&,N) customMomentUUID;
@property (T@"NSString",&,N) customCollectionName;
@property (T@"NSString",&,N) customCollectionUUID;
@property (T@"NSData",&,N) placeAnnotationData;
@property (TB,N) shiftedLocationIsValid;
@property (T@"CLLocation",&,N) shiftedLocation;
@property (T@"NSSet",&,D,N) analysisStates;
@property (Tq,D,N) faceAreaPoints;
@property (T@,&,D,N) faceAdjustmentVersion;
@property (T@"PLFaceCrop",&,D,N) faceCrop;
@property (TB,R,N) isColorAware;
@property (T@"CLLocation",&,N) location;
@property (Ti,D,N) thumbnailIndex;
@property (TQ) effectiveThumbnailIndex;
@property (T@"PLManagedAsset",&,N) originalAsset;
@property (TB,N) isInFlight;
@property (T@"UIImage",R,&,N) inflightImage;
@property (T@"UIImage",&,N,VinflightImageInMemory) inflightImageInMemory;
@property (T@"NSString",&,N,VinflightImagePath) inflightImagePath;
@property (T@"UIImage",&,N,VinflightIndexSheetImage) inflightIndexSheetImage;
@property (T@"NSDictionary",&,N,VinflightMetadata) inflightMetadata;
@property (T{CGSize=dd},N) imageSize;
@property (T{CLLocationCoordinate2D=dd},R,N) gpsCoordinate;
@property (TB,R,N) isPhotoStreamPhoto;
@property (TB,R,N) isUsedByiPhoto;
@property (TB,R,N) isCloudSharedAsset;
@property (TB,R,N) isCloudPhotoLibraryAsset;
@property (T@"<PLCloudSharedAlbumProtocol>",R,N) cloudShareAlbum;
@property (TB,R,N) isVideo;
@property (TB,R,N) isStreamedVideo;
@property (TB,R,N) isHDVideo;
@property (TB,R,N) isMogul;
@property (TB,R,N) isPhoto;
@property (TB,R,N) isAudio;
@property (TB,R,N) allowsWallpaperEditing;
@property (TB,N,V_needsMomentUpdate) needsMomentUpdate;
@property (TB,N,V_disableDupeAnalysis) disableDupeAnalysis;
@property (TB,N,V_disableFileSystemPersistency) disableFileSystemPersistency;
@property (T@"NSArray",R,C,N) sortedSidecarFiles;
@property (Ts,R,N) highDynamicRangeType;
@property (TB,R,N) isJPEG;
@property (T@"NSURL",R,C,N) mainFileURL;
@property (T@"NSSet",R,C,N) allFileURLs;
@property (T@"NSSet",R,C,N) filePathsWithoutThumbs;
@property (T@"NSString",R,C,N) pathForLargeThumbnailFile;
@property (T@"NSString",R,C,N) pathForOriginalFile;
@property (T@"NSURL",R,C,N) fileURLForLargeThumbnailFile;
@property (T@"NSArray",R,C,N) allUniformTypeIdentifiers;
@property (T@"NSString",R,C,N) fileExtension;
@property (T@"NSString",R,C,N) pathForMetadataDirectory;
@property (T@"NSString",R,C,N) pathForAdjustmentDirectory;
@property (T@"NSURL",R,C,N) fileURLForThumbnailFile;
@property (T@"NSString",R,C,N) pathForPrebakedLandscapeScrubberThumbnails;
@property (T@"NSURL",R,C,N) fileURLForPrebakedLandscapeScrubberThumbnails;
@property (T@"NSString",R,C,N) pathForPrebakedPortraitScrubberThumbnails;
@property (T@"NSURL",R,C,N) fileURLForPrebakedPortraitScrubberThumbnails;
@property (T@"NSString",R,C,N) pathForPrebakedWildcatThumbnailsFile;
@property (T@"NSString",R,C,N) pathForTrimmedVideoFile;
@property (T@"NSString",R,C,N) pathForVideoPreviewFile;
@property (T@"NSString",R,C,N) pathForVideoFile;
@property (T@"NSString",R,C,N) pathForLargeDisplayableImageFile;
@property (T@"NSString",R,C,N) pathForMediumThumbnailFile;
@property (T@"NSString",R,C,N) pathForXMPFile;
@property (T@"NSString",R,C,N) pathForLegacySlalomRegionsArchive;
@property (T@"NSString",R,C,N) textBadgeString;
@property (T@"NSURL",&,N,VcachedNonPersistedVideoPlaybackURL) cachedNonPersistedVideoPlaybackURL;
@property (T@"NSDate",&,N,VcachedNonPersistedVideoPlaybackURLExpiration) cachedNonPersistedVideoPlaybackURLExpiration;
@property (T@"NSError",&,N,VcachedNonPersistedVideoPlaybackURLError) cachedNonPersistedVideoPlaybackURLError;
@property (T@"UIImage",R,&,N) wallpaperFullScreenImage;
@property (T@"NSURL",R,&,N) assetURL;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSObject<NSCopying>",R,&,N) uniqueObjectID;
@property (T@"NSString",R,&,N) cloudAssetGUID;

/* class methods */
+[PLManagedAsset assetsToUploadInitiallyInLibrary:limit:];
+[PLManagedAsset assetsToRetryInLibrary:limit:];
+[PLManagedAsset assetWithCloudAssetUUID:inLibrary:];
+[PLManagedAsset assetsWithCloudAssetUUIDs:inLibrary:];
+[PLManagedAsset persistedRecentlyUsedGUIDS];
+[PLManagedAsset sortedCloudSharedAssetsWithPlaceholderKind:ascending:inLibrary:];
+[PLManagedAsset extensionForLargeThumbnailFile];
+[PLManagedAsset extensionForMediumThumbnailFile];
+[PLManagedAsset _locationDataFormat:];
+[PLManagedAsset newLocationDataFromLocation:];
+[PLManagedAsset newLocationFromLocationData:timestampIfMissing:];
+[PLManagedAsset locationFromAVAsset:];
+[PLManagedAsset newImagePropertiesFromImageSource:];
+[PLManagedAsset entityInManagedObjectContext:];
+[PLManagedAsset assetWithUUID:inManagedObjectContext:];
+[PLManagedAsset photoFromAssetURL:photoLibrary:];
+[PLManagedAsset abbreviatedMetadataDirectoryForDirectory:];
+[PLManagedAsset insertAssetIntoPhotoLibrary:mainFileURL:savedAssetType:replacementUUID:imageSource:imageData:isPlaceholder:deleteFileOnFailure:];
+[PLManagedAsset assetWithUUID:inLibrary:];
+[PLManagedAsset highDynamicRangeTypeFromCustomRenderedValue:];
+[PLManagedAsset insertInManagedObjectContext:];
+[PLManagedAsset insertAssetIntoPhotoLibrary:mainFileURL:savedAssetType:replacementUUID:imageSource:imageData:];
+[PLManagedAsset countUsedAssetsWithKind:excludeTrashed:excludeInvisible:excludeCloudShared:inManagedObjectContext:];
+[PLManagedAsset scheduleUserInitiatedAnalysisJobForWorkerType:assetUUID:workerFlags:];
+[PLManagedAsset supportedAssetTypesForUpload];
+[PLManagedAsset dimensionsForAVAsset:];
+[PLManagedAsset diagnosticFilePathForMainFilePath:];
+[PLManagedAsset assetsWithUUIDs:options:inLibrary:];
+[PLManagedAsset uniformTypeIdentifierFromPathExtension:assetType:];
+[PLManagedAsset assetTypeFromUniformTypeIdentifier:];
+[PLManagedAsset bestCreationDateForAssetAtURL:modificationDate:creationDateString:];
+[PLManagedAsset createMastersInLibrary:];
+[PLManagedAsset totalSizeOfUnpushedOriginalsInPhotoLibrary:];
+[PLManagedAsset countForAssetsWithUUIDs:includePendingChanges:inManagedObjectContext:error:];
+[PLManagedAsset assetsWithUUIDs:options:inManagedObjectContext:];
+[PLManagedAsset assetWithObjectID:inManagedObjectContext:];
+[PLManagedAsset predicateToExcludeTrashedAssetsWithTrashedStateKeyPath:];
+[PLManagedAsset predicateToExcludeHiddenAssetsWithHiddenKeyPath:];
+[PLManagedAsset predicateToExcludeNonvisibleBurstAssetsWithAvalanchePickTypeKeyPath:];
+[PLManagedAsset assetTypeIsSupportedForUpload:];
+[PLManagedAsset isPhotoIrisPlaceholderWithPhotoIris:videoCpDuration:isCloudShared:videoCpFilePath:];
+[PLManagedAsset isVideoComplementVisibilityStatePlayable:hasAdjustments:];
+[PLManagedAsset canPlayPhotoIrisWithPhotoIris:photoIrisPlaceholder:hasAdjustments:videoCpVisibilityState:];
+[PLManagedAsset _correctedOrientation:];
+[PLManagedAsset listOfSyncedProperties];
+[PLManagedAsset _insertAssetIntoPhotoLibrary:mainFileURL:savedAssetType:replacementUUID:imageSource:imageData:isPlaceholder:deleteFileOnFailure:];
+[PLManagedAsset extractDirectory:andFilename:fromMainFileURL:];
+[PLManagedAsset _ptpEventInfoIsolationQueue];
+[PLManagedAsset eventInfoForPTP];
+[PLManagedAsset dcfFormatChecker];
+[PLManagedAsset convertKey:toBases:];
+[PLManagedAsset dcfCompliantNameForFilename:createDate:size:];
+[PLManagedAsset createPTPEventKeyForImportSessionID:createDate:filename:value:];
+[PLManagedAsset _ptpCalendar];
+[PLManagedAsset ptpAssetIDForEventAndFilenameKey:];
+[PLManagedAsset ptpSetAssetIDForEventAndFilenameKey:value:];
+[PLManagedAsset knownFileExtensionForType:];
+[PLManagedAsset pathForMutationsDirectoryWithDirectory:filename:];
+[PLManagedAsset pathForAdjustmentDirectoryWithMutationsDirectory:];
+[PLManagedAsset localResourceOptionFromResourceType:useMaster:];
+[PLManagedAsset adjustmentBaseVersionFromPFAdjustmentsBaseVersion:];
+[PLManagedAsset URLForMetadataWithExtension:forMediaInMainDirectory:withFilename:];
+[PLManagedAsset assetsLibraryURLWithUUID:extension:];
+[PLManagedAsset photoFromAssetURL:photoLibrary:sidecar:];
+[PLManagedAsset uuidFromAssetURL:fileExtension:sidecarIndex:];
+[PLManagedAsset _isPlayableVideoUTI:];
+[PLManagedAsset landscapeScrubberThumbnailFormat];
+[PLManagedAsset portraitScrubberThumbnailFormat];
+[PLManagedAsset assetWithObjectID:inLibrary:];
+[PLManagedAsset predicateToExcludeTrashedAssets];
+[PLManagedAsset predicateToExcludeHiddenAssets];
+[PLManagedAsset predicateToExcludeNonvisibleBurstAssets];
+[PLManagedAsset videoComplementVisibilityStatePlayablePredicate];
+[PLManagedAsset fetchPredicateForLegacyRequiredResourcesLocallyAvailable:];
+[PLManagedAsset isOrphanedMediaGroupUUID:];
+[PLManagedAsset assetsWithSavedAssetType:inManagedObjectContext:];
+[PLManagedAsset incompleteAssetsInManagedObjectContext:];
+[PLManagedAsset ptpResetEventAndFilenameMapping];
+[PLManagedAsset sizeOfImageAtURL:outOrientation:];
+[PLManagedAsset dimensionsForVideoAtURL:];
+[PLManagedAsset keyPathsForValuesAffectingImageSize];
+[PLManagedAsset keyPathsForValuesAffectingGpsCoordinate];
+[PLManagedAsset keyPathsForValuesAffectingIsPhotoStreamPhoto];
+[PLManagedAsset customRenderedValueFromHighDynamicRangeType:isValid:];
+[PLManagedAsset keyPathsForValuesAffectingIsJPEG];
+[PLManagedAsset assetBaseFilenameForAdjustmentFilePath:];
+[PLManagedAsset extensionForFullsizeThumbnailFile];
+[PLManagedAsset isValidFileExtensionForImport:];
+[PLManagedAsset preferredFileExtensionForType:];
+[PLManagedAsset fileURLFromAssetURL:photoLibrary:];
+[PLManagedAsset uuidFromAssetURL:];
+[PLManagedAsset batchFetchAssetsByFaceUUIDWithFaceUUIDs:completion:];
+[PLManagedAsset fullSizeImageFormat];
+[PLManagedAsset _newPathAndDateDictionariesByAssetUUIDFromFetchResults:];
+[PLManagedAsset pathAndDateDictionariesForAllIncompleteAssetsInManagedObjectContext:];
+[PLManagedAsset predicateForSupportedAssetTypesForUpload];
+[PLManagedAsset resetAssetsCloudStateInLibrary:];
+[PLManagedAsset assetsByCloudAssetUUID:inLibrary:];
+[PLManagedAsset fixupCloudPhotoLibraryAsset:withCloudMaster:inLibrary:];
+[PLManagedAsset createCloudPhotoLibraryAssetWithAssetRecord:withCloudMaster:inLibrary:];
+[PLManagedAsset pfAdjustmentsBaseVersionFromAdjustmentBaseVersion:];
+[PLManagedAsset _placeAnnotationFromAnnotationData:];
+[PLManagedAsset CPLAssetHDRTypeFromPLPhotoHDRType:];
+[PLManagedAsset _dataFromCPLPlaceAnnotation:];
+[PLManagedAsset _assetsWithCloudAssetUUIDs:inLibrary:fetchLimit:];
+[PLManagedAsset recentlyUsedGUIDsPath];
+[PLManagedAsset allCloudSharedAssetsInLibrary:];
+[PLManagedAsset cloudSharedAssetsWithGUIDs:inLibrary:];
+[PLManagedAsset markAssetAsRecentlyUsed:];
+[PLManagedAsset masterThumbnailFormat];
+[PLManagedAsset entityName];
+[PLManagedAsset baseSearchIndexPredicate];
+[PLManagedAsset guaranteedFlashOffForAssetAtURL:];

/* instance methods */
-[PLManagedAsset setHidden:];
-[PLManagedAsset dealloc];
-[PLManagedAsset setTitle:];
-[PLManagedAsset title];
-[PLManagedAsset isEditable];
-[PLManagedAsset imageSize];
-[PLManagedAsset location];
-[PLManagedAsset setLocation:];
-[PLManagedAsset activityViewControllerPlaceholderItem:];
-[PLManagedAsset activityViewController:itemForActivityType:];
-[PLManagedAsset setUuid:];
-[PLManagedAsset isVideo];
-[PLManagedAsset originalFilename];
-[PLManagedAsset delete];
-[PLManagedAsset supportsCloudUpload];
-[PLManagedAsset needToAddVideoComplementResourceForMaster];
-[PLManagedAsset existingCloudMaster];
-[PLManagedAsset cplMasterChangeInLibrary:shouldGenerateDerivatives:];
-[PLManagedAsset cplAssetChangeWithMasterID:withChangeType:shouldGenerateDerivatives:inLibrary:];
-[PLManagedAsset setOriginalFilename:];
-[PLManagedAsset hasLegacyAdjustments];
-[PLManagedAsset pathForFullsizeRenderImageFile];
-[PLManagedAsset pathForFullsizeRenderVideoFile];
-[PLManagedAsset incrementUploadAttempts];
-[PLManagedAsset setLastUploadAttemptDate:];
-[PLManagedAsset uploadAttempts];
-[PLManagedAsset cloudResourceForResourceType:];
-[PLManagedAsset createResourcesForMaster:shouldGenerateDerivatives:inPhotoLibrary:];
-[PLManagedAsset createResourcesForAssetInPhotoLibrary:shouldGenerateDerivatives:];
-[PLManagedAsset setUploadAttempts:];
-[PLManagedAsset allFileURLs];
-[PLManagedAsset _newLocationFromFileURL:];
-[PLManagedAsset migrateLocationDataIfNeededAfterOTARestore:];
-[PLManagedAsset analysisStateForWorkerType:];
-[PLManagedAsset deleteWithReason:];
-[PLManagedAsset isAvalancheStackPhoto];
-[PLManagedAsset isAvalanchePhoto];
-[PLManagedAsset applyTrashedState:];
-[PLManagedAsset publicGlobalUUID];
-[PLManagedAsset originalHash];
-[PLManagedAsset assetURLWithExtension:];
-[PLManagedAsset pathForDiagnosticFile];
-[PLManagedAsset pathForMetadataDirectory];
-[PLManagedAsset pathForVideoPreviewFile];
-[PLManagedAsset fileURLForThumbnailFile];
-[PLManagedAsset pathForLargeThumbnailFile];
-[PLManagedAsset setEffectiveThumbnailIndex:];
-[PLManagedAsset revertToOriginal];
-[PLManagedAsset setOriginalFilesize:];
-[PLManagedAsset setThumbnailDataFromImageProperties:];
-[PLManagedAsset setLocationFromImageProperties:];
-[PLManagedAsset setAttributesFromMainFileURL:fullSizeRenderURL:savedAssetType:isPlaceholder:overwriteOriginalProperties:imageSource:imageData:];
-[PLManagedAsset setCreatorBundleID:];
-[PLManagedAsset setOriginalAsset:];
-[PLManagedAsset migrateLegacyPhotoAdjustments];
-[PLManagedAsset setDisableFileSystemPersistency:];
-[PLManagedAsset setPublicGlobalUUID:];
-[PLManagedAsset generateAndUpdateThumbnailsWithPreviewImage:thumbnailImage:fromImageSource:imageData:thumbnailDataByFormatID:updateExistingLargePreview:forceSRGBConversion:];
-[PLManagedAsset persistMetadataToFilesystem];
-[PLManagedAsset becomePhotoIrisWithMediaGroupUUID:videoURL:videoDuration:stillDisplayTime:createSidecar:];
-[PLManagedAsset pathForVideoComplementFile];
-[PLManagedAsset originalFileName];
-[PLManagedAsset addLegacyFaceWithRelativeRect:identifier:albumUUID:];
-[PLManagedAsset originalFilesize];
-[PLManagedAsset setAvalanchePickType:];
-[PLManagedAsset effectiveThumbnailIndex];
-[PLManagedAsset _appendGEODataToAsset:];
-[PLManagedAsset _appendKeywords:toAsset:];
-[PLManagedAsset _appendPersonNamesToAsset:];
-[PLManagedAsset _appendAssetTextDataToAsset:];
-[PLManagedAsset _appendDateCreatedToAsset:dateFormatter:];
-[PLManagedAsset _appendSceneClassificationsToAsset:];
-[PLManagedAsset placeAnnotationData];
-[PLManagedAsset _dictionaryRepresentationForSceneClassifications:];
-[PLManagedAsset longDescription];
-[PLManagedAsset customMomentName];
-[PLManagedAsset getSearchIndexContents:dateFormatter:keywords:];
-[PLManagedAsset _searchDataCreateIfNeeded];
-[PLManagedAsset isSearchDataValid];
-[PLManagedAsset setSearchDataValid:];
-[PLManagedAsset searchCategoryData];
-[PLManagedAsset setSearchCategoryData:];
-[PLManagedAsset setOriginalHash:];
-[PLManagedAsset setNeedsMomentUpdate:];
-[PLManagedAsset avalanchePickTypeIsVisible];
-[PLManagedAsset updateLocalResourcesStateForNonCPLAsset];
-[PLManagedAsset originalWidth];
-[PLManagedAsset originalHeight];
-[PLManagedAsset setAdjustments:renderedContentURL:penultimateRenderedJPEGData:isSubstandardRender:fullSizeRenderSize:renderedVideoComplementContentURL:penultimateRenderedVideoComplementContentURL:shouldUpdateAttributes:useSecureMove:inManagedObjectContext:];
-[PLManagedAsset generateLargeThumbnailFileIfNecessary];
-[PLManagedAsset setVideoInfoFromFileAtURL:fullSizeRenderURL:overwriteOriginalProperties:];
-[PLManagedAsset setAdjustments:shouldUpdateAttributes:inManagedObjectContext:];
-[PLManagedAsset setDefaultAdjustmentsIfNecessary];
-[PLManagedAsset isInFlight];
-[PLManagedAsset setInflightImagePath:];
-[PLManagedAsset setInflightImageInMemory:];
-[PLManagedAsset setSavedAssetType:];
-[PLManagedAsset setUniformTypeIdentifierFromPathExtension:];
-[PLManagedAsset setInflightMetadata:];
-[PLManagedAsset customCollectionName];
-[PLManagedAsset customCollectionUUID];
-[PLManagedAsset customMomentUUID];
-[PLManagedAsset originalOrientation];
-[PLManagedAsset awakeFromInsert];
-[PLManagedAsset mutableDetectedFaces];
-[PLManagedAsset refreshFaces];
-[PLManagedAsset indexSheetImage];
-[PLManagedAsset thumbnailIdentifier];
-[PLManagedAsset pl_photoLibrary];
-[PLManagedAsset isOriginalSRGB];
-[PLManagedAsset fileURLForLargeThumbnailFile];
-[PLManagedAsset cplResourceForResourceType:];
-[PLManagedAsset isColorAware];
-[PLManagedAsset pathForAdjustedSRGBLargeThumbnailFile];
-[PLManagedAsset pathForNonAdjustedSRGBLargeThumbnailFile];
-[PLManagedAsset _targetSizeForInputSize:maxPixelSize:];
-[PLManagedAsset prepareForDeletion];
-[PLManagedAsset willSave];
-[PLManagedAsset didSave];
-[PLManagedAsset mutableAlbumsBeingKeyAssetFor];
-[PLManagedAsset mutableAlbumsBeingSecondaryKeyAssetFor];
-[PLManagedAsset mutableAlbumsBeingTertiaryKeyAssetFor];
-[PLManagedAsset registerForChanges];
-[PLManagedAsset unregisterForChanges];
-[PLManagedAsset setIsInFlight:];
-[PLManagedAsset setTrashedState:];
-[PLManagedAsset awakeFromFetch];
-[PLManagedAsset willTurnIntoFault];
-[PLManagedAsset didTurnIntoFault];
-[PLManagedAsset setReverseLocationData:];
-[PLManagedAsset reverseLocationDataIsValid];
-[PLManagedAsset setReverseLocationDataIsValid:];
-[PLManagedAsset setPlaceAnnotationData:];
-[PLManagedAsset setShiftedLocation:];
-[PLManagedAsset setShiftedLocationIsValid:];
-[PLManagedAsset setThumbnailIndex:];
-[PLManagedAsset cachedLocation];
-[PLManagedAsset setCachedLocation:];
-[PLManagedAsset setLocationHash:];
-[PLManagedAsset _hasVideoComplementData];
-[PLManagedAsset setPhotoIrisVideoDuration:];
-[PLManagedAsset setPhotoIrisStillDisplayTime:];
-[PLManagedAsset _sidecarFileMatchingUTI:requireExactMatch:requireSort:];
-[PLManagedAsset updatePhotoIrisMetadataWithMediaGroupUUID:videoDuration:stillDisplayTime:];
-[PLManagedAsset _isVisibleAvalanchePickType:];
-[PLManagedAsset _loadReverseGeoIfNeeded];
-[PLManagedAsset faceRegions];
-[PLManagedAsset isDeletableFromAssetsLibrary];
-[PLManagedAsset validateForInsert:];
-[PLManagedAsset validateForUpdate:];
-[PLManagedAsset _hasPanoramaDimensions];
-[PLManagedAsset _hasScreenshotDimensions];
-[PLManagedAsset _hasScreenshotMetadata];
-[PLManagedAsset originalResourceChoice];
-[PLManagedAsset setOriginalResourceChoice:];
-[PLManagedAsset isSyncableChange];
-[PLManagedAsset updatePanoramosity];
-[PLManagedAsset isValidTypeForPersistence];
-[PLManagedAsset dateCreatedData];
-[PLManagedAsset addedDateData];
-[PLManagedAsset _mediaGroupUUIDForPersistence];
-[PLManagedAsset videoComplementData];
-[PLManagedAsset _hasBecomeNonVisibleToMemories:];
-[PLManagedAsset revalidateFaceAreaPoints];
-[PLManagedAsset handleDelayedAnalysisStateUpdateWithChangedValues:managedObjectContext:];
-[PLManagedAsset mutableAdjustments];
-[PLManagedAsset _serializedPropertyDataFromFilter:];
-[PLManagedAsset _settingsDictionaryFromFilter:];
-[PLManagedAsset _settingsDictionaryFromFilters:inputImageExtent:];
-[PLManagedAsset addAdjustment];
-[PLManagedAsset setEditorBundleID:];
-[PLManagedAsset updateAdjustmentsWithFiltersAndIdentifiers:];
-[PLManagedAsset originalAssetsUUID];
-[PLManagedAsset setOriginalAssetsUUID:];
-[PLManagedAsset _setValue:forKey:valueDidChangeHandler:];
-[PLManagedAsset calculateAllowedForAnalysis];
-[PLManagedAsset _setAllowedForAnalysisDependentValue:forKey:];
-[PLManagedAsset cachedNonPersistedVideoPlaybackURLExpiration];
-[PLManagedAsset setInflightIndexSheetImage:];
-[PLManagedAsset inflightImageInMemory];
-[PLManagedAsset inflightImagePath];
-[PLManagedAsset inflightIndexSheetImage];
-[PLManagedAsset inflightMetadata];
-[PLManagedAsset pathForLargeDisplayableImageFile];
-[PLManagedAsset highDynamicRangeType];
-[PLManagedAsset _kindDescription];
-[PLManagedAsset _savedAssetTypeDescription];
-[PLManagedAsset _highDynamicRangeTypeDescription];
-[PLManagedAsset hasOriginalFile];
-[PLManagedAsset creatorBundleID];
-[PLManagedAsset _isSavedAssetTypeValid:];
-[PLManagedAsset setLongDescription:];
-[PLManagedAsset _mediaGroupUUIDFromPersistence:];
-[PLManagedAsset _setVideoComplementData:];
-[PLManagedAsset deleteFromDatabaseOnlyWithReason:];
-[PLManagedAsset setUniformTypeIdentifierFromOriginalFile];
-[PLManagedAsset updateAssetKindFromUniformTypeIdentifier];
-[PLManagedAsset setSizeAndOrientationFromImageProperties:];
-[PLManagedAsset setFaceRegionsFromImageMetadata:];
-[PLManagedAsset setOriginalSizeAndOrientationFromImageProperties:];
-[PLManagedAsset setSavedAssetTypeFromImageProperties:];
-[PLManagedAsset setPhotoIrisPropertiesFromImageProperties:];
-[PLManagedAsset setCameraCaptureDeviceFromImageProperties:];
-[PLManagedAsset setGroupingUUIDFromImageProperties:];
-[PLManagedAsset setCustomRenderedValueFromImageProperties:];
-[PLManagedAsset updateKindSubtypeIfScreenshot];
-[PLManagedAsset setColorSpaceNameFromProperties:];
-[PLManagedAsset _videoMetadata];
-[PLManagedAsset pictureTransferProtocolInformationAsFirstAsset:];
-[PLManagedAsset embeddedThumbnailOffset];
-[PLManagedAsset embeddedThumbnailLength];
-[PLManagedAsset embeddedThumbnailWidth];
-[PLManagedAsset embeddedThumbnailHeight];
-[PLManagedAsset photoIrisSidecarIgnoringSubtype:];
-[PLManagedAsset pathForAdjustmentFile];
-[PLManagedAsset setEmbeddedThumbnailOffset:];
-[PLManagedAsset setEmbeddedThumbnailLength:];
-[PLManagedAsset setEmbeddedThumbnailWidth:];
-[PLManagedAsset setEmbeddedThumbnailHeight:];
-[PLManagedAsset _hasFFCDimensions];
-[PLManagedAsset setOriginalOrientation:];
-[PLManagedAsset setOriginalWidth:];
-[PLManagedAsset setOriginalHeight:];
-[PLManagedAsset _setLocationFromCoordinate:];
-[PLManagedAsset _imageDataForThumbGeneration];
-[PLManagedAsset generateThumbnailsWithImageSource:imageData:updateExistingLargePreview:allowMediumPreview:forceSRGBConversion:outSmallThumbnail:outLargeThumbnail:];
-[PLManagedAsset _createTHMFileWithPreviewImage:thumbnailImage:];
-[PLManagedAsset setFaceRegions:];
-[PLManagedAsset pathForSubstandardFullsizeRenderImageFile];
-[PLManagedAsset pathForFullsizeImageFile];
-[PLManagedAsset pathForSRGBLargeThumbnailFile];
-[PLManagedAsset pathForMediumThumbnailFile];
-[PLManagedAsset externalUsageIntent];
-[PLManagedAsset originalUTI];
-[PLManagedAsset _isResourceAvailableForResourceType:outResource:];
-[PLManagedAsset pathForMutationsDirectory];
-[PLManagedAsset fileURLForNonAdjustedMediumThumbnailFile];
-[PLManagedAsset fileURLForNonAdjustedLargeThumbnailFile];
-[PLManagedAsset pathForNonAdjustedLargeSizeImageFile];
-[PLManagedAsset pathForNonAdjustedMediumVideoFile];
-[PLManagedAsset pathForNonAdjustedSmallVideoFile];
-[PLManagedAsset fileURLForPrebakedLandscapeScrubberThumbnails];
-[PLManagedAsset fileURLForPrebakedPortraitScrubberThumbnails];
-[PLManagedAsset pathForLegacySlalomRegionsArchive];
-[PLManagedAsset isPlayableVideo:];
-[PLManagedAsset synchronouslyFetchAdjustmentDataWithCompletionHandler:];
-[PLManagedAsset isResourceAvailableForResourceType:];
-[PLManagedAsset shouldUseNonAdjustedVideo];
-[PLManagedAsset _isAdjustedResourceAvailableForResourceType:outResource:];
-[PLManagedAsset _isMasterResourceAvailableForResourceType:outResource:];
-[PLManagedAsset pathForNonAdjustedFullsizeImageFile];
-[PLManagedAsset pathForNonAdjustedLargeThumbnailFile];
-[PLManagedAsset pathForAdjustedFullsizeImageFile];
-[PLManagedAsset pathForAdjustedLargeThumbnailFile];
-[PLManagedAsset _availableCloudResourcesForPhotosRequireUnadjusted:allowPenultimate:];
-[PLManagedAsset pathForAdjustmentDirectory];
-[PLManagedAsset pathForPenultimateFullsizeRenderImageFile];
-[PLManagedAsset pathForPenultimateFullsizeRenderVideoFile];
-[PLManagedAsset _moveOrCopyFromSourceURL:toDestinationURL:useSecureMove:error:];
-[PLManagedAsset _cleanupPenultimateResources];
-[PLManagedAsset markCloudResourceOfType:asLocallyAvailable:];
-[PLManagedAsset _updatePhotoIrisTemporalMetadataFromVideoComplementAtPath:];
-[PLManagedAsset fileURLForFullsizeRenderVideo];
-[PLManagedAsset _updateOriginalResourceChoice];
-[PLManagedAsset _setDefaultSlowMotionAdjustments];
-[PLManagedAsset _migrateLegacySLMAdjustments];
-[PLManagedAsset _migrateKeyedArchiverAdjustmentsToPropertyListSerializationFormat];
-[PLManagedAsset pathForXMPFile];
-[PLManagedAsset updateAdjustmentsWithAdjustmentMetadata:];
-[PLManagedAsset pathForMetadataWithExtension:];
-[PLManagedAsset pathForAdjustedLargeSizeImageFile];
-[PLManagedAsset fileURLForAdjustedLargeThumbnailFile];
-[PLManagedAsset fileURLForMetadataWithExtension:];
-[PLManagedAsset fileURLForMediumThumbnailFile];
-[PLManagedAsset fileURLForAdjustedMediumThumbnailFile];
-[PLManagedAsset pathForAdjustedMediumVideoFile];
-[PLManagedAsset sortedSidecarFiles];
-[PLManagedAsset _asyncGenerateRenderImageFileWithSize:formatIdentifier:formatVersion:adjustmentDataBlob:originalImageFilePath:originalImageEXIFOrientation:renderedImageFilePath:completionHandler:];
-[PLManagedAsset inflightImage];
-[PLManagedAsset newFullScreenImage:];
-[PLManagedAsset _getLargestAvailableDataRepresentation:type:];
-[PLManagedAsset largestAvailableDataRepresentationAndType:];
-[PLManagedAsset allFileExtensions];
-[PLManagedAsset assetURLForSidecarFile:];
-[PLManagedAsset fileExtension];
-[PLManagedAsset pasteBoardRepresentation];
-[PLManagedAsset isInterestingForAvalanche];
-[PLManagedAsset compareToAsset:];
-[PLManagedAsset visibilityStateIsEqualToState:];
-[PLManagedAsset globalUUID];
-[PLManagedAsset uniqueObjectID];
-[PLManagedAsset assetsLibraryURL];
-[PLManagedAsset originalImageOrientation];
-[PLManagedAsset debugFilename];
-[PLManagedAsset isPartOfBurst];
-[PLManagedAsset pathForAdjustmentDataFile];
-[PLManagedAsset fileURLForFullsizeRenderImage];
-[PLManagedAsset cloudSharedAssetPlaceholderKind];
-[PLManagedAsset isCloudPhotoLibraryAsset];
-[PLManagedAsset managedAssetForPhotoLibrary:];
-[PLManagedAsset awakeFromSnapshotEvents:];
-[PLManagedAsset isLocatedAtCoordinates:];
-[PLManagedAsset hasAdjustedVideoComplement];
-[PLManagedAsset avalanchePickDescription];
-[PLManagedAsset reverseGeoDescription];
-[PLManagedAsset isLocatedAtHome];
-[PLManagedAsset decodedFaceRegions];
-[PLManagedAsset isEditableFromAssetsLibrary];
-[PLManagedAsset deleteFromDatabaseOnly];
-[PLManagedAsset removeLegacyAdjustments];
-[PLManagedAsset adjustmentsXMPRepresentation];
-[PLManagedAsset mutableAlbumsBeingCustomKeyAssetFor];
-[PLManagedAsset originalAsset];
-[PLManagedAsset hasGPS];
-[PLManagedAsset setFaceAdjustmentVersion:];
-[PLManagedAsset setFaceCrop:];
-[PLManagedAsset cachedNonPersistedVideoPlaybackURL];
-[PLManagedAsset pathToOriginalVideoFile];
-[PLManagedAsset _isValidUTI:forService:];
-[PLManagedAsset _compactDebugDescription];
-[PLManagedAsset _prettyDescription];
-[PLManagedAsset hasLegacyRequiredResourcesLocallyAvailable];
-[PLManagedAsset didSetCustomDateCreated];
-[PLManagedAsset didSetCustomLocation];
-[PLManagedAsset synchronizeWithPersistedFileSystemAttributes];
-[PLManagedAsset setCustomMetadataWithPersistedFileSystemAttributes];
-[PLManagedAsset legacyFaceWithIdentifier:];
-[PLManagedAsset cameraMake];
-[PLManagedAsset lensModel];
-[PLManagedAsset pictureTransferProtocolInformation];
-[PLManagedAsset gpsCoordinate];
-[PLManagedAsset isUsedByiPhoto];
-[PLManagedAsset isHDVideo];
-[PLManagedAsset isPanorama];
-[PLManagedAsset isIncludedInMoments];
-[PLManagedAsset isIncludedInCloudFeeds];
-[PLManagedAsset hasJustBeenShown];
-[PLManagedAsset hasJustBeenHidden];
-[PLManagedAsset mutableSidecarFiles];
-[PLManagedAsset originalUniformTypeIdentifier];
-[PLManagedAsset originalVideoComplementUniformTypeIdentifier];
-[PLManagedAsset couldBeStoredInDCIM];
-[PLManagedAsset isSavedPhotosAsset];
-[PLManagedAsset filePathsWithoutThumbs];
-[PLManagedAsset CPLResourceTypeFromVideoFormat:];
-[PLManagedAsset isRAWOnly];
-[PLManagedAsset isRAWPlusJPEG];
-[PLManagedAsset updateLocalResourcesStateGivenCloudResource:];
-[PLManagedAsset availableAdjustedCloudResourcesForPhotos:];
-[PLManagedAsset availableUnadjustedCloudResourcesForPhotos];
-[PLManagedAsset migrateLegacyVideoAdjustments];
-[PLManagedAsset pathForMediaMetadataFile];
-[PLManagedAsset pathForLargeSizeImageFile];
-[PLManagedAsset pathForNonAdjustedMediumThumbnailFile];
-[PLManagedAsset pathForAdjustedMediumThumbnailFile];
-[PLManagedAsset pathForMediumVideoFile];
-[PLManagedAsset pathForAdjustedSmallVideoFile];
-[PLManagedAsset pathForSideCarImageFile];
-[PLManagedAsset fileURLForHypotheticalSidecarFileWithFilename:];
-[PLManagedAsset getFileURL:originalFilename:uti:fileSize:forSidecarMatchingUTI:requireExactMatch:];
-[PLManagedAsset allUniformTypeIdentifiers];
-[PLManagedAsset pathForPrebakedWildcatThumbnailsFile];
-[PLManagedAsset generateSRGBMediumThumbnailFileIfNecessaryFromURL:];
-[PLManagedAsset synchronouslyGenerateFullsizeRenderImageIfNecessaryAtPath:withCompletionHandler:];
-[PLManagedAsset pathForPrebakedLandscapeScrubberThumbnails];
-[PLManagedAsset pathForPrebakedPortraitScrubberThumbnails];
-[PLManagedAsset imageWithFormat:outImageProperties:];
-[PLManagedAsset newFullSizeImage];
-[PLManagedAsset newLowResolutionFullScreenImage];
-[PLManagedAsset textBadgeString];
-[PLManagedAsset wallpaperFullScreenImage];
-[PLManagedAsset shortenedFilePath];
-[PLManagedAsset descriptionForSidecarFiles];
-[PLManagedAsset descriptionForAnalysisStates];
-[PLManagedAsset descriptionForSceneAnalysis];
-[PLManagedAsset descriptionForNonCloudResources];
-[PLManagedAsset faceDescription];
-[PLManagedAsset setCachedNonPersistedVideoPlaybackURL:];
-[PLManagedAsset setCachedNonPersistedVideoPlaybackURLExpiration:];
-[PLManagedAsset cachedNonPersistedVideoPlaybackURLError];
-[PLManagedAsset setCachedNonPersistedVideoPlaybackURLError:];
-[PLManagedAsset needsMomentUpdate];
-[PLManagedAsset disableDupeAnalysis];
-[PLManagedAsset setDisableDupeAnalysis:];
-[PLManagedAsset disableFileSystemPersistency];
-[PLManagedAsset _computePreCropThumbnailSize:andPostCropSize:forOrientedOriginalSize:andCroppedSize:isLargeThumbnail:];
-[PLManagedAsset setExternalUsageIntent:];
-[PLManagedAsset locationHash];
-[PLManagedAsset embeddedThumbnailData];
-[PLManagedAsset pathForCPLResourceType:adjusted:];
-[PLManagedAsset createNewResourcesIn:inManagedObjectContext:];
-[PLManagedAsset cplAssetSubtypeFromPLAssetSubtype:];
-[PLManagedAsset cplBurstFlagsFromPLAvalancheType:];
-[PLManagedAsset attemptPromoteFromUnknownKind];
-[PLManagedAsset handleDelayedAnalysisStateUpdateForDetectedFace:withChangedValues:managedObjectContext:];
-[PLManagedAsset applyPropertiesFromAssetChange:inLibrary:withKeywordManager:];
-[PLManagedAsset applyResourcesFromAssetChange:inLibrary:];
-[PLManagedAsset applyFacesFromAssetChange:inLibrary:];
-[PLManagedAsset postProcessResourceDependentPropertyChangesFromAssetChange:inLibrary:];
-[PLManagedAsset lastUploadAttemptDate];
-[PLManagedAsset createMasterIfNecessaryInLibrary:];
-[PLManagedAsset _createCPLResourceFromResourcePath:withResourceType:uniformTypeIdentifier:itemIdentifier:];
-[PLManagedAsset _createJPEGResourcesFromFullSizeJPEGPath:withItemIdentifier:forMaster:forResourceTypes:];
-[PLManagedAsset _videoComplementDerivativeResourcesForMaster:];
-[PLManagedAsset _generatePosterFrameResourcesFromVideoURL:withIdentifier:forMaster:];
-[PLManagedAsset _generateVideoResourcesFromURL:withIdentifier:forMaster:];
-[PLManagedAsset _createVideoResourceFromVideoURL:withResourceType:itemIdentifier:applyVideoAdjustments:forMaster:forPhotoIris:];
-[PLManagedAsset _localResourcePathForResource:];
-[PLManagedAsset _copyResourceFileFrom:to:];
-[PLManagedAsset _copySRGBFileFrom:to:];
-[PLManagedAsset _createPhotoResourcesForMaster:intoMasterResources:shouldGenerateDerivatives:];
-[PLManagedAsset _createVideoResourcesForMaster:intoMasterResources:shouldGenerateDerivatives:];
-[PLManagedAsset _insertResource:forOtherDuplicatedAssetInMaster:inPhotoLibrary:];
-[PLManagedAsset _cplMasterFromCloudMaster:withCPLResources:];
-[PLManagedAsset _migrateResourcePathForMaster:];
-[PLManagedAsset _cplMasterResourcesFromCloudMaster:includeFile:];
-[PLManagedAsset _updateBurstFlagsForCPLAssetChange:];
-[PLManagedAsset _updateAssetSubtypeForCPLAssetChange:];
-[PLManagedAsset _adjustmentFingerprint];
-[PLManagedAsset _debugPrintAdjustmentState];
-[PLManagedAsset _cplAdjustmentSourceTypeFromPLAdjustmentBaseVersion:];
-[PLManagedAsset _createJPEGResourcesFromFullSizeJPEGPath:withItemIdentifier:forMaster:];
-[PLManagedAsset bestResourceTypeForAdjustedFingerPrint];
-[PLManagedAsset _createImageResourceForResourceType:withPreviewImagePath:itemIdentifier:forMaster:];
-[PLManagedAsset _generatePosterFrameForVideoAtURL:withResourceType:itemIdentifier:forMaster:];
-[PLManagedAsset _applyPropertiesChangeToCPLAssetChange:withMasterID:inLibrary:];
-[PLManagedAsset _applyFaceChangeToCPLAssetChange:inLibrary:];
-[PLManagedAsset _applyResourceChangeToCPLAsset:withIdentifier:forChangeType:shouldGenerateDerivatives:inLibrary:];
-[PLManagedAsset _cplRelationsForAssetInLibrary:];
-[PLManagedAsset _addSidecarFromResource:inManagedObjectContext:];
-[PLManagedAsset _applyPropertiesFromCloudMaster:];
-[PLManagedAsset createMasterResourcesIn:inManagedObjectContext:];
-[PLManagedAsset _location:isEqualToLocationForUpdating:];
-[PLManagedAsset _avalancheTypeFromCplBurstFlags:];
-[PLManagedAsset _updateAssetSubtypeFromCPLAssetSubtype:];
-[PLManagedAsset _isResourceType:inResources:];
-[PLManagedAsset _cleanSubstandardFile];
-[PLManagedAsset _plAdjustmentBaseVersionFromCPLAdjustmentSourceType:];
-[PLManagedAsset adjustedPathForCPLResourceType:];
-[PLManagedAsset nonAdjustedPathForCPLResourceType:];
-[PLManagedAsset faceProcessed];
-[PLManagedAsset _videoComplementResource];
-[PLManagedAsset targetSizeForInputSize:maxPixelSize:];
-[PLManagedAsset enumerateUserVisibleResourcesWithBlock:];
-[PLManagedAsset deduplicatedCloudMasterResources];
-[PLManagedAsset userVisibleCloudResourceOfType:];
-[PLManagedAsset descriptionForResources];
-[PLManagedAsset masterFingerPrintCacheIfNecessaryAndAdjustedFingerPrint:error:];
-[PLManagedAsset dateForComparingAdjustmentVersions];
-[PLManagedAsset _tryAddDelayedAnalysisJobToManagedObjectContext:workerFlags:forWorkerType:];
-[PLManagedAsset _analysisStateWasChangedForWorkerType:];
-[PLManagedAsset _markDirtyChangeDictionaryForWorkerType:workerFlags:];
-[PLManagedAsset _updateChangeDictionaryForWorkerType:];
-[PLManagedAsset _wasPreviouslyProcessedForWorkerType:];
-[PLManagedAsset _calculateStateForWorkerType:flags:];
-[PLManagedAsset handleDelayedAnalysisStateUpdateForAdditionalAttributes:withChangedValues:managedObjectContext:];
-[PLManagedAsset removeSceneClassifications];
-[PLManagedAsset sceneAnalysisWasPerformedOnLatestAdjustment];
-[PLManagedAsset deleteComment:];
-[PLManagedAsset cloudCommentsStatusForOwnedAsset:];
-[PLManagedAsset userReadAllCloudSharedComments];
-[PLManagedAsset itemIdentifier];
-[PLManagedAsset canPlayPhotoIris];
-[PLManagedAsset isPhotoIrisPlaceholder];
-[PLManagedAsset canPerformEditOperation:];
-[PLManagedAsset isStreamedVideo];
-[PLManagedAsset isCloudSharedAsset];
-[PLManagedAsset isRAW];
-[PLManagedAsset cloudOwnerFirstName];
-[PLManagedAsset cloudOwnerLastName];
-[PLManagedAsset cloudOwnerFullName];
-[PLManagedAsset cloudOwnerEmail];
-[PLManagedAsset isInTrash];
-[PLManagedAsset importSessionID];
-[PLManagedAsset setImportSessionID:];
-[PLManagedAsset isCloudPlaceholder];
-[PLManagedAsset setUserCloudSharedLiked:];
-[PLManagedAsset mainFileURL];
-[PLManagedAsset isFavorite];
-[PLManagedAsset photoIrisStillDisplayTime];
-[PLManagedAsset isPhotoIris];
-[PLManagedAsset isMogul];
-[PLManagedAsset aspectRatio];
-[PLManagedAsset pathForVideoFile];
-[PLManagedAsset photoIrisVideoDuration];
-[PLManagedAsset assetURL];
-[PLManagedAsset isPhotoStreamPhoto];
-[PLManagedAsset userCloudSharedLiked];
-[PLManagedAsset allowsWallpaperEditing];
-[PLManagedAsset isPhoto];
-[PLManagedAsset isTimelapsePlaceholder];
-[PLManagedAsset isJPEG];
-[PLManagedAsset imagePropertiesAllowReadFromFile:];
-[PLManagedAsset pathForOriginalFile];
-[PLManagedAsset pathForTrimmedVideoFile];
-[PLManagedAsset shiftedLocationIsValid];
-[PLManagedAsset shiftedLocation];
-[PLManagedAsset setDateCreated:];
-[PLManagedAsset reverseLocationData];
-[PLManagedAsset imageWithFormat:];
-[PLManagedAsset canMoveToTrash];
-[PLManagedAsset totalCommentsCount];
-[PLManagedAsset userAddCloudSharedCommentWithText:];
-[PLManagedAsset isAudio];
-[PLManagedAsset userDeleteCloudSharedComment:];
-[PLManagedAsset setImageSize:];
-[PLManagedAsset setCustomMomentUUID:];
-[PLManagedAsset setCustomMomentName:];
-[PLManagedAsset setCustomCollectionName:];
-[PLManagedAsset setCustomCollectionUUID:];
-[PLManagedAsset cloudShareAlbum];
-[PLManagedAsset cloudHasSameOwnerAsAsset:];
-[PLManagedAsset filteredImage:withCIContext:];
-[PLManagedAsset editorBundleID];
-[PLManagedAsset addComment:];

@end

@interface PLManagedFolder : PLGenericAlbum <PLAlbumContainer> {
    /* instance variables */
    B _needsPersistenceUpdate;
    B _needsFixedOrderKeysComplianceUpdate;
}

@property (TB,N,V_needsPersistenceUpdate) needsPersistenceUpdate;
@property (TB,N,V_needsFixedOrderKeysComplianceUpdate) needsFixedOrderKeysComplianceUpdate;
@property (T@"NSOrderedSet",&,D,N) childCollections;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;
@property (TQ,R,N) albumsCount;
@property (TB,R,N) isFolder;
@property (T@?,R,C,N) albumsSortingComparator;
@property (Ti,R,N) filter;
@property (TQ,R,N) unreadAlbumsCount;
@property (T@"NSString",R,&,N) _prettyDescription;
@property (T@"NSString",R,&,N) _typeDescription;

/* class methods */
+[PLManagedFolder entityInManagedObjectContext:];
+[PLManagedFolder insertInManagedObjectContext:];
+[PLManagedFolder childKeyForOrdering];
+[PLManagedFolder localizedRecoveredTitle];
+[PLManagedFolder entityName];

/* instance methods */
-[PLManagedFolder count];
-[PLManagedFolder identifier];
-[PLManagedFolder isEmpty];
-[PLManagedFolder persistMetadataToFileSystem];
-[PLManagedFolder prepareForDeletion];
-[PLManagedFolder isValidKindForPersistence];
-[PLManagedFolder removePersistedFileSystemData];
-[PLManagedFolder willSave];
-[PLManagedFolder setNeedsPersistenceUpdate:];
-[PLManagedFolder didSave];
-[PLManagedFolder needsPersistenceUpdate];
-[PLManagedFolder albumsCount];
-[PLManagedFolder childKeyForOrdering];
-[PLManagedFolder _prettyDescription];
-[PLManagedFolder moveChildCollectionsAtIndexes:toIndex:];
-[PLManagedFolder insertObject:inChildCollectionsAtIndex:];
-[PLManagedFolder _typeDescription];
-[PLManagedFolder hasAtLeastOneAlbum];
-[PLManagedFolder albumsSortingComparator];
-[PLManagedFolder preheatAlbumsAtIndexes:forProperties:relationships:];
-[PLManagedFolder albumHasFixedOrder:];
-[PLManagedFolder setNeedsReordering];
-[PLManagedFolder needsReordering];
-[PLManagedFolder updateAlbumsOrderIfNeeded];
-[PLManagedFolder preheatAlbumsForProperties:relationships:];
-[PLManagedFolder addChildCollections:];
-[PLManagedFolder setNeedsFixedOrderKeysComplianceUpdate:];
-[PLManagedFolder needsFixedOrderKeysComplianceUpdate];
-[PLManagedFolder enforceFixedOrderKeyCompliance];
-[PLManagedFolder removeObjectFromChildCollectionsAtIndex:];
-[PLManagedFolder replaceObjectInChildCollectionsAtIndex:withObject:];
-[PLManagedFolder replaceChildCollectionsAtIndexes:withChildCollections:];
-[PLManagedFolder addChildCollectionsObject:];
-[PLManagedFolder removeChildCollectionsObject:];
-[PLManagedFolder removeChildCollections:];
-[PLManagedFolder refreshCollections];
-[PLManagedFolder descriptionOfChildCollectionOrderValues];
-[PLManagedFolder canPerformEditOperation:];
-[PLManagedFolder approximateCount];
-[PLManagedFolder containers];
-[PLManagedFolder mutableAssets];
-[PLManagedFolder assets];
-[PLManagedFolder assetsCount];
-[PLManagedFolder photosCount];
-[PLManagedFolder videosCount];
-[PLManagedFolder containersCount];
-[PLManagedFolder filter];
-[PLManagedFolder albums];
-[PLManagedFolder unreadAlbumsCount];
-[PLManagedFolder canEditContainers];
-[PLManagedFolder containersRelationshipName];
-[PLManagedFolder canEditAlbums];
-[PLManagedFolder insertChildCollections:atIndexes:];
-[PLManagedFolder albumListType];
-[PLManagedFolder removeChildCollectionsAtIndexes:];

@end

@interface PLManagedKeyword : _PLManagedKeyword

@end

@interface PLManagedLegacyFace : PLManagedObject

@property (T@"NSValue",&,D,N) relativeRectValue;
@property (T@"PLManagedAsset",&,D,N) asset;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) relativeRect;
@property (Ts,D,N) identifier;
@property (T@"NSString",&,D,N) albumUUID;

/* class methods */
+[PLManagedLegacyFace entityInManagedObjectContext:];
+[PLManagedLegacyFace insertInManagedObjectContext:];
+[PLManagedLegacyFace entityName];

/* instance methods */
-[PLManagedLegacyFace delete];
-[PLManagedLegacyFace setRelativeRect:];
-[PLManagedLegacyFace relativeRect];

@end

@interface PLManagedLegacyFaceAlbum : PLManagedAlbum

@property (Ts,D,N) keyAssetFaceIdentifier;
@property (Ti,D,N) keyAssetFaceThumbnailIndex;

/* class methods */
+[PLManagedLegacyFaceAlbum entityInManagedObjectContext:];
+[PLManagedLegacyFaceAlbum insertInManagedObjectContext:];
+[PLManagedLegacyFaceAlbum entityName];

@end

@interface PLManagedObject : NSManagedObject

@property (T@"PLPhotoLibrary",R,&,N) photoLibrary;
@property (TB,R,N) isRegisteredWithUserInterfaceContext;
@property (T@"NSString",R,C,N) shortObjectIDURI;
@property (T@"NSString",R,C,N) pl_shortDescription;

/* instance methods */
-[PLManagedObject supportsCloudUpload];
-[PLManagedObject willSave];
-[PLManagedObject isRegisteredWithUserInterfaceContext];
-[PLManagedObject isSyncableChange];
-[PLManagedObject pl_shortDescription];
-[PLManagedObject shortObjectIDURI];
-[PLManagedObject photoLibrary];

@end

@interface PLManagedObjectContext : NSManagedObjectContext {
    /* instance variables */
    B _hasMetadataChanges;
    B _isConnectedToChangeHub;
    B _mergingChanges;
    B _savingDuringMerge;
    B _isInitializingSingletons;
    B _isLoadingPhotoLibrary;
    B _isBackingALAssetsLibrary;
    B _isObservingChangesForPTPNotificationDelegate;
    @"PLMergePolicy" _mergePolicy;
    @"PLDelayedFiledSystemDeletions" _delayedDeletions;
    @"NSMutableSet" _avalancheUUIDsForUpdate;
    @"NSMutableDictionary" _uuidsForCloudDeletion;
    @"NSMutableSet" _assetObjectIDsWithCloudGUIDChange;
    B _syncChangeMarker;
    @"NSMutableDictionary" _updatedObjectsAttributes;
    @"NSMutableDictionary" _updatedObjectsRelationships;
    @"PLPhotoLibrary" _photoLibrary;
    @"<PLManagedObjectContextPTPNotificationDelegate>" _ptpNotificationDelegate;
    @"PLDelayedSaveActions" _delayedSaveActions;
    B _regenerateVideoThumbnails;
    B __hiddenFaceStateChanged;
    i _changeSource;
    @"NSObject<OS_xpc_object>" changeHubConnection;
}

@property (TB,N,S_setHiddenFaceStateChanged:,V__hiddenFaceStateChanged) _hiddenFaceStateChanged;
@property (TB,R,N,V_mergingChanges) mergingChanges;
@property (TB,R,N,V_savingDuringMerge) savingDuringMerge;
@property (TB,N,V_isInitializingSingletons) isInitializingSingletons;
@property (TB,N,V_isLoadingPhotoLibrary) isLoadingPhotoLibrary;
@property (T@"NSObject<OS_xpc_object>",N,VchangeHubConnection) changeHubConnection;
@property (T@"PLDelayedFiledSystemDeletions",&,N,V_delayedDeletions) delayedDeletions;
@property (T@"<PLManagedObjectContextPTPNotificationDelegate>",N,V_ptpNotificationDelegate) ptpNotificationDelegate;
@property (TB,N,V_isBackingALAssetsLibrary) isBackingALAssetsLibrary;
@property (T@"PLDelayedSaveActions",R,&,N) delayedSaveActions;
@property (T@"PLPhotoLibrary",N) photoLibrary;
@property (TB,R,N) isUserInterfaceContext;
@property (TB,N,V_regenerateVideoThumbnails) regenerateVideoThumbnails;
@property (TB,N,V_hasMetadataChanges) hasMetadataChanges;
@property (Ti,N,V_changeSource) changeSource;

/* class methods */
+[PLManagedObjectContext managedObjectModel];
+[PLManagedObjectContext sanitizedErrorFromError:];
+[PLManagedObjectContext sharedPersistentStoreCoordinator];
+[PLManagedObjectContext storeIsOldEnough];
+[PLManagedObjectContext shouldUseXPCPhotoLibraryStore];
+[PLManagedObjectContext databaseIsMissing];
+[PLManagedObjectContext contextForPhotoLibrary:name:];
+[PLManagedObjectContext _configurePersistentStoreCoordinator:];
+[PLManagedObjectContext _getStoreURL:options:forFileURL:enableNotifications:];
+[PLManagedObjectContext _asideDatabasePath];
+[PLManagedObjectContext _destroyPhotosDatabaseAndMoveOldStoreAside:];
+[PLManagedObjectContext recordVersion:forStore:extraMetadata:];
+[PLManagedObjectContext _shouldRequestModelMigratorCreateDatabaseOnRebuildAndRetry];
+[PLManagedObjectContext _getStoreURL:options:enableNotifications:];
+[PLManagedObjectContext _openAndMigrateStoreWithURL:options:coordinator:forceSourceModelVersion:];
+[PLManagedObjectContext _rebuildAndRetryPersistentStoreWithURL:options:coordinator:forced:];
+[PLManagedObjectContext managedObjectModelURL];
+[PLManagedObjectContext _configureXPCPersistentStoreCoordinator:];
+[PLManagedObjectContext canMergeRemoteChanges];
+[PLManagedObjectContext __prepareEntityPropertyLookups];
+[PLManagedObjectContext _indexesByAttributeNamesByEntityNames];
+[PLManagedObjectContext _indexValueForPropertyNames:entityName:indexesByPropertyNamesByEntityNames:];
+[PLManagedObjectContext _attributeNamesByIndexByEntityNames];
+[PLManagedObjectContext _propertyNamesForIndexValues:entity:propertyNamesByIndexByEntityNames:];
+[PLManagedObjectContext _indexesByRelationshipNamesByEntityNames];
+[PLManagedObjectContext _relationshipNamesByIndexByEntityNames];
+[PLManagedObjectContext indexValueForAttributeNames:entity:];
+[PLManagedObjectContext indexValueForRelationshipNames:entity:];
+[PLManagedObjectContext mergeChangesFromRemoteContextSave:intoAllContextsNotIdenticalTo:completionHandler:];
+[PLManagedObjectContext _changeNotificationKeys];
+[PLManagedObjectContext allContextsNotIdenticalTo:];
+[PLManagedObjectContext _isAssetLibraryFetchingAlbum:];
+[PLManagedObjectContext assetsLibraryLoggingEnabled];
+[PLManagedObjectContext contextForDatabaseCreation:];
+[PLManagedObjectContext removePhotosDatabase];
+[PLManagedObjectContext removeAsidePhotosDatabase];
+[PLManagedObjectContext hasAtLeastOneAsset];
+[PLManagedObjectContext hasConfiguredPhotoLibrary];
+[PLManagedObjectContext getStoreURL:];
+[PLManagedObjectContext getStoreURL:options:];
+[PLManagedObjectContext attributeNamesForIndexValues:entity:];
+[PLManagedObjectContext relationshipNamesForIndexValues:entity:];
+[PLManagedObjectContext mergeIntoAllContextsChangesFromRemoteContextSave:completionHandler:];
+[PLManagedObjectContext handleUnknownMergeEvent];
+[PLManagedObjectContext databasePath];

/* instance methods */
-[PLManagedObjectContext dealloc];
-[PLManagedObjectContext save:];
-[PLManagedObjectContext existingObjectWithID:error:];
-[PLManagedObjectContext countForFetchRequest:error:];
-[PLManagedObjectContext globalValueForKey:];
-[PLManagedObjectContext setGlobalValue:forKey:];
-[PLManagedObjectContext setHasMetadataChanges:];
-[PLManagedObjectContext setIsLoadingPhotoLibrary:];
-[PLManagedObjectContext isReadOnly];
-[PLManagedObjectContext withDispatchGroup:performBlock:];
-[PLManagedObjectContext obtainPermanentIDsForObjects:error:];
-[PLManagedObjectContext setChangeSource:];
-[PLManagedObjectContext mergingChanges];
-[PLManagedObjectContext recordCloudDeletionForObjectWithID:withCloudUUID:];
-[PLManagedObjectContext delayedSaveActions];
-[PLManagedObjectContext recordAvalancheUUIDForUpdate:];
-[PLManagedObjectContext registerFilesystemDeletionInfo:];
-[PLManagedObjectContext recordAssetWithCloudGUIDChange:];
-[PLManagedObjectContext initWithConcurrencyType:useSharedPersistentStoreCoordinator:];
-[PLManagedObjectContext setPhotoLibrary:];
-[PLManagedObjectContext connectToChangeHub];
-[PLManagedObjectContext setupLocalChangeNotifications];
-[PLManagedObjectContext tearDownLocalChangeNotifications];
-[PLManagedObjectContext setPtpNotificationDelegate:];
-[PLManagedObjectContext setDelayedDeletions:];
-[PLManagedObjectContext disconnectFromChangeHub];
-[PLManagedObjectContext _informPTPDelegateAboutChangesFromRemoteContextSaveNotification:];
-[PLManagedObjectContext _createDelayedSaveActionsWithTransaction:];
-[PLManagedObjectContext refreshHiddenFaceStatePersistenceIfNeeded];
-[PLManagedObjectContext refreshAssetsWithCloudGUIDChangePersistenceIfNeeded];
-[PLManagedObjectContext _destroyDelayedSaveActions];
-[PLManagedObjectContext _recordChangedKeys:forObject:];
-[PLManagedObjectContext delayedDeletions];
-[PLManagedObjectContext _deletionKeyForObjectWithID:];
-[PLManagedObjectContext _setHiddenFaceStateChanged:];
-[PLManagedObjectContext _hiddenFaceStateChanged];
-[PLManagedObjectContext _writeHiddenFaceMetadata];
-[PLManagedObjectContext isBackingALAssetsLibrary];
-[PLManagedObjectContext isUserInterfaceContext];
-[PLManagedObjectContext _tooManyAssetChangesToHandle:];
-[PLManagedObjectContext pl_fetchObjectsWithIDs:];
-[PLManagedObjectContext _mergeChangesFromDidSaveDictionary:usingObjectIDs:];
-[PLManagedObjectContext ptpNotificationDelegate];
-[PLManagedObjectContext _notifyALAssetsLibraryWithChanges:usingObjectIDs:];
-[PLManagedObjectContext _getInsertedIDs:deletedIDs:changedIDs:ofEntityKind:fromRemoteContextDidSaveNotification:];
-[PLManagedObjectContext _contextObjectsDidChange:];
-[PLManagedObjectContext context:shouldHandleInaccessibleFault:forObjectID:andTrigger:];
-[PLManagedObjectContext recordManagedObjectWillSave:];
-[PLManagedObjectContext recordTriggerChangesFromUserInfo:];
-[PLManagedObjectContext getAndClearUpdatedObjectsAttributes:relationships:];
-[PLManagedObjectContext hasPreviouslyMergedDeleteForObject:];
-[PLManagedObjectContext getAndClearRecordedAvalancheUUIDsForUpdate];
-[PLManagedObjectContext getAndClearRecordedObjectsForCloudDeletion];
-[PLManagedObjectContext recordSyncChangeMarker];
-[PLManagedObjectContext getAndClearSyncChangeMarker];
-[PLManagedObjectContext recordHiddenFaceStateChanged];
-[PLManagedObjectContext pl_fetchObjectsWithIDs:rootEntity:];
-[PLManagedObjectContext changeHubConnection];
-[PLManagedObjectContext setChangeHubConnection:];
-[PLManagedObjectContext savingDuringMerge];
-[PLManagedObjectContext hasMetadataChanges];
-[PLManagedObjectContext changeSource];
-[PLManagedObjectContext regenerateVideoThumbnails];
-[PLManagedObjectContext setRegenerateVideoThumbnails:];
-[PLManagedObjectContext isInitializingSingletons];
-[PLManagedObjectContext setIsInitializingSingletons:];
-[PLManagedObjectContext isLoadingPhotoLibrary];
-[PLManagedObjectContext setIsBackingALAssetsLibrary:];
-[PLManagedObjectContext executeFetchRequest:error:];
-[PLManagedObjectContext photoLibrary];

@end

@interface PLMappedImageData : NSMutableData {
    /* instance variables */
    @"PLImageTableSegment" _segment;
    ^v _bytes;
    Q _length;
    B _freeBytes;
    @"NSData" _pl_data;
}

@property (TI,N) imageWidth;
@property (TI,N) imageHeight;
@property (T@"NSString",C,N) photoUUID;

/* instance methods */
-[PLMappedImageData dealloc];
-[PLMappedImageData length];
-[PLMappedImageData bytes];
-[PLMappedImageData mutableBytes];
-[PLMappedImageData initWithImageTableSegment:bytes:length:];
-[PLMappedImageData lengthIncludingFooter];
-[PLMappedImageData setPhotoUUID:];
-[PLMappedImageData photoUUID];
-[PLMappedImageData setImageWidth:];
-[PLMappedImageData setImageHeight:];
-[PLMappedImageData imageWidth];
-[PLMappedImageData imageHeight];
-[PLMappedImageData initWithThumbnailPath:];
-[PLMappedImageData initWithEntryLength:];
-[PLMappedImageData brokencopy];
-[PLMappedImageData _footer];
-[PLMappedImageData uuidIsEqual:];
-[PLMappedImageData pl_advisoryLength];
-[PLMappedImageData pl_writeToPath:];

@end

@interface PLMemory : PLManagedObject <PLSearchableAssetCollection> {
    /* instance variables */
    B _needsPersistenceUpdate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,N,V_needsPersistenceUpdate) needsPersistenceUpdate;
@property (T@"NSString",&,D,N) uuid;
@property (T@"NSString",&,D,N) title;
@property (T@"NSString",&,D,N) subtitle;
@property (T@"NSDate",&,D,N) creationDate;
@property (Ts,D,N) category;
@property (Ts,D,N) subcategory;
@property (TB,D,N) rejected;
@property (TB,D,N) favorite;
@property (TB,D,N) pending;
@property (TB,D,N) userCreated;
@property (T@"NSDictionary",&,D,N) movieAssetState;
@property (T@"NSData",&,D,N) movieData;
@property (Tq,D,N) photosGraphVersion;
@property (T@"NSData",&,D,N) photosGraphData;
@property (T@"PLManagedAsset",&,D,N) keyAsset;
@property (Td,D,N) score;
@property (Ts,D,N) cloudLocalState;
@property (T@"NSDate",&,D,N) lastViewedDate;
@property (T@"NSDate",&,D,N) lastMoviePlayedDate;
@property (T@"NSData",&,D,N) assetListPredicate;
@property (T@"NSSet",&,D,N) representativeAssets;
@property (T@"NSSet",&,D,N) curatedAssets;
@property (T@"NSSet",&,D,N) movieCuratedAssets;

/* class methods */
+[PLMemory memoriesToUploadInPhotoLibrary:limit:];
+[PLMemory memoriesWithUUIDs:inPhotoLibrary:];
+[PLMemory entityInManagedObjectContext:];
+[PLMemory memoriesWithUUID:inManagedObjectContext:];
+[PLMemory memoryWithUUID:inPhotoLibrary:];
+[PLMemory insertIntoPhotoLibrary:withUUID:title:subtitle:creationDate:];
+[PLMemory deleteMemoriesWithObjectIDs:inPhotoLibrary:];
+[PLMemory resetCloudStateInPhotoLibrary:];
+[PLMemory deletePendingMemoriesCreatedBefore:inPhotoLibrary:];
+[PLMemory memoriesMatchingPredicate:inManagedObjectContext:];
+[PLMemory entityName];
+[PLMemory baseSearchIndexPredicate];

/* instance methods */
-[PLMemory delete];
-[PLMemory supportsCloudUpload];
-[PLMemory cplMemoryChange];
-[PLMemory persistMetadataToFileSystem];
-[PLMemory searchIndexContents];
-[PLMemory searchIndexCategory];
-[PLMemory prepareForDeletion];
-[PLMemory removePersistedFileSystemData];
-[PLMemory willSave];
-[PLMemory setNeedsPersistenceUpdate:];
-[PLMemory didSave];
-[PLMemory needsPersistenceUpdate];
-[PLMemory isSyncableChange];
-[PLMemory updatedKeyAsset];
-[PLMemory updateWithCPLMemoryChange:inPhotoLibrary:];
-[PLMemory isValidForPersistence];
-[PLMemory assetUUIDsForPreviewWithCount:];

@end

@interface PLMergePolicy : NSMergePolicy

/* instance methods */
-[PLMergePolicy resolveConflicts:error:];

@end

@interface PLModelMigrator : NSObject {
    /* instance variables */
    d _startTime;
    @"NSFileManager" _fileManager;
    @"PLXPCTransaction" _transaction;
    @"PLPhotoLibrary" _photoLibrary;
    q _photoLibraryOnce;
    @"NSDictionary" _syncedPropertiesByUUID;
}

@property (T@"NSFileManager",&,N,V_fileManager) fileManager;
@property (T@"PLPhotoLibrary",R,N) photoLibrary;

/* class methods */
+[PLModelMigrator didImportFileSystemAssetsWithMOC:];
+[PLModelMigrator generatePathToAssetUUIDRecoveryMapping];
+[PLModelMigrator archiveAssetUUIDForPathPlist:];
+[PLModelMigrator restartingAfterRestoreFromBackup];
+[PLModelMigrator restartingAfterOTAMigration];
+[PLModelMigrator createDatabase];
+[PLModelMigrator repairSingletonObjectsInDatabaseWithCompletionHandler:];
+[PLModelMigrator isPostProcessingLightweightMigration];
+[PLModelMigrator didImportFileSystemAssets];
+[PLModelMigrator migratePersonContactInfo];
+[PLModelMigrator isLoadingFacesFromFileSystem];
+[PLModelMigrator _markAllProcessedAnalysisStatesDirtyForWorkerType:withStartingWorkerFlags:inStore:];
+[PLModelMigrator _executeBatchUpdateWithEntityName:predicate:propertiesToUpdate:managedObjectContext:];
+[PLModelMigrator _executeBatchDeleteWithEntityName:predicate:managedObjectContext:];
+[PLModelMigrator sceneStepRequiredForPreviousStoreVersion:];
+[PLModelMigrator faceMigrationResetLevelRequiredForPreviousStoreVersion:];
+[PLModelMigrator markAllSceneAnalysisStatesDirtyAndClearDistanceIdentitiesInStore:];
+[PLModelMigrator performFaceAnalysisResetMigrationStepWithResetLevel:store:];
+[PLModelMigrator deleteAllAssetAnalysisStatesInStore:];
+[PLModelMigrator fixupUnknownAnalysisStatesInStore:];
+[PLModelMigrator fixupStatesWithUnreachableAssetUUIDsInStore:];
+[PLModelMigrator migrateToRequiredAnalysisState:];
+[PLModelMigrator touchAnalysisStateSortTokensInStoreInStore:];
+[PLModelMigrator clearVisionWorkerCache];
+[PLModelMigrator resetRejectedFacesOnAllPersonsInStore:];
+[PLModelMigrator markAllDirtyFaceAnalysisStatesWithFaceDetectionWorkerFlagsInStore:];
+[PLModelMigrator markUserConfirmedFacesAndCorrespondingFaceAnalysisStatesDirtyInStore:];
+[PLModelMigrator importAfterCrash:dictionariesByPhotoStreamID:completionBlock:];
+[PLModelMigrator restartingAfterNonCloudRestoreFromBackup];
+[PLModelMigrator waitForDataMigratorToExit];
+[PLModelMigrator currentModelVersion];
+[PLModelMigrator attemptLightweightMigrationFromVersion:onStore:withMetadata:orStoreURL:options:coordinator:];
+[PLModelMigrator postProcessThumbnailsOnlyIfVersionMismatchOrMissing:];
+[PLModelMigrator checkForceMigrationTypeRequestedAndGetOptionalSourceModelVersion:];
+[PLModelMigrator validateCurrentModelVersion];
+[PLModelMigrator descriptionForForceMigrationType:];
+[PLModelMigrator _validateCurrentModelVersionAttempt:];
+[PLModelMigrator _validateCurrentModelVersionFailedWithNoVersionFromServer];
+[PLModelMigrator _validateCurrentModelVersionFailedWithMismatchedVersion:];
+[PLModelMigrator _resetThumbnailsAndInitiateRebuildRequestIfNeeded];
+[PLModelMigrator _resetThumbnailIndexesAndInitiateRebuildRequestIfSuccessful];
+[PLModelMigrator didCreateSqliteErrorFileForLightweightMigration];
+[PLModelMigrator _createDatabase];
+[PLModelMigrator _createPhotoDataDirectoryFailedWithNoPermission:];
+[PLModelMigrator _writeToPhotoDataDirectoryFailedWithNoPermission:];
+[PLModelMigrator _createPhotoDataDirectoryIfNecessary];
+[PLModelMigrator repairSingletonObjectsInNewDatabaseOrFail];
+[PLModelMigrator applyDataProtectionToAllPhotosFilesOnce];
+[PLModelMigrator _generateAlbumMetadataFromLastiTunesSyncedPlist];
+[PLModelMigrator _shouldRepromptUserIfNeeded];
+[PLModelMigrator dontImportFileSystemDataIntoDatabase];
+[PLModelMigrator loadFileSystemDataIntoDatabaseIfNeededWithReason:];
+[PLModelMigrator _sharedModelMigratorForImport];
+[PLModelMigrator cleanupModelForDataMigration];
+[PLModelMigrator repairPotentialModelCorruption];
+[PLModelMigrator _parseDMContextForRestartingAfterRestoreFromBackup:restartingAfterRestoreFromCloud:];
+[PLModelMigrator assetUUIDForPathPlistURL];
+[PLModelMigrator extractPathToAssetUUIDRecoveryMappingFromDatabasePath:];
+[PLModelMigrator setDidImportFileSystemAssets:];
+[PLModelMigrator setLoadingFacesFromFileSystem:];
+[PLModelMigrator forceImportFileSystemDataIntoDatabase];
+[PLModelMigrator shouldRebuildDCIMSubDirectoryAtURL:directoryEnumerator:assetsKind:];
+[PLModelMigrator _forceCreateIndexOnOrderedAssets:];
+[PLModelMigrator _dateWithiTunesTimeInterval:];
+[PLModelMigrator _newSyncedPropertiesByAssetUUIDs:];
+[PLModelMigrator eventNameFromDate:];
+[PLModelMigrator _applySyncedProperties:toAsset:];
+[PLModelMigrator _stagedVersions];
+[PLModelMigrator _nextRequiredStagedMigrationVersionAfterVersion:];
+[PLModelMigrator _stagedManagedObjectModelURLWithStageVersion:];
+[PLModelMigrator _managedObjectModelForLightweightMigrationStageWithURL:];
+[PLModelMigrator processWelterweightMigrationStageOnStore:fromVersion:toVersion:migrationContext:];
+[PLModelMigrator postProcessMigratedStore:fromVersion:];
+[PLModelMigrator _setIsPostProcessingLightWeightMigration:];
+[PLModelMigrator _repairSingletonObjectsInDatabaseForOfflineStore:];
+[PLModelMigrator _deleteCloudSharedAndSyncedAssetReferencesInStore:];
+[PLModelMigrator _deletePhotoStreamAssetReferencesInStore:];
+[PLModelMigrator _postProcessFromVersion6006Store:];
+[PLModelMigrator _updateKindSubtypeForPanoramaPhotosNeedsReset:inStore:];
+[PLModelMigrator _deleteAllMomentsViaSQLFromStore:];
+[PLModelMigrator _rebuildAllMomentsInStore:];
+[PLModelMigrator _addUUIDsToCollectionLists:skipMomentLists:];
+[PLModelMigrator _addLocationHashesToAssets:];
+[PLModelMigrator _migrateAssetLocationData:];
+[PLModelMigrator _migrateRevGeoLocationDataFromKeyedArchiverFormat:];
+[PLModelMigrator _setupRootFolderInStore:];
+[PLModelMigrator _resetAndReimportUnmanagedAdjustmentInStore:];
+[PLModelMigrator _forceAlbumMetadataToDiskInStore:];
+[PLModelMigrator _migrateLegacySlomoAdjustmentsInStore:fromLegacySLMFormat:];
+[PLModelMigrator _persistPlaceAnnotationData:];
+[PLModelMigrator _fixupAssetPersistence:];
+[PLModelMigrator _generateAddedDateForAssetsInStore:];
+[PLModelMigrator _populateHasAdjustmentsForAssetsInStore:];
+[PLModelMigrator _fixVideoDimensionsInStore:];
+[PLModelMigrator _convertManagedAdjustmentsInStore:];
+[PLModelMigrator _fixCorruptedOrientationsInStore:];
+[PLModelMigrator _fixupAlbumOrderInAlbumListInStore:];
+[PLModelMigrator _fixupSharedStreamOrientationsInStore:];
+[PLModelMigrator _removeAllWallpaperAssetsInStore:];
+[PLModelMigrator _fixupBrokenBurstPicksInStore:];
+[PLModelMigrator _fixupCloudResourcesInStore:];
+[PLModelMigrator _fixIncorrectThumbnailTables];
+[PLModelMigrator _verifyCloudAssetsLocalAvailability:];
+[PLModelMigrator _disableICloudPhoto];
+[PLModelMigrator _removeEvents:];
+[PLModelMigrator _fixAdjustedAssets:];
+[PLModelMigrator _fixDuplicatedAssets:];
+[PLModelMigrator _fixNonDuplicatedAssets:adjusted:];
+[PLModelMigrator _repersistDuplicatedAssets:];
+[PLModelMigrator _populateFaceRegionsInStore:];
+[PLModelMigrator _forceSoftResetSync];
+[PLModelMigrator _resetAlbumToFolderOrderKeyForAlbums:];
+[PLModelMigrator _fixVisibleBurstAsset:];
+[PLModelMigrator _fixVideoJPGPath:];
+[PLModelMigrator _fixAlbumAndFolderSortAscending:];
+[PLModelMigrator _performMigrationCacheDateCreatedOnResources:cacheItemIdentifierOnResources:store:];
+[PLModelMigrator _recoverSingleBurstPhotos:];
+[PLModelMigrator _populateAdjustmentTimestampsOnAssets:];
+[PLModelMigrator _fixIncorrectAddedDateForAssetsInStore:];
+[PLModelMigrator _addCameraCaptureDeviceForAssetsInStore:];
+[PLModelMigrator _tagScreenshotsForAssetsInStore:];
+[PLModelMigrator _fixupAssetSubtypeForPhotosInStore:];
+[PLModelMigrator _fixupSharedVideosWithoutThumbnailsInStore:];
+[PLModelMigrator _markOldPhotoIrisEditsEvaluatedInStore:];
+[PLModelMigrator _markPhotoIrisVideoOrphansInStore:];
+[PLModelMigrator _addCloudKindSubtypeAndBurstFlagsInStore:];
+[PLModelMigrator _fixItemIdentifierForVideoCmplInStore:];
+[PLModelMigrator _fixLocalPathForVideoCmplDerivativesInStore:];
+[PLModelMigrator _fixEmptyVideoResourcePathsInStore:];
+[PLModelMigrator _persistVideoComplPropertiesInStore:];
+[PLModelMigrator _trimInvalidAlbumAssetsMappingRecords];
+[PLModelMigrator applyDataProtectionToPhotosPaths:fromKeyClass:toKeyClass:];
+[PLModelMigrator _resetFailedAssets:];
+[PLModelMigrator _resetFailedCloudMasters:];
+[PLModelMigrator _resetUploadAttempts:];
+[PLModelMigrator _fixCloudMasterCloudLocalState:];
+[PLModelMigrator _populateRepresentativeAssets:];
+[PLModelMigrator _populateLatLongInAsset:];
+[PLModelMigrator _persistMemoriesInStore:];
+[PLModelMigrator _persistPersonsInStore:];
+[PLModelMigrator _removeOldPersonMetadataInStore:];
+[PLModelMigrator _populateNilOriginalFilename:];
+[PLModelMigrator _fixPersonAndFaceGroup:];
+[PLModelMigrator _flattenUnknownCustomRenderedValues:];
+[PLModelMigrator _fixCustomRenderedValues:];
+[PLModelMigrator _markPushedFaces:];
+[PLModelMigrator _deleteAllMemoriesInStore:];
+[PLModelMigrator _fixFaceAlgorithmVersion:];
+[PLModelMigrator _fixZeroDurationPhotoIrisWithLocalResourcesInStore:assumeAdjustedIrisIsVisible:];
+[PLModelMigrator _removeCameraRollInStore:];
+[PLModelMigrator _fixLastPrefetchDateInStore:];
+[PLModelMigrator _fixLocallyAvailableFlagForThumbnailsInStore:];
+[PLModelMigrator _updateKeyAssetInMemory:];
+[PLModelMigrator _deleteOrphanedUnverifiedPeople:];
+[PLModelMigrator _fixMemoriesWithAssetLists:];
+[PLModelMigrator _removeUntrackedCloudResourceImageDerivativesInStore:];
+[PLModelMigrator _rebuildWideCaptureThumbsInStore:];
+[PLModelMigrator _persistPhotoIrisVisibilityStateToDiskInStore:];
+[PLModelMigrator _cleanupInvalidAlbumsAndFoldersInStore:];
+[PLModelMigrator _setUserTypeOnKeyFace:];
+[PLModelMigrator _refreshTriggerValues:];
+[PLModelMigrator _fixRejectedKeyFace:];
+[PLModelMigrator _fixupLocalResourcesStates:];
+[PLModelMigrator _fixMergedPeopleThatShouldBeVerified:];
+[PLModelMigrator _tryToPromoteUnknownCloudAssetsInStore:];
+[PLModelMigrator fixPossiblyIncorrectAddedDateForAsset:];
+[PLModelMigrator _fixVideoDimensionsForAsset:];
+[PLModelMigrator _migrateLegacySlomoAdjustmentsForAsset:];
+[PLModelMigrator _populateFaceRegionsForAsset:];
+[PLModelMigrator _shouldConvertManagedAdjustmentsForAsset:];
+[PLModelMigrator _populateDurationAndHDRTypeFromAdditionalAssetAttributesInStagedStore:];
+[PLModelMigrator _migrateTransformableUUIDsToStringsInStore:];
+[PLModelMigrator _populateAlbumAndFolderOrderKeysInStagedStore:];
+[PLModelMigrator _populateVideoCpFieldsInStagedStore:];
+[PLModelMigrator _migrateCloudResourcesRelationshipsInStagedStore:];
+[PLModelMigrator _migrateOriginalColorSpaceInStagedStore:];
+[PLModelMigrator _fixKeywordsInStagedStore:];
+[PLModelMigrator _migrateRejectedFacesGroupInStagedStore:];
+[PLModelMigrator _migrateDetectedFacesGroupInStagedStore:];
+[PLModelMigrator skipDataProtectionForFilePath:];
+[PLModelMigrator _initiateLightweightReimportOfAllPhotoCloudSharingMetadataInStore:];
+[PLModelMigrator _fixupImportedEventsInStore:];
+[PLModelMigrator _fixupImportedAssetsInStore:];
+[PLModelMigrator _fixupKeyAssetsForAlbumsInStore:];
+[PLModelMigrator _resetDupesAnalysisInStore:];
+[PLModelMigrator _fixupSyncedAssetAttributesInStore:];
+[PLModelMigrator _moveMyPhotoStreamToAlbumsListInStore:];
+[PLModelMigrator _forceDupeAnalysis];
+[PLModelMigrator _fixupEditorBundleIDsInStore:];
+[PLModelMigrator _populateLightweightReimportDirectoryWithPhotoCloudSharingAssetsInManagedObjectContext:error:];
+[PLModelMigrator _deletePhotoCloudSharingMetadataInManagedObjectContext:error:];
+[PLModelMigrator _batchFetchedObjects:inMOC:batchSize:objectHandler:error:];
+[PLModelMigrator fixupUnmanagedAdjustmentsFromFileSystemForAsset:];
+[PLModelMigrator _populateUnmanagedAdjustmentsFromFileSystemInManagedObjectContext:];
+[PLModelMigrator _persistMetadataToFileSystemForAlbum:];
+[PLModelMigrator _removeFileAt:forResource:];
+[PLModelMigrator _validateOrDeleteFileAtPath:forCloudResource:];
+[PLModelMigrator _fixPathForResource:withPath:];
+[PLModelMigrator _repairCloudPlaceholderKindForVideoAsset:];
+[PLModelMigrator _fixSingletonFaceFaceGroup:];
+[PLModelMigrator _fixFaceGroupUnverifiedPerson:];
+[PLModelMigrator _dateForFirstCRVSPhoto];
+[PLModelMigrator _processDeletesForUUIDs:];
+[PLModelMigrator _resetICPLPrompt];
+[PLModelMigrator _setLastWelcomedDBVersion];
+[PLModelMigrator _isReasonableCreationDate:];
+[PLModelMigrator _saveChangesToPhotoIrisInStore:matchingPredicate:countChanged:error:changeBlock:];
+[PLModelMigrator _batchOfflineDeleteFromDatabaseOnlyAssets:inManagedObjectContext:error:];
+[PLModelMigrator _repairSingletonObjectsInDatabaseUsingContext:error:];
+[PLModelMigrator _repairSingletonObjectsInNewDatabase:completionHandler:];
+[PLModelMigrator _repairSingletonObjectsInNewDatabaseFailedWithMissingDatabase];
+[PLModelMigrator _repairSingletonObjectsInNewDatabaseFailedWithInvalidDatabase];
+[PLModelMigrator _repairSingletonObjectsInNewDatabaseFailedWithNoPersistentStores];
+[PLModelMigrator _repairSingletonObjectsInNewDatabaseFailedWithError:];
+[PLModelMigrator _repairRootFolderFixedOrderKeysInContext:];
+[PLModelMigrator _resetLocalResourcesStateForAssetsWithContext:usingPredicate:];
+[PLModelMigrator _dateForWideGamutCapture];
+[PLModelMigrator debug_resetThumbnailsAndInitiateRebuildRequest];
+[PLModelMigrator loadFacesFileSystemDataIntoDatabase];
+[PLModelMigrator archivedAssetUUIDForURL:];
+[PLModelMigrator _modelMigrator];
+[PLModelMigrator postProcessFixesAfterOTARestoreForCompleteAsset:fixAddedDate:];
+[PLModelMigrator _applyDataProtectionToDCIMFromClassBToClassC];

/* instance methods */
-[PLModelMigrator init];
-[PLModelMigrator dealloc];
-[PLModelMigrator dontImportFileSystemDataIntoDatabase];
-[PLModelMigrator _loadFileSystemDataIntoDatabaseIfNeededWithReason:];
-[PLModelMigrator _loadFacesFileSystemDataIntoDatabase];
-[PLModelMigrator _migratePersonContactInfo];
-[PLModelMigrator initWithImplicitTransaction:];
-[PLModelMigrator cleanupModelForDataMigration];
-[PLModelMigrator repairPotentialModelCorruption];
-[PLModelMigrator _importAfterCrash:dictionariesByPhotoStreamID:completionBlock:];
-[PLModelMigrator setFileManager:];
-[PLModelMigrator _importAllDCIMAssets];
-[PLModelMigrator _removeLegacyModelInterestDatabase];
-[PLModelMigrator _removeLegacyMemoryRelatedSnapshotDirectory];
-[PLModelMigrator shouldRebuildDCIMDirectoryAtURL:directoryEnumerator:isPhotoStream:isCPLAssets:cameraRollOnly:];
-[PLModelMigrator collectContentsOfDirectoryURL:forAddingToAlbum:intoAssetsArray:assetsKind:];
-[PLModelMigrator _orderedAssetsToImportCameraRollOnly:];
-[PLModelMigrator _importFileSystemImportAssets:forceUpdate:];
-[PLModelMigrator _collectFileURLs:forAddingToAlbum:intoAssetsArray:assetsKind:testCreationDates:];
-[PLModelMigrator _syncedPropertiesForAssetUUID:];
-[PLModelMigrator pausePhotoStreams];
-[PLModelMigrator resumePhotoStreams];
-[PLModelMigrator photoLibrary];
-[PLModelMigrator fileManager];

@end

@interface PLMoment : PLManagedObject <PLAssetContainer, PLMomentData_Private> {
    /* instance variables */
    @"PLMomentNameInfo" _cachedNameInfo;
    B _loadedNameInfo;
    B isRegisteredForChanges;
    B didRegisteredWithUserInterfaceContext;
}

@property (TB,N,VisRegisteredForChanges) isRegisteredForChanges;
@property (TB,N,VdidRegisteredWithUserInterfaceContext) didRegisteredWithUserInterfaceContext;
@property (T@"NSString",&,D,N) uuid;
@property (T@"NSDate",&,D,N) endDate;
@property (T@"NSDate",&,D,N) representativeDate;
@property (T@"NSDate",&,D,N) startDate;
@property (T@"NSString",&,D,N) title;
@property (T@"NSString",&,D,N) title2;
@property (T@"NSString",&,D,N) title3;
@property (Ti,D,N) cachedCount;
@property (Ti,D,N) cachedPhotosCount;
@property (Ti,D,N) cachedVideosCount;
@property (T@"NSOrderedSet",&,D,N) assets;
@property (T@"PLMomentList",&,D,N) yearMomentList;
@property (T@"PLMomentList",&,D,N) megaMomentList;
@property (T@"PLMomentLibrary",&,D,N) momentLibrary;
@property (T@"NSData",&,D,N) approximateLocationData;
@property (T@"NSData",&,D,N) reverseLocationData;
@property (TB,D,N) reverseLocationDataIsValid;
@property (Ts,D,N) generationType;
@property (T@"NSDate",&,D,N) modificationDate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,C,N) localizedTitle;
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
@property (T@"NSObject<NSCopying>",R,&,N) uniqueObjectID;
@property (T@"CLLocation",&,N) approximateLocation;
@property (T@"NSArray",&,N) userTitles;

/* class methods */
+[PLMoment entityInManagedObjectContext:];
+[PLMoment allMomentsRequiringAnalysisInManagedObjectContext:error:];
+[PLMoment allMomentsInManagedObjectContext:error:];
+[PLMoment allAssetsIncludedInMomentsInManagedObjectContext:IDsOnly:error:];
+[PLMoment predicateForAssetsIncludedInMoments];
+[PLMoment allMomentsInLibrary:];
+[PLMoment insertNewMomentInManagedObjectContext:error:];
+[PLMoment entityName];
+[PLMoment allAssetsIncludedInMomentsInLibrary:];

/* instance methods */
-[PLMoment dealloc];
-[PLMoment isEmpty];
-[PLMoment localizedTitle];
-[PLMoment delete];
-[PLMoment awakeFromInsert];
-[PLMoment willSave];
-[PLMoment isRegisteredForChanges];
-[PLMoment setDidRegisteredWithUserInterfaceContext:];
-[PLMoment registerForChanges];
-[PLMoment didRegisteredWithUserInterfaceContext];
-[PLMoment unregisterForChanges];
-[PLMoment removeAssetsAtIndexes:];
-[PLMoment replaceAssetsAtIndexes:withAssets:];
-[PLMoment awakeFromFetch];
-[PLMoment willTurnIntoFault];
-[PLMoment didTurnIntoFault];
-[PLMoment validateForInsert:];
-[PLMoment validateForUpdate:];
-[PLMoment uniqueObjectID];
-[PLMoment countForAssetsOfKind:];
-[PLMoment setIsRegisteredForChanges:];
-[PLMoment approximateLocation];
-[PLMoment setUserTitles:];
-[PLMoment userTitles];
-[PLMoment _updateCachedNameInfoIfNeeded];
-[PLMoment _validateForInsertOrUpdate:];
-[PLMoment replaceObjectInAssetsAtIndex:withObject:];
-[PLMoment removeAssetsObject:];
-[PLMoment replaceAssetDataAtIndex:withAssetData:];
-[PLMoment removeAssetData:];
-[PLMoment setApproximateLocation:];
-[PLMoment insertObject:inAssetsAtIndex:];
-[PLMoment removeObjectFromAssetsAtIndex:];
-[PLMoment addAssetsObject:];
-[PLMoment canPerformEditOperation:];
-[PLMoment removeAssets:];
-[PLMoment insertAssets:atIndexes:];
-[PLMoment addAssets:];
-[PLMoment canShowAvalancheStacks];
-[PLMoment keyAsset];
-[PLMoment approximateCount];
-[PLMoment posterImage];
-[PLMoment mutableAssets];
-[PLMoment isCloudSharedAlbum];
-[PLMoment groupURL];
-[PLMoment assetsCount];
-[PLMoment photosCount];
-[PLMoment videosCount];
-[PLMoment setKeyAsset:];
-[PLMoment secondaryKeyAsset];
-[PLMoment setSecondaryKeyAsset:];
-[PLMoment tertiaryKeyAsset];
-[PLMoment setTertiaryKeyAsset:];
-[PLMoment canShowComments];
-[PLMoment localizedLocationNames];
-[PLMoment supportsDiagnosticInformation];
-[PLMoment diagnosticInformation];
-[PLMoment invalidateNameInfo];

@end

@interface PLMomentAnalyzer : NSObject <PLGeoLocationShifterDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _workQueue;
    @"PLMomentAnalyzerWorkThread" _geoWorkThread;
    Q _mode;
    d _analysisStartTime;
    B _delayedSavePending;
    Q _objectUpdatesSinceSave;
    @"NSMutableOrderedSet" _pendingGEORequests;
    @"NSMutableArray" _activeGEORequests;
    @"NSMutableSet" _processingMomentUuids;
    @"PLMomentAnalyzerQueue" _megaMomentProcessingQueue;
    @"PLMomentAnalyzerQueue" _yearMomentProcessingQueue;
    @"PLGeoLocationShifter" _locationShifter;
    @"NSDateFormatter" _shortDateFormatter;
    @"NSDateFormatter" _dayOfTheWeekDateFormatter;
    @"<PLMomentGenerationDataManagement>" _momentDataManager;
    B _analyzingAllMoments;
    B _skippedMomentsDuringAnalysis;
    B _passSuccess;
    Q _errorState;
    i _errorBackoffLevel;
    i _triesAtCurrentBackoffLevel;
    B _networkObservingReachability;
    B _needToUpdateInvalidMomentsWhenPossible;
    @"NSDictionary" _homeAddressDictionary;
    @"CLLocation" _homeLocation;
    @"<GEOMapItemPrivate>" _homeMapItem;
    @"NSString" _languageAndLocale;
    @"NSString" _lastGeoProviderId;
    @"NSOrderedSet" _defaultDominantGeoOrderingForMoment;
    @"NSOrderedSet" _defaultSecondaryLocationGeoOrderingForMoment;
    @"NSOrderedSet" _defaultDominantGeoOrderingForMegaMoment;
    @"NSOrderedSet" _defaultSecondaryLocationGeoOrderingForMegaMoment;
    @"NSOrderedSet" _defaultSecondaryGeoOrderingForYear;
    d _lastNetworkForcedAbortTime;
    d _timeToWaitBeforeNextRequest;
    d _lastRevGeoRequestTime;
    @"NSDate" _lastGeoVersionFileFetchDate;
    Q _lastGeoVersionFileVersion;
    @"NSDictionary" _serverVersionInfo;
    d _lastServerVersionInfoFetchAttemptTime;
    Q _currentRevGeoServerVersionNum;
    B _pendingServerVersionInfoFetch;
    B _addCountyIfNeeded;
    B _noResultErrorIsSuccess;
    d _revGeoServerVersionInfoFetchNewVersionInterval;
    @"NSString" _revGeoServerVersionInfoURL;
    @"NSString" _currentProviderId;
    B _momentAnalysisPaused;
    B _throttlesCollectionListAnalysis;
    d _lastRevGeoURLFetchAttemptTime;
    Q _revGeoURLFetchAttemptCount;
    @"<PLMomentGenerationDataManagement>" _momentGenerationDataManager;
}

@property (T@"<PLMomentGenerationDataManagement>",R,&,N) _momentDataManager;
@property (T@"CLLocation",R,&,N) _homeLocation;
@property (T@"<PLMomentGenerationDataManagement>",N,V_momentGenerationDataManager) momentGenerationDataManager;
@property (TB) throttlesCollectionListAnalysis;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLMomentAnalyzer init];
-[PLMomentAnalyzer dealloc];
-[PLMomentAnalyzer _countryCodeChanged:];
-[PLMomentAnalyzer pauseMomentAnalysis];
-[PLMomentAnalyzer resumeMomentAnalysis];
-[PLMomentAnalyzer _processNextTransaction];
-[PLMomentAnalyzer updateInfoForAllMoments];
-[PLMomentAnalyzer setMomentGenerationDataManager:];
-[PLMomentAnalyzer setThrottlesCollectionListAnalysis:];
-[PLMomentAnalyzer startAnalyzer];
-[PLMomentAnalyzer _networkReachabilityDidChange:];
-[PLMomentAnalyzer addressBookChanged];
-[PLMomentAnalyzer _updateInformationForGeoProviderIfNeededOnWorkQueue];
-[PLMomentAnalyzer _fetchServerVersionInfo];
-[PLMomentAnalyzer momentGenerationDataManager];
-[PLMomentAnalyzer _finalizeInitOnWorkQueue];
-[PLMomentAnalyzer _updateDateFormattersForLocale:];
-[PLMomentAnalyzer _transactionWithName:inDataManager:];
-[PLMomentAnalyzer _locationFromDictionary:];
-[PLMomentAnalyzer _saveGlobalMetadata];
-[PLMomentAnalyzer _updateHomeAddressIfNeeded];
-[PLMomentAnalyzer _updateLanguageIfNeeded];
-[PLMomentAnalyzer _updateRevGeoServerFetchInfoConfig];
-[PLMomentAnalyzer _updateInformationForGeoProviderIfNeeded];
-[PLMomentAnalyzer _updateCurrentProviderId];
-[PLMomentAnalyzer _updateInfoForAllMomentsWithReAnalyzeType:];
-[PLMomentAnalyzer updateInfoForInvalidMomentsIfNeeded];
-[PLMomentAnalyzer _loadServerVersionInfo];
-[PLMomentAnalyzer _checkForNewServerVersionInfoIfNeeded];
-[PLMomentAnalyzer _runOnWorkQueueWithTransaction:block:];
-[PLMomentAnalyzer setVersionInfoURLIfAvailable:];
-[PLMomentAnalyzer _transactionWithName:];
-[PLMomentAnalyzer _updateLocalServerVersionInfo:];
-[PLMomentAnalyzer _currentProviderId];
-[PLMomentAnalyzer _updateErrorStateWithSuccess:errorType:];
-[PLMomentAnalyzer _startObservingReachabilityChanges];
-[PLMomentAnalyzer _momentDataManager];
-[PLMomentAnalyzer _stopObservingReachabilityChanges];
-[PLMomentAnalyzer _errorTypeForError:];
-[PLMomentAnalyzer _dictionaryFromLocation:];
-[PLMomentAnalyzer _updateHomeLocation];
-[PLMomentAnalyzer _updateCurrentProviderIdWithCountryCode:];
-[PLMomentAnalyzer _forwardGeocodeAddressDictionary:withCompletionBlock:];
-[PLMomentAnalyzer _reAnalyzeCachedDataAndProcessOnlyHomeChanges:];
-[PLMomentAnalyzer _forwardGeocodeAddressDictionaryOnGeoThread:withCompletionBlock:];
-[PLMomentAnalyzer _setErrorState:];
-[PLMomentAnalyzer _finishedProcessingMomentWithUuid:withSuccess:];
-[PLMomentAnalyzer _isNetworkReachable];
-[PLMomentAnalyzer _resetErrorState];
-[PLMomentAnalyzer _startingToProcessMomentWithUuid:];
-[PLMomentAnalyzer _addRevGeoPlacesAndUserTitlesFromAssets:toPlacesArray:toMomentTitles:toCollectionTitles:];
-[PLMomentAnalyzer _updateAllInfoInCompoundNameInfo:andCompoundSecondaryNameInfo:withRevGeoPlaces:includeHome:primaryGeoOrderingSet:secondaryGeoOrderingSet:];
-[PLMomentAnalyzer _userSuppliedTitlesForCountedSet:];
-[PLMomentAnalyzer _updateHomeLocationInRevGeoInfo:forLocation:withHomeLocation:];
-[PLMomentAnalyzer _finalizeDataForMoment:withMomentLocationInfo:success:];
-[PLMomentAnalyzer _saveDataIfReachedObjectChangeThreshold];
-[PLMomentAnalyzer _finishedGEORequestInfo:withSuccess:errorType:];
-[PLMomentAnalyzer _refreshAllObjectsIfPossibleWithManager:];
-[PLMomentAnalyzer _saveNow];
-[PLMomentAnalyzer _runOnWorkQueueWithTransaction:aferDelay:block:];
-[PLMomentAnalyzer _analysisDidComplete:];
-[PLMomentAnalyzer _saveDataIfNeededAfterTimeDiff:];
-[PLMomentAnalyzer _processPendingGEORequests];
-[PLMomentAnalyzer _processMegaMomentLists];
-[PLMomentAnalyzer _scheduleCollectionListAnalysisThrottleTimerIfNeeded];
-[PLMomentAnalyzer _processYearMomentLists];
-[PLMomentAnalyzer _analysisComplete];
-[PLMomentAnalyzer _processNextAnalysisTransaction];
-[PLMomentAnalyzer _waitForReachability];
-[PLMomentAnalyzer _processGEORequestWithRequestInfo:];
-[PLMomentAnalyzer _processMegaMomentList:];
-[PLMomentAnalyzer _updateDominantInfoInCompoundNameInfo:withRevGeoPlaces:defaultGeoOrderingSet:includeAllPlaces:includeHome:homeAtEnd:outOtherNonDominantPlaces:outOrdersCheckedOrUsed:outOrderUsed:outUsedHome:];
-[PLMomentAnalyzer _processYearMomentList:];
-[PLMomentAnalyzer _setLocationDataValidForMomentId:];
-[PLMomentAnalyzer _geoLocationForCoordinate:date:];
-[PLMomentAnalyzer _enqueueReverseGeocodeMomentWithRequestInfo:shouldFilterIfInProgress:];
-[PLMomentAnalyzer _updateSecondaryInfoInCompoundNameInfo:withRevGeoPlaces:primaryCompoundNameInfo:defaultGeoOrderingSet:dominantPlaces:otherNonDominantPlaces:ordersCheckedOrUsed:dominantOrder:usedHome:];
-[PLMomentAnalyzer _geoOrderInPrioritySet:atIndex:];
-[PLMomentAnalyzer _addOrUpdateNameInfo:inPlaceInfoMap:];
-[PLMomentAnalyzer _dominantPlacesInPlaceInfoArray:orderType:totalPlaceCount:includeAllPlaces:includeHome:homeAtEnd:atLastLevel:outOtherNonDominantPlaces:];
-[PLMomentAnalyzer _resetAndSortedNameInfoArray:homeAtEnd:];
-[PLMomentAnalyzer _localizedNamesForNameInfoArray:namesUsed:includeHome:outAddedHome:];
-[PLMomentAnalyzer _suffixForGeoPlace:afterOrderType:homePlace:];
-[PLMomentAnalyzer _suffixForNameInfoArray:afterOrderType:];
-[PLMomentAnalyzer _canProcessMoments];
-[PLMomentAnalyzer _homeLocation];
-[PLMomentAnalyzer _markInvalidLowQualityAssetsInMoment:withCurrentProviderId:];
-[PLMomentAnalyzer _markInvalidOutOfDateAssetsInMoment:forCurrentCountryVersionMap:withCurrentProviderId:];
-[PLMomentAnalyzer _shouldProcessMoments:];
-[PLMomentAnalyzer updateInfoForMoments:invalidOnly:];
-[PLMomentAnalyzer updateInfoForMegaMomentLists:];
-[PLMomentAnalyzer updateInfoForYearMomentLists:];
-[PLMomentAnalyzer invalidateLocationShift];
-[PLMomentAnalyzer updateShiftForAssets:];
-[PLMomentAnalyzer _setMomentAnalysisPaused:];
-[PLMomentAnalyzer _reverseGeocodeMoment:shouldFilterIfInProgress:invalidOnly:];
-[PLMomentAnalyzer locationShifter:didShiftWithResult:];
-[PLMomentAnalyzer locationShifterDidFinish:];
-[PLMomentAnalyzer locationShifter:requestsInvocation:];
-[PLMomentAnalyzer locationShifter:locationCoordinatesForAssetIDs:];
-[PLMomentAnalyzer _compactPlaceDescriptionForMapItem:];
-[PLMomentAnalyzer _indexForGeoOrder:inPrioritySet:];
-[PLMomentAnalyzer _significantPlaceCountInMap:];
-[PLMomentAnalyzer _simpleNamesForNameInfoArray:];
-[PLMomentAnalyzer updateInfoForMomentWithMomentId:fromOnDemandRequest:];
-[PLMomentAnalyzer updateInfoForMomentListWithMomentListId:];
-[PLMomentAnalyzer throttlesCollectionListAnalysis];
-[PLMomentAnalyzer locationShiftStatus];
-[PLMomentAnalyzer momentAnalysisStatus];

@end

@interface PLMomentAnalyzerGeoRequestInfo : NSObject {
    /* instance variables */
    Q _requestType;
    @"NSObject<NSCopying>" _momentId;
    @"NSString" _momentUuid;
    @"NSArray" _assetIds;
    @"<GEOMapServiceTicket>" _reverseGeocodeRequest;
    Q _failureCount;
    @"NSArray" _extraAssetIds;
    @"NSArray" _extraLocations;
    @"PLRevGeoLocationInfo" _revGeoLocationInfo;
}

@property (TQ,N,V_requestType) requestType;
@property (T@"NSObject<NSCopying>",&,N,V_momentId) momentId;
@property (T@"NSString",C,N,V_momentUuid) momentUuid;
@property (T@"NSArray",C,N,V_assetIds) assetIds;
@property (T@"<GEOMapServiceTicket>",&,N,V_reverseGeocodeRequest) reverseGeocodeRequest;
@property (TQ,N,V_failureCount) failureCount;
@property (T@"NSArray",C,N,V_extraAssetIds) extraAssetIds;
@property (T@"NSArray",C,N,V_extraLocations) extraLocations;
@property (TB,R,N,GhasExtraData) extraData;
@property (T@"PLRevGeoLocationInfo",&,N,V_revGeoLocationInfo) revGeoLocationInfo;

/* instance methods */
-[PLMomentAnalyzerGeoRequestInfo dealloc];
-[PLMomentAnalyzerGeoRequestInfo isEqual:];
-[PLMomentAnalyzerGeoRequestInfo hash];
-[PLMomentAnalyzerGeoRequestInfo description];
-[PLMomentAnalyzerGeoRequestInfo setRequestType:];
-[PLMomentAnalyzerGeoRequestInfo assetIds];
-[PLMomentAnalyzerGeoRequestInfo setAssetIds:];
-[PLMomentAnalyzerGeoRequestInfo setMomentId:];
-[PLMomentAnalyzerGeoRequestInfo setMomentUuid:];
-[PLMomentAnalyzerGeoRequestInfo setReverseGeocodeRequest:];
-[PLMomentAnalyzerGeoRequestInfo momentUuid];
-[PLMomentAnalyzerGeoRequestInfo initWithRequestType:momentId:momentUuid:assetIds:reverseGeocodeRequest:];
-[PLMomentAnalyzerGeoRequestInfo momentId];
-[PLMomentAnalyzerGeoRequestInfo reverseGeocodeRequest];
-[PLMomentAnalyzerGeoRequestInfo failureCount];
-[PLMomentAnalyzerGeoRequestInfo setFailureCount:];
-[PLMomentAnalyzerGeoRequestInfo extraAssetIds];
-[PLMomentAnalyzerGeoRequestInfo setExtraAssetIds:];
-[PLMomentAnalyzerGeoRequestInfo extraLocations];
-[PLMomentAnalyzerGeoRequestInfo setExtraLocations:];
-[PLMomentAnalyzerGeoRequestInfo revGeoLocationInfo];
-[PLMomentAnalyzerGeoRequestInfo setRevGeoLocationInfo:];
-[PLMomentAnalyzerGeoRequestInfo requestType];
-[PLMomentAnalyzerGeoRequestInfo hasExtraData];

@end

@interface PLMomentAnalyzerQueue : NSObject {
    /* instance variables */
    d _firstPingSinceReset;
    d _lastPingSinceReset;
    @"NSMutableSet" _momentListIdsToProcess;
    d _minimumInterval;
    d _maximumInterval;
}

@property (Td,N,V_minimumInterval) minimumInterval;
@property (Td,N,V_maximumInterval) maximumInterval;
@property (TB,R,N) hasWork;
@property (TB,R,N) shouldProcessWork;

/* instance methods */
-[PLMomentAnalyzerQueue init];
-[PLMomentAnalyzerQueue dealloc];
-[PLMomentAnalyzerQueue minimumInterval];
-[PLMomentAnalyzerQueue setMinimumInterval:];
-[PLMomentAnalyzerQueue enqueueMomentListIds:];
-[PLMomentAnalyzerQueue hasWork];
-[PLMomentAnalyzerQueue shouldProcessWork];
-[PLMomentAnalyzerQueue dequeueMomentListIdsForProcessing];
-[PLMomentAnalyzerQueue setMaximumInterval:];
-[PLMomentAnalyzerQueue maximumInterval];

@end

@interface PLMomentAnalyzerWorkThread : NSThread {
    /* instance variables */
    @"NSPort" _dummyPort;
}

/* instance methods */
-[PLMomentAnalyzerWorkThread init];
-[PLMomentAnalyzerWorkThread cancel];
-[PLMomentAnalyzerWorkThread dealloc];
-[PLMomentAnalyzerWorkThread main];
-[PLMomentAnalyzerWorkThread removeDummyPort];

@end

@interface PLMomentCluster : NSObject {
    /* instance variables */
    s _generationType;
    @"NSString" __title;
    @"NSObject<NSCopying>" __objectID;
    @"NSDate" __startingDate;
    @"NSDate" __endingDate;
    @"CLLocation" __approximateLocation;
    @"NSMutableArray" __mutableNodes;
    @"NSMutableSet" __nodesWithLocation;
    @"NSCountedSet" __splitTags;
    @"NSCountedSet" __mergeTags;
}

@property (T@"NSMutableArray",C,N,S_setNodes:,V__mutableNodes) _mutableNodes;
@property (T@"NSMutableSet",R,N,V__nodesWithLocation) _nodesWithLocation;
@property (T@"NSDate",&,N,S_setStartingDate:,V__startingDate) startingDate;
@property (T@"NSDate",&,N,S_setEndingDate:,V__endingDate) endingDate;
@property (T@"NSCountedSet",&,N,S_setSplitTags:,V__splitTags) _splitTags;
@property (T@"NSCountedSet",&,N,S_setMergeTags:,V__mergeTags) _mergeTags;
@property (T@"NSString",&,N,V__title) title;
@property (T@"NSArray",R,C,N) nodes;
@property (T@"NSObject<NSCopying>",R,N,V__objectID) objectID;
@property (T@"CLLocation",R,N,V__approximateLocation) approximateLocation;
@property (Ts,N,V_generationType) generationType;

/* class methods */
+[PLMomentCluster nameOccurrenceCutoff];

/* instance methods */
-[PLMomentCluster init];
-[PLMomentCluster dealloc];
-[PLMomentCluster setTitle:];
-[PLMomentCluster description];
-[PLMomentCluster title];
-[PLMomentCluster removeNodes:];
-[PLMomentCluster generationType];
-[PLMomentCluster approximateLocation];
-[PLMomentCluster setGenerationType:];
-[PLMomentCluster initWithMoment:];
-[PLMomentCluster commonPLMomentClusterInitialization];
-[PLMomentCluster initWithObjectID:];
-[PLMomentCluster startingDate];
-[PLMomentCluster endingDate];
-[PLMomentCluster nodes];
-[PLMomentCluster _mutableNodes];
-[PLMomentCluster hasSplits];
-[PLMomentCluster hasMerges];
-[PLMomentCluster _setStartingDate:];
-[PLMomentCluster _setEndingDate:];
-[PLMomentCluster _nodesWithLocation];
-[PLMomentCluster isTagged];
-[PLMomentCluster addNode:];
-[PLMomentCluster removeNode:nilCluster:];
-[PLMomentCluster _correctStartAndEndDates];
-[PLMomentCluster splitTags];
-[PLMomentCluster mergeTagAboveCutoff:];
-[PLMomentCluster mergeTags];
-[PLMomentCluster addNodesFromCluster:];
-[PLMomentCluster addNodes:];
-[PLMomentCluster removeNodesFromCluster:];
-[PLMomentCluster expandFromNode:withNeighbors:inClustering:minimumNumberOfPoints:];
-[PLMomentCluster _setNodes:];
-[PLMomentCluster _splitTags];
-[PLMomentCluster _setSplitTags:];
-[PLMomentCluster _mergeTags];
-[PLMomentCluster _setMergeTags:];
-[PLMomentCluster objectID];

@end

@interface PLMomentClustering : NSObject {
    /* instance variables */
    B _dirty;
    B _shouldApplyUserInfluenceBeforeClustering;
    B _accumulatesSmallClusters;
    B _spatialJoinsAdjacentClusters;
    @? _progressBlock;
    @"NSArray" _clusters;
    @"NSSet" _insertedClusters;
    @"NSSet" _updatedClusters;
    @"NSSet" _deletedClusters;
    d _sigma;
    d _theta;
    Q _accumulationSize;
    d _accumulationTimeInterval;
    d _accumulationJoinThreshold;
    d _accumulationRejectionThreshold;
    d _accumulationRejectionTimeInterval;
    d _spatialJoinTimeInterval;
    d _spatialJoinThreshold;
    Q __minimumNumberOfNodes;
    Q __numberOfVisitedNodes;
    Q __totalNumberOfNodes;
    @"PLMomentNodeCache" __nodeCache;
    @"CLGeocoder" __geocoder;
    @"NSMutableDictionary" __markedNodesByObjectID;
    @"NSMutableDictionary" __clustersByObjectID;
    @"NSMutableDictionary" __clustersByNodeObjectID;
}

@property (Td,N,V_sigma) sigma;
@property (Td,N,V_theta) theta;
@property (TB,N,GisDirty,S_setDirty:,V_dirty) dirty;
@property (T@"NSArray",C,N,S_setClusters:,V_clusters) clusters;
@property (TB,N,V_shouldApplyUserInfluenceBeforeClustering) shouldApplyUserInfluenceBeforeClustering;
@property (TB,N,V_accumulatesSmallClusters) accumulatesSmallClusters;
@property (TQ,N,V_accumulationSize) accumulationSize;
@property (Td,N,V_accumulationTimeInterval) accumulationTimeInterval;
@property (Td,N,V_accumulationJoinThreshold) accumulationJoinThreshold;
@property (Td,N,V_accumulationRejectionThreshold) accumulationRejectionThreshold;
@property (Td,N,V_accumulationRejectionTimeInterval) accumulationRejectionTimeInterval;
@property (TB,N,V_spatialJoinsAdjacentClusters) spatialJoinsAdjacentClusters;
@property (Td,N,V_spatialJoinTimeInterval) spatialJoinTimeInterval;
@property (Td,N,V_spatialJoinThreshold) spatialJoinThreshold;
@property (TQ,N,S_setMinimumNumberOfNodes:,V__minimumNumberOfNodes) _minimumNumberOfNodes;
@property (TQ,N,S_setNumberOfVisitedNodes:,V__numberOfVisitedNodes) _numberOfVisitedNodes;
@property (TQ,N,S_setTotalNumberOfNodes:,V__totalNumberOfNodes) _totalNumberOfNodes;
@property (T@"PLMomentNodeCache",R,N,V__nodeCache) _nodeCache;
@property (T@"CLGeocoder",R,N,V__geocoder) _geocoder;
@property (TB,R,N) hasMarkedNodes;
@property (T@"NSMutableDictionary",R,N,V__markedNodesByObjectID) _markedNodesByObjectID;
@property (T@"NSMutableDictionary",R,N,V__clustersByObjectID) _clustersByObjectID;
@property (T@"NSMutableDictionary",R,N,V__clustersByNodeObjectID) _clustersByNodeObjectID;
@property (T@"NSSet",C,N,S_setInsertedClusters:,V_insertedClusters) insertedClusters;
@property (T@"NSSet",C,N,S_setUpdatedClusters:,V_updatedClusters) updatedClusters;
@property (T@"NSSet",C,N,S_setDeletedClusters:,V_deletedClusters) deletedClusters;
@property (T@?,C,N,V_progressBlock) progressBlock;

/* class methods */
+[PLMomentClustering maximumClusterTime];

/* instance methods */
-[PLMomentClustering init];
-[PLMomentClustering dealloc];
-[PLMomentClustering clusters];
-[PLMomentClustering progressBlock];
-[PLMomentClustering _commonPLMomentClusteringManagerInitialization];
-[PLMomentClustering _setDirty:];
-[PLMomentClustering hasMarkedNodes];
-[PLMomentClustering _setNumberOfVisitedNodes:];
-[PLMomentClustering _setTotalNumberOfNodes:];
-[PLMomentClustering _nodeCache];
-[PLMomentClustering _clustersByObjectID];
-[PLMomentClustering _clustersByNodeObjectID];
-[PLMomentClustering sigma];
-[PLMomentClustering theta];
-[PLMomentClustering clustersWithNodes:sigma:theta:];
-[PLMomentClustering spatialJoinClustersFromClusters:];
-[PLMomentClustering accumulateSmallClustersFromClusters:];
-[PLMomentClustering clustersByApplyingUserInfluenceToClusters:];
-[PLMomentClustering _markedNodesByObjectID];
-[PLMomentClustering _setInsertedClusters:];
-[PLMomentClustering _setUpdatedClusters:];
-[PLMomentClustering _setDeletedClusters:];
-[PLMomentClustering _setClusters:];
-[PLMomentClustering _minimumNumberOfNodes];
-[PLMomentClustering neighborsOfNode:];
-[PLMomentClustering _numberOfVisitedNodes];
-[PLMomentClustering _totalNumberOfNodes];
-[PLMomentClustering shouldApplyUserInfluenceBeforeClustering];
-[PLMomentClustering neighborsOfTaggedNode:];
-[PLMomentClustering temporalSnapshotOfNode:withRange:];
-[PLMomentClustering accumulatesSmallClusters];
-[PLMomentClustering accumulationTimeInterval];
-[PLMomentClustering accumulationSize];
-[PLMomentClustering accumulationJoinThreshold];
-[PLMomentClustering accumulationRejectionTimeInterval];
-[PLMomentClustering accumulationRejectionThreshold];
-[PLMomentClustering spatialJoinsAdjacentClusters];
-[PLMomentClustering spatialJoinTimeInterval];
-[PLMomentClustering spatialJoinThreshold];
-[PLMomentClustering _clustersBySplittingUserInfluencedClusters:];
-[PLMomentClustering _clustersByMergingUserInfluencedClusters:];
-[PLMomentClustering initWithManagedMoments:];
-[PLMomentClustering setSigma:];
-[PLMomentClustering setTheta:];
-[PLMomentClustering generateClustersForAssets:];
-[PLMomentClustering generateClustersForAssets:withCompletionBlock:];
-[PLMomentClustering markNodeForDiagnosis:];
-[PLMomentClustering setProgressBlock:];
-[PLMomentClustering insertedClusters];
-[PLMomentClustering updatedClusters];
-[PLMomentClustering deletedClusters];
-[PLMomentClustering setShouldApplyUserInfluenceBeforeClustering:];
-[PLMomentClustering setAccumulatesSmallClusters:];
-[PLMomentClustering setAccumulationSize:];
-[PLMomentClustering setAccumulationTimeInterval:];
-[PLMomentClustering setAccumulationJoinThreshold:];
-[PLMomentClustering setAccumulationRejectionThreshold:];
-[PLMomentClustering setAccumulationRejectionTimeInterval:];
-[PLMomentClustering setSpatialJoinsAdjacentClusters:];
-[PLMomentClustering setSpatialJoinTimeInterval:];
-[PLMomentClustering setSpatialJoinThreshold:];
-[PLMomentClustering _setMinimumNumberOfNodes:];
-[PLMomentClustering _geocoder];
-[PLMomentClustering isDirty];

@end

@interface PLMomentGeneration : NSObject {
    /* instance variables */
    B _isGenerationPassInProgress;
    Q _inProgressCount;
    @"NSMutableOrderedSet" _pendingInsertsAndUpdates;
    @"NSMutableDictionary" _pendingDeletes;
    @"NSMutableArray" _pendingCompletionBlocks;
    @"NSObject<OS_dispatch_queue>" _incrementalGenerationStateQueue;
    @"PLMomentAnalyzer" _pairedAnalyzer;
    @"PLMomentAnalyzer" _analyzer;
    B _isInStressTestMode;
    @"<PLMomentGenerationDataManagement>" _momentGenerationDataManager;
}

@property (T@"<PLMomentGenerationDataManagement>",N,V_momentGenerationDataManager) momentGenerationDataManager;
@property (T@"PLMomentAnalyzer",N) analyzer;

/* class methods */
+[PLMomentGeneration _insertMomentsForAssets:inManager:withAffectedMoments:];
+[PLMomentGeneration _insertMegaMomentListsForMoments:inMomentDataManager:];
+[PLMomentGeneration _insertYearMomentListsForMoments:earliestDate:latestDate:inMomentDataManager:];
+[PLMomentGeneration _rebuildAllMomentListsWithDataManager:error:];
+[PLMomentGeneration _updateMoment:fromCluster:inManager:];
+[PLMomentGeneration generateSplitCustomMomentUUID];
+[PLMomentGeneration generateMergeCustomMomentUUID];

/* instance methods */
-[PLMomentGeneration init];
-[PLMomentGeneration dealloc];
-[PLMomentGeneration analyzer];
-[PLMomentGeneration saveChangesForAssetInsertsAndUpdates:andDeletes:];
-[PLMomentGeneration generateWithIncrementalDataCompletionHandler:];
-[PLMomentGeneration rebuildAllMomentsWithManager:error:];
-[PLMomentGeneration setMomentGenerationDataManager:];
-[PLMomentGeneration setAnalyzer:];
-[PLMomentGeneration generateWithAssetInsertsAndUpdates:andDeletes:completionHandler:];
-[PLMomentGeneration momentGenerationDataManager];
-[PLMomentGeneration _updateIncrementalMomentGeneration];
-[PLMomentGeneration _runIncrementalGenerationPassWithCompletionHandler:];
-[PLMomentGeneration _appendAssetsToReplayLog:forBatchUpdate:];
-[PLMomentGeneration _newPublicGlobalUUIDsToAssetsMappingWithAssets:];
-[PLMomentGeneration _isAsset:identicalToAssetForMoments:];
-[PLMomentGeneration _coalescedDateRangesFromRanges:];
-[PLMomentGeneration _insertMomentsForAssets:inManager:withAffectedMoments:];
-[PLMomentGeneration _insertMegaMomentListsForMoments:inMomentDataManager:];
-[PLMomentGeneration _insertYearMomentListsForMoments:earliestDate:latestDate:inMomentDataManager:];
-[PLMomentGeneration _refreshObjects:withDataManager:];
-[PLMomentGeneration _deleteAllMomentDataInManager:incremental:error:];
-[PLMomentGeneration _clearReplayLog];
-[PLMomentGeneration _rebuildAllMomentsInManager:shouldAnalyze:error:];
-[PLMomentGeneration _logEntryForAssets:isBatchUpdate:];
-[PLMomentGeneration _detailsForAsset:simpleOnly:];
-[PLMomentGeneration _writeDetails:toFilepath:withDefaultFilename:];
-[PLMomentGeneration _nameForMomentGenerationType:];
-[PLMomentGeneration _detailsForMoment:];
-[PLMomentGeneration rebuildAllMomentsWithOptions:completionHandler:];
-[PLMomentGeneration rebuildAllMomentLists:];
-[PLMomentGeneration momentGenerationStatus];
-[PLMomentGeneration allAssetMetadataWriteToFile:];
-[PLMomentGeneration allMomentsMetadataWriteToFile:];
-[PLMomentGeneration clearUserInfluencedMoments];

@end

@interface PLMomentGenerationDataManager : NSObject <PLMomentGenerationDataManagement_Private> {
    /* instance variables */
    @"PLXPCTransaction" _keepAliveTransaction;
    @? _reachabilityBlock;
    ^v _addressBook;
    @"PLMomentGeneration" _generator;
    @"PLMomentAnalyzer" _analyzer;
    @"NSDictionary" _generationOptions;
    B _observingReachability;
    B _isLightweightMigrationManager;
    @"NSManagedObjectContext" _managedObjectContext;
    @"PLPhotoLibrary" _momentGenerationLibrary;
}

@property (T^v,R,N) _addressBook;
@property (T@"PLPhotoLibrary",&,N,V_momentGenerationLibrary) momentGenerationLibrary;
@property (T@"NSManagedObjectContext",&,N,V_managedObjectContext) managedObjectContext;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLMomentGenerationDataManager sharedMomentGenerationDataManager];
+[PLMomentGenerationDataManager setManagerMomentarilyBlessed:];
+[PLMomentGenerationDataManager _setManagedObjectContextMomentarilyBlessed:];
+[PLMomentGenerationDataManager isManagedObjectContextMomentarilyBlessed:];
+[PLMomentGenerationDataManager isManagerMomentarilyBlessed:];

/* instance methods */
-[PLMomentGenerationDataManager dealloc];
-[PLMomentGenerationDataManager managedObjectContext];
-[PLMomentGenerationDataManager save:];
-[PLMomentGenerationDataManager refreshObject:mergeChanges:];
-[PLMomentGenerationDataManager refreshAllObjects];
-[PLMomentGenerationDataManager analyzer];
-[PLMomentGenerationDataManager setManagedObjectContext:];
-[PLMomentGenerationDataManager setMomentAnalysisNeeded:];
-[PLMomentGenerationDataManager isMomentAnalysisNeeded];
-[PLMomentGenerationDataManager generator];
-[PLMomentGenerationDataManager initWithManagedObjectContextForLightweightMigration:];
-[PLMomentGenerationDataManager orphanedAssetIDsWithError:];
-[PLMomentGenerationDataManager updatedObjects];
-[PLMomentGenerationDataManager setMomentGenerationLibrary:];
-[PLMomentGenerationDataManager stopObservingNetworkReachabilityChanges];
-[PLMomentGenerationDataManager reloadGenerationOptions];
-[PLMomentGenerationDataManager _finalizeInit];
-[PLMomentGenerationDataManager setupPhotoLibrary];
-[PLMomentGenerationDataManager momentGenerationLibrary];
-[PLMomentGenerationDataManager insertedObjects];
-[PLMomentGenerationDataManager deletedObjects];
-[PLMomentGenerationDataManager _serverVersionInfoFilePath];
-[PLMomentGenerationDataManager _metadataPath];
-[PLMomentGenerationDataManager _updateKeepAlive];
-[PLMomentGenerationDataManager _removeKeepAlive];
-[PLMomentGenerationDataManager _networkReachabilityDidChange:];
-[PLMomentGenerationDataManager _addressDictionaryForABRecord:identifier:];
-[PLMomentGenerationDataManager _currentHomeAddressDictionary];
-[PLMomentGenerationDataManager performBlock:synchronously:completionHandler:];
-[PLMomentGenerationDataManager allMomentsInLibrary];
-[PLMomentGenerationDataManager removeMomentFromAllMoments:];
-[PLMomentGenerationDataManager insertMomentIntoAllMoments:atIndex:];
-[PLMomentGenerationDataManager invalidateLocationDataForAssetsInMoment:];
-[PLMomentGenerationDataManager generationOptions];
-[PLMomentGenerationDataManager isMomentsSupportedOnPlatform];
-[PLMomentGenerationDataManager performDataTransaction:synchronously:completionHandler:];
-[PLMomentGenerationDataManager enumerateAssetsWithIDs:usingBlock:];
-[PLMomentGenerationDataManager serverVersionInfo];
-[PLMomentGenerationDataManager saveServerVersionInfo:];
-[PLMomentGenerationDataManager analysisMetadata];
-[PLMomentGenerationDataManager saveAnalysisMetadata:];
-[PLMomentGenerationDataManager assetWithUniqueID:error:];
-[PLMomentGenerationDataManager assetsWithUniqueIDs:error:];
-[PLMomentGenerationDataManager momentWithUniqueID:error:];
-[PLMomentGenerationDataManager momentListWithUniqueID:forLevel:error:];
-[PLMomentGenerationDataManager momentsSinceDate:];
-[PLMomentGenerationDataManager momentsBetweenDate:andDate:sorted:];
-[PLMomentGenerationDataManager momentsBetweenDateRanges:];
-[PLMomentGenerationDataManager momentListContainingDate:forLevel:wantsEarliest:];
-[PLMomentGenerationDataManager yearMomentListForYear:wantsEarliest:];
-[PLMomentGenerationDataManager findOrCreateYearMomentListForYear:];
-[PLMomentGenerationDataManager momentListDataClassForGranularityLevel:];
-[PLMomentGenerationDataManager momentDataClass];
-[PLMomentGenerationDataManager momentAssetDataClass];
-[PLMomentGenerationDataManager insertNewMomentListForGranularityLevel:];
-[PLMomentGenerationDataManager insertNewMoment];
-[PLMomentGenerationDataManager resetOnFailure];
-[PLMomentGenerationDataManager allMomentsWithError:];
-[PLMomentGenerationDataManager allMomentsWithInvalidReverseLocationData];
-[PLMomentGenerationDataManager allMomentListsForLevel:];
-[PLMomentGenerationDataManager allMomentListsWithInvalidReverseLocationDataForLevel:];
-[PLMomentGenerationDataManager allAssetsToBeIncludedInMomentsWithError:];
-[PLMomentGenerationDataManager allAssetIDsToBeIncludedInMomentsWithError:];
-[PLMomentGenerationDataManager beginObservingNetworkReachabilityChangesWithBlock:];
-[PLMomentGenerationDataManager homeAddressDictionary];
-[PLMomentGenerationDataManager locationCoordinatesForAssetIDs:];
-[PLMomentGenerationDataManager invalidateShiftedLocationForAllAssetsInMoments];
-[PLMomentGenerationDataManager allAssetIDsNeedingLocationShiftWithError:];
-[PLMomentGenerationDataManager pendingChangesUpdated:];
-[PLMomentGenerationDataManager momentAnalysisTransactionWithName:];
-[PLMomentGenerationDataManager hardGenerationBatchSizeLimit];
-[PLMomentGenerationDataManager wantsMomentReplayLogging];
-[PLMomentGenerationDataManager replayLogPath];
-[PLMomentGenerationDataManager verifyAndRepairOrphanedAssets:];
-[PLMomentGenerationDataManager hasChanges];
-[PLMomentGenerationDataManager isNetworkReachable];
-[PLMomentGenerationDataManager _addressBook];

@end

@interface PLMomentLibrary : PLManagedObject <PLAssetContainerList, PLMomentContainer>

@property (T@"NSOrderedSet",&,D,N) moments;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;

/* class methods */
+[PLMomentLibrary entityInManagedObjectContext:];
+[PLMomentLibrary addSingletonObjectsToContext:];
+[PLMomentLibrary sharedMomentLibraryInManagedObjectContext:];
+[PLMomentLibrary sharedMomentLibraryInManagedObjectContext:createIfNecessary:];
+[PLMomentLibrary entityName];

/* instance methods */
-[PLMomentLibrary isEmpty];
-[PLMomentLibrary prepareForDeletion];
-[PLMomentLibrary _typeDescription];
-[PLMomentLibrary removeMomentsObject:];
-[PLMomentLibrary insertObject:inMomentsAtIndex:];
-[PLMomentLibrary removeMoments:];
-[PLMomentLibrary addMoments:];
-[PLMomentLibrary removeObjectFromMomentsAtIndex:];
-[PLMomentLibrary replaceObjectInMomentsAtIndex:withObject:];
-[PLMomentLibrary insertMoments:atIndexes:];
-[PLMomentLibrary removeMomentsAtIndexes:];
-[PLMomentLibrary replaceMomentsAtIndexes:withMoments:];
-[PLMomentLibrary addMomentsObject:];
-[PLMomentLibrary containers];
-[PLMomentLibrary containersCount];
-[PLMomentLibrary canEditContainers];
-[PLMomentLibrary containersRelationshipName];

@end

@interface PLMomentList : PLManagedObject <PLAssetContainerList, PLMomentListData> {
    /* instance variables */
    @"PLMomentNameInfo" _cachedNameInfo;
    B _loadedNameInfo;
}

@property (Ts,D,N) granularityLevel;
@property (Ti,D,N) sortIndex;
@property (T@"NSString",&,D,N) title;
@property (T@"NSString",&,D,N) title2;
@property (T@"NSString",&,D,N) title3;
@property (T@"NSDate",&,D,N) startDate;
@property (T@"NSDate",&,D,N) representativeDate;
@property (T@"NSDate",&,D,N) endDate;
@property (T@"NSOrderedSet",&,D,N) momentsForMegaMoment;
@property (T@"NSOrderedSet",&,D,N) momentsForYear;
@property (T@"NSData",&,D,N) reverseLocationData;
@property (TB,D,N) reverseLocationDataIsValid;
@property (T@"NSString",&,D,N) uuid;
@property (T@"NSString",R,&,N) localizedTitle;
@property (T@"NSArray",R,&,N) localizedLocationNames;
@property (Ts,D,N) generationType;
@property (T@"NSOrderedSet",&,N) moments;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;
@property (T@"NSObject<NSCopying>",R,&,N) uniqueObjectID;
@property (T@"NSArray",&,N) userTitles;

/* class methods */
+[PLMomentList entityInManagedObjectContext:];
+[PLMomentList allMomentListsRequiringAnalysisInManagedObjectContext:error:];
+[PLMomentList findOrCreateYearMomentListForYear:inManagedObjectContext:];
+[PLMomentList allMomentListsInManagedObjectContext:forLevel:error:];
+[PLMomentList allMomentListsRequiringAnalysisInManagedObjectContext:forLevel:error:];
+[PLMomentList allMomentListsInLibrary:forLevel:];
+[PLMomentList descriptionForGranularityLevel:];
+[PLMomentList allMomentListsInManagedObjectContext:forLevel:error:returnsObjectsAsFaults:];
+[PLMomentList allMomentListsInLibrary:forLevel:returnsObjectsAsFaults:];
+[PLMomentList findOrCreateMegaMomentListForLeftoverMomentsInMonth:inYear:withDay:inManagedObjectContext:];
+[PLMomentList entityName];

/* instance methods */
-[PLMomentList dealloc];
-[PLMomentList isEmpty];
-[PLMomentList localizedTitle];
-[PLMomentList delete];
-[PLMomentList awakeFromInsert];
-[PLMomentList willSave];
-[PLMomentList didTurnIntoFault];
-[PLMomentList validateForInsert:];
-[PLMomentList validateForUpdate:];
-[PLMomentList uniqueObjectID];
-[PLMomentList _typeDescription];
-[PLMomentList moments];
-[PLMomentList removeMoments:];
-[PLMomentList addMoments:];
-[PLMomentList addMomentToFront:];
-[PLMomentList setMoments:];
-[PLMomentList momentListDebugDescription];
-[PLMomentList setUserTitles:];
-[PLMomentList userTitles];
-[PLMomentList _updateCachedNameInfoIfNeeded];
-[PLMomentList removeMomentsForMegaMomentObject:];
-[PLMomentList removeMomentsForYearObject:];
-[PLMomentList _validateForInsertOrUpdate:];
-[PLMomentList addMoments:forMomentListLevel:];
-[PLMomentList removeMoments:forMomentListLevel:];
-[PLMomentList addMoment:forMegaMomentAtIndex:];
-[PLMomentList addMomentsForMegaMomentObject:];
-[PLMomentList addMomentsForYearObject:];
-[PLMomentList addMomentsForMegaMoment:];
-[PLMomentList addMomentsForYear:];
-[PLMomentList removeMomentsForMegaMoment:];
-[PLMomentList removeMomentsForYear:];
-[PLMomentList insertObject:inMomentsForMegaMomentAtIndex:];
-[PLMomentList pl_debugDescription];
-[PLMomentList isMeaningful];
-[PLMomentList removeObjectFromMomentsForMegaMomentAtIndex:];
-[PLMomentList replaceObjectInMomentsForMegaMomentAtIndex:withObject:];
-[PLMomentList insertMomentsForMegaMoment:atIndexes:];
-[PLMomentList removeMomentsForMegaMomentAtIndexes:];
-[PLMomentList replaceMomentsForMegaMomentAtIndexes:withMomentsForMegaMoment:];
-[PLMomentList insertObject:inMomentsForYearAtIndex:];
-[PLMomentList removeObjectFromMomentsForYearAtIndex:];
-[PLMomentList replaceObjectInMomentsForYearAtIndex:withObject:];
-[PLMomentList insertMomentsForYear:atIndexes:];
-[PLMomentList removeMomentsForYearAtIndexes:];
-[PLMomentList replaceMomentsForYearAtIndexes:withMomentsForYear:];
-[PLMomentList addMoment:forMomentListLevel:];
-[PLMomentList removeMoment:forMomentListLevel:];
-[PLMomentList containers];
-[PLMomentList localizedLocationNames];
-[PLMomentList supportsDiagnosticInformation];
-[PLMomentList diagnosticInformation];
-[PLMomentList containersCount];
-[PLMomentList invalidateNameInfo];
-[PLMomentList canEditContainers];
-[PLMomentList containersRelationshipName];

@end

@interface PLMomentListCluster : NSObject {
    /* instance variables */
    Q _month;
    Q _year;
    Q _numberOfMoments;
    Q _numberOfAssets;
    @"NSMutableSet" __moments;
}

@property (T@"NSMutableSet",R,N,V__moments) _moments;
@property (TQ,R,N,V_month) month;
@property (TQ,R,N,V_year) year;
@property (TQ,R,N,V_numberOfMoments) numberOfMoments;
@property (TQ,R,N,V_numberOfAssets) numberOfAssets;

/* instance methods */
-[PLMomentListCluster init];
-[PLMomentListCluster dealloc];
-[PLMomentListCluster year];
-[PLMomentListCluster month];
-[PLMomentListCluster initWithMonth:year:];
-[PLMomentListCluster addMoment:];
-[PLMomentListCluster removeMoment:];
-[PLMomentListCluster peak];
-[PLMomentListCluster numberOfMoments];
-[PLMomentListCluster numberOfAssets];
-[PLMomentListCluster _moments];

@end

@interface PLMomentListClustering : NSObject {
    /* instance variables */
    B _allowsCollectionInfluencing;
    B _allowsCollectionAccumulation;
    B _allowsYearAccumulation;
    d __maximumTimeThreshold;
    d __maximumTimeThresholdBetweenMomentsWithLocation;
    d __maximumTimeThresholdFromPeakMatch;
    d __maximumTimeThresholdBetweenMomentsWithoutLocation;
    d __maximumTimeThresholdFromPeakWithoutLocation;
    d __maximumDistanceThresholdBetweenMoments;
    d __maximumDistanceThresholdFromPeak;
    d __maximumDistanceBetweenAccumulatedMoments;
    Q __defaultNumberOfAssetsRequiredForSeeding;
    Q __defaultMaxFailuresForExpansion;
    d __megamomentAccumulationMaximumTimeThreshold;
    Q __minimumNumberOfAssetsToAvoidMegamomentAccumulation;
    Q __minimumNumberOfAssetsToAvoidYearAccumulation;
    @"NSMutableDictionary" __clustersByYearAndMonth;
    @"NSMutableSet" __visitedMoments;
    @"NSMapTable" __cachedLocationsByMoment;
    @"NSMutableDictionary" __cachedCollectionTagByMomentID;
    @"NSDateFormatter" __debugDateFormatter;
}

@property (Td,R,N,V__maximumTimeThreshold) _maximumTimeThreshold;
@property (Td,R,N,V__maximumTimeThresholdBetweenMomentsWithLocation) _maximumTimeThresholdBetweenMomentsWithLocation;
@property (Td,R,N,V__maximumTimeThresholdFromPeakMatch) _maximumTimeThresholdFromPeakMatch;
@property (Td,R,N,V__maximumTimeThresholdBetweenMomentsWithoutLocation) _maximumTimeThresholdBetweenMomentsWithoutLocation;
@property (Td,R,N,V__maximumTimeThresholdFromPeakWithoutLocation) _maximumTimeThresholdFromPeakWithoutLocation;
@property (Td,R,N,V__maximumDistanceThresholdBetweenMoments) _maximumDistanceThresholdBetweenMoments;
@property (Td,R,N,V__maximumDistanceThresholdFromPeak) _maximumDistanceThresholdFromPeak;
@property (Td,R,N,V__maximumDistanceBetweenAccumulatedMoments) _maximumDistanceBetweenAccumulatedMoments;
@property (TQ,R,N,V__defaultNumberOfAssetsRequiredForSeeding) _defaultNumberOfAssetsRequiredForSeeding;
@property (TQ,R,N,V__defaultMaxFailuresForExpansion) _defaultMaxFailuresForExpansion;
@property (Td,R,N,V__megamomentAccumulationMaximumTimeThreshold) _megamomentAccumulationMaximumTimeThreshold;
@property (TQ,R,N,V__minimumNumberOfAssetsToAvoidMegamomentAccumulation) _minimumNumberOfAssetsToAvoidMegamomentAccumulation;
@property (TQ,R,N,V__minimumNumberOfAssetsToAvoidYearAccumulation) _minimumNumberOfAssetsToAvoidYearAccumulation;
@property (T@"NSMutableDictionary",R,N,V__clustersByYearAndMonth) _clustersByYearAndMonth;
@property (T@"NSMutableSet",R,N,V__visitedMoments) _visitedMoments;
@property (T@"NSMapTable",&,N,S_setCachedLocationsByMoment:,V__cachedLocationsByMoment) _cachedLocationsByMoment;
@property (T@"NSMutableDictionary",&,N,S_setCachedCollectionTagByMomentID:,V__cachedCollectionTagByMomentID) _cachedCollectionTagByMomentID;
@property (T@"NSDateFormatter",R,N,V__debugDateFormatter) _debugDateFormatter;
@property (TB,N,V_allowsCollectionInfluencing) allowsCollectionInfluencing;
@property (TB,N,V_allowsCollectionAccumulation) allowsCollectionAccumulation;
@property (TB,N,V_allowsYearAccumulation) allowsYearAccumulation;

/* class methods */
+[PLMomentListClustering maximumTimeThresholdBetweenMoments];

/* instance methods */
-[PLMomentListClustering init];
-[PLMomentListClustering dealloc];
-[PLMomentListClustering setAllowsCollectionInfluencing:];
-[PLMomentListClustering setAllowsCollectionAccumulation:];
-[PLMomentListClustering setAllowsYearAccumulation:];
-[PLMomentListClustering _updateMomentList:withStartDate:endDate:];
-[PLMomentListClustering _cachedLocationForMoment:];
-[PLMomentListClustering _maximumTimeThresholdBetweenMomentsWithLocation];
-[PLMomentListClustering _isDateInMoment:inDateRangeOfLastMoment:withDelta:forwards:];
-[PLMomentListClustering _maximumTimeThresholdFromPeakMatch];
-[PLMomentListClustering _maximumDistanceThresholdBetweenMoments];
-[PLMomentListClustering _maximumDistanceThresholdFromPeak];
-[PLMomentListClustering _maximumTimeThresholdBetweenMomentsWithoutLocation];
-[PLMomentListClustering _maximumTimeThresholdFromPeakWithoutLocation];
-[PLMomentListClustering _shouldMegaMomentList:includeMoment:withPeakMoment:recentMoment:recentMomentWithLocation:forwards:haveRejectedMomentsForDistance:];
-[PLMomentListClustering _cachedCollectionTagByMomentID];
-[PLMomentListClustering _setCachedCollectionTagByMomentID:];
-[PLMomentListClustering _cachedLocationsByMoment];
-[PLMomentListClustering _verifyMomentsAreSorted:];
-[PLMomentListClustering _createMomentListClusterCacheForMoments:];
-[PLMomentListClustering allowsCollectionInfluencing];
-[PLMomentListClustering _createMomentListTagCacheForMoments:];
-[PLMomentListClustering _setCachedLocationsByMoment:];
-[PLMomentListClustering _defaultNumberOfAssetsRequiredForSeeding];
-[PLMomentListClustering _insertNewMegaMomentListWithMoment:inManager:];
-[PLMomentListClustering _expandMegaMomentList:fromPeakMoment:towardMoments:forwards:outRejectedMoments:];
-[PLMomentListClustering _updateMegaMomentList:withRejectedMoments:];
-[PLMomentListClustering _megamomentAccumulationMaximumTimeThreshold];
-[PLMomentListClustering allowsCollectionAccumulation];
-[PLMomentListClustering _minimumNumberOfAssetsToAvoidMegamomentAccumulation];
-[PLMomentListClustering _maximumDistanceBetweenAccumulatedMoments];
-[PLMomentListClustering allowsYearAccumulation];
-[PLMomentListClustering _minimumNumberOfAssetsToAvoidYearAccumulation];
-[PLMomentListClustering generateMegaMomentListsForMoments:inManager:];
-[PLMomentListClustering generateYearMomentListsForMoments:earliestDate:latestDate:inManager:];
-[PLMomentListClustering _maximumTimeThreshold];
-[PLMomentListClustering _defaultMaxFailuresForExpansion];
-[PLMomentListClustering _clustersByYearAndMonth];
-[PLMomentListClustering _visitedMoments];
-[PLMomentListClustering _debugDateFormatter];

@end

@interface PLMomentNameInfo : NSObject {
    /* instance variables */
    B _locationInfoIsValid;
    @"PLRevGeoCompoundNameInfo" __primaryNameInfo;
    @"PLRevGeoCompoundNameInfo" __secondaryNameInfo;
    @"NSArray" __orderedNames;
}

@property (T@"PLRevGeoCompoundNameInfo",&,N,V__primaryNameInfo) _primaryNameInfo;
@property (T@"PLRevGeoCompoundNameInfo",&,N,V__secondaryNameInfo) _secondaryNameInfo;
@property (T@"NSArray",&,N,S_setOrderedNames:,V__orderedNames) _orderedNames;

/* class methods */
+[PLMomentNameInfo _localizedNameForName:];

/* instance methods */
-[PLMomentNameInfo dealloc];
-[PLMomentNameInfo _setOrderedNames:];
-[PLMomentNameInfo componentsForPrimaryTitle];
-[PLMomentNameInfo initWithMoment:];
-[PLMomentNameInfo initWithMomentList:];
-[PLMomentNameInfo locationInfoIsValid];
-[PLMomentNameInfo localizedPrimaryTitle];
-[PLMomentNameInfo componentsForSecondaryTitle];
-[PLMomentNameInfo _primaryNameInfo];
-[PLMomentNameInfo set_primaryNameInfo:];
-[PLMomentNameInfo _secondaryNameInfo];
-[PLMomentNameInfo set_secondaryNameInfo:];
-[PLMomentNameInfo _orderedNames];

@end

@interface PLMomentNode : NSObject {
    /* instance variables */
    B _marked;
    B _visited;
    @"NSObject<NSCopying>" __objectID;
    @"CLLocation" __location;
    @"NSDate" __creationDate;
    @"PLMomentCluster" __cluster;
    Q __userTagType;
    @"NSString" __userTag;
    @"NSNumber" _cacheInsertionIndex;
}

@property (TB,N,GisMarked,V_marked) marked;
@property (TB,N,GisVisited,V_visited) visited;
@property (T@"PLMomentCluster",N,V__cluster) cluster;
@property (T@"NSObject<NSCopying>",R,&,N,V__objectID) objectID;
@property (T@"NSDate",R,&,N,V__creationDate) creationDate;
@property (T@"CLLocation",R,N,V__location) location;
@property (T{CLLocationCoordinate2D=dd},R,N) coordinate;
@property (TQ,R,N,V__userTagType) userTagType;
@property (T@"NSString",R,N,V__userTag) userTag;
@property (T@"NSNumber",&,N,V_cacheInsertionIndex) cacheInsertionIndex;

/* instance methods */
-[PLMomentNode dealloc];
-[PLMomentNode description];
-[PLMomentNode location];
-[PLMomentNode isTagged];
-[PLMomentNode userTagType];
-[PLMomentNode userTag];
-[PLMomentNode isMarked];
-[PLMomentNode setVisited:];
-[PLMomentNode cluster];
-[PLMomentNode setMarked:];
-[PLMomentNode setCacheInsertionIndex:];
-[PLMomentNode initWithManagedAsset:];
-[PLMomentNode initWithPartialFetchDictionary:];
-[PLMomentNode cacheInsertionIndex];
-[PLMomentNode objectID];
-[PLMomentNode creationDate];
-[PLMomentNode coordinate];
-[PLMomentNode isVisited];
-[PLMomentNode setCluster:];

@end

@interface PLMomentNodeCache : NSObject {
    /* instance variables */
    @"NSMutableDictionary" __nodesByObjectID;
    @"NSMutableDictionary" __nodesByUserTag;
    @"NSMutableArray" __nodesByRowID;
    ^{sqlite3=} __momentsDatabase;
    ^{sqlite3_stmt=} __spatialInsertStatement;
    ^{sqlite3_stmt=} __temporalInsertStatement;
    ^{sqlite3_stmt=} __spatialSelectStatement;
    ^{sqlite3_stmt=} __temporalSelectStatement;
}

@property (T@"NSMutableDictionary",R,N,V__nodesByObjectID) _nodesByObjectID;
@property (T@"NSMutableDictionary",R,N,V__nodesByUserTag) _nodesByUserTag;
@property (T@"NSMutableArray",R,N,V__nodesByRowID) _nodesByRowID;
@property (T^{sqlite3=},R,N,V__momentsDatabase) _momentsDatabase;
@property (T^{sqlite3_stmt=},R,N,V__spatialInsertStatement) _spatialInsertStatement;
@property (T^{sqlite3_stmt=},R,N,V__temporalInsertStatement) _temporalInsertStatement;
@property (T^{sqlite3_stmt=},R,N,V__spatialSelectStatement) _spatialSelectStatement;
@property (T^{sqlite3_stmt=},R,N,V__temporalSelectStatement) _temporalSelectStatement;

/* instance methods */
-[PLMomentNodeCache init];
-[PLMomentNodeCache dealloc];
-[PLMomentNodeCache insertNode:];
-[PLMomentNodeCache nodeForAsset:];
-[PLMomentNodeCache performBatch:];
-[PLMomentNodeCache nodeWithPartialAssetDictionary:];
-[PLMomentNodeCache temporalNeighborsOfNode:forTheta:];
-[PLMomentNodeCache countOfTemporalNeighborsOfNode:forTheta:];
-[PLMomentNodeCache spatialNeighborsOfNodes:forSigma:];
-[PLMomentNodeCache taggedNeighborsOfNode:];
-[PLMomentNodeCache nodesWithinMinDate:maxDate:];
-[PLMomentNodeCache tieBreakerForNode:];
-[PLMomentNodeCache openMomentsDatabase];
-[PLMomentNodeCache closeMomentsDatabase];
-[PLMomentNodeCache setupMomentsDatabase];
-[PLMomentNodeCache prepareAndExecuteStatement:];
-[PLMomentNodeCache prepareStatement:];
-[PLMomentNodeCache _spatialInsertStatement];
-[PLMomentNodeCache _temporalInsertStatement];
-[PLMomentNodeCache _spatialSelectStatement];
-[PLMomentNodeCache _temporalSelectStatement];
-[PLMomentNodeCache _nodesByRowID];
-[PLMomentNodeCache executePreparedStatement:withStatementBlock:];
-[PLMomentNodeCache _nodesByUserTag];
-[PLMomentNodeCache _nodesByObjectID];
-[PLMomentNodeCache addNodeByUserTag:];
-[PLMomentNodeCache nodesWithTag:];
-[PLMomentNodeCache _momentsDatabase];

@end

@interface PLMomentTemporalSnapshot : NSObject {
    /* instance variables */
    @"NSMutableSet" __nodes;
    d __range;
    d __distance;
}

@property (T@"NSMutableSet",R,N,V__nodes) nodes;
@property (Td,R,N,V__range) range;
@property (Td,R,N,V__distance) distance;

/* instance methods */
-[PLMomentTemporalSnapshot dealloc];
-[PLMomentTemporalSnapshot distance];
-[PLMomentTemporalSnapshot range];
-[PLMomentTemporalSnapshot nodes];
-[PLMomentTemporalSnapshot initWithNodes:inRange:];

@end

@interface PLObjectSnapshot : NSObject {
    /* instance variables */
    @"PLManagedObject" _managedObject;
    @"NSKnownKeysDictionary" _snapshotValues;
    ^{__CFDictionary=} _indexMaps;
}

@property (T@"PLManagedObject",R,&,N,V_managedObject) managedObject;

/* class methods */
+[PLObjectSnapshot snapshotForManagedObject:changeNotificationCenter:useCommitedValues:];
+[PLObjectSnapshot _createIndexMapsSnapshotForManagedObject:changeNotificationCenter:];

/* instance methods */
-[PLObjectSnapshot init];
-[PLObjectSnapshot dealloc];
-[PLObjectSnapshot description];
-[PLObjectSnapshot setAssetsSnapshot:];
-[PLObjectSnapshot hasSnapshotValueForProperty:];
-[PLObjectSnapshot managedObject];
-[PLObjectSnapshot _allSnapshotValuesDescription];
-[PLObjectSnapshot initWithManagedObject:properties:toOneRelationships:indexMaps:useCommitedValues:];
-[PLObjectSnapshot _snapshotValueForProperty:];
-[PLObjectSnapshot indexMapStateForDerivedObject:];
-[PLObjectSnapshot snapshotValueForProperty:];
-[PLObjectSnapshot filteredIndexesForFilter:];

@end

@interface PLPTPdAssetEnumerator : NSObject <NSFastEnumeration> {
    /* instance variables */
    @"PLManagedObjectContext" _managedObjectContext;
    @"NSArray" _assetObjectIDs;
}

/* class methods */
+[PLPTPdAssetEnumerator enumeratorWithAssetObjectIDs:managedObjectContext:];

/* instance methods */
-[PLPTPdAssetEnumerator countByEnumeratingWithState:objects:count:];
-[PLPTPdAssetEnumerator dealloc];
-[PLPTPdAssetEnumerator enumerateDictionariesUsingBlock:];
-[PLPTPdAssetEnumerator initWithAssetObjectIDs:managedObjectContext:];
-[PLPTPdAssetEnumerator getPTPdInfo:count:fetchOffset:];
-[PLPTPdAssetEnumerator enumerateDictionariesWithCount:fetchOffset:usingBlock:];
-[PLPTPdAssetEnumerator assetsFromOffset:count:];

@end

@interface PLPTPdAssetManager : NSObject <PLManagedObjectContextPTPNotificationDelegate> {
    /* instance variables */
    @"NSObject<PhotoLibraryPTPDelegate>" _delegate;
    @"NSString" _firstDCIMFolderServiced;
    @"NSSet" _availableAssetIDs;
    @"PLPhotoLibrary" _photoLibrary;
    i _libraryStatus;
    @"NSMutableSet" _ptpDeletedAssets;
    @"NSObject<OS_dispatch_queue>" availableAssetsQueue;
    @"NSFileManager" fileManager;
    @"PLManagedObjectContext" _managedObjectContext;
}

@property (T@"NSObject<PhotoLibraryPTPDelegate>",N) delegate;
@property (T@"PLManagedObjectContext",R,&,V_managedObjectContext) managedObjectContext;
@property (T@"PLPhotoLibrary",R,&,N) photoLibrary;
@property (T@"NSFileManager",&,N,VfileManager) fileManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLPTPdAssetManager init];
-[PLPTPdAssetManager setDelegate:];
-[PLPTPdAssetManager dealloc];
-[PLPTPdAssetManager delegate];
-[PLPTPdAssetManager managedObjectContext];
-[PLPTPdAssetManager managedObjectContext];
-[PLPTPdAssetManager managedObjectContext:libraryChangedWithInsertedAssetIDs:deletedAssetIDs:changedAssetIDs:];
-[PLPTPdAssetManager setFileManager:];
-[PLPTPdAssetManager _registerForFirstUnlockNotification];
-[PLPTPdAssetManager handlePhotoLibraryAvailableNotification];
-[PLPTPdAssetManager fetchObjectIDsForAssetsExposedToPTPFromObjectIDs:];
-[PLPTPdAssetManager albumHandles];
-[PLPTPdAssetManager infoForAlbum:];
-[PLPTPdAssetManager associationsInAlbum:];
-[PLPTPdAssetManager assetsInAssociation:];
-[PLPTPdAssetManager infoForAsset:];
-[PLPTPdAssetManager deleteAsset:];
-[PLPTPdAssetManager _ptpInformationForAllAssets];
-[PLPTPdAssetManager ptpInformationForFilesInDirectory:];
-[PLPTPdAssetManager _performBlockAndWait:];
-[PLPTPdAssetManager ptpThumbnailForPhotoWithKey:size:compressionQuality:];
-[PLPTPdAssetManager _validateSize:];
-[PLPTPdAssetManager ptpCanDeleteFiles];
-[PLPTPdAssetManager _performTransactionAndWait:];
-[PLPTPdAssetManager ptpInformationForPhotoWithObjectID:];
-[PLPTPdAssetManager enumeratePTPInformationForFilesInDirectory:usingBlock:];
-[PLPTPdAssetManager ptpExifDataForPhotoWithKey:];
-[PLPTPdAssetManager ptpThumbnailForPhotoWithKey:];
-[PLPTPdAssetManager ptpDeletePhotoWithKey:andExtension:];
-[PLPTPdAssetManager setPtpDelegate:];
-[PLPTPdAssetManager ptpInformationForPhotosWithPrimaryKeys:];
-[PLPTPdAssetManager libraryIsAvailable];
-[PLPTPdAssetManager _allAssetObjectIDs];
-[PLPTPdAssetManager photoLibrary];
-[PLPTPdAssetManager fileManager];

@end

@interface PLPersistedAlbumMetadata : NSObject {
    /* instance variables */
    B _isFolder;
    B _pinned;
    B _inTrash;
    B _customSortAscending;
    B _allowsOverwrite;
    i _customSortKey;
    @"NSString" _title;
    @"NSString" _uuid;
    @"NSString" _cloudGUID;
    @"NSNumber" _kind;
    @"NSString" _customKeyAssetUUID;
    @"NSMutableOrderedSet" _assetUUIDs;
    @"PLGenericAlbum" _genericAlbum;
    @"NSURL" _metadataURL;
}

@property (T@"PLGenericAlbum",&,N,V_genericAlbum) genericAlbum;
@property (T@"NSURL",&,N,V_metadataURL) metadataURL;
@property (T@"NSString",&,N,V_uuid) uuid;
@property (T@"NSString",&,N,V_cloudGUID) cloudGUID;
@property (T@"NSString",&,N,V_title) title;
@property (T@"NSNumber",&,N,V_kind) kind;
@property (TB,N,GisPinned,V_pinned) pinned;
@property (TB,N,GisInTrash,V_inTrash) inTrash;
@property (TB,N,V_customSortAscending) customSortAscending;
@property (Ti,N,V_customSortKey) customSortKey;
@property (T@"NSString",&,N,V_customKeyAssetUUID) customKeyAssetUUID;
@property (T@"NSMutableOrderedSet",&,N,V_assetUUIDs) assetUUIDs;
@property (TB,R,N,V_isFolder) isFolder;
@property (TB,N,V_allowsOverwrite) allowsOverwrite;

/* class methods */
+[PLPersistedAlbumMetadata isValidPath:];

/* instance methods */
-[PLPersistedAlbumMetadata init];
-[PLPersistedAlbumMetadata dealloc];
-[PLPersistedAlbumMetadata setTitle:];
-[PLPersistedAlbumMetadata description];
-[PLPersistedAlbumMetadata title];
-[PLPersistedAlbumMetadata isPinned];
-[PLPersistedAlbumMetadata setPinned:];
-[PLPersistedAlbumMetadata kind];
-[PLPersistedAlbumMetadata uuid];
-[PLPersistedAlbumMetadata setUuid:];
-[PLPersistedAlbumMetadata initWithPersistedDataAtURL:];
-[PLPersistedAlbumMetadata insertAlbumFromDataInManagedObjectContext:];
-[PLPersistedAlbumMetadata updateChildrenOrderingInAlbum:includePendingAssetChanges:];
-[PLPersistedAlbumMetadata _readMetadata];
-[PLPersistedAlbumMetadata _saveMetadata];
-[PLPersistedAlbumMetadata metadataURL];
-[PLPersistedAlbumMetadata setMetadataURL:];
-[PLPersistedAlbumMetadata initWithPLGenericAlbum:];
-[PLPersistedAlbumMetadata persistAlbumData];
-[PLPersistedAlbumMetadata removePersistedAlbumData];
-[PLPersistedAlbumMetadata initWithTitle:uuid:cloudGUID:kind:assetUUIDs:];
-[PLPersistedAlbumMetadata setAllowsOverwrite:];
-[PLPersistedAlbumMetadata setCustomSortAscending:];
-[PLPersistedAlbumMetadata customSortAscending];
-[PLPersistedAlbumMetadata customSortKey];
-[PLPersistedAlbumMetadata setCustomSortKey:];
-[PLPersistedAlbumMetadata setInTrash:];
-[PLPersistedAlbumMetadata setCustomKeyAssetUUID:];
-[PLPersistedAlbumMetadata setGenericAlbum:];
-[PLPersistedAlbumMetadata customKeyAssetUUID];
-[PLPersistedAlbumMetadata allowsOverwrite];
-[PLPersistedAlbumMetadata genericAlbum];
-[PLPersistedAlbumMetadata cloudGUID];
-[PLPersistedAlbumMetadata setCloudGUID:];
-[PLPersistedAlbumMetadata isFolder];
-[PLPersistedAlbumMetadata isInTrash];
-[PLPersistedAlbumMetadata assetUUIDs];
-[PLPersistedAlbumMetadata setKind:];
-[PLPersistedAlbumMetadata setAssetUUIDs:];

@end

@interface PLPersistedFolderMetadata : NSObject {
    /* instance variables */
    B _pinned;
    B _inTrash;
    B _customSortAscending;
    i _customSortKey;
    @"NSString" _title;
    @"NSString" _uuid;
    @"NSString" _cloudGUID;
    @"NSNumber" _kind;
    @"NSMutableOrderedSet" _childUUIDs;
    @"NSString" _remappedUUID;
    @"PLManagedFolder" _folder;
    @"NSURL" _metadataURL;
}

@property (T@"PLManagedFolder",&,N,V_folder) folder;
@property (T@"NSURL",&,N,V_metadataURL) metadataURL;
@property (T@"NSString",&,N,V_uuid) uuid;
@property (T@"NSString",&,N,V_cloudGUID) cloudGUID;
@property (T@"NSString",&,N,V_title) title;
@property (T@"NSNumber",&,N,V_kind) kind;
@property (TB,N,GisPinned,V_pinned) pinned;
@property (TB,N,GisInTrash,V_inTrash) inTrash;
@property (TB,N,V_customSortAscending) customSortAscending;
@property (Ti,N,V_customSortKey) customSortKey;
@property (T@"NSMutableOrderedSet",&,N,V_childUUIDs) childUUIDs;
@property (T@"NSString",R,&,N,V_remappedUUID) remappedUUID;
@property (TB,R,N) isRootFolder;

/* class methods */
+[PLPersistedFolderMetadata isValidPath:];
+[PLPersistedFolderMetadata updateChildrenOrderingInFolder:usingChildUUIDs:sourceDescription:includePendingChanges:];

/* instance methods */
-[PLPersistedFolderMetadata init];
-[PLPersistedFolderMetadata setTitle:];
-[PLPersistedFolderMetadata description];
-[PLPersistedFolderMetadata title];
-[PLPersistedFolderMetadata isPinned];
-[PLPersistedFolderMetadata setPinned:];
-[PLPersistedFolderMetadata kind];
-[PLPersistedFolderMetadata uuid];
-[PLPersistedFolderMetadata setUuid:];
-[PLPersistedFolderMetadata initWithPersistedDataAtURL:];
-[PLPersistedFolderMetadata insertFolderFromDataInManagedObjectContext:];
-[PLPersistedFolderMetadata childUUIDs];
-[PLPersistedFolderMetadata updateChildrenOrderingInFolder:includePendingChanges:];
-[PLPersistedFolderMetadata removePersistedData];
-[PLPersistedFolderMetadata _readMetadata];
-[PLPersistedFolderMetadata _saveMetadata];
-[PLPersistedFolderMetadata metadataURL];
-[PLPersistedFolderMetadata writePersistedData];
-[PLPersistedFolderMetadata setMetadataURL:];
-[PLPersistedFolderMetadata setCustomSortAscending:];
-[PLPersistedFolderMetadata customSortAscending];
-[PLPersistedFolderMetadata customSortKey];
-[PLPersistedFolderMetadata setCustomSortKey:];
-[PLPersistedFolderMetadata setInTrash:];
-[PLPersistedFolderMetadata setChildUUIDs:];
-[PLPersistedFolderMetadata initWithPLManagedFolder:];
-[PLPersistedFolderMetadata initWithTitle:uuid:cloudGUID:kind:childUUIDs:];
-[PLPersistedFolderMetadata remappedUUID];
-[PLPersistedFolderMetadata folder];
-[PLPersistedFolderMetadata setFolder:];
-[PLPersistedFolderMetadata cloudGUID];
-[PLPersistedFolderMetadata setCloudGUID:];
-[PLPersistedFolderMetadata isInTrash];
-[PLPersistedFolderMetadata setKind:];
-[PLPersistedFolderMetadata isRootFolder];

@end

@interface PLPersistedHiddenFacesMetadata : NSObject {
    /* instance variables */
    @"NSArray" _hiddenFaces;
    @"NSManagedObjectContext" _managedObjectContext;
    @"NSURL" _metadataURL;
}

@property (T@"NSManagedObjectContext",&,N,V_managedObjectContext) managedObjectContext;
@property (T@"NSURL",&,N,V_metadataURL) metadataURL;
@property (T@"NSArray",&,N,V_hiddenFaces) hiddenFaces;

/* class methods */
+[PLPersistedHiddenFacesMetadata isValidPath:];
+[PLPersistedHiddenFacesMetadata hiddenFacesToArchiveInManagedObjectContext:];

/* instance methods */
-[PLPersistedHiddenFacesMetadata init];
-[PLPersistedHiddenFacesMetadata description];
-[PLPersistedHiddenFacesMetadata managedObjectContext];
-[PLPersistedHiddenFacesMetadata setManagedObjectContext:];
-[PLPersistedHiddenFacesMetadata initWithPersistedDataAtURL:];
-[PLPersistedHiddenFacesMetadata removePersistedData];
-[PLPersistedHiddenFacesMetadata insertHiddenFacesFromDataInManagedObjectContext:deferUnmatched:];
-[PLPersistedHiddenFacesMetadata _readMetadata];
-[PLPersistedHiddenFacesMetadata _saveMetadata];
-[PLPersistedHiddenFacesMetadata metadataURL];
-[PLPersistedHiddenFacesMetadata _metadataData];
-[PLPersistedHiddenFacesMetadata writePersistedData];
-[PLPersistedHiddenFacesMetadata setMetadataURL:];
-[PLPersistedHiddenFacesMetadata initWithManagedObjectContext:];
-[PLPersistedHiddenFacesMetadata initWithManagedObjectContext:metadataURL:];
-[PLPersistedHiddenFacesMetadata setHiddenFaces:];
-[PLPersistedHiddenFacesMetadata hiddenFaces];

@end

@interface PLPersistedMemoryMetadata : NSObject {
    /* instance variables */
    B _rejected;
    B _favorite;
    B _pending;
    B _userCreated;
    s _category;
    s _subcategory;
    @"NSString" _uuid;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"NSDate" _creationDate;
    @"NSString" _keyAssetUUID;
    @"NSSet" _representativeAssetUUIDs;
    @"NSSet" _curatedAssetUUIDs;
    @"NSSet" _movieCuratedAssetUUIDs;
    @"NSData" _movieData;
    @"NSDictionary" _movieAssetState;
    q _photosGraphVersion;
    @"NSData" _photosGraphData;
    @"NSData" _assetListPredicate;
    d _score;
    q _version;
    @"PLMemory" _memory;
    @"NSURL" _metadataURL;
}

@property (T@"PLMemory",&,N,V_memory) memory;
@property (T@"NSURL",&,N,V_metadataURL) metadataURL;
@property (T@"NSString",&,N,V_uuid) uuid;
@property (T@"NSString",&,N,V_title) title;
@property (T@"NSString",&,N,V_subtitle) subtitle;
@property (T@"NSDate",&,N,V_creationDate) creationDate;
@property (TB,N,GisRejected,V_rejected) rejected;
@property (TB,N,GisFavorite,V_favorite) favorite;
@property (TB,N,GisPending,V_pending) pending;
@property (TB,N,GisUserCreated,V_userCreated) userCreated;
@property (Ts,N,V_category) category;
@property (Ts,N,V_subcategory) subcategory;
@property (T@"NSString",&,N,V_keyAssetUUID) keyAssetUUID;
@property (T@"NSSet",&,N,V_representativeAssetUUIDs) representativeAssetUUIDs;
@property (T@"NSSet",&,N,V_curatedAssetUUIDs) curatedAssetUUIDs;
@property (T@"NSSet",&,N,V_movieCuratedAssetUUIDs) movieCuratedAssetUUIDs;
@property (T@"NSData",&,N,V_movieData) movieData;
@property (T@"NSDictionary",&,N,V_movieAssetState) movieAssetState;
@property (Tq,N,V_photosGraphVersion) photosGraphVersion;
@property (T@"NSData",&,N,V_photosGraphData) photosGraphData;
@property (T@"NSData",&,N,V_assetListPredicate) assetListPredicate;
@property (Td,N,V_score) score;
@property (Tq,N,V_version) version;

/* class methods */
+[PLPersistedMemoryMetadata isValidPath:];

/* instance methods */
-[PLPersistedMemoryMetadata init];
-[PLPersistedMemoryMetadata setTitle:];
-[PLPersistedMemoryMetadata description];
-[PLPersistedMemoryMetadata setCategory:];
-[PLPersistedMemoryMetadata category];
-[PLPersistedMemoryMetadata title];
-[PLPersistedMemoryMetadata setSubtitle:];
-[PLPersistedMemoryMetadata subtitle];
-[PLPersistedMemoryMetadata setVersion:];
-[PLPersistedMemoryMetadata version];
-[PLPersistedMemoryMetadata uuid];
-[PLPersistedMemoryMetadata setUuid:];
-[PLPersistedMemoryMetadata setScore:];
-[PLPersistedMemoryMetadata initWithPersistedDataAtURL:];
-[PLPersistedMemoryMetadata isObsolete];
-[PLPersistedMemoryMetadata hasAllAssetsAvailableInManagedObjectContext:includePendingAssetChanges:];
-[PLPersistedMemoryMetadata insertMemoryFromDataInManagedObjectContext:];
-[PLPersistedMemoryMetadata updateAssetsInMemory:includePendingAssetChanges:];
-[PLPersistedMemoryMetadata removePersistedData];
-[PLPersistedMemoryMetadata initWithPLMemory:metadataURL:];
-[PLPersistedMemoryMetadata _readMetadata];
-[PLPersistedMemoryMetadata _saveMetadata];
-[PLPersistedMemoryMetadata isRejected];
-[PLPersistedMemoryMetadata setRejected:];
-[PLPersistedMemoryMetadata setPending:];
-[PLPersistedMemoryMetadata isUserCreated];
-[PLPersistedMemoryMetadata setUserCreated:];
-[PLPersistedMemoryMetadata subcategory];
-[PLPersistedMemoryMetadata setSubcategory:];
-[PLPersistedMemoryMetadata movieData];
-[PLPersistedMemoryMetadata setMovieData:];
-[PLPersistedMemoryMetadata movieAssetState];
-[PLPersistedMemoryMetadata setMovieAssetState:];
-[PLPersistedMemoryMetadata photosGraphVersion];
-[PLPersistedMemoryMetadata setPhotosGraphVersion:];
-[PLPersistedMemoryMetadata photosGraphData];
-[PLPersistedMemoryMetadata setPhotosGraphData:];
-[PLPersistedMemoryMetadata assetListPredicate];
-[PLPersistedMemoryMetadata setAssetListPredicate:];
-[PLPersistedMemoryMetadata metadataURL];
-[PLPersistedMemoryMetadata representativeAssetUUIDs];
-[PLPersistedMemoryMetadata _updateAssetsInMemory:relationshipName:persistedAssetUUIDs:includePendingChanges:];
-[PLPersistedMemoryMetadata curatedAssetUUIDs];
-[PLPersistedMemoryMetadata movieCuratedAssetUUIDs];
-[PLPersistedMemoryMetadata keyAssetUUID];
-[PLPersistedMemoryMetadata setKeyAssetUUID:];
-[PLPersistedMemoryMetadata setRepresentativeAssetUUIDs:];
-[PLPersistedMemoryMetadata setCuratedAssetUUIDs:];
-[PLPersistedMemoryMetadata setMovieCuratedAssetUUIDs:];
-[PLPersistedMemoryMetadata _metadataData];
-[PLPersistedMemoryMetadata initWithPLMemory:];
-[PLPersistedMemoryMetadata writePersistedData];
-[PLPersistedMemoryMetadata memory];
-[PLPersistedMemoryMetadata setMemory:];
-[PLPersistedMemoryMetadata setMetadataURL:];
-[PLPersistedMemoryMetadata creationDate];
-[PLPersistedMemoryMetadata setCreationDate:];
-[PLPersistedMemoryMetadata setFavorite:];
-[PLPersistedMemoryMetadata isFavorite];
-[PLPersistedMemoryMetadata score];
-[PLPersistedMemoryMetadata isPending];

@end

@interface PLPersistedPersonFaceMetadata : NSObject <NSCoding, PLFaceRebuildDescription> {
    /* instance variables */
    B _isHidden;
    B _manual;
    B _representative;
    B _nameSourceAuto;
    B _hidden;
    i _faceAlgorithmVersion;
    @"NSString" _assetUUID;
    @"NSString" _assetCloudGUID;
    d _centerX;
    d _centerY;
    d _size;
}

@property (T@"NSString",C,N,V_assetUUID) assetUUID;
@property (T@"NSString",C,N,V_assetCloudGUID) assetCloudGUID;
@property (Td,N,V_centerX) centerX;
@property (Td,N,V_centerY) centerY;
@property (Td,N,V_size) size;
@property (TB,N,GisHidden,V_hidden) hidden;
@property (TB,N,GisManual,V_manual) manual;
@property (TB,N,GisRepresentative,V_representative) representative;
@property (TB,N,GisNameSourceAuto,V_nameSourceAuto) nameSourceAuto;
@property (Ti,N,V_faceAlgorithmVersion) faceAlgorithmVersion;
@property (TB,R,N,GisHidden,V_isHidden) isHidden;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLPersistedPersonFaceMetadata detectedFacePropertiesToFetch];
+[PLPersistedPersonFaceMetadata detectedFaceRelationshipKeyPathsToPrefetch];
+[PLPersistedPersonFaceMetadata _migratePersistedFaces:fromVersion:];
+[PLPersistedPersonFaceMetadata persistedFaceMetadataWithDetectedFace:isKeyFace:];
+[PLPersistedPersonFaceMetadata enumerateMatchedAssetsWithMetadata:inContext:withBlock:];

/* instance methods */
-[PLPersistedPersonFaceMetadata size];
-[PLPersistedPersonFaceMetadata setHidden:];
-[PLPersistedPersonFaceMetadata initWithCoder:];
-[PLPersistedPersonFaceMetadata encodeWithCoder:];
-[PLPersistedPersonFaceMetadata isHidden];
-[PLPersistedPersonFaceMetadata isHidden];
-[PLPersistedPersonFaceMetadata description];
-[PLPersistedPersonFaceMetadata setSize:];
-[PLPersistedPersonFaceMetadata isManual];
-[PLPersistedPersonFaceMetadata setAssetUUID:];
-[PLPersistedPersonFaceMetadata assetUUID];
-[PLPersistedPersonFaceMetadata centerX];
-[PLPersistedPersonFaceMetadata centerY];
-[PLPersistedPersonFaceMetadata isRepresentative];
-[PLPersistedPersonFaceMetadata isNameSourceAuto];
-[PLPersistedPersonFaceMetadata setNameSourceAuto:];
-[PLPersistedPersonFaceMetadata faceAlgorithmVersion];
-[PLPersistedPersonFaceMetadata setFaceAlgorithmVersion:];
-[PLPersistedPersonFaceMetadata setAssetCloudGUID:];
-[PLPersistedPersonFaceMetadata setCenterX:];
-[PLPersistedPersonFaceMetadata setCenterY:];
-[PLPersistedPersonFaceMetadata setManual:];
-[PLPersistedPersonFaceMetadata setRepresentative:];
-[PLPersistedPersonFaceMetadata assetCloudGUID];
-[PLPersistedPersonFaceMetadata insertDeferredRebuildFaceFromDataInManagedObjectContext:];

@end

@interface PLPersistedPersonMetadata : NSObject {
    /* instance variables */
    i _manualOrder;
    i _type;
    @"NSString" _personUUID;
    @"NSString" _fullName;
    @"NSString" _displayName;
    @"NSString" _personUri;
    @"NSArray" _detectedFaces;
    @"NSArray" _rejectedFaces;
    @"NSDictionary" _contactMatchingDictionary;
    @"PLPerson" _person;
    @"NSURL" _metadataURL;
}

@property (T@"PLPerson",&,N,V_person) person;
@property (T@"NSURL",&,N,V_metadataURL) metadataURL;
@property (T@"NSString",&,N,V_personUUID) personUUID;
@property (T@"NSString",&,N,V_fullName) fullName;
@property (T@"NSString",&,N,V_displayName) displayName;
@property (T@"NSString",&,N,V_personUri) personUri;
@property (Ti,N,V_manualOrder) manualOrder;
@property (Ti,N,V_type) type;
@property (T@"NSArray",&,N,V_detectedFaces) detectedFaces;
@property (T@"NSArray",&,N,V_rejectedFaces) rejectedFaces;
@property (T@"NSDictionary",C,N,V_contactMatchingDictionary) contactMatchingDictionary;

/* class methods */
+[PLPersistedPersonMetadata isValidPath:];
+[PLPersistedPersonMetadata writeMetadataForVerifiedPeopleOnAssetObjectIDs:inManagedObjectContext:];
+[PLPersistedPersonMetadata detectedFacesToArchiveWithPerson:];
+[PLPersistedPersonMetadata _persistedFaceMetadataWithFaces:keyFace:];
+[PLPersistedPersonMetadata rejectedFacesToArchiveWithPerson:];
+[PLPersistedPersonMetadata isFacePersistable:];

/* instance methods */
-[PLPersistedPersonMetadata init];
-[PLPersistedPersonMetadata description];
-[PLPersistedPersonMetadata setType:];
-[PLPersistedPersonMetadata type];
-[PLPersistedPersonMetadata displayName];
-[PLPersistedPersonMetadata setPerson:];
-[PLPersistedPersonMetadata person];
-[PLPersistedPersonMetadata setDisplayName:];
-[PLPersistedPersonMetadata personUUID];
-[PLPersistedPersonMetadata initWithPersistedDataAtURL:];
-[PLPersistedPersonMetadata hasAllAssetsAvailableInManagedObjectContext:includePendingAssetChanges:];
-[PLPersistedPersonMetadata removePersistedData];
-[PLPersistedPersonMetadata insertPersonFromDataInManagedObjectContext:];
-[PLPersistedPersonMetadata updateFacesInPerson:fromDataInManagedObjectContext:deferUnmatched:];
-[PLPersistedPersonMetadata detectedFaces];
-[PLPersistedPersonMetadata _readMetadata];
-[PLPersistedPersonMetadata _saveMetadata];
-[PLPersistedPersonMetadata metadataURL];
-[PLPersistedPersonMetadata _metadataData];
-[PLPersistedPersonMetadata writePersistedData];
-[PLPersistedPersonMetadata setMetadataURL:];
-[PLPersistedPersonMetadata setPersonUUID:];
-[PLPersistedPersonMetadata rejectedFaces];
-[PLPersistedPersonMetadata setManualOrder:];
-[PLPersistedPersonMetadata contactMatchingDictionary];
-[PLPersistedPersonMetadata setContactMatchingDictionary:];
-[PLPersistedPersonMetadata personUri];
-[PLPersistedPersonMetadata setPersonUri:];
-[PLPersistedPersonMetadata setDetectedFaces:];
-[PLPersistedPersonMetadata initWithPLPerson:metadataURL:];
-[PLPersistedPersonMetadata manualOrder];
-[PLPersistedPersonMetadata _insertDetectedFacesOnPerson:fromDataInManagedObjectContext:deferUnmatched:];
-[PLPersistedPersonMetadata _insertRejectedFacesOnPerson:fromDataInManagedObjectContext:deferUnmatched:];
-[PLPersistedPersonMetadata _addAssetUUIDsFromFaces:toMutableSet:];
-[PLPersistedPersonMetadata setRejectedFaces:];
-[PLPersistedPersonMetadata initWithPLPerson:];
-[PLPersistedPersonMetadata setFullName:];
-[PLPersistedPersonMetadata fullName];

@end

@interface PLPerson : PLManagedObject <PLSyncablePerson> {
    /* instance variables */
    B _needsPersistenceUpdate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",&,N) personUUID;
@property (T@"NSString",&,N) fullName;
@property (TB,N) verified;
@property (TB,N,V_needsPersistenceUpdate) needsPersistenceUpdate;
@property (T@"NSString",&,D,N) personUUID;
@property (T@"NSString",&,D,N) fullName;
@property (T@"NSString",&,D,N) displayName;
@property (T@"NSSet",&,D,N) personReferences;
@property (T@"NSSet",&,D,N) detectedFaces;
@property (T@"PLDetectedFace",&,D,N) keyFace;
@property (T@"NSSet",&,D,N) rejectedFaces;
@property (T@"NSSet",&,D,N) rejectedFacesNeedingFaceCrops;
@property (T@"NSSet",&,D,N) faceCrops;
@property (Ti,D,N) type;
@property (Ti,D,N) manualOrder;
@property (T@"NSString",&,D,N) personUri;
@property (TB,D,N) inPersonNamingModel;
@property (Ti,R,D,N) faceCount;
@property (Ts,D,N) cloudLocalState;
@property (TB,D,N) verified;
@property (T@"PLDetectedFaceGroup",&,D,N) associatedFaceGroup;
@property (T@"NSDictionary",&,D,N) contactMatchingDictionary;

/* class methods */
+[PLPerson peopleToUploadInPhotoLibrary:limit:];
+[PLPerson peopleWithUUIDs:inPhotoLibrary:];
+[PLPerson entityInManagedObjectContext:];
+[PLPerson personWithUUID:inManagedObjectContext:];
+[PLPerson enumerateAssetUUIDsForSearchIndexingWithPersonUUID:managedObjectContext:assetUUIDHandler:];
+[PLPerson listOfSyncedProperties];
+[PLPerson createAssociatedPersonForFaceGroup:inManagedObjectContext:];
+[PLPerson resetCloudStateInPhotoLibrary:];
+[PLPerson insertIntoPhotoLibrary:withPersonUUID:fullName:verified:];
+[PLPerson personsWithPersonUri:inManagedObjectContext:];
+[PLPerson fullNameFromContact:];
+[PLPerson displayNameFromContact:];
+[PLPerson insertIntoManagedObjectContext:withPersonUUID:fullName:verified:];
+[PLPerson _personsMatchingPredicate:fetchLimit:inManagedObjectContext:];
+[PLPerson _persistenceUpdateQueue];
+[PLPerson _stringFromContact:preferGivenName:];
+[PLPerson allPersonsInManagedObjectContext:];
+[PLPerson deleteAllPersonsInManagedObjectContext:];
+[PLPerson createAssociatedPersonForFaceGroup:];
+[PLPerson batchFetchPersonUUIDsByAssetUUIDWithAssetUUIDs:predicate:completion:];
+[PLPerson batchFetchPersonsByAssetUUIDWithAssetUUIDs:predicate:completion:];
+[PLPerson fetchPersonCountByAssetUUIDForAssetUUIDs:predicate:error:];
+[PLPerson entityName];

/* instance methods */
-[PLPerson supportsCloudUpload];
-[PLPerson cplPersonChange];
-[PLPerson debugLogDescription];
-[PLPerson mutableRejectedFaces];
-[PLPerson persistMetadataToFileSystem];
-[PLPerson refreshFaces];
-[PLPerson prepareForDeletion];
-[PLPerson removePersistedFileSystemData];
-[PLPerson willSave];
-[PLPerson setNeedsPersistenceUpdate:];
-[PLPerson didSave];
-[PLPerson needsPersistenceUpdate];
-[PLPerson isSyncableChange];
-[PLPerson mutableFaces];
-[PLPerson mergePersons:nominalTarget:];
-[PLPerson shouldIndexForSearch];
-[PLPerson isValidForPersistence];
-[PLPerson _metadataKeys];
-[PLPerson _optimalMetadataForMergingPersons:];
-[PLPerson mutableRejectedFacesNeedingFaceCrops];
-[PLPerson mutableFaceCrops];
-[PLPerson refreshRejectedFaces];
-[PLPerson refreshFaceCrops];

@end

@interface PLPersonClusterUsabilityCriteria : NSObject {
    /* instance variables */
    @"<PLPersonClusterUsabilityCriteriaDataSource>" _dataSource;
    @"<PLPersonClusterUsabilityPreferences>" _preferences;
}

@property (TQ,N) persistentTargetFaceCount;

/* class methods */
+[PLPersonClusterUsabilityCriteria sharedInstance];

/* instance methods */
-[PLPersonClusterUsabilityCriteria updatePersistentTargetFaceCount];
-[PLPersonClusterUsabilityCriteria initWithDataSource:preferences:];
-[PLPersonClusterUsabilityCriteria calculateTargetFaceCount];
-[PLPersonClusterUsabilityCriteria setPersistentTargetFaceCount:];
-[PLPersonClusterUsabilityCriteria calculateTargetFaceCountFromResults:withMaxUnverifiedClusters:];
-[PLPersonClusterUsabilityCriteria _reviseMaxUnverifiedClusters:withVerifiedPersonsCount:];
-[PLPersonClusterUsabilityCriteria persistentTargetFaceCount];
-[PLPersonClusterUsabilityCriteria initWithPhotoLibrary:];

@end

@interface PLPersonContactInfoMigrator : NSObject {
    /* instance variables */
    @"CNContactStore" _contactStore;
    @"NSArray" _keysToFetch;
    i _updateNameCount;
    i _populateMatchingDictionaryCount;
}

/* class methods */
+[PLPersonContactInfoMigrator migratePersonContactInfoInPhotoLibrary:];
+[PLPersonContactInfoMigrator migrationQueue];

/* instance methods */
-[PLPersonContactInfoMigrator init];
-[PLPersonContactInfoMigrator migratePersonContactInfoInPhotoLibrary:];
-[PLPersonContactInfoMigrator migratePersonContactInfoInContext:];
-[PLPersonContactInfoMigrator migratePerson:];
-[PLPersonContactInfoMigrator enumerateResultsWithIncrementalSaveUsingFetchRequest:inContext:withBlock:];
-[PLPersonContactInfoMigrator updateNameOfPerson:withContact:];
-[PLPersonContactInfoMigrator populateMatchingDictionaryOfPerson:withContact:];

@end

@interface PLPersonInfoManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _personDictsForPersonID;
    @"NSString" _plistPath;
}

/* class methods */
+[PLPersonInfoManager sharedManager];

/* instance methods */
-[PLPersonInfoManager init];
-[PLPersonInfoManager dealloc];
-[PLPersonInfoManager setPersonInfo:forPersonID:];
-[PLPersonInfoManager personInfoForPersonID:];
-[PLPersonInfoManager plistPath];
-[PLPersonInfoManager _loadDictionariesIfNeeded];
-[PLPersonInfoManager setFirstName:lastName:fullName:email:forPersonID:];
-[PLPersonInfoManager firstNameForPersonID:];
-[PLPersonInfoManager lastNameForPersonID:];
-[PLPersonInfoManager fullNameForPersonID:];
-[PLPersonInfoManager emailForPersonID:];
-[PLPersonInfoManager setEmails:phones:forInvitationRecordGUID:];
-[PLPersonInfoManager deleteEmailsAndPhonesForInvitationRecordGUID:];
-[PLPersonInfoManager emailsForInvitationRecordGUID:];
-[PLPersonInfoManager phonesForInvitationRecordGUID:];
-[PLPersonInfoManager clearCacheForPersonID:];
-[PLPersonInfoManager removePersistedInfo];

@end

@interface PLPersonReference : PLManagedObject

@property (T@"NSString",&,D,N) personUUID;
@property (T@"NSData",&,D,N) personData;
@property (T@"PLAdditionalAssetAttributes",&,D,N) assetAttributes;
@property (T@"PLPerson",&,D,N) person;

/* class methods */
+[PLPersonReference entityInManagedObjectContext:];
+[PLPersonReference insertIntoPhotoLibrary:personUUID:personData:];
+[PLPersonReference entityName];

/* instance methods */
-[PLPersonReference willSave];

@end

@interface PLPhotoAnalysisFaceDescription : NSObject {
    /* instance variables */
    Q _sourceWidth;
    Q _sourceHeight;
    d _centerX;
    d _centerY;
    d _size;
    d _leftEyeX;
    d _leftEyeY;
    d _rightEyeX;
    d _rightEyeY;
}

@property (TQ,R,N,V_sourceWidth) sourceWidth;
@property (TQ,R,N,V_sourceHeight) sourceHeight;
@property (Td,R,N,V_centerX) centerX;
@property (Td,R,N,V_centerY) centerY;
@property (Td,R,N,V_size) size;
@property (Td,R,N,V_leftEyeX) leftEyeX;
@property (Td,R,N,V_leftEyeY) leftEyeY;
@property (Td,R,N,V_rightEyeX) rightEyeX;
@property (Td,R,N,V_rightEyeY) rightEyeY;

/* instance methods */
-[PLPhotoAnalysisFaceDescription size];
-[PLPhotoAnalysisFaceDescription centerX];
-[PLPhotoAnalysisFaceDescription centerY];
-[PLPhotoAnalysisFaceDescription initWithFaceDescriptionDictionary:];
-[PLPhotoAnalysisFaceDescription sourceWidth];
-[PLPhotoAnalysisFaceDescription sourceHeight];
-[PLPhotoAnalysisFaceDescription leftEyeX];
-[PLPhotoAnalysisFaceDescription leftEyeY];
-[PLPhotoAnalysisFaceDescription rightEyeX];
-[PLPhotoAnalysisFaceDescription rightEyeY];

@end

@interface PLPhotoAnalysisFaceSuggestion : NSObject {
    /* instance variables */
    @"NSNumber" _clusterSequenceNumber;
    @"NSString" _faceLocalIdentifier;
    @"NSArray" _matchingFaceLocalIdentifiers;
    B _isConfirmed;
}

@property (T@"NSNumber",R,C,N,V_clusterSequenceNumber) clusterSequenceNumber;
@property (T@"NSString",R,C,N,V_faceLocalIdentifier) faceLocalIdentifier;
@property (T@"NSArray",R,C,N,V_matchingFaceLocalIdentifiers) matchingFaceLocalIdentifiers;
@property (TB,R,N,GisConfirmed,V_isConfirmed) confirmed;

/* instance methods */
-[PLPhotoAnalysisFaceSuggestion description];
-[PLPhotoAnalysisFaceSuggestion suggestionDictionaryRepresentation];
-[PLPhotoAnalysisFaceSuggestion initWithSuggestionDictionary:];
-[PLPhotoAnalysisFaceSuggestion clusterSequenceNumber];
-[PLPhotoAnalysisFaceSuggestion faceLocalIdentifier];
-[PLPhotoAnalysisFaceSuggestion matchingFaceLocalIdentifiers];
-[PLPhotoAnalysisFaceSuggestion isConfirmed];

@end

@interface PLPhotoAnalysisServiceClient : NSObject {
    /* instance variables */
    @"NSURL" _libraryURL;
    @"NSXPCConnection" _xpcConnection;
    @"NSDictionary" _cachedRequestContextDictionary;
    @"NSObject<OS_dispatch_semaphore>" _notifySemaphore;
}

@property (T@"NSXPCConnection",R,N) xpcConnection;

/* class methods */
+[PLPhotoAnalysisServiceClient defaultClient];

/* instance methods */
-[PLPhotoAnalysisServiceClient init];
-[PLPhotoAnalysisServiceClient invalidate];
-[PLPhotoAnalysisServiceClient remoteObjectProxyWithErrorHandler:];
-[PLPhotoAnalysisServiceClient searchResultNodesForSceneClassifications:error:];
-[PLPhotoAnalysisServiceClient setJobProcessingConstraintsWithValues:mask:completionHandler:];
-[PLPhotoAnalysisServiceClient synchronousRemoteObjectProxyWithErrorHandler:];
-[PLPhotoAnalysisServiceClient requestContextDictionary];
-[PLPhotoAnalysisServiceClient requestContextDictionaryWithOperationId:];
-[PLPhotoAnalysisServiceClient sceneNodesForSceneIdentifiers:error:];
-[PLPhotoAnalysisServiceClient performSceneClassificationOnAssetWithLocalIdentifier:error:];
-[PLPhotoAnalysisServiceClient scheduleFaceProcessingOnAssetsWithLocalIdentifiers:error:];
-[PLPhotoAnalysisServiceClient performFaceProcessingOnAssetWithLocalIdentifier:error:];
-[PLPhotoAnalysisServiceClient performFaceProcessingOnSRGBImageData:width:height:bytesPerRow:bitmapInfo:error:];
-[PLPhotoAnalysisServiceClient suggestedFacesForFacesWithLocalIdentifiers:error:];
-[PLPhotoAnalysisServiceClient suggestedFacesForPersonWithLocalIdentifier:toBeConfirmedFaceSuggestions:toBeRejectedFaceSuggestions:completion:];
-[PLPhotoAnalysisServiceClient suggestedPersonLocalIdentifierForFaceWithLocalIdentifier:error:];
-[PLPhotoAnalysisServiceClient renderFaceTilesForFaceLocalIdentifiers:inAssetWithLocalIdentifier:error:];
-[PLPhotoAnalysisServiceClient renderFaceTilesForFaceLocalIdentifiers:inAssetWithLocalIdentifier:completionHandler:];
-[PLPhotoAnalysisServiceClient resetFaceClusteringState:];
-[PLPhotoAnalysisServiceClient reclusterFacesWithOptions:error:];
-[PLPhotoAnalysisServiceClient faceClusteringInformation:error:];
-[PLPhotoAnalysisServiceClient faceProcessingStatusForUserInterface:];
-[PLPhotoAnalysisServiceClient scheduleAssetForOnDemandAnalysisWithUUID:workerType:workerFlags:completionHandler:];
-[PLPhotoAnalysisServiceClient initWithLibraryURL:];
-[PLPhotoAnalysisServiceClient dispatchBlockWithoutBoost:];
-[PLPhotoAnalysisServiceClient setupXpcConnection];
-[PLPhotoAnalysisServiceClient configureXPCConnection];
-[PLPhotoAnalysisServiceClient xpcConnection];
-[PLPhotoAnalysisServiceClient notifyPhotoLibraryOpened];
-[PLPhotoAnalysisServiceClient cancelOperationsWithIdentifiers:reply:];
-[PLPhotoAnalysisServiceClient requestAssetCollectionsRelatedToAssetWithLocalIdentifier:options:error:];
-[PLPhotoAnalysisServiceClient requestAssetCollectionsRelatedToMomentWithLocalIdentifier:options:error:];
-[PLPhotoAnalysisServiceClient requestAssetCollectionsRelatedToAssetCollectionWithLocalIdentifier:options:error:];
-[PLPhotoAnalysisServiceClient requestAssetCollectionsRelatedToFaceCollectionIdentifiers:options:error:];
-[PLPhotoAnalysisServiceClient requestCuratedAssetForAssetCollectionWithLocalIdentifier:referenceAssetLocalIdentifier:precision:options:error:];
-[PLPhotoAnalysisServiceClient requestCuratedAssetsForAssetCollectionWithLocalIdentifier:duration:precision:options:error:];
-[PLPhotoAnalysisServiceClient requestRepresentativeAssetsForAssetCollectionWithLocalIdentifier:options:error:];
-[PLPhotoAnalysisServiceClient generateMemoriesWithOptions:reply:];
-[PLPhotoAnalysisServiceClient requestSortedArrayOfFaceCollectionIdentifiers:withError:];
-[PLPhotoAnalysisServiceClient requestAllSocialGroupsForFaceCollectionIdentifier:withError:];
-[PLPhotoAnalysisServiceClient requestSocialGroupsForFaceCollectionIdentifiers:withError:];
-[PLPhotoAnalysisServiceClient requestRelatedMomentsForFaceCollectionIdentifiers:withError:];
-[PLPhotoAnalysisServiceClient requestAssetsForFaceCollectionIdentifiers:withError:];
-[PLPhotoAnalysisServiceClient notifyWhenGraphReadyWithCoalescingIdentifier:reply:];
-[PLPhotoAnalysisServiceClient rebuildGraphWithProgress:reply:];
-[PLPhotoAnalysisServiceClient requestRelatedDebugInformationBetweenAssetForLocalIdentifier:andRelatedMomentForLocalIdentifier:precision:relatedType:error:];
-[PLPhotoAnalysisServiceClient requestRelatedDebugInformationBetweenMomentForLocalIdentifier:andRelatedMomentForLocalIdentifier:precision:relatedType:error:];
-[PLPhotoAnalysisServiceClient requestCurationDebugInformationForAssetLocalIdentifier:precision:error:];
-[PLPhotoAnalysisServiceClient requestMemoryDebugInformationForMemoryWithLocalIdentifier:precision:error:];
-[PLPhotoAnalysisServiceClient requestExportGraphForPurpose:error:];
-[PLPhotoAnalysisServiceClient requestGraphStatistic:];
-[PLPhotoAnalysisServiceClient requestGraphStatus:];
-[PLPhotoAnalysisServiceClient requestGraphRebuildFractionCompletedWithReply:];
-[PLPhotoAnalysisServiceClient requestInvalidateTransientCaches:];
-[PLPhotoAnalysisServiceClient requestInvalidatePersistentCaches:];
-[PLPhotoAnalysisServiceClient requestSnapshotServiceForMomentWithLocalIdentifier:reply:];
-[PLPhotoAnalysisServiceClient requestSnapshotServiceForRelatedWithMomentLocalIdentifier:reply:];
-[PLPhotoAnalysisServiceClient requestSnapshotServiceForRelatedWithAssetLocalIdentifier:reply:];
-[PLPhotoAnalysisServiceClient requestSnapshotServiceForRelatedDebugInfoBetweenAssetForLocalIdentifier:andRelatedResultsForLocalIdentifiers:precision:relatedType:reply:];
-[PLPhotoAnalysisServiceClient requestSnapshotServiceForRelatedDebugInfoBetweenMomentForLocalIdentifier:andRelatedResultsForLocalIdentifiers:precision:relatedType:additionalSnapshotSummaryInfo:reply:];
-[PLPhotoAnalysisServiceClient requestMetadataSnapshotFolderCreation:];
-[PLPhotoAnalysisServiceClient requestWriteAdditionalDataToSnapshotResults:forFilenameKey:error:];
-[PLPhotoAnalysisServiceClient requestPerformUpdatesForMomentLocalIdentifiersToInsert:momentLocalIdentifiersToDelete:momentLocalIdentifiersToReload:error:];
-[PLPhotoAnalysisServiceClient generateMemoriesRelatedDiagnosticsLogsWithReply:];
-[PLPhotoAnalysisServiceClient requestDefaultsObjectForKey:withError:];
-[PLPhotoAnalysisServiceClient requestSetDefaultsObject:forKey:withError:];
-[PLPhotoAnalysisServiceClient requestTitleForMemoryWithLocalIdentifier:title:subtitle:error:];
-[PLPhotoAnalysisServiceClient requestTitleForCollectionMomentListWithLocalIdentifier:format:title:subtitle:error:];
-[PLPhotoAnalysisServiceClient requestTitleForAssetCollectionWithLocalIdentifier:format:title:subtitle:error:];
-[PLPhotoAnalysisServiceClient requestTitleForPersonIdentifiers:format:title:subtitle:error:];
-[PLPhotoAnalysisServiceClient requestSnapshotServiceForCurationResultsWithGraphOptions:error:];
-[PLPhotoAnalysisServiceClient requestSnapshotServiceForRelatedResultsWithGraphOptions:error:];
-[PLPhotoAnalysisServiceClient localizedLabelForSceneIdentifier:error:];
-[PLPhotoAnalysisServiceClient searchResultNodesForSceneIdentifiers:error:];
-[PLPhotoAnalysisServiceClient dumpAnalysisStatusError:];

@end

@interface PLPhotoBakedThumbnails : NSObject {
    /* instance variables */
    i _format;
    i _singleThumbnailImageLength;
    Q _count;
    B _dataIsMutable;
    @"NSData" _thumbnailData;
    @"NSMutableArray" _thumbnailImages;
    @"NSMutableDictionary" _options;
    @"NSData" _optionsData;
    B _optionsAccessed;
    B _missingHeader;
    {CGSize="width"d"height"d} _size;
}

@property (Ti,R,N) format;
@property (T@"NSMutableDictionary",R,&,N) options;
@property (T@"NSData",R,&,N) optionsData;
@property (T{CGSize=dd},R,N) size;
@property (Ti,R,N) bitsPerComponent;
@property (Ti,R,N) bytesPerPixel;
@property (TI,R,N) bitmapInfo;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) imageRect;

/* class methods */
+[PLPhotoBakedThumbnails _transformForImage:isCropped:captureOrientation:sizeInOut:contextSizeOut:transformOut:];
+[PLPhotoBakedThumbnails thumbnailsWithContentsOfFile:format:];

/* instance methods */
-[PLPhotoBakedThumbnails size];
-[PLPhotoBakedThumbnails dealloc];
-[PLPhotoBakedThumbnails count];
-[PLPhotoBakedThumbnails description];
-[PLPhotoBakedThumbnails format];
-[PLPhotoBakedThumbnails bitsPerComponent];
-[PLPhotoBakedThumbnails options];
-[PLPhotoBakedThumbnails initWithImages:format:orientation:options:delegate:];
-[PLPhotoBakedThumbnails thumbnailDataAtIndex:];
-[PLPhotoBakedThumbnails bytesPerPixel];
-[PLPhotoBakedThumbnails initWithContentsOfFile:format:readOnly:];
-[PLPhotoBakedThumbnails initWithData:format:readOnly:];
-[PLPhotoBakedThumbnails writeBorderedThumbnailOfImage:toBuffer:orientation:format:formatInfo:delegate:];
-[PLPhotoBakedThumbnails _thumbnailData];
-[PLPhotoBakedThumbnails serializedData];
-[PLPhotoBakedThumbnails thumbnailBytesAtIndex:];
-[PLPhotoBakedThumbnails bitmapInfo];
-[PLPhotoBakedThumbnails initWithData:format:];
-[PLPhotoBakedThumbnails initWithContentsOfFile:format:];
-[PLPhotoBakedThumbnails saveToFile:];
-[PLPhotoBakedThumbnails thumbnailImageAtIndex:];
-[PLPhotoBakedThumbnails optionsData];
-[PLPhotoBakedThumbnails imageRect];

@end

@interface PLPhotoDCFDirectory : PLPhotoDCFObject {
    /* instance variables */
    @"PLPhotoDCIMDirectory" _dcimDirectory;
    ^{__CFDictionary=} _fileGroupsByNumber;
    i _maxFileGroupNumber;
    i _lastUsedFileGroupNumber;
    B _considerInvalidFileGroups;
}

@property (TB,V_considerInvalidFileGroups) considerInvalidFileGroups;

/* class methods */
+[PLPhotoDCFDirectory initializeFileGroupPrefixAndExtensions];
+[PLPhotoDCFDirectory fileGroupRequiredEmptyPrefixes];
+[PLPhotoDCFDirectory fileGroupRequiredEmptyExtensions];

/* instance methods */
-[PLPhotoDCFDirectory dealloc];
-[PLPhotoDCFDirectory dcimDirectory];
-[PLPhotoDCFDirectory nextAvailableFileGroup];
-[PLPhotoDCFDirectory ensureDirectoryExists];
-[PLPhotoDCFDirectory _lastUsedFileGroupUserInfoKey];
-[PLPhotoDCFDirectory _calculateBaseDirectoryValue];
-[PLPhotoDCFDirectory fullPath];
-[PLPhotoDCFDirectory canAddFileGroupWithGroupNumber:];
-[PLPhotoDCFDirectory fileGroups];
-[PLPhotoDCFDirectory _canAddItemWithPrefix:minimumFileGroupNumber:];
-[PLPhotoDCFDirectory _canAddItemWithPrefix:];
-[PLPhotoDCFDirectory isEntensionValid:];
-[PLPhotoDCFDirectory considerInvalidFileGroups];
-[PLPhotoDCFDirectory _nextAvailableFileGroupWithPrefix:extension:];
-[PLPhotoDCFDirectory initWithName:number:dcimDirectory:];
-[PLPhotoDCFDirectory canAddImage];
-[PLPhotoDCFDirectory canAddVideo];
-[PLPhotoDCFDirectory nextAvailableVideoFileGroupWithExtension:];
-[PLPhotoDCFDirectory removeFileGroup:];
-[PLPhotoDCFDirectory setWriteIsPending:];
-[PLPhotoDCFDirectory setConsiderInvalidFileGroups:];

@end

@interface PLPhotoDCFFileGroup : PLPhotoDCFObject {
    /* instance variables */
    @ _delegate;
    @"PLPhotoDCFDirectory" _directory;
    @"NSString" _directoryPath;
    @"NSString" _prebakedThumbnailPath;
    @"NSString" _videoFileExtension;
    @"NSMutableSet" _extensions;
    @"NSDate" _date;
    @"NSString" _preferredExtension;
    Q _hash;
    b1 _hashComputed;
    b1 _addedExtensions;
    b1 _writeIsPending;
}

/* class methods */
+[PLPhotoDCFFileGroup allMetadataFileExtensions];

/* instance methods */
-[PLPhotoDCFFileGroup setDelegate:];
-[PLPhotoDCFFileGroup dealloc];
-[PLPhotoDCFFileGroup isEqual:];
-[PLPhotoDCFFileGroup hash];
-[PLPhotoDCFFileGroup description];
-[PLPhotoDCFFileGroup delegate];
-[PLPhotoDCFFileGroup compare:];
-[PLPhotoDCFFileGroup isValid];
-[PLPhotoDCFFileGroup date];
-[PLPhotoDCFFileGroup setDate:];
-[PLPhotoDCFFileGroup pathForVideoPreviewFile];
-[PLPhotoDCFFileGroup pathForFullSizeImage];
-[PLPhotoDCFFileGroup pathForPrebakedWildcatThumbnailsFile];
-[PLPhotoDCFFileGroup pathForPrebakedLandscapeScrubberThumbnails];
-[PLPhotoDCFFileGroup pathForPrebakedPortraitScrubberThumbnails];
-[PLPhotoDCFFileGroup initWithName:number:directory:];
-[PLPhotoDCFFileGroup addExtension:];
-[PLPhotoDCFFileGroup deleteFiles];
-[PLPhotoDCFFileGroup setWriteIsPending:];
-[PLPhotoDCFFileGroup pathForMetadata];
-[PLPhotoDCFFileGroup prebakedThumbnailFilename];
-[PLPhotoDCFFileGroup pathForGroupWithoutExtension];
-[PLPhotoDCFFileGroup hasVideoFile];
-[PLPhotoDCFFileGroup addExtensionsFromMetadataDirectory];
-[PLPhotoDCFFileGroup thumbnailFilename];
-[PLPhotoDCFFileGroup prebakedLandscapeScrubberThumbnailsFilename];
-[PLPhotoDCFFileGroup prebakedPortraitScrubberThumbnailsFilename];
-[PLPhotoDCFFileGroup prebakedWildcatThumbnailsFilename];
-[PLPhotoDCFFileGroup lowResolutionFilename];
-[PLPhotoDCFFileGroup videoPreviewFilename];
-[PLPhotoDCFFileGroup imageSourceTypeHint];
-[PLPhotoDCFFileGroup deleteObsoleteFiles];
-[PLPhotoDCFFileGroup hasObsoleteFiles];
-[PLPhotoDCFFileGroup isValidImage];
-[PLPhotoDCFFileGroup forceAddExtensionsFromMetadataDirectory];
-[PLPhotoDCFFileGroup extensions];
-[PLPhotoDCFFileGroup pathForContainingDirectory];
-[PLPhotoDCFFileGroup pathForMetadataWithGroupName];
-[PLPhotoDCFFileGroup createMetadataDirectoryIfNecessary];
-[PLPhotoDCFFileGroup pathForThumbnailFile];
-[PLPhotoDCFFileGroup pathForPrebakedThumbnail];
-[PLPhotoDCFFileGroup pathForLowResolutionFile];
-[PLPhotoDCFFileGroup hasThumbnail];
-[PLPhotoDCFFileGroup hasPrebakedThumbnail];
-[PLPhotoDCFFileGroup hasPrebakedLandscapeScrubberThumbnails];
-[PLPhotoDCFFileGroup hasPrebakedPortraitScrubberThumbnails];
-[PLPhotoDCFFileGroup hasPrebakedWildcatThumbnails];
-[PLPhotoDCFFileGroup isWritePending];
-[PLPhotoDCFFileGroup pathForVideoFile];
-[PLPhotoDCFFileGroup directory];
-[PLPhotoDCFFileGroup pathForTrimmedVideoFile];

@end

@interface PLPhotoDCFObject : NSObject {
    /* instance variables */
    @"NSString" _name;
    i _number;
}

/* class methods */
+[PLPhotoDCFObject validDCFNameForName:requiredLength:nameLength:number:numberRange:suffix:];

/* instance methods */
-[PLPhotoDCFObject dealloc];
-[PLPhotoDCFObject description];
-[PLPhotoDCFObject name];
-[PLPhotoDCFObject compare:];
-[PLPhotoDCFObject initWithName:number:];
-[PLPhotoDCFObject setWriteIsPending:];
-[PLPhotoDCFObject number];

@end

@interface PLPhotoDCIMDirectory : NSObject {
    /* instance variables */
    @"NSString" _dcimPath;
    @"NSString" _miscPath;
    @"NSString" _posterImagePath;
    @"NSMutableArray" _topLevelDirectories;
    ^{__CFDictionary=} _topLevelDirectoriesByNumber;
    ^{__CFSet=} _unusableTopLevelDirectoryNumbers;
    i _lastUsedDirectoryNumber;
    @"NSMutableDictionary" _userInfo;
    B _userInfoDidChange;
    ^{flock=qqiss} _dcimDirectoryLock;
    i _dcimDirectoryLockDescriptor;
}

/* instance methods */
-[PLPhotoDCIMDirectory dealloc];
-[PLPhotoDCIMDirectory userInfo];
-[PLPhotoDCIMDirectory initWithDCIMPath:];
-[PLPhotoDCIMDirectory lockDirectory];
-[PLPhotoDCIMDirectory nextAvailableDirectory];
-[PLPhotoDCIMDirectory unlockDirectory];
-[PLPhotoDCIMDirectory userInfoObjectForKey:];
-[PLPhotoDCIMDirectory setUserInfoObject:forKey:];
-[PLPhotoDCIMDirectory saveUserInfo];
-[PLPhotoDCIMDirectory dcimPath];
-[PLPhotoDCIMDirectory reloadUserInfo];
-[PLPhotoDCIMDirectory miscPath];
-[PLPhotoDCIMDirectory _userInfoPath];
-[PLPhotoDCIMDirectory recreateInfoPlist];
-[PLPhotoDCIMDirectory dcfDirectories];
-[PLPhotoDCIMDirectory isValidImageExtension:];
-[PLPhotoDCIMDirectory isValidVideoExtension:];
-[PLPhotoDCIMDirectory countOfAllPhotos:andVideos:stopAfterFirst:];
-[PLPhotoDCIMDirectory posterImagePath];
-[PLPhotoDCIMDirectory clearDCFDirectories];
-[PLPhotoDCIMDirectory countOfAllPhotosAndVideos];
-[PLPhotoDCIMDirectory hasChangedExternally];
-[PLPhotoDCIMDirectory setHasChangedExternally:];

@end

@interface PLPhotoDerivativeUtilities : NSObject

/* class methods */
+[PLPhotoDerivativeUtilities generateDerivativeForMSAsset:derivativeType:withSpecificationInfo:collectionGUID:];

@end

@interface PLPhotoEditAdjustmentsVersion : NSObject {
    /* instance variables */
    Q _majorVersion;
    Q _minorVersion;
    @"NSString" _platform;
}

@property (T@"NSString",R,N) string;
@property (TQ,R,N,V_majorVersion) majorVersion;
@property (TQ,R,N,V_minorVersion) minorVersion;
@property (T@"NSString",R,C,N,V_platform) platform;

/* class methods */
+[PLPhotoEditAdjustmentsVersion versionWithMajor:minor:platform:];
+[PLPhotoEditAdjustmentsVersion versionFromString:];

/* instance methods */
-[PLPhotoEditAdjustmentsVersion init];
-[PLPhotoEditAdjustmentsVersion dealloc];
-[PLPhotoEditAdjustmentsVersion isEqual:];
-[PLPhotoEditAdjustmentsVersion hash];
-[PLPhotoEditAdjustmentsVersion description];
-[PLPhotoEditAdjustmentsVersion compare:];
-[PLPhotoEditAdjustmentsVersion string];
-[PLPhotoEditAdjustmentsVersion initWithMajor:minor:];
-[PLPhotoEditAdjustmentsVersion initWithMajor:minor:platform:];
-[PLPhotoEditAdjustmentsVersion majorVersion];
-[PLPhotoEditAdjustmentsVersion minorVersion];
-[PLPhotoEditAdjustmentsVersion isEqualToAdjustmentVersion:];
-[PLPhotoEditAdjustmentsVersion platform];

@end

@interface PLPhotoEditAggregateSession : NSObject {
    /* instance variables */
    B _toggledOriginal;
    B _pluginStarted;
    B _pluginSaved;
    B __hasCropSuggestion;
    B __autoCropAdjusted;
    B __autoCropReset;
}

@property (T@"NSArray",R,N) _autoCropKeys;
@property (TB,N,S_setHasCropSuggestion:,V__hasCropSuggestion) _hasCropSuggestion;
@property (TB,N,S_setAutoCropAdjusted:,V__autoCropAdjusted) _autoCropAdjusted;
@property (TB,N,S_setAutoCropReset:,V__autoCropReset) _autoCropReset;
@property (TB,N,V_toggledOriginal) toggledOriginal;
@property (TB,N,V_pluginStarted) pluginStarted;
@property (TB,N,V_pluginSaved) pluginSaved;

/* class methods */
+[PLPhotoEditAggregateSession _keyForSessionEnd:];

/* instance methods */
-[PLPhotoEditAggregateSession _setHasCropSuggestion:];
-[PLPhotoEditAggregateSession _setAutoCropAdjusted:];
-[PLPhotoEditAggregateSession _setAutoCropReset:];
-[PLPhotoEditAggregateSession _autoCropReset];
-[PLPhotoEditAggregateSession _autoCropAdjusted];
-[PLPhotoEditAggregateSession _autoCropKeys];
-[PLPhotoEditAggregateSession toggledOriginal];
-[PLPhotoEditAggregateSession pluginStarted];
-[PLPhotoEditAggregateSession pluginSaved];
-[PLPhotoEditAggregateSession _sessionKeysWithEnd:];
-[PLPhotoEditAggregateSession _recordKeys:];
-[PLPhotoEditAggregateSession setToggledOriginal:];
-[PLPhotoEditAggregateSession finishSessionWithEnd:];
-[PLPhotoEditAggregateSession setPluginSaved:];
-[PLPhotoEditAggregateSession finishSessionWithEnd:newEditModel:oldEditModel:];
-[PLPhotoEditAggregateSession setPluginStarted:];
-[PLPhotoEditAggregateSession notifyDidResetCrop];
-[PLPhotoEditAggregateSession _hasCropSuggestion];
-[PLPhotoEditAggregateSession notifyDidApplyAutoCrop];
-[PLPhotoEditAggregateSession notifyDidAdjustCrop];

@end

@interface PLPhotoEditExportProperties : NSObject {
    /* instance variables */
    q _baseEXIFOrientation;
    d _baseDuration;
    Q _imageWidth;
    Q _imageHeight;
}

@property (Tq,R,N,V_baseEXIFOrientation) baseEXIFOrientation;
@property (Td,R,N,V_baseDuration) baseDuration;
@property (TQ,R,N,V_imageWidth) imageWidth;
@property (TQ,R,N,V_imageHeight) imageHeight;

/* class methods */
+[PLPhotoEditExportProperties exportPropertiesWithImageWidth:imageHeight:exifOrientation:];
+[PLPhotoEditExportProperties exportPropertiesWithImageWidth:imageHeight:exifOrientation:duration:];

/* instance methods */
-[PLPhotoEditExportProperties imageWidth];
-[PLPhotoEditExportProperties imageHeight];
-[PLPhotoEditExportProperties baseEXIFOrientation];
-[PLPhotoEditExportProperties baseDuration];

@end

@interface PLPhotoEditImportProperties : NSObject {
    /* instance variables */
    q _baseEXIFOrientation;
    d _baseDuration;
}

@property (Tq,R,N,V_baseEXIFOrientation) baseEXIFOrientation;
@property (Td,R,N,V_baseDuration) baseDuration;

/* class methods */
+[PLPhotoEditImportProperties importPropertiesWithEXIFOrientation:];
+[PLPhotoEditImportProperties importPropertiesWithEXIFOrientation:duration:];

/* instance methods */
-[PLPhotoEditImportProperties baseEXIFOrientation];
-[PLPhotoEditImportProperties baseDuration];

@end

@interface PLPhotoEditModel : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _effectFilterName;
    q _effectFilterVersion;
    B _smartToneEnabled;
    d _smartToneLevel;
    d _autoSmartToneLevel;
    @"NSString" _autoSmartToneIdentifier;
    d _brightnessLevelOffset;
    d _contrastLevelOffset;
    d _exposureLevelOffset;
    d _shadowsLevelOffset;
    d _blackPointLevelOffset;
    d _localLightLevelOffset;
    d _highlightsLevelOffset;
    B _smartColorEnabled;
    d _autoSmartColorLevel;
    @"NSString" _autoSmartColorIdentifier;
    d _smartColorLevel;
    d _colorContrastLevelOffset;
    d _colorVibrancyLevelOffset;
    d _colorCastLevelOffset;
    B _smartBWEnabled;
    d _smartBWLevel;
    d _bwStrengthLevelOffset;
    d _bwNeutralGammaLevelOffset;
    d _bwToneLevelOffset;
    d _bwHueLevelOffset;
    d _bwGrainLevelOffset;
    B _whiteBalanceEnabled;
    d _whiteBalanceFaceI;
    d _whiteBalanceFaceQ;
    d _whiteBalanceFaceStrength;
    d _whiteBalanceFaceWarmth;
    d _straightenAngle;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _normalizedCropRect;
    q _cropConstraintWidth;
    q _cropConstraintHeight;
    q _appliedOrientation;
    B _autoCropped;
    @"NSDictionary" _smartToneStatistics;
    @"NSDictionary" _smartColorStatistics;
    @"NSDictionary" _smartBWStatistics;
    @"NSDictionary" _autoWhiteBalanceSettings;
    @"NSString" _autoWhiteBalanceIdentifier;
    @"NSArray" _redEyeCorrections;
    @"NSArray" _autoRedEyeCorrections;
    @"NSArray" _legacyAutoEnhanceFilters;
    B _legacyAutoEnhanceIsOn;
    {?="value"q"timescale"i"flags"I"epoch"q} _trimStartTimeOffset;
    {?="value"q"timescale"i"flags"I"epoch"q} _trimEndTimeOffset;
}

@property (T@"NSString",R,C,N,V_effectFilterName) effectFilterName;
@property (Tq,R,N,V_effectFilterVersion) effectFilterVersion;
@property (TB,R,N,GisSmartToneEnabled,V_smartToneEnabled) smartToneEnabled;
@property (T@"NSDictionary",R,C,N,V_smartToneStatistics) smartToneStatistics;
@property (Td,R,N,V_autoSmartToneLevel) autoSmartToneLevel;
@property (T@"NSString",R,C,N,V_autoSmartToneIdentifier) autoSmartToneIdentifier;
@property (Td,R,N,V_smartToneLevel) smartToneLevel;
@property (Td,R,N,V_brightnessLevelOffset) brightnessLevelOffset;
@property (Td,R,N,V_contrastLevelOffset) contrastLevelOffset;
@property (Td,R,N,V_exposureLevelOffset) exposureLevelOffset;
@property (Td,R,N,V_highlightsLevelOffset) highlightsLevelOffset;
@property (Td,R,N,V_shadowsLevelOffset) shadowsLevelOffset;
@property (Td,R,N,V_blackPointLevelOffset) blackPointLevelOffset;
@property (Td,R,N,V_localLightLevelOffset) localLightLevelOffset;
@property (TB,R,N,GisSmartColorEnabled,V_smartColorEnabled) smartColorEnabled;
@property (T@"NSDictionary",R,C,N,V_smartColorStatistics) smartColorStatistics;
@property (Td,R,N,V_autoSmartColorLevel) autoSmartColorLevel;
@property (T@"NSString",R,C,N,V_autoSmartColorIdentifier) autoSmartColorIdentifier;
@property (Td,R,N,V_smartColorLevel) smartColorLevel;
@property (Td,R,N,V_colorContrastLevelOffset) colorContrastLevelOffset;
@property (Td,R,N,V_colorVibrancyLevelOffset) colorVibrancyLevelOffset;
@property (Td,R,N,V_colorCastLevelOffset) colorCastLevelOffset;
@property (TB,R,N,GisSmartBWEnabled,V_smartBWEnabled) smartBWEnabled;
@property (T@"NSDictionary",R,C,N,V_smartBWStatistics) smartBWStatistics;
@property (Td,R,N,V_smartBWLevel) smartBWLevel;
@property (Td,R,N,V_bwStrengthLevelOffset) bwStrengthLevelOffset;
@property (Td,R,N,V_bwNeutralGammaLevelOffset) bwNeutralGammaLevelOffset;
@property (Td,R,N,V_bwToneLevelOffset) bwToneLevelOffset;
@property (Td,R,N,V_bwHueLevelOffset) bwHueLevelOffset;
@property (Td,R,N,V_bwGrainLevelOffset) bwGrainLevelOffset;
@property (TB,R,N,GisWhiteBalanceEnabled,V_whiteBalanceEnabled) whiteBalanceEnabled;
@property (Td,R,N,V_whiteBalanceFaceI) whiteBalanceFaceI;
@property (Td,R,N,V_whiteBalanceFaceQ) whiteBalanceFaceQ;
@property (Td,R,N,V_whiteBalanceFaceStrength) whiteBalanceFaceStrength;
@property (Td,R,N,V_whiteBalanceFaceWarmth) whiteBalanceFaceWarmth;
@property (Tq,R,N,V_appliedOrientation) appliedOrientation;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_normalizedCropRect) normalizedCropRect;
@property (TB,R,N,GisCropConstrained) cropConstrained;
@property (Tq,R,N,V_cropConstraintWidth) cropConstraintWidth;
@property (Tq,R,N,V_cropConstraintHeight) cropConstraintHeight;
@property (Td,R,N,V_straightenAngle) straightenAngle;
@property (TB,R,N) hasIdentityCrop;
@property (TB,R,N,GisAutoCropped,V_autoCropped) autoCropped;
@property (T@"NSDictionary",R,C,N,V_autoWhiteBalanceSettings) autoWhiteBalanceSettings;
@property (T@"NSString",R,C,N,V_autoWhiteBalanceIdentifier) autoWhiteBalanceIdentifier;
@property (T@"NSArray",R,C,N,V_redEyeCorrections) redEyeCorrections;
@property (T@"NSArray",R,C,N,V_autoRedEyeCorrections) autoRedEyeCorrections;
@property (TB,R,N) hasRedEyeCorrections;
@property (TB,R,N) hasAnyAutoEnhancement;
@property (T@"NSArray",R,C,N,V_legacyAutoEnhanceFilters) legacyAutoEnhanceFilters;
@property (TB,R,N,V_legacyAutoEnhanceIsOn) legacyAutoEnhanceIsOn;
@property (T{?=qiIq},R,N,V_trimStartTimeOffset) trimStartTimeOffset;
@property (T{?=qiIq},R,N,V_trimEndTimeOffset) trimEndTimeOffset;

/* class methods */
+[PLPhotoEditModel identityCropConstraint];
+[PLPhotoEditModel referenceWhiteBalanceFaceILevelOfType:];
+[PLPhotoEditModel referenceWhiteBalanceFaceQLevelOfType:];
+[PLPhotoEditModel referenceWhiteBalanceFaceStrengthLevelOfType:];
+[PLPhotoEditModel referenceWhiteBalanceFaceWarmthLevelOfType:];
+[PLPhotoEditModel _identityModel];
+[PLPhotoEditModel _loadReferenceLevelsFromCIFilterWithName:attributeKeys:intoLevelStructs:];
+[PLPhotoEditModel _loadSubfilterReferenceLevelsIfNeeded];
+[PLPhotoEditModel _referenceValueOfType:fromLevels:];
+[PLPhotoEditModel referenceStraightenAngleOfType:];
+[PLPhotoEditModel identityOrientation];
+[PLPhotoEditModel identityNormalizedCropRect];
+[PLPhotoEditModel referenceSmartToneLevelOfType:];
+[PLPhotoEditModel referenceSmartColorLevelOfType:];
+[PLPhotoEditModel referenceBrightnessLevelOfType:];
+[PLPhotoEditModel referenceContrastLevelOfType:];
+[PLPhotoEditModel referenceExposureLevelOfType:];
+[PLPhotoEditModel referenceHighlightsLevelOfType:];
+[PLPhotoEditModel referenceShadowsLevelOfType:];
+[PLPhotoEditModel referenceBlackPointLevelOfType:];
+[PLPhotoEditModel referenceLocalLightLevelOfType:];
+[PLPhotoEditModel referenceColorContrastLevelOfType:];
+[PLPhotoEditModel referenceColorVibrancyLevelOfType:];
+[PLPhotoEditModel referenceColorCastLevelOfType:];
+[PLPhotoEditModel referenceSmartBWLevelOfType:];
+[PLPhotoEditModel referenceBWStrengthLevelOfType:];
+[PLPhotoEditModel referenceBWNeutralGammaLevelOfType:];
+[PLPhotoEditModel referenceBWToneLevelOfType:];
+[PLPhotoEditModel referenceBWHueLevelOfType:];
+[PLPhotoEditModel referenceBWGrainLevelOfType:];

/* instance methods */
-[PLPhotoEditModel init];
-[PLPhotoEditModel dealloc];
-[PLPhotoEditModel description];
-[PLPhotoEditModel mutableCopy];
-[PLPhotoEditModel copyWithZone:];
-[PLPhotoEditModel isEqualToPhotoEditModel:];
-[PLPhotoEditModel legacyAutoEnhanceFilters];
-[PLPhotoEditModel effectFilterVersion];
-[PLPhotoEditModel isGeometryIdentity];
-[PLPhotoEditModel pl_isCropEnabled];
-[PLPhotoEditModel pl_dataCropRectForImageGeometry:straightenAngle:];
-[PLPhotoEditModel pl_isCropConstraintEnabled];
-[PLPhotoEditModel pl_dataCropConstraintSizeForImageGeometry:];
-[PLPhotoEditModel _copyValuesFromModel:interpolationStartModel:progress:];
-[PLPhotoEditModel autoSmartToneLevel];
-[PLPhotoEditModel autoSmartColorLevel];
-[PLPhotoEditModel isAutoCropped];
-[PLPhotoEditModel autoWhiteBalanceSettings];
-[PLPhotoEditModel trimStartTimeOffset];
-[PLPhotoEditModel trimEndTimeOffset];
-[PLPhotoEditModel _shouldEarlyExitComparisonToModel:returnValue:];
-[PLPhotoEditModel isEffectFilterEqualToPhotoEditModel:];
-[PLPhotoEditModel isSmartTonePrecisionEqualToPhotoEditModel:];
-[PLPhotoEditModel isSmartColorPrecisionEqualToPhotoEditModel:];
-[PLPhotoEditModel isSmartBWPrecisionEqualToPhotoEditModel:];
-[PLPhotoEditModel isTrimEqualToPhotoEditModel:];
-[PLPhotoEditModel isRedEyeCorrectionEqualToPhotoEditModel:];
-[PLPhotoEditModel isCropConstrained];
-[PLPhotoEditModel _debugDictionaryRepresentation];
-[PLPhotoEditModel isCropConstraintEqualToPhotoEditModel:];
-[PLPhotoEditModel hasAnyAutoEnhancement];
-[PLPhotoEditModel pl_aggregateNameForEffectFilter];
-[PLPhotoEditModel pl_aggregateKeysForPreviousPhotoEditModel:];
-[PLPhotoEditModel hasRedEyeCorrections];
-[PLPhotoEditModel hasIdentityCrop];
-[PLPhotoEditModel isIdentityModel];
-[PLPhotoEditModel isVisuallyEqualToPhotoEditModel:];
-[PLPhotoEditModel redEyeCorrections];
-[PLPhotoEditModel straightenAngle];
-[PLPhotoEditModel appliedOrientation];
-[PLPhotoEditModel normalizedCropRect];
-[PLPhotoEditModel cropConstraintWidth];
-[PLPhotoEditModel cropConstraintHeight];
-[PLPhotoEditModel autoRedEyeCorrections];
-[PLPhotoEditModel autoSmartToneIdentifier];
-[PLPhotoEditModel autoSmartColorIdentifier];
-[PLPhotoEditModel autoWhiteBalanceIdentifier];
-[PLPhotoEditModel legacyAutoEnhanceIsOn];
-[PLPhotoEditModel smartToneStatistics];
-[PLPhotoEditModel smartColorStatistics];
-[PLPhotoEditModel isSmartToneEnabled];
-[PLPhotoEditModel smartToneLevel];
-[PLPhotoEditModel isSmartColorEnabled];
-[PLPhotoEditModel smartColorLevel];
-[PLPhotoEditModel isWhiteBalanceEnabled];
-[PLPhotoEditModel whiteBalanceFaceI];
-[PLPhotoEditModel whiteBalanceFaceQ];
-[PLPhotoEditModel whiteBalanceFaceStrength];
-[PLPhotoEditModel whiteBalanceFaceWarmth];
-[PLPhotoEditModel effectFilterName];
-[PLPhotoEditModel isGeometryEqualToPhotoEditModel:];
-[PLPhotoEditModel smartBWStatistics];
-[PLPhotoEditModel brightnessLevelOffset];
-[PLPhotoEditModel contrastLevelOffset];
-[PLPhotoEditModel exposureLevelOffset];
-[PLPhotoEditModel highlightsLevelOffset];
-[PLPhotoEditModel shadowsLevelOffset];
-[PLPhotoEditModel blackPointLevelOffset];
-[PLPhotoEditModel localLightLevelOffset];
-[PLPhotoEditModel colorContrastLevelOffset];
-[PLPhotoEditModel colorVibrancyLevelOffset];
-[PLPhotoEditModel colorCastLevelOffset];
-[PLPhotoEditModel smartBWLevel];
-[PLPhotoEditModel bwStrengthLevelOffset];
-[PLPhotoEditModel bwNeutralGammaLevelOffset];
-[PLPhotoEditModel bwToneLevelOffset];
-[PLPhotoEditModel bwHueLevelOffset];
-[PLPhotoEditModel bwGrainLevelOffset];
-[PLPhotoEditModel isSmartBWEnabled];

@end

@interface PLPhotoEditMutableModel : PLPhotoEditModel {
    /* instance variables */
    q _transactionDepth;
    @"_UIDynamicValueAnimation" _currentCopyAnimation;
}

@property (T@"NSString",C,D,N) effectFilterName;
@property (Tq,D,N) effectFilterVersion;
@property (TB,D,N,GisSmartToneEnabled) smartToneEnabled;
@property (Td,D,N) autoSmartToneLevel;
@property (T@"NSString",C,D,N) autoSmartToneIdentifier;
@property (Td,D,N) smartToneLevel;
@property (Td,D,N) brightnessLevelOffset;
@property (Td,D,N) contrastLevelOffset;
@property (Td,D,N) exposureLevelOffset;
@property (Td,D,N) highlightsLevelOffset;
@property (Td,D,N) shadowsLevelOffset;
@property (Td,D,N) blackPointLevelOffset;
@property (Td,D,N) localLightLevelOffset;
@property (T@"NSDictionary",C,D,N) smartToneStatistics;
@property (TB,D,N,GisSmartColorEnabled) smartColorEnabled;
@property (Td,D,N) autoSmartColorLevel;
@property (T@"NSString",C,D,N) autoSmartColorIdentifier;
@property (Td,D,N) smartColorLevel;
@property (Td,D,N) colorContrastLevelOffset;
@property (Td,D,N) colorVibrancyLevelOffset;
@property (Td,D,N) colorCastLevelOffset;
@property (T@"NSDictionary",C,D,N) smartColorStatistics;
@property (TB,D,N,GisSmartBWEnabled) smartBWEnabled;
@property (T@"NSDictionary",C,D,N) smartBWStatistics;
@property (Td,D,N) smartBWLevel;
@property (Td,D,N) bwStrengthLevelOffset;
@property (Td,D,N) bwNeutralGammaLevelOffset;
@property (Td,D,N) bwToneLevelOffset;
@property (Td,D,N) bwHueLevelOffset;
@property (Td,D,N) bwGrainLevelOffset;
@property (TB,D,N,GisWhiteBalanceEnabled) whiteBalanceEnabled;
@property (Td,D,N) whiteBalanceFaceI;
@property (Td,D,N) whiteBalanceFaceQ;
@property (Td,D,N) whiteBalanceFaceStrength;
@property (Td,D,N) whiteBalanceFaceWarmth;
@property (Tq,D,N) appliedOrientation;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},D,N) normalizedCropRect;
@property (Td,D,N) straightenAngle;
@property (TB,D,N,GisAutoCropped) autoCropped;
@property (T@"NSDictionary",C,D,N) autoWhiteBalanceSettings;
@property (T@"NSString",C,D,N) autoWhiteBalanceIdentifier;
@property (T@"NSArray",C,D,N) redEyeCorrections;
@property (T@"NSArray",C,D,N) autoRedEyeCorrections;
@property (T@"NSArray",C,D,N) legacyAutoEnhanceFilters;
@property (TB,D,N) legacyAutoEnhanceIsOn;
@property (T{?=qiIq},D,N) trimStartTimeOffset;
@property (T{?=qiIq},D,N) trimEndTimeOffset;

/* instance methods */
-[PLPhotoEditMutableModel dealloc];
-[PLPhotoEditMutableModel copyWithZone:];
-[PLPhotoEditMutableModel pl_setNormalizedCropRectForDataCrop:straightenAngle:imageGeometry:];
-[PLPhotoEditMutableModel pl_setCropConstraintForDataConstraint:imageGeometry:];
-[PLPhotoEditMutableModel _newModelChangeAnimation];
-[PLPhotoEditMutableModel _setLevelInstanceVariable:toValue:];
-[PLPhotoEditMutableModel setTrimStartTimeOffset:];
-[PLPhotoEditMutableModel setTrimEndTimeOffset:];
-[PLPhotoEditMutableModel copyValuesFromModel:animated:];
-[PLPhotoEditMutableModel performChangesWithBlock:];
-[PLPhotoEditMutableModel setRedEyeCorrections:];
-[PLPhotoEditMutableModel setAppliedOrientation:];
-[PLPhotoEditMutableModel setStraightenAngle:];
-[PLPhotoEditMutableModel setCropConstraintWidth:height:];
-[PLPhotoEditMutableModel setNormalizedCropRect:];
-[PLPhotoEditMutableModel setAutoCropped:];
-[PLPhotoEditMutableModel removeRedEyeCorrections:];
-[PLPhotoEditMutableModel addRedEyeCorrections:];
-[PLPhotoEditMutableModel setSmartToneEnabled:];
-[PLPhotoEditMutableModel setSmartToneLevel:];
-[PLPhotoEditMutableModel setSmartColorEnabled:];
-[PLPhotoEditMutableModel setSmartColorLevel:];
-[PLPhotoEditMutableModel setWhiteBalanceEnabled:];
-[PLPhotoEditMutableModel setWhiteBalanceFaceI:];
-[PLPhotoEditMutableModel setWhiteBalanceFaceQ:];
-[PLPhotoEditMutableModel setWhiteBalanceFaceStrength:];
-[PLPhotoEditMutableModel setWhiteBalanceFaceWarmth:];
-[PLPhotoEditMutableModel setSmartToneStatistics:];
-[PLPhotoEditMutableModel setSmartColorStatistics:];
-[PLPhotoEditMutableModel setAutoSmartToneIdentifier:];
-[PLPhotoEditMutableModel setAutoSmartToneLevel:];
-[PLPhotoEditMutableModel setAutoSmartColorIdentifier:];
-[PLPhotoEditMutableModel setAutoSmartColorLevel:];
-[PLPhotoEditMutableModel setAutoWhiteBalanceIdentifier:];
-[PLPhotoEditMutableModel setAutoWhiteBalanceSettings:];
-[PLPhotoEditMutableModel setAutoRedEyeCorrections:];
-[PLPhotoEditMutableModel setLegacyAutoEnhanceFilters:];
-[PLPhotoEditMutableModel setLegacyAutoEnhanceIsOn:];
-[PLPhotoEditMutableModel setEffectFilterName:];
-[PLPhotoEditMutableModel setEffectFilterVersion:];
-[PLPhotoEditMutableModel setSmartBWStatistics:];
-[PLPhotoEditMutableModel setBrightnessLevelOffset:];
-[PLPhotoEditMutableModel setContrastLevelOffset:];
-[PLPhotoEditMutableModel setExposureLevelOffset:];
-[PLPhotoEditMutableModel setHighlightsLevelOffset:];
-[PLPhotoEditMutableModel setShadowsLevelOffset:];
-[PLPhotoEditMutableModel setBlackPointLevelOffset:];
-[PLPhotoEditMutableModel setLocalLightLevelOffset:];
-[PLPhotoEditMutableModel setColorContrastLevelOffset:];
-[PLPhotoEditMutableModel setColorVibrancyLevelOffset:];
-[PLPhotoEditMutableModel setColorCastLevelOffset:];
-[PLPhotoEditMutableModel setSmartBWLevel:];
-[PLPhotoEditMutableModel setSmartBWEnabled:];
-[PLPhotoEditMutableModel setBwStrengthLevelOffset:];
-[PLPhotoEditMutableModel setBwNeutralGammaLevelOffset:];
-[PLPhotoEditMutableModel setBwToneLevelOffset:];
-[PLPhotoEditMutableModel setBwHueLevelOffset:];
-[PLPhotoEditMutableModel setBwGrainLevelOffset:];

@end

@interface PLPhotoEditPFDataConverter : NSObject <PLPhotoEditDataImporter, PLPhotoEditDataExporter>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLPhotoEditPFDataConverter _formatVersion];
+[PLPhotoEditPFDataConverter canInterpretDataWithFormatIdentifier:formatVersion:];
+[PLPhotoEditPFDataConverter debugDescriptionForPhotoEditData:formatIdentifier:formatVersion:];
+[PLPhotoEditPFDataConverter _knownFormatIdentifiers];
+[PLPhotoEditPFDataConverter _knownFormatVersions];
+[PLPhotoEditPFDataConverter _validateValueTypesForKeys:requiredKeys:inDictionary:error:];
+[PLPhotoEditPFDataConverter _supportLevelForSettings:typesForKnownKeys:requiredKeys:];
+[PLPhotoEditPFDataConverter _filtersForLegacyAutoEnhanceSettingsDictionary:];
+[PLPhotoEditPFDataConverter validateAdjustmentsEnvelope:];
+[PLPhotoEditPFDataConverter _supportedAdjustments];
+[PLPhotoEditPFDataConverter _validStatisticsValueTypes];
+[PLPhotoEditPFDataConverter _sanitizeDictionary:];
+[PLPhotoEditPFDataConverter _settingsDictionaryForLegacyAutoEnhanceFilters:];
+[PLPhotoEditPFDataConverter dataFromPhotoEditModel:outFormatIdentifier:outFormatVersion:exportProperties:];
+[PLPhotoEditPFDataConverter loadPhotoEditData:formatIdentifier:formatVersion:intoModel:importProperties:];

@end

@interface PLPhotoEditPersistenceManager : NSObject

/* instance methods */
-[PLPhotoEditPersistenceManager canInterpretDataWithFormatIdentifier:formatVersion:];
-[PLPhotoEditPersistenceManager debugDescriptionForPhotoEditData:formatIdentifier:formatVersion:];
-[PLPhotoEditPersistenceManager _allConverterClasses];
-[PLPhotoEditPersistenceManager _allImporterClasses];
-[PLPhotoEditPersistenceManager _latestExporterClass];
-[PLPhotoEditPersistenceManager debugDescriptionForAdjustmentData:];
-[PLPhotoEditPersistenceManager dataFromPhotoEditModel:outFormatIdentifier:outFormatVersion:exportProperties:];
-[PLPhotoEditPersistenceManager loadPhotoEditData:formatIdentifier:formatVersion:intoModel:importProperties:];

@end

@interface PLPhotoEditRenderer : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" __renderingQueue;
    @"CIContext" _generatingCIContext;
    @"CIContext" _drawingCIContext;
    @"EAGLContext" _lastUsedEAGLContext;
    @"CIFilter" _effectFilter;
    @"CIFilter" _smartToneFilter;
    @"CIFilter" _localLightFilter;
    @"CIFilter" _smartColorFilter;
    @"CIFilter" _smartBWFilter;
    @"CIFilter" _faceBalanceFilter;
    @"CIFilter" _redEyeFilter;
    @"CIImage" _cachedEditedImage;
    @"PLPhotoEditModel" _photoEditModelInCachedEditedImage;
    @"NSDictionary" __smartToneAdjustments;
    d _smartToneLevelInCachedAdjustments;
    @"NSDictionary" _smartToneStatisticsInCachedAdjustments;
    @"NSDictionary" __smartColorAdjustments;
    d _smartColorLevelInCachedAdjustments;
    @"NSDictionary" _smartColorStatisticsInCachedAdjustments;
    @"NSDictionary" __smartBWAdjustments;
    d _smartBWLevelInCachedAdjustments;
    @"NSDictionary" _smartBWStatisticsInCachedAdjustments;
    @"CIImage" _originalImage;
    @"PLPhotoEditModel" _photoEditModel;
    Q _renderMode;
    q _smartFiltersCubeSize;
}

@property (T@"CIImage",&,N,V_originalImage) originalImage;
@property (T@"PLPhotoEditModel",&,N,V_photoEditModel) photoEditModel;
@property (TQ,N,V_renderMode) renderMode;
@property (Tq,N,V_smartFiltersCubeSize) smartFiltersCubeSize;
@property (T@"CIImage",R,&,N) outputImage;
@property (T{CGSize=dd},R,N) outputImageSize;
@property (Td,R,N) smartToneBaseBrightness;
@property (Td,R,N) smartToneBaseContrast;
@property (Td,R,N) smartToneBaseExposure;
@property (Td,R,N) smartToneBaseHighlights;
@property (Td,R,N) smartToneBaseShadows;
@property (Td,R,N) smartToneBaseBlackPoint;
@property (Td,R,N) smartToneBaseLocalLight;
@property (Td,R,N) smartColorBaseContrast;
@property (Td,R,N) smartColorBaseVibrancy;
@property (Td,R,N) smartColorBaseCast;
@property (Td,R,N) smartBWBaseStrength;
@property (Td,R,N) smartBWBaseNeutralGamma;
@property (Td,R,N) smartBWBaseTone;
@property (Td,R,N) smartBWBaseHue;
@property (Td,R,N) smartBWBaseGrain;

/* class methods */
+[PLPhotoEditRenderer newImageDataFromCGImage:withCompressionQuality:metadataSourceImageURL:preserveRegionsInMetadata:];
+[PLPhotoEditRenderer _editedImagePropertiesFromOriginalImageProperties:preserveRegions:];
+[PLPhotoEditRenderer currentDeviceShouldAllowLocalLight];

/* instance methods */
-[PLPhotoEditRenderer init];
-[PLPhotoEditRenderer dealloc];
-[PLPhotoEditRenderer outputImage];
-[PLPhotoEditRenderer _invalidateCachedFilters];
-[PLPhotoEditRenderer _imageByApplyingEditsToImage:];
-[PLPhotoEditRenderer _handleAssetDidLoadForVideoComposition:withCompletionHandler:];
-[PLPhotoEditRenderer _newOutputColorSpace];
-[PLPhotoEditRenderer _imageByApplyingEdits:toImage:randomSeed:isVideoFrame:];
-[PLPhotoEditRenderer _editedGeometryImageWithBaseImage:];
-[PLPhotoEditRenderer _smartToneAdjustments];
-[PLPhotoEditRenderer _smartColorAdjustments];
-[PLPhotoEditRenderer _smartBWAdjustments];
-[PLPhotoEditRenderer _isOrientationMirrored];
-[PLPhotoEditRenderer _editedImage];
-[PLPhotoEditRenderer _newCGImageFromEditedCIImage:];
-[PLPhotoEditRenderer _renderingQueue];
-[PLPhotoEditRenderer _smartBWBaseValueForKey:defaultValue:];
-[PLPhotoEditRenderer newEditedImage];
-[PLPhotoEditRenderer originalImage];
-[PLPhotoEditRenderer renderMode];
-[PLPhotoEditRenderer smartFiltersCubeSize];
-[PLPhotoEditRenderer prepareVideoCompositionForAsset:completionHandler:];
-[PLPhotoEditRenderer setRenderMode:];
-[PLPhotoEditRenderer outputImageSize];
-[PLPhotoEditRenderer setOriginalImage:];
-[PLPhotoEditRenderer setPhotoEditModel:];
-[PLPhotoEditRenderer photoEditModel];
-[PLPhotoEditRenderer setSmartFiltersCubeSize:];
-[PLPhotoEditRenderer drawEditedImageInContext:inRect:viewportWidth:viewportHeight:];
-[PLPhotoEditRenderer createEditedImageWithCompletion:];
-[PLPhotoEditRenderer generateEditedImageDataWithCompressionQuality:metadataSourceImageURL:completionHandler:];
-[PLPhotoEditRenderer _videoEditModel];
-[PLPhotoEditRenderer smartToneBaseBrightness];
-[PLPhotoEditRenderer smartToneBaseContrast];
-[PLPhotoEditRenderer smartToneBaseExposure];
-[PLPhotoEditRenderer smartToneBaseHighlights];
-[PLPhotoEditRenderer smartToneBaseShadows];
-[PLPhotoEditRenderer smartToneBaseBlackPoint];
-[PLPhotoEditRenderer smartToneBaseLocalLight];
-[PLPhotoEditRenderer smartColorBaseContrast];
-[PLPhotoEditRenderer smartColorBaseVibrancy];
-[PLPhotoEditRenderer smartColorBaseCast];
-[PLPhotoEditRenderer smartBWBaseStrength];
-[PLPhotoEditRenderer smartBWBaseNeutralGamma];
-[PLPhotoEditRenderer smartBWBaseTone];
-[PLPhotoEditRenderer smartBWBaseHue];
-[PLPhotoEditRenderer smartBWBaseGrain];

@end

@interface PLPhotoEditTempDataConverter : NSObject <PLPhotoEditDataImporter>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLPhotoEditTempDataConverter canInterpretDataWithFormatIdentifier:formatVersion:];
+[PLPhotoEditTempDataConverter debugDescriptionForPhotoEditData:formatIdentifier:formatVersion:];
+[PLPhotoEditTempDataConverter loadPhotoEditData:formatIdentifier:formatVersion:intoModel:importProperties:];

@end

@interface PLPhotoEffect : NSObject {
    /* instance variables */
    @"NSString" _filterIdentifier;
    @"NSString" _displayName;
    @"NSString" _CIFilterName;
}

@property (T@"NSString",R,C,N,V_filterIdentifier) filterIdentifier;
@property (T@"NSString",R,C,N,V_displayName) displayName;
@property (T@"NSString",R,C,N,V_CIFilterName) CIFilterName;
@property (Tq,R,N) latestVersion;

/* class methods */
+[PLPhotoEffect effectWithCIFilterName:];
+[PLPhotoEffect _effectWithIdentifier:CIFilterName:displayName:];
+[PLPhotoEffect isEffectWithIdentifier:equalToEffectWithIdentifier:];
+[PLPhotoEffect isEffectNoneForIdentifier:];
+[PLPhotoEffect effectWithIdentifier:];
+[PLPhotoEffect allEffects];
+[PLPhotoEffect indexOfEffectWithIdentifier:];

/* instance methods */
-[PLPhotoEffect description];
-[PLPhotoEffect displayName];
-[PLPhotoEffect CIFilterName];
-[PLPhotoEffect newEffectFilter];
-[PLPhotoEffect filterIdentifier];
-[PLPhotoEffect latestVersion];

@end

@interface PLPhotoLibrary : NSObject {
    /* instance variables */
    B _listeningForITunesSyncing;
    B _isTransient;
    Q _pendingTransactions;
    ^{__CFDictionary=} _allPhotos;
    i _databaseMigrationKind;
    @"NSMutableArray" _transactionCompletionHandlers;
    @"PLGenericAlbum" _allImportedPhotosAlbum;
    @"PLGenericAlbum" _lastImportedPhotosAlbum;
    @"NSCalendar" _exifConversionCalendar;
    @"NSMutableDictionary" _photoStreamAlbumsByStreamID;
    @"NSMutableArray" _photoStreamAlbums;
    @"NSSet" _imageFileExtensions;
    @"NSSet" _rawImageFileExtensions;
    @"NSSet" _audioFileExtensions;
    @"NSSet" _extraVideoExtensions;
    Q _lastFetchedGPSCount;
    Q _insertedCountSinceLastFetchedGPSCount;
    Q _deletedCountSinceLastFetchedGPSCount;
    Q _newlyCompleteWithGPS;
    @"PLManagedAlbum" _cameraRollAlbum;
    @"PLFetchingAlbum" _userLibraryAlbum;
    @"PLFetchingAlbum" _cameraSessionAlbum;
    @"PLManagedAlbumList" _rootAlbumList;
    @"PLManagedFolder" _rootFolder;
    @"NSString" _cachedName;
    @"PLManagedObjectContext" managedObjectContext;
}

@property (T@"PLManagedObjectContext",&,N,VmanagedObjectContext) managedObjectContext;
@property (T@"PLFetchingAlbum",R,&,N) userLibraryAlbum;
@property (T@"PLManagedAlbumList",R,&,N) rootAlbumList;
@property (T@"PLManagedFolder",R,&,N) rootFolder;
@property (T@"NSArray",R,C,N) albums;
@property (T@"NSArray",R,C,N) userAlbums;
@property (T@"NSArray",R,C,N) imagePickerAlbums;
@property (T@"NSArray",R,C,N) wallpaperAlbums;
@property (T@"NSArray",R,C,N) importAlbums;
@property (T@"NSArray",R,C,N) eventAlbums;
@property (T@"NSArray",R,C,N) faceAlbums;
@property (T@"NSArray",R,C,N) placeAlbums;
@property (T@"NSObject<PLAlbumProtocol>",R,C,N) favoritesAlbum;
@property (T@"NSArray",R,C,N) photoStreamAlbums;
@property (T@"NSArray",R,C,N) photoStreamAlbumsForPreferences;

/* class methods */
+[PLPhotoLibrary isRunningInStoreDemoMode];
+[PLPhotoLibrary deletedMemoryUUIDsFilePath];
+[PLPhotoLibrary sharedStreamsSize];
+[PLPhotoLibrary lightweightReimportPhotoCloudSharingDataDirectory];
+[PLPhotoLibrary photoCloudSharingCacheDataDirectory];
+[PLPhotoLibrary photoMetadataDirectoryURL];
+[PLPhotoLibrary fileReservationForFileAtPath:exclusive:];
+[PLPhotoLibrary performAndWaitOnTransientLibraryWithName:block:];
+[PLPhotoLibrary performOnTransientLibraryWithPriority:name:block:];
+[PLPhotoLibrary setSqliteErrorAndExitIfNecessary];
+[PLPhotoLibrary crashRecoveryIndicatorFilePaths:];
+[PLPhotoLibrary _enqeueRecoveryJob:];
+[PLPhotoLibrary opportunisticTaskIsolationQueue];
+[PLPhotoLibrary defaultUnverifiedFaceCountThreshold];
+[PLPhotoLibrary photoLibraryIsObtainable];
+[PLPhotoLibrary photoDataDirectory];
+[PLPhotoLibrary setApplicationIsWildcat:];
+[PLPhotoLibrary _doFilesystemImportIfNeededWithMOC:reason:];
+[PLPhotoLibrary photoCloudSharingDataDirectory];
+[PLPhotoLibrary photoDataCachesDirectory];
+[PLPhotoLibrary dcimDirectoryURL];
+[PLPhotoLibrary _inq_createPhotoStreamAlbumStreamID:inLibrary:];
+[PLPhotoLibrary takingVideoIndicatorFilePath];
+[PLPhotoLibrary takingPhotoIndicatorFilePath];
+[PLPhotoLibrary imageWriterIndicatorFilePath];
+[PLPhotoLibrary libraryAvailableIndicatorState];
+[PLPhotoLibrary pathToAssetsToAlbumsMapping];
+[PLPhotoLibrary iTunesSyncedAssetsDirectory];
+[PLPhotoLibrary mediaFilesDirectoryURL];
+[PLPhotoLibrary persistedAlbumDataDirectoryURL];
+[PLPhotoLibrary setLibraryAvailableIndicatorState:];
+[PLPhotoLibrary postGlobalPhotoLibraryAvailableNotification];
+[PLPhotoLibrary repairSingletonObjects];
+[PLPhotoLibrary migrationIndicatorFilePath];
+[PLPhotoLibrary momentAnalysisNeededFilePath];
+[PLPhotoLibrary forceSoftResetSyncPath];
+[PLPhotoLibrary disableICloudPhotosFilePath];
+[PLPhotoLibrary enableICloudPhotosFilePath];
+[PLPhotoLibrary updateICloudPhotosMarkerForEnable:];
+[PLPhotoLibrary setCameraRollCountedInQuota:];
+[PLPhotoLibrary isICloudPhotosPaused];
+[PLPhotoLibrary setPauseMarker:];
+[PLPhotoLibrary isEnableICloudPhotos];
+[PLPhotoLibrary isDisableICloudPhotos];
+[PLPhotoLibrary isForceSoftResetSync];
+[PLPhotoLibrary cplEnableMarkerFilePath];
+[PLPhotoLibrary cplDownloadFinishedMarkerFilePath];
+[PLPhotoLibrary pauseICloudPhotosFilePath];
+[PLPhotoLibrary dupeAnalysisNeededFilePath];
+[PLPhotoLibrary libraryAvailableIndicatorFilePath];
+[PLPhotoLibrary streamsLibraryUpdatingExpiredIndicatorFilePath];
+[PLPhotoLibrary _dataProtectionIndicatorFilePath];
+[PLPhotoLibrary _dataMigratorFinishedFilePath];
+[PLPhotoLibrary photoDataDirectoryURL];
+[PLPhotoLibrary photoDataCPLDirectory];
+[PLPhotoLibrary persistedFaceDataDirectoryURL];
+[PLPhotoLibrary allPersistedDirectoryURLs];
+[PLPhotoLibrary removeFaceMetadataAtURL:includingPeople:];
+[PLPhotoLibrary processWithID:canReadSandboxForPath:];
+[PLPhotoLibrary processWithID:canWriteSandboxForPath:];
+[PLPhotoLibrary sqliteErrorIndicatorFilePath];
+[PLPhotoLibrary createSqliteErrorIndicatorFile];
+[PLPhotoLibrary iTunesSyncedFaceAlbumThumbnailsDirectory];
+[PLPhotoLibrary iTunesSyncedFaceDataDirectory];
+[PLPhotoLibrary iTunesPhotosDirectory];
+[PLPhotoLibrary iTunesSyncedAssetMetadataThumbnailsDirectory];
+[PLPhotoLibrary iTunesSyncedAssetSmallThumbnailsDirectory];
+[PLPhotoLibrary resetSyncedAssetsDCIMDirectory];
+[PLPhotoLibrary photoMetadataDirectoryURLForMediaInMainDirectory:];
+[PLPhotoLibrary photoMutationsDirectory];
+[PLPhotoLibrary photoStreamsDataDirectory];
+[PLPhotoLibrary isDupeAnalysisNeeded];
+[PLPhotoLibrary isDataMigratorFinished];
+[PLPhotoLibrary setDataMigratorFinished:];
+[PLPhotoLibrary syncInfoPath];
+[PLPhotoLibrary refreshCachedCountsOnAssetsContainerClass:inContext:withPredicate:];
+[PLPhotoLibrary _updateAssetCountKeyPath:withPendingCountKeyPath:inContext:];
+[PLPhotoLibrary isApplicationWildcat];
+[PLPhotoLibrary handlePossibleCoreDataError:];
+[PLPhotoLibrary recoverFromCrashIfNeeded];
+[PLPhotoLibrary disableOpportunisticTasks:];
+[PLPhotoLibrary areOpportunisticTasksDisabled];
+[PLPhotoLibrary isSafeToRecoverAfterCrash];
+[PLPhotoLibrary unverifiedFaceCountThreshold];
+[PLPhotoLibrary setUnverifiedFaceCountThreshold:];
+[PLPhotoLibrary updateUnverifiedFaceCountThreshold];
+[PLPhotoLibrary setPhotoStreamEnabled:];
+[PLPhotoLibrary setCloudAlbumSharingEnabled:];
+[PLPhotoLibrary photoCloudSharingMetadataDirectory];
+[PLPhotoLibrary lightweightReimportPhotoCloudSharingAssetDirectoryForAlbumWithCloudGUID:cloudPersonID:];
+[PLPhotoLibrary lightweightReimportPhotoCloudSharingAssetFileNameWithCloudAssetGUID:type:];
+[PLPhotoLibrary assetsDataDirectory];
+[PLPhotoLibrary createPhotoStreamAlbumWithStreamID:inLibrary:];
+[PLPhotoLibrary createPhotoStreamAlbumWithStreamID:completionHandler:];
+[PLPhotoLibrary setMigratorIsBusy:];
+[PLPhotoLibrary setImageWriterIsBusy:];
+[PLPhotoLibrary setVideoCaptureIsBusy:];
+[PLPhotoLibrary setTakingPhotoIsBusy:];
+[PLPhotoLibrary setMomentAnalysisNeeded:];
+[PLPhotoLibrary isMomentAnalysisNeeded];
+[PLPhotoLibrary forceSoftResetSync];
+[PLPhotoLibrary setDisableICloudPhotos:];
+[PLPhotoLibrary setEnableICloudPhotos:];
+[PLPhotoLibrary setICloudPhotosEnabled:];
+[PLPhotoLibrary pauseTime];
+[PLPhotoLibrary setDupeAnalysisNeeded:];
+[PLPhotoLibrary setDataProtectionComplete:];
+[PLPhotoLibrary isDataProtectionComplete];
+[PLPhotoLibrary videosPath];
+[PLPhotoLibrary photoDataCPLDerivativeDirectory];
+[PLPhotoLibrary photoDataCPLLibraryIdentifier];
+[PLPhotoLibrary photoDataCPLResourceDestinationDirectoryWithIdentifier:];
+[PLPhotoLibrary cplAssetsDirectoryURL];
+[PLPhotoLibrary dcimDirectory];
+[PLPhotoLibrary simpleDCIMDirectory];
+[PLPhotoLibrary processCanReadSandboxForPath:];
+[PLPhotoLibrary processCanWriteSandboxForPath:];
+[PLPhotoLibrary initializeGraphicsServices];
+[PLPhotoLibrary canSaveVideoToCameraRoll:];
+[PLPhotoLibrary isAlbumSynced:];
+[PLPhotoLibrary delayedRefreshCachedCountsInAlbumIDs:];
+[PLPhotoLibrary refreshCachedCountsOnAllAssetContainersInContext:];
+[PLPhotoLibrary updateAssetPlayShareViewCountsInContext:];
+[PLPhotoLibrary updateAlbumKeyAssetsInContext:withPredicate:];
+[PLPhotoLibrary scheduleUserInitiatedAnalysisForAssets:];
+[PLPhotoLibrary _assetsLibrary_disableSharedPhotoStreamsSupport];
+[PLPhotoLibrary _assetsLibrary_isSharedPhotoStreamsSupportEnabled];
+[PLPhotoLibrary CloudPhotoLibrarySize];
+[PLPhotoLibrary performTransactionAndWaitOnTransientLibraryWithName:block:];
+[PLPhotoLibrary _operationQueueForPriority:];
+[PLPhotoLibrary _statusDescriptionForQueue:];
+[PLPhotoLibrary queueStatusDescription];
+[PLPhotoLibrary performOnTransientLibraryWithPriority:name:block:completionHandler:];
+[PLPhotoLibrary _assetsdQueueingMode];
+[PLPhotoLibrary _enqueueOperationWithName:priority:block:];
+[PLPhotoLibrary _activateStatusTimer];
+[PLPhotoLibrary sharedPhotoLibrary];
+[PLPhotoLibrary photoDataMiscDirectory];
+[PLPhotoLibrary photoOutboundSharingTmpDirectoryURL];
+[PLPhotoLibrary isStreamsLibraryUpdatingExpired];
+[PLPhotoLibrary setStreamsLibraryUpdatingExpired:];
+[PLPhotoLibrary syncedAlbumSubtitleStringFormat];

/* instance methods */
-[PLPhotoLibrary init];
-[PLPhotoLibrary dealloc];
-[PLPhotoLibrary name];
-[PLPhotoLibrary _init];
-[PLPhotoLibrary isTransient];
-[PLPhotoLibrary initWithName:];
-[PLPhotoLibrary performBlockAndWait:];
-[PLPhotoLibrary performBlock:];
-[PLPhotoLibrary managedObjectContext];
-[PLPhotoLibrary performTransactionAndWait:];
-[PLPhotoLibrary existingObjectWithID:error:];
-[PLPhotoLibrary performBlock:withPriority:];
-[PLPhotoLibrary _loadDatabase:];
-[PLPhotoLibrary concurrencyType];
-[PLPhotoLibrary setManagedObjectContext:];
-[PLPhotoLibrary _hasAtLeastOneItem:];
-[PLPhotoLibrary _batchDeleteAssets:inManagedObjectContext:withReason:];
-[PLPhotoLibrary rootAlbumList];
-[PLPhotoLibrary allPhotoStreamPhotosAlbum];
-[PLPhotoLibrary photoStreamAlbumsForPreferences];
-[PLPhotoLibrary _filterAlbums:toTrashableAlbums:deletableAlbums:otherAlbums:];
-[PLPhotoLibrary _userDeleteAlbums:];
-[PLPhotoLibrary _userApplyTrashedState:toAlbums:];
-[PLPhotoLibrary photoStreamAlbums];
-[PLPhotoLibrary assetWithUUID:inContainer:];
-[PLPhotoLibrary _filterAssets:toTrashableAssets:deletableAssets:otherAssets:];
-[PLPhotoLibrary _userDeleteAssets:withReason:];
-[PLPhotoLibrary _userApplyTrashedState:toAssets:];
-[PLPhotoLibrary globalValueForKey:];
-[PLPhotoLibrary setGlobalValue:forKey:];
-[PLPhotoLibrary _deleteObsoleteMetadataFiles];
-[PLPhotoLibrary _safeSave:];
-[PLPhotoLibrary _calculatePendingItemCountsAfterOTARestoreWithMangedObjectContext:];
-[PLPhotoLibrary _allAssetsForDeletion:];
-[PLPhotoLibrary _removeSyncedAlbumsInTransactionWithManagedObjectContext:];
-[PLPhotoLibrary _fetchCompleteAssetIDsWithSavedAssetType:context:];
-[PLPhotoLibrary _shouldCreateDatabase];
-[PLPhotoLibrary _linkAsideAlbumMetadataForOTARestore];
-[PLPhotoLibrary prepareDatabaseForOTAAssetsPhase];
-[PLPhotoLibrary deleteITunesSyncedContentWithReason:];
-[PLPhotoLibrary _recreateItemsFromMetadataAtDirectoryURLs:];
-[PLPhotoLibrary _enumerateFilesAtURLs:withBlock:];
-[PLPhotoLibrary rootFolder];
-[PLPhotoLibrary _deleteEmptyImportAlbumsWithAddedAlbums:];
-[PLPhotoLibrary _removeOldFaceMetadataAsync];
-[PLPhotoLibrary _enumerateFilesAtURL:withBlock:];
-[PLPhotoLibrary allImportedPhotosAlbumCreateIfNeeded:];
-[PLPhotoLibrary lastImportedPhotosAlbumCreateIfNeeded:];
-[PLPhotoLibrary _updateHasAtLeastOnePhotoWithGPSWithInsertedCount:deletedCount:updatedAssets:];
-[PLPhotoLibrary allPhotosAlbum];
-[PLPhotoLibrary iPadAllPhotosAlbum];
-[PLPhotoLibrary newImageForPhoto:format:];
-[PLPhotoLibrary newImageForPhoto:format:allowPlaceholder:outImageProperties:outDeliveredPlaceholder:];
-[PLPhotoLibrary addSidecarFileInfo:toAsset:atIndex:];
-[PLPhotoLibrary _processPhotoIrisSidecarIfNecessary:forAsset:];
-[PLPhotoLibrary addSidecarFileToAsset:atIndex:sidecarURL:withFilename:originalFilename:compressedSize:captureDate:modificationDate:uniformTypeIdentifier:];
-[PLPhotoLibrary priorityForFileExtension:];
-[PLPhotoLibrary _loadFileExtensionInformation];
-[PLPhotoLibrary isNonRawImageFileExtension:];
-[PLPhotoLibrary isRawImageFileExtension:];
-[PLPhotoLibrary isVideoFileExtension:];
-[PLPhotoLibrary isAudioFileExtension:];
-[PLPhotoLibrary cleanupFilesAfteriTunesSyncBeforeDate:];
-[PLPhotoLibrary syncProgressAlbum];
-[PLPhotoLibrary imagePickerAlbums];
-[PLPhotoLibrary getPhotoCount:videoCount:excludeTrashed:excludeInvisible:excludeCloudShared:];
-[PLPhotoLibrary otaRestoreProgressAlbum];
-[PLPhotoLibrary filesystemImportProgressAlbum];
-[PLPhotoLibrary _hasIncompleteAsset];
-[PLPhotoLibrary hasCompletedRestorePostProcessing];
-[PLPhotoLibrary _hasPendingAssetsIgnoreiTunes:];
-[PLPhotoLibrary isReadyForCloudPhotoLibrary];
-[PLPhotoLibrary _isOTARestoreFinished];
-[PLPhotoLibrary incompleteRestoreProcesses];
-[PLPhotoLibrary hasCompletedMomentAnalysis];
-[PLPhotoLibrary _checkMomentAnalysisCompletion];
-[PLPhotoLibrary performTransaction:completionHandler:withPriority:];
-[PLPhotoLibrary testForRecoveryInBackground];
-[PLPhotoLibrary flushDCIMAlbums];
-[PLPhotoLibrary flushPhotoStreamAlbums];
-[PLPhotoLibrary flushAlbums];
-[PLPhotoLibrary clientApplicationWillEnterForeground];
-[PLPhotoLibrary photoLibraryCorruptNotification];
-[PLPhotoLibrary hasAtLeastOnePhoto];
-[PLPhotoLibrary deleteFailedInMemoryCameraAsset:];
-[PLPhotoLibrary deleteAllImages];
-[PLPhotoLibrary eventWithName:andImportSessionIdentifier:];
-[PLPhotoLibrary memoryWithUuid:];
-[PLPhotoLibrary userAlbums];
-[PLPhotoLibrary wallpaperAlbums];
-[PLPhotoLibrary importAlbums];
-[PLPhotoLibrary eventAlbums];
-[PLPhotoLibrary faceAlbums];
-[PLPhotoLibrary placeAlbums];
-[PLPhotoLibrary userTrashAlbums:];
-[PLPhotoLibrary userUntrashAlbums:];
-[PLPhotoLibrary userExpungeAlbums:];
-[PLPhotoLibrary albumListForAlbumOfKind:];
-[PLPhotoLibrary favoritesAlbum];
-[PLPhotoLibrary eventAlbumContainingPhoto:];
-[PLPhotoLibrary countOfLocalAlbumsContainingAssets:assetsInSomeAlbumCount:];
-[PLPhotoLibrary objectWithObjectID:];
-[PLPhotoLibrary userTrashAssets:];
-[PLPhotoLibrary addToKnownPhotoStreamAlbums:];
-[PLPhotoLibrary removeFromKnownPhotoStreamAlbums:];
-[PLPhotoLibrary lastImportSessionUUID];
-[PLPhotoLibrary setLastImportSessionUUID:];
-[PLPhotoLibrary assetURLForPhoto:extension:];
-[PLPhotoLibrary assetURLForPhoto:];
-[PLPhotoLibrary assetURLForManagedPhoto:];
-[PLPhotoLibrary albumFromGroupURL:];
-[PLPhotoLibrary cleanupAfterImportAllDCIMAssets];
-[PLPhotoLibrary cleanupModelForDataMigrationPurgeMissingSharedAndSynced];
-[PLPhotoLibrary cleanupForStoreDemoMode];
-[PLPhotoLibrary managedObjectWithObjectID:];
-[PLPhotoLibrary managedObjectContextStoreUUID];
-[PLPhotoLibrary needsMigration];
-[PLPhotoLibrary recreateAlbumsFromMetadata];
-[PLPhotoLibrary recreateFacesFromMetadata];
-[PLPhotoLibrary allImportedPhotosAlbum];
-[PLPhotoLibrary lastImportedPhotosAlbum];
-[PLPhotoLibrary resetCachedImportAlbumsIfNeededForAlbum:];
-[PLPhotoLibrary hasAtLeastOnePhotoWithGPS];
-[PLPhotoLibrary _updateWithInsertedAssetsCount:deletedCount:updatedAssets:];
-[PLPhotoLibrary syncedAlbums];
-[PLPhotoLibrary editableAlbumCount];
-[PLPhotoLibrary allPhotosAlbumIfExists];
-[PLPhotoLibrary iPadAllPhotosAlbumIfExists];
-[PLPhotoLibrary imageForFormat:forAsset:];
-[PLPhotoLibrary dataForPhoto:format:width:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:];
-[PLPhotoLibrary modifyDCIMEntryForPhoto:];
-[PLPhotoLibrary addDCIMEntryAtFileURL:toEvent:sidecarFileInfo:progress:importSessionIdentifier:isImported:previewImage:thumbnailImage:savedAssetType:replacementUUID:publicGlobalUUID:extendedInfo:thumbnailsData:withUUID:ignoreEmbeddedMetadata:isPlaceholder:];
-[PLPhotoLibrary masterURLFromSidecarURLs:];
-[PLPhotoLibrary masterFilenameFromSidecarFileInfo:];
-[PLPhotoLibrary isImageFileExtension:];
-[PLPhotoLibrary hasPhotoWithFileCreationDate:fileName:fileSize:];
-[PLPhotoLibrary processSyncSaveJob:albumMap:];
-[PLPhotoLibrary albumsForContentMode:];
-[PLPhotoLibrary librarySizes];
-[PLPhotoLibrary deleteExpiredTrashBinObjects];
-[PLPhotoLibrary numberOfCPLSupportedAssetsOfKind:includingTrashedSinceDate:];
-[PLPhotoLibrary numberOfUnpushedAssetsOfKind:];
-[PLPhotoLibrary performTransactionAndWait:completionHandler:];
-[PLPhotoLibrary withDispatchGroup:performBlock:];
-[PLPhotoLibrary performBlock:completionHandler:withPriority:];
-[PLPhotoLibrary _withDispatchGroup:synchronously:priority:name:shouldSave:performTransaction:completionHandler:];
-[PLPhotoLibrary performTransaction:withPriority:];
-[PLPhotoLibrary withDispatchGroup:performTransaction:];
-[PLPhotoLibrary withDispatchGroup:performTransaction:completionHandler:];
-[PLPhotoLibrary hasAtLeastOneItem];
-[PLPhotoLibrary albumListForContentMode:];
-[PLPhotoLibrary hasITunesSyncedContent];
-[PLPhotoLibrary iTunesSyncedContentInfo];
-[PLPhotoLibrary performTransaction:];
-[PLPhotoLibrary performBlock:completionHandler:];
-[PLPhotoLibrary photoFromAssetURL:];
-[PLPhotoLibrary copyAssetToCameraRoll:];
-[PLPhotoLibrary getPhotoCount:videoCount:];
-[PLPhotoLibrary performBlockAndWait:completionHandler:];
-[PLPhotoLibrary userLibraryAlbum];
-[PLPhotoLibrary albums];
-[PLPhotoLibrary duplicatePhotoStreamPhotosForPhotos:];
-[PLPhotoLibrary userUntrashAssets:];
-[PLPhotoLibrary userExpungeAssets:];
-[PLPhotoLibrary performTransaction:completionHandler:];
-[PLPhotoLibrary initWithTransientContext:name:];
-[PLPhotoLibrary deleteAllDiagnosticFiles:];
-[PLPhotoLibrary addCompletionHandlerToCurrentTransaction:];
-[PLPhotoLibrary assetWithUUID:];
-[PLPhotoLibrary albumWithUuid:];
-[PLPhotoLibrary syncProgressAlbumsIgnoreiTunes:];

@end

@interface PLPhotoLibraryImageSource : PLImageSource {
    /* instance variables */
    i _imageFormat;
}

@property (Ti,R,N) imageFormat;

/* instance methods */
-[PLPhotoLibraryImageSource isEqual:];
-[PLPhotoLibraryImageSource hash];
-[PLPhotoLibraryImageSource description];
-[PLPhotoLibraryImageSource sourceIdentifier];
-[PLPhotoLibraryImageSource imageFormat];
-[PLPhotoLibraryImageSource newImageForAsset:createMetadata:];
-[PLPhotoLibraryImageSource initWithImageFormat:];

@end

@interface PLPhotoLibraryShouldReloadNotification : PLChangeNotification

/* instance methods */
-[PLPhotoLibraryShouldReloadNotification name];
-[PLPhotoLibraryShouldReloadNotification userInfo];
-[PLPhotoLibraryShouldReloadNotification object];
-[PLPhotoLibraryShouldReloadNotification initNotification];

@end

@interface PLPhotoLibraryUsabilityCriteriaDataSource : NSOrderedSet <PLPersonClusterUsabilityCriteriaDataSource> {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLPhotoLibraryUsabilityCriteriaDataSource performBlockAndWait:];
-[PLPhotoLibraryUsabilityCriteriaDataSource fetchResults];
-[PLPhotoLibraryUsabilityCriteriaDataSource fetchUnverifiedPersonsSortedByFaceCount];
-[PLPhotoLibraryUsabilityCriteriaDataSource fetchVerifiedPersonsCount];
-[PLPhotoLibraryUsabilityCriteriaDataSource initWithPhotoLibrary:];

@end

@interface PLPhotoLibraryUsabilityCriteriaPreferences : NSObject <PLPersonClusterUsabilityPreferences>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,N) unverifiedFaceCountThreshold;
@property (TQ,R,N) maxUnverifiedClusters;

/* instance methods */
-[PLPhotoLibraryUsabilityCriteriaPreferences unverifiedFaceCountThreshold];
-[PLPhotoLibraryUsabilityCriteriaPreferences setUnverifiedFaceCountThreshold:];
-[PLPhotoLibraryUsabilityCriteriaPreferences maxUnverifiedClusters];

@end

@interface PLPhotoLibraryUsabilityCriteriaResults : NSObject <PLPersonClusterUsabilityCriteriaResults> {
    /* instance variables */
    @"NSArray" _unverifiedPersons;
    Q _verifiedPersonsCount;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLPhotoLibraryUsabilityCriteriaResults countOfUnverifiedPersons];
-[PLPhotoLibraryUsabilityCriteriaResults countOfVerifiedPersons];
-[PLPhotoLibraryUsabilityCriteriaResults faceCountOfUnverifiedPersonAtIndex:];
-[PLPhotoLibraryUsabilityCriteriaResults initWithUnverifiedPersons:verifiedPersonsCount:];

@end

@interface PLPhotoSharingHelper : NSObject

/* class methods */
+[PLPhotoSharingHelper deleteCloudSharedAlbumFromServer:];
+[PLPhotoSharingHelper deleteCloudSharedAssetsFromServer:inSharedAlbum:];
+[PLPhotoSharingHelper clearCachedAccountState];
+[PLPhotoSharingHelper accountSettingsChanged];
+[PLPhotoSharingHelper photosPreferencesChanged];
+[PLPhotoSharingHelper sharingPersonID];
+[PLPhotoSharingHelper forgetSharingPersonID:];
+[PLPhotoSharingHelper removeCloudSharingDirectories:];
+[PLPhotoSharingHelper _transactionWithName:];
+[PLPhotoSharingHelper publishCloudSharedAlbumToServer:];
+[PLPhotoSharingHelper enqueueCloudSharedAssetsForPublishToServer:inSharedAlbum:];
+[PLPhotoSharingHelper publishCloudSharedCommentToServer:];
+[PLPhotoSharingHelper _resetServerSideConfigurationDictionary];
+[PLPhotoSharingHelper retryOutstandingActivities];
+[PLPhotoSharingHelper updateSharedAlbumsCachedServerConfigurationLimits];
+[PLPhotoSharingHelper _pathToServerConfigurationCache];
+[PLPhotoSharingHelper serverSideConfigurationDictionary];
+[PLPhotoSharingHelper _serverLimitValueForKey:withDefaultResult:];
+[PLPhotoSharingHelper maxOwnedStreams];
+[PLPhotoSharingHelper maxSubscribedStreams];
+[PLPhotoSharingHelper hasReachedLimitOfOwnedStreamsInLibrary:];
+[PLPhotoSharingHelper hasReachedLimitOfSubscribedStreamsInLibrary:];
+[PLPhotoSharingHelper _localizationKeyForAssets:];
+[PLPhotoSharingHelper writeAlbumNameBreadCrumb:forAlbumGUID:isUpload:];
+[PLPhotoSharingHelper debugAutoAcceptInvitation];
+[PLPhotoSharingHelper resetAllLocalState];
+[PLPhotoSharingHelper trackUploadBatchSize:];
+[PLPhotoSharingHelper writeUploadDebugBreadcrumbForAssetCollections:state:error:];
+[PLPhotoSharingHelper unsubscribeFromAlbum:];
+[PLPhotoSharingHelper _phoneInvitationFailureFile];
+[PLPhotoSharingHelper _processPhoneFailuresQueue];
+[PLPhotoSharingHelper temporaryVideoPathForCollectionGUID:];
+[PLPhotoSharingHelper temporaryVideoPosterFramePathForCollectionGUID:];
+[PLPhotoSharingHelper videoPosterFrameDimension];
+[PLPhotoSharingHelper temporarySmallVideoDerivativePathForCollectionGUID:];
+[PLPhotoSharingHelper temporaryLargeVideoDerivativePathForCollectionGUID:];
+[PLPhotoSharingHelper derivedAssetSmallDimensionLimitForType:];
+[PLPhotoSharingHelper intervalBetweenAlbumPolls];
+[PLPhotoSharingHelper _derivativeExistsForAsset:cloudPlaceholderKind:];
+[PLPhotoSharingHelper downloadNotificationForAssetwithUUID:cloudPlaceholderKind:];
+[PLPhotoSharingHelper _recentlyRequestedDownloadAsset:cloudPlaceholderKind:];
+[PLPhotoSharingHelper _downloadRequestQueue];
+[PLPhotoSharingHelper intervalBetweenPolls];
+[PLPhotoSharingHelper isBreadcrumbDebugEnabled];
+[PLPhotoSharingHelper directoryPathForUploadActivityForAlbumGUID:create:];
+[PLPhotoSharingHelper directoryPathForDownloadActivityForAlbumGUID:create:];
+[PLPhotoSharingHelper prefixForBreadcrumbState:];
+[PLPhotoSharingHelper accountMatchesEmail:];
+[PLPhotoSharingHelper pollForAlbumListUpdates];
+[PLPhotoSharingHelper initializeMSPlatform];
+[PLPhotoSharingHelper streamdVideoCache];
+[PLPhotoSharingHelper maxNumDerivativesToDownloadPerPush];
+[PLPhotoSharingHelper updateLocalAlbumMetadataForMSASAlbum:info:];
+[PLPhotoSharingHelper updateCloudSharedAlbumMetadataOnServer:];
+[PLPhotoSharingHelper updateCloudSharedAlbumPublicURLStateOnServer:];
+[PLPhotoSharingHelper updateCloudSharedAlbumMultipleContributorsStateOnServer:];
+[PLPhotoSharingHelper isCellularConnection];
+[PLPhotoSharingHelper requestVideoPlaybackURLForAsset:videoType:completion:];
+[PLPhotoSharingHelper registerIdleStateChangeObserverWithToken:handler:];
+[PLPhotoSharingHelper unregisterIdleStateChangeObserverWithToken:];
+[PLPhotoSharingHelper sendPendingInvitationsForNewlyCreatedAlbum:];
+[PLPhotoSharingHelper removeSubscribers:fromOwnedAlbum:];
+[PLPhotoSharingHelper refreshSubscriberListForAlbumGUID:];
+[PLPhotoSharingHelper hasPhoneInvitationForAlbum:];
+[PLPhotoSharingHelper savePhoneInvitationFailuresForPhoneNumber:inAlbum:];
+[PLPhotoSharingHelper handlePhoneInvitationFailuresWithCompletionBlock:];
+[PLPhotoSharingHelper deleteCommentWithGUIDFromServer:];
+[PLPhotoSharingHelper videoDerivativesForAssetCollection:withSpecifications:];
+[PLPhotoSharingHelper derivativesForMasterAsset:withSpecifications:];
+[PLPhotoSharingHelper temporaryDerivativePathForCollectionGUID:];
+[PLPhotoSharingHelper temporaryThumbnailPathForCollectionGUID:];
+[PLPhotoSharingHelper derivedAssetSizeForMasterSizeWidth:height:derivativeType:withSpecificationInfo:];
+[PLPhotoSharingHelper markAlbumGUIDAsViewed:clearUnseenAssetsCount:];
+[PLPhotoSharingHelper markCommentsForAssetCollectionWithGUID:asViewedWithLastViewedDate:];
+[PLPhotoSharingHelper checkServerModelForAlbum:];
+[PLPhotoSharingHelper prioritizeDownloadsForAlbumGUID:];
+[PLPhotoSharingHelper downloadAsset:cloudPlaceholderKind:shouldPrioritize:shouldExtendTimer:];
+[PLPhotoSharingHelper applicationIsInForeground:];
+[PLPhotoSharingHelper isMstreamdBusyPerformingSharingActivityWithCompletionBlock:];
+[PLPhotoSharingHelper countOfAssetsInMstreamdSharingDownloadQueueWithCompletionBlock:];
+[PLPhotoSharingHelper purgeableSpace];
+[PLPhotoSharingHelper purgeSpace:];
+[PLPhotoSharingHelper writeDownloadDebugBreadcrumbForAsset:albumGUID:content:state:error:];
+[PLPhotoSharingHelper deleteDebugBreadcrumbsForAlbumGUID:];
+[PLPhotoSharingHelper debugAlwaysStreamSharedVideos];
+[PLPhotoSharingHelper debugDownloadThumbnailsOnly];
+[PLPhotoSharingHelper debugDownloadMetadataOnly];
+[PLPhotoSharingHelper debugDownloadAllDerivatives];
+[PLPhotoSharingHelper maxVideoLengthForPublishing];
+[PLPhotoSharingHelper maxCharactersPerComment];
+[PLPhotoSharingHelper maxSubscribersPerStream];
+[PLPhotoSharingHelper sharedStreamsExplictlyDisabled];
+[PLPhotoSharingHelper maxAssetsPerStream];
+[PLPhotoSharingHelper maxCommentsPerAsset];
+[PLPhotoSharingHelper sharedStreamsUIEnabled];
+[PLPhotoSharingHelper sharedStreamsEnabled];
+[PLPhotoSharingHelper sharingEmail];
+[PLPhotoSharingHelper canSetUserCloudSharedLiked:forAssets:error:];
+[PLPhotoSharingHelper canAcceptPendingInvitationForAlbum:error:];
+[PLPhotoSharingHelper acceptPendingInvitationForAlbum:completionHandler:];
+[PLPhotoSharingHelper declinePendingInvitationForAlbum:];
+[PLPhotoSharingHelper deleteLocalAlbumsForMSASAlbumsWithGUIDs:];
+[PLPhotoSharingHelper markPendingInvitationAsSpamForAlbum:completionHandler:];
+[PLPhotoSharingHelper canCreateStreamInPhotoLibrary:error:];

@end

@interface PLPhotoStreamAlbum : PLManagedAlbum

@property (T@"NSString",&,N) personID;

/* class methods */
+[PLPhotoStreamAlbum entityInManagedObjectContext:];
+[PLPhotoStreamAlbum photoStreamAlbumWithStreamID:inPhotoLibrary:createIfNeeded:];
+[PLPhotoStreamAlbum keyPathsForValuesAffectingPersonID];
+[PLPhotoStreamAlbum entityName];

/* instance methods */
-[PLPhotoStreamAlbum personID];
-[PLPhotoStreamAlbum setPersonID:];
-[PLPhotoStreamAlbum addAssetOrderedByDataTaken:];
-[PLPhotoStreamAlbum enforceImageLimitIfNecessary];
-[PLPhotoStreamAlbum awakeFromInsert];
-[PLPhotoStreamAlbum shouldDeleteWhenEmpty];

@end

@interface PLPhotoStreamsHelper : NSObject {
    /* instance variables */
    B _appHasPolledOnceThisForegroundSession;
}

/* class methods */
+[PLPhotoStreamsHelper iCloudServiceAccount];
+[PLPhotoStreamsHelper publishBreadcrumbsPath];
+[PLPhotoStreamsHelper writeBreadcrumbContent:forHashString:];
+[PLPhotoStreamsHelper canInitiateDistributedPhotoStreamDeletionForAssetUUID:];
+[PLPhotoStreamsHelper sharedPhotoStreamsHelper];
+[PLPhotoStreamsHelper photoStreamsEnabled];

/* instance methods */
-[PLPhotoStreamsHelper init];
-[PLPhotoStreamsHelper dealloc];
-[PLPhotoStreamsHelper initiateDeletionOfPhotoStreamAssets:];
-[PLPhotoStreamsHelper initiateDeletionOfOriginalAssets:];
-[PLPhotoStreamsHelper clearCachedAccountState];
-[PLPhotoStreamsHelper photoStreamsPublishStreamID];
-[PLPhotoStreamsHelper savePhotoStreamMetadata:forAsset:];
-[PLPhotoStreamsHelper enqueueAssetForPSPublishing:assetHash:fullPath:fileSize:type:reenqueueCount:publicGlobalUUID:];
-[PLPhotoStreamsHelper resetMstreamdStateForPersonID:];
-[PLPhotoStreamsHelper cleanupPhotoStreamMetadataForAssetsWithUUIDs:forStreamID:];
-[PLPhotoStreamsHelper pollForNewSubscriptionContent];
-[PLPhotoStreamsHelper shouldUploadVideos];
-[PLPhotoStreamsHelper _clearPhotoStreamAccountSettings];
-[PLPhotoStreamsHelper imageLimitsByAssetType];
-[PLPhotoStreamsHelper isValidUploadAsset:type:fileSize:];
-[PLPhotoStreamsHelper _serverIntegerLimitForKey:debugDefaultKey:];
-[PLPhotoStreamsHelper psHashAsString:];
-[PLPhotoStreamsHelper maxPixelSizeForDerivative];
-[PLPhotoStreamsHelper pathToSavedMetadataForAssetHash:streamID:createIntermediateDirs:];
-[PLPhotoStreamsHelper dequeueAssetsForPSPublishing:];
-[PLPhotoStreamsHelper psHashForData:];
-[PLPhotoStreamsHelper lastPhotoStreamUpdateDate];
-[PLPhotoStreamsHelper removeBreadcrumbsForHashString:];
-[PLPhotoStreamsHelper writeWillEnqueueBreadcrumbForHash:imagePath:];
-[PLPhotoStreamsHelper writeDidEnqueueBreadcrumbForHash:imagePath:];
-[PLPhotoStreamsHelper writeDidPublishBreadcrumbforHash:imagePath:];
-[PLPhotoStreamsHelper shouldPublishScreenShots];
-[PLPhotoStreamsHelper imageLimitForOwnStream];
-[PLPhotoStreamsHelper imageLimitForFriendStream];
-[PLPhotoStreamsHelper friendsLimit];
-[PLPhotoStreamsHelper temporaryPathForRecentlyUploadedAsset:];
-[PLPhotoStreamsHelper derivedAssetSizeForMasterSizeWidth:height:];
-[PLPhotoStreamsHelper derivedAssetForMasterAsset:];
-[PLPhotoStreamsHelper resetServerState];
-[PLPhotoStreamsHelper enumerateMasterHashesAndPublicGlobalUUIDsForAssets:withBlock:];
-[PLPhotoStreamsHelper _accountStoreDidChange:];
-[PLPhotoStreamsHelper resume_mstreamd:];
-[PLPhotoStreamsHelper pause_mstreamd];
-[PLPhotoStreamsHelper pollForNewSubscriptionContentOncePerAppForegroundSession];
-[PLPhotoStreamsHelper _appDidEnterBackground:];

@end

@interface PLPhotosStateLog : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_group>" _group;
    @"PLPhotoLibrary" _photoLibrary;
}

@property (T@"NSObject<OS_dispatch_group>",R,&,N,V_group) group;
@property (T@"PLPhotoLibrary",R,&,N) photoLibrary;

/* instance methods */
-[PLPhotosStateLog init];
-[PLPhotosStateLog dealloc];
-[PLPhotosStateLog group];
-[PLPhotosStateLog _logAssets:forAlbum:indent:];
-[PLPhotosStateLog logAlbum:index:indent:completeMetadata:printAssets:];
-[PLPhotosStateLog compressFileFromPath:toPath:];
-[PLPhotosStateLog copyFilesMatching:andExcluding:fromPath:toPath:usingCompression:];
-[PLPhotosStateLog logMoments];
-[PLPhotosStateLog logAlbumLists];
-[PLPhotosStateLog logAllAlbums];
-[PLPhotosStateLog logAssetCounts];
-[PLPhotosStateLog logDescription:];
-[PLPhotosStateLog createSnapshot];
-[PLPhotosStateLog photoLibrary];
-[PLPhotosStateLog initWithPhotoLibrary:];

@end

@interface PLPlaceholderThumbnailManager : NSObject {
    /* instance variables */
    @"NSCache" _placeholderDataCache;
    @"NSCache" _placeholderImageCache;
    @"NSObject<OS_dispatch_queue>" _isolation;
}

/* class methods */
+[PLPlaceholderThumbnailManager sharedManager];

/* instance methods */
-[PLPlaceholderThumbnailManager init];
-[PLPlaceholderThumbnailManager dealloc];
-[PLPlaceholderThumbnailManager placeholderDataForFormat:photoImageSize:width:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:];
-[PLPlaceholderThumbnailManager newPlaceholderImageForFormat:photoImageSize:];
-[PLPlaceholderThumbnailManager _cacheKeyForFormat:photoImageSize:];
-[PLPlaceholderThumbnailManager _placeholderImage];

@end

@interface PLPreheatItem : NSObject {
    /* instance variables */
    i _format;
    q _imageType;
    {CGSize="width"d"height"d} _optimalSourcePixelSize;
    @"NSString" _assetUUID;
    B _CPLPrefetching;
    @"NSObject<OS_dispatch_queue>" _CPLPrefetchingIsolationQueue;
    @"NSString" _CPLPrefetchingDoneToken;
    i _CPLNotifyRegistrationToken;
    B _CPLPrefetchingCancelled;
    @"NSObject<OS_dispatch_group>" _CPLPrefetchingWaitGroup;
    i _prefetchCount;
    B _didCompleteCPLPrefetchingWithSuccessOrError;
    B _CPLPrefetchingWasCancelled;
    i _bestFormat;
    @"NSString" _virtualCPLTaskIdentifier;
}

@property (Ti,R,N,V_format) format;
@property (Ti,N,V_bestFormat) bestFormat;
@property (Tq,R,N,V_imageType) imageType;
@property (T{CGSize=dd},R,N,V_optimalSourcePixelSize) optimalSourcePixelSize;
@property (T@"NSString",R,C,N,V_assetUUID) assetUUID;
@property (TB,R,N,V_CPLPrefetching) CPLPrefetching;
@property (T@"NSObject<OS_dispatch_group>",R,&,N,V_CPLPrefetchingWaitGroup) CPLPrefetchingWaitGroup;
@property (T@"NSString",&,V_virtualCPLTaskIdentifier) virtualCPLTaskIdentifier;
@property (TB,V_didCompleteCPLPrefetchingWithSuccessOrError) didCompleteCPLPrefetchingWithSuccessOrError;
@property (TB,V_CPLPrefetchingWasCancelled) CPLPrefetchingWasCancelled;

/* instance methods */
-[PLPreheatItem dealloc];
-[PLPreheatItem description];
-[PLPreheatItem format];
-[PLPreheatItem isCancelled];
-[PLPreheatItem assetUUID];
-[PLPreheatItem optimalSourcePixelSize];
-[PLPreheatItem cachedImageIfAvailable:];
-[PLPreheatItem addImageHandler:];
-[PLPreheatItem virtualCPLTaskIdentifier];
-[PLPreheatItem setVirtualCPLTaskIdentifier:];
-[PLPreheatItem CPLPrefetching];
-[PLPreheatItem initForCPLPrefetchingWithAssetUUID:format:];
-[PLPreheatItem incrementPrefetchCount];
-[PLPreheatItem decrementPrefetchCount];
-[PLPreheatItem resetPrefetchCount];
-[PLPreheatItem hasPrefetchCount];
-[PLPreheatItem bestFormat];
-[PLPreheatItem setBestFormat:];
-[PLPreheatItem imageType];
-[PLPreheatItem CPLPrefetchingWaitGroup];
-[PLPreheatItem didCompleteCPLPrefetchingWithSuccessOrError];
-[PLPreheatItem setDidCompleteCPLPrefetchingWithSuccessOrError:];
-[PLPreheatItem CPLPrefetchingWasCancelled];
-[PLPreheatItem setCPLPrefetchingWasCancelled:];
-[PLPreheatItem cancelPreheatRequestWithCompletionHandler:];
-[PLPreheatItem cachedImage:];
-[PLPreheatItem startPreheatRequestWithCompletionHandler:];

@end

@interface PLProgressStack : NSObject {
    /* instance variables */
    B notifyUsingAssetsdNotificationCenter;
    f currentMultiplier;
    f currentTotal;
    @ delegate;
    @"NSMutableArray" multipliers;
    @"NSString" mediaPathString;
}

@property (T@,N,Vdelegate) delegate;
@property (Tf,N,VcurrentMultiplier) currentMultiplier;
@property (T@"NSMutableArray",&,N,Vmultipliers) multipliers;
@property (Tf,N,VcurrentTotal) currentTotal;
@property (TB,N,VnotifyUsingAssetsdNotificationCenter) notifyUsingAssetsdNotificationCenter;
@property (T@"NSString",&,N,VmediaPathString) mediaPathString;

/* class methods */
+[PLProgressStack unarchiveFromDictionary:];

/* instance methods */
-[PLProgressStack setDelegate:];
-[PLProgressStack dealloc];
-[PLProgressStack delegate];
-[PLProgressStack pop];
-[PLProgressStack initWithDelegate:];
-[PLProgressStack setCurrentMediaPath:];
-[PLProgressStack setCurrentMultiplier:];
-[PLProgressStack setMultipliers:];
-[PLProgressStack multipliers];
-[PLProgressStack currentTotal];
-[PLProgressStack currentMultiplier];
-[PLProgressStack setCurrentTotal:];
-[PLProgressStack setMediaPathString:];
-[PLProgressStack totalProgress:];
-[PLProgressStack notifyUsingAssetsdNotificationCenter];
-[PLProgressStack mediaPathString];
-[PLProgressStack setNotifyUsingAssetsdNotificationCenter:];
-[PLProgressStack push:];
-[PLProgressStack popAndUpdate];
-[PLProgressStack archiveToDictionary];
-[PLProgressStack updateProgress:];

@end

@interface PLPropertyListFilter : NSObject

/* class methods */
+[PLPropertyListFilter _filterDictionary:block:];
+[PLPropertyListFilter _filterArray:block:];
+[PLPropertyListFilter canEncodeInPropertyList:];
+[PLPropertyListFilter filterPropertyList:block:];
+[PLPropertyListFilter filterPropertyList:];
+[PLPropertyListFilter filterPropertyListNoData:];

@end

@interface PLPropertyListFromDataTransformer : NSValueTransformer

/* class methods */
+[PLPropertyListFromDataTransformer transformedValueClass];
+[PLPropertyListFromDataTransformer allowsReverseTransformation];

/* instance methods */
-[PLPropertyListFromDataTransformer reverseTransformedValue:];
-[PLPropertyListFromDataTransformer transformedValue:];

@end

@interface PLPublishCloudSharedAssetsJob : PLCloudSharingJob {
    /* instance variables */
    B _isNewAlbum;
    @"NSString" _publishAlbumCloudGUID;
    @"NSArray" _originalAssetUUIDs;
    @"NSArray" _stillImageOnlyAssetUUIDs;
    @"NSDictionary" _trimmedVideoPathInfo;
    @"NSString" _batchCommentText;
}

@property (T@"NSString",&,N,V_publishAlbumCloudGUID) publishAlbumCloudGUID;
@property (T@"NSArray",&,N,V_originalAssetUUIDs) originalAssetUUIDs;
@property (T@"NSArray",&,N,V_stillImageOnlyAssetUUIDs) stillImageOnlyAssetUUIDs;
@property (T@"NSDictionary",&,N,V_trimmedVideoPathInfo) trimmedVideoPathInfo;
@property (TB,N,V_isNewAlbum) isNewAlbum;
@property (T@"NSString",&,N,V_batchCommentText) batchCommentText;

/* class methods */
+[PLPublishCloudSharedAssetsJob publishBatchOfOriginalAssets:toSharedAlbum:withAssetsSharingInfos:trimmedVideoPathInfo:isNewAlbum:batchCommentText:];

/* instance methods */
-[PLPublishCloudSharedAssetsJob dealloc];
-[PLPublishCloudSharedAssetsJob description];
-[PLPublishCloudSharedAssetsJob run];
-[PLPublishCloudSharedAssetsJob encodeToXPCObject:];
-[PLPublishCloudSharedAssetsJob initFromXPCObject:connection:];
-[PLPublishCloudSharedAssetsJob executeDaemonOperation];
-[PLPublishCloudSharedAssetsJob runDaemonSide];
-[PLPublishCloudSharedAssetsJob daemonOperation];
-[PLPublishCloudSharedAssetsJob shouldArchiveXPCToDisk];
-[PLPublishCloudSharedAssetsJob setOriginalAssetUUIDs:];
-[PLPublishCloudSharedAssetsJob setStillImageOnlyAssetUUIDs:];
-[PLPublishCloudSharedAssetsJob setPublishAlbumCloudGUID:];
-[PLPublishCloudSharedAssetsJob setBatchCommentText:];
-[PLPublishCloudSharedAssetsJob setTrimmedVideoPathInfo:];
-[PLPublishCloudSharedAssetsJob publishAlbumCloudGUID];
-[PLPublishCloudSharedAssetsJob originalAssetUUIDs];
-[PLPublishCloudSharedAssetsJob stillImageOnlyAssetUUIDs];
-[PLPublishCloudSharedAssetsJob batchCommentText];
-[PLPublishCloudSharedAssetsJob trimmedVideoPathInfo];
-[PLPublishCloudSharedAssetsJob isNewAlbum];
-[PLPublishCloudSharedAssetsJob setIsNewAlbum:];

@end

@interface PLQuickActionManager : NSObject <PLCameraPreviewWellImageChangeObserver> {
    /* instance variables */
    B __mostRecentPhotoIsInvalid;
    @"NSData" __cachedMostRecentPhotoData;
    @"SBSApplicationShortcutService" __appShortcutService;
    # __SBSApplicationShortcutServiceClass;
    # __SBSApplicationShortcutItemClass;
    # __SBSApplicationShortcutCustomImageIconClass;
}

@property (T@"NSData",&,N,S_setCachedMostRecentPhotoData:,V__cachedMostRecentPhotoData) _cachedMostRecentPhotoData;
@property (TB,N,S_setMostRecentPhotoIsInvalid:,V__mostRecentPhotoIsInvalid) _mostRecentPhotoIsInvalid;
@property (T@"SBSApplicationShortcutService",&,N,S_setAppShortcutService:,V__appShortcutService) _appShortcutService;
@property (T#,&,N,S_setSBSApplicationShortcutServiceClass:,V__SBSApplicationShortcutServiceClass) _SBSApplicationShortcutServiceClass;
@property (T#,&,N,S_setSBSApplicationShortcutItemClass:,V__SBSApplicationShortcutItemClass) _SBSApplicationShortcutItemClass;
@property (T#,&,N,S_setSBSApplicationShortcutCustomImageIconClass:,V__SBSApplicationShortcutCustomImageIconClass) _SBSApplicationShortcutCustomImageIconClass;

/* class methods */
+[PLQuickActionManager sharedManager];

/* instance methods */
-[PLQuickActionManager init];
-[PLQuickActionManager dealloc];
-[PLQuickActionManager cameraPreviewWellImageDidChange:];
-[PLQuickActionManager _setSBSApplicationShortcutItemClass:];
-[PLQuickActionManager _SBSApplicationShortcutItemClass];
-[PLQuickActionManager _setSBSApplicationShortcutServiceClass:];
-[PLQuickActionManager _SBSApplicationShortcutServiceClass];
-[PLQuickActionManager _setSBSApplicationShortcutCustomImageIconClass:];
-[PLQuickActionManager _SBSApplicationShortcutCustomImageIconClass];
-[PLQuickActionManager _setAppShortcutService:];
-[PLQuickActionManager rebuildQuickActionForLocaleChanges:];
-[PLQuickActionManager buildQuickActionItems];
-[PLQuickActionManager _setMostRecentPhotoIsInvalid:];
-[PLQuickActionManager _cachedMostRecentPhotoData];
-[PLQuickActionManager _mostRecentPhotoIsInvalid];
-[PLQuickActionManager _setCachedMostRecentPhotoData:];
-[PLQuickActionManager _userHasPhotos];
-[PLQuickActionManager _buildMostRecentPhotoQuickAction];
-[PLQuickActionManager _buildFavoritesQuickAction];
-[PLQuickActionManager _buildOneYearAgoQuickAction];
-[PLQuickActionManager _buildSearchQuickAction];
-[PLQuickActionManager _appShortcutService];
-[PLQuickActionManager _userHasPhotosFromLastYear];
-[PLQuickActionManager _shortcutImageNamed:];

@end

@interface PLQuotaRequest : AARequest {
    /* instance variables */
    @"NSString" _authToken;
    @"NSString" _personID;
}

/* instance methods */
-[PLQuotaRequest dealloc];
-[PLQuotaRequest urlRequest];
-[PLQuotaRequest initWithURLString:authToken:personID:];

@end

@interface PLRectValueFromDataTransformer : NSValueTransformer

/* class methods */
+[PLRectValueFromDataTransformer transformedValueClass];
+[PLRectValueFromDataTransformer allowsReverseTransformation];

/* instance methods */
-[PLRectValueFromDataTransformer reverseTransformedValue:];
-[PLRectValueFromDataTransformer transformedValue:];

@end

@interface PLRelationshipOrderKeyManager : NSObject {
    /* instance variables */
    @"PLPhotoLibrary" _photoLibrary;
    @"PLPhotoLibrary" _locationsPhotoLibrary;
    @"NSMutableDictionary" _locationsCache;
    @"NSMutableDictionary" _enqueuedFolderAlbumsOrderValueUpdates;
    @"NSMutableDictionary" _enqueuedAlbumAssetsOrderValueUpdates;
    @"NSObject<OS_dispatch_queue>" _locationsCacheQueue;
    B _hasStashedLocationValues;
    B _conflictDetected;
}

@property (TB,R,N,V_hasStashedLocationValues) hasStashedLocationValues;
@property (TB,R,N,V_conflictDetected) conflictDetected;

/* class methods */
+[PLRelationshipOrderKeyManager sharedManager];

/* instance methods */
-[PLRelationshipOrderKeyManager init];
-[PLRelationshipOrderKeyManager dealloc];
-[PLRelationshipOrderKeyManager findIndexForAlbumWithID:newOrderValue:inFolderWithID:hasOrderValueConflictWithAlbumID:];
-[PLRelationshipOrderKeyManager getConflictResolutionOrderValuesForRelationship:onObjectWithID:atIndex:intoLower:higher:];
-[PLRelationshipOrderKeyManager stashFolderAlbumsLocationValue:forAlbumWithID:inFolderWithID:atIndex:];
-[PLRelationshipOrderKeyManager updateKeyAssetsForAlbums:inLibrary:completionHandler:];
-[PLRelationshipOrderKeyManager migration_updateLegacyOrderValuesForAssetsInAlbums:managedObjectContext:];
-[PLRelationshipOrderKeyManager migration_updateLegacyChildCollectionOrderKeysInFolder:];
-[PLRelationshipOrderKeyManager compareOrderKeyObject:withObject:];
-[PLRelationshipOrderKeyManager findIndexForAssetWithID:newOrderValue:inAlbumWithID:hasOrderValueConflictWithAssetID:];
-[PLRelationshipOrderKeyManager setConflictDetected:];
-[PLRelationshipOrderKeyManager stashAlbumAssetsLocationValue:forAssetWithID:inAlbumWithID:atIndex:];
-[PLRelationshipOrderKeyManager _updateOrderOfChildrenInParent:usingTransientOrders:];
-[PLRelationshipOrderKeyManager locationsPhotoLibrary];
-[PLRelationshipOrderKeyManager locationsManagedObjectContext];
-[PLRelationshipOrderKeyManager _locationsCache];
-[PLRelationshipOrderKeyManager _inq_orderingStateForRelationship:onObjectWithID:];
-[PLRelationshipOrderKeyManager _enqueuedFolderAlbumsOrderValueUpdates];
-[PLRelationshipOrderKeyManager _inq_stashLocationValue:forOrderedObjectWithID:inSourceObjectID:relationship:atIndex:usingStashDictionary:];
-[PLRelationshipOrderKeyManager _enqueuedAlbumAssetsOrderValueUpdates];
-[PLRelationshipOrderKeyManager _getAndResetEnqueuedOrderValueUpdatesForFolders:albums:conflictDetected:];
-[PLRelationshipOrderKeyManager updateAlbumAssetsUsingTransientOrdersByAlbumOID:inLibrary:];
-[PLRelationshipOrderKeyManager objectIDsAndOrderValuesForRelationship:onObjectWithID:];
-[PLRelationshipOrderKeyManager writeStashedLocationValuesInLibrary:error:];
-[PLRelationshipOrderKeyManager albumsAndOrderValuesForAsset:inManagedObjectContext:];
-[PLRelationshipOrderKeyManager parentFolderOrderValueForAlbum:inManagedObjectContext:];
-[PLRelationshipOrderKeyManager hasStashedLocationValues];
-[PLRelationshipOrderKeyManager conflictDetected];
-[PLRelationshipOrderKeyManager migration_sortedOrderKeysForAssetsInAlbum:usingMap:];
-[PLRelationshipOrderKeyManager migration_ensureValidOrderKey:usingOrderValuePropertyKey:];
-[PLRelationshipOrderKeyManager migration_fixupOrderKeys:usingOrderValuePropertyKey:enforceSingletonAlbumReservedKeySpace:];
-[PLRelationshipOrderKeyManager _migration_updateOrderKeysForAssetsInParentAlbum:childToOrderKeyMap:];
-[PLRelationshipOrderKeyManager _migration_updateOrderValuesForAssetsInAlbum:managedObjectContext:];
-[PLRelationshipOrderKeyManager photoLibrary];

@end

@interface PLRelationshipOrderingState : NSObject {
    /* instance variables */
    @ _oids;
    @ _foks;
    B _isMutable;
}

/* instance methods */
-[PLRelationshipOrderingState dealloc];
-[PLRelationshipOrderingState description];
-[PLRelationshipOrderingState initWithObjectIDs:orderValues:];
-[PLRelationshipOrderingState indexForObjectID:];
-[PLRelationshipOrderingState setOrderValue:forObjectID:atIndex:];
-[PLRelationshipOrderingState orderKeys];
-[PLRelationshipOrderingState objectIDs];
-[PLRelationshipOrderingState findIndexForObjectID:newOrderValue:hasOrderValueConflictWithObjectID:];

@end

@interface PLRemoteDiagnosticsClient : NSObject <NSXPCListenerDelegate> {
    /* instance variables */
    @"NSXPCConnection" _connection;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PLRemoteDiagnosticsClient _connectionForListenerEndpoint:];
+[PLRemoteDiagnosticsClient diagnosticsAgentWithErrorHandler:];

@end

@interface PLReplaceAssetsWithCameraRollCopiesJob : PLDaemonJob {
    /* instance variables */
    @"NSArray" _assets;
    @"PLManagedAlbum" _album;
    @"PLPhotoLibrary" _photoLibrary;
}

@property (T@"NSArray",C,N,V_assets) assets;
@property (T@"PLManagedAlbum",&,N,V_album) album;
@property (T@"PLPhotoLibrary",&,N,V_photoLibrary) photoLibrary;
@property (T@"PLManagedObjectContext",R,&,N) managedObjectContext;
@property (T@"NSPersistentStoreCoordinator",R,&,N) coordinator;

/* class methods */
+[PLReplaceAssetsWithCameraRollCopiesJob replaceAssets:withCameraRollCopiesInAlbum:];

/* instance methods */
-[PLReplaceAssetsWithCameraRollCopiesJob dealloc];
-[PLReplaceAssetsWithCameraRollCopiesJob run];
-[PLReplaceAssetsWithCameraRollCopiesJob managedObjectContext];
-[PLReplaceAssetsWithCameraRollCopiesJob setPhotoLibrary:];
-[PLReplaceAssetsWithCameraRollCopiesJob encodeToXPCObject:];
-[PLReplaceAssetsWithCameraRollCopiesJob initFromXPCObject:connection:];
-[PLReplaceAssetsWithCameraRollCopiesJob runDaemonSide];
-[PLReplaceAssetsWithCameraRollCopiesJob daemonOperation];
-[PLReplaceAssetsWithCameraRollCopiesJob coordinator];
-[PLReplaceAssetsWithCameraRollCopiesJob _cameraRollAssetDerivedFromAsset:];
-[PLReplaceAssetsWithCameraRollCopiesJob setAssets:];
-[PLReplaceAssetsWithCameraRollCopiesJob assets];
-[PLReplaceAssetsWithCameraRollCopiesJob album];
-[PLReplaceAssetsWithCameraRollCopiesJob setAlbum:];
-[PLReplaceAssetsWithCameraRollCopiesJob photoLibrary];

@end

@interface PLResourceChooser : NSObject

/* class methods */
+[PLResourceChooser fileReservationForLargeDisplayableImageFileForAsset:forceLarge:outFilePath:outImageType:];
+[PLResourceChooser _chooseFileReservationForLargeDisplayableImageFileForAsset:forceLarge:allowMetadataSnapshot:outFilePath:outImageType:];
+[PLResourceChooser fileReservationForLargeDisplayableImageFileForAsset:allowMetadataSnapshot:forceLarge:outFilePath:outImageType:];
+[PLResourceChooser _originalItemFromAllItems:];
+[PLResourceChooser _penultimateItemFromAllItems:];
+[PLResourceChooser _filteredArrayUsingPredicate:originalItems:nonMatchingItems:];
+[PLResourceChooser _itemMatchingFormat:allItems:acceptableSortedAlternatives:];
+[PLResourceChooser _chooseCloudResourceTypeForFormat:asset:optimalCPLResourceType:localCPLResourceType:localCPLResourceFilePath:fileReservation:];
+[PLResourceChooser _fileResourceTypeForCloudResourceType:hasAdjustments:requiresUnadjustedVersion:];
+[PLResourceChooser fileReservationForImageFileForAsset:format:outFilePath:outImageType:];
+[PLResourceChooser cloudResourceTypeForAsset:format:filePath:imageType:];

/* instance methods */
-[PLResourceChooser init];
-[PLResourceChooser dealloc];

@end

@interface PLRevGeoCompoundNameInfo : NSObject {
    /* instance variables */
    B _isContinuation;
    B _suffixWhenPrefixOnly;
    @"NSString" _namePrefix;
    @"NSArray" _sortedNames;
    @"NSString" _nameSuffix;
}

@property (T@"NSString",C,N,V_namePrefix) namePrefix;
@property (T@"NSArray",C,N,V_sortedNames) sortedNames;
@property (T@"NSString",C,N,V_nameSuffix) nameSuffix;
@property (TB,N,V_isContinuation) isContinuation;
@property (TB,N,V_suffixWhenPrefixOnly) suffixWhenPrefixOnly;
@property (T@"NSArray",R,C,N) localizedSortedNames;
@property (T@"NSString",R,C,N) localizedTitleForNameInfo;

/* class methods */
+[PLRevGeoCompoundNameInfo _localizedNameForName:];

/* instance methods */
-[PLRevGeoCompoundNameInfo dealloc];
-[PLRevGeoCompoundNameInfo description];
-[PLRevGeoCompoundNameInfo initWithDictionary:];
-[PLRevGeoCompoundNameInfo sortedNames];
-[PLRevGeoCompoundNameInfo dictionaryForInfo];
-[PLRevGeoCompoundNameInfo setSortedNames:];
-[PLRevGeoCompoundNameInfo setNamePrefix:];
-[PLRevGeoCompoundNameInfo setIsContinuation:];
-[PLRevGeoCompoundNameInfo setNameSuffix:];
-[PLRevGeoCompoundNameInfo setSuffixWhenPrefixOnly:];
-[PLRevGeoCompoundNameInfo localizedSortedNames];
-[PLRevGeoCompoundNameInfo namePrefix];
-[PLRevGeoCompoundNameInfo nameSuffix];
-[PLRevGeoCompoundNameInfo isContinuation];
-[PLRevGeoCompoundNameInfo suffixWhenPrefixOnly];
-[PLRevGeoCompoundNameInfo localizedTitleForNameInfo];

@end

@interface PLRevGeoLocationInfo : NSObject {
    /* instance variables */
    B _isValid;
    B _isHome;
    @"<GEOMapItemPrivate>" _geoMapItem;
    @"PLRevGeoCompoundNameInfo" _compoundNameInfo;
    @"PLRevGeoCompoundNameInfo" _compoundSecondaryNameInfo;
    @"NSString" _providerId;
    Q _providerVersion;
}

@property (TB,R,N,V_isValid) isValid;
@property (T@"<GEOMapItemPrivate>",&,N,V_geoMapItem) geoMapItem;
@property (T@"PLRevGeoCompoundNameInfo",&,N,V_compoundNameInfo) compoundNameInfo;
@property (T@"PLRevGeoCompoundNameInfo",&,N,V_compoundSecondaryNameInfo) compoundSecondaryNameInfo;
@property (TB,N,V_isHome) isHome;
@property (T@"NSString",R,C,N) countryCode;
@property (T@"NSString",&,N,V_providerId) providerId;
@property (TQ,N,V_providerVersion) providerVersion;

/* class methods */
+[PLRevGeoLocationInfo _newRevGeoLocationInfoFromData:];
+[PLRevGeoLocationInfo newDataFromRevGeoLocationInfo:];
+[PLRevGeoLocationInfo _namingOrderForAssetReverseGeoDescription];
+[PLRevGeoLocationInfo isValidFromData:];
+[PLRevGeoLocationInfo sortedNameAndAreaInfoComparatorWithHomeAtEnd:];
+[PLRevGeoLocationInfo qualityTypeForPointInCountryCode:withDataProviderId:];
+[PLRevGeoLocationInfo currentVersion];

/* instance methods */
-[PLRevGeoLocationInfo dealloc];
-[PLRevGeoLocationInfo description];
-[PLRevGeoLocationInfo isValid];
-[PLRevGeoLocationInfo localizedDescription];
-[PLRevGeoLocationInfo initWithData:];
-[PLRevGeoLocationInfo providerId];
-[PLRevGeoLocationInfo setProviderId:];
-[PLRevGeoLocationInfo countryCode];
-[PLRevGeoLocationInfo geoMapItem];
-[PLRevGeoLocationInfo compoundNameInfo];
-[PLRevGeoLocationInfo isHome];
-[PLRevGeoLocationInfo setCompoundNameInfo:];
-[PLRevGeoLocationInfo setCompoundSecondaryNameInfo:];
-[PLRevGeoLocationInfo setIsHome:];
-[PLRevGeoLocationInfo setProviderVersion:];
-[PLRevGeoLocationInfo dataForInfo];
-[PLRevGeoLocationInfo _addNameInfo:inPlaceInfoMap:totalPlaceCount:];
-[PLRevGeoLocationInfo setGeoMapItem:];
-[PLRevGeoLocationInfo providerVersion];
-[PLRevGeoLocationInfo compoundSecondaryNameInfo];

@end

@interface PLRevGeoPlace : NSObject {
    /* instance variables */
    [15@"NSMutableArray"] _placeTypeInfoMap;
    @"PLRevGeoPlaceAnnotation" _placeAnnotation;
    B _isHome;
}

@property (TB,N,V_isHome) isHome;

/* class methods */
+[PLRevGeoPlace sortedAdditionalPlaceInfoComparator];

/* instance methods */
-[PLRevGeoPlace init];
-[PLRevGeoPlace dealloc];
-[PLRevGeoPlace description];
-[PLRevGeoPlace initWithGEOMapItem:placeAnnotationData:];
-[PLRevGeoPlace bestPlaceInfoForOrderType:];
-[PLRevGeoPlace placeInfosForOrderType:];
-[PLRevGeoPlace isHome];
-[PLRevGeoPlace minimumAreaForOrderType:name:];
-[PLRevGeoPlace setIsHome:];
-[PLRevGeoPlace _mergeGEOMapItem:];
-[PLRevGeoPlace _placeInfosForOrderType:createIfNeeded:];
-[PLRevGeoPlace _dominantOrderTypeForPlaceType:lastOrderType:];
-[PLRevGeoPlace _newFilterSortedPlaceInfos:usingPlaceAnnotation:outFoundOrderType:outPreviousOrderType:];
-[PLRevGeoPlace _addPlaceName:placeInfo:forOrderType:];
-[PLRevGeoPlace _removePlacesInPlaceInfos:fromOrderType:];

@end

@interface PLRevGeoPlaceAnnotation : NSObject <NSCopying> {
    /* instance variables */
    i _placeLevel;
    @"NSString" _placeName;
}

@property (Ti,N,V_placeLevel) placeLevel;
@property (T@"NSString",&,N,V_placeName) placeName;

/* instance methods */
-[PLRevGeoPlaceAnnotation init];
-[PLRevGeoPlaceAnnotation dealloc];
-[PLRevGeoPlaceAnnotation description];
-[PLRevGeoPlaceAnnotation copyWithZone:];
-[PLRevGeoPlaceAnnotation initWithData:];
-[PLRevGeoPlaceAnnotation placeName];
-[PLRevGeoPlaceAnnotation placeLevel];
-[PLRevGeoPlaceAnnotation setPlaceLevel:];
-[PLRevGeoPlaceAnnotation setPlaceName:];

@end

@interface PLRevGeoPlaceInfo : NSObject {
    /* instance variables */
    @"NSMutableSet" _geoPlaceInfos;
    @"NSString" _placeName;
}

@property (T@"NSString",R,C,N,V_placeName) placeName;
@property (T@"NSSet",R,&,N,V_geoPlaceInfos) geoPlaceInfos;
@property (T@"NSNumber",R,&,N) minimumArea;

/* instance methods */
-[PLRevGeoPlaceInfo dealloc];
-[PLRevGeoPlaceInfo placeName];
-[PLRevGeoPlaceInfo minimumArea];
-[PLRevGeoPlaceInfo geoPlaceInfos];
-[PLRevGeoPlaceInfo initWithPlaceName:];
-[PLRevGeoPlaceInfo addPlaceInfo:];

@end

@interface PLRevGeoRepresentativeNameInfo : NSObject {
    /* instance variables */
    B _allEntriesAtHome;
    B _allEntriesMatchHomeForOrderType;
    B _addCountyIfNeeded;
    @"NSString" _name;
    Q _type;
    Q _matchingCount;
    @"NSMutableOrderedSet" _geoPlaces;
    @"NSMutableOrderedSet" _remainingGeoPlaces;
}

@property (T@"NSString",C,N,V_name) name;
@property (TQ,N,V_type) type;
@property (TQ,N,V_matchingCount) matchingCount;
@property (TB,N,V_allEntriesAtHome) allEntriesAtHome;
@property (TB,N,V_allEntriesMatchHomeForOrderType) allEntriesMatchHomeForOrderType;
@property (T@"NSMutableOrderedSet",R,N,V_geoPlaces) geoPlaces;
@property (T@"NSMutableOrderedSet",R,N,V_remainingGeoPlaces) remainingGeoPlaces;
@property (T@"NSString",R,C,N) localizedName;
@property (TB,N,V_addCountyIfNeeded) addCountyIfNeeded;
@property (T@"NSNumber",R,C,N) minimumArea;

/* instance methods */
-[PLRevGeoRepresentativeNameInfo dealloc];
-[PLRevGeoRepresentativeNameInfo description];
-[PLRevGeoRepresentativeNameInfo setName:];
-[PLRevGeoRepresentativeNameInfo name];
-[PLRevGeoRepresentativeNameInfo setType:];
-[PLRevGeoRepresentativeNameInfo type];
-[PLRevGeoRepresentativeNameInfo localizedName];
-[PLRevGeoRepresentativeNameInfo setMatchingCount:];
-[PLRevGeoRepresentativeNameInfo setAllEntriesAtHome:];
-[PLRevGeoRepresentativeNameInfo setAllEntriesMatchHomeForOrderType:];
-[PLRevGeoRepresentativeNameInfo geoPlaces];
-[PLRevGeoRepresentativeNameInfo addGeoPlaces:];
-[PLRevGeoRepresentativeNameInfo matchingCount];
-[PLRevGeoRepresentativeNameInfo allEntriesAtHome];
-[PLRevGeoRepresentativeNameInfo allEntriesMatchHomeForOrderType];
-[PLRevGeoRepresentativeNameInfo _typeKeyForOrderType:countryCode:];
-[PLRevGeoRepresentativeNameInfo _addResourceKeys:toTypeMap:forOrderType:countryCode:];
-[PLRevGeoRepresentativeNameInfo _administrativeAreaCode:supportedForOrderType:];
-[PLRevGeoRepresentativeNameInfo _currentLanguageSupportsModifiersForOrderType:];
-[PLRevGeoRepresentativeNameInfo _resourceKeysForOrderType:countryCode:administrativeAreaCode:];
-[PLRevGeoRepresentativeNameInfo initWithName:type:];
-[PLRevGeoRepresentativeNameInfo updateWithAddedNameInfo:];
-[PLRevGeoRepresentativeNameInfo addGeoPlace:];
-[PLRevGeoRepresentativeNameInfo clearGeoPlaces];
-[PLRevGeoRepresentativeNameInfo prepareRemainingGeoPlaces];
-[PLRevGeoRepresentativeNameInfo removeGeoPlacesFromRemaining:];
-[PLRevGeoRepresentativeNameInfo minimumArea];
-[PLRevGeoRepresentativeNameInfo remainingGeoPlaces];
-[PLRevGeoRepresentativeNameInfo addCountyIfNeeded];
-[PLRevGeoRepresentativeNameInfo setAddCountyIfNeeded:];

@end

@interface PLRotatedImage : UIImage {
    /* instance variables */
    B _wasRotated;
}

@property (TB,N,V_wasRotated) wasRotated;

/* instance methods */
-[PLRotatedImage wasRotated];
-[PLRotatedImage setWasRotated:];

@end

@interface PLSMetadataUtilities : NSObject

/* class methods */
+[PLSMetadataUtilities dictionaryFromManagedObject:excludeAttributes:includingRelationships:excludeRelationshipAttributes:andSubRelationships:];
+[PLSMetadataUtilities _normalizeObjectForJSON:];
+[PLSMetadataUtilities writeJSONData:toFile:];
+[PLSMetadataUtilities _writeJSONForObjectDetails:toFile:];
+[PLSMetadataUtilities _allAlbumsInPhotoLibrary:];
+[PLSMetadataUtilities _detailsForAsset:includingLocal:includingFingerprints:];
+[PLSMetadataUtilities _writeDetails:forEntityNamed:toFilepath:withDefaultFilename:];
+[PLSMetadataUtilities _detailsForAlbum:];
+[PLSMetadataUtilities _nameForAdjustmentType:];
+[PLSMetadataUtilities initializeJSONFileAtPath:];
+[PLSMetadataUtilities serializeJSONFromObjectDetails:ToPath:];
+[PLSMetadataUtilities allAssetsDetailsWriteToPath:includingLocal:includingFingerprints:forAlbumTitled:];
+[PLSMetadataUtilities allAlbumsDetailsWriteToPath:];

@end

@interface PLSceneClassification : PLManagedObject

@property (TI,D,N) sceneIdentifier;
@property (Td,D,N) confidence;
@property (T@"PLAdditionalAssetAttributes",&,D,N) assetAttributes;

/* class methods */
+[PLSceneClassification entityInManagedObjectContext:];
+[PLSceneClassification insertIntoPhotoLibrary:assetUUID:sceneIdentifier:confidence:];
+[PLSceneClassification batchFetchScenesByAssetUUIDWithAssetUUIDs:completion:];
+[PLSceneClassification entityName];

/* instance methods */
-[PLSceneClassification debugLogDescription];

@end

@interface PLSearchData : PLManagedObject

@property (T@"NSData",&,D,N) data;
@property (TB,D,N) valid;
@property (T@"PLManagedAsset",&,D,N) asset;

@end

@interface PLSearchIndexDateFormatter : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSDateFormatter" _dateFormatter;
    @"NSString" _yearFormat;
    @"NSString" _monthFormat;
    @"NSString" _displayFormat;
    @"NSString" _parseFormat;
    B _localeDidChange;
}

/* instance methods */
-[PLSearchIndexDateFormatter init];
-[PLSearchIndexDateFormatter dealloc];
-[PLSearchIndexDateFormatter _inqUpdateDateFormat:];
-[PLSearchIndexDateFormatter _inqSetupDateFormatter];
-[PLSearchIndexDateFormatter _inqNewLocalizedStringFromDate:];
-[PLSearchIndexDateFormatter newLocalizedStringFromYear:month:];
-[PLSearchIndexDateFormatter newLocalizedComponentsFromDate:includeMonth:];
-[PLSearchIndexDateFormatter newLocalizedStringFromDate:];
-[PLSearchIndexDateFormatter _localeDidChange:];

@end

@interface PLSearchIndexManager : NSObject {
    /* instance variables */
    @"PLSearchIndexDateFormatter" _dateFormatter;
    @"PLKeywordManager" _keywordManager;
    @"PLPhotoLibrary" _photoLibrary;
    @"PSIDatabase" _db;
    @"PLThrottleTimer" _throttleTimer;
    @"PLClientServerTransaction" _serverTransaction;
    @"NSString" _searchIndexDirectory;
    @"NSDictionary" _searchMetadata;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSDictionary" _uuidsToProcess;
    B _receivedUpdatesWhileIndexing;
    B _hasScheduledCloseIndex;
    B _hasValidSearchIndex;
    B _isTrackingRebuild;
    q _rebuildReason;
    q _updateState;
    B __indexing;
    @? __inqAfterIndexingDidIterate;
    @"NSCountedSet" __pauseReasons;
}

@property (TB,G_isIndexing,S_setIndexing:,V__indexing) _indexing;
@property (T@?,C,N,S_setInqAfterIndexingDidIterate:,V__inqAfterIndexingDidIterate) _inqAfterIndexingDidIterate;
@property (T@"NSCountedSet",R,C,N,V__pauseReasons) _pauseReasons;
@property (TQ,R) enqueuedUUIDsCount;
@property (TB,R,GisIndexingPaused) indexingPaused;

/* class methods */
+[PLSearchIndexManager sharedInstance];
+[PLSearchIndexManager _defaultDatabaseDirectory];
+[PLSearchIndexManager _databasePathInDirectory:];
+[PLSearchIndexManager fetchAssetUUIDsToPopulateSearchIndexWithManagedObjectContext:error:];
+[PLSearchIndexManager fetchAlbumUUIDsToPopulateSearchIndexWithManagedObjectContext:error:];
+[PLSearchIndexManager fetchMemoryUUIDsToPopulateSearchIndexWithManagedObjectContext:error:];
+[PLSearchIndexManager fetchAssetsWithUUIDs:managedObjectContext:error:];
+[PLSearchIndexManager fetchAlbumsWithUUIDs:managedObjectContext:error:];
+[PLSearchIndexManager fetchMemoriesWithUUIDs:managedObjectContext:error:];
+[PLSearchIndexManager defaultDatabasePath];

/* instance methods */
-[PLSearchIndexManager dealloc];
-[PLSearchIndexManager pauseIndexingWithReason:];
-[PLSearchIndexManager unpauseIndexingWithReason:];
-[PLSearchIndexManager initWithSearchIndexDirectory:];
-[PLSearchIndexManager _throttleTimerFire:];
-[PLSearchIndexManager _inqCloseIndexIfAbleOrForce:isDelete:];
-[PLSearchIndexManager _inqEnsureSearchMetadataExists];
-[PLSearchIndexManager _inqUpdateMetadata:forKey:logMessage:];
-[PLSearchIndexManager _inqUpdateLocale];
-[PLSearchIndexManager _inqResetSearchIndexWithReason:dropCompletion:];
-[PLSearchIndexManager _onQueueAsync:];
-[PLSearchIndexManager _inqEndTrackingRebuildIfNeeded];
-[PLSearchIndexManager _inqEnsureSearchProgressExists];
-[PLSearchIndexManager _inqEnqueuedUUIDsCountForceLoad:];
-[PLSearchIndexManager _inqScheduleCloseIndexIfNeeded];
-[PLSearchIndexManager _onQueueSync:];
-[PLSearchIndexManager _isIndexing];
-[PLSearchIndexManager _pauseReasons];
-[PLSearchIndexManager _inqIsIndexingPaused];
-[PLSearchIndexManager _inqSetIndexingPaused:reason:];
-[PLSearchIndexManager _inqResumeIndexingIfNeeded];
-[PLSearchIndexManager _setIndexingPaused:synchronously:reason:];
-[PLSearchIndexManager _setInqAfterIndexingDidIterate:];
-[PLSearchIndexManager _inqEnsureSearchIndexExists];
-[PLSearchIndexManager _inqCloseSearchIndexAndDelete:withCompletion:];
-[PLSearchIndexManager _inqStartTrackingRebuildWithReason:];
-[PLSearchIndexManager _inqStartTrackingUpdateIfAble];
-[PLSearchIndexManager _updatesAfterConvertingPersonsToAssetsInUpdates:];
-[PLSearchIndexManager _updatesAfterConvertingDetectedFacesToAssetsInUpdates:];
-[PLSearchIndexManager _inqAddUpdatesWithUUIDs:forKey:];
-[PLSearchIndexManager _inqUpdateSceneTaxonomySHA:];
-[PLSearchIndexManager _onQueueAsyncWithDelay:perform:];
-[PLSearchIndexManager _cxindexProgressPath];
-[PLSearchIndexManager _dbMetadataPath];
-[PLSearchIndexManager _oldDbPath];
-[PLSearchIndexManager _removeFileAtPath:description:];
-[PLSearchIndexManager _dbPath];
-[PLSearchIndexManager _inqEndTrackingUpdateIfNeeded];
-[PLSearchIndexManager _inqDropClientServerTransactionIfNeeded];
-[PLSearchIndexManager _inqTakeClientServerTransactionIfNeeded];
-[PLSearchIndexManager _inqEnsurePhotoLibraryExists];
-[PLSearchIndexManager _inqHasValidSearchIndex];
-[PLSearchIndexManager _inqTrackTransitionFromUpdateScheduledToUpdatingIfAble];
-[PLSearchIndexManager _setIndexing:];
-[PLSearchIndexManager _uuidsToRemoveFromUUIDsToProcess:];
-[PLSearchIndexManager _inqAfterIndexingDidIterate];
-[PLSearchIndexManager enqueuedUUIDsCount];
-[PLSearchIndexManager isIndexingPaused];
-[PLSearchIndexManager ensureSearchIndexExists];
-[PLSearchIndexManager closeSearchIndexWithCompletion:];
-[PLSearchIndexManager resetSearchIndexWithReason:dropCompletion:];
-[PLSearchIndexManager applyUpdates:completion:];
-[PLSearchIndexManager registerSceneTaxonomySHA:];
-[PLSearchIndexManager dropSearchIndexWithCompletion:];
-[PLSearchIndexManager _localeDidChange:];

@end

@interface PLSharedManagedObjectContext : PLManagedObjectContext

/* instance methods */
-[PLSharedManagedObjectContext setupLocalChangeNotifications];
-[PLSharedManagedObjectContext tearDownLocalChangeNotifications];
-[PLSharedManagedObjectContext isUserInterfaceContext];
-[PLSharedManagedObjectContext _mergeChangesFromDidSaveDictionary:usingObjectIDs:];

@end

@interface PLSharedPhotoLibrary : PLPhotoLibrary

/* class methods */
+[PLSharedPhotoLibrary allocWithZone:];
+[PLSharedPhotoLibrary _sharedPhotoLibrary];
+[PLSharedPhotoLibrary sharedPhotoLibrary];

/* instance methods */
-[PLSharedPhotoLibrary init];
-[PLSharedPhotoLibrary release];
-[PLSharedPhotoLibrary retain];
-[PLSharedPhotoLibrary autorelease];
-[PLSharedPhotoLibrary retainCount];
-[PLSharedPhotoLibrary copyWithZone:];
-[PLSharedPhotoLibrary concurrencyType];
-[PLSharedPhotoLibrary _updateWithInsertedAssetsCount:deletedCount:updatedAssets:];
-[PLSharedPhotoLibrary _assetsdHasNoXPCTransactions:];

@end

@interface PLShuffledAlbum : NSObject <PLIndexMappingCache, PLAlbumProtocol> {
    /* instance variables */
    ^{__CFArray=} _toBackingMap;
    ^{__CFArray=} _fromBackingMap;
    ^{NSObject=#} _backingAlbum;
    @"PLManagedAsset" _startingAsset;
    @"NSMutableOrderedSet" _assets;
}

@property (T@"PLManagedAsset",R,&,N) startingAsset;
@property (T@"NSObject<PLAlbumProtocol>",R,&,N) backingAlbum;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<NSObject><NSCopying>",R,C,N) cachedIndexMapState;
@property (T@"NSMutableOrderedSet",&,N,V_assets) _assets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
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

/* class methods */
+[PLShuffledAlbum shuffledAlbum:startingAsset:];
+[PLShuffledAlbum unshuffledAlbum:];

/* instance methods */
-[PLShuffledAlbum init];
-[PLShuffledAlbum dealloc];
-[PLShuffledAlbum count];
-[PLShuffledAlbum description];
-[PLShuffledAlbum name];
-[PLShuffledAlbum title];
-[PLShuffledAlbum isEmpty];
-[PLShuffledAlbum localizedTitle];
-[PLShuffledAlbum kind];
-[PLShuffledAlbum uuid];
-[PLShuffledAlbum backingAlbum];
-[PLShuffledAlbum set_assets:];
-[PLShuffledAlbum mappedDataSourceChanged:remoteNotificationData:];
-[PLShuffledAlbum derivedChangeNotificationClass];
-[PLShuffledAlbum cachedIndexMapState];
-[PLShuffledAlbum initWithBackingAlbum:startingAsset:];
-[PLShuffledAlbum createShuffledIndexesMapsIfNeeded];
-[PLShuffledAlbum startingAsset];
-[PLShuffledAlbum createShuffledIndexesMaps];
-[PLShuffledAlbum fromBackingMap];
-[PLShuffledAlbum countOfShuffledAssets];
-[PLShuffledAlbum indexInShuffledAssetsOfObject:];
-[PLShuffledAlbum objectInShuffledAssetsAtIndex:];
-[PLShuffledAlbum insertObject:inShuffledAssetsAtIndex:];
-[PLShuffledAlbum removeObjectFromShuffledAssetsAtIndex:];
-[PLShuffledAlbum replaceObjectInShuffledAssetsAtIndex:withObject:];
-[PLShuffledAlbum canPerformEditOperation:];
-[PLShuffledAlbum canShowAvalancheStacks];
-[PLShuffledAlbum keyAsset];
-[PLShuffledAlbum approximateCount];
-[PLShuffledAlbum posterImage];
-[PLShuffledAlbum reducePendingItemsCountBy:];
-[PLShuffledAlbum batchFetchAssets:];
-[PLShuffledAlbum kindValue];
-[PLShuffledAlbum mutableAssets];
-[PLShuffledAlbum hasUnseenContentBoolValue];
-[PLShuffledAlbum setHasUnseenContentBoolValue:];
-[PLShuffledAlbum isLibrary];
-[PLShuffledAlbum isCameraAlbum];
-[PLShuffledAlbum isPanoramasAlbum];
-[PLShuffledAlbum isWallpaperAlbum];
-[PLShuffledAlbum isPhotoStreamAlbum];
-[PLShuffledAlbum isCloudSharedAlbum];
-[PLShuffledAlbum isPendingPhotoStreamAlbum];
-[PLShuffledAlbum isStandInAlbum];
-[PLShuffledAlbum isFolder];
-[PLShuffledAlbum isInTrash];
-[PLShuffledAlbum isOwnedCloudSharedAlbum];
-[PLShuffledAlbum isFamilyCloudSharedAlbum];
-[PLShuffledAlbum isMultipleContributorCloudSharedAlbum];
-[PLShuffledAlbum isRecentlyAddedAlbum];
-[PLShuffledAlbum isUserLibraryAlbum];
-[PLShuffledAlbum canContributeToCloudSharedAlbum];
-[PLShuffledAlbum shouldDeleteWhenEmpty];
-[PLShuffledAlbum slideshowSettings];
-[PLShuffledAlbum setSlideshowSettings:];
-[PLShuffledAlbum importSessionID];
-[PLShuffledAlbum setImportSessionID:];
-[PLShuffledAlbum groupURL];
-[PLShuffledAlbum sortingComparator];
-[PLShuffledAlbum pendingItemsCount];
-[PLShuffledAlbum setPendingItemsCount:];
-[PLShuffledAlbum pendingItemsType];
-[PLShuffledAlbum setPendingItemsType:];
-[PLShuffledAlbum assets];
-[PLShuffledAlbum assetsCount];
-[PLShuffledAlbum photosCount];
-[PLShuffledAlbum videosCount];
-[PLShuffledAlbum setKeyAsset:];
-[PLShuffledAlbum secondaryKeyAsset];
-[PLShuffledAlbum setSecondaryKeyAsset:];
-[PLShuffledAlbum tertiaryKeyAsset];
-[PLShuffledAlbum setTertiaryKeyAsset:];
-[PLShuffledAlbum canShowComments];
-[PLShuffledAlbum localizedLocationNames];
-[PLShuffledAlbum _assets];

@end

@interface PLShuffledAlbumChangeNotification : PLAssetContainerChangeNotification {
    /* instance variables */
    @"PLShuffledAlbum" _album;
    @"PLAssetContainerChangeNotification" _backingNotification;
    @"NSIndexSet" _changedIndexes;
    @"NSOrderedSet" _newSet;
}

/* class methods */
+[PLShuffledAlbumChangeNotification notificationForDerivedObject:priorChangeState:forBackingObjectNotification:];

/* instance methods */
-[PLShuffledAlbumChangeNotification init];
-[PLShuffledAlbumChangeNotification dealloc];
-[PLShuffledAlbumChangeNotification description];
-[PLShuffledAlbumChangeNotification object];
-[PLShuffledAlbumChangeNotification changedIndexes];
-[PLShuffledAlbumChangeNotification _calculateDiffs];
-[PLShuffledAlbumChangeNotification _diffDescription];
-[PLShuffledAlbumChangeNotification _getOldSet:newSet:];
-[PLShuffledAlbumChangeNotification _changedObjects];
-[PLShuffledAlbumChangeNotification titleDidChange];
-[PLShuffledAlbumChangeNotification keyAssetDidChange];
-[PLShuffledAlbumChangeNotification countDidChange];
-[PLShuffledAlbumChangeNotification initWithShuffledAlbum:albumChangeNotification:];
-[PLShuffledAlbumChangeNotification album];
-[PLShuffledAlbumChangeNotification insertedIndexes];
-[PLShuffledAlbumChangeNotification shouldReload];
-[PLShuffledAlbumChangeNotification deletedIndexes];

@end

@interface PLSidecarFile : _PLSidecarFile

@property (T@"NSURL",R,&,N) fileURL;

/* instance methods */
-[PLSidecarFile fileURL];

@end

@interface PLSimpleAlbum : NSObject <PLAssetContainer> {
    /* instance variables */
    @"NSString" _title;
    @"NSOrderedSet" _assets;
    @"PLManagedAsset" _keyAsset;
    @"PLManagedAsset" _secondaryKeyAsset;
    @"PLManagedAsset" _tertiaryKeyAsset;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,&,N) uuid;
@property (T@"NSString",R,&,N) title;
@property (T@"NSString",R,C,N) localizedTitle;
@property (T@"NSOrderedSet",R,&,N) assets;
@property (TQ,R,N) approximateCount;
@property (TQ,R,N) assetsCount;
@property (TQ,R,N) photosCount;
@property (TQ,R,N) videosCount;
@property (TB,R,N) isEmpty;
@property (T@"PLManagedAsset",&,N,V_keyAsset) keyAsset;
@property (T@"PLManagedAsset",&,N,V_secondaryKeyAsset) secondaryKeyAsset;
@property (T@"PLManagedAsset",&,N,V_tertiaryKeyAsset) tertiaryKeyAsset;
@property (TB,R,N) canShowComments;
@property (TB,R,N) canShowAvalancheStacks;
@property (T@"NSArray",R,C,N) localizedLocationNames;
@property (T@"NSDate",R,&,N) startDate;
@property (T@"NSDate",R,&,N) endDate;

/* instance methods */
-[PLSimpleAlbum dealloc];
-[PLSimpleAlbum title];
-[PLSimpleAlbum isEmpty];
-[PLSimpleAlbum localizedTitle];
-[PLSimpleAlbum uuid];
-[PLSimpleAlbum _countOfAssetType:];
-[PLSimpleAlbum initWithTitle:assets:];
-[PLSimpleAlbum canPerformEditOperation:];
-[PLSimpleAlbum canShowAvalancheStacks];
-[PLSimpleAlbum keyAsset];
-[PLSimpleAlbum approximateCount];
-[PLSimpleAlbum assets];
-[PLSimpleAlbum assetsCount];
-[PLSimpleAlbum photosCount];
-[PLSimpleAlbum videosCount];
-[PLSimpleAlbum setKeyAsset:];
-[PLSimpleAlbum secondaryKeyAsset];
-[PLSimpleAlbum setSecondaryKeyAsset:];
-[PLSimpleAlbum tertiaryKeyAsset];
-[PLSimpleAlbum setTertiaryKeyAsset:];
-[PLSimpleAlbum canShowComments];
-[PLSimpleAlbum localizedLocationNames];

@end

@interface PLSimpleAlbumList : NSObject <PLAssetContainerList> {
    /* instance variables */
    @"NSOrderedSet" _containers;
}

@property (T@"NSOrderedSet",&,N,V_containers) containers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;

/* instance methods */
-[PLSimpleAlbumList dealloc];
-[PLSimpleAlbumList isEmpty];
-[PLSimpleAlbumList managedObjectContext];
-[PLSimpleAlbumList initWithAssetContainers:];
-[PLSimpleAlbumList setContainers:];
-[PLSimpleAlbumList containers];
-[PLSimpleAlbumList containersCount];
-[PLSimpleAlbumList initWithAssetContainer:];
-[PLSimpleAlbumList photoLibrary];
-[PLSimpleAlbumList canEditContainers];
-[PLSimpleAlbumList containersRelationshipName];

@end

@interface PLSimpleDCIMDirectory : NSObject {
    /* instance variables */
    @"NSURL" _baseURL;
    @"NSString" _subDirSuffix;
    Q _directoryLimit;
    @"NSFileManager" _fileManager;
    @"NSMutableIndexSet" _availableFileNameNumbers;
    @"NSURL" _currentSubDirectory;
    Q _currentSubDirectoryNumber;
    @"NSString" _userInfoPath;
    B _hasLoadedUserInfo;
    B _representsCameraRoll;
    @"NSObject<OS_dispatch_queue>" _isolation;
}

@property (T@"NSURL",R,&,N) currentSubDirectory;
@property (TB,V_representsCameraRoll) representsCameraRoll;
@property (T@"NSURL",R,&,V_baseURL) directoryURL;

/* class methods */
+[PLSimpleDCIMDirectory cameraRollPlistName];
+[PLSimpleDCIMDirectory migrateOldPlistToNewPlist:];
+[PLSimpleDCIMDirectory cloudPlistName];

/* instance methods */
-[PLSimpleDCIMDirectory init];
-[PLSimpleDCIMDirectory dealloc];
-[PLSimpleDCIMDirectory reset];
-[PLSimpleDCIMDirectory initWithDirectoryURL:subDirectorySuffix:perDirectoryLimit:userInfoPath:];
-[PLSimpleDCIMDirectory setRepresentsCameraRoll:];
-[PLSimpleDCIMDirectory nextAvailableFileURLWithExtension:];
-[PLSimpleDCIMDirectory _ensureDirectoryExists:];
-[PLSimpleDCIMDirectory currentSubDirectory];
-[PLSimpleDCIMDirectory _saveUserInfo];
-[PLSimpleDCIMDirectory representsCameraRoll];
-[PLSimpleDCIMDirectory _loadUserInfoLastDirectoryNumber:lastFileNumber:];
-[PLSimpleDCIMDirectory subDirURLForNumber:create:didCreate:];
-[PLSimpleDCIMDirectory fileNameNumberRangeForDirNumber:];
-[PLSimpleDCIMDirectory availableFileNameNumbersInDirNumber:];
-[PLSimpleDCIMDirectory directoryURL];

@end

@interface PLSlalomRangeMapper : NSObject {
    /* instance variables */
    @"NSMutableArray" _originalLengths;
    @"NSMutableArray" _scaledLengths;
    @"NSMutableArray" _scaledRegions;
}

/* instance methods */
-[PLSlalomRangeMapper init];
-[PLSlalomRangeMapper dealloc];
-[PLSlalomRangeMapper _mapTime:fromLengths:toLengths:];
-[PLSlalomRangeMapper addNextRange:scaledLength:];
-[PLSlalomRangeMapper scaledTimeForOriginalTime:];
-[PLSlalomRangeMapper originalTimeForScaledTime:];
-[PLSlalomRangeMapper markScaledRegionWithRate:rampInStartTime:rampInEndTime:rampOutStartTime:rampOutEndTime:];
-[PLSlalomRangeMapper enumerateScaledRegionsUsingBlock:];

@end

@interface PLSlalomRangeMapperScaledRegion : NSObject {
    /* instance variables */
    f _rate;
    f _rampInStartTime;
    f _rampInEndTime;
    f _rampOutStartTime;
    f _rampOutEndTime;
}

@property (Tf,N,V_rate) rate;
@property (Tf,N,V_rampInStartTime) rampInStartTime;
@property (Tf,N,V_rampInEndTime) rampInEndTime;
@property (Tf,N,V_rampOutStartTime) rampOutStartTime;
@property (Tf,N,V_rampOutEndTime) rampOutEndTime;

/* instance methods */
-[PLSlalomRangeMapperScaledRegion setRate:];
-[PLSlalomRangeMapperScaledRegion rate];
-[PLSlalomRangeMapperScaledRegion rampInStartTime];
-[PLSlalomRangeMapperScaledRegion setRampInStartTime:];
-[PLSlalomRangeMapperScaledRegion rampInEndTime];
-[PLSlalomRangeMapperScaledRegion setRampInEndTime:];
-[PLSlalomRangeMapperScaledRegion rampOutStartTime];
-[PLSlalomRangeMapperScaledRegion setRampOutStartTime:];
-[PLSlalomRangeMapperScaledRegion rampOutEndTime];
-[PLSlalomRangeMapperScaledRegion setRampOutEndTime:];

@end

@interface PLSlalomUtilities : NSObject

/* class methods */
+[PLSlalomUtilities synchronouslyFetchVideoAdjustmentsFromManagedAsset:];
+[PLSlalomUtilities durationForBaseDuration:videoAdjustments:];
+[PLSlalomUtilities durationForManagedAsset:applyVideoAdjustments:];
+[PLSlalomUtilities videoAVObjectBuilderForManagedAsset:applyVideoAdjustments:];

@end

@interface PLSortedAlbumList : NSObject <PLAlbumContainer, PLIndexMappingCache> {
    /* instance variables */
    ^{NSObject=#} _backingAlbumList;
    ^{__CFArray=} _toBackingMap;
    ^{__CFArray=} _fromBackingMap;
    @? _sortComparator;
    @"NSMutableOrderedSet" _weak_albums;
}

@property (T@"NSObject<PLAlbumContainer>",&,N,V_backingAlbumList) backingAlbumList;
@property (T@"NSMutableOrderedSet",&,N) _albums;
@property (T@?,C,N,V_sortComparator) sortComparator;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) containersCount;
@property (TQ,R,N) albumsCount;
@property (TB,R,N) isFolder;
@property (T@?,R,C,N) albumsSortingComparator;
@property (Ti,R,N) filter;
@property (TQ,R,N) unreadAlbumsCount;
@property (T@"NSString",R,&,N) _prettyDescription;
@property (T@"NSString",R,&,N) _typeDescription;
@property (T@"<NSObject><NSCopying>",R,C,N) cachedIndexMapState;

/* instance methods */
-[PLSortedAlbumList dealloc];
-[PLSortedAlbumList identifier];
-[PLSortedAlbumList isEmpty];
-[PLSortedAlbumList managedObjectContext];
-[PLSortedAlbumList albumsCount];
-[PLSortedAlbumList _prettyDescription];
-[PLSortedAlbumList mappedDataSourceChanged:remoteNotificationData:];
-[PLSortedAlbumList derivedChangeNotificationClass];
-[PLSortedAlbumList cachedIndexMapState];
-[PLSortedAlbumList _typeDescription];
-[PLSortedAlbumList hasAtLeastOneAlbum];
-[PLSortedAlbumList albumsSortingComparator];
-[PLSortedAlbumList preheatAlbumsAtIndexes:forProperties:relationships:];
-[PLSortedAlbumList albumHasFixedOrder:];
-[PLSortedAlbumList setNeedsReordering];
-[PLSortedAlbumList needsReordering];
-[PLSortedAlbumList updateAlbumsOrderIfNeeded];
-[PLSortedAlbumList preheatAlbumsForProperties:relationships:];
-[PLSortedAlbumList setBackingAlbumList:];
-[PLSortedAlbumList backingAlbumList];
-[PLSortedAlbumList _albums];
-[PLSortedAlbumList set_albums:];
-[PLSortedAlbumList setSortComparator:];
-[PLSortedAlbumList sortComparator];
-[PLSortedAlbumList createSortedIndexesMap];
-[PLSortedAlbumList countOfSortedAlbums];
-[PLSortedAlbumList indexInSortedAlbumsOfObject:];
-[PLSortedAlbumList objectInSortedAlbumsAtIndex:];
-[PLSortedAlbumList insertObject:inSortedAlbumsAtIndex:];
-[PLSortedAlbumList removeObjectFromSortedAlbumsAtIndex:];
-[PLSortedAlbumList replaceObjectInSortedAlbumsAtIndex:withObject:];
-[PLSortedAlbumList containers];
-[PLSortedAlbumList isFolder];
-[PLSortedAlbumList initWithAlbumList:sortComparator:];
-[PLSortedAlbumList containersCount];
-[PLSortedAlbumList filter];
-[PLSortedAlbumList albums];
-[PLSortedAlbumList unreadAlbumsCount];
-[PLSortedAlbumList photoLibrary];
-[PLSortedAlbumList canEditContainers];
-[PLSortedAlbumList containersRelationshipName];
-[PLSortedAlbumList canEditAlbums];
-[PLSortedAlbumList albumListType];

@end

@interface PLSortedAlbumListChangeNotification : PLAssetContainerListChangeNotification {
    /* instance variables */
    @"PLSortedAlbumList" _albumList;
    @"PLAssetContainerListChangeNotification" _backingNotification;
}

/* class methods */
+[PLSortedAlbumListChangeNotification notificationForDerivedObject:priorChangeState:forBackingObjectNotification:];

/* instance methods */
-[PLSortedAlbumListChangeNotification init];
-[PLSortedAlbumListChangeNotification dealloc];
-[PLSortedAlbumListChangeNotification description];
-[PLSortedAlbumListChangeNotification object];
-[PLSortedAlbumListChangeNotification _getOldSet:newSet:];
-[PLSortedAlbumListChangeNotification _changedObjects];
-[PLSortedAlbumListChangeNotification countDidChange];
-[PLSortedAlbumListChangeNotification initWithSortedAlbumList:albumListChangeNotification:];
-[PLSortedAlbumListChangeNotification albumList];
-[PLSortedAlbumListChangeNotification shouldReload];

@end

@interface PLStreamShareSource : NSObject {
    /* instance variables */
    @"NSData" _mediaData;
    @"NSString" _fileExtension;
    @"NSURL" _mediaURL;
    @"PFVideoComplement" _videoComplement;
    q _mediaType;
}

@property (T@"NSData",&,N,V_mediaData) mediaData;
@property (T@"NSString",&,N,V_fileExtension) fileExtension;
@property (T@"NSURL",&,N,V_mediaURL) mediaURL;
@property (T@"PFVideoComplement",&,N,V_videoComplement) videoComplement;
@property (Tq,N,V_mediaType) mediaType;

/* instance methods */
-[PLStreamShareSource initWithDictionary:];
-[PLStreamShareSource fileExtension];
-[PLStreamShareSource setFileExtension:];
-[PLStreamShareSource setVideoComplement:];
-[PLStreamShareSource serializedDictionary];
-[PLStreamShareSource setMediaURL:];
-[PLStreamShareSource mediaType];
-[PLStreamShareSource mediaURL];
-[PLStreamShareSource setMediaType:];
-[PLStreamShareSource videoComplement];
-[PLStreamShareSource mediaData];
-[PLStreamShareSource setMediaData:];

@end

@interface PLSyncSaveJob : NSObject {
    /* instance variables */
    B hasVideoComplement;
    B isVideo;
    B isSyncComplete;
    B _cleanupSyncState;
    @"NSArray" facesInfo;
    @"NSURL" originalAssetURL;
    @"NSURL" videoComplementURL;
    @"NSString" uuid;
    @"NSDate" creationDate;
    @"NSDate" modificationDate;
    @"NSSet" albumURIs;
    @"CLLocation" location;
    @"NSNumber" sortToken;
    @"NSString" originalFileName;
    @"NSDate" _cleanupBeforeDate;
    @? _finishedBlock;
}

@property (T@"NSURL",&,N,VoriginalAssetURL) originalAssetURL;
@property (TB,N,VhasVideoComplement) hasVideoComplement;
@property (T@"NSURL",&,N,VvideoComplementURL) videoComplementURL;
@property (TB,N,VisVideo) isVideo;
@property (T@"NSString",C,N,Vuuid) uuid;
@property (T@"NSDate",C,N,VcreationDate) creationDate;
@property (T@"NSDate",C,N,VmodificationDate) modificationDate;
@property (T@"NSSet",C,N,ValbumURIs) albumURIs;
@property (T@"CLLocation",C,N,Vlocation) location;
@property (T@"NSArray",&,N,VfacesInfo) facesInfo;
@property (T@"NSNumber",&,N,VsortToken) sortToken;
@property (T@"NSString",&,N,VoriginalFileName) originalFileName;
@property (TB,N,VisSyncComplete) isSyncComplete;
@property (TB,N,V_cleanupSyncState) cleanupSyncState;
@property (T@"NSDate",C,N,V_cleanupBeforeDate) cleanupBeforeDate;
@property (T@?,C,N,V_finishedBlock) finishedBlock;

/* instance methods */
-[PLSyncSaveJob dealloc];
-[PLSyncSaveJob description];
-[PLSyncSaveJob location];
-[PLSyncSaveJob setLocation:];
-[PLSyncSaveJob uuid];
-[PLSyncSaveJob setUuid:];
-[PLSyncSaveJob isVideo];
-[PLSyncSaveJob setSortToken:];
-[PLSyncSaveJob cleanupSyncState];
-[PLSyncSaveJob cleanupBeforeDate];
-[PLSyncSaveJob isSyncComplete];
-[PLSyncSaveJob originalAssetURL];
-[PLSyncSaveJob hasVideoComplement];
-[PLSyncSaveJob videoComplementURL];
-[PLSyncSaveJob sortToken];
-[PLSyncSaveJob originalFileName];
-[PLSyncSaveJob processFacesWithBlock:];
-[PLSyncSaveJob facesInfo];
-[PLSyncSaveJob albumURIs];
-[PLSyncSaveJob initFromSerializedData:];
-[PLSyncSaveJob serializedData];
-[PLSyncSaveJob setOriginalAssetURL:];
-[PLSyncSaveJob setVideoComplementURL:];
-[PLSyncSaveJob setAlbumURIs:];
-[PLSyncSaveJob setFacesInfo:];
-[PLSyncSaveJob setOriginalFileName:];
-[PLSyncSaveJob setHasVideoComplement:];
-[PLSyncSaveJob setIsSyncComplete:];
-[PLSyncSaveJob setCleanupSyncState:];
-[PLSyncSaveJob setCleanupBeforeDate:];
-[PLSyncSaveJob finishedBlock];
-[PLSyncSaveJob setFinishedBlock:];
-[PLSyncSaveJob creationDate];
-[PLSyncSaveJob setCreationDate:];
-[PLSyncSaveJob modificationDate];
-[PLSyncSaveJob setIsVideo:];
-[PLSyncSaveJob setModificationDate:];

@end

@interface PLTemporaryImageTable : NSObject {
    /* instance variables */
    @"PLImageTable" _imageTable;
    Q _nextTableEntryIndex;
    @"NSMutableArray" _itemIndexToThumbEntryMapping;
    @"NSString" _imageTablePath;
    i _imageFormat;
}

/* instance methods */
-[PLTemporaryImageTable dealloc];
-[PLTemporaryImageTable reset];
-[PLTemporaryImageTable _cleanup];
-[PLTemporaryImageTable removeItemAtIndex:];
-[PLTemporaryImageTable _imageTableIndexForItemIndex:];
-[PLTemporaryImageTable dataForItemAtIndex:widthOut:heightOut:bytesPerRowOut:dataWidthOut:dataHeightOut:imageDataOffset:];
-[PLTemporaryImageTable imageForItemAtIndex:];
-[PLTemporaryImageTable insertItemAtIndex:];
-[PLTemporaryImageTable setImage:videoDuration:forItemAtIndex:];
-[PLTemporaryImageTable initWithWithPath:imageFormat:];

@end

@interface PLThrottleTimer : NSObject {
    /* instance variables */
    @ _target;
    @"NSObject<OS_dispatch_queue>" _queue;
    Q _timeoutId;
    Q _maxTimeoutId;
    B _isPingedSinceLastFire;
    B _isPaused;
    B _isInvalid;
    : _action;
    d _timeout;
    d _maxTimeout;
}

@property (T@,R,W,N) target;
@property (T:,R,N,V_action) action;
@property (Td,R,N,V_timeout) timeout;
@property (Td,R,N,V_maxTimeout) maxTimeout;

/* instance methods */
-[PLThrottleTimer invalidate];
-[PLThrottleTimer action];
-[PLThrottleTimer target];
-[PLThrottleTimer setPaused:];
-[PLThrottleTimer initWithTarget:action:timeout:maxTimeout:];
-[PLThrottleTimer _inqFireWithTimeout:timeoutId:maxTimeout:maxTimeoutId:];
-[PLThrottleTimer _inqScheduleTimeout:maxTimeout:];
-[PLThrottleTimer maxTimeout];
-[PLThrottleTimer ping];
-[PLThrottleTimer timeout];

@end

@interface PLThumbFileManager : NSObject <PLThumbPersistenceManager> {
    /* instance variables */
    i _format;
    {CGSize="width"d"height"d} _thumbnailSize;
    @"NSString" _path;
    @"NSString" _filename;
    B _readOnly;
    i _imageRowBytes;
    i _imageLength;
    i _entryLength;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N,V_path) path;
@property (Ti,R,N,V_format) imageFormat;
@property (Ti,R,N) imageWidth;
@property (Ti,R,N) imageHeight;
@property (Ti,R,N,V_imageRowBytes) imageRowBytes;
@property (Ti,R,N,V_imageLength) imageLength;
@property (TB,R,N) isReadOnly;
@property (T{CGSize=dd},R,N) imageSize;

/* class methods */
+[PLThumbFileManager deleteAllEntriesWithIdentifier:basePath:];
+[PLThumbFileManager baseSessionOptions];
+[PLThumbFileManager _deviceShouldUseLowPerformancePixelFormat];
+[PLThumbFileManager decodeSessionOptions];

/* instance methods */
-[PLThumbFileManager dealloc];
-[PLThumbFileManager description];
-[PLThumbFileManager path];
-[PLThumbFileManager imageSize];
-[PLThumbFileManager initWithPath:imageFormat:readOnly:];
-[PLThumbFileManager imageLength];
-[PLThumbFileManager imageFormat];
-[PLThumbFileManager imageWidth];
-[PLThumbFileManager imageHeight];
-[PLThumbFileManager imageRowBytes];
-[PLThumbFileManager imageDataWithIdentifier:orIndex:width:height:bytesPerRow:dataWidth:dataHeight:dataOffset:];
-[PLThumbFileManager setImageForEntry:withIdentifier:orIndex:videoDuration:photoUUID:];
-[PLThumbFileManager setImageDataForEntry:withIdentifier:orIndex:asset:];
-[PLThumbFileManager copyEntryFromOriginalAsset:toAsset:];
-[PLThumbFileManager beginThumbnailSafePropertyUpdatesOnAsset:];
-[PLThumbFileManager endThumbnailSafePropertyUpdatesOnAsset:withToken:];
-[PLThumbFileManager usesThumbIdentifiers];
-[PLThumbFileManager _debugDescription];
-[PLThumbFileManager imageWithIdentifier:];
-[PLThumbFileManager thumbnailPathForThumbIdentifier:];
-[PLThumbFileManager isReadOnly];
-[PLThumbFileManager preheatItemForAsset:format:optimalSourcePixelSize:options:];
-[PLThumbFileManager originalPreheatItemForAsset:optimalSourcePixelSize:options:];
-[PLThumbFileManager initWithPath:imageFormat:];
-[PLThumbFileManager thumbnailForImage:videoDuration:];
-[PLThumbFileManager _writeImage:forThumbIdentifier:];
-[PLThumbFileManager _writeData:forThumbIdentifier:];

@end

@interface PLThumbnailIndexes : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" isolation;
    @"NSMutableIndexSet" unusedIndexes;
    q usedMax;
    Q _fetchTimestamp;
}

/* class methods */
+[PLThumbnailIndexes sharedInstance];
+[PLThumbnailIndexes nextAvailableThumbnailIndex];
+[PLThumbnailIndexes recycleThumbnailIndexes:];
+[PLThumbnailIndexes getAvailableThumbnailIndexesWithCount:handler:];
+[PLThumbnailIndexes getAvailableThumbnailIndexWithHandler:];
+[PLThumbnailIndexes recycleThumbnailIndexes:timestamp:];

/* instance methods */
-[PLThumbnailIndexes init];
-[PLThumbnailIndexes getAvailableThumbnailIndexesWithCount:handler:];
-[PLThumbnailIndexes recycleThumbnailIndexes:timestamp:];
-[PLThumbnailIndexes getAvailableThumbnailIndexesFromDatabase];
-[PLThumbnailIndexes fetchOccupiedThumbnailIndexesWithLibrary:];

@end

@interface PLThumbnailManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _thumbManagersByFormat;
    @"<PLThumbPersistenceManager>" _lastUsedThumbManager;
    i _lastUsedThumbManagerFormatID;
    @"NSLock" _thumbManagersLock;
    @"NSMutableSet" _previouslyRequestedThumbnailFixOIDs;
    @"NSMutableSet" _requestedThumbnailFixAssets;
    @"NSMutableArray" _alreadyFailedAssetObjectIDsForRebuild;
    @"NSLock" _fixLock;
    ^{_FigCascadeContext=} _unicornContextPortrait;
    ^{_FigCascadeContext=} _unicornContextLandscape;
    @"NSLock" _unicornLock;
    @ _observerToken;
}

@property (T@"NSMutableDictionary",R,&,N,V_thumbManagersByFormat) thumbManagersByFormat;
@property (T@,&,N,V_observerToken) observerToken;

/* class methods */
+[PLThumbnailManager isMissingThumbnailTables];
+[PLThumbnailManager hasThumbnailVersionMismatch];
+[PLThumbnailManager removeObsoleteMetadata];
+[PLThumbnailManager defaultThumbnailsDirectoryV2];
+[PLThumbnailManager defaultThumbnailManager];
+[PLThumbnailManager defaultThumbnailsDirectory];
+[PLThumbnailManager hasRebuildThumbnailsRequest];
+[PLThumbnailManager resetThumbnails];
+[PLThumbnailManager _allPossibleThumbnailFormatIDs];
+[PLThumbnailManager _configurationThumbnailVersion];
+[PLThumbnailManager thumbnailVersionCurrent];
+[PLThumbnailManager _configurationThumbnailFormat];
+[PLThumbnailManager _thumbnailChangeContainsOnlyTableDeprecationsFromVersion:toVersion:fromFormat:toFormat:];
+[PLThumbnailManager useImageTableForFormat:];
+[PLThumbnailManager hasDeprecationsOnly];
+[PLThumbnailManager removeThumbnailTablesUnsupportedOnly:];
+[PLThumbnailManager _recordRebuildThumbnailsAttempt];
+[PLThumbnailManager removeRebuildThumbnailsRequest:];
+[PLThumbnailManager supportedThumbnailFormatIDsForDeviceConfiguration:];
+[PLThumbnailManager _supportedThumbnailFormatIDFromGeneralFormatID:];
+[PLThumbnailManager _supportedTableFormats];
+[PLThumbnailManager _fastThumbPersistenceManagers];
+[PLThumbnailManager _imageTableSizes];
+[PLThumbnailManager _imageTableModes];
+[PLThumbnailManager _shouldUseUnicornContext];
+[PLThumbnailManager _slowThumbPersistenceManagers];
+[PLThumbnailManager _cameraPreviewWellMetadataQueue];
+[PLThumbnailManager _fetchCameraPreviewWellMetadata];
+[PLThumbnailManager cameraPreviewWellAssetUUIDFromPersistedFile];
+[PLThumbnailManager _saveCameraPreviewWellImage:assetUUID:];
+[PLThumbnailManager saveCameraPreviewWellImageForAsset:];
+[PLThumbnailManager _allowedForCameraPreviewWellPredicate];
+[PLThumbnailManager _refetchAndSaveCameraPreviewWellImage];
+[PLThumbnailManager _cameraPreviewWellMetadataLoadAndUpdateIfNeeded:];
+[PLThumbnailManager _compareAsset:toMetadata:];
+[PLThumbnailManager _updateCameraPreviewWellMetadataFromAsset:];
+[PLThumbnailManager cameraPreviewWellImageQueue];
+[PLThumbnailManager addRebuildThumbnailsRequest];
+[PLThumbnailManager rebuildAllMissingThumbnails];
+[PLThumbnailManager isRebuildingThumbnails];
+[PLThumbnailManager hasExceededRebuildThumbnailRequestLimit];
+[PLThumbnailManager handleRebuildThumbnailRequestPersistentFailure];
+[PLThumbnailManager supportedThumbnailFormats];
+[PLThumbnailManager cameraPreviewWellSupportedOnCurrentDevice];
+[PLThumbnailManager refetchAndSaveCameraPreviewWellImageIfNecessaryForAssetDidSave:];
+[PLThumbnailManager assetIsAllowedForCameraPreviewWell:];
+[PLThumbnailManager assetIsCameraPreviewWellAsset:];
+[PLThumbnailManager supportedThumbnailFormatIDs];

/* instance methods */
-[PLThumbnailManager init];
-[PLThumbnailManager dealloc];
-[PLThumbnailManager dataForPhoto:format:allowPlaceholder:width:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:];
-[PLThumbnailManager beginThumbnailSafePropertyUpdatesOnAsset:];
-[PLThumbnailManager endThumbnailSafePropertyUpdatesOnAsset:withToken:];
-[PLThumbnailManager setObserverToken:];
-[PLThumbnailManager observerToken];
-[PLThumbnailManager _rebuildAssetThumbnailsWithLimit:error:];
-[PLThumbnailManager _discardAlreadyFailedAssetObjectIDsForRebuild];
-[PLThumbnailManager _thumbManagerForFormatID:];
-[PLThumbnailManager _dataForAsset:format:width:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:imageDataFormat:];
-[PLThumbnailManager _unicorn_writeImageTablesWithImage:atThumbnailIndex:assetUUID:];
-[PLThumbnailManager _unicorn_setThumbnailsForPhoto:withImage:];
-[PLThumbnailManager _horse_setThumbnailsForPhoto:withImage:];
-[PLThumbnailManager placeholderDataForFormat:photoImageSize:width:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:];
-[PLThumbnailManager newThumbnailForAsset:format:];
-[PLThumbnailManager _dataForInFlightAsset:format:width:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:];
-[PLThumbnailManager setThumbnails:forPhoto:];
-[PLThumbnailManager placeholderThumbnailDataByFormatID];
-[PLThumbnailManager copyThumbnailsFromAsset:toAsset:];
-[PLThumbnailManager discardCachedThumbnailDownscalerContexts];
-[PLThumbnailManager setThumbnailsForPhoto:withImage:];
-[PLThumbnailManager deleteThumbnailsWithIdentifier:orIndex:uuid:];
-[PLThumbnailManager _tableDescriptions];
-[PLThumbnailManager preheatItemSourceForFormatID:];
-[PLThumbnailManager thumbnailJPEGPathForPhoto:];
-[PLThumbnailManager thumbManagersByFormat];

@end

@interface PLTransientManagedObjectContext : PLManagedObjectContext

/* class methods */
+[PLTransientManagedObjectContext _shouldRequestModelMigratorCreateDatabaseOnRebuildAndRetry];
+[PLTransientManagedObjectContext canMergeRemoteChanges];

@end

@interface PLTransientOrderKey : NSObject {
    /* instance variables */
    q _orderValue;
    @"NSManagedObjectID" _objectID;
    @"NSManagedObjectContext" _moc;
}

@property (T@"NSManagedObjectContext",&,N,V_moc) moc;
@property (Tq,N,V_orderValue) orderValue;
@property (T@"NSManagedObjectID",&,N,V_objectID) objectID;

/* instance methods */
-[PLTransientOrderKey dealloc];
-[PLTransientOrderKey description];
-[PLTransientOrderKey childManagedObject];
-[PLTransientOrderKey moc];
-[PLTransientOrderKey orderValue];
-[PLTransientOrderKey secondaryOrderSortKey];
-[PLTransientOrderKey setOrderValue:];
-[PLTransientOrderKey setMoc:];
-[PLTransientOrderKey objectID];
-[PLTransientOrderKey setObjectID:];

@end

@interface PLUUIDStringFromUUIDDataTransformer : NSValueTransformer

/* class methods */
+[PLUUIDStringFromUUIDDataTransformer transformedValueClass];
+[PLUUIDStringFromUUIDDataTransformer allowsReverseTransformation];

/* instance methods */
-[PLUUIDStringFromUUIDDataTransformer reverseTransformedValue:];
-[PLUUIDStringFromUUIDDataTransformer transformedValue:];

@end

@interface PLUnmanagedAdjustment : PLManagedObject

@property (T@"NSNumber",&,D,N) adjustmentBaseImageFormat;
@property (T@"NSString",&,D,N) adjustmentFormatIdentifier;
@property (T@"NSString",&,D,N) adjustmentFormatVersion;
@property (T@"NSDate",&,D,N) adjustmentTimestamp;
@property (T@"NSString",&,D,N) editorLocalizedName;
@property (T@"NSString",&,D,N) otherAdjustmentsFingerprint;
@property (T@"NSString",&,D,N) similarToOriginalAdjustmentsFingerprint;
@property (T@"NSString",&,D,N) uuid;
@property (T@"PLAdditionalAssetAttributes",&,D,N) assetAttributes;

/* class methods */
+[PLUnmanagedAdjustment addUnmanagedAdjustmentFromXMPDataIfNeededForAsset:];
+[PLUnmanagedAdjustment addUnmanagedAdjustmentFromAdjustmentFileAtPath:withAsset:];
+[PLUnmanagedAdjustment _convertRedEyeCorrections:withOrientation:];
+[PLUnmanagedAdjustment _convertRedEyeCorrection:withOrientation:];

/* instance methods */
-[PLUnmanagedAdjustment supportsCloudUpload];
-[PLUnmanagedAdjustment willSave];
-[PLUnmanagedAdjustment isSyncableChange];

@end

@interface PLUserActivityDaemonJob : PLDaemonJob {
    /* instance variables */
    q _actionType;
    @"NSString" _albumUUID;
    @"NSArray" _assetUUIDs;
    q _cloudFeedContent;
}

@property (Tq,V_actionType) actionType;
@property (T@"NSString",C,N,V_albumUUID) albumUUID;
@property (T@"NSArray",&,N,V_assetUUIDs) assetUUIDs;
@property (Tq,N,V_cloudFeedContent) cloudFeedContent;

/* class methods */
+[PLUserActivityDaemonJob userDidDeleteSharedAlbum:];
+[PLUserActivityDaemonJob userDidDeleteSharedAssets:];
+[PLUserActivityDaemonJob userDidNavigateIntoImagePickerSharedAlbum:];
+[PLUserActivityDaemonJob userDidNavigateAwayFromAllSharedAlbums];
+[PLUserActivityDaemonJob userDidReadCommentOnSharedAsset:];
+[PLUserActivityDaemonJob userDidLeavePhotosApplication];
+[PLUserActivityDaemonJob userDidNavigateIntoSharedAlbum:];
+[PLUserActivityDaemonJob userDidNavigateAwayFromSharedAlbum:];
+[PLUserActivityDaemonJob userDidViewCloudFeedContent:];

/* instance methods */
-[PLUserActivityDaemonJob dealloc];
-[PLUserActivityDaemonJob run];
-[PLUserActivityDaemonJob setActionType:];
-[PLUserActivityDaemonJob setAlbumUUID:];
-[PLUserActivityDaemonJob encodeToXPCObject:];
-[PLUserActivityDaemonJob initFromXPCObject:connection:];
-[PLUserActivityDaemonJob runDaemonSide];
-[PLUserActivityDaemonJob daemonOperation];
-[PLUserActivityDaemonJob setCloudFeedContent:];
-[PLUserActivityDaemonJob cloudFeedContent];
-[PLUserActivityDaemonJob actionType];
-[PLUserActivityDaemonJob albumUUID];
-[PLUserActivityDaemonJob assetUUIDs];
-[PLUserActivityDaemonJob setAssetUUIDs:];

@end

@interface PLVideoTranscoder : NSObject

/* class methods */
+[PLVideoTranscoder generatePosterFrameForVideoAtURL:maxSize:error:];
+[PLVideoTranscoder transcodeVideo:outputURL:presetName:outputFileType:metadata:completionHandler:];
+[PLVideoTranscoder generatePosterFrameForAVAsset:maxSize:error:];
+[PLVideoTranscoder exportPresetsCompatibleWithVideoAtURL:];
+[PLVideoTranscoder transcodeVideoWithObjectBuilder:outputURL:startTime:endTime:presetName:outputFileType:metadata:completionHandler:];

@end

@interface PLWallpaperAlbum : PLManagedAlbum

@property (Ts,D,N) wallpaperAlbumType;

/* class methods */
+[PLWallpaperAlbum entityInManagedObjectContext:];
+[PLWallpaperAlbum wallpaperAlbumInLibrary:];
+[PLWallpaperAlbum entityName];

/* instance methods */
-[PLWallpaperAlbum localizedTitle];
-[PLWallpaperAlbum awakeFromInsert];
-[PLWallpaperAlbum _kindDescription];
-[PLWallpaperAlbum posterImage];
-[PLWallpaperAlbum photosCount];

@end

@interface PLWallpaperAsset : PLManagedAsset

@property (T@"NSData",&,D,N) imageURLData;
@property (T@"NSData",&,D,N) thumbnailURLData;
@property (T@"NSData",&,D,N) wallpaperOptionsData;
@property (T@"NSURL",&,N) imageURL;
@property (T@"NSURL",&,N) thumbnailURL;
@property (T@"NSString",R,N) imageName;
@property (T@"NSDictionary",&,N) wallpaperOptions;
@property (T@"UIImage",R,N) image;
@property (T@"UIImage",R,N) thumbnailImage;

/* class methods */
+[PLWallpaperAsset entityInManagedObjectContext:];
+[PLWallpaperAsset insertIntoPhotoLibrary:withImageURL:thumbnailURL:];
+[PLWallpaperAsset entityName];

/* instance methods */
-[PLWallpaperAsset image];
-[PLWallpaperAsset awakeFromInsert];
-[PLWallpaperAsset indexSheetImage];
-[PLWallpaperAsset prepareForDeletion];
-[PLWallpaperAsset newFullScreenImage:];
-[PLWallpaperAsset isIncludedInMoments];
-[PLWallpaperAsset imageWithFormat:outImageProperties:];
-[PLWallpaperAsset wallpaperFullScreenImage];
-[PLWallpaperAsset setThumbnailURL:];
-[PLWallpaperAsset _urlForKey:];
-[PLWallpaperAsset _setURL:forKey:];
-[PLWallpaperAsset thumbnailURL];
-[PLWallpaperAsset wallpaperOptions];
-[PLWallpaperAsset setWallpaperOptions:];
-[PLWallpaperAsset thumbnailImage];
-[PLWallpaperAsset setImageURL:];
-[PLWallpaperAsset imageName];
-[PLWallpaperAsset allowsWallpaperEditing];
-[PLWallpaperAsset imageWithFormat:];
-[PLWallpaperAsset imageURL];

@end

@interface PLWallpaperImporter : NSObject {
    /* instance variables */
    @"NSData" _wallpaperFileHash;
    @"NSArray" _allWallpaperURLs;
    @"PLPhotoLibrary" photoLibrary;
}

@property (T@"NSArray",R,&,N) allWallpaperURLs;
@property (T@"PLPhotoLibrary",&,N,VphotoLibrary) photoLibrary;
@property (T@"PLManagedObjectContext",R,&,N) managedObjectContext;

/* class methods */
+[PLWallpaperImporter posterImageURL];
+[PLWallpaperImporter importWallpaperAssetsIntoPhotoLibrary:];

/* instance methods */
-[PLWallpaperImporter init];
-[PLWallpaperImporter dealloc];
-[PLWallpaperImporter managedObjectContext];
-[PLWallpaperImporter setPhotoLibrary:];
-[PLWallpaperImporter updateAsNeeded];
-[PLWallpaperImporter allWallpaperURLs];
-[PLWallpaperImporter wallpaperFileHash];
-[PLWallpaperImporter deleteAll];
-[PLWallpaperImporter importAll];
-[PLWallpaperImporter allExistingWallpaperAssets];
-[PLWallpaperImporter addWallpaperURLsForModel:toURLs:];
-[PLWallpaperImporter photoLibrary];
-[PLWallpaperImporter initWithPhotoLibrary:];

@end

@interface PLWarningHelper : NSObject {
    /* instance variables */
    @"NSArray" __assets;
    @"NSArray" __additionalPhotoStreamAssets;
    @"NSString" __clientName;
    q __style;
}

@property (T@"NSArray",&,N,S_setAssets:,V__assets) _assets;
@property (T@"NSArray",&,N,S_setAdditionalPhotoStreamAssets:,V__additionalPhotoStreamAssets) _additionalPhotoStreamAssets;
@property (T@"NSString",&,N,S_setClientName:,V__clientName) _clientName;
@property (Tq,N,S_setStyle:,V__style) _style;

/* class methods */
+[PLWarningHelper _getWarningTitle:message:buttonTitle:forItemSuffix:count:operation:clientName:];
+[PLWarningHelper _usedElsewhereWarningTextForAssetCount:inPhotoStreamCount:iniPhotoCount:inSomeAlbumCount:affectedLocalAlbumsCount:itemKindSuffix:actualDeletionCount:];
+[PLWarningHelper getWarningTitle:message:buttonTitle:forAssets:operation:clientName:];
+[PLWarningHelper allWarningMessageCombinations];
+[PLWarningHelper getDeletionWarningTitle:message:buttonTitle:forAssets:additionalPhotoStreamAssets:clientName:style:];
+[PLWarningHelper getAvalancheDeleteWarning:actualDeletionCount:forAssets:];
+[PLWarningHelper getDeletionWarningTitle:message:buttonTitle:forAlbums:folders:clientName:style:];

/* instance methods */
-[PLWarningHelper dealloc];
-[PLWarningHelper _style];
-[PLWarningHelper _setStyle:];
-[PLWarningHelper _setAdditionalPhotoStreamAssets:];
-[PLWarningHelper _setClientName:];
-[PLWarningHelper _getDeletionWarningTitle:message:buttonTitle:];
-[PLWarningHelper _cloudSharedWarningTextForAssets:];
-[PLWarningHelper _additionalPhotoStreamAssets];
-[PLWarningHelper _usedElsewhereWarningTextForAssets:additionalPhotoStreamAssets:actualDeletionCount:];
-[PLWarningHelper _clientName];
-[PLWarningHelper _assets];
-[PLWarningHelper _setAssets:];

@end

@interface PLWeakRef : NSObject {
    /* instance variables */
    @ _object;
}

@property (T@,R,W,N) object;

/* class methods */
+[PLWeakRef weakRefWithObject:];

/* instance methods */
-[PLWeakRef dealloc];
-[PLWeakRef object];
-[PLWeakRef initWithObject:];

@end

@interface PLXPCPhotoLibraryStoreContainer : NSObject {
    /* instance variables */
    @"NSXPCStoreServer" _server;
    @"NSXPCListener" _listener;
}

@property (T@"NSXPCStoreServer",R,V_server) server;
@property (T@"NSXPCListenerEndpoint",R) listenerEndpoint;

/* class methods */
+[PLXPCPhotoLibraryStoreContainer sharedInstance];
+[PLXPCPhotoLibraryStoreContainer newDefaultContainer];

/* instance methods */
-[PLXPCPhotoLibraryStoreContainer dealloc];
-[PLXPCPhotoLibraryStoreContainer server];
-[PLXPCPhotoLibraryStoreContainer initWithServer:listener:];
-[PLXPCPhotoLibraryStoreContainer listenerEndpoint];

@end

@interface PLXPCPhotoLibraryStoreEndpointFactory : NSObject <NSXPCStoreServerEndpointFactory>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PLXPCPhotoLibraryStoreEndpointFactory newEndpoint];

@end

@interface PLXPCPhotoLibraryStoreServerRequestHandlingPolicy : NSXPCStoreServerRequestHandlingPolicy

/* instance methods */
-[PLXPCPhotoLibraryStoreServerRequestHandlingPolicy _entityNamesAllowedByRestrictedDataEntitlements:];
-[PLXPCPhotoLibraryStoreServerRequestHandlingPolicy _restrictedEntityNamesAllowedForContext:];
-[PLXPCPhotoLibraryStoreServerRequestHandlingPolicy shouldAcceptMetadataChangesFromClientWithContext:];
-[PLXPCPhotoLibraryStoreServerRequestHandlingPolicy restrictingWritePredicateForEntity:fromClientWithContext:];
-[PLXPCPhotoLibraryStoreServerRequestHandlingPolicy restrictingPullChangeHistoryPredicateForEntity:fromClientWithContext:];
-[PLXPCPhotoLibraryStoreServerRequestHandlingPolicy shouldAcceptConnectionsFromClientWithContext:];
-[PLXPCPhotoLibraryStoreServerRequestHandlingPolicy restrictingReadPredicateForEntity:fromClientWithContext:];

@end

@interface PSIAsset : NSObject <NSCopying> {
    /* instance variables */
    @"NSMutableDictionary" _synonymsByOriginalWord;
    @"NSMutableDictionary" _categoriesToPairedOwningCategories;
    @"NSString" _uuid;
    @"NSArray" _contentStrings;
    ^{__CFArray=} _categories;
    ^{__CFArray=} _owningCategories;
}

@property (T@"NSString",C,N,SsetUUID:,V_uuid) uuid;
@property (T@"NSArray",R,&,N,V_contentStrings) contentStrings;
@property (T^{__CFArray=},R,&,N,V_categories) categories;
@property (T^{__CFArray=},R,&,N,V_owningCategories) owningCategories;

/* instance methods */
-[PSIAsset init];
-[PSIAsset dealloc];
-[PSIAsset description];
-[PSIAsset categories];
-[PSIAsset copyWithZone:];
-[PSIAsset clear];
-[PSIAsset uuid];
-[PSIAsset addContentString:category:owningCategory:];
-[PSIAsset addContentString:category:owningCategory:categoryAndOwningCategoryArePaired:];
-[PSIAsset addSynonym:category:originalContentString:];
-[PSIAsset _initForCopy:];
-[PSIAsset enumerateSynonymsForOriginalContentString:handler:];
-[PSIAsset pairedCategoryForCategory:];
-[PSIAsset owningCategories];
-[PSIAsset contentStrings];
-[PSIAsset setUUID:];
-[PSIAsset reverse];

@end

@interface PSIDatabase : NSObject {
    /* instance variables */
    ^{sqlite3=} _db;
    @"NSDictionary" _preparedStatements;
    ^{__CFDictionary=} _groupObjectsById;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSObject<OS_dispatch_queue>" _searchQueue;
    q _options;
    i _queryCounter;
    @"PSITokenizer" _tokenizer;
    @"NSMutableString" _tokenizerOutputString;
    @"NSMutableArray" _tokenizerOutputTokens;
    @"NSMutableArray" _tokenizerOutputNormalizedTokens;
    [8{?="location"q"length"q}] _tokenizerOutputRanges;
    @"NSString" _path;
}

@property (T@"NSString",R,C,N,V_path) path;
@property (Tq,R,N,V_options) options;

/* class methods */
+[PSIDatabase dropDatabaseAtPath:withCompletion:];
+[PSIDatabase _openDatabaseAtPath:options:];
+[PSIDatabase _dropDatabase:withCompletion:];

/* instance methods */
-[PSIDatabase dealloc];
-[PSIDatabase path];
-[PSIDatabase options];
-[PSIDatabase dropDatabaseWithCompletion:];
-[PSIDatabase addAssets:withCompletion:];
-[PSIDatabase removeAssetsWithUUIDs:completion:];
-[PSIDatabase query:searchString:earlyResultsHandler:resultsHandler:];
-[PSIDatabase _inqPrepareAndExecuteStatement:];
-[PSIDatabase _inqPrepareStatement:];
-[PSIDatabase _inqPerformBatch:];
-[PSIDatabase _inqAsync:];
-[PSIDatabase _inqRemoveUUID:isInBatch:];
-[PSIDatabase _inqAddUUID:string:category:owningGroupId:isInBatch:];
-[PSIDatabase _inqUpdateGroupAndPrefixTreeForString:category:owningGroupId:];
-[PSIDatabase _inqUpdateGroupAndPrefixTreeForString:category:owningGroupId:shouldUpdateOwningGroupId:];
-[PSIDatabase _inqNewContentStringForGroupId:];
-[PSIDatabase _inqNewAssetUUIDsForAssetIds:count:];
-[PSIDatabase _inqPreparedContainsStatementWithPrefix:matchingIds:count:];
-[PSIDatabase _inqExecutePreparedStatement:withStatementBlock:];
-[PSIDatabase _safeGetTokensForSearchFromString:useWildcard:tokens:wildcardTokens:];
-[PSIDatabase _inqNewGroupIdsMatchingToken:];
-[PSIDatabase _inqNewGroupArraysFromGroupIdSets:forQuery:];
-[PSIDatabase _query:recursiveAddToGroupResults:aggregate:atIndex:outOf:inGroupArrays:];
-[PSIDatabase _inqRecycleGroups];
-[PSIDatabase _inSearchQueueAsync:];
-[PSIDatabase _inqNewGroupsWithMatchingGroupIds:count:matchingPredicateBlock:];
-[PSIDatabase _inqGetTokensFromString:forIndexing:useWildcard:tokenOutput:];
-[PSIDatabase _inqSync:];
-[PSIDatabase _inqAssetIdForUUID:insertIfNeeded:];
-[PSIDatabase _inqUpdateGATableWithGroupId:assetId:];
-[PSIDatabase _inqGroupIdForCategory:owningGroupId:contentString:insertIfNeeded:tokenOutput:shouldUpdateOwningGroupId:];
-[PSIDatabase _inqUpdatePrefixTreeWithGroupId:text:];
-[PSIDatabase _inqNewGroupIdsForAssetId:];
-[PSIDatabase _inqNewGroupIdsForDeleteOperationWithMatchingGroupIds:count:];
-[PSIDatabase _inqExecutePreparedStatement:allowError:withStatementBlock:];
-[PSIDatabase _inqDequeueGroupObjectWithId:isCachedGroup:];
-[PSIDatabase _inqNewAssetIdsForGroupId:];
-[PSIDatabase addAsset:withCompletion:];
-[PSIDatabase removeAssetWithUUID:completion:];
-[PSIDatabase group:fetchOwningContentString:assetUUIDs:completionHandler:];
-[PSIDatabase query:searchString:resultsHandler:];
-[PSIDatabase newQueryWithSearchText:isWildcardSearch:];
-[PSIDatabase newQueryWithSearchText:];
-[PSIDatabase initWithPath:options:];

@end

@interface PSIGroup : PSIReusableObject {
    /* instance variables */
    @"NSMutableString" _contentString;
    [2Q] _compressedRanges;
    [8{_NSRange="location"Q"length"Q}] _tokenRanges;
    Q _tokenRangesCount;
    s _category;
    Q _groupId;
    Q _owningGroupId;
    ^{__CFArray=} _assetIds;
}

@property (TQ,N,V_groupId) groupId;
@property (TQ,N,V_owningGroupId) owningGroupId;
@property (Ts,N,V_category) category;
@property (T@"NSString",R,&,N,V_contentString) contentString;
@property (T^{__CFArray=},&,N,V_assetIds) assetIds;

/* class methods */
+[PSIGroup _getTokenRanges:fromCompressedRanges:];
+[PSIGroup getCompressedRanges:fromTokenRanges:count:];

/* instance methods */
-[PSIGroup init];
-[PSIGroup dealloc];
-[PSIGroup isEqual:];
-[PSIGroup hash];
-[PSIGroup description];
-[PSIGroup setCategory:];
-[PSIGroup category];
-[PSIGroup prepareForReuse];
-[PSIGroup prepareFromStatement:];
-[PSIGroup _tokenRangesDescription];
-[PSIGroup compareToGroup:];
-[PSIGroup tokenRangesCount];
-[PSIGroup tokenRangeAtIndex:];
-[PSIGroup groupIdForAssetLookup];
-[PSIGroup owningGroupId];
-[PSIGroup setOwningGroupId:];
-[PSIGroup assetIds];
-[PSIGroup setAssetIds:];
-[PSIGroup contentString];
-[PSIGroup setGroupId:];
-[PSIGroup groupId];

@end

@interface PSIGroupAggregate : NSObject {
    /* instance variables */
    @"NSArray" _searchTokens;
    @"NSMutableArray" _rangesMatchingTokens;
    @"NSMutableArray" _groups;
    @"NSMutableArray" _assetIdArrays;
    @"NSMutableArray" _primaryAssetIdArrays;
    @"NSMutableArray" _secondaryAssetIdArrays;
    @"NSMutableArray" _aggregatedGroupIds;
}

@property (T@"NSArray",R,V_searchTokens) searchTokens;

/* class methods */
+[PSIGroupAggregate postProcessGroupResults:];
+[PSIGroupAggregate _prefer:over:];

/* instance methods */
-[PSIGroupAggregate dealloc];
-[PSIGroupAggregate pop];
-[PSIGroupAggregate initWithSearchTokens:];
-[PSIGroupAggregate newGroupResult];
-[PSIGroupAggregate pushGroup:secondaryPairedGroup:];
-[PSIGroupAggregate _rangeOfString:inGroup:excludingRanges:];
-[PSIGroupAggregate _newSortedGroupIds];
-[PSIGroupAggregate _verifySortedGroupIdsUnique];
-[PSIGroupAggregate searchTokens];

@end

@interface PSIGroupResult : NSObject <NSCopying> {
    /* instance variables */
    @"PSIDatabase" _idx;
    @"PSIDatabase" _heldIdx;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSString" _owningContentString;
    @"NSMutableArray" _assetUUIDs;
    B _didFetchOwningContentString;
    f _score;
    @"NSArray" _searchTokens;
    @"NSArray" _contentStrings;
    @"NSArray" _matchRanges;
    ^{__CFArray=} _categories;
    @"PSIGroupResult" _additionalGroupResult;
    ^{__CFArray=} _owningGroupIds;
    ^{__CFArray=} _assetIds;
}

@property (T@"NSArray",&,N,V_contentStrings) contentStrings;
@property (T@"NSArray",&,N,V_matchRanges) matchRanges;
@property (T^{__CFArray=},&,N,V_categories) categories;
@property (T^{__CFArray=},&,N,V_owningGroupIds) owningGroupIds;
@property (T^{__CFArray=},&,N,V_assetIds) assetIds;
@property (Tf,N,V_score) score;
@property (T@"PSIDatabase",W,N,V_idx) idx;
@property (T@"NSArray",&,N,V_searchTokens) searchTokens;
@property (T@"PSIGroupResult",&,N,V_additionalGroupResult) additionalGroupResult;
@property (TQ,R,N) matchCount;
@property (T@"NSString",R) owningContentString;
@property (T@"NSArray",R) assetUUIDs;

/* instance methods */
-[PSIGroupResult init];
-[PSIGroupResult dealloc];
-[PSIGroupResult description];
-[PSIGroupResult categories];
-[PSIGroupResult copyWithZone:];
-[PSIGroupResult setScore:];
-[PSIGroupResult setCategories:];
-[PSIGroupResult setContentStrings:];
-[PSIGroupResult unitTestDescription];
-[PSIGroupResult assetIds];
-[PSIGroupResult setAssetIds:];
-[PSIGroupResult owningGroupIds];
-[PSIGroupResult setIdx:];
-[PSIGroupResult setOwningGroupIds:];
-[PSIGroupResult setMatchRanges:];
-[PSIGroupResult setSearchTokens:];
-[PSIGroupResult setAdditionalGroupResult:];
-[PSIGroupResult _prepareForFetchWithCount:outRange:outFetchOwningContentString:];
-[PSIGroupResult idx];
-[PSIGroupResult contentStrings];
-[PSIGroupResult searchTokens];
-[PSIGroupResult matchRanges];
-[PSIGroupResult owningContentString];
-[PSIGroupResult assetUUIDs];
-[PSIGroupResult fetchNextAssetUUIDs:completionHandler:];
-[PSIGroupResult additionalGroupResult];
-[PSIGroupResult score];
-[PSIGroupResult matchCount];

@end

@interface PSIQuery : NSObject {
    /* instance variables */
    @"PSIDatabase" _idx;
    @"NSObject<OS_dispatch_queue>" _syncQueue;
    @? _earlyNotificationHandler;
    B _didStart;
    B _isCanceled;
    B _isWildcardQuery;
    i _queryId;
    @"NSString" _searchText;
}

@property (Ti,R,N,V_queryId) queryId;
@property (TB,R,N,V_isWildcardQuery) isWildcardQuery;
@property (T@"NSString",R,C,N,V_searchText) searchText;
@property (TB,R,GisCanceled) canceled;

/* instance methods */
-[PSIQuery cancel];
-[PSIQuery dealloc];
-[PSIQuery searchText];
-[PSIQuery initWithQueryId:index:searchText:isWildcardQuery:];
-[PSIQuery queryId];
-[PSIQuery isWildcardQuery];
-[PSIQuery setEarlyResultsNotificationHandler:];
-[PSIQuery runWithResultsHandler:];
-[PSIQuery isCanceled];

@end

@interface PSIReusableObject : NSObject {
    /* instance variables */
    B _isPreparedForReuse;
    B _isPreparingFromStatement;
    B _isPreparedFromStatement;
}

@property (TB,R,N,V_isPreparedFromStatement) isPreparedFromStatement;

/* instance methods */
-[PSIReusableObject init];
-[PSIReusableObject prepareForReuse];
-[PSIReusableObject prepareFromStatement:];
-[PSIReusableObject didPrepareFromStatement:];
-[PSIReusableObject isPreparedFromStatement];

@end

@interface PSISynonymRecord : NSObject {
    /* instance variables */
    s _category;
    @"NSString" _synonym;
}

@property (T@"NSString",C,N,V_synonym) synonym;
@property (Ts,N,V_category) category;

/* instance methods */
-[PSISynonymRecord dealloc];
-[PSISynonymRecord setCategory:];
-[PSISynonymRecord category];
-[PSISynonymRecord initWithSynonym:category:];
-[PSISynonymRecord synonym];
-[PSISynonymRecord setSynonym:];

@end

@interface PSITokenizer : NSObject {
    /* instance variables */
    @"NSCharacterSet" _excludedSingleCharacterSet;
}

/* instance methods */
-[PSITokenizer init];
-[PSITokenizer dealloc];
-[PSITokenizer tokenizeString:withOptions:tokenOutput:];
-[PSITokenizer normalizeString:includeWildcard:];
-[PSITokenizer newTokensFromString:withOptions:outCopyRanges:];

@end

@interface _PLClientTransaction : PLClientServerTransaction {
    /* instance variables */
    @"NSSet" _changeScopes;
    q _addChangeScopesBatch;
    @"NSSet" _batchScopes;
    i _fileDescriptor;
    @ _processAssertion;
    @"NSString" _path;
    @"NSObject<OS_dispatch_semaphore>" _fdResourceSemaphore;
    @"NSString" _changeScopesDescriptionSnapshot;
}

@property (Ti,N,V_fileDescriptor) fileDescriptor;
@property (T@,&,N,V_processAssertion) processAssertion;
@property (T@"NSString",&,N,V_path) path;
@property (T@"NSObject<OS_dispatch_semaphore>",N,V_fdResourceSemaphore) fdResourceSemaphore;
@property (T@"NSString",C,V_changeScopesDescriptionSnapshot) changeScopesDescriptionSnapshot;

/* class methods */
+[_PLClientTransaction _fdIsolationQueue];
+[_PLClientTransaction _fdResourceSemaphore];

/* instance methods */
-[_PLClientTransaction init];
-[_PLClientTransaction dealloc];
-[_PLClientTransaction description];
-[_PLClientTransaction path];
-[_PLClientTransaction setPath:];
-[_PLClientTransaction fileDescriptor];
-[_PLClientTransaction completeTransactionScope:];
-[_PLClientTransaction completeTransaction];
-[_PLClientTransaction setFileDescriptor:];
-[_PLClientTransaction pushChangeScopesBatch];
-[_PLClientTransaction popChangeScopesBatch];
-[_PLClientTransaction abortTransaction];
-[_PLClientTransaction changeScopes];
-[_PLClientTransaction setProcessAssertion:];
-[_PLClientTransaction setChangeScopesDescriptionSnapshot:];
-[_PLClientTransaction _updateChangeScopesDescriptionSnapshot];
-[_PLClientTransaction persistTransactionScopes:];
-[_PLClientTransaction processAssertion];
-[_PLClientTransaction changeScopesDescriptionSnapshot];
-[_PLClientTransaction addChangeScopes:];
-[_PLClientTransaction isClientTransaction];
-[_PLClientTransaction generateChangeScopesDescription];
-[_PLClientTransaction fdResourceSemaphore];
-[_PLClientTransaction setFdResourceSemaphore:];

@end

@interface _PLDataPreheatItem : PLPreheatItem {
    /* instance variables */
    Q _thumbIndex;
    @"PLImageTable" _imageTable;
}

/* instance methods */
-[_PLDataPreheatItem dealloc];
-[_PLDataPreheatItem initWithThumbIndex:imageTable:format:optimalSourcePixelSize:];
-[_PLDataPreheatItem startPreheatRequestWithCompletionHandler:];

@end

@interface _PLDescriptionStyle : NSObject {
    /* instance variables */
    @"NSString" _initialFieldSeparator;
    @"NSString" _fieldSeparator;
    @"NSString" _nameValueSeparator;
    @"NSString" _suffix;
}

@property (T@"NSString",R,C,V_initialFieldSeparator) initialFieldSeparator;
@property (T@"NSString",R,C,V_fieldSeparator) fieldSeparator;
@property (T@"NSString",R,C,V_nameValueSeparator) nameValueSeparator;
@property (T@"NSString",R,C,V_suffix) suffix;

/* class methods */
+[_PLDescriptionStyle styleForEnum:];

/* instance methods */
-[_PLDescriptionStyle dealloc];
-[_PLDescriptionStyle initWithIntialFieldSeparator:fieldSeparator:nameValueSeparator:suffix:];
-[_PLDescriptionStyle initialFieldSeparator];
-[_PLDescriptionStyle fieldSeparator];
-[_PLDescriptionStyle nameValueSeparator];
-[_PLDescriptionStyle suffix];

@end

@interface _PLExpirableSet : NSObject {
    /* instance variables */
    @"NSMutableSet" _set;
    @"NSMutableDictionary" _recentTouches;
    d _secondsToExpire;
}

/* instance methods */
-[_PLExpirableSet removeObject:];
-[_PLExpirableSet dealloc];
-[_PLExpirableSet addObject:];
-[_PLExpirableSet containsObject:];
-[_PLExpirableSet _didExpireObject:];
-[_PLExpirableSet _touch:];
-[_PLExpirableSet initWithSecondsToExpire:];

@end

@interface _PLFetchingAlbum : PLGenericAlbum

/* class methods */
+[_PLFetchingAlbum entityInManagedObjectContext:];
+[_PLFetchingAlbum insertInManagedObjectContext:];
+[_PLFetchingAlbum keyPathsForValuesAffectingValueForKey:];
+[_PLFetchingAlbum entityName];

@end

@interface _PLGenericAlbum : PLManagedObject

@property (Ti,D,N) pendingItemsCount;
@property (Ti,D,N) pendingItemsType;
@property (T@"NSNumber",&,D,N) kind;
@property (T@"NSMutableSet",&,D,N) albumLists;
@property (T@"PLManagedFolder",&,D,N) parentFolder;
@property (Tq,D,N) syncEventOrderKey;
@property (Ti,D,N) customSortKey;
@property (TB,D,N) customSortAscending;
@property (T@"PLManagedAsset",&,D,N) customKeyAsset;
@property (Ti,D,N) cachedCount;
@property (Ti,D,N) cachedPhotosCount;
@property (Ti,D,N) cachedVideosCount;

/* class methods */
+[_PLGenericAlbum entityInManagedObjectContext:];
+[_PLGenericAlbum insertInManagedObjectContext:];
+[_PLGenericAlbum keyPathsForValuesAffectingValueForKey:];
+[_PLGenericAlbum entityName];

@end

@interface _PLJPEGThumbnailPreheatItem : PLJPEGPreheatItem

/* instance methods */
-[_PLJPEGThumbnailPreheatItem decodeSessionOptions];

@end

@interface _PLKnownAdjustment : NSObject {
    /* instance variables */
    @"NSString" _identifier;
    @"NSIndexSet" _supportedVersions;
    q _supportLevel;
    @? _settingsExtractionBlock;
}

@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSIndexSet",C,N,V_supportedVersions) supportedVersions;
@property (Tq,N,V_supportLevel) supportLevel;
@property (T@?,C,N,V_settingsExtractionBlock) settingsExtractionBlock;

/* instance methods */
-[_PLKnownAdjustment dealloc];
-[_PLKnownAdjustment description];
-[_PLKnownAdjustment identifier];
-[_PLKnownAdjustment setIdentifier:];
-[_PLKnownAdjustment supportedVersions];
-[_PLKnownAdjustment setSupportedVersions:];
-[_PLKnownAdjustment supportLevel];
-[_PLKnownAdjustment setSupportLevel:];
-[_PLKnownAdjustment settingsExtractionBlock];
-[_PLKnownAdjustment setSettingsExtractionBlock:];

@end

@interface _PLLargeJPEGPreheatItem : PLJPEGPreheatItem {
    /* instance variables */
    {CGSize="width"d"height"d} _imageSize;
    B _forceBGRA;
}

/* instance methods */
-[_PLLargeJPEGPreheatItem initWithImagePath:imageSize:format:imageType:optimalSourcePixelSize:options:];
-[_PLLargeJPEGPreheatItem decodeSessionOptionsApplyRotationTransform:];
-[_PLLargeJPEGPreheatItem decodeSessionOptions];

@end

@interface _PLLazyPreheatData : NSData {
    /* instance variables */
    @"NSString" _path;
    @"NSData" _data;
}

/* class methods */
+[_PLLazyPreheatData dataWithContentsOfFile:];

/* instance methods */
-[_PLLazyPreheatData dealloc];
-[_PLLazyPreheatData length];
-[_PLLazyPreheatData bytes];
-[_PLLazyPreheatData initWithContentsOfFile:];
-[_PLLazyPreheatData _loadData];

@end

@interface _PLManagedAdjustment : PLManagedObject

/* class methods */
+[_PLManagedAdjustment entityInManagedObjectContext:];
+[_PLManagedAdjustment insertInManagedObjectContext:];
+[_PLManagedAdjustment entityName];

@end

@interface _PLManagedAlbum : PLGenericAlbum

/* class methods */
+[_PLManagedAlbum entityInManagedObjectContext:];
+[_PLManagedAlbum insertInManagedObjectContext:];
+[_PLManagedAlbum keyPathsForValuesAffectingValueForKey:];
+[_PLManagedAlbum entityName];

@end

@interface _PLManagedAlbumList : PLManagedObject

/* class methods */
+[_PLManagedAlbumList entityInManagedObjectContext:];
+[_PLManagedAlbumList insertInManagedObjectContext:];
+[_PLManagedAlbumList entityName];

@end

@interface _PLManagedKeyword : PLManagedObject

@property (T@"NSString",&,D,N) title;

/* class methods */
+[_PLManagedKeyword entityInManagedObjectContext:];
+[_PLManagedKeyword insertInManagedObjectContext:];
+[_PLManagedKeyword keyPathsForValuesAffectingValueForKey:];
+[_PLManagedKeyword entityName];

@end

@interface _PLPhotoLibraryFileReservation : NSObject {
    /* instance variables */
    i _fileDescriptor;
}

@property (Ti,N,V_fileDescriptor) fileDescriptor;

/* instance methods */
-[_PLPhotoLibraryFileReservation dealloc];
-[_PLPhotoLibraryFileReservation fileDescriptor];
-[_PLPhotoLibraryFileReservation setFileDescriptor:];
-[_PLPhotoLibraryFileReservation initWithFileDescriptor:];

@end

@interface _PLPlaceholderThumbnailCachedData : NSObject {
    /* instance variables */
    @"NSData" _imageData;
    i _width;
    i _height;
    i _bytesPerRow;
    i _dataWidth;
    i _dataHeight;
    i _imageDataOffset;
}

/* instance methods */
-[_PLPlaceholderThumbnailCachedData dealloc];
-[_PLPlaceholderThumbnailCachedData initWithImageData:width:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:];
-[_PLPlaceholderThumbnailCachedData imageDataWithWidth:height:bytesPerRow:dataWidth:dataHeight:imageDataOffset:];

@end

@interface _PLServerTransaction : _PLClientTransaction {
    /* instance variables */
    @"NSCountedSet" _enqueuedChangeScopes;
    @"NSObject<OS_dispatch_queue>" _changeScopeQueue;
}

/* instance methods */
-[_PLServerTransaction init];
-[_PLServerTransaction dealloc];
-[_PLServerTransaction completeTransactionScope:];
-[_PLServerTransaction completeTransaction];
-[_PLServerTransaction pushChangeScopesBatch];
-[_PLServerTransaction popChangeScopesBatch];
-[_PLServerTransaction abortTransaction];
-[_PLServerTransaction changeScopes];
-[_PLServerTransaction addChangeScopes:];
-[_PLServerTransaction isClientTransaction];
-[_PLServerTransaction generateChangeScopesDescription];
-[_PLServerTransaction _enqueueChangeScopes:];

@end

@interface _PLSettingsExtractionPayload : NSObject {
    /* instance variables */
    @"PFAdjustment" _adjustmentData;
    @"PLPhotoEditMutableModel" _model;
    q _baseOrientation;
    d _baseDuration;
    {CGSize="width"d"height"d} _baseImageSize;
}

@property (T@"PFAdjustment",&,N,V_adjustmentData) adjustmentData;
@property (T@"PLPhotoEditMutableModel",&,N,V_model) model;
@property (T{CGSize=dd},N,V_baseImageSize) baseImageSize;
@property (Tq,N,V_baseOrientation) baseOrientation;
@property (Td,N,V_baseDuration) baseDuration;

/* instance methods */
-[_PLSettingsExtractionPayload dealloc];
-[_PLSettingsExtractionPayload model];
-[_PLSettingsExtractionPayload baseDuration];
-[_PLSettingsExtractionPayload setBaseImageSize:];
-[_PLSettingsExtractionPayload baseOrientation];
-[_PLSettingsExtractionPayload setBaseOrientation:];
-[_PLSettingsExtractionPayload setBaseDuration:];
-[_PLSettingsExtractionPayload adjustmentData];
-[_PLSettingsExtractionPayload setAdjustmentData:];
-[_PLSettingsExtractionPayload baseImageSize];
-[_PLSettingsExtractionPayload setModel:];

@end

@interface _PLSidecarFile : PLManagedObject

@property (T@"NSString",&,D,N) originalFilename;
@property (T@"NSNumber",&,D,N) index;
@property (Ts) indexValue;
@property (T@"NSDate",&,D,N) captureDate;
@property (T@"NSDate",&,D,N) modificationDate;
@property (T@"NSString",&,D,N) filename;
@property (T@"NSString",&,D,N) uniformTypeIdentifier;
@property (T@"NSNumber",&,D,N) compressedSize;
@property (Ti) compressedSizeValue;
@property (T@"PLManagedAsset",&,D,N) asset;

/* class methods */
+[_PLSidecarFile entityInManagedObjectContext:];
+[_PLSidecarFile insertInManagedObjectContext:];
+[_PLSidecarFile keyPathsForValuesAffectingValueForKey:];
+[_PLSidecarFile entityName];

/* instance methods */
-[_PLSidecarFile setIndexValue:];
-[_PLSidecarFile indexValue];
-[_PLSidecarFile primitiveIndexValue];
-[_PLSidecarFile setPrimitiveIndexValue:];
-[_PLSidecarFile compressedSizeValue];
-[_PLSidecarFile setCompressedSizeValue:];
-[_PLSidecarFile primitiveCompressedSizeValue];
-[_PLSidecarFile setPrimitiveCompressedSizeValue:];

@end

@interface UIImage (ASCIIDescription)

/* class methods */
+[UIImage  isSizeSwappedForImageOrientation:];
+[UIImage  transformForImageOrientation:andSize:];

/* instance methods */
-[UIImage  ASCIIDescriptionWithWidth:height:];
-[UIImage  ASCIIDescription];

@end

@interface NSArray (Additions)

/* instance methods */
-[NSArray  pl_shortDescription];
-[NSArray  pl_countOfObjectsPassingTest:];
-[NSArray  pl_indexOfFirstObjectInRange:passingTest:];
-[NSArray  pl_indexOfLastObjectInRange:passingTest:];
-[NSArray  pl_arrayOfUniqueObjectsNotInOrderedSet:];
-[NSArray  pl_indexOfLastObjectPassingTest:];
-[NSArray  pl_indexOfFirstObjectPassingTest:];

@end

@interface CPLResource (PL)

/* class methods */
+[CPLResource  imageDerivativeTypes];
+[CPLResource  videoDerivativeTypes];

/* instance methods */
-[CPLResource  deleteAfterUpload];
-[CPLResource  setDeleteAfterUpload:];

@end

@interface NSIndexSet (PLAdditions)

/* instance methods */
-[NSIndexSet  pl_shortDescription];
-[NSIndexSet  _pl_indexSetByUpdatingWithChangedIndexes:asInserts:];
-[NSIndexSet  pl_rangeCoveringIndexSet];
-[NSIndexSet  pl_indexSetAdjustedForDeletions:];
-[NSIndexSet  pl_indexSetAdjustedForInsertions:];

@end

@interface NSMutableIndexSet (PLAdditions)

/* instance methods */
-[NSMutableIndexSet  pl_adjustIndexesForDeletions:];
-[NSMutableIndexSet  pl_adjustIndexesForInsertions:];

@end

@interface NSMutableSet (PLAdditions)

/* instance methods */
-[NSMutableSet  pl_addObjectIfNotNil:];

@end

@interface NSSet (PLAdditions)

/* instance methods */
-[NSSet  pl_countOfObjectsPassingTest:];

@end

@interface NSObject (PLAdditions)

/* instance methods */
-[NSObject  pl_briefDescription];

@end

@interface NSOrderedSet (PLAdditions)

/* instance methods */
-[NSOrderedSet  pl_isSortedUsingComparator:];
-[NSOrderedSet  pl_shortDescription];
-[NSOrderedSet  pl_indexOfObjectIdenticalTo:];

@end

@interface NSMutableOrderedSet (PLAdditions)

/* instance methods */
-[NSMutableOrderedSet  pl_insertObjects:atIndex:];
-[NSMutableOrderedSet  pl_removeObjectsInArray:];
-[NSMutableOrderedSet  pl_addObjectsFromArray:];

@end

@interface UIImage (PLJPEGDataImage)

/* instance methods */
-[UIImage  pl_imageJPEGData];

@end

@interface NSKeyedUnarchiver (PLKeyedUnarchiverAdditions)

/* class methods */
+[NSKeyedUnarchiver  pl_safeUnarchiveObjectWithData:];
+[NSKeyedUnarchiver  pl_safeUnarchiveObjectWithFile:];

/* instance methods */
-[NSKeyedUnarchiver  pl_safeInitForReadingWithData:];

@end

@interface CLLocation (PLLocationHash)

/* instance methods */
-[CLLocation  pl_locationHash];
-[CLLocation  pl_newSurroundingLocationsHashes];

@end

@interface CIFilter (PLManagedAdjustment)

/* class methods */
+[CIFilter  _pl_propertyArrayFromFilters:inputImageExtent:];
+[CIFilter  _pl_filterArrayFromProperties:inputImageExtent:];

@end

@interface NSManagedObjectID (PLManagedObject)

/* instance methods */
-[NSManagedObjectID  pl_shortURI];

@end

@interface NSManagedObjectContext (PLManagedObjectContext)

/* instance methods */
-[NSManagedObjectContext  enumerateObjectsFromFetchRequest:count:usingDefaultBatchSizeWithBlock:];
-[NSManagedObjectContext  enumerateObjectsFromFetchRequest:count:batchSize:usingBlock:];
-[NSManagedObjectContext  enumerateWithIncrementalSaveUsingObjects:withBlock:];
-[NSManagedObjectContext  enumerateWithIncrementalSaveUsingObjects:shouldRefreshAfterSave:withBlock:];
-[NSManagedObjectContext  pl_refresh];
-[NSManagedObjectContext  isUserInterfaceContext];
-[NSManagedObjectContext  photoLibrary];

@end

@interface NSMutableOrderedSet (PLMomentAdditions)

/* instance methods */
-[NSMutableOrderedSet  ml_insertObjects:atIndex:];

@end

@interface UIPasteboard (PLPasteboardAdditions)

/* instance methods */
-[UIPasteboard  pl_setAssets:];
-[UIPasteboard  pl_setAsset:];
-[UIPasteboard  pl_assetsInPhotoLibrary:];
-[UIPasteboard  pl_containsAssets];

@end

@interface NSMutableArray (PLPhotoEditAggregateSession)

/* instance methods */
-[NSMutableArray  pl_addCFString:];
-[NSMutableArray  pl_valuesChanged:forKey:];

@end

@interface UIImage (PLPhotoLibraryAdditions)

/* instance methods */
-[UIImage  PL_imageContents];
-[UIImage  newImageWithOrientation:];
-[UIImage  newImageRotatedByDegrees:];

@end

@interface NSMutableDictionary (PLUnmanagedAdjustmentHelper)

/* instance methods */
-[NSMutableDictionary  pl_applyOrientation:toNormalizedPointWithXKey:yKey:];
-[NSMutableDictionary  pl_enforceCorrectValuesForMinKey:maxKey:];

@end

@interface NSFileManager (PhotoLibraryAdditions)

/* instance methods */
-[NSFileManager  createDirectoryIfNeededAtPath:error:];
-[NSFileManager  removeDirectoryAtPathIfEmpty:ancestors:];
-[NSFileManager  directoryExistsAtPath:];
-[NSFileManager  tmpFileForVideoTranscodeToPhotoDataDirectory:withExtension:];

@end

@interface NSData (PhotoLibraryAdditions)

/* class methods */
+[NSData  pl_dataWithMappedContentsOfFileDescriptor:];
+[NSData  pl_dataWithMappedContentsOfFileHandle:];

/* instance methods */
-[NSData  pl_advisoryLength];
-[NSData  pl_adviceWillNeed];
-[NSData  pl_adviceDoNotNeed];

@end

@interface AVAsset (PhotoLibraryServices)

/* instance methods */
-[AVAsset  plVideoCodecName];

@end

@interface NSArray (PhotoLibraryServices)

/* instance methods */
-[NSArray  _pl_map:];
-[NSArray  _pl_indexBy:];
-[NSArray  _pl_filter:];
-[NSArray  _pl_flatMap:];
-[NSArray  _pl_firstObjectPassingTest:];
-[NSArray  _pl_groupBy:];

@end

@interface NSMutableArray (PhotoLibraryServices)

/* instance methods */
-[NSMutableArray  _pl_addNonNilObject:];

@end

@interface NSSet (PhotoLibraryServices)

/* instance methods */
-[NSSet  _pl_map:];
-[NSSet  _pl_filter:];
-[NSSet  _pl_firstObjectPassingTest:];

@end

