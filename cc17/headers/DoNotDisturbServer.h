@protocol BSServiceConnectionListenerDelegate <NSObject>

@required

/* required instance methods */
-[BSServiceConnectionListenerDelegate listener:didReceiveConnection:withContext:];

@optional

@end

@protocol CKSyncEngineDataSource <NSObject>

@required

/* required instance methods */
-[CKSyncEngineDataSource syncEngine:recordToSaveForRecordID:];
-[CKSyncEngineDataSource syncEngine:didUpdateMetadata:];
-[CKSyncEngineDataSource syncEngine:didDeleteRecordWithID:];
-[CKSyncEngineDataSource syncEngine:recordWithIDWasDeleted:recordType:];
-[CKSyncEngineDataSource syncEngine:didSaveRecord:];
-[CKSyncEngineDataSource syncEngine:failedToSaveRecord:error:];
-[CKSyncEngineDataSource syncEngine:failedToDeleteRecordWithID:error:];
-[CKSyncEngineDataSource syncEngine:didFetchRecord:];

@optional

/* optional instance methods */
-[CKSyncEngineDataSource syncEngine:zoneWithIDWasPurged:];
-[CKSyncEngineDataSource syncEngine:zoneWithIDWasDeleted:];
-[CKSyncEngineDataSource syncEngine:zoneWithIDChanged:];
-[CKSyncEngineDataSource recordZonesToSaveForSyncEngine:];
-[CKSyncEngineDataSource recordZoneIDsToDeleteForSyncEngine:];
-[CKSyncEngineDataSource syncEngine:accountChangedFromUserRecordID:toUserRecordID:];
-[CKSyncEngineDataSource syncEngine:didCompleteModifyRecordsBatch:error:];
-[CKSyncEngineDataSource syncEngine:didDeleteRecordZoneWithID:];
-[CKSyncEngineDataSource syncEngine:didEndFetchingChangesForZoneID:];
-[CKSyncEngineDataSource syncEngine:didSaveRecordZone:];
-[CKSyncEngineDataSource syncEngine:failedToDeleteRecordZoneWithID:error:];
-[CKSyncEngineDataSource syncEngine:failedToFetchChangesForRecordZoneID:error:];
-[CKSyncEngineDataSource syncEngine:failedToSaveRecordZone:error:];
-[CKSyncEngineDataSource syncEngine:nextBatchOfRecordsToModifyForZoneIDs:];
-[CKSyncEngineDataSource syncEngine:willBeginFetchingChangesForZoneIDs:];
-[CKSyncEngineDataSource syncEngine:zoneWithIDWasDeletedDueToUserEncryptedDataReset:];
-[CKSyncEngineDataSource syncEngineDidEndFetchingChanges:];
-[CKSyncEngineDataSource syncEngineDidEndModifyingPendingChanges:];
-[CKSyncEngineDataSource syncEngineWillBeginFetchingChanges:];
-[CKSyncEngineDataSource syncEngineWillBeginModifyingPendingChanges:];

@end

@protocol CLLocationManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CLLocationManagerDelegate locationManager:didChangeAuthorizationStatus:];
-[CLLocationManagerDelegate locationManager:didDetermineState:forRegion:];
-[CLLocationManagerDelegate locationManager:didVisit:];
-[CLLocationManagerDelegate locationManager:didFailWithError:];
-[CLLocationManagerDelegate locationManagerDidChangeAuthorization:];
-[CLLocationManagerDelegate locationManagerShouldDisplayHeadingCalibration:];
-[CLLocationManagerDelegate locationManager:didExitRegion:];
-[CLLocationManagerDelegate locationManager:didUpdateLocations:];
-[CLLocationManagerDelegate locationManager:didStartMonitoringForRegion:];
-[CLLocationManagerDelegate locationManagerDidPauseLocationUpdates:];
-[CLLocationManagerDelegate locationManager:monitoringDidFailForRegion:withError:];
-[CLLocationManagerDelegate locationManagerDidResumeLocationUpdates:];
-[CLLocationManagerDelegate locationManager:didEnterRegion:];
-[CLLocationManagerDelegate locationManager:didUpdateHeading:];
-[CLLocationManagerDelegate locationManager:didFailRangingBeaconsForConstraint:error:];
-[CLLocationManagerDelegate locationManager:didFinishDeferredUpdatesWithError:];
-[CLLocationManagerDelegate locationManager:didRangeBeacons:inRegion:];
-[CLLocationManagerDelegate locationManager:didRangeBeacons:satisfyingConstraint:];
-[CLLocationManagerDelegate locationManager:didUpdateToLocation:fromLocation:];
-[CLLocationManagerDelegate locationManager:rangingBeaconsDidFailForRegion:withError:];

@end

@protocol CNChangeHistoryEventVisitor <NSObject>

@required

/* required instance methods */
-[CNChangeHistoryEventVisitor visitAddContactEvent:];
-[CNChangeHistoryEventVisitor visitDropEverythingEvent:];
-[CNChangeHistoryEventVisitor visitDeleteContactEvent:];
-[CNChangeHistoryEventVisitor visitUpdateContactEvent:];

@optional

/* optional instance methods */
-[CNChangeHistoryEventVisitor visitDeleteGroupEvent:];
-[CNChangeHistoryEventVisitor visitAddSubgroupToGroupEvent:];
-[CNChangeHistoryEventVisitor visitRemoveSubgroupFromGroupEvent:];
-[CNChangeHistoryEventVisitor visitAddGroupEvent:];
-[CNChangeHistoryEventVisitor visitAddMemberToGroupEvent:];
-[CNChangeHistoryEventVisitor visitUpdateGroupEvent:];
-[CNChangeHistoryEventVisitor visitRemoveMemberFromGroupEvent:];

@end

@protocol DNDRemoteAppConfigurationServiceServerProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteAppConfigurationServiceServerProtocol invalidateAppContextForActionIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteAppConfigurationServiceServerProtocol getCurrentAppConfigurationForActionIdentifier:withRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteAvailabilityServiceServerProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteAvailabilityServiceServerProtocol getIsLocalUserAvailableWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteMonitorServerGlobalConfigurationProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteMonitorServerGlobalConfigurationProtocol registerForGlobalConfigurationUpdatesWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteMonitorServerMeDeviceStateProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteMonitorServerMeDeviceStateProtocol registerForMeDeviceStateUpdatesWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteMonitorServerModeAssertionProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteMonitorServerModeAssertionProtocol registerForAssertionUpdatesWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteMonitorServerModeSelectionProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteMonitorServerModeSelectionProtocol registerForModeSelectionUpdatesWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteMonitorServerProtocol <NSObject, DNDRemoteMonitorServerModeAssertionProtocol, DNDRemoteMonitorServerStateProtocol, DNDRemoteMonitorServerSettingsProtocol, DNDRemoteMonitorServerModeSelectionProtocol, DNDRemoteMonitorServerGlobalConfigurationProtocol, DNDRemoteMonitorServerMeDeviceStateProtocol>

@required

@optional

@end

@protocol DNDRemoteMonitorServerSettingsProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteMonitorServerSettingsProtocol registerForSettingsUpdatesWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteMonitorServerStateProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteMonitorServerStateProtocol registerForStateUpdatesWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceAppConfigurationProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceAppConfigurationProtocol getAppConfigurationTargetContentIdentifierPrefixesForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol getAppConfigurationPredicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol setAppAction:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol setAppConfigurationTargetContentIdentifierPrefix:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol setAppConfigurationPredicate:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol getSystemActionsForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol clearSystemActionWithIdentifier:forModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol clearAppActionWithIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol setSystemAction:forModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceAppConfigurationProtocol getAppActionsForModeIdentifier:withRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerAppInfoProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerAppInfoProtocol getAppInfoForBundleIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerAppInfoProtocol getAppInfoForBundleIdentifiers:withRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerAuxiliaryStateProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerAuxiliaryStateProtocol setScreenIsShared:screenIsMirrored:withRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerBehaviorResolutionProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerBehaviorResolutionProtocol resolveBehaviorForEventDetails:requestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerGlobalConfigurationProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerGlobalConfigurationProtocol getStateDumpWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol getPairSyncStateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol didChangeFocusStatusSharingSettingForApplicationIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol setPairSyncPreferenceEnabled:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol getModesCanImpactAvailabilityWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol getAccountFeatureSupportWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol getPreventAutoReplyWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol setCloudSyncPreferenceEnabled:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol setModesCanImpactAvailability:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol getCloudSyncStateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerGlobalConfigurationProtocol setPreventAutoReply:withRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerMeDeviceStateProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerMeDeviceStateProtocol queryMeDeviceStateWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerModeAssertionProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerModeAssertionProtocol invalidateAllActiveModeAssertionsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeAssertionProtocol getAllModeAssertionsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeAssertionProtocol invalidateActiveModeAssertionWithDetails:reasonOverride:requestDetails:completionHandler:];
-[DNDRemoteServiceServerModeAssertionProtocol takeModeAssertionWithDetails:requestDetails:completionHandler:];
-[DNDRemoteServiceServerModeAssertionProtocol getActiveModeAssertionWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeAssertionProtocol getLatestModeAssertionInvalidationWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerModeConfigurationProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerModeConfigurationProtocol publishStatusKitAvailabilityWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol getAllowedModesForContactHandle:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol removeModeConfigurationForModeIdentifier:deletePlaceholder:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol syncModeConfigurationsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol getAllModesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol setModeConfiguration:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol getModeConfigurationForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol getUserAvailabilityInActiveModeForContactHandle:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol getAvailableModesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol getModeConfigurationsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeConfigurationProtocol getSilencedModesForContactHandle:withRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerModeSelectionProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerModeSelectionProtocol invalidateModeAssertionWithUUID:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeSelectionProtocol activateModeWithDetails:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerModeSelectionProtocol activeModeAssertionWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerProtocol <NSObject, DNDRemoteServiceServerBehaviorResolutionProtocol, DNDRemoteServiceServerModeAssertionProtocol, DNDRemoteServiceServerStateProtocol, DNDRemoteServiceServerSettingsProtocol, DNDRemoteServiceServerModeConfigurationProtocol, DNDRemoteServiceServerModeSelectionProtocol, DNDRemoteServiceServerGlobalConfigurationProtocol, DNDRemoteServiceServerAppInfoProtocol, DNDRemoteServiceServerMeDeviceStateProtocol, DNDRemoteServiceServerAuxiliaryStateProtocol, DNDRemoteServiceAppConfigurationProtocol>

@required

@optional

@end

@protocol DNDRemoteServiceServerSettingsProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerSettingsProtocol setBehaviorSettings:withRequestDetails:completionHandler:];
-[DNDRemoteServiceServerSettingsProtocol getScheduleSettingsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerSettingsProtocol getBehaviorSettingsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerSettingsProtocol setScheduleSettings:withRequestDetails:completionHandler:];

@optional

@end

@protocol DNDRemoteServiceServerStateProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceServerStateProtocol queryStateForUpdateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceServerStateProtocol queryStateWithRequestDetails:completionHandler:];

@optional

@end

@protocol DNDSAggregateLocationLifetimeMonitor <DNDSLifetimeMonitor>

@required

@property (T@"NSObject<OS_dispatch_queue>",R,N) queue;
@property (T@"CLLocationManager",R,N) locationManager;
@property (T@"<DNDSLocationLifetimeMonitorDataSource>",W,N) dataSource;
@property (T@"<DNDSLifetimeMonitorDelegate>",W,N) delegate;
@property (TQ,R,N) availableRegions;

/* required instance methods */
-[DNDSAggregateLocationLifetimeMonitor setDataSource:];
-[DNDSAggregateLocationLifetimeMonitor availableRegions];
-[DNDSAggregateLocationLifetimeMonitor setDelegate:];
-[DNDSAggregateLocationLifetimeMonitor delegate];
-[DNDSAggregateLocationLifetimeMonitor locationManager];
-[DNDSAggregateLocationLifetimeMonitor dataSource];
-[DNDSAggregateLocationLifetimeMonitor queue];

@optional

@end

@protocol DNDSAppConfigurationManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[DNDSAppConfigurationManagerDelegate appConfigurationManager:didSetAction:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManagerDelegate appConfigurationManager:didClearActionsForAppsInModeIdentifiers:];
-[DNDSAppConfigurationManagerDelegate appConfigurationManager:didSetSystemAction:modeIdentifier:];
-[DNDSAppConfigurationManagerDelegate appConfigurationManager:didClearActionWithIdentifier:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManagerDelegate appConfigurationManager:didClearSystemActionsInModeIdentifiers:];
-[DNDSAppConfigurationManagerDelegate appConfigurationManager:didClearSystemAction:modeIdentifier:];

@end

@protocol DNDSAppFocusConfigurationCoordinatorDelegate <NSObject>

@required

/* required instance methods */
-[DNDSAppFocusConfigurationCoordinatorDelegate currentStateForAppFocusConfigurationCoordinator:];

@optional

/* optional instance methods */
-[DNDSAppFocusConfigurationCoordinatorDelegate appFocusConfigurationCoordinator:didUpdateAppConfigurationContextForModeIdentifier:];

@end

@protocol DNDSAppForegroundTriggerManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSAppForegroundTriggerManagerDataSource appForegroundTriggerConfigurationForAppForegroundTriggerManager:];

@optional

@end

@protocol DNDSAppSpecificSettingsType <NSObject>

@required

@property (class, T@"NSString",R) appSpecificSettingsEntity;

/* class methods */
+[DNDSAppSpecificSettingsType appSpecificSettingsEntity];
+[DNDSAppSpecificSettingsType appSpecificSettingsForManagedObject:];
+[DNDSAppSpecificSettingsType completeManagedObject:forAppSpecificSettings:];

@optional

@end

@protocol DNDSApplicationIdentifierMapping <NSObject>

@required

/* required instance methods */
-[DNDSApplicationIdentifierMapping applicationIdentifierForFileWithSourceApplicationIdentifier:];
-[DNDSApplicationIdentifierMapping applicationIdentifierForSyncWithSourceApplicationIdentifier:];

@optional

@end

@protocol DNDSAssertionSyncManager <NSObject>

@required

@property (T@"<DNDSAssertionSyncManagerDataSource>",W,N) dataSource;
@property (T@"<DNDSAssertionSyncManagerDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSAssertionSyncManager setDataSource:];
-[DNDSAssertionSyncManager setDelegate:];
-[DNDSAssertionSyncManager resume];
-[DNDSAssertionSyncManager delegate];
-[DNDSAssertionSyncManager dataSource];

@optional

/* optional instance methods */
-[DNDSAssertionSyncManager updateDevices:];
-[DNDSAssertionSyncManager forceUpdateAllDevices];
-[DNDSAssertionSyncManager updateForModeAssertionUpdateResult:];
-[DNDSAssertionSyncManager updateForStateUpdate:];

@end

@protocol DNDSAssertionSyncManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSAssertionSyncManagerDataSource syncManager:scheduleSettingsForModeIdentifier:];
-[DNDSAssertionSyncManagerDataSource isCloudSyncDisabledForSyncManager:];
-[DNDSAssertionSyncManagerDataSource pairedDevicesForSyncManager:];
-[DNDSAssertionSyncManagerDataSource currentlyActivePairedDeviceForSyncManager:];
-[DNDSAssertionSyncManagerDataSource syncManager:updateOutboundModeAssertion:];
-[DNDSAssertionSyncManagerDataSource syncManager:deviceForDeviceIdentifier:];

@optional

@end

@protocol DNDSAssertionSyncManagerDelegate <NSObject>

@required

/* required instance methods */
-[DNDSAssertionSyncManagerDelegate syncManager:prepareForSyncToDevices:];
-[DNDSAssertionSyncManagerDelegate syncManager:performModeAssertionUpdatesWithHandler:];

@optional

@end

@protocol DNDSBackingStore <NSObject>

@required

@property (T@"<DNDSBackingStoreDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSBackingStore setDelegate:];
-[DNDSBackingStore delegate];
-[DNDSBackingStore writeRecord:error:];
-[DNDSBackingStore readRecordWithError:];
-[DNDSBackingStore writeRecord:writePartition:error:];

@optional

@end

@protocol DNDSBackingStoreDelegate <NSObject>

@required

/* required instance methods */
-[DNDSBackingStoreDelegate backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

@optional

@end

@protocol DNDSBackingStoreRecord <NSObject>

@required

/* class methods */
+[DNDSBackingStoreRecord newWithDictionaryRepresentation:context:];

/* required instance methods */
-[DNDSBackingStoreRecord dictionaryRepresentationWithContext:];

@optional

@end

@protocol DNDSBiomeTriggerManager <NSObject>

@required

@optional

@end

@protocol DNDSCachedBackingStore <DNDSBackingStore>

@required

@property (T@"<DNDSCachedBackingStoreDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSCachedBackingStore setDelegate:];
-[DNDSCachedBackingStore purgeCache];
-[DNDSCachedBackingStore delegate];

@optional

@end

@protocol DNDSCachedBackingStoreDelegate <DNDSBackingStoreDelegate>

@required

/* required instance methods */
-[DNDSCachedBackingStoreDelegate cachedBackingStoreDidPurgeCache:];

@optional

@end

@protocol DNDSContactMonitorListener <NSObject>

@required

@property (T@"NSData",C,N) contactHistoryToken;
@property (T@"NSSet",R,C,N) monitoredContacts;

/* required instance methods */
-[DNDSContactMonitorListener contactMonitor:didReceiveUpdatedContacts:deletedContactIdentifiers:withContactHistoryToken:];
-[DNDSContactMonitorListener setContactHistoryToken:];
-[DNDSContactMonitorListener monitoredContacts];
-[DNDSContactMonitorListener contactMonitor:didReceiveUpdatedContactsForContactsWithoutIdentifiers:];
-[DNDSContactMonitorListener contactHistoryToken];

@optional

@end

@protocol DNDSContactMonitoring <NSObject>

@required

/* required instance methods */
-[DNDSContactMonitoring removeListener:];
-[DNDSContactMonitoring addListener:];

@optional

@end

@protocol DNDSContactProviding <NSObject>

@required

/* required instance methods */
-[DNDSContactProviding contactForContact:];

@optional

@end

@protocol DNDSDrivingTriggerManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSDrivingTriggerManagerDataSource drivingModeForDrivingTriggerManager:];

@optional

@end

@protocol DNDSEventBehaviorResolverDataSource <NSObject>

@required

/* required instance methods */
-[DNDSEventBehaviorResolverDataSource eventBehaviorResolver:configurationForModeIdentifier:];
-[DNDSEventBehaviorResolverDataSource eventBehaviorResolver:bypassSettingsForClientIdentifier:];
-[DNDSEventBehaviorResolverDataSource currentStateForEventBehaviorResolver:];
-[DNDSEventBehaviorResolverDataSource eventBehaviorResolver:appPredicateForApplicationIdentifier:modeIdentifier:];
-[DNDSEventBehaviorResolverDataSource eventBehaviorResolver:isAvailabilityActiveForBundleIdentifier:];
-[DNDSEventBehaviorResolverDataSource currentUILockStateForEventBehaviorResolver:];

@optional

@end

@protocol DNDSGamingTriggerManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSGamingTriggerManagerDataSource gamingModeForGamingTriggerManager:];

@optional

@end

@protocol DNDSGlobalConfigurationManagerDelegate <NSObject>

@required

/* required instance methods */
-[DNDSGlobalConfigurationManagerDelegate globalConfigurationManager:didUpdatePreventAutoReplySetting:];
-[DNDSGlobalConfigurationManagerDelegate globalConfigurationManager:didUpdateModesCanImpactAvailabilitySetting:];
-[DNDSGlobalConfigurationManagerDelegate globalConfigurationManager:didUpdatePhoneCallBypassSettings:];

@optional

@end

@protocol DNDSGlobalConfigurationStoreDelegate <DNDSBackingStoreDelegate>

@required

/* required instance methods */
-[DNDSGlobalConfigurationStoreDelegate globalConfigurationStore:didUpdatePreventAutoReplySetting:];

@optional

@end

@protocol DNDSGlobalConfigurationStoring <DNDSBackingStore>

@required

@property (T@"<DNDSGlobalConfigurationStoreDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSGlobalConfigurationStoring setDelegate:];
-[DNDSGlobalConfigurationStoring delegate];

@optional

@end

@protocol DNDSHeartbeatMetricsProtocol <NSCopying, NSMutableCopying, DNDSBackingStoreRecord>

@required

@property (TB,R,N) enabled;
@property (TB,R,N) manuallyEnabled;
@property (T@"NSNumber",R,C,N) numberOfSessions;
@property (T@"NSNumber",R,C,N) numberOfManualSessions;
@property (TB,R,N) enabledFromControlCenterPhone;
@property (TB,R,N) enabledFromControlCenterWatch;
@property (TB,R,N) enabledForOneHour;
@property (TB,R,N) enabledUntilEvening;
@property (TB,R,N) enabledUntilMorning;
@property (TB,R,N) enabledAtLocation;
@property (TB,R,N) enabledDuringEvent;
@property (TB,R,N) enabledDrivingMode;
@property (TB,R,N) enabledSleepMode;

/* required instance methods */
-[DNDSHeartbeatMetricsProtocol enabled];
-[DNDSHeartbeatMetricsProtocol numberOfSessions];
-[DNDSHeartbeatMetricsProtocol manuallyEnabled];
-[DNDSHeartbeatMetricsProtocol enabledAtLocation];
-[DNDSHeartbeatMetricsProtocol enabledDrivingMode];
-[DNDSHeartbeatMetricsProtocol enabledDuringEvent];
-[DNDSHeartbeatMetricsProtocol enabledForOneHour];
-[DNDSHeartbeatMetricsProtocol enabledFromControlCenterPhone];
-[DNDSHeartbeatMetricsProtocol enabledFromControlCenterWatch];
-[DNDSHeartbeatMetricsProtocol enabledSleepMode];
-[DNDSHeartbeatMetricsProtocol enabledUntilEvening];
-[DNDSHeartbeatMetricsProtocol enabledUntilMorning];
-[DNDSHeartbeatMetricsProtocol numberOfManualSessions];

@optional

@end

@protocol DNDSIDSSyncEngineDataSource <NSObject>

@required

/* required instance methods */
-[DNDSIDSSyncEngineDataSource idsSyncEngine:prepareRecordToSave:];
-[DNDSIDSSyncEngineDataSource idsSyncEngine:didFetchRecord:];
-[DNDSIDSSyncEngineDataSource purgeRecordsForIDSSyncEngine:];
-[DNDSIDSSyncEngineDataSource recordIDsForIDSSyncEngine:];
-[DNDSIDSSyncEngineDataSource idsSyncEngine:recordWithIDWasDeleted:];

@optional

@end

@protocol DNDSIDSSyncEngineMetadataStoring <NSObject>

@required

/* required instance methods */
-[DNDSIDSSyncEngineMetadataStoring purge];
-[DNDSIDSSyncEngineMetadataStoring updateMetadata:];
-[DNDSIDSSyncEngineMetadataStoring setLastModifiedDate:forRecordIDs:];
-[DNDSIDSSyncEngineMetadataStoring setSyncDate:forRecordIDs:forPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStoring recordMetadataForRecordID:];
-[DNDSIDSSyncEngineMetadataStoring modifiedRecordIDsForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStoring setPerformedInitialSyncForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStoring hasMetadataForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStoring garbageCollect];
-[DNDSIDSSyncEngineMetadataStoring setSyncDate:forRecordsMatchingMetadata:forPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStoring deletedRecordIDsForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStoring isValidAtDate:];
-[DNDSIDSSyncEngineMetadataStoring unknownRecordIDsInRecordIDs:];
-[DNDSIDSSyncEngineMetadataStoring setDeletedAtDate:forRecordIDs:];
-[DNDSIDSSyncEngineMetadataStoring removePairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStoring hasPerformedInitialSyncForPairedDeviceIdentifier:];

@optional

@end

@protocol DNDSIDSSyncEngineSynchronizing <NSObject>

@required

/* required instance methods */
-[DNDSIDSSyncEngineSynchronizing addRecordIDsToSave:recordIDsToDelete:];
-[DNDSIDSSyncEngineSynchronizing sync];
-[DNDSIDSSyncEngineSynchronizing validate];
-[DNDSIDSSyncEngineSynchronizing setPairedDevice:syncEnabled:];
-[DNDSIDSSyncEngineSynchronizing setDataSource:forZone:];

@optional

@end

@protocol DNDSKeybagStateObserver <NSObject>

@required

@optional

/* optional instance methods */
-[DNDSKeybagStateObserver keybagDidUnlockForTheFirstTime:];
-[DNDSKeybagStateObserver keybagDidChangeState:];

@end

@protocol DNDSKeybagStateProviding <NSObject>

@required

@property (TB,R,N) isLocked;
@property (TB,R,N) hasUnlockedSinceBoot;

/* required instance methods */
-[DNDSKeybagStateProviding hasUnlockedSinceBootForObserver:];
-[DNDSKeybagStateProviding hasUnlockedSinceBoot];
-[DNDSKeybagStateProviding addPriorityObserver:];
-[DNDSKeybagStateProviding addObserver:];
-[DNDSKeybagStateProviding removeObserver:];
-[DNDSKeybagStateProviding isLocked];

@optional

@end

@protocol DNDSLegacyAssertionSyncManagerDataSource <DNDSAssertionSyncManagerDataSource>

@required

/* required instance methods */
-[DNDSLegacyAssertionSyncManagerDataSource currentStateForLegacyAssertionSyncManager:];

@optional

@end

@protocol DNDSLifetimeMonitor <NSObject>

@required

@property (T@"NSArray",R,C,N) activeLifetimeAssertionUUIDs;
@property (T@"<DNDSLifetimeMonitorDataSource>",W,N) dataSource;
@property (T@"<DNDSLifetimeMonitorDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSLifetimeMonitor setDataSource:];
-[DNDSLifetimeMonitor setDelegate:];
-[DNDSLifetimeMonitor activeLifetimeAssertionUUIDs];
-[DNDSLifetimeMonitor delegate];
-[DNDSLifetimeMonitor dataSource];
-[DNDSLifetimeMonitor refreshMonitorForDate:];

@optional

@end

@protocol DNDSLifetimeMonitorDataSource <NSObject>

@required

/* required instance methods */
-[DNDSLifetimeMonitorDataSource lifetimeMonitor:modeAssertionsWithLifetimeClass:];

@optional

@end

@protocol DNDSLifetimeMonitorDelegate <NSObject>

@required

/* required instance methods */
-[DNDSLifetimeMonitorDelegate lifetimeMonitor:lifetimeDidExpireForAssertionUUIDs:expirationDate:];
-[DNDSLifetimeMonitorDelegate lifetimeMonitor:registerTimerHandlerWithServiceIdentifier:handler:];
-[DNDSLifetimeMonitorDelegate activeAssertionsDidChangeForLifetimeMonitor:];
-[DNDSLifetimeMonitorDelegate lifetimeMonitor:takeModeAssertionWithDetails:clientIdentifier:error:];
-[DNDSLifetimeMonitorDelegate lifetimeMonitor:setTimer:];

@optional

@end

@protocol DNDSLocationLifetimeMonitorDataSource <DNDSLifetimeMonitorDataSource>

@required

/* required instance methods */
-[DNDSLocationLifetimeMonitorDataSource locationTriggerConfigurationForLifetimeMonitor:];

@optional

@end

@protocol DNDSMeDeviceServiceListener <NSObject>

@required

/* required instance methods */
-[DNDSMeDeviceServiceListener meDeviceService:didReceiveMeDeviceStateUpdate:];

@optional

@end

@protocol DNDSMindfulnessTriggerManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSMindfulnessTriggerManagerDataSource mindfulnessModeForMindfulnessTriggerManager:];

@optional

@end

@protocol DNDSModeAssertionQuerying <NSObject>

@required

/* required instance methods */
-[DNDSModeAssertionQuerying modeAssertionsMatchingPredicate:];
-[DNDSModeAssertionQuerying modeAssertionInvalidationsMatchingPredicate:];

@optional

@end

@protocol DNDSModeAssertionStoreRecordDictionaryEncoding <NSObject>

@required

/* class methods */
+[DNDSModeAssertionStoreRecordDictionaryEncoding recordForDictionary:keys:];

/* required instance methods */
-[DNDSModeAssertionStoreRecordDictionaryEncoding dictionaryWithKeys:options:];

@optional

@end

@protocol DNDSModeAssertionUpdateContext <DNDSModeAssertionQuerying>

@required

/* required instance methods */
-[DNDSModeAssertionUpdateContext takeAssertionWithDetails:source:startDate:];
-[DNDSModeAssertionUpdateContext invalidateAssertionsForRequest:];

@optional

@end

@protocol DNDSModeAssertionUpdating <NSObject>

@required

/* required instance methods */
-[DNDSModeAssertionUpdating updateModeAssertionsWithContextHandler:error:];

@optional

@end

@protocol DNDSModeConfigurationManagerDelegate <NSObject>

@required

/* required instance methods */
-[DNDSModeConfigurationManagerDelegate modeConfigurationManager:didModifyExceptionsForContacts:forModeConfiguration:];
-[DNDSModeConfigurationManagerDelegate modeConfigurationManager:didUpdateAvailableModes:];

@optional

/* optional instance methods */
-[DNDSModeConfigurationManagerDelegate modeConfigurationManager:didModifyAvailableMode:];

@end

@protocol DNDSModeConfigurationProviding <NSObject>

@required

/* required instance methods */
-[DNDSModeConfigurationProviding modeConfigurationForModeIdentifier:withError:];
-[DNDSModeConfigurationProviding exceptionForContactHandle:forModeIdentifier:];
-[DNDSModeConfigurationProviding modeConfigurationsWithError:];
-[DNDSModeConfigurationProviding exceptionForApplicationIdentifier:thread:forModeIdentifier:];

@optional

@end

@protocol DNDSModeConfigurationsStoreDelegate <DNDSBackingStoreDelegate>

@required

/* required instance methods */
-[DNDSModeConfigurationsStoreDelegate modeConfigurationStore:didUpdateAvailableModes:];

@optional

@end

@protocol DNDSModeConfigurationsStoring <DNDSBackingStore>

@required

@property (T@"<DNDSModeConfigurationsStoreDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSModeConfigurationsStoring setDelegate:];
-[DNDSModeConfigurationsStoring delegate];

@optional

@end

@protocol DNDSModeRepository <NSObject>

@required

/* required instance methods */
-[DNDSModeRepository modeDetailsForIdentifiers:];

@optional

@end

@protocol DNDSModernAssertionSourceResolution <NSObject>

@required

/* required instance methods */
-[DNDSModernAssertionSourceResolution resolveWithExpectedRemoteDeviceIdentifier:localDeviceIdentifier:remoteDeviceIdentifier:];

@optional

@end

@protocol DNDSMutableHeartbeatMetricsProtocol <DNDSHeartbeatMetricsProtocol>

@required

@property (TB,N) enabled;
@property (TB,N) manuallyEnabled;
@property (T@"NSNumber",C,N) numberOfSessions;
@property (T@"NSNumber",C,N) numberOfManualSessions;
@property (TB,N) enabledFromControlCenterPhone;
@property (TB,N) enabledFromControlCenterWatch;
@property (TB,N) enabledForOneHour;
@property (TB,N) enabledUntilEvening;
@property (TB,N) enabledUntilMorning;
@property (TB,N) enabledAtLocation;
@property (TB,N) enabledDuringEvent;
@property (TB,N) enabledDrivingMode;
@property (TB,N) enabledSleepMode;

/* required instance methods */
-[DNDSMutableHeartbeatMetricsProtocol setEnabled:];
-[DNDSMutableHeartbeatMetricsProtocol enabled];
-[DNDSMutableHeartbeatMetricsProtocol numberOfSessions];
-[DNDSMutableHeartbeatMetricsProtocol setNumberOfSessions:];
-[DNDSMutableHeartbeatMetricsProtocol manuallyEnabled];
-[DNDSMutableHeartbeatMetricsProtocol enabledAtLocation];
-[DNDSMutableHeartbeatMetricsProtocol enabledDrivingMode];
-[DNDSMutableHeartbeatMetricsProtocol enabledDuringEvent];
-[DNDSMutableHeartbeatMetricsProtocol enabledForOneHour];
-[DNDSMutableHeartbeatMetricsProtocol enabledFromControlCenterPhone];
-[DNDSMutableHeartbeatMetricsProtocol enabledFromControlCenterWatch];
-[DNDSMutableHeartbeatMetricsProtocol enabledSleepMode];
-[DNDSMutableHeartbeatMetricsProtocol enabledUntilEvening];
-[DNDSMutableHeartbeatMetricsProtocol enabledUntilMorning];
-[DNDSMutableHeartbeatMetricsProtocol numberOfManualSessions];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledAtLocation:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledDrivingMode:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledDuringEvent:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledForOneHour:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledFromControlCenterPhone:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledFromControlCenterWatch:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledSleepMode:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledUntilEvening:];
-[DNDSMutableHeartbeatMetricsProtocol setEnabledUntilMorning:];
-[DNDSMutableHeartbeatMetricsProtocol setManuallyEnabled:];
-[DNDSMutableHeartbeatMetricsProtocol setNumberOfManualSessions:];

@optional

@end

@protocol DNDSPairedDeviceStateMonitorDelegate <NSObject>

@required

/* required instance methods */
-[DNDSPairedDeviceStateMonitorDelegate pairedDeviceStateMonitor:pairingChangedFromDevice:toDevice:];
-[DNDSPairedDeviceStateMonitorDelegate pairedDeviceStateMonitor:cloudPairingChangedFromDevices:toDevices:];

@optional

@end

@protocol DNDSPartitionedBackingStoreRecord <DNDSBackingStoreRecord>

@required

/* class methods */
+[DNDSPartitionedBackingStoreRecord newWithDictionaryRepresentation:partitionedDictionaryRepresentation:context:];

@optional

@end

@protocol DNDSReachabilityDelegate

@required

/* required instance methods */
-[DNDSReachabilityDelegate reachabilityChangedTo:];

@optional

@end

@protocol DNDSRemoteAppConfigurationServiceProviderDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteAppConfigurationServiceProviderDelegate remoteAppConfigurationServiceProvider:getCurrentAppConfigurationForActionIdentifier:bundleIdentifier:withError:];
-[DNDSRemoteAppConfigurationServiceProviderDelegate remoteAppConfigurationServiceProvider:invalidateAppContextForActionIdentifier:bundleIdentifier:withError:];

@optional

@end

@protocol DNDSRemoteAvailabilityServiceProviderDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteAvailabilityServiceProviderDelegate remoteAvailabilityServiceProvider:isLocalUserAvailableForApplicationIdentifier:withError:];

@optional

@end

@protocol DNDSRemoteServiceProviderAppConfigurationDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:setSystemAction:forModeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:getAppActionsForModeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:setAppConfigurationPredicate:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:getAppConfigurationPredicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:getSystemActionsForModeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:clearAppActionWithIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:getAppConfigurationTargetContentIdentifierPrefixesForModeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:setAppConfigurationTargetContentIdentifierPrefix:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:clearSystemActionWithIdentifier:forModeIdentifier:withError:];
-[DNDSRemoteServiceProviderAppConfigurationDelegate remoteServiceProvider:setAppAction:forApplicationIdentifier:modeIdentifier:withError:];

@optional

@end

@protocol DNDSRemoteServiceProviderAppInfoDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderAppInfoDelegate remoteServiceProvider:getAppInfoForBundleIdentifier:withError:];
-[DNDSRemoteServiceProviderAppInfoDelegate remoteServiceProvider:getAppInfoForBundleIdentifiers:withError:];

@optional

@end

@protocol DNDSRemoteServiceProviderAssertionDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:invalidateModeAssertionForClientIdentifier:reason:reasonOverride:details:error:];
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:assertionWithClientIdentifer:error:];
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:invalidateAllModeAssertionsTakenBeforeDate:forReason:clientIdentifier:error:];
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:invalidateModeAssertionWithUUID:reason:reasonOverride:clientIdentifier:error:];
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:allActiveModeAssertionsWithError:];
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:takeModeAssertionWithDetails:clientIdentifier:error:];
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:latestInvalidationWithClientIdentifer:error:];
-[DNDSRemoteServiceProviderAssertionDelegate remoteServiceProvider:activeAssertionWithClientIdentifer:error:];

@optional

@end

@protocol DNDSRemoteServiceProviderAuxiliaryStateDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderAuxiliaryStateDelegate remoteServiceProvider:setScreenIsShared:screenIsMirrored:withError:];

@optional

@end

@protocol DNDSRemoteServiceProviderBehaviorResolutionDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderBehaviorResolutionDelegate remoteServiceProvider:resolveBehaviorForEventDetails:clientDetails:date:error:];

@optional

@end

@protocol DNDSRemoteServiceProviderDelegate <DNDSRemoteServiceProviderBehaviorResolutionDelegate, DNDSRemoteServiceProviderAssertionDelegate, DNDSRemoteServiceProviderStateDelegate, DNDSRemoteServiceProviderSettingsDelegate, DNDSRemoteServiceProviderModeConfigurationsDelegate, DNDSRemoteServiceProviderGlobalConfigurationDelegate, DNDSRemoteServiceProviderAppInfoDelegate, DNDSRemoteServiceProviderMeDeviceStateDelegate, DNDSRemoteServiceProviderAuxiliaryStateDelegate, DNDSRemoteServiceProviderAppConfigurationDelegate>

@required

@optional

@end

@protocol DNDSRemoteServiceProviderGlobalConfigurationDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:getCloudSyncStateReturningError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:setPreventAutoReply:withError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:setPairSyncPreferenceEnabled:withError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:didChangeFocusStatusSharingSettingForApplicationIdentifier:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:getAccountFeatureSupportWithError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:setCloudSyncPreferenceEnabled:withError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:getPairSyncStateReturningError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:setModesCanImpactAvailability:withError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:getPreventAutoReplyReturningError:];
-[DNDSRemoteServiceProviderGlobalConfigurationDelegate remoteServiceProvider:getModesCanImpactAvailabilityReturningError:];

@optional

@end

@protocol DNDSRemoteServiceProviderMeDeviceStateDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderMeDeviceStateDelegate remoteServiceProvider:currentMeDeviceStateWithError:];

@optional

@end

@protocol DNDSRemoteServiceProviderModeConfigurationsDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:availableModesReturningError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:syncModeConfigurationsReturningError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:allowedModesForContactHandle:withError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:silencedModesForContactHandle:withError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:modeConfigurationForModeIdentifier:withError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:modeConfigurationsWithError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:removeModeConfigurationWithModeIdentifier:deletePlaceholder:withError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:publishStatusKitAvailabilityReturningError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:allModesReturningError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:setModeConfiguration:withError:];
-[DNDSRemoteServiceProviderModeConfigurationsDelegate remoteServiceProvider:userAvailabilityInActiveModeForContactHandle:withError:];

@optional

@end

@protocol DNDSRemoteServiceProviderSettingsDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderSettingsDelegate remoteServiceProvider:scheduleSettingsWithError:];
-[DNDSRemoteServiceProviderSettingsDelegate remoteServiceProvider:setScheduleSettings:withError:];
-[DNDSRemoteServiceProviderSettingsDelegate remoteServiceProvider:behaviorSettingsWithError:];
-[DNDSRemoteServiceProviderSettingsDelegate remoteServiceProvider:setBehaviorSettings:withError:];

@optional

@end

@protocol DNDSRemoteServiceProviderStateDelegate <NSObject>

@required

/* required instance methods */
-[DNDSRemoteServiceProviderStateDelegate remoteServiceProvider:currentStateWithError:];

@optional

@end

@protocol DNDSScheduleLifetimeMonitorDataSource <DNDSLifetimeMonitorDataSource>

@required

/* required instance methods */
-[DNDSScheduleLifetimeMonitorDataSource scheduleSettingsByModeIdentifierForScheduleLifetimeMonitor:];

@optional

@end

@protocol DNDSScheduleManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSScheduleManagerDataSource scheduleSettingsByModeIdentifierForScheduleManager:];

@optional

@end

@protocol DNDSSettingsManagerDelegate <NSObject>

@required

/* required instance methods */
-[DNDSSettingsManagerDelegate settingsManager:didReceiveUpdatedSyncSettings:];
-[DNDSSettingsManagerDelegate settingsManager:didReceiveUpdatedScheduleSettings:];
-[DNDSSettingsManagerDelegate settingsManager:didReceiveUpdatedBehaviorSettings:];

@optional

@end

@protocol DNDSSettingsSyncManager <NSObject>

@required

@property (T@"<DNDSSettingsSyncManagerDataSource>",W,N) dataSource;
@property (T@"<DNDSSettingsSyncManagerDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSSettingsSyncManager setDataSource:];
-[DNDSSettingsSyncManager setDelegate:];
-[DNDSSettingsSyncManager update];
-[DNDSSettingsSyncManager resume];
-[DNDSSettingsSyncManager delegate];
-[DNDSSettingsSyncManager dataSource];

@optional

@end

@protocol DNDSSettingsSyncManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSSettingsSyncManagerDataSource scheduleSettingsForSyncManager:];
-[DNDSSettingsSyncManagerDataSource phoneCallBypassSettingsForSyncManager:];

@optional

@end

@protocol DNDSSettingsSyncManagerDelegate <NSObject>

@required

/* required instance methods */
-[DNDSSettingsSyncManagerDelegate syncManager:didReceiveUpdatedScheduleSettings:];
-[DNDSSettingsSyncManagerDelegate syncManager:didReceiveUpdatedPhoneCallBypassSettings:];

@optional

@end

@protocol DNDSSleepingTriggerManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSSleepingTriggerManagerDataSource sleepingModeForSleepingTriggerManager:];

@optional

@end

@protocol DNDSSmartTriggerManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSSmartTriggerManagerDataSource modesSupportingSmartEntryForSmartTriggerManager:];

@optional

@end

@protocol DNDSStateProviding <NSObject>

@required

@property (T@"DNDState",R,C) lastCalculatedState;

/* required instance methods */
-[DNDSStateProviding lastCalculatedState];

@optional

@end

@protocol DNDSSyncEngineDataSource <NSObject>

@required

/* required instance methods */
-[DNDSSyncEngineDataSource syncEngine:prepareRecordToSave:];
-[DNDSSyncEngineDataSource syncEngine:zoneWithIDWasDeleted:removingRecordIDs:];
-[DNDSSyncEngineDataSource syncEngine:wantsRecord:];
-[DNDSSyncEngineDataSource syncEngine:recordTypeForRecordID:];
-[DNDSSyncEngineDataSource syncEngine:resolveConflictBetweenClientRecord:andServerRecord:];
-[DNDSSyncEngineDataSource syncEngine:failedToDeleteRecordWithID:error:];
-[DNDSSyncEngineDataSource syncEngine:recordWithIDWasDeleted:];
-[DNDSSyncEngineDataSource purgeRecordsForSyncEngine:];
-[DNDSSyncEngineDataSource syncEngine:didFetchRecord:];
-[DNDSSyncEngineDataSource recordIDsForSyncEngine:];

@optional

@end

@protocol DNDSSyncEngineLastChanceDataStoring <NSObject>

@required

@property (T@"NSDictionary",R,C,N) records;

/* required instance methods */
-[DNDSSyncEngineLastChanceDataStoring addRecord:];
-[DNDSSyncEngineLastChanceDataStoring purge];
-[DNDSSyncEngineLastChanceDataStoring records];
-[DNDSSyncEngineLastChanceDataStoring removeRecordWithID:];
-[DNDSSyncEngineLastChanceDataStoring recordWithID:];
-[DNDSSyncEngineLastChanceDataStoring removeRecordsWithZoneID:];
-[DNDSSyncEngineLastChanceDataStoring recordsWithZoneID:];

@optional

@end

@protocol DNDSSyncEngineMetadataStoring <NSObject>

@required

@property (T@"NSData",C,N) metadata;
@property (T@"NSString",C,N) userRecordID;
@property (Tq,N) accountStatus;
@property (TB,N,GisEncryptionAvailable) encryptionAvailable;

/* required instance methods */
-[DNDSSyncEngineMetadataStoring addRecord:];
-[DNDSSyncEngineMetadataStoring purge];
-[DNDSSyncEngineMetadataStoring accountStatus];
-[DNDSSyncEngineMetadataStoring setUserRecordID:];
-[DNDSSyncEngineMetadataStoring removeRecordWithID:];
-[DNDSSyncEngineMetadataStoring setMetadata:];
-[DNDSSyncEngineMetadataStoring setAccountStatus:];
-[DNDSSyncEngineMetadataStoring zoneNames];
-[DNDSSyncEngineMetadataStoring addZoneName:];
-[DNDSSyncEngineMetadataStoring removeZoneName:];
-[DNDSSyncEngineMetadataStoring recordWithID:];
-[DNDSSyncEngineMetadataStoring removeRecordsWithZoneID:];
-[DNDSSyncEngineMetadataStoring userRecordID];
-[DNDSSyncEngineMetadataStoring metadata];
-[DNDSSyncEngineMetadataStoring isEncryptionAvailable];
-[DNDSSyncEngineMetadataStoring setEncryptionAvailable:];
-[DNDSSyncEngineMetadataStoring recordIDsWithZoneID:];

@optional

@end

@protocol DNDSSyncService <NSObject>

@required

@property (T@"<DNDSSyncServiceDelegate>",W,N) delegate;

/* required instance methods */
-[DNDSSyncService setDelegate:];
-[DNDSSyncService resume];
-[DNDSSyncService delegate];
-[DNDSSyncService sendMessage:withVersionNumber:messageType:toDestinations:completionHandler:];
-[DNDSSyncService sendMessage:withVersionNumber:messageType:toDestinations:identifyingCompletionHandler:];

@optional

@end

@protocol DNDSSyncServiceDelegate <NSObject>

@required

/* required instance methods */
-[DNDSSyncServiceDelegate syncService:didReceiveMessage:withVersionNumber:messageType:fromDeviceIdentifier:];

@optional

/* optional instance methods */
-[DNDSSyncServiceDelegate syncService:shouldAcceptIncomingMessage:withVersionNumber:messageType:fromDeviceIdentifier:];
-[DNDSSyncServiceDelegate syncService:didSendWithRequestIdentifier:withSuccess:error:];

@end

@protocol DNDSSyncSettingsProviderDelegate <NSObject>

@required

/* required instance methods */
-[DNDSSyncSettingsProviderDelegate syncSettingsProvider:didReceiveUpdatedSyncSettings:];

@optional

@end

@protocol DNDSSysdiagnoseDataProvider <NSObject>

@required

@property (T@"NSString",R,C,N) sysdiagnoseDataIdentifier;

/* required instance methods */
-[DNDSSysdiagnoseDataProvider sysdiagnoseDataIdentifier];
-[DNDSSysdiagnoseDataProvider sysdiagnoseDataForDate:redacted:];

@optional

@end

@protocol DNDSSystemFocusConfigurationCoordinatorDelegate <NSObject>

@required

/* required instance methods */
-[DNDSSystemFocusConfigurationCoordinatorDelegate currentStateForSystemFocusConfigurationCoordinator:];

@optional

@end

@protocol DNDSUserAvailabilityTCCProviding <NSObject>

@required

/* required instance methods */
-[DNDSUserAvailabilityTCCProviding userAvailabilityTCCApprovedBundleIds];

@optional

@end

@protocol DNDSWorkoutTriggerManagerDataSource <NSObject>

@required

/* required instance methods */
-[DNDSWorkoutTriggerManagerDataSource workoutModeForWorkoutTriggerManager:];
-[DNDSWorkoutTriggerManagerDataSource setWorkoutTriggerEnabled:forWorkoutTriggerManager:];
-[DNDSWorkoutTriggerManagerDataSource createWorkoutModeForWorkoutTriggerManager:];

@optional

@end

@protocol IDSServiceDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[IDSServiceDelegate service:account:incomingData:fromID:context:];
-[IDSServiceDelegate service:account:identifier:didSendWithSuccess:error:];
-[IDSServiceDelegate service:account:identifier:hasBeenDeliveredWithContext:];
-[IDSServiceDelegate service:connectedDevicesChanged:];
-[IDSServiceDelegate service:nearbyDevicesChanged:];
-[IDSServiceDelegate service:devicesChanged:];
-[IDSServiceDelegate service:account:incomingUnhandledProtobuf:fromID:context:];
-[IDSServiceDelegate service:account:incomingMessage:fromID:context:];
-[IDSServiceDelegate service:activeAccountsChanged:];
-[IDSServiceDelegate service:account:identifier:didSendWithSuccess:error:context:];
-[IDSServiceDelegate service:account:incomingResourceAtURL:metadata:fromID:context:];
-[IDSServiceDelegate serviceSpaceDidBecomeAvailable:];
-[IDSServiceDelegate service:account:receivedGroupSessionParticipantUpdate:];
-[IDSServiceDelegate service:account:inviteReceivedForSession:fromID:withOptions:];
-[IDSServiceDelegate service:account:identifier:sentBytes:totalBytes:];
-[IDSServiceDelegate serviceAllowedTrafficClassifiersDidReset:];
-[IDSServiceDelegate service:account:inviteReceivedForSession:fromID:];
-[IDSServiceDelegate service:account:incomingResourceAtURL:fromID:context:];
-[IDSServiceDelegate service:account:identifier:fromID:hasBeenDeliveredWithContext:];
-[IDSServiceDelegate service:didSwitchActivePairedDevice:acknowledgementBlock:];
-[IDSServiceDelegate service:account:inviteReceivedForSession:fromID:withContext:];
-[IDSServiceDelegate service:account:incomingPendingMessageOfType:fromID:context:];
-[IDSServiceDelegate service:didCancelMessageWithSuccess:error:identifier:];
-[IDSServiceDelegate service:account:incomingOpportunisticData:withIdentifier:fromID:context:];
-[IDSServiceDelegate service:account:pendingResourceWithMetadata:fromID:acknowledgementBlock:context:];
-[IDSServiceDelegate service:account:receivedGroupSessionParticipantDataUpdate:];
-[IDSServiceDelegate service:account:receivedGroupSessionParticipantUpdate:context:];
-[IDSServiceDelegate service:didSendOpportunisticDataWithIdentifier:toIDs:];
-[IDSServiceDelegate service:linkedDevicesChanged:];

@end

@protocol LNActionExecutorDelegate <NSObject>

@required

/* required instance methods */
-[LNActionExecutorDelegate executor:needsValueWithRequest:];
-[LNActionExecutorDelegate executor:needsConfirmationWithRequest:];
-[LNActionExecutorDelegate executor:needsDisambiguationWithRequest:];

@optional

/* optional instance methods */
-[LNActionExecutorDelegate executor:didCompleteExecutionWithResult:error:];
-[LNActionExecutorDelegate executor:didFinishWithResult:error:];
-[LNActionExecutorDelegate executor:didPerformActionWithResult:error:];
-[LNActionExecutorDelegate executor:environmentForViewSnippetWithCompletion:];
-[LNActionExecutorDelegate executor:needsActionConfirmationWithRequest:];
-[LNActionExecutorDelegate executor:needsContinueInAppWithRequest:];
-[LNActionExecutorDelegate executor:preferredContentSizeForViewSnippetWithCompletion:];
-[LNActionExecutorDelegate executor:shouldRunShowOutputAction:];
-[LNActionExecutorDelegate progressIsPersistentInSystemApertureForExecutor:];

@end

@protocol LSApplicationWorkspaceObserverProtocol <NSObject>

@required

@optional

/* optional instance methods */
-[LSApplicationWorkspaceObserverProtocol applicationStateDidChange:];
-[LSApplicationWorkspaceObserverProtocol applicationsWillUninstall:];
-[LSApplicationWorkspaceObserverProtocol databaseWasRebuilt];
-[LSApplicationWorkspaceObserverProtocol applicationsDidFailToInstall:];
-[LSApplicationWorkspaceObserverProtocol applicationsDidUninstall:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidChange:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidPrioritize:];
-[LSApplicationWorkspaceObserverProtocol pluginsDidInstall:];
-[LSApplicationWorkspaceObserverProtocol applicationIconDidChange:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidCancel:];
-[LSApplicationWorkspaceObserverProtocol pluginsWillUninstall:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidResume:];
-[LSApplicationWorkspaceObserverProtocol applicationsDidInstall:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidUpdateIcon:];
-[LSApplicationWorkspaceObserverProtocol applicationsDidFailToUninstall:];
-[LSApplicationWorkspaceObserverProtocol observeLaunchProhibitedApps];
-[LSApplicationWorkspaceObserverProtocol applicationsDidChangePersonas:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidPause:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsArePrioritized:arePaused:];
-[LSApplicationWorkspaceObserverProtocol networkUsageChanged:];
-[LSApplicationWorkspaceObserverProtocol pluginsDidUninstall:];
-[LSApplicationWorkspaceObserverProtocol deviceManagementPolicyDidChange:];
-[LSApplicationWorkspaceObserverProtocol applicationInstallsDidStart:];
-[LSApplicationWorkspaceObserverProtocol applicationsWillInstall:];
-[LSApplicationWorkspaceObserverProtocol helperPlaceholdersInstalled:];
-[LSApplicationWorkspaceObserverProtocol helperPlaceholdersUninstalled:];

@end

@protocol NSCoding

@required

/* required instance methods */
-[NSCoding encodeWithCoder:];
-[NSCoding initWithCoder:];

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

@protocol WFShojiSystemActionsRunnerClientDelegate <WFWorkflowRunnerClientDelegate>

@required

@optional

/* optional instance methods */
-[WFShojiSystemActionsRunnerClientDelegate workflowRunnerClient:didFinishRunningAction:withReverseAction:];

@end

@protocol WFWorkflowRunnerClientDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[WFWorkflowRunnerClientDelegate workflowRunnerClient:didStartRunningWorkflowWithProgress:];
-[WFWorkflowRunnerClientDelegate workflowRunnerClient:didFinishRunningWorkflowWithOutput:error:cancelled:];
-[WFWorkflowRunnerClientDelegate workflowRunnerClient:didFinishRunningWorkflowWithAllResults:error:cancelled:];
-[WFWorkflowRunnerClientDelegate workflowRunnerClient:didFinishRunningWorkflowWithError:cancelled:];

@end

@interface DNDAppConfigurationActionMO : DNDPerAppSettingsMO

@property (T@"NSData",&,D,N) encodedAction;

/* class methods */
+[DNDAppConfigurationActionMO fetchRequest];

/* instance methods */
-[DNDAppConfigurationActionMO dnd_settingsType];

@end

@interface DNDAppConfigurationPredicateMO : DNDPerAppSettingsMO

@property (T@"NSString",C,D,N) predicateFormat;

/* class methods */
+[DNDAppConfigurationPredicateMO fetchRequest];

/* instance methods */
-[DNDAppConfigurationPredicateMO dnd_settingsType];

@end

@interface DNDAppConfigurationTargetContentIdentifierPrefixMO : DNDPerAppSettingsMO

@property (T@"NSString",C,D,N) targetContentIdentifierPrefix;

/* class methods */
+[DNDAppConfigurationTargetContentIdentifierPrefixMO fetchRequest];

@end

@interface DNDApplicationMO : NSManagedObject

@property (T@"NSString",C,D,N) bundleIdentifier;
@property (T@"NSString",C,D,N) teamIdentifier;
@property (T@"NSSet",&,D,N) settings;

/* class methods */
+[DNDApplicationMO fetchRequest];

@end

@interface DNDFocusModeMO : NSManagedObject

@property (T@"NSString",C,D,N) identifier;
@property (T@"NSSet",&,D,N) settings;

/* class methods */
+[DNDFocusModeMO fetchRequest];

@end

@interface DNDPerAppSettingsMO : DNDPerModeSettingsMO

@property (T@"DNDApplicationMO",&,D,N) application;

/* class methods */
+[DNDPerAppSettingsMO fetchRequest];

@end

@interface DNDPerModeSettingsMO : NSManagedObject

@property (T@"NSString",C,D,N) identifier;
@property (TB,D,N) enabled;
@property (T@"DNDFocusModeMO",&,D,N) mode;

/* class methods */
+[DNDPerModeSettingsMO fetchRequest];

/* instance methods */
-[DNDPerModeSettingsMO dnd_settingsType];

@end

@interface DNDSAnyModeAssertionInvalidationPredicate : DNDSModeAssertionInvalidationPredicate

/* class methods */
+[DNDSAnyModeAssertionInvalidationPredicate sharedInstance];
+[DNDSAnyModeAssertionInvalidationPredicate supportsSecureCoding];

/* instance methods */
-[DNDSAnyModeAssertionInvalidationPredicate description];
-[DNDSAnyModeAssertionInvalidationPredicate encodeWithCoder:];
-[DNDSAnyModeAssertionInvalidationPredicate initWithCoder:];
-[DNDSAnyModeAssertionInvalidationPredicate hash];
-[DNDSAnyModeAssertionInvalidationPredicate isEqual:];
-[DNDSAnyModeAssertionInvalidationPredicate predicateType];

@end

@interface DNDSAppConfigurationManager : NSObject <DNDSSysdiagnoseDataProvider> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMutableDictionary" _predicates;
    @"DNDSAppSpecificSettingsManager" _appSpecificSettingsManager;
    @"NSHashTable" _delegates;
}

@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSAppConfigurationManager addDelegate:];
-[DNDSAppConfigurationManager sysdiagnoseDataIdentifier];
-[DNDSAppConfigurationManager sysdiagnoseDataForDate:redacted:];
-[DNDSAppConfigurationManager setAppAction:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManager removeDelegate:];
-[DNDSAppConfigurationManager targetContentIdentifierPrefixesForModeIdentifier:error:];
-[DNDSAppConfigurationManager updateSystemActionWithReverseAction:actionIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManager appActionForActionIdentifier:applicationIdentifier:modeIdentifier:error:];
-[DNDSAppConfigurationManager invalidateAppContextForActionIdentifier:applicationIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManager clearSystemActionWithIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManager targetContentIdentifierPrefixForApplicationIdentifier:modeIdentifier:error:];
-[DNDSAppConfigurationManager setTargetContentIdentifierPrefix:forActionIdentifier:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManager setPredicate:forActionIdentifier:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManager setSystemAction:modeIdentifier:];
-[DNDSAppConfigurationManager appActionsForModeIdentifier:error:];
-[DNDSAppConfigurationManager predicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDSAppConfigurationManager initWithAppSpecificSettingsManager:];
-[DNDSAppConfigurationManager clearAppActionWithIdentifier:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppConfigurationManager refreshWithAvailableModes:];
-[DNDSAppConfigurationManager predicateForApplicationIdentifier:modeIdentifier:error:];
-[DNDSAppConfigurationManager dealloc];
-[DNDSAppConfigurationManager systemActionForActionIdentifier:modeIdentifier:error:];
-[DNDSAppConfigurationManager systemActionsForModeIdentifier:error:];

@end

@interface DNDSAppFocusConfigurationCoordinator : NSObject <DNDSAppConfigurationManagerDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _workQueue;
    @"NSMutableDictionary" _queuedTasksByBundleIdentifier;
    @"NSMutableDictionary" _taskGroups;
    @"NSMutableDictionary" _groupDetails;
    @"DNDSAppConfigurationManager" _appConfigurationManager;
    @"DNDSXPCEventPublisher" _xpcEventPublisher;
    @"<DNDSKeybagStateProviding>" _keybag;
    @"<DNDSAppFocusConfigurationCoordinatorDelegate>" _delegate;
}

@property (T@"<DNDSAppFocusConfigurationCoordinatorDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSAppFocusConfigurationCoordinator _groupWithIdentifierCompleted:];
-[DNDSAppFocusConfigurationCoordinator keybagDidUnlockForTheFirstTime:];
-[DNDSAppFocusConfigurationCoordinator initWithAppConfigurationManager:keybagProviding:xpcEventPublisher:];
-[DNDSAppFocusConfigurationCoordinator _addTask:toGroupWithIdentifier:];
-[DNDSAppFocusConfigurationCoordinator _workQueue_handleFirstLaunch];
-[DNDSAppFocusConfigurationCoordinator setDelegate:];
-[DNDSAppFocusConfigurationCoordinator _currentModeIdentifier];
-[DNDSAppFocusConfigurationCoordinator _executeAction:withBundleIdentifier:modeIdentifier:groupIdentifier:];
-[DNDSAppFocusConfigurationCoordinator delegate];
-[DNDSAppFocusConfigurationCoordinator _removeTask:fromGroupWithIdentifier:];
-[DNDSAppFocusConfigurationCoordinator appConfigurationManager:didSetAction:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppFocusConfigurationCoordinator _xpcCheckIn];
-[DNDSAppFocusConfigurationCoordinator appConfigurationManager:didClearActionsForAppsInModeIdentifiers:];
-[DNDSAppFocusConfigurationCoordinator handleStateUpdate:];
-[DNDSAppFocusConfigurationCoordinator _groupIdentifierForStateUpdate:];
-[DNDSAppFocusConfigurationCoordinator _executeQueuedTaskFollowingTask:];
-[DNDSAppFocusConfigurationCoordinator _executeOrQueueTask:completion:];
-[DNDSAppFocusConfigurationCoordinator _incrementTasksExecutedForGroupWithIdentifier:];
-[DNDSAppFocusConfigurationCoordinator _executeAction:orActionIdentifier:withBundleIdentifier:modeIdentifier:groupIdentifier:exiting:metadataProvider:];
-[DNDSAppFocusConfigurationCoordinator appConfigurationManager:didClearActionWithIdentifier:forApplicationIdentifier:modeIdentifier:];
-[DNDSAppFocusConfigurationCoordinator _shouldExecuteActionOnApplicationWithBundleIdentifier:];

@end

@interface DNDSAppFocusConfigurationTask : NSObject <LNActionExecutorDelegate> {
    /* instance variables */
    @"LNAction" _action;
    @"NSString" _bundleIdentifier;
    @"LNActionExecutor" _executor;
    @? _completion;
}

@property (T@"NSUUID",R,D,N) taskIdentifier;
@property (T@"NSString",R,N,V_bundleIdentifier) bundleIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSAppFocusConfigurationTask taskIdentifier];
-[DNDSAppFocusConfigurationTask execute];
-[DNDSAppFocusConfigurationTask bundleIdentifier];
-[DNDSAppFocusConfigurationTask prepareWithCompletion:];
-[DNDSAppFocusConfigurationTask executor:needsValueWithRequest:];
-[DNDSAppFocusConfigurationTask executor:didCompleteExecutionWithResult:error:];
-[DNDSAppFocusConfigurationTask executor:needsActionConfirmationWithRequest:];
-[DNDSAppFocusConfigurationTask executor:needsConfirmationWithRequest:];
-[DNDSAppFocusConfigurationTask executor:needsDisambiguationWithRequest:];
-[DNDSAppFocusConfigurationTask initWithAction:bundleIdentifier:];
-[DNDSAppFocusConfigurationTask _executorCreatingIfNeeded];
-[DNDSAppFocusConfigurationTask _malformedIntentErrorWithMessage:];

@end

@interface DNDSAppForegroundTriggerConfiguration : NSObject {
    /* instance variables */
    @"NSDictionary" _bundleIDToModeIdentifierTriggers;
}

/* instance methods */
-[DNDSAppForegroundTriggerConfiguration description];
-[DNDSAppForegroundTriggerConfiguration triggeringBundleIdentifiers];
-[DNDSAppForegroundTriggerConfiguration addTriggerForModeWithIdentifier:onForegroundOfApp:];
-[DNDSAppForegroundTriggerConfiguration modeIdentifierForBundleIdentifier:];
-[DNDSAppForegroundTriggerConfiguration init];

@end

@interface DNDSAppForegroundTriggerManager : NSObject <DNDSBiomeTriggerManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _biomeQueue;
    @"NSObject<OS_dispatch_source>" _coalescingTimer;
    @"NSObject<OS_dispatch_queue>" _coalescingQueue;
    @"NSMutableDictionary" _sinks;
    @"DNDSAppForegroundTriggerConfiguration" _currentTriggerConfiguration;
    @"BMStoreEvent" _latestEvent;
    @"NSObject<OS_os_transaction>" _eventCoalescingTransaction;
    @"<DNDSAppForegroundTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>" _dataSource;
}

@property (T@"<DNDSAppForegroundTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSAppForegroundTriggerManager refresh];
-[DNDSAppForegroundTriggerManager setDataSource:];
-[DNDSAppForegroundTriggerManager _refreshIfNeccessaryForEvent:];
-[DNDSAppForegroundTriggerManager _configureAppForegroundTriggerWithConfiguration:];
-[DNDSAppForegroundTriggerManager _coalescingQueue_refreshWithTriggerConfiguration:];
-[DNDSAppForegroundTriggerManager dataSource];
-[DNDSAppForegroundTriggerManager _refreshWithTriggerConfiguration:event:];
-[DNDSAppForegroundTriggerManager init];
-[DNDSAppForegroundTriggerManager _coalescingQueue_coalesceWithTriggerConfiguration:event:];
-[DNDSAppForegroundTriggerManager _coalescingQueue_resetCoalescingTimer];

@end

@interface DNDSAppInfoCache : NSObject <DNDSKeybagStateObserver, LSApplicationWorkspaceObserverProtocol> {
    /* instance variables */
    @"NSSet" _monitoredBundleIdentifiers;
    @"NSSet" _relevantBundleIdentifiers;
    @"NSMutableSet" _inflightBundleIdentifiers;
    @"NSMutableDictionary" _appInfoByBundleIdentifier;
    @"NSURLSession" _urlSession;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<DNDSKeybagStateProviding>" _keybag;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSAppInfoCache _fallbackAppInfoByBundleIdentifier];

/* instance methods */
-[DNDSAppInfoCache keybagDidUnlockForTheFirstTime:];
-[DNDSAppInfoCache _fetchAppStoreInfoForBundleIdentifiers:timeoutInterval:limit:completionHandler:];
-[DNDSAppInfoCache _queue_monitorBundleIdentifiers:];
-[DNDSAppInfoCache _queue_fetchMissingAppInfo];
-[DNDSAppInfoCache applicationsDidUninstall:];
-[DNDSAppInfoCache initWithKeybag:];
-[DNDSAppInfoCache _fetchIconForAppInfo:timeoutInterval:completionHandler:];
-[DNDSAppInfoCache _queue_bundleIdentifiersWithMissingInfo];
-[DNDSAppInfoCache _parseAppStoreResponseForBundleIdentifiers:response:data:error:];
-[DNDSAppInfoCache _fallbackAppInfoForBundleIdentifier:];
-[DNDSAppInfoCache _queue_removeCachedDataForAppInfo:];
-[DNDSAppInfoCache applicationsDidInstall:];
-[DNDSAppInfoCache appInfoForBundleIdentifier:];
-[DNDSAppInfoCache _queue_read];
-[DNDSAppInfoCache _queue_write];
-[DNDSAppInfoCache monitorApplicationIdentifiers:];
-[DNDSAppInfoCache appInfoForBundleIdentifiers:];
-[DNDSAppInfoCache _fetchIconsForAppInfo:timeoutInterval:completionHandler:];
-[DNDSAppInfoCache _installedBundleIdentifiers];
-[DNDSAppInfoCache _cacheURL];
-[DNDSAppInfoCache _queue_removeUnusedAppInfo];
-[DNDSAppInfoCache _sanitizeAppInfo:];

@end

@interface DNDSAppSpecificSettingsManager : NSObject <DNDSIDSSyncEngineDataSource> {
    /* instance variables */
    @"DNDSIDSSyncEngine" _idsSyncEngine;
    @"DNDSCoreDataBackingStore" _store;
}

@property (T@"DNDSCoreDataBackingStore",R,N,V_store) store;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSAppSpecificSettingsManager store];
-[DNDSAppSpecificSettingsManager _allAppSpecificSettingsOfType:];
-[DNDSAppSpecificSettingsManager _perModeSettingsMOsOfType:modeIdentifier:processBlock:];
-[DNDSAppSpecificSettingsManager appConfigurationPredicateForApplicationIdentifier:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager _initWithBackingStoreURL:];
-[DNDSAppSpecificSettingsManager idsSyncEngine:prepareRecordToSave:];
-[DNDSAppSpecificSettingsManager removeAppSpecificSettingsForApplicationIdentifier:error:];
-[DNDSAppSpecificSettingsManager _allPerModeSettingsMOsOfType:processBlock:];
-[DNDSAppSpecificSettingsManager _allModeSpecificSettingsOfType:];
-[DNDSAppSpecificSettingsManager systemActionWithIdentifier:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager setAppSpecificSettings:identifier:type:applicationIdentifier:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager _modesToSave:modesToDelete:];
-[DNDSAppSpecificSettingsManager removeModeSpecificSettingsForModeIdentifier:error:];
-[DNDSAppSpecificSettingsManager appSpecificSettingsOfType:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager idsSyncEngine:didFetchRecord:];
-[DNDSAppSpecificSettingsManager appActionWithIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager modeSpecificSettingsOfType:identifier:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager purgeRecordsForIDSSyncEngine:];
-[DNDSAppSpecificSettingsManager setModeSpecificSettings:identifier:type:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager appSpecificSettingsOfType:modeIdentifier:applicationIdentifier:error:];
-[DNDSAppSpecificSettingsManager modeSpecificSettingsOfType:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager recordIDsForIDSSyncEngine:];
-[DNDSAppSpecificSettingsManager appConfigurationPredicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager init];
-[DNDSAppSpecificSettingsManager idsSyncEngine:recordWithIDWasDeleted:];
-[DNDSAppSpecificSettingsManager appConfigurationTargetContentIdentifierPrefixForApplicationIdentifier:modeIdentifier:error:];
-[DNDSAppSpecificSettingsManager removeModeSpecificSettingsForModeIdentifiersNotInModeIdentifiers:error:];
-[DNDSAppSpecificSettingsManager initWithIDSSyncEngine:backingStoreURL:];
-[DNDSAppSpecificSettingsManager appSpecificSettingsOfType:identifier:modeIdentifier:applicationIdentifier:error:];
-[DNDSAppSpecificSettingsManager appConfigurationTargetContentIdentifierPrefixForActionIdentifier:forApplicationIdentifier:modeIdentifier:error:];

@end

@interface DNDSAppSpecificSettingsTypeAppConfigurationAction : NSObject <DNDSAppSpecificSettingsType>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSAppSpecificSettingsTypeAppConfigurationAction appSpecificSettingsEncodedClass];
+[DNDSAppSpecificSettingsTypeAppConfigurationAction appSpecificSettingsClass];
+[DNDSAppSpecificSettingsTypeAppConfigurationAction appSpecificSettingsEntity];
+[DNDSAppSpecificSettingsTypeAppConfigurationAction appSpecificSettingsForManagedObject:];
+[DNDSAppSpecificSettingsTypeAppConfigurationAction appSpecificSettingsFromDictionaryRepresentation:];
+[DNDSAppSpecificSettingsTypeAppConfigurationAction completeManagedObject:forAppSpecificSettings:];
+[DNDSAppSpecificSettingsTypeAppConfigurationAction dictionaryRepresentationForAppSpecificSettings:];

@end

@interface DNDSAppSpecificSettingsTypeAppConfigurationPredicate : NSObject <DNDSAppSpecificSettingsType>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSAppSpecificSettingsTypeAppConfigurationPredicate appSpecificSettingsEncodedClass];
+[DNDSAppSpecificSettingsTypeAppConfigurationPredicate appSpecificSettingsClass];
+[DNDSAppSpecificSettingsTypeAppConfigurationPredicate appSpecificSettingsEntity];
+[DNDSAppSpecificSettingsTypeAppConfigurationPredicate appSpecificSettingsForManagedObject:];
+[DNDSAppSpecificSettingsTypeAppConfigurationPredicate appSpecificSettingsFromDictionaryRepresentation:];
+[DNDSAppSpecificSettingsTypeAppConfigurationPredicate completeManagedObject:forAppSpecificSettings:];
+[DNDSAppSpecificSettingsTypeAppConfigurationPredicate dictionaryRepresentationForAppSpecificSettings:];

@end

@interface DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix : NSObject <DNDSAppSpecificSettingsType>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix appSpecificSettingsEncodedClass];
+[DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix appSpecificSettingsClass];
+[DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix appSpecificSettingsEntity];
+[DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix appSpecificSettingsForManagedObject:];
+[DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix appSpecificSettingsFromDictionaryRepresentation:];
+[DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix completeManagedObject:forAppSpecificSettings:];
+[DNDSAppSpecificSettingsTypeAppConfigurationTargetContentIdentifierPrefix dictionaryRepresentationForAppSpecificSettings:];

@end

@interface DNDSAppSpecificSettingsTypeSystemAction : NSObject <DNDSAppSpecificSettingsType>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSAppSpecificSettingsTypeSystemAction appSpecificSettingsClass];
+[DNDSAppSpecificSettingsTypeSystemAction appSpecificSettingsEntity];
+[DNDSAppSpecificSettingsTypeSystemAction appSpecificSettingsForManagedObject:];
+[DNDSAppSpecificSettingsTypeSystemAction completeManagedObject:forAppSpecificSettings:];

@end

@interface DNDSApplicationConfigurationRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSNumber" _minimumBreakthroughUrgency;
    @"NSSet" _allowedThreads;
    @"NSSet" _deniedThreads;
}

@property (T@"NSNumber",R,C,N,V_minimumBreakthroughUrgency) minimumBreakthroughUrgency;
@property (T@"NSSet",R,C,N,V_allowedThreads) allowedThreads;
@property (T@"NSSet",R,C,N,V_deniedThreads) deniedThreads;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSApplicationConfigurationRecord newWithDictionaryRepresentation:context:];
+[DNDSApplicationConfigurationRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSApplicationConfigurationRecord dictionaryRepresentationWithContext:];
-[DNDSApplicationConfigurationRecord description];
-[DNDSApplicationConfigurationRecord minimumBreakthroughUrgency];
-[DNDSApplicationConfigurationRecord mutableCopyWithZone:];
-[DNDSApplicationConfigurationRecord _initWithRecord:];
-[DNDSApplicationConfigurationRecord hash];
-[DNDSApplicationConfigurationRecord isEqual:];
-[DNDSApplicationConfigurationRecord copyWithZone:];
-[DNDSApplicationConfigurationRecord init];
-[DNDSApplicationConfigurationRecord _initWithMinimumBreakthroughUrgency:allowedThreads:deniedThreads:];
-[DNDSApplicationConfigurationRecord allowedThreads];
-[DNDSApplicationConfigurationRecord deniedThreads];

@end

@interface DNDSApplicationIdentifierMapper : NSObject <DNDSApplicationIdentifierMapping>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSApplicationIdentifierMapper applicationIdentifierForFileWithSourceApplicationIdentifier:];
-[DNDSApplicationIdentifierMapper applicationIdentifierForTargetPlatform:withSourceApplicationIdentifier:];
-[DNDSApplicationIdentifierMapper _iOSBundleIDForMacOSBundleID:];
-[DNDSApplicationIdentifierMapper _macOSBundleIDForiOSBundleID:];
-[DNDSApplicationIdentifierMapper applicationIdentifierForSyncWithSourceApplicationIdentifier:];

@end

@interface DNDSAuxiliaryStateMonitor : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    B _presentationModeEnabled;
    B _screenShared;
    B _screenMirrored;
}

@property (TB,R,N,GisPresentationModeEnabled) presentationModeEnabled;
@property (TB,N,GisScreenShared) screenShared;
@property (TB,N,GisScreenMirrored) screenMirrored;

/* instance methods */
-[DNDSAuxiliaryStateMonitor isScreenShared];
-[DNDSAuxiliaryStateMonitor isPresentationModeEnabled];
-[DNDSAuxiliaryStateMonitor setScreenMirrored:];
-[DNDSAuxiliaryStateMonitor setScreenShared:];
-[DNDSAuxiliaryStateMonitor isScreenMirrored];
-[DNDSAuxiliaryStateMonitor init];
-[DNDSAuxiliaryStateMonitor dealloc];

@end

@interface DNDSAvailabilityInvitationRequest : NSObject {
    /* instance variables */
    @"NSArray" _handles;
    @"AKAvailabilityInvitation" _invitation;
}

@property (T@"NSArray",R,C,V_handles) handles;
@property (T@"AKAvailabilityInvitation",R,C,V_invitation) invitation;

/* instance methods */
-[DNDSAvailabilityInvitationRequest invitation];
-[DNDSAvailabilityInvitationRequest handles];
-[DNDSAvailabilityInvitationRequest hash];
-[DNDSAvailabilityInvitationRequest isEqual:];
-[DNDSAvailabilityInvitationRequest initWithHandles:invitation:];

@end

@interface DNDSBackingStoreDictionaryContext : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    Q _destination;
    Q _partitionType;
    @"NSObject<NSFastEnumeration>" _underlyingHealingSource;
    @"NSObject<DNDSBackingStoreRecord>" _currentRecord;
    B _redactSensitiveData;
    @"<DNDSContactProviding>" _contactProvider;
    @"<DNDSApplicationIdentifierMapping>" _applicationIdentifierMapper;
}

@property (T@"NSObject<NSFastEnumeration>",&,N,V_underlyingHealingSource) underlyingHealingSource;
@property (T@"NSObject<DNDSBackingStoreRecord>",&,N,V_currentRecord) currentRecord;
@property (TQ,R,N,V_destination) destination;
@property (TQ,R,N,V_partitionType) partitionType;
@property (TB,R,N,V_redactSensitiveData) redactSensitiveData;
@property (T@"<DNDSContactProviding>",R,N,V_contactProvider) contactProvider;
@property (T@"<DNDSApplicationIdentifierMapping>",R,N,V_applicationIdentifierMapper) applicationIdentifierMapper;
@property (T@"NSDictionary",R,N) healingSource;
@property (T@"NSArray",R,N) arrayHealingSource;

/* instance methods */
-[DNDSBackingStoreDictionaryContext applicationIdentifierMapper];
-[DNDSBackingStoreDictionaryContext currentRecord];
-[DNDSBackingStoreDictionaryContext _initWithDestination:partitionType:healingSource:currentRecord:redactSensitiveData:contactProvider:applicationIdentifierMapper:];
-[DNDSBackingStoreDictionaryContext initWithDestination:partitionType:redactSensitiveData:contactProvider:applicationIdentifierMapper:];
-[DNDSBackingStoreDictionaryContext mutableCopyWithZone:];
-[DNDSBackingStoreDictionaryContext initWithDestination:partitionType:healingSource:redactSensitiveData:contactProvider:applicationIdentifierMapper:];
-[DNDSBackingStoreDictionaryContext underlyingHealingSource];
-[DNDSBackingStoreDictionaryContext destination];
-[DNDSBackingStoreDictionaryContext setUnderlyingHealingSource:];
-[DNDSBackingStoreDictionaryContext partitionType];
-[DNDSBackingStoreDictionaryContext setCurrentRecord:];
-[DNDSBackingStoreDictionaryContext redactSensitiveData];
-[DNDSBackingStoreDictionaryContext copyWithCurrentRecord:];
-[DNDSBackingStoreDictionaryContext arrayHealingSource];
-[DNDSBackingStoreDictionaryContext contactProvider];
-[DNDSBackingStoreDictionaryContext healingSource];
-[DNDSBackingStoreDictionaryContext initWithDestination:partitionType:currentRecord:redactSensitiveData:contactProvider:applicationIdentifierMapper:];
-[DNDSBackingStoreDictionaryContext _initWithContext:];
-[DNDSBackingStoreDictionaryContext copyWithZone:];

@end

@interface DNDSBaseLifetimeMonitor : NSObject <DNDSSysdiagnoseDataProvider, DNDSLifetimeMonitor> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSArray" _activeLifetimeAssertionUUIDs;
    @"<DNDSLifetimeMonitorDataSource>" _dataSource;
    @"<DNDSLifetimeMonitorDelegate>" _delegate;
}

@property (T@"NSObject<OS_dispatch_queue>",R,N,V_queue) queue;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N,V_activeLifetimeAssertionUUIDs) activeLifetimeAssertionUUIDs;
@property (T@"<DNDSLifetimeMonitorDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<DNDSLifetimeMonitorDelegate>",W,N,V_delegate) delegate;

/* class methods */
+[DNDSBaseLifetimeMonitor lifetimeClass];

/* instance methods */
-[DNDSBaseLifetimeMonitor sysdiagnoseDataIdentifier];
-[DNDSBaseLifetimeMonitor sysdiagnoseDataForDate:redacted:];
-[DNDSBaseLifetimeMonitor setDataSource:];
-[DNDSBaseLifetimeMonitor setDelegate:];
-[DNDSBaseLifetimeMonitor activeLifetimeAssertionUUIDs];
-[DNDSBaseLifetimeMonitor delegate];
-[DNDSBaseLifetimeMonitor dataSource];
-[DNDSBaseLifetimeMonitor refreshMonitorForDate:];
-[DNDSBaseLifetimeMonitor updateForModeAssertions:date:];
-[DNDSBaseLifetimeMonitor queue];
-[DNDSBaseLifetimeMonitor init];
-[DNDSBaseLifetimeMonitor dealloc];
-[DNDSBaseLifetimeMonitor refreshMonitorFromQueueForDate:];

@end

@interface DNDSBehaviorSettingsRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSNumber" _interruptionBehaviorSetting;
}

@property (T@"NSNumber",R,C,N,V_interruptionBehaviorSetting) interruptionBehaviorSetting;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSBehaviorSettingsRecord newWithDictionaryRepresentation:context:];
+[DNDSBehaviorSettingsRecord _recordWithEncodedInfo:error:];
+[DNDSBehaviorSettingsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSBehaviorSettingsRecord dictionaryRepresentationWithContext:];
-[DNDSBehaviorSettingsRecord description];
-[DNDSBehaviorSettingsRecord mutableCopyWithZone:];
-[DNDSBehaviorSettingsRecord interruptionBehaviorSetting];
-[DNDSBehaviorSettingsRecord _initWithRecord:];
-[DNDSBehaviorSettingsRecord hash];
-[DNDSBehaviorSettingsRecord isEqual:];
-[DNDSBehaviorSettingsRecord copyWithZone:];
-[DNDSBehaviorSettingsRecord init];
-[DNDSBehaviorSettingsRecord _initWithInterruptionBehaviorSetting:];

@end

@interface DNDSBiomeDonationManager : NSObject {
    /* instance variables */
    @"BMUserFocusComputedModeStream" _computedModeStream;
}

/* instance methods */
-[DNDSBiomeDonationManager handleStateUpdate:];
-[DNDSBiomeDonationManager _donateEventForStateUpdate:];
-[DNDSBiomeDonationManager init];

@end

@interface DNDSBypassSettingsRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSNumber" _immediateBypassEventSourceType;
    @"NSString" _immediateBypassCNGroupIdentifier;
    @"NSNumber" _repeatEventSourceBehaviorEnabledSetting;
}

@property (T@"NSNumber",R,C,N,V_immediateBypassEventSourceType) immediateBypassEventSourceType;
@property (T@"NSString",R,C,N,V_immediateBypassCNGroupIdentifier) immediateBypassCNGroupIdentifier;
@property (T@"NSNumber",R,C,N,V_repeatEventSourceBehaviorEnabledSetting) repeatEventSourceBehaviorEnabledSetting;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSBypassSettingsRecord newWithDictionaryRepresentation:context:];
+[DNDSBypassSettingsRecord _recordWithEncodedInfo:error:];
+[DNDSBypassSettingsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
+[DNDSBypassSettingsRecord recordForLegacyPrivilegedSenderType:legacyAddressBookID:];

/* instance methods */
-[DNDSBypassSettingsRecord dictionaryRepresentationWithContext:];
-[DNDSBypassSettingsRecord repeatEventSourceBehaviorEnabledSetting];
-[DNDSBypassSettingsRecord description];
-[DNDSBypassSettingsRecord _initWithImmediateBypassEventSourceType:immediateBypassCNGroupIdentifier:repeatEventSourceBehaviorEnabledSetting:];
-[DNDSBypassSettingsRecord mutableCopyWithZone:];
-[DNDSBypassSettingsRecord immediateBypassCNGroupIdentifier];
-[DNDSBypassSettingsRecord _initWithRecord:];
-[DNDSBypassSettingsRecord hash];
-[DNDSBypassSettingsRecord immediateBypassEventSourceType];
-[DNDSBypassSettingsRecord isEqual:];
-[DNDSBypassSettingsRecord legacyPrivilegedSenderType];
-[DNDSBypassSettingsRecord copyWithZone:];
-[DNDSBypassSettingsRecord init];

@end

@interface DNDSCalendarEventLifetimeMonitor : DNDSBaseLifetimeMonitor {
    /* instance variables */
    @"EKEventStore" _eventStore;
    @"NSDate" _lifetimeTimerFireDate;
}

/* class methods */
+[DNDSCalendarEventLifetimeMonitor lifetimeClass];

/* instance methods */
-[DNDSCalendarEventLifetimeMonitor setDelegate:];
-[DNDSCalendarEventLifetimeMonitor activeDateIntervalForCalendarEventLifetime:assertionStartDate:];
-[DNDSCalendarEventLifetimeMonitor _calendarEventStoreChangedWithNotification:];
-[DNDSCalendarEventLifetimeMonitor _eventForCalendarEventLifetime:assertionStartDate:];
-[DNDSCalendarEventLifetimeMonitor _eventStoreCreatingIfNeeded];
-[DNDSCalendarEventLifetimeMonitor _eventStore];
-[DNDSCalendarEventLifetimeMonitor updateForModeAssertions:date:];
-[DNDSCalendarEventLifetimeMonitor init];

@end

@interface DNDSClientConnectionDetails : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSUUID" _interruptionInvalidationAssertionUUID;
    @"NSSet" _assertionUpdateClientIdentifiers;
    @"NSSet" _activeAssertionUpdateClientIdentifiers;
    B _wantsStateUpdates;
    B _wantsSettingsUpdates;
    B _wantsModeUpdates;
    B _wantsActiveModeUpdates;
    B _wantsGlobalConfigurationUpdates;
    B _wantsMeDeviceStateUpdates;
}

@property (T@"NSUUID",R,C,N,V_interruptionInvalidationAssertionUUID) interruptionInvalidationAssertionUUID;
@property (T@"NSSet",R,C,N,V_assertionUpdateClientIdentifiers) assertionUpdateClientIdentifiers;
@property (T@"NSSet",R,C,N,V_activeAssertionUpdateClientIdentifiers) activeAssertionUpdateClientIdentifiers;
@property (TB,R,N,V_wantsStateUpdates) wantsStateUpdates;
@property (TB,R,N,V_wantsSettingsUpdates) wantsSettingsUpdates;
@property (TB,R,N,V_wantsModeUpdates) wantsModeUpdates;
@property (TB,R,N,V_wantsActiveModeUpdates) wantsActiveModeUpdates;
@property (TB,R,N,V_wantsGlobalConfigurationUpdates) wantsGlobalConfigurationUpdates;
@property (TB,R,N,V_wantsMeDeviceStateUpdates) wantsMeDeviceStateUpdates;

/* instance methods */
-[DNDSClientConnectionDetails _initWithDetails:];
-[DNDSClientConnectionDetails wantsModeUpdates];
-[DNDSClientConnectionDetails activeAssertionUpdateClientIdentifiers];
-[DNDSClientConnectionDetails mutableCopyWithZone:];
-[DNDSClientConnectionDetails assertionUpdateClientIdentifiers];
-[DNDSClientConnectionDetails wantsSettingsUpdates];
-[DNDSClientConnectionDetails wantsStateUpdates];
-[DNDSClientConnectionDetails interruptionInvalidationAssertionUUID];
-[DNDSClientConnectionDetails wantsActiveModeUpdates];
-[DNDSClientConnectionDetails wantsMeDeviceStateUpdates];
-[DNDSClientConnectionDetails _initWithInterruptionInvalidationAssertionUUID:assertionUpdateClientIdentifiers:activeAssertionUpdateClientIdentifiers:wantsStateUpdates:wantsSettingsUpdates:wantsModeUpdates:wantsActiveModeUpdates:wantsGlobalConfigurationUpdates:wantsMeDeviceStateUpdates:];
-[DNDSClientConnectionDetails copyWithZone:];
-[DNDSClientConnectionDetails wantsGlobalConfigurationUpdates];
-[DNDSClientConnectionDetails init];

@end

@interface DNDSClientDetails : NSObject <NSCopying> {
    /* instance variables */
    B _resolutionContextAssumingDeviceUILocked;
    B _userInteractionClient;
    B _persistentAssertionClient;
    B _syncSuppressedClient;
    B _iOS14SyncSuppressedClient;
    B _forcesAssertionStatusUpdate;
    @"NSString" _clientIdentifier;
    @"NSArray" _identifiers;
}

@property (TB,R,N,GforcesAssertionStatusUpdate,V_forcesAssertionStatusUpdate) forcesAssertionStatusUpdate;
@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (T@"NSArray",R,C,N,V_identifiers) identifiers;
@property (TB,R,N,GisResolutionContextAssumingDeviceUILocked,V_resolutionContextAssumingDeviceUILocked) resolutionContextAssumingDeviceUILocked;
@property (TB,R,N,GisUserInteractionClient,V_userInteractionClient) userInteractionClient;
@property (TB,R,N,GisPersistentAssertionClient,V_persistentAssertionClient) persistentAssertionClient;
@property (TB,R,N,GisSyncSuppressedClient,V_syncSuppressedClient) syncSuppressedClient;
@property (TB,R,N,GisIOS14SyncSuppressedClient,V_iOS14SyncSuppressedClient) iOS14SyncSuppressedClient;

/* class methods */
+[DNDSClientDetails detailsForClientIdentifier:applicationBundleURL:];
+[DNDSClientDetails detailsForBundleAtURL:];
+[DNDSClientDetails _detailsForClientIdentifier:bundleInfoDictionary:];

/* instance methods */
-[DNDSClientDetails identifiers];
-[DNDSClientDetails isSyncSuppressedClient];
-[DNDSClientDetails clientIdentifier];
-[DNDSClientDetails forcesAssertionStatusUpdate];
-[DNDSClientDetails isPersistentAssertionClient];
-[DNDSClientDetails isUserInteractionClient];
-[DNDSClientDetails isResolutionContextAssumingDeviceUILocked];
-[DNDSClientDetails isIOS14SyncSuppressedClient];
-[DNDSClientDetails copyWithZone:];
-[DNDSClientDetails initWithClientIdentifier:identifiers:resolutionContextAssumingDeviceUILocked:userInteractionClient:persistentAssertionClient:syncSuppressedClient:iOS14SyncSuppressedClient:forcesAssertionStatusUpdate:];

@end

@interface DNDSClientDetailsProvider : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _detailsByIdentifier;
}

/* class methods */
+[DNDSClientDetailsProvider _defaultModuleDirectories];

/* instance methods */
-[DNDSClientDetailsProvider findClientDetailsForIdentifier:];
-[DNDSClientDetailsProvider _loadPreloadBundles];
-[DNDSClientDetailsProvider clientDetailsForIdentifier:];
-[DNDSClientDetailsProvider clientDetailsForIdentifier:applicationBundleURL:];
-[DNDSClientDetailsProvider init];

@end

@interface DNDSConfigurationRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSNumber" _applicationConfigurationType;
    @"NSNumber" _senderConfigurationType;
    @"NSNumber" _suppressionType;
    @"NSNumber" _suppressionMode;
    @"NSNumber" _minimumBreakthroughUrgency;
    @"NSNumber" _hideApplicationBadges;
    @"NSNumber" _compatibilityVersion;
}

@property (T@"NSNumber",R,C,N,V_applicationConfigurationType) applicationConfigurationType;
@property (T@"NSNumber",R,C,N,V_senderConfigurationType) senderConfigurationType;
@property (T@"NSNumber",R,C,N,V_suppressionType) suppressionType;
@property (T@"NSNumber",R,C,N,V_suppressionMode) suppressionMode;
@property (T@"NSNumber",R,C,N,V_minimumBreakthroughUrgency) minimumBreakthroughUrgency;
@property (T@"NSNumber",R,C,N,V_hideApplicationBadges) hideApplicationBadges;
@property (T@"NSNumber",R,C,N,V_compatibilityVersion) compatibilityVersion;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSConfigurationRecord newWithDictionaryRepresentation:context:];
+[DNDSConfigurationRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSConfigurationRecord suppressionType];
-[DNDSConfigurationRecord dictionaryRepresentationWithContext:];
-[DNDSConfigurationRecord suppressionMode];
-[DNDSConfigurationRecord description];
-[DNDSConfigurationRecord minimumBreakthroughUrgency];
-[DNDSConfigurationRecord mutableCopyWithZone:];
-[DNDSConfigurationRecord compatibilityVersion];
-[DNDSConfigurationRecord _initWithApplicationConfigurationType:senderConfigurationType:suppressionType:suppressionMode:minimumBreakthroughUrgency:hideApplicationBadges:compatibilityVersion:];
-[DNDSConfigurationRecord applicationConfigurationType];
-[DNDSConfigurationRecord _initWithRecord:];
-[DNDSConfigurationRecord hideApplicationBadges];
-[DNDSConfigurationRecord hash];
-[DNDSConfigurationRecord isEqual:];
-[DNDSConfigurationRecord copyWithZone:];
-[DNDSConfigurationRecord init];
-[DNDSConfigurationRecord senderConfigurationType];

@end

@interface DNDSConfigurationSecureRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"DNDSSenderConfigurationRecord" _senderConfiguration;
    @"NSDictionary" _allowedApplications;
    @"NSSet" _deniedApplications;
    @"NSSet" _allowedWebApplications;
    @"NSSet" _deniedWebApplications;
}

@property (T@"DNDSSenderConfigurationRecord",R,C,N,V_senderConfiguration) senderConfiguration;
@property (T@"NSDictionary",R,C,N,V_allowedApplications) allowedApplications;
@property (T@"NSSet",R,C,N,V_deniedApplications) deniedApplications;
@property (T@"NSSet",R,C,N,V_allowedWebApplications) allowedWebApplications;
@property (T@"NSSet",R,C,N,V_deniedWebApplications) deniedWebApplications;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSConfigurationSecureRecord newWithDictionaryRepresentation:context:];
+[DNDSConfigurationSecureRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSConfigurationSecureRecord dictionaryRepresentationWithContext:];
-[DNDSConfigurationSecureRecord senderConfiguration];
-[DNDSConfigurationSecureRecord description];
-[DNDSConfigurationSecureRecord deniedWebApplications];
-[DNDSConfigurationSecureRecord mutableCopyWithZone:];
-[DNDSConfigurationSecureRecord _initWithSenderConfiguration:allowedApplications:deniedApplications:allowedWebApplications:deniedWebApplications:];
-[DNDSConfigurationSecureRecord allowedWebApplications];
-[DNDSConfigurationSecureRecord _initWithRecord:];
-[DNDSConfigurationSecureRecord log:withPrefix:];
-[DNDSConfigurationSecureRecord hash];
-[DNDSConfigurationSecureRecord isEqual:];
-[DNDSConfigurationSecureRecord deniedApplications];
-[DNDSConfigurationSecureRecord copyWithZone:];
-[DNDSConfigurationSecureRecord init];
-[DNDSConfigurationSecureRecord allowedApplications];

@end

@interface DNDSConfigurationsRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSMutableDictionary" _modeConfigurations;
}

@property (T@"NSDictionary",R,C,N,V_modeConfigurations) modeConfigurations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSConfigurationsRecord newWithDictionaryRepresentation:context:];
+[DNDSConfigurationsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSConfigurationsRecord dictionaryRepresentationWithContext:];
-[DNDSConfigurationsRecord description];
-[DNDSConfigurationsRecord configurationForModeIdentifier:];
-[DNDSConfigurationsRecord mutableCopyWithZone:];
-[DNDSConfigurationsRecord _initWithRecord:];
-[DNDSConfigurationsRecord hash];
-[DNDSConfigurationsRecord isEqual:];
-[DNDSConfigurationsRecord copyWithZone:];
-[DNDSConfigurationsRecord init];
-[DNDSConfigurationsRecord _initWithModeConfigurations:];
-[DNDSConfigurationsRecord modeConfigurations];

@end

@interface DNDSConfigurationsSecureRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSMutableDictionary" _modeConfigurations;
}

@property (T@"NSDictionary",R,C,N,V_modeConfigurations) modeConfigurations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSConfigurationsSecureRecord newWithDictionaryRepresentation:context:];
+[DNDSConfigurationsSecureRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSConfigurationsSecureRecord dictionaryRepresentationWithContext:];
-[DNDSConfigurationsSecureRecord description];
-[DNDSConfigurationsSecureRecord configurationForModeIdentifier:];
-[DNDSConfigurationsSecureRecord mutableCopyWithZone:];
-[DNDSConfigurationsSecureRecord _initWithRecord:];
-[DNDSConfigurationsSecureRecord hash];
-[DNDSConfigurationsSecureRecord isEqual:];
-[DNDSConfigurationsSecureRecord copyWithZone:];
-[DNDSConfigurationsSecureRecord init];
-[DNDSConfigurationsSecureRecord _initWithModeConfigurations:];
-[DNDSConfigurationsSecureRecord modeConfigurations];

@end

@interface DNDSContactMonitor : NSObject <DNDSContactMonitoring> {
    /* instance variables */
    @"CNContactStore" _contactStore;
    @"NSHashTable" _listeners;
    @"<DNDSContactProviding>" _contactProvider;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"NSObject<OS_dispatch_queue>" _fetchQueue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSContactMonitor removeListener:];
-[DNDSContactMonitor addListener:];
-[DNDSContactMonitor _updateContactsWithoutIdentifiers];
-[DNDSContactMonitor _lock_monitoredContactsByContactHistoryToken];
-[DNDSContactMonitor _contactStoreChanged:];
-[DNDSContactMonitor _lock_listenersByContactHistoryToken];
-[DNDSContactMonitor _updateContactsWithIdentifiers];
-[DNDSContactMonitor _fetchContactsForMonitoredContacts:handler:];
-[DNDSContactMonitor _fetchContactHistoryWithToken:monitoredContacts:handler:];
-[DNDSContactMonitor _contactsWithCNContacts:];
-[DNDSContactMonitor initWithContactStore:contactProvider:];
-[DNDSContactMonitor _fetchUpdatesWithContactHistoryToken:monitoredContacts:handler:];
-[DNDSContactMonitor _queue_fetchUpdatesWithContactHistoryToken:monitoredContacts:handler:];

@end

@interface DNDSContactMonitorChangeCollector : NSObject <CNChangeHistoryEventVisitor> {
    /* instance variables */
    @"NSMutableArray" _updatedContacts;
    @"NSMutableArray" _deletedContactIdentifiers;
    @"NSSet" _monitoredContactIdentifiers;
}

@property (T@"NSArray",R,C,N,V_updatedContacts) updatedContacts;
@property (T@"NSArray",R,C,N,V_deletedContactIdentifiers) deletedContactIdentifiers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSContactMonitorChangeCollector visitAddContactEvent:];
-[DNDSContactMonitorChangeCollector visitDropEverythingEvent:];
-[DNDSContactMonitorChangeCollector visitDeleteContactEvent:];
-[DNDSContactMonitorChangeCollector visitUpdateContactEvent:];
-[DNDSContactMonitorChangeCollector updatedContacts];
-[DNDSContactMonitorChangeCollector deletedContactIdentifiers];
-[DNDSContactMonitorChangeCollector initWithMonitoredContactIdentifiers:];

@end

@interface DNDSContactProvider : NSObject <DNDSContactProviding> {
    /* instance variables */
    @"CNContactStore" _contactStore;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSContactProvider sharedContactStore];

/* instance methods */
-[DNDSContactProvider _bestMatchForContact:inContacts:];
-[DNDSContactProvider contactForContact:];
-[DNDSContactProvider init];

@end

@interface DNDSContactRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSString" _contactIdentifier;
    @"NSString" _firstName;
    @"NSString" _middleName;
    @"NSString" _lastName;
    @"NSString" _nickName;
    @"NSString" _organizationName;
    @"NSSet" _phoneNumbers;
    @"NSSet" _emailAddresses;
}

@property (T@"NSString",R,C,N,V_contactIdentifier) contactIdentifier;
@property (T@"NSString",R,C,N,V_firstName) firstName;
@property (T@"NSString",R,C,N,V_middleName) middleName;
@property (T@"NSString",R,C,N,V_lastName) lastName;
@property (T@"NSString",R,C,N,V_nickName) nickName;
@property (T@"NSString",R,C,N,V_organizationName) organizationName;
@property (T@"NSSet",R,C,N,V_phoneNumbers) phoneNumbers;
@property (T@"NSSet",R,C,N,V_emailAddresses) emailAddresses;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSContactRecord newWithDictionaryRepresentation:context:];
+[DNDSContactRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSContactRecord organizationName];
-[DNDSContactRecord dictionaryRepresentationWithContext:];
-[DNDSContactRecord middleName];
-[DNDSContactRecord lastName];
-[DNDSContactRecord phoneNumbers];
-[DNDSContactRecord description];
-[DNDSContactRecord contactIdentifier];
-[DNDSContactRecord firstName];
-[DNDSContactRecord emailAddresses];
-[DNDSContactRecord mutableCopyWithZone:];
-[DNDSContactRecord nickName];
-[DNDSContactRecord _initWithRecord:];
-[DNDSContactRecord hash];
-[DNDSContactRecord isEqual:];
-[DNDSContactRecord copyWithZone:];
-[DNDSContactRecord init];
-[DNDSContactRecord _initWithContactIdentifier:firstName:middleName:lastName:nickName:organizationName:phoneNumbers:emailAddresses:];

@end

@interface DNDSContentHandleExceptionalModesBox : NSObject {
    /* instance variables */
    @"DNDContactHandle" _contactHandle;
    @"NSArray" _allowed;
    @"NSArray" _silenced;
}

@property (T@"DNDContactHandle",R,C,N,V_contactHandle) contactHandle;
@property (T@"NSArray",R,C,N,V_allowed) allowed;
@property (T@"NSArray",R,C,N,V_silenced) silenced;

/* instance methods */
-[DNDSContentHandleExceptionalModesBox allowed];
-[DNDSContentHandleExceptionalModesBox contactHandle];
-[DNDSContentHandleExceptionalModesBox initWithContactHandle:allowed:silenced:];
-[DNDSContentHandleExceptionalModesBox silenced];

@end

@interface DNDSCoreDataBackingStore : NSObject {
    /* instance variables */
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _setupLock;
    @"NSPersistentContainer" _persistentContainer;
    @"NSURL" _testDatabaseURL;
}

/* instance methods */
-[DNDSCoreDataBackingStore newManagedObjectContext];
-[DNDSCoreDataBackingStore setupPersistentStoreIfNeeded];
-[DNDSCoreDataBackingStore _initWithURL:];

@end

@interface DNDSDailyHeartbeatMetricsRecord : DNDSHeartbeatMetricsRecord {
    /* instance variables */
    @"NSNumber" _dayOfWeek;
}

@property (T@"NSNumber",R,C,N,V_dayOfWeek) dayOfWeek;

/* class methods */
+[DNDSDailyHeartbeatMetricsRecord newWithDictionaryRepresentation:context:];
+[DNDSDailyHeartbeatMetricsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSDailyHeartbeatMetricsRecord dayOfWeek];
-[DNDSDailyHeartbeatMetricsRecord dictionaryRepresentationWithContext:];
-[DNDSDailyHeartbeatMetricsRecord description];
-[DNDSDailyHeartbeatMetricsRecord mutableCopyWithZone:];
-[DNDSDailyHeartbeatMetricsRecord _initWithRecord:];
-[DNDSDailyHeartbeatMetricsRecord hash];
-[DNDSDailyHeartbeatMetricsRecord isEqual:];
-[DNDSDailyHeartbeatMetricsRecord copyWithZone:];
-[DNDSDailyHeartbeatMetricsRecord init];
-[DNDSDailyHeartbeatMetricsRecord _initWithEnabled:manuallyEnabled:numberOfSessions:numberOfManualSessions:enabledFromControlCenterPhone:enabledFromControlCenterWatch:enabledForOneHour:enabledUntilEvening:enabledUntilMorning:enabledAtLocation:enabledDuringEvent:enabledDrivingMode:enabledSleepMode:dayOfWeek:];

@end

@interface DNDSDateIntervalLifetimeMonitor : DNDSBaseLifetimeMonitor {
    /* instance variables */
    @"NSDate" _lifetimeTimerFireDate;
}

/* class methods */
+[DNDSDateIntervalLifetimeMonitor lifetimeClass];

/* instance methods */
-[DNDSDateIntervalLifetimeMonitor setDelegate:];
-[DNDSDateIntervalLifetimeMonitor updateForModeAssertions:date:];

@end

@interface DNDSDefaultLifetimeMonitor : DNDSBaseLifetimeMonitor

/* class methods */
+[DNDSDefaultLifetimeMonitor lifetimeClass];

/* instance methods */
-[DNDSDefaultLifetimeMonitor updateForModeAssertions:date:];

@end

@interface DNDSDevice : DNDDevice {
    /* instance variables */
    @"NSString" _identifier;
}

@property (T@"NSString",R,C,N,V_identifier) identifier;

/* class methods */
+[DNDSDevice currentDevice];

/* instance methods */
-[DNDSDevice description];
-[DNDSDevice hash];
-[DNDSDevice isEqual:];
-[DNDSDevice identifier];
-[DNDSDevice _initWithClass:deviceCapabilities:identifier:frameworkVersion:];

@end

@interface DNDSDrivingTriggerManager : NSObject <DNDSBiomeTriggerManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _biomeQueue;
    @"NSMutableDictionary" _sinks;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"CARAutomaticDNDStatus" _status;
    @"<DNDSDrivingTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>" _dataSource;
}

@property (T@"<DNDSDrivingTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSDrivingTriggerManager refresh];
-[DNDSDrivingTriggerManager setDataSource:];
-[DNDSDrivingTriggerManager _featureEnabled];
-[DNDSDrivingTriggerManager _configureDrivingTriggerWithMode:];
-[DNDSDrivingTriggerManager _refreshWithMode:event:];
-[DNDSDrivingTriggerManager dataSource];
-[DNDSDrivingTriggerManager init];

@end

@interface DNDSEventBehaviorResolution : NSObject <NSCopying> {
    /* instance variables */
    @"NSUUID" _UUID;
    @"NSDate" _date;
    @"DNDClientEventBehavior" _eventBehavior;
    @"NSString" _clientIdentifier;
    Q _outcome;
    Q _reason;
}

@property (T@"NSUUID",R,C,N,V_UUID) UUID;
@property (T@"NSDate",R,C,N,V_date) date;
@property (T@"DNDClientEventBehavior",R,C,N,V_eventBehavior) eventBehavior;
@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R,N,V_outcome) outcome;
@property (TQ,R,N,V_reason) reason;

/* class methods */
+[DNDSEventBehaviorResolution resolutionForDate:eventBehavior:clientIdentifier:outcome:reason:];

/* instance methods */
-[DNDSEventBehaviorResolution clientIdentifier];
-[DNDSEventBehaviorResolution description];
-[DNDSEventBehaviorResolution date];
-[DNDSEventBehaviorResolution eventBehavior];
-[DNDSEventBehaviorResolution outcome];
-[DNDSEventBehaviorResolution reason];
-[DNDSEventBehaviorResolution UUID];
-[DNDSEventBehaviorResolution _initWithUUID:date:eventBehavior:clientIdentifier:outcome:reason:];
-[DNDSEventBehaviorResolution _descriptionForRedacted:];
-[DNDSEventBehaviorResolution hash];
-[DNDSEventBehaviorResolution isEqual:];
-[DNDSEventBehaviorResolution redactedDescription];
-[DNDSEventBehaviorResolution copyWithZone:];

@end

@interface DNDSEventBehaviorResolver : NSObject <DNDSSysdiagnoseDataProvider> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<DNDSModeRepository>" _modeRepository;
    @"CNContactStore" _contactStore;
    @"DNDSAuxiliaryStateMonitor" _auxiliaryStateMonitor;
    @"CNFavorites" _favorites;
    @"NSMutableArray" _resolutionRecord;
    @"<DNDSEventBehaviorResolverDataSource>" _dataSource;
}

@property (T@"<DNDSEventBehaviorResolverDataSource>",W,N,V_dataSource) dataSource;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSEventBehaviorResolver sysdiagnoseDataIdentifier];
-[DNDSEventBehaviorResolver resolveBehaviorForEventDetails:clientDetails:date:error:];
-[DNDSEventBehaviorResolver sysdiagnoseDataForDate:redacted:];
-[DNDSEventBehaviorResolver _queue_resolveOutcomeForEventSender:clientDetails:date:reason:];
-[DNDSEventBehaviorResolver setDataSource:];
-[DNDSEventBehaviorResolver _queue_eventSourceIsEmergencyContact:];
-[DNDSEventBehaviorResolver _queue_eventSourceIsContact:];
-[DNDSEventBehaviorResolver _queue_firstContactForPredicate:];
-[DNDSEventBehaviorResolver _queue_resolutionForModeWithConfiguration:eventDetails:clientDetails:state:date:error:];
-[DNDSEventBehaviorResolver resolutionForConfiguration:eventDetails:clientDetails:date:error:];
-[DNDSEventBehaviorResolver _queue_eventSourceIsRepeat:clientDetails:date:];
-[DNDSEventBehaviorResolver _legacyModeConfigurationForModeConfiguration:];
-[DNDSEventBehaviorResolver dataSource];
-[DNDSEventBehaviorResolver _queue_eventSourceIsContact:inGroupWithIdentifier:];
-[DNDSEventBehaviorResolver _queue_eventSourceIsFavorite:];
-[DNDSEventBehaviorResolver initWithModeRepository:contactStore:auxiliaryStateMonitor:];
-[DNDSEventBehaviorResolver _queue_adjustEventBehaviorResolutionForAuxiliaryState:];
-[DNDSEventBehaviorResolver _queue_resolveBehaviorForEventDetails:clientDetails:date:error:];
-[DNDSEventBehaviorResolver _activeModeConfigurationForBehavior:];
-[DNDSEventBehaviorResolver _queue_isBreakthroughAllowedForModeIdentifier:withConfiguration:application:sender:urgency:eventType:threadIdentifier:filterCriteria:notifyAnyway:reason:];
-[DNDSEventBehaviorResolver dealloc];
-[DNDSEventBehaviorResolver _queue_isBreakthroughAllowedForSender:eventType:clientDetails:date:reason:];
-[DNDSEventBehaviorResolver _queue_shouldAdjustEventBehaviorForMirroring];

@end

@interface DNDSExplicitRegionLocationLifetimeMonitor : NSObject <DNDSLifetimeMonitor, CLLocationManagerDelegate> {
    /* instance variables */
    @"DNDSLocationTriggerConfiguration" _currentConfiguration;
    @"NSMutableSet" _enteredRegionIdentifiers;
    @"NSMutableSet" _enteredRegionIdentifiersPendingExit;
    @"DNDSExplicitRegionStore" _store;
    @"<DNDSBackingStore>" _backingStore;
    @"<DNDSAggregateLocationLifetimeMonitor>" _aggregateMonitor;
    @"NSArray" _activeLifetimeAssertionUUIDs;
    @"<DNDSLifetimeMonitorDataSource>" _dataSource;
    @"<DNDSLifetimeMonitorDelegate>" _delegate;
}

@property (T@"<DNDSAggregateLocationLifetimeMonitor>",W,N,V_aggregateMonitor) aggregateMonitor;
@property (T@"NSArray",R,C,N,V_activeLifetimeAssertionUUIDs) activeLifetimeAssertionUUIDs;
@property (T@"<DNDSLifetimeMonitorDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<DNDSLifetimeMonitorDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSExplicitRegionLocationLifetimeMonitor locationManager:didDetermineState:forRegion:];
-[DNDSExplicitRegionLocationLifetimeMonitor _queue_refreshMonitor];
-[DNDSExplicitRegionLocationLifetimeMonitor locationManager:didFailWithError:];
-[DNDSExplicitRegionLocationLifetimeMonitor _queue_resolveEnteredRegionIdentifiersWithAssertionRegionIdentifiers:];
-[DNDSExplicitRegionLocationLifetimeMonitor _queue_invalidateAssertionOnExitFromRegion:];
-[DNDSExplicitRegionLocationLifetimeMonitor _loadDataFromBackingStore];
-[DNDSExplicitRegionLocationLifetimeMonitor setDataSource:];
-[DNDSExplicitRegionLocationLifetimeMonitor setAggregateMonitor:];
-[DNDSExplicitRegionLocationLifetimeMonitor _saveDataToBackingStoreWithError:];
-[DNDSExplicitRegionLocationLifetimeMonitor _queue_locationMonitorClientIdentifierForModeIdentifier:region:];
-[DNDSExplicitRegionLocationLifetimeMonitor setDelegate:];
-[DNDSExplicitRegionLocationLifetimeMonitor _queue_stopMonitoringForRegion:];
-[DNDSExplicitRegionLocationLifetimeMonitor activeLifetimeAssertionUUIDs];
-[DNDSExplicitRegionLocationLifetimeMonitor delegate];
-[DNDSExplicitRegionLocationLifetimeMonitor initWithAggregateMonitor:];
-[DNDSExplicitRegionLocationLifetimeMonitor _queue_startMonitoringForRegion:];
-[DNDSExplicitRegionLocationLifetimeMonitor aggregateMonitor];
-[DNDSExplicitRegionLocationLifetimeMonitor dataSource];
-[DNDSExplicitRegionLocationLifetimeMonitor refreshMonitorForDate:];
-[DNDSExplicitRegionLocationLifetimeMonitor _queue_takeAssertionOnEntryIntoRegion:];
-[DNDSExplicitRegionLocationLifetimeMonitor locationManager:monitoringDidFailForRegion:withError:];

@end

@interface DNDSExplicitRegionStore : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSSet" _enteredRegionIdentifiersPendingExit;
}

@property (T@"NSSet",R,C,N,V_enteredRegionIdentifiersPendingExit) enteredRegionIdentifiersPendingExit;

/* class methods */
+[DNDSExplicitRegionStore newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSExplicitRegionStore dictionaryRepresentationWithContext:];
-[DNDSExplicitRegionStore description];
-[DNDSExplicitRegionStore _initWithStore:];
-[DNDSExplicitRegionStore mutableCopyWithZone:];
-[DNDSExplicitRegionStore hash];
-[DNDSExplicitRegionStore isEqual:];
-[DNDSExplicitRegionStore copyWithZone:];
-[DNDSExplicitRegionStore init];
-[DNDSExplicitRegionStore _initWithEnteredRegionIdentifiersPendingExit:];
-[DNDSExplicitRegionStore enteredRegionIdentifiersPendingExit];

@end

@interface DNDSFirstUnlockPurgedBackingStore : NSObject <DNDSCachedBackingStoreDelegate, DNDSKeybagStateObserver, DNDSCachedBackingStore> {
    /* instance variables */
    @"<DNDSCachedBackingStore>" _underlyingBackingStore;
    @"<DNDSKeybagStateProviding>" _keybag;
    @"<DNDSCachedBackingStoreDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<DNDSCachedBackingStoreDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[DNDSFirstUnlockPurgedBackingStore cachedBackingStoreDidPurgeCache:];
-[DNDSFirstUnlockPurgedBackingStore keybagDidUnlockForTheFirstTime:];
-[DNDSFirstUnlockPurgedBackingStore setDelegate:];
-[DNDSFirstUnlockPurgedBackingStore purgeCache];
-[DNDSFirstUnlockPurgedBackingStore initWithUnderlyingBackingStore:keybag:];
-[DNDSFirstUnlockPurgedBackingStore delegate];
-[DNDSFirstUnlockPurgedBackingStore writeRecord:error:];
-[DNDSFirstUnlockPurgedBackingStore backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSFirstUnlockPurgedBackingStore readRecordWithError:];
-[DNDSFirstUnlockPurgedBackingStore writeRecord:writePartition:error:];

@end

@interface DNDSGamingTriggerManager : NSObject <DNDSBiomeTriggerManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _biomeQueue;
    @"NSMutableDictionary" _sinks;
    @"<DNDSGamingTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>" _dataSource;
}

@property (T@"<DNDSGamingTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSGamingTriggerManager refresh];
-[DNDSGamingTriggerManager setDataSource:];
-[DNDSGamingTriggerManager _featureEnabled];
-[DNDSGamingTriggerManager _configureTriggerWithMode:];
-[DNDSGamingTriggerManager _refreshWithMode:event:];
-[DNDSGamingTriggerManager dataSource];
-[DNDSGamingTriggerManager init];

@end

@interface DNDSGlobalConfiguration : NSObject <DNDSBackingStoreRecord, NSCopying, NSMutableCopying> {
    /* instance variables */
    Q _preventAutoReply;
    @"DNDBypassSettings" _bypassSettings;
    Q _modesCanImpactAvailability;
    @"NSDate" _lastModified;
    B _automaticallyGenerated;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R,N,V_preventAutoReply) preventAutoReply;
@property (T@"DNDBypassSettings",R,C,N,V_bypassSettings) bypassSettings;
@property (T@"NSDate",R,C,N,V_lastModified) lastModified;
@property (TB,R,N,GisAutomaticallyGenerated,V_automaticallyGenerated) automaticallyGenerated;
@property (TQ,R,N,V_modesCanImpactAvailability) modesCanImpactAvailability;

/* class methods */
+[DNDSGlobalConfiguration backingStoreWithFileURL:];
+[DNDSGlobalConfiguration newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSGlobalConfiguration dictionaryRepresentationWithContext:];
-[DNDSGlobalConfiguration isAutomaticallyGenerated];
-[DNDSGlobalConfiguration description];
-[DNDSGlobalConfiguration _initWithConfiguration:];
-[DNDSGlobalConfiguration mutableCopyWithZone:];
-[DNDSGlobalConfiguration mergeWithGlobalConfiguration:];
-[DNDSGlobalConfiguration lastModified];
-[DNDSGlobalConfiguration preventAutoReply];
-[DNDSGlobalConfiguration modesCanImpactAvailability];
-[DNDSGlobalConfiguration hash];
-[DNDSGlobalConfiguration bypassSettings];
-[DNDSGlobalConfiguration isEqual:];
-[DNDSGlobalConfiguration copyWithZone:];
-[DNDSGlobalConfiguration init];
-[DNDSGlobalConfiguration initWithPreventAutoReply:bypassSettings:modesCanImpactAvailability:lastModified:automaticallyGenerated:];

@end

@interface DNDSGlobalConfigurationManager : NSObject <DNDSSysdiagnoseDataProvider, DNDSBackingStoreDelegate, DNDSGlobalConfigurationStoreDelegate> {
    /* instance variables */
    @"<DNDSGlobalConfigurationStoring>" _backingStore;
    @"<DNDSGlobalConfigurationManagerDelegate>" _delegate;
}

@property (T@"<DNDSGlobalConfigurationManagerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSGlobalConfigurationManager sysdiagnoseDataIdentifier];
-[DNDSGlobalConfigurationManager setPreventAutoReply:withError:];
-[DNDSGlobalConfigurationManager sysdiagnoseDataForDate:redacted:];
-[DNDSGlobalConfigurationManager getConfigurationReturningError:];
-[DNDSGlobalConfigurationManager initWithBackingStore:];
-[DNDSGlobalConfigurationManager setDelegate:];
-[DNDSGlobalConfigurationManager delegate];
-[DNDSGlobalConfigurationManager getModesCanImpactAvailabilityReturningError:];
-[DNDSGlobalConfigurationManager setModesCanImpactAvailability:withError:];
-[DNDSGlobalConfigurationManager globalConfigurationStore:didUpdatePreventAutoReplySetting:];
-[DNDSGlobalConfigurationManager getPreventAutoReplyReturningError:];
-[DNDSGlobalConfigurationManager _writeConfiguration:error:];
-[DNDSGlobalConfigurationManager setConfiguration:withError:];
-[DNDSGlobalConfigurationManager fallbackConfiguration];
-[DNDSGlobalConfigurationManager backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSGlobalConfigurationManager dealloc];

@end

@interface DNDSGlobalConfigurationStore : NSObject <DNDSBackingStoreDelegate, DNDSSyncEngineDataSource, DNDSIDSSyncEngineDataSource, DNDSGlobalConfigurationStoring> {
    /* instance variables */
    @"<DNDSBackingStore>" _backingStore;
    @"DNDSSyncEngine" _syncEngine;
    @"DNDSIDSSyncEngine" _idsSyncEngine;
    @"DNDSGlobalConfiguration" _configuration;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"<DNDSGlobalConfigurationStoreDelegate>" _delegate;
}

@property (T@"<DNDSGlobalConfigurationStoreDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSGlobalConfigurationStore _lock_updateConfigurationWithDNDSIDSRecord:];
-[DNDSGlobalConfigurationStore syncEngine:prepareRecordToSave:];
-[DNDSGlobalConfigurationStore _lock_mutableExistingConfigurationInStore:];
-[DNDSGlobalConfigurationStore _lock_writeRecord:writePartition:error:];
-[DNDSGlobalConfigurationStore setDelegate:];
-[DNDSGlobalConfigurationStore _lock_prepareCKRecordToSave:];
-[DNDSGlobalConfigurationStore syncEngine:zoneWithIDWasDeleted:removingRecordIDs:];
-[DNDSGlobalConfigurationStore syncEngine:wantsRecord:];
-[DNDSGlobalConfigurationStore idsSyncEngine:prepareRecordToSave:];
-[DNDSGlobalConfigurationStore delegate];
-[DNDSGlobalConfigurationStore _lock_prepareDNDSIDSRecordToSave:];
-[DNDSGlobalConfigurationStore _lock_purgeData];
-[DNDSGlobalConfigurationStore _populateDNDSIDSRecord:withGlobalConfiguration:];
-[DNDSGlobalConfigurationStore _lock_updateConfigurationWithCKRecord:];
-[DNDSGlobalConfigurationStore _createConfigurationFromDNDSIDSRecord:];
-[DNDSGlobalConfigurationStore _notifyDelegateOfConfigurationChange];
-[DNDSGlobalConfigurationStore syncEngine:recordTypeForRecordID:];
-[DNDSGlobalConfigurationStore syncEngine:resolveConflictBetweenClientRecord:andServerRecord:];
-[DNDSGlobalConfigurationStore syncEngine:failedToDeleteRecordWithID:error:];
-[DNDSGlobalConfigurationStore syncEngine:recordWithIDWasDeleted:];
-[DNDSGlobalConfigurationStore purgeRecordsForSyncEngine:];
-[DNDSGlobalConfigurationStore writeRecord:error:];
-[DNDSGlobalConfigurationStore idsSyncEngine:didFetchRecord:];
-[DNDSGlobalConfigurationStore syncEngine:didFetchRecord:];
-[DNDSGlobalConfigurationStore purgeRecordsForIDSSyncEngine:];
-[DNDSGlobalConfigurationStore _purgeData];
-[DNDSGlobalConfigurationStore globalConfigurationSyncManager:didReceiveUpdatedGlobalConfiguration:];
-[DNDSGlobalConfigurationStore recordIDsForIDSSyncEngine:];
-[DNDSGlobalConfigurationStore _lock_existingConfiguration];
-[DNDSGlobalConfigurationStore backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSGlobalConfigurationStore initWithBackingStore:syncEngine:idsSyncEngine:];
-[DNDSGlobalConfigurationStore idsSyncEngine:recordWithIDWasDeleted:];
-[DNDSGlobalConfigurationStore readRecordWithError:];
-[DNDSGlobalConfigurationStore _populateCKRecord:withGlobalConfiguration:];
-[DNDSGlobalConfigurationStore recordIDsForSyncEngine:];
-[DNDSGlobalConfigurationStore _createConfigurationFromCKRecord:];
-[DNDSGlobalConfigurationStore writeRecord:writePartition:error:];

@end

@interface DNDSHeartbeatMetricsRecord : NSObject <DNDSHeartbeatMetricsProtocol> {
    /* instance variables */
    B _enabled;
    B _manuallyEnabled;
    @"NSNumber" _numberOfSessions;
    @"NSNumber" _numberOfManualSessions;
    B _enabledFromControlCenterPhone;
    B _enabledFromControlCenterWatch;
    B _enabledForOneHour;
    B _enabledUntilEvening;
    B _enabledUntilMorning;
    B _enabledAtLocation;
    B _enabledDuringEvent;
    B _enabledDrivingMode;
    B _enabledSleepMode;
}

@property (TB,R,N,V_enabled) enabled;
@property (TB,R,N,V_manuallyEnabled) manuallyEnabled;
@property (T@"NSNumber",R,C,N,V_numberOfSessions) numberOfSessions;
@property (T@"NSNumber",R,C,N,V_numberOfManualSessions) numberOfManualSessions;
@property (TB,R,N,V_enabledFromControlCenterPhone) enabledFromControlCenterPhone;
@property (TB,R,N,V_enabledFromControlCenterWatch) enabledFromControlCenterWatch;
@property (TB,R,N,V_enabledForOneHour) enabledForOneHour;
@property (TB,R,N,V_enabledUntilEvening) enabledUntilEvening;
@property (TB,R,N,V_enabledUntilMorning) enabledUntilMorning;
@property (TB,R,N,V_enabledAtLocation) enabledAtLocation;
@property (TB,R,N,V_enabledDuringEvent) enabledDuringEvent;
@property (TB,R,N,V_enabledDrivingMode) enabledDrivingMode;
@property (TB,R,N,V_enabledSleepMode) enabledSleepMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSHeartbeatMetricsRecord newWithDictionaryRepresentation:context:];
+[DNDSHeartbeatMetricsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSHeartbeatMetricsRecord dictionaryRepresentationWithContext:];
-[DNDSHeartbeatMetricsRecord description];
-[DNDSHeartbeatMetricsRecord mutableCopyWithZone:];
-[DNDSHeartbeatMetricsRecord _initWithRecord:];
-[DNDSHeartbeatMetricsRecord hash];
-[DNDSHeartbeatMetricsRecord isEqual:];
-[DNDSHeartbeatMetricsRecord copyWithZone:];
-[DNDSHeartbeatMetricsRecord enabled];
-[DNDSHeartbeatMetricsRecord init];
-[DNDSHeartbeatMetricsRecord numberOfSessions];
-[DNDSHeartbeatMetricsRecord manuallyEnabled];
-[DNDSHeartbeatMetricsRecord _initWithEnabled:manuallyEnabled:numberOfSessions:numberOfManualSessions:enabledFromControlCenterPhone:enabledFromControlCenterWatch:enabledForOneHour:enabledUntilEvening:enabledUntilMorning:enabledAtLocation:enabledDuringEvent:enabledDrivingMode:enabledSleepMode:];
-[DNDSHeartbeatMetricsRecord enabledAtLocation];
-[DNDSHeartbeatMetricsRecord enabledDrivingMode];
-[DNDSHeartbeatMetricsRecord enabledDuringEvent];
-[DNDSHeartbeatMetricsRecord enabledForOneHour];
-[DNDSHeartbeatMetricsRecord enabledFromControlCenterPhone];
-[DNDSHeartbeatMetricsRecord enabledFromControlCenterWatch];
-[DNDSHeartbeatMetricsRecord enabledSleepMode];
-[DNDSHeartbeatMetricsRecord enabledUntilEvening];
-[DNDSHeartbeatMetricsRecord enabledUntilMorning];
-[DNDSHeartbeatMetricsRecord numberOfManualSessions];

@end

@interface DNDSIDSRecord : NSObject <DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSMutableDictionary" _data;
    @"DNDSIDSRecordMetadata" _metadata;
}

@property (T@"DNDSIDSRecordID",R,C,N) recordID;
@property (T@"NSDate",R,C,N) lastModified;
@property (TB,R,N,GisDeleted) deleted;
@property (T@"DNDSIDSRecordMetadata",R,C,N) metadata;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSIDSRecord newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSIDSRecord dictionaryRepresentationWithContext:];
-[DNDSIDSRecord recordID];
-[DNDSIDSRecord isDeleted];
-[DNDSIDSRecord description];
-[DNDSIDSRecord setObject:forKey:];
-[DNDSIDSRecord lastModified];
-[DNDSIDSRecord hash];
-[DNDSIDSRecord metadata];
-[DNDSIDSRecord isEqual:];
-[DNDSIDSRecord copyWithZone:];
-[DNDSIDSRecord objectForKey:];
-[DNDSIDSRecord initWithMetadata:];
-[DNDSIDSRecord _initWithMetadata:data:];

@end

@interface DNDSIDSRecordID : NSObject <NSCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _zone;
}

@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_zone) zone;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSIDSRecordID newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSIDSRecordID dictionaryRepresentationWithContext:];
-[DNDSIDSRecordID description];
-[DNDSIDSRecordID zone];
-[DNDSIDSRecordID hash];
-[DNDSIDSRecordID isEqual:];
-[DNDSIDSRecordID copyWithZone:];
-[DNDSIDSRecordID identifier];
-[DNDSIDSRecordID _initWithRecordID:];
-[DNDSIDSRecordID initWithIdentifier:zone:];

@end

@interface DNDSIDSRecordMetadata : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"DNDSIDSRecordID" _recordID;
    @"NSDate" _lastModified;
    B _deleted;
}

@property (T@"DNDSIDSRecordID",R,C,N,V_recordID) recordID;
@property (T@"NSDate",R,C,N,V_lastModified) lastModified;
@property (TB,R,N,GisDeleted,V_deleted) deleted;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSIDSRecordMetadata newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSIDSRecordMetadata dictionaryRepresentationWithContext:];
-[DNDSIDSRecordMetadata recordID];
-[DNDSIDSRecordMetadata isDeleted];
-[DNDSIDSRecordMetadata description];
-[DNDSIDSRecordMetadata mutableCopyWithZone:];
-[DNDSIDSRecordMetadata lastModified];
-[DNDSIDSRecordMetadata hash];
-[DNDSIDSRecordMetadata isEqual:];
-[DNDSIDSRecordMetadata copyWithZone:];
-[DNDSIDSRecordMetadata _initWithRecordMetadata:];
-[DNDSIDSRecordMetadata initWithRecordID:lastModified:deleted:];

@end

@interface DNDSIDSServerBagValues : NSObject

/* class methods */
+[DNDSIDSServerBagValues _numberForKey:];
+[DNDSIDSServerBagValues resolvedActivityUpdateCoalescingSeconds];
+[DNDSIDSServerBagValues resolvedActivityUpdateDisabled];
+[DNDSIDSServerBagValues resolvedScheduledActivityUpdateFuzzMilliseconds];

@end

@interface DNDSIDSSyncEngine : NSObject <DNDSSyncServiceDelegate, DNDSKeybagStateObserver, DNDSSysdiagnoseDataProvider, DNDSIDSSyncEngineSynchronizing> {
    /* instance variables */
    @"NSMapTable" _sourcesByZone;
    @"<DNDSSyncService>" _syncService;
    @"DNDSPairedDevice" _pairedDevice;
    Q _syncState;
    @"<DNDSIDSSyncEngineMetadataStoring>" _metadataStore;
    @"<DNDSKeybagStateProviding>" _keybag;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_source>" _retryTimer;
    @"NSObject<OS_dispatch_source>" _inflightExpirationTimer;
    Q _retriesAvailable;
    Q _inflightExpirationTime;
    @"NSMutableDictionary" _inflightMetadataByRequestIdentifier;
    @"NSMutableDictionary" _inflightDateByRequestIdentifier;
    @"NSMutableSet" _inflightMetadata;
    Q _role;
    @? _didReceiveUnlockMessage;
    @? _didFireMetadataExpirationTimer;
}

@property (TQ,R,N) pairSyncState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,N) sysdiagnoseDataIdentifier;

/* instance methods */
-[DNDSIDSSyncEngine addRecordIDsToSave:recordIDsToDelete:];
-[DNDSIDSSyncEngine syncService:shouldAcceptIncomingMessage:withVersionNumber:messageType:fromDeviceIdentifier:];
-[DNDSIDSSyncEngine sync];
-[DNDSIDSSyncEngine _queue_cancelRetryTimer];
-[DNDSIDSSyncEngine validate];
-[DNDSIDSSyncEngine sysdiagnoseDataIdentifier];
-[DNDSIDSSyncEngine _queue_sendUnlockMessageToDeviceWithIdentifier:];
-[DNDSIDSSyncEngine syncService:didReceiveMessage:withVersionNumber:messageType:fromDeviceIdentifier:];
-[DNDSIDSSyncEngine keybagDidUnlockForTheFirstTime:];
-[DNDSIDSSyncEngine _queue_sendAckWithMetadata:forAction:toDeviceWithIdentifier:];
-[DNDSIDSSyncEngine sysdiagnoseDataForDate:redacted:];
-[DNDSIDSSyncEngine setPairedDevice:syncEnabled:];
-[DNDSIDSSyncEngine _queue_removeAllInflightMetadataWithExpirationDate:];
-[DNDSIDSSyncEngine setDataSource:forZone:];
-[DNDSIDSSyncEngine _queue_syncDataSourcesToDeviceWithIdentifier:];
-[DNDSIDSSyncEngine inflightMetadata];
-[DNDSIDSSyncEngine _queue_handleAckMessage:fromPairedDeviceIdentifier:];
-[DNDSIDSSyncEngine setDidFireMetadataExpirationTimer:];
-[DNDSIDSSyncEngine _queue_handleMessage:fromPairedDeviceIdentifier:];
-[DNDSIDSSyncEngine _queue_resetRetryTimer];
-[DNDSIDSSyncEngine _queue_startRetryTimer];
-[DNDSIDSSyncEngine _queue_removeAllInflightMetadata];
-[DNDSIDSSyncEngine _queue_restartInflightExpirationTimer];
-[DNDSIDSSyncEngine _queue_handleUpdateMessage:fromPairedDeviceIdentifier:];
-[DNDSIDSSyncEngine pairSyncState];
-[DNDSIDSSyncEngine _queue_sendModifiedRecordIDs:deletedRecordIDs:toDeviceWithIdentifier:];
-[DNDSIDSSyncEngine initWithMetadataStore:syncService:keybag:];
-[DNDSIDSSyncEngine setDidReceiveUnlockMessage:];
-[DNDSIDSSyncEngine _queue_earliestExpirationTimeSinceNowForInflightMetadata];
-[DNDSIDSSyncEngine _queue_handleReplaceMessage:fromPairedDeviceIdentifier:];
-[DNDSIDSSyncEngine _queue_handleUnlockMessage:fromPairedDeviceIdentifier:];
-[DNDSIDSSyncEngine _queue_handleResyncMessage:fromPairedDeviceIdentifier:];
-[DNDSIDSSyncEngine _queue_sendResyncMessageToDeviceWithIdentifier:];
-[DNDSIDSSyncEngine _queue_startInflightExpirationTimer];
-[DNDSIDSSyncEngine _queue_validate];
-[DNDSIDSSyncEngine syncService:didSendWithRequestIdentifier:withSuccess:error:];
-[DNDSIDSSyncEngine _queue_dataSourceForZone:];
-[DNDSIDSSyncEngine initWithMetadataStore:syncService:keybag:role:syncState:inflightExpirationTime:];
-[DNDSIDSSyncEngine _queue_cancelInflightExpirationTimer];

@end

@interface DNDSIDSSyncEngineMetadataStore : NSObject <DNDSIDSSyncEngineMetadataStoring> {
    /* instance variables */
    @"NSMutableDictionary" _recordMetadataByRecordID;
    @"NSMutableDictionary" _recordIDSyncDatesByPairedDeviceIdentifier;
    @"NSMutableSet" _initialSyncPairedDeviceIdentifiers;
    @"NSURL" _url;
    d _deviceObsoletionDuration;
    d _tombstoneObsoletionDuration;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSIDSSyncEngineMetadataStore purge];
-[DNDSIDSSyncEngineMetadataStore updateMetadata:];
-[DNDSIDSSyncEngineMetadataStore setLastModifiedDate:forRecordIDs:];
-[DNDSIDSSyncEngineMetadataStore setSyncDate:forRecordIDs:forPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStore recordMetadataForRecordID:];
-[DNDSIDSSyncEngineMetadataStore modifiedRecordIDsForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStore _areSyncDatesValidAtDate:];
-[DNDSIDSSyncEngineMetadataStore _forgetObsoleteTombstones];
-[DNDSIDSSyncEngineMetadataStore _isMetadataValidAtDate:];
-[DNDSIDSSyncEngineMetadataStore setPerformedInitialSyncForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStore initWithDeviceObsoletionDuration:tombstoneObsoletionDuration:];
-[DNDSIDSSyncEngineMetadataStore hasMetadataForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStore garbageCollect];
-[DNDSIDSSyncEngineMetadataStore setSyncDate:forRecordsMatchingMetadata:forPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStore _forgetSyncDatesForOutdatedDevices];
-[DNDSIDSSyncEngineMetadataStore _read];
-[DNDSIDSSyncEngineMetadataStore _forgetMetadataForRecordID:];
-[DNDSIDSSyncEngineMetadataStore deletedRecordIDsForPairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStore _forgetRecordID:];
-[DNDSIDSSyncEngineMetadataStore isValidAtDate:];
-[DNDSIDSSyncEngineMetadataStore _isPairedDeviceOutdated:];
-[DNDSIDSSyncEngineMetadataStore _forgetSyncDatesForRecordID:];
-[DNDSIDSSyncEngineMetadataStore _canTombstoneBeRemovedWithRecordID:];
-[DNDSIDSSyncEngineMetadataStore _parseDictionary:];
-[DNDSIDSSyncEngineMetadataStore unknownRecordIDsInRecordIDs:];
-[DNDSIDSSyncEngineMetadataStore setDeletedAtDate:forRecordIDs:];
-[DNDSIDSSyncEngineMetadataStore init];
-[DNDSIDSSyncEngineMetadataStore _forgetSyncDatesForDevicesWithoutInitialSync];
-[DNDSIDSSyncEngineMetadataStore removePairedDeviceIdentifier:];
-[DNDSIDSSyncEngineMetadataStore initWithURL:];
-[DNDSIDSSyncEngineMetadataStore _write];
-[DNDSIDSSyncEngineMetadataStore hasPerformedInitialSyncForPairedDeviceIdentifier:];

@end

@interface DNDSIDSSyncService : NSObject <IDSServiceDelegate, DNDSSyncService> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"IDSService" _syncService;
    @"<DNDSSyncServiceDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<DNDSSyncServiceDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[DNDSIDSSyncService _queue_resume];
-[DNDSIDSSyncService service:account:identifier:didSendWithSuccess:error:];
-[DNDSIDSSyncService service:account:incomingMessage:fromID:context:];
-[DNDSIDSSyncService setDelegate:];
-[DNDSIDSSyncService resume];
-[DNDSIDSSyncService delegate];
-[DNDSIDSSyncService sendMessage:withVersionNumber:messageType:toDestinations:completionHandler:];
-[DNDSIDSSyncService _queue_handleIncomingMessage:deviceIdentifier:];
-[DNDSIDSSyncService sendMessage:withVersionNumber:messageType:toDestinations:identifyingCompletionHandler:];
-[DNDSIDSSyncService initWithIDSService:];
-[DNDSIDSSyncService _queue_sendMessage:withVersionNumber:messageType:toDestinations:requestIdentifier:error:];

@end

@interface DNDSJSONBackingStore : NSObject <DNDSSysdiagnoseDataProvider, DNDSBackingStore> {
    /* instance variables */
    # _recordClass;
    @"NSURL" _fileURL;
    @"NSURL" _secureFileURL;
    Q _versionNumber;
    B _deviceOutOfSpace;
    Q _securityClass;
    @"<DNDSBackingStoreDelegate>" _delegate;
}

@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<DNDSBackingStoreDelegate>",W,N,V_delegate) delegate;

/* class methods */
+[DNDSJSONBackingStore dataWritingOptionsForSecurityClass:];

/* instance methods */
-[DNDSJSONBackingStore sysdiagnoseDataIdentifier];
-[DNDSJSONBackingStore sysdiagnoseDataForDate:redacted:];
-[DNDSJSONBackingStore setDelegate:];
-[DNDSJSONBackingStore initWithRecordClass:fileURL:secureFileURL:versionNumber:securityClass:];
-[DNDSJSONBackingStore delegate];
-[DNDSJSONBackingStore writeRecordDictionary:withSecurityClass:toURL:error:];
-[DNDSJSONBackingStore writeRecord:error:];
-[DNDSJSONBackingStore initWithRecordClass:fileURL:versionNumber:];
-[DNDSJSONBackingStore readRecordDictionaryfromURL:withError:];
-[DNDSJSONBackingStore readRecordWithError:];
-[DNDSJSONBackingStore dealloc];
-[DNDSJSONBackingStore writeRecord:writePartition:error:];

@end

@interface DNDSKeybag : NSObject <DNDSKeybagStateProviding> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSHashTable" _queue_priorityObservers;
    B _queue_priorityHasUnlockedSinceBoot;
    @"NSHashTable" _queue_observers;
    B _queue_hasUnlockedSinceBoot;
    ^{_MKBEvent=} _mbkEvent;
}

@property (TB,R,N) isLocked;
@property (TB,R,N) hasUnlockedSinceBoot;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSKeybag sharedInstance];

/* instance methods */
-[DNDSKeybag hasUnlockedSinceBootForObserver:];
-[DNDSKeybag _queue_handleKeybagStatusChanged];
-[DNDSKeybag hasUnlockedSinceBoot];
-[DNDSKeybag _queue_handleFirstUnlock];
-[DNDSKeybag _hasUnlockedSinceBootForObserver:];
-[DNDSKeybag addPriorityObserver:];
-[DNDSKeybag addObserver:];
-[DNDSKeybag removeObserver:];
-[DNDSKeybag isLocked];
-[DNDSKeybag _beginObservingKeybag];
-[DNDSKeybag init];
-[DNDSKeybag dealloc];

@end

@interface DNDSLegacyAssertionSyncManager : NSObject <DNDSAssertionSyncManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NPSManager" _npsManager;
    @"NPSDomainAccessor" _accessor;
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    @"<DNDSLegacyAssertionSyncManagerDataSource>" _dataSource;
    @"<DNDSAssertionSyncManagerDelegate>" _delegate;
}

@property (T@"<DNDSLegacyAssertionSyncManagerDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<DNDSAssertionSyncManagerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSLegacyAssertionSyncManager cleanupState];

/* instance methods */
-[DNDSLegacyAssertionSyncManager setDataSource:];
-[DNDSLegacyAssertionSyncManager setDelegate:];
-[DNDSLegacyAssertionSyncManager resume];
-[DNDSLegacyAssertionSyncManager delegate];
-[DNDSLegacyAssertionSyncManager dataSource];
-[DNDSLegacyAssertionSyncManager _beginMonitoringForChanges];
-[DNDSLegacyAssertionSyncManager _endMonitoringForChanges];
-[DNDSLegacyAssertionSyncManager updateForStateUpdate:];
-[DNDSLegacyAssertionSyncManager dealloc];
-[DNDSLegacyAssertionSyncManager _queue_gizmoUpdateDate];
-[DNDSLegacyAssertionSyncManager _queue_updateCompanionAssertionMirroringForState:];
-[DNDSLegacyAssertionSyncManager _queue_updateCompanionToggleSyncForGizmoUpdateDate:modeAssertionUpdateContext:];
-[DNDSLegacyAssertionSyncManager _queue_updateGizmoAssertionSyncWithModeAssertionUpdateContext:];
-[DNDSLegacyAssertionSyncManager _queue_updateGizmoToggleSyncForState:companionUpdateDate:reason:];
-[DNDSLegacyAssertionSyncManager _queue_updateToggleSyncForReason:];
-[DNDSLegacyAssertionSyncManager _updateForReason:];
-[DNDSLegacyAssertionSyncManager _updateGizmoAssertionSync];
-[DNDSLegacyAssertionSyncManager initWithClientDetailsProvider:pairedDevice:];

@end

@interface DNDSLegacyBehaviorOverride : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    Q _overrideType;
    Q _mode;
    @"NSArray" _effectiveIntervals;
}

@property (TQ,R,N,V_overrideType) overrideType;
@property (TQ,R,N,V_mode) mode;
@property (T@"NSArray",R,C,N,V_effectiveIntervals) effectiveIntervals;

/* class methods */
+[DNDSLegacyBehaviorOverride supportsSecureCoding];

/* instance methods */
-[DNDSLegacyBehaviorOverride encodeWithCoder:];
-[DNDSLegacyBehaviorOverride initWithCoder:];
-[DNDSLegacyBehaviorOverride mode];
-[DNDSLegacyBehaviorOverride overrideType];
-[DNDSLegacyBehaviorOverride copyWithZone:];
-[DNDSLegacyBehaviorOverride effectiveIntervals];
-[DNDSLegacyBehaviorOverride initWithOverrideType:mode:effectiveIntervals:];

@end

@interface DNDSLegacyBehaviorOverrideEffectiveInterval : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSDateComponents" _startComponents;
    @"NSDateComponents" _endComponents;
    @"NSString" _calendarIdentifier;
    Q _repeatInterval;
    @"NSUUID" _identifier;
}

@property (T@"NSDateComponents",R,C,N,V_startComponents) startComponents;
@property (T@"NSDateComponents",R,C,N,V_endComponents) endComponents;
@property (T@"NSString",R,C,N,V_calendarIdentifier) calendarIdentifier;
@property (TQ,R,N,V_repeatInterval) repeatInterval;
@property (T@"NSUUID",R,C,N,V_identifier) identifier;

/* class methods */
+[DNDSLegacyBehaviorOverrideEffectiveInterval supportsSecureCoding];

/* instance methods */
-[DNDSLegacyBehaviorOverrideEffectiveInterval encodeWithCoder:];
-[DNDSLegacyBehaviorOverrideEffectiveInterval initWithCoder:];
-[DNDSLegacyBehaviorOverrideEffectiveInterval repeatInterval];
-[DNDSLegacyBehaviorOverrideEffectiveInterval copyWithZone:];
-[DNDSLegacyBehaviorOverrideEffectiveInterval identifier];
-[DNDSLegacyBehaviorOverrideEffectiveInterval calendarIdentifier];
-[DNDSLegacyBehaviorOverrideEffectiveInterval startComponents];
-[DNDSLegacyBehaviorOverrideEffectiveInterval endComponents];
-[DNDSLegacyBehaviorOverrideEffectiveInterval initWithStartComponents:endComponents:calendarIdentifier:repeatInterval:identifier:];

@end

@interface DNDSLegacySettingsSyncManager : NSObject <DNDSSettingsSyncManager> {
    /* instance variables */
    B _listen;
    B _send;
    @"NPSManager" _npsManager;
    @"NPSDomainAccessor" _accessor;
    @"<DNDSSettingsSyncManagerDataSource>" _dataSource;
    @"<DNDSSettingsSyncManagerDelegate>" _delegate;
}

@property (T@"<DNDSSettingsSyncManagerDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<DNDSSettingsSyncManagerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSLegacySettingsSyncManager cleanupState];
+[DNDSLegacySettingsSyncManager receiveManagerForPairedDevice:];
+[DNDSLegacySettingsSyncManager sendManagerForPairedDevice:];

/* instance methods */
-[DNDSLegacySettingsSyncManager setDataSource:];
-[DNDSLegacySettingsSyncManager setDelegate:];
-[DNDSLegacySettingsSyncManager update];
-[DNDSLegacySettingsSyncManager resume];
-[DNDSLegacySettingsSyncManager delegate];
-[DNDSLegacySettingsSyncManager dataSource];
-[DNDSLegacySettingsSyncManager _beginMonitoringForChanges];
-[DNDSLegacySettingsSyncManager _endMonitoringForChanges];
-[DNDSLegacySettingsSyncManager dealloc];
-[DNDSLegacySettingsSyncManager _initWithListen:send:pairedDevice:];
-[DNDSLegacySettingsSyncManager _propagateBypassSettings:];
-[DNDSLegacySettingsSyncManager _propagateScheduleSettings:];
-[DNDSLegacySettingsSyncManager _updateBypassSettings];
-[DNDSLegacySettingsSyncManager _updateScheduleSettingsWithDate:];

@end

@interface DNDSLifetimeMonitorResult : NSObject {
    /* instance variables */
    @"NSArray" _activeUUIDs;
    @"NSArray" _expiredUUIDs;
}

@property (T@"NSArray",R,C,N,V_activeUUIDs) activeUUIDs;
@property (T@"NSArray",R,C,N,V_expiredUUIDs) expiredUUIDs;

/* instance methods */
-[DNDSLifetimeMonitorResult activeUUIDs];
-[DNDSLifetimeMonitorResult expiredUUIDs];
-[DNDSLifetimeMonitorResult initWithActiveUUIDs:expiredUUIDs:];

@end

@interface DNDSLocationLifetimeMonitor : NSObject <CLLocationManagerDelegate, DNDSAggregateLocationLifetimeMonitor, DNDSMeDeviceServiceListener, DNDSLifetimeMonitor> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"CLLocationManager" _locationManager;
    @"DNDSMeDeviceService" _meDeviceService;
    @"DNDSUntilExitLocationLifetimeMonitor" _untilExitMonitor;
    @"DNDSExplicitRegionLocationLifetimeMonitor" _explicitRegionMonitor;
    @"NSArray" _children;
    @"<DNDSLocationLifetimeMonitorDataSource>" _dataSource;
    @"<DNDSLifetimeMonitorDelegate>" _delegate;
}

@property (T@"<DNDSLocationLifetimeMonitorDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_queue) queue;
@property (T@"CLLocationManager",R,N,V_locationManager) locationManager;
@property (T@"<DNDSLifetimeMonitorDelegate>",W,N,V_delegate) delegate;
@property (TQ,R,N) availableRegions;
@property (T@"NSArray",R,C,N) activeLifetimeAssertionUUIDs;

/* instance methods */
-[DNDSLocationLifetimeMonitor locationManager:didDetermineState:forRegion:];
-[DNDSLocationLifetimeMonitor locationManager:didFailWithError:];
-[DNDSLocationLifetimeMonitor setDataSource:];
-[DNDSLocationLifetimeMonitor availableRegions];
-[DNDSLocationLifetimeMonitor meDeviceService:didReceiveMeDeviceStateUpdate:];
-[DNDSLocationLifetimeMonitor setDelegate:];
-[DNDSLocationLifetimeMonitor activeLifetimeAssertionUUIDs];
-[DNDSLocationLifetimeMonitor delegate];
-[DNDSLocationLifetimeMonitor _queue_refreshMonitorForDate:];
-[DNDSLocationLifetimeMonitor locationManager:didUpdateLocations:];
-[DNDSLocationLifetimeMonitor locationManager];
-[DNDSLocationLifetimeMonitor dataSource];
-[DNDSLocationLifetimeMonitor refreshMonitorForDate:];
-[DNDSLocationLifetimeMonitor locationManager:monitoringDidFailForRegion:withError:];
-[DNDSLocationLifetimeMonitor queue];
-[DNDSLocationLifetimeMonitor initWithMeDeviceService:];

@end

@interface DNDSLocationTriggerConfiguration : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _modeIdentifierByRegionIdentifier;
    @"NSMutableDictionary" _regionByRegionIdentifier;
}

/* class methods */
+[DNDSLocationTriggerConfiguration emptyConfiguration];

/* instance methods */
-[DNDSLocationTriggerConfiguration addTriggerForModeWithIdentifier:forRegion:];
-[DNDSLocationTriggerConfiguration regions];
-[DNDSLocationTriggerConfiguration modeIdentifierForRegion:];
-[DNDSLocationTriggerConfiguration regionForRegionIdentifier:];
-[DNDSLocationTriggerConfiguration regionIdentifiers];
-[DNDSLocationTriggerConfiguration init];

@end

@interface DNDSMeDeviceService : NSObject <DNDSSysdiagnoseDataProvider> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _workQueue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"DNDMeDeviceState" _meDeviceState;
    @"NSMutableSet" _listeners;
    @"DNDSMeDeviceStore" _store;
    @"<DNDSBackingStore>" _backingStore;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _storeLock;
}

@property (T@"DNDMeDeviceState",R,C,N) meDeviceState;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSMeDeviceService removeListener:];
-[DNDSMeDeviceService addListener:];
-[DNDSMeDeviceService sysdiagnoseDataIdentifier];
-[DNDSMeDeviceService sysdiagnoseDataForDate:redacted:];
-[DNDSMeDeviceService _loadDataFromBackingStore];
-[DNDSMeDeviceService _saveDataToBackingStoreWithError:];
-[DNDSMeDeviceService _queue_fetchAllDevices];
-[DNDSMeDeviceService meDeviceChanged];
-[DNDSMeDeviceService devicesChanged];
-[DNDSMeDeviceService meDeviceState];
-[DNDSMeDeviceService _queue_computeMeDeviceStateForDevices:];
-[DNDSMeDeviceService init];
-[DNDSMeDeviceService _queue_saveDataToBackingStoreWithError:];
-[DNDSMeDeviceService _queue_processDevices:error:];

@end

@interface DNDSMeDeviceStore : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSNumber" _meDeviceStatus;
    @"NSString" _meDeviceName;
}

@property (T@"NSNumber",R,C,N,V_meDeviceStatus) meDeviceStatus;
@property (T@"NSString",R,C,N,V_meDeviceName) meDeviceName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSMeDeviceStore newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSMeDeviceStore dictionaryRepresentationWithContext:];
-[DNDSMeDeviceStore description];
-[DNDSMeDeviceStore _initWithStore:];
-[DNDSMeDeviceStore mutableCopyWithZone:];
-[DNDSMeDeviceStore meDeviceStatus];
-[DNDSMeDeviceStore meDeviceName];
-[DNDSMeDeviceStore _initWithStatus:name:];
-[DNDSMeDeviceStore hash];
-[DNDSMeDeviceStore isEqual:];
-[DNDSMeDeviceStore copyWithZone:];
-[DNDSMeDeviceStore init];

@end

@interface DNDSMemoryCachedBackingStore : NSObject <DNDSBackingStoreDelegate, DNDSCachedBackingStore> {
    /* instance variables */
    @"<DNDSBackingStore>" _underlyingBackingStore;
    @"<DNDSBackingStoreRecord>" _cache;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"<DNDSCachedBackingStoreDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"<DNDSCachedBackingStoreDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[DNDSMemoryCachedBackingStore setDelegate:];
-[DNDSMemoryCachedBackingStore purgeCache];
-[DNDSMemoryCachedBackingStore delegate];
-[DNDSMemoryCachedBackingStore initWithUnderlyingBackingStore:];
-[DNDSMemoryCachedBackingStore writeRecord:error:];
-[DNDSMemoryCachedBackingStore backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSMemoryCachedBackingStore readRecordWithError:];
-[DNDSMemoryCachedBackingStore writeRecord:writePartition:error:];

@end

@interface DNDSMetricsManager : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<DNDSBackingStore>" _metricsBackingStore;
    @"DNDSMutableMetricsRecord" _metricsRecord;
    @"NSCalendar" _calendar;
}

/* instance methods */
-[DNDSMetricsManager _calendar];
-[DNDSMetricsManager _metricsWeekStringForDate:];
-[DNDSMetricsManager assertionTaken:withClientDetails:lockState:];
-[DNDSMetricsManager _metricsMonthStringForDate:];
-[DNDSMetricsManager _dateFormatter];
-[DNDSMetricsManager _startOfLastMonth];
-[DNDSMetricsManager _aggregateMetricsWithEnabled:manuallyEnabled:numberOfNewSessions:numberOfNewManualSessions:controlCenterPhone:controlCenterWatch:type:mode:dayOfWeek:];
-[DNDSMetricsManager _metricsDayStringForDate:];
-[DNDSMetricsManager _startOfWeekWithDate:];
-[DNDSMetricsManager _writeMetricsToStore:];
-[DNDSMetricsManager _startOfLastWeek];
-[DNDSMetricsManager _sendDailyHeartbeatIfNeeded];
-[DNDSMetricsManager sendMetricsHeartbeatsIfNeeded];
-[DNDSMetricsManager _startOfMonthWithDate:];
-[DNDSMetricsManager _sendWeeklyHeartbeatIfNeeded];
-[DNDSMetricsManager _sendMonthlyHeartbeatIfNeeded];
-[DNDSMetricsManager init];
-[DNDSMetricsManager _dateForYesterday];

@end

@interface DNDSMetricsRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSDictionary" _metricsByDay;
    @"NSDate" _lastDailyHeartbeat;
    @"NSDictionary" _metricsByWeek;
    @"NSDate" _lastWeeklyHeartbeat;
    @"NSDictionary" _metricsByMonth;
    @"NSDate" _lastMonthlyHeartbeat;
}

@property (T@"NSDictionary",R,C,N,V_metricsByDay) metricsByDay;
@property (T@"NSDate",R,C,N,V_lastDailyHeartbeat) lastDailyHeartbeat;
@property (T@"NSDictionary",R,C,N,V_metricsByWeek) metricsByWeek;
@property (T@"NSDate",R,C,N,V_lastWeeklyHeartbeat) lastWeeklyHeartbeat;
@property (T@"NSDictionary",R,C,N,V_metricsByMonth) metricsByMonth;
@property (T@"NSDate",R,C,N,V_lastMonthlyHeartbeat) lastMonthlyHeartbeat;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSMetricsRecord backingStoreWithFileURL:];
+[DNDSMetricsRecord newWithDictionaryRepresentation:context:];
+[DNDSMetricsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSMetricsRecord dictionaryRepresentationWithContext:];
-[DNDSMetricsRecord description];
-[DNDSMetricsRecord mutableCopyWithZone:];
-[DNDSMetricsRecord lastDailyHeartbeat];
-[DNDSMetricsRecord lastWeeklyHeartbeat];
-[DNDSMetricsRecord metricsByWeek];
-[DNDSMetricsRecord _initWithRecord:];
-[DNDSMetricsRecord hash];
-[DNDSMetricsRecord metricsByMonth];
-[DNDSMetricsRecord lastMonthlyHeartbeat];
-[DNDSMetricsRecord _initWithMetricsByDay:lastDailyHeartbeat:metricsByWeek:lastWeeklyHeartbeat:metricsByMonth:lastMonthlyHeartbeat:];
-[DNDSMetricsRecord isEqual:];
-[DNDSMetricsRecord copyWithZone:];
-[DNDSMetricsRecord init];
-[DNDSMetricsRecord metricsByDay];

@end

@interface DNDSMindfulnessTriggerManager : NSObject <DNDSBiomeTriggerManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _biomeQueue;
    @"NSMutableDictionary" _sinks;
    @"<DNDSMindfulnessTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>" _dataSource;
}

@property (T@"<DNDSMindfulnessTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSMindfulnessTriggerManager refresh];
-[DNDSMindfulnessTriggerManager setDataSource:];
-[DNDSMindfulnessTriggerManager _featureEnabled];
-[DNDSMindfulnessTriggerManager _configureTriggerWithMode:];
-[DNDSMindfulnessTriggerManager _refreshWithMode:event:];
-[DNDSMindfulnessTriggerManager dataSource];
-[DNDSMindfulnessTriggerManager init];

@end

@interface DNDSModeAssertionClientIdentifierInvalidationPredicate : DNDSModeAssertionInvalidationPredicate {
    /* instance variables */
    @"NSArray" _clientIdentifiers;
}

@property (T@"NSArray",R,C,N,V_clientIdentifiers) clientIdentifiers;

/* class methods */
+[DNDSModeAssertionClientIdentifierInvalidationPredicate supportsSecureCoding];

/* instance methods */
-[DNDSModeAssertionClientIdentifierInvalidationPredicate evaluateWithObject:substitutionVariables:];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate description];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate encodeWithCoder:];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate initWithCoder:];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate hash];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate clientIdentifiers];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate isEqual:];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate copyWithZone:];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate predicateType];
-[DNDSModeAssertionClientIdentifierInvalidationPredicate initWithClientIdentifiers:];

@end

@interface DNDSModeAssertionDateInvalidationPredicate : DNDSModeAssertionInvalidationPredicate {
    /* instance variables */
    @"NSDate" _date;
}

@property (T@"NSDate",R,C,N,V_date) date;

/* class methods */
+[DNDSModeAssertionDateInvalidationPredicate supportsSecureCoding];

/* instance methods */
-[DNDSModeAssertionDateInvalidationPredicate evaluateWithObject:substitutionVariables:];
-[DNDSModeAssertionDateInvalidationPredicate description];
-[DNDSModeAssertionDateInvalidationPredicate date];
-[DNDSModeAssertionDateInvalidationPredicate initWithDate:];
-[DNDSModeAssertionDateInvalidationPredicate encodeWithCoder:];
-[DNDSModeAssertionDateInvalidationPredicate initWithCoder:];
-[DNDSModeAssertionDateInvalidationPredicate hash];
-[DNDSModeAssertionDateInvalidationPredicate isEqual:];
-[DNDSModeAssertionDateInvalidationPredicate predicateType];

@end

@interface DNDSModeAssertionDetailsRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _modeIdentifier;
    @"NSNumber" _modeConfigurationModifiedDate;
    @"NSNumber" _userVisibleEndDate;
    @"DNDSModeAssertionLifetimeRecord" _lifetime;
    @"NSString" _reason;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",&,N,V_identifier) identifier;
@property (T@"NSString",&,N,V_modeIdentifier) modeIdentifier;
@property (T@"NSNumber",&,N,V_modeConfigurationModifiedDate) modeConfigurationModifiedDate;
@property (T@"NSNumber",&,N,V_userVisibleEndDate) userVisibleEndDate;
@property (T@"DNDSModeAssertionLifetimeRecord",&,N,V_lifetime) lifetime;
@property (T@"NSString",&,N,V_reason) reason;

/* class methods */
+[DNDSModeAssertionDetailsRecord recordForAssertionDetails:];
+[DNDSModeAssertionDetailsRecord recordForDictionary:keys:];

/* instance methods */
-[DNDSModeAssertionDetailsRecord lifetime];
-[DNDSModeAssertionDetailsRecord setLifetime:];
-[DNDSModeAssertionDetailsRecord object];
-[DNDSModeAssertionDetailsRecord reason];
-[DNDSModeAssertionDetailsRecord setModeIdentifier:];
-[DNDSModeAssertionDetailsRecord setIdentifier:];
-[DNDSModeAssertionDetailsRecord modeIdentifier];
-[DNDSModeAssertionDetailsRecord setReason:];
-[DNDSModeAssertionDetailsRecord identifier];
-[DNDSModeAssertionDetailsRecord modeConfigurationModifiedDate];
-[DNDSModeAssertionDetailsRecord setModeConfigurationModifiedDate:];
-[DNDSModeAssertionDetailsRecord setUserVisibleEndDate:];
-[DNDSModeAssertionDetailsRecord userVisibleEndDate];
-[DNDSModeAssertionDetailsRecord dictionaryWithKeys:options:];

@end

@interface DNDSModeAssertionInvalidationDetailsRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSString" _identifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",&,N,V_identifier) identifier;

/* class methods */
+[DNDSModeAssertionInvalidationDetailsRecord recordForDictionary:keys:];
+[DNDSModeAssertionInvalidationDetailsRecord recordForInvalidationDetails:];

/* instance methods */
-[DNDSModeAssertionInvalidationDetailsRecord object];
-[DNDSModeAssertionInvalidationDetailsRecord setIdentifier:];
-[DNDSModeAssertionInvalidationDetailsRecord identifier];
-[DNDSModeAssertionInvalidationDetailsRecord dictionaryWithKeys:options:];

@end

@interface DNDSModeAssertionInvalidationPredicate : NSPredicate

@property (TQ,R,D,N) predicateType;

/* class methods */
+[DNDSModeAssertionInvalidationPredicate predicateForAnyAssertion];
+[DNDSModeAssertionInvalidationPredicate predicateForAssertionClientIdentifiers:];
+[DNDSModeAssertionInvalidationPredicate predicateForAssertionUUIDs:];
+[DNDSModeAssertionInvalidationPredicate predicateForAssertionsTakenBeforeDate:];

/* instance methods */
-[DNDSModeAssertionInvalidationPredicate evaluateWithObject:substitutionVariables:];
-[DNDSModeAssertionInvalidationPredicate copyWithZone:];
-[DNDSModeAssertionInvalidationPredicate _init];
-[DNDSModeAssertionInvalidationPredicate predicateType];

@end

@interface DNDSModeAssertionInvalidationPredicateRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSString" _predicateType;
    @"NSNumber" _date;
    @"NSArray" _clientIdentifiers;
    @"NSArray" _UUIDs;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",&,N,V_predicateType) predicateType;
@property (T@"NSNumber",&,N,V_date) date;
@property (T@"NSArray",&,N,V_clientIdentifiers) clientIdentifiers;
@property (T@"NSArray",&,N,V_UUIDs) UUIDs;

/* class methods */
+[DNDSModeAssertionInvalidationPredicateRecord recordForInvalidationPredicate:];
+[DNDSModeAssertionInvalidationPredicateRecord recordForDictionary:keys:];

/* instance methods */
-[DNDSModeAssertionInvalidationPredicateRecord date];
-[DNDSModeAssertionInvalidationPredicateRecord object];
-[DNDSModeAssertionInvalidationPredicateRecord setDate:];
-[DNDSModeAssertionInvalidationPredicateRecord clientIdentifiers];
-[DNDSModeAssertionInvalidationPredicateRecord setClientIdentifiers:];
-[DNDSModeAssertionInvalidationPredicateRecord predicateType];
-[DNDSModeAssertionInvalidationPredicateRecord UUIDs];
-[DNDSModeAssertionInvalidationPredicateRecord setUUIDs:];
-[DNDSModeAssertionInvalidationPredicateRecord dictionaryWithKeys:options:];
-[DNDSModeAssertionInvalidationPredicateRecord setPredicateType:];

@end

@interface DNDSModeAssertionInvalidationRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"DNDSModeAssertionRecord" _assertion;
    @"NSNumber" _invalidationDate;
    @"DNDSModeAssertionInvalidationDetailsRecord" _details;
    @"DNDSModeAssertionSourceRecord" _source;
    @"NSString" _reason;
    @"NSString" _reasonOverride;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"DNDSModeAssertionRecord",&,N,V_assertion) assertion;
@property (T@"NSNumber",&,N,V_invalidationDate) invalidationDate;
@property (T@"DNDSModeAssertionInvalidationDetailsRecord",&,N,V_details) details;
@property (T@"DNDSModeAssertionSourceRecord",&,N,V_source) source;
@property (T@"NSString",&,N,V_reason) reason;
@property (T@"NSString",&,N,V_reasonOverride) reasonOverride;

/* class methods */
+[DNDSModeAssertionInvalidationRecord recordForDictionary:keys:];
+[DNDSModeAssertionInvalidationRecord recordForInvalidation:];

/* instance methods */
-[DNDSModeAssertionInvalidationRecord details];
-[DNDSModeAssertionInvalidationRecord object];
-[DNDSModeAssertionInvalidationRecord setDetails:];
-[DNDSModeAssertionInvalidationRecord reason];
-[DNDSModeAssertionInvalidationRecord assertion];
-[DNDSModeAssertionInvalidationRecord setAssertion:];
-[DNDSModeAssertionInvalidationRecord setReason:];
-[DNDSModeAssertionInvalidationRecord source];
-[DNDSModeAssertionInvalidationRecord setSource:];
-[DNDSModeAssertionInvalidationRecord invalidationDate];
-[DNDSModeAssertionInvalidationRecord reasonOverride];
-[DNDSModeAssertionInvalidationRecord dictionaryWithKeys:options:];
-[DNDSModeAssertionInvalidationRecord setInvalidationDate:];
-[DNDSModeAssertionInvalidationRecord setReasonOverride:];

@end

@interface DNDSModeAssertionInvalidationRequest : NSObject <DNDSModernAssertionSourceResolution, NSCopying> {
    /* instance variables */
    @"NSUUID" _UUID;
    @"DNDSModeAssertionInvalidationPredicate" _predicate;
    @"NSDate" _requestDate;
    @"DNDModeAssertionInvalidationDetails" _details;
    @"DNDModeAssertionSource" _source;
    Q _reason;
    Q _reasonOverride;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSUUID",R,C,N,V_UUID) UUID;
@property (T@"DNDSModeAssertionInvalidationPredicate",R,C,N,V_predicate) predicate;
@property (T@"NSDate",R,C,N,V_requestDate) requestDate;
@property (T@"DNDModeAssertionInvalidationDetails",R,C,N,V_details) details;
@property (T@"DNDModeAssertionSource",R,C,N,V_source) source;
@property (TQ,R,N,V_reason) reason;
@property (TQ,R,N,V_reasonOverride) reasonOverride;

/* class methods */
+[DNDSModeAssertionInvalidationRequest requestWithPredicate:requestDate:details:source:reason:reasonOverride:];
+[DNDSModeAssertionInvalidationRequest requestWithPredicate:requestDate:source:reason:];

/* instance methods */
-[DNDSModeAssertionInvalidationRequest details];
-[DNDSModeAssertionInvalidationRequest requestDate];
-[DNDSModeAssertionInvalidationRequest description];
-[DNDSModeAssertionInvalidationRequest reason];
-[DNDSModeAssertionInvalidationRequest UUID];
-[DNDSModeAssertionInvalidationRequest predicate];
-[DNDSModeAssertionInvalidationRequest source];
-[DNDSModeAssertionInvalidationRequest hash];
-[DNDSModeAssertionInvalidationRequest isEqual:];
-[DNDSModeAssertionInvalidationRequest copyWithZone:];
-[DNDSModeAssertionInvalidationRequest reasonOverride];
-[DNDSModeAssertionInvalidationRequest initWithUUID:predicate:requestDate:details:source:reason:reasonOverride:];
-[DNDSModeAssertionInvalidationRequest resolveWithExpectedRemoteDeviceIdentifier:localDeviceIdentifier:remoteDeviceIdentifier:];

@end

@interface DNDSModeAssertionInvalidationRequestRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSString" _UUID;
    @"DNDSModeAssertionInvalidationPredicateRecord" _predicate;
    @"NSNumber" _requestDate;
    @"DNDSModeAssertionInvalidationDetailsRecord" _details;
    @"DNDSModeAssertionSourceRecord" _source;
    @"NSString" _reason;
    @"NSString" _reasonOverride;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",&,N,V_UUID) UUID;
@property (T@"DNDSModeAssertionInvalidationPredicateRecord",&,N,V_predicate) predicate;
@property (T@"NSNumber",&,N,V_requestDate) requestDate;
@property (T@"DNDSModeAssertionInvalidationDetailsRecord",&,N,V_details) details;
@property (T@"DNDSModeAssertionSourceRecord",&,N,V_source) source;
@property (T@"NSString",&,N,V_reason) reason;
@property (T@"NSString",&,N,V_reasonOverride) reasonOverride;

/* class methods */
+[DNDSModeAssertionInvalidationRequestRecord recordForDictionary:keys:];
+[DNDSModeAssertionInvalidationRequestRecord recordForInvalidationRequest:];

/* instance methods */
-[DNDSModeAssertionInvalidationRequestRecord details];
-[DNDSModeAssertionInvalidationRequestRecord requestDate];
-[DNDSModeAssertionInvalidationRequestRecord setRequestDate:];
-[DNDSModeAssertionInvalidationRequestRecord setPredicate:];
-[DNDSModeAssertionInvalidationRequestRecord object];
-[DNDSModeAssertionInvalidationRequestRecord setDetails:];
-[DNDSModeAssertionInvalidationRequestRecord reason];
-[DNDSModeAssertionInvalidationRequestRecord setUUID:];
-[DNDSModeAssertionInvalidationRequestRecord UUID];
-[DNDSModeAssertionInvalidationRequestRecord predicate];
-[DNDSModeAssertionInvalidationRequestRecord setReason:];
-[DNDSModeAssertionInvalidationRequestRecord source];
-[DNDSModeAssertionInvalidationRequestRecord setSource:];
-[DNDSModeAssertionInvalidationRequestRecord reasonOverride];
-[DNDSModeAssertionInvalidationRequestRecord dictionaryWithKeys:options:];
-[DNDSModeAssertionInvalidationRequestRecord setReasonOverride:];

@end

@interface DNDSModeAssertionLifetimeRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSString" _lifetimeType;
    @"NSString" _eventUniqueID;
    @"NSNumber" _occurrenceDate;
    @"NSNumber" _onlyDuringEvent;
    @"NSNumber" _startDate;
    @"NSNumber" _endDate;
    @"NSString" _scheduleIdentifier;
    @"NSString" _behavior;
    @"NSNumber" _latitude;
    @"NSNumber" _longitude;
    @"NSNumber" _radius;
    @"NSString" _regionIdentifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",&,N,V_lifetimeType) lifetimeType;
@property (T@"NSString",&,N,V_eventUniqueID) eventUniqueID;
@property (T@"NSNumber",&,N,V_occurrenceDate) occurrenceDate;
@property (T@"NSNumber",&,N,V_onlyDuringEvent) onlyDuringEvent;
@property (T@"NSNumber",&,N,V_startDate) startDate;
@property (T@"NSNumber",&,N,V_endDate) endDate;
@property (T@"NSString",&,N,V_scheduleIdentifier) scheduleIdentifier;
@property (T@"NSString",&,N,V_behavior) behavior;
@property (T@"NSNumber",&,N,V_latitude) latitude;
@property (T@"NSNumber",&,N,V_longitude) longitude;
@property (T@"NSNumber",&,N,V_radius) radius;
@property (T@"NSString",&,N,V_regionIdentifier) regionIdentifier;

/* class methods */
+[DNDSModeAssertionLifetimeRecord recordForAssertionLifetime:];
+[DNDSModeAssertionLifetimeRecord recordForDictionary:keys:];

/* instance methods */
-[DNDSModeAssertionLifetimeRecord setBehavior:];
-[DNDSModeAssertionLifetimeRecord setEndDate:];
-[DNDSModeAssertionLifetimeRecord radius];
-[DNDSModeAssertionLifetimeRecord startDate];
-[DNDSModeAssertionLifetimeRecord behavior];
-[DNDSModeAssertionLifetimeRecord latitude];
-[DNDSModeAssertionLifetimeRecord object];
-[DNDSModeAssertionLifetimeRecord setRadius:];
-[DNDSModeAssertionLifetimeRecord longitude];
-[DNDSModeAssertionLifetimeRecord setLongitude:];
-[DNDSModeAssertionLifetimeRecord setLatitude:];
-[DNDSModeAssertionLifetimeRecord occurrenceDate];
-[DNDSModeAssertionLifetimeRecord endDate];
-[DNDSModeAssertionLifetimeRecord setStartDate:];
-[DNDSModeAssertionLifetimeRecord regionIdentifier];
-[DNDSModeAssertionLifetimeRecord setRegionIdentifier:];
-[DNDSModeAssertionLifetimeRecord onlyDuringEvent];
-[DNDSModeAssertionLifetimeRecord eventUniqueID];
-[DNDSModeAssertionLifetimeRecord lifetimeType];
-[DNDSModeAssertionLifetimeRecord scheduleIdentifier];
-[DNDSModeAssertionLifetimeRecord setEventUniqueID:];
-[DNDSModeAssertionLifetimeRecord dictionaryWithKeys:options:];
-[DNDSModeAssertionLifetimeRecord setLifetimeType:];
-[DNDSModeAssertionLifetimeRecord setOccurrenceDate:];
-[DNDSModeAssertionLifetimeRecord setOnlyDuringEvent:];
-[DNDSModeAssertionLifetimeRecord setScheduleIdentifier:];

@end

@interface DNDSModeAssertionManager : NSObject <DNDSBackingStoreDelegate, DNDSSysdiagnoseDataProvider, DNDSModeAssertionQuerying, DNDSModeAssertionUpdating> {
    /* instance variables */
    @"<DNDSBackingStore>" _backingStore;
    @"DNDSModeAssertionStore" _store;
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _storeLock;
    @"NSObject<OS_os_transaction>" _nonPersistentAssertionTransaction;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;

/* instance methods */
-[DNDSModeAssertionManager sysdiagnoseDataIdentifier];
-[DNDSModeAssertionManager sysdiagnoseDataForDate:redacted:];
-[DNDSModeAssertionManager _loadDataFromBackingStore];
-[DNDSModeAssertionManager updateModeAssertionsWithContextHandler:error:];
-[DNDSModeAssertionManager initWithBackingStoreURL:clientDetailsProvider:];
-[DNDSModeAssertionManager _saveDataToBackingStoreWithError:];
-[DNDSModeAssertionManager initWithBackingStore:clientDetailsProvider:];
-[DNDSModeAssertionManager _resolveTransactionForModeAssertionStore];
-[DNDSModeAssertionManager modeAssertionsMatchingPredicate:];
-[DNDSModeAssertionManager clientDetailsForClientIdentifier:];
-[DNDSModeAssertionManager backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSModeAssertionManager modeAssertionInvalidationsMatchingPredicate:];
-[DNDSModeAssertionManager dealloc];

@end

@interface DNDSModeAssertionManagerUpdateContext : NSObject <DNDSModeAssertionUpdateContext> {
    /* instance variables */
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    @"DNDSModeAssertionStore" _store;
    @"DNDSModeAssertionUpdateResult" _updateResult;
}

@property (T@"DNDSModeAssertionStore",R,C,N,V_store) store;
@property (T@"DNDSModeAssertionUpdateResult",R,C,N,V_updateResult) updateResult;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSModeAssertionManagerUpdateContext store];
-[DNDSModeAssertionManagerUpdateContext takeAssertionWithDetails:source:startDate:];
-[DNDSModeAssertionManagerUpdateContext updateResult];
-[DNDSModeAssertionManagerUpdateContext takeAssertionWithUUID:details:source:startDate:];
-[DNDSModeAssertionManagerUpdateContext _resolveStore:];
-[DNDSModeAssertionManagerUpdateContext initWithStore:clientDetailsProvider:];
-[DNDSModeAssertionManagerUpdateContext invalidateAssertionsForRequest:];
-[DNDSModeAssertionManagerUpdateContext modeAssertionsMatchingPredicate:];
-[DNDSModeAssertionManagerUpdateContext _calculateUpdateResultForStore:previousStore:];
-[DNDSModeAssertionManagerUpdateContext _cleanupStore:];
-[DNDSModeAssertionManagerUpdateContext modeAssertionInvalidationsMatchingPredicate:];

@end

@interface DNDSModeAssertionRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSString" _UUID;
    @"NSNumber" _startDate;
    @"DNDSModeAssertionDetailsRecord" _details;
    @"DNDSModeAssertionSourceRecord" _source;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",&,N,V_UUID) UUID;
@property (T@"NSNumber",&,N,V_startDate) startDate;
@property (T@"DNDSModeAssertionDetailsRecord",&,N,V_details) details;
@property (T@"DNDSModeAssertionSourceRecord",&,N,V_source) source;

/* class methods */
+[DNDSModeAssertionRecord recordForAssertion:];
+[DNDSModeAssertionRecord recordForDictionary:keys:];

/* instance methods */
-[DNDSModeAssertionRecord details];
-[DNDSModeAssertionRecord startDate];
-[DNDSModeAssertionRecord object];
-[DNDSModeAssertionRecord setDetails:];
-[DNDSModeAssertionRecord setUUID:];
-[DNDSModeAssertionRecord UUID];
-[DNDSModeAssertionRecord source];
-[DNDSModeAssertionRecord setSource:];
-[DNDSModeAssertionRecord setStartDate:];
-[DNDSModeAssertionRecord dictionaryWithKeys:options:];

@end

@interface DNDSModeAssertionSourceRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSString" _clientIdentifier;
    @"NSString" _deviceIdentifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",&,N,V_clientIdentifier) clientIdentifier;
@property (T@"NSString",&,N,V_deviceIdentifier) deviceIdentifier;

/* class methods */
+[DNDSModeAssertionSourceRecord recordForAssertionSource:];
+[DNDSModeAssertionSourceRecord recordForDictionary:keys:];

/* instance methods */
-[DNDSModeAssertionSourceRecord setDeviceIdentifier:];
-[DNDSModeAssertionSourceRecord setClientIdentifier:];
-[DNDSModeAssertionSourceRecord clientIdentifier];
-[DNDSModeAssertionSourceRecord object];
-[DNDSModeAssertionSourceRecord deviceIdentifier];
-[DNDSModeAssertionSourceRecord dictionaryWithKeys:options:];

@end

@interface DNDSModeAssertionStore : NSObject <DNDSBackingStoreRecord, NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSArray" _assertions;
    @"NSArray" _invalidations;
    @"NSArray" _invalidationRequests;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N,V_assertions) assertions;
@property (T@"NSArray",R,C,N,V_invalidations) invalidations;
@property (T@"NSArray",R,C,N,V_invalidationRequests) invalidationRequests;

/* class methods */
+[DNDSModeAssertionStore newWithDictionaryRepresentation:context:];
+[DNDSModeAssertionStore syncMessageKeys];
+[DNDSModeAssertionStore backingRecordKeys];
+[DNDSModeAssertionStore messageDateForPeaceSyncDictionaryRepresentation:];
+[DNDSModeAssertionStore messageDateForSyncDictionaryRepresentation:];
+[DNDSModeAssertionStore newWithPeaceSyncDictionaryRepresentation:];
+[DNDSModeAssertionStore newWithSyncDictionaryRepresentation:];
+[DNDSModeAssertionStore sysdiagnoseRecordKeys];
+[DNDSModeAssertionStore upgradeDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSModeAssertionStore lastUpdateDate];
-[DNDSModeAssertionStore dictionaryRepresentationWithContext:];
-[DNDSModeAssertionStore description];
-[DNDSModeAssertionStore _initWithStore:];
-[DNDSModeAssertionStore invalidationRequests];
-[DNDSModeAssertionStore mutableCopyWithZone:];
-[DNDSModeAssertionStore peaceSyncDictionaryRepresentationWithDate:messageUUID:userRequestedClientIdentifierHandler:];
-[DNDSModeAssertionStore assertions];
-[DNDSModeAssertionStore hash];
-[DNDSModeAssertionStore sysdiagnoseDictionaryRepresentation];
-[DNDSModeAssertionStore isEqual:];
-[DNDSModeAssertionStore syncDictionaryRepresentationWithDate:messageUUID:];
-[DNDSModeAssertionStore copyWithZone:];
-[DNDSModeAssertionStore init];
-[DNDSModeAssertionStore invalidations];

@end

@interface DNDSModeAssertionStoreRecord : NSObject <DNDSModeAssertionStoreRecordDictionaryEncoding> {
    /* instance variables */
    @"NSArray" _assertions;
    @"NSArray" _invalidations;
    @"NSArray" _invalidationRequests;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",&,N,V_assertions) assertions;
@property (T@"NSArray",&,N,V_invalidations) invalidations;
@property (T@"NSArray",&,N,V_invalidationRequests) invalidationRequests;

/* class methods */
+[DNDSModeAssertionStoreRecord recordForAssertionStore:];
+[DNDSModeAssertionStoreRecord recordForDictionary:keys:];

/* instance methods */
-[DNDSModeAssertionStoreRecord object];
-[DNDSModeAssertionStoreRecord invalidationRequests];
-[DNDSModeAssertionStoreRecord setAssertions:];
-[DNDSModeAssertionStoreRecord assertions];
-[DNDSModeAssertionStoreRecord setInvalidationRequests:];
-[DNDSModeAssertionStoreRecord setInvalidations:];
-[DNDSModeAssertionStoreRecord invalidations];
-[DNDSModeAssertionStoreRecord dictionaryWithKeys:options:];

@end

@interface DNDSModeAssertionUUIDInvalidationPredicate : DNDSModeAssertionInvalidationPredicate {
    /* instance variables */
    @"NSArray" _UUIDs;
}

@property (T@"NSArray",R,C,N,V_UUIDs) UUIDs;

/* class methods */
+[DNDSModeAssertionUUIDInvalidationPredicate supportsSecureCoding];

/* instance methods */
-[DNDSModeAssertionUUIDInvalidationPredicate evaluateWithObject:substitutionVariables:];
-[DNDSModeAssertionUUIDInvalidationPredicate description];
-[DNDSModeAssertionUUIDInvalidationPredicate encodeWithCoder:];
-[DNDSModeAssertionUUIDInvalidationPredicate initWithCoder:];
-[DNDSModeAssertionUUIDInvalidationPredicate hash];
-[DNDSModeAssertionUUIDInvalidationPredicate isEqual:];
-[DNDSModeAssertionUUIDInvalidationPredicate copyWithZone:];
-[DNDSModeAssertionUUIDInvalidationPredicate predicateType];
-[DNDSModeAssertionUUIDInvalidationPredicate UUIDs];
-[DNDSModeAssertionUUIDInvalidationPredicate initWithUUIDs:];

@end

@interface DNDSModeAssertionUpdateResult : NSObject <NSCopying> {
    /* instance variables */
    @"NSArray" _assertions;
    @"NSArray" _invalidations;
}

@property (T@"NSArray",R,C,N,V_assertions) assertions;
@property (T@"NSArray",R,C,N,V_invalidations) invalidations;

/* class methods */
+[DNDSModeAssertionUpdateResult emptyResult];

/* instance methods */
-[DNDSModeAssertionUpdateResult description];
-[DNDSModeAssertionUpdateResult assertions];
-[DNDSModeAssertionUpdateResult initWithAssertions:invalidations:];
-[DNDSModeAssertionUpdateResult resultCombiningWithResult:];
-[DNDSModeAssertionUpdateResult copyWithZone:];
-[DNDSModeAssertionUpdateResult invalidations];

@end

@interface DNDSModeConfigurationManager : NSObject <DNDSSysdiagnoseDataProvider, DNDSModeConfigurationsStoreDelegate, DNDSKeybagStateObserver, DNDSModeConfigurationProviding> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<DNDSModeConfigurationsStoring>" _backingStore;
    @"<DNDSModeConfigurationManagerDelegate>" _delegate;
    @"<DNDSKeybagStateProviding>" _keybag;
}

@property (T@"<DNDSModeConfigurationManagerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSModeConfigurationManager sysdiagnoseDataIdentifier];
-[DNDSModeConfigurationManager keybagDidUnlockForTheFirstTime:];
-[DNDSModeConfigurationManager sysdiagnoseDataForDate:redacted:];
-[DNDSModeConfigurationManager relevantApplicationIdentifiers];
-[DNDSModeConfigurationManager modeConfigurationForModeIdentifier:withError:];
-[DNDSModeConfigurationManager exceptionForApplication:thread:forModeIdentifier:];
-[DNDSModeConfigurationManager setDelegate:];
-[DNDSModeConfigurationManager relevantContacts];
-[DNDSModeConfigurationManager initWithBackingStore:keybag:];
-[DNDSModeConfigurationManager delegate];
-[DNDSModeConfigurationManager setModeConfiguration:withError:];
-[DNDSModeConfigurationManager exceptionForContactHandle:forModeIdentifier:];
-[DNDSModeConfigurationManager _saveModeConfiguration:writeSecurePartition:error:];
-[DNDSModeConfigurationManager modeConfigurationsWithError:];
-[DNDSModeConfigurationManager _writeModeConfigurationsRecord:writeSecurePartition:error:];
-[DNDSModeConfigurationManager modeConfigurationStore:didUpdateAvailableModes:];
-[DNDSModeConfigurationManager removeModeConfigurationForModeIdentifier:withError:];
-[DNDSModeConfigurationManager _inheritFromDefaultModeConfiguration:];
-[DNDSModeConfigurationManager _fixupConfigurationsIfNeeded];
-[DNDSModeConfigurationManager _removedModeConfigurationRecordForModeRecord:];
-[DNDSModeConfigurationManager exceptionForApplicationIdentifier:thread:forModeIdentifier:];
-[DNDSModeConfigurationManager _prepareModeConfigurationForStorage:withError:];
-[DNDSModeConfigurationManager _sysdiagnoseDataShouldRedact:];
-[DNDSModeConfigurationManager _notifyChangeOfModeConfigurationFrom:to:];
-[DNDSModeConfigurationManager backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSModeConfigurationManager removeModeConfigurationForModeIdentifier:deletePlaceholder:withError:];
-[DNDSModeConfigurationManager dealloc];
-[DNDSModeConfigurationManager availableModesFilteringPlaceholders:returningError:];
-[DNDSModeConfigurationManager _readModeConfigurationsReturningError:];

@end

@interface DNDSModeConfigurationRecord : NSObject <NSCopying, NSMutableCopying, DNDSPartitionedBackingStoreRecord> {
    /* instance variables */
    @"DNDSModeRecord" _mode;
    @"DNDSConfigurationRecord" _configuration;
    @"DNDSConfigurationSecureRecord" _secureConfiguration;
    @"DNDSModeConfigurationTriggersRecord" _triggers;
    Q _impactsAvailability;
    Q _dimsLockScreen;
    @"NSDate" _created;
    @"NSDate" _lastModified;
    {?="majorVersion"q"minorVersion"q"patchVersion"q} _lastModifiedByVersion;
    @"NSString" _lastModifiedByDeviceID;
    B _automaticallyGenerated;
    B _hasSecureData;
    q _compatibilityVersion;
    q _ephemeralResolvedCompatibilityVersion;
}

@property (T@"DNDSModeRecord",R,C,N,V_mode) mode;
@property (T@"DNDSConfigurationRecord",R,C,N,V_configuration) configuration;
@property (T@"DNDSConfigurationSecureRecord",R,C,N,V_secureConfiguration) secureConfiguration;
@property (T@"DNDSModeConfigurationTriggersRecord",R,C,N,V_triggers) triggers;
@property (TQ,R,N,V_impactsAvailability) impactsAvailability;
@property (TQ,R,N,V_dimsLockScreen) dimsLockScreen;
@property (T@"NSDate",R,C,N,V_created) created;
@property (T@"NSDate",R,C,N,V_lastModified) lastModified;
@property (T{?=qqq},R,N,V_lastModifiedByVersion) lastModifiedByVersion;
@property (T@"NSString",R,C,N,V_lastModifiedByDeviceID) lastModifiedByDeviceID;
@property (TB,R,N) wasLastModifiedByThisDevice;
@property (TB,R,N,GisAutomaticallyGenerated,V_automaticallyGenerated) automaticallyGenerated;
@property (TB,R,N,V_hasSecureData) hasSecureData;
@property (Tq,R,N,V_compatibilityVersion) compatibilityVersion;
@property (Tq,R,N,V_ephemeralResolvedCompatibilityVersion) ephemeralResolvedCompatibilityVersion;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSModeConfigurationRecord newWithDictionaryRepresentation:context:];
+[DNDSModeConfigurationRecord dictionaryRepresentationWithCKRecord:partitionType:];
+[DNDSModeConfigurationRecord newWithCKRecord:];
+[DNDSModeConfigurationRecord newWithCKRecord:currentRecord:];
+[DNDSModeConfigurationRecord newWithDNDSIDSRecord:];
+[DNDSModeConfigurationRecord newWithDNDSIDSRecord:currentRecord:];
+[DNDSModeConfigurationRecord newWithDictionaryRepresentation:partitionedDictionaryRepresentation:context:];

/* instance methods */
-[DNDSModeConfigurationRecord wasLastModifiedByThisDevice];
-[DNDSModeConfigurationRecord hasSecureData];
-[DNDSModeConfigurationRecord lastModifiedByDeviceID];
-[DNDSModeConfigurationRecord created];
-[DNDSModeConfigurationRecord dictionaryRepresentationWithContext:];
-[DNDSModeConfigurationRecord isAutomaticallyGenerated];
-[DNDSModeConfigurationRecord description];
-[DNDSModeConfigurationRecord mutableCopyWithZone:];
-[DNDSModeConfigurationRecord compatibilityVersion];
-[DNDSModeConfigurationRecord impactsAvailability];
-[DNDSModeConfigurationRecord log:withMessage:];
-[DNDSModeConfigurationRecord lastModified];
-[DNDSModeConfigurationRecord triggers];
-[DNDSModeConfigurationRecord _initWithRecord:];
-[DNDSModeConfigurationRecord configuration];
-[DNDSModeConfigurationRecord lastModifiedByVersion];
-[DNDSModeConfigurationRecord _initWithMode:configuration:secureConfiguration:triggers:impactsAvailability:dimsLockScreen:created:lastModified:lastModifiedByVersion:lastModifiedByDeviceID:automaticallyGenerated:compatibilityVersion:ephemeralResolvedCompatibilityVersion:hasSecureData:];
-[DNDSModeConfigurationRecord hash];
-[DNDSModeConfigurationRecord mode];
-[DNDSModeConfigurationRecord isEqual:];
-[DNDSModeConfigurationRecord shortDescription];
-[DNDSModeConfigurationRecord populateCKRecord:lastChanceRecord:];
-[DNDSModeConfigurationRecord secureConfiguration];
-[DNDSModeConfigurationRecord copyWithZone:];
-[DNDSModeConfigurationRecord populateDNDSIDSRecord:];
-[DNDSModeConfigurationRecord init];
-[DNDSModeConfigurationRecord ephemeralResolvedCompatibilityVersion];
-[DNDSModeConfigurationRecord dimsLockScreen];

@end

@interface DNDSModeConfigurationTriggersRecord : NSObject <NSCopying, NSMutableCopying, DNDSPartitionedBackingStoreRecord> {
    /* instance variables */
    @"NSArray" _triggers;
}

@property (T@"NSArray",R,C,N,V_triggers) triggers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSModeConfigurationTriggersRecord newWithDictionaryRepresentation:context:];
+[DNDSModeConfigurationTriggersRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
+[DNDSModeConfigurationTriggersRecord newWithDictionaryRepresentation:partitionedDictionaryRepresentation:context:];

/* instance methods */
-[DNDSModeConfigurationTriggersRecord dictionaryRepresentationWithContext:];
-[DNDSModeConfigurationTriggersRecord description];
-[DNDSModeConfigurationTriggersRecord mutableCopyWithZone:];
-[DNDSModeConfigurationTriggersRecord initWithTriggers:];
-[DNDSModeConfigurationTriggersRecord triggers];
-[DNDSModeConfigurationTriggersRecord _initWithRecord:];
-[DNDSModeConfigurationTriggersRecord hash];
-[DNDSModeConfigurationTriggersRecord isEqual:];
-[DNDSModeConfigurationTriggersRecord _initWithTriggers:];
-[DNDSModeConfigurationTriggersRecord copyWithZone:];
-[DNDSModeConfigurationTriggersRecord init];

@end

@interface DNDSModeConfigurationsRecord : NSObject <NSCopying, NSMutableCopying, DNDSPartitionedBackingStoreRecord> {
    /* instance variables */
    @"NSMutableDictionary" _modeConfigurationsByModeIdentifier;
}

@property (T@"NSArray",R,C,N) modeConfigurations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSModeConfigurationsRecord newWithDictionaryRepresentation:context:];
+[DNDSModeConfigurationsRecord backingStoreWithFileURL:secureFileURL:];
+[DNDSModeConfigurationsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
+[DNDSModeConfigurationsRecord newWithDictionaryRepresentation:partitionedDictionaryRepresentation:context:];

/* instance methods */
-[DNDSModeConfigurationsRecord dictionaryRepresentationWithContext:];
-[DNDSModeConfigurationsRecord modeForModeIdentifier:];
-[DNDSModeConfigurationsRecord description];
-[DNDSModeConfigurationsRecord triggersForModeIdentifier:];
-[DNDSModeConfigurationsRecord configurationForModeIdentifier:];
-[DNDSModeConfigurationsRecord mutableCopyWithZone:];
-[DNDSModeConfigurationsRecord log:withMessage:];
-[DNDSModeConfigurationsRecord modeConfigurationForModeIdentifier:];
-[DNDSModeConfigurationsRecord _initWithRecord:];
-[DNDSModeConfigurationsRecord hash];
-[DNDSModeConfigurationsRecord isEqual:];
-[DNDSModeConfigurationsRecord copyWithZone:];
-[DNDSModeConfigurationsRecord init];
-[DNDSModeConfigurationsRecord _initWithModeConfigurations:];
-[DNDSModeConfigurationsRecord modeConfigurations];

@end

@interface DNDSModeConfigurationsRecordDiff : NSObject {
    /* instance variables */
    @"DNDSModeConfigurationsRecord" _original;
    @"DNDSModeConfigurationsRecord" _updated;
    @"NSArray" _modifiedIDs;
    @"NSArray" _removedIDs;
    @"CKRecordZone" _zone;
}

@property (T@"DNDSModeConfigurationsRecord",R,C,N,V_original) original;
@property (T@"DNDSModeConfigurationsRecord",R,C,N,V_updated) updated;
@property (T@"NSArray",R,C,N,V_modifiedIDs) modifiedIDs;
@property (T@"NSArray",R,C,N,V_removedIDs) removedIDs;
@property (T@"CKRecordZone",R,C,N,V_zone) zone;

/* instance methods */
-[DNDSModeConfigurationsRecordDiff updated];
-[DNDSModeConfigurationsRecordDiff zone];
-[DNDSModeConfigurationsRecordDiff original];
-[DNDSModeConfigurationsRecordDiff _recordIDsInModeConfigurations:];
-[DNDSModeConfigurationsRecordDiff _generateDiff];
-[DNDSModeConfigurationsRecordDiff _modifiedConfigurations];
-[DNDSModeConfigurationsRecordDiff _removedConfigurations];
-[DNDSModeConfigurationsRecordDiff initWithOriginalModeConfigurations:updatedModeConfigurations:zone:];
-[DNDSModeConfigurationsRecordDiff modifiedIDs];
-[DNDSModeConfigurationsRecordDiff removedIDs];

@end

@interface DNDSModeConfigurationsStore : NSObject <DNDSCachedBackingStoreDelegate, DNDSSyncEngineDataSource, DNDSIDSSyncEngineDataSource, DNDSModeConfigurationsStoring, DNDSContactMonitorListener> {
    /* instance variables */
    @"<DNDSBackingStore>" _backingStore;
    @"<DNDSContactMonitoring>" _contactMonitor;
    @"DNDSSyncEngine" _syncEngine;
    @"DNDSIDSSyncEngine" _idsSyncEngine;
    @"NSData" _contactHistoryToken;
    @"NSMutableSet" _ckRecordIDsToForceSave;
    @"NSMutableSet" _idsRecordIDsToForceSave;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"<DNDSModeConfigurationsStoreDelegate>" _delegate;
    @"NSNumber" _compatibilityVersion;
}

@property (T@"NSNumber",&,N,V_compatibilityVersion) compatibilityVersion;
@property (T@"<DNDSModeConfigurationsStoreDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSData",C,N,V_contactHistoryToken) contactHistoryToken;
@property (T@"NSSet",R,C,N) monitoredContacts;

/* instance methods */
-[DNDSModeConfigurationsStore cachedBackingStoreDidPurgeCache:];
-[DNDSModeConfigurationsStore _lock_populateDNDSIDSRecord:];
-[DNDSModeConfigurationsStore contactMonitor:didReceiveUpdatedContacts:deletedContactIdentifiers:withContactHistoryToken:];
-[DNDSModeConfigurationsStore syncEngine:prepareRecordToSave:];
-[DNDSModeConfigurationsStore _lock_modeConfigurationForDNDSIDSRecordID:];
-[DNDSModeConfigurationsStore setContactHistoryToken:];
-[DNDSModeConfigurationsStore _lock_writeRecord:writePartition:error:];
-[DNDSModeConfigurationsStore monitoredContacts];
-[DNDSModeConfigurationsStore setDelegate:];
-[DNDSModeConfigurationsStore _notifyDelegateOfAvailableModes];
-[DNDSModeConfigurationsStore syncEngine:zoneWithIDWasDeleted:removingRecordIDs:];
-[DNDSModeConfigurationsStore syncEngine:wantsRecord:];
-[DNDSModeConfigurationsStore _lock_updateModeConfigurationWithConfiguration:];
-[DNDSModeConfigurationsStore compatibilityVersion];
-[DNDSModeConfigurationsStore idsSyncEngine:prepareRecordToSave:];
-[DNDSModeConfigurationsStore delegate];
-[DNDSModeConfigurationsStore contactMonitor:didReceiveUpdatedContactsForContactsWithoutIdentifiers:];
-[DNDSModeConfigurationsStore _lock_modeConfigurationForModeIdentifier:];
-[DNDSModeConfigurationsStore _lock_purgeData];
-[DNDSModeConfigurationsStore _lock_purgeRecordIDs:];
-[DNDSModeConfigurationsStore _lock_mergeLocalConfigurationRecord:withRemoteConfigurationRecord:modeIdentifier:sourceDeviceIdentifier:sourceFrameworkVersion:sourceIsCloud:sourceWantsToForce:deleteModeOnCorruption:];
-[DNDSModeConfigurationsStore setCompatibilityVersion:];
-[DNDSModeConfigurationsStore _purgeRecordIDs:];
-[DNDSModeConfigurationsStore _lock_removeModeConfigurationWithModeIdentifier:];
-[DNDSModeConfigurationsStore syncEngine:recordTypeForRecordID:];
-[DNDSModeConfigurationsStore syncEngine:resolveConflictBetweenClientRecord:andServerRecord:];
-[DNDSModeConfigurationsStore syncEngine:failedToDeleteRecordWithID:error:];
-[DNDSModeConfigurationsStore syncEngine:recordWithIDWasDeleted:];
-[DNDSModeConfigurationsStore purgeRecordsForSyncEngine:];
-[DNDSModeConfigurationsStore writeRecord:error:];
-[DNDSModeConfigurationsStore _lock_removeModeConfigurationWithCKRecordID:];
-[DNDSModeConfigurationsStore idsSyncEngine:didFetchRecord:];
-[DNDSModeConfigurationsStore _lock_recordIDsForIDSSyncEngine:];
-[DNDSModeConfigurationsStore syncEngine:didFetchRecord:];
-[DNDSModeConfigurationsStore purgeRecordsForIDSSyncEngine:];
-[DNDSModeConfigurationsStore _lock_modeConfigurationForCKRecordID:];
-[DNDSModeConfigurationsStore _purgeData];
-[DNDSModeConfigurationsStore _lock_mutableExistingConfigurations];
-[DNDSModeConfigurationsStore contactHistoryToken];
-[DNDSModeConfigurationsStore recordIDsForIDSSyncEngine:];
-[DNDSModeConfigurationsStore _lock_existingConfigurations];
-[DNDSModeConfigurationsStore backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSModeConfigurationsStore _lock_populateCKRecord:lastChanceRecord:];
-[DNDSModeConfigurationsStore initWithBackingStore:syncEngine:idsSyncEngine:];
-[DNDSModeConfigurationsStore idsSyncEngine:recordWithIDWasDeleted:];
-[DNDSModeConfigurationsStore readRecordWithError:];
-[DNDSModeConfigurationsStore recordIDsForSyncEngine:];
-[DNDSModeConfigurationsStore _lock_modeIdentifiers];
-[DNDSModeConfigurationsStore writeRecord:writePartition:error:];
-[DNDSModeConfigurationsStore _lock_mergeLocalConfigurationRecord:withRemoteCKRecord:deleteModeOnCorruption:];

@end

@interface DNDSModeDeletionDetails : NSObject {
    /* instance variables */
    @"NSSet" _applicationIdentifiers;
    @"NSSet" _modeSpecificSettings;
}

@property (T@"NSSet",C,N,V_applicationIdentifiers) applicationIdentifiers;
@property (T@"NSSet",C,N,V_modeSpecificSettings) modeSpecificSettings;

/* instance methods */
-[DNDSModeDeletionDetails applicationIdentifiers];
-[DNDSModeDeletionDetails setApplicationIdentifiers:];
-[DNDSModeDeletionDetails modeSpecificSettings];
-[DNDSModeDeletionDetails setModeSpecificSettings:];

@end

@interface DNDSModeDetails : NSObject <NSCopying> {
    /* instance variables */
    Q _interruptionSuppression;
}

@property (TQ,R,N,V_interruptionSuppression) interruptionSuppression;

/* class methods */
+[DNDSModeDetails detailsForInactiveDoNotDisturb];

/* instance methods */
-[DNDSModeDetails description];
-[DNDSModeDetails interruptionSuppression];
-[DNDSModeDetails hash];
-[DNDSModeDetails isEqual:];
-[DNDSModeDetails copyWithZone:];
-[DNDSModeDetails initWithInterruptionSuppression:];
-[DNDSModeDetails restrictedDetailsWithDetails:];

@end

@interface DNDSModeRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSString" _symbolImageName;
    @"NSString" _tintColorName;
    @"NSString" _name;
    @"NSString" _modeIdentifier;
    q _semanticType;
    Q _visibility;
    @"NSUUID" _identifier;
    @"NSArray" _placeholderExcludedPlatforms;
}

@property (T@"NSString",R,C,N,V_symbolImageName) symbolImageName;
@property (T@"NSString",R,C,N,V_tintColorName) tintColorName;
@property (T@"NSString",R,C,N,V_name) name;
@property (T@"NSString",R,C,N,V_modeIdentifier) modeIdentifier;
@property (Tq,R,N,V_semanticType) semanticType;
@property (TQ,R,N,V_visibility) visibility;
@property (T@"NSUUID",R,C,N,V_identifier) identifier;
@property (T@"NSArray",R,C,N,V_placeholderExcludedPlatforms) placeholderExcludedPlatforms;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSModeRecord newWithDictionaryRepresentation:context:];
+[DNDSModeRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSModeRecord visibility];
-[DNDSModeRecord tintColorName];
-[DNDSModeRecord symbolImageName];
-[DNDSModeRecord dictionaryRepresentationWithContext:];
-[DNDSModeRecord description];
-[DNDSModeRecord name];
-[DNDSModeRecord mutableCopyWithZone:];
-[DNDSModeRecord semanticType];
-[DNDSModeRecord modeIdentifier];
-[DNDSModeRecord _initWithRecord:];
-[DNDSModeRecord _initWithSymbolImageName:tintColorName:name:modeIdentifier:semanticType:visibility:identifier:placeholderExcludedPlatforms:];
-[DNDSModeRecord hash];
-[DNDSModeRecord isEqual:];
-[DNDSModeRecord copyWithZone:];
-[DNDSModeRecord init];
-[DNDSModeRecord identifier];
-[DNDSModeRecord placeholderExcludedPlatforms];

@end

@interface DNDSModeRepository : NSObject <DNDSModeRepository>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSModeRepository modeDetailsForIdentifiers:];

@end

@interface DNDSModeResolutionService : NSObject

/* instance methods */
-[DNDSModeResolutionService _priorityForModeAssertion:];
-[DNDSModeResolutionService _preferModeAssertion:toModeAssertion:];
-[DNDSModeResolutionService recalculateModeForSnapshot:];

@end

@interface DNDSModernAssertionSyncManager : NSObject <DNDSSyncServiceDelegate, DNDSSysdiagnoseDataProvider, DNDSKeybagStateObserver, DNDSAssertionSyncManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_source>" _fuzzTimer;
    @"<DNDSSyncService>" _localSyncService;
    @"<DNDSSyncService>" _cloudSyncService;
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    @"DNDSModernAssertionSyncMetadataStore" _metadata;
    @"NSObject<DNDSBackingStore>" _metadataBackingStore;
    @"<DNDSKeybagStateProviding>" _keybag;
    @"NSMutableSet" _timerQueuedDevices;
    B _timerQueuedForceUpdate;
    Q _timerCurrentDelay;
    @"NSObject<OS_os_transaction>" _timerQueuedTransaction;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _timerLock;
    @"<DNDSAssertionSyncManagerDataSource>" _dataSource;
    @"<DNDSAssertionSyncManagerDelegate>" _delegate;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;
@property (T@"<DNDSAssertionSyncManagerDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<DNDSAssertionSyncManagerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[DNDSModernAssertionSyncManager syncService:shouldAcceptIncomingMessage:withVersionNumber:messageType:fromDeviceIdentifier:];
-[DNDSModernAssertionSyncManager sysdiagnoseDataIdentifier];
-[DNDSModernAssertionSyncManager _saveMetadataToBackingStore];
-[DNDSModernAssertionSyncManager syncService:didReceiveMessage:withVersionNumber:messageType:fromDeviceIdentifier:];
-[DNDSModernAssertionSyncManager keybagDidUnlockForTheFirstTime:];
-[DNDSModernAssertionSyncManager sysdiagnoseDataForDate:redacted:];
-[DNDSModernAssertionSyncManager setDataSource:];
-[DNDSModernAssertionSyncManager _loadMetadataFromBackingStore];
-[DNDSModernAssertionSyncManager initWithClientDetailsProvider:localSyncService:cloudSyncService:keybag:];
-[DNDSModernAssertionSyncManager updateDevices:];
-[DNDSModernAssertionSyncManager _queue_handleMessage:withVersionNumber:fromDeviceIdentifier:];
-[DNDSModernAssertionSyncManager setDelegate:];
-[DNDSModernAssertionSyncManager resume];
-[DNDSModernAssertionSyncManager delegate];
-[DNDSModernAssertionSyncManager forceUpdateAllDevices];
-[DNDSModernAssertionSyncManager _queue_updateDevices];
-[DNDSModernAssertionSyncManager updateForModeAssertionUpdateResult:];
-[DNDSModernAssertionSyncManager dataSource];
-[DNDSModernAssertionSyncManager syncService:didSendWithRequestIdentifier:withSuccess:error:];
-[DNDSModernAssertionSyncManager updateForStateUpdate:];
-[DNDSModernAssertionSyncManager dealloc];
-[DNDSModernAssertionSyncManager updateDevices:force:shouldFuzz:];
-[DNDSModernAssertionSyncManager _maintainMetadataBackingStore];
-[DNDSModernAssertionSyncManager _queue_handleDidSendRequestIdentifier:withSuccess:error:];
-[DNDSModernAssertionSyncManager _queue_sendStateSnapshotToPairedDevices:force:];

@end

@interface DNDSModernAssertionSyncMetadataStore : NSObject <NSCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSMutableDictionary" _lastReceivedStoreDate;
    @"NSMutableDictionary" _lastSentStoreDate;
    @"NSMutableDictionary" _pendingLastSentStoreDate;
}

@property (T@"NSMutableDictionary",R,C,N,V_lastReceivedStoreDate) lastReceivedStoreDate;
@property (T@"NSMutableDictionary",R,C,N,V_lastSentStoreDate) lastSentStoreDate;
@property (T@"NSMutableDictionary",R,C,N,V_pendingLastSentStoreDate) pendingLastSentStoreDate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSModernAssertionSyncMetadataStore newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSModernAssertionSyncMetadataStore dictionaryRepresentationWithContext:];
-[DNDSModernAssertionSyncMetadataStore description];
-[DNDSModernAssertionSyncMetadataStore _initWithStore:];
-[DNDSModernAssertionSyncMetadataStore hash];
-[DNDSModernAssertionSyncMetadataStore isEqual:];
-[DNDSModernAssertionSyncMetadataStore lastSentStoreDate];
-[DNDSModernAssertionSyncMetadataStore copyWithZone:];
-[DNDSModernAssertionSyncMetadataStore init];
-[DNDSModernAssertionSyncMetadataStore lastReceivedStoreDate];
-[DNDSModernAssertionSyncMetadataStore _initWithLastReceivedStoreDate:lastSentStoreDate:pendingLastSentStoreDate:];
-[DNDSModernAssertionSyncMetadataStore pendingLastSentStoreDate];

@end

@interface DNDSMonthlyHeartbeatMetricsRecord : DNDSHeartbeatMetricsRecord

@end

@interface DNDSMutableApplicationConfigurationRecord : DNDSApplicationConfigurationRecord

@property (T@"NSNumber",C,D,N) minimumBreakthroughUrgency;
@property (T@"NSSet",C,D,N) allowedThreads;
@property (T@"NSSet",C,D,N) deniedThreads;

/* instance methods */
-[DNDSMutableApplicationConfigurationRecord setMinimumBreakthroughUrgency:];
-[DNDSMutableApplicationConfigurationRecord copyWithZone:];
-[DNDSMutableApplicationConfigurationRecord setAllowedThreads:];
-[DNDSMutableApplicationConfigurationRecord setDeniedThreads:];

@end

@interface DNDSMutableBackingStoreDictionaryContext : DNDSBackingStoreDictionaryContext

@property (TQ,D,N) destination;
@property (TQ,D,N) partitionType;
@property (TB,D,N) redactSensitiveData;
@property (T@"<DNDSContactProviding>",&,D,N) contactProvider;
@property (T@"<DNDSApplicationIdentifierMapping>",&,D,N) applicationIdentifierMapper;
@property (T@"NSDictionary",&,D,N) healingSource;
@property (T@"NSArray",&,D,N) arrayHealingSource;
@property (T@"NSObject<DNDSBackingStoreRecord>",&,D,N) currentRecord;

/* instance methods */
-[DNDSMutableBackingStoreDictionaryContext setHealingSource:];
-[DNDSMutableBackingStoreDictionaryContext setCurrentRecord:];
-[DNDSMutableBackingStoreDictionaryContext setApplicationIdentifierMapper:];
-[DNDSMutableBackingStoreDictionaryContext setDestination:];
-[DNDSMutableBackingStoreDictionaryContext setContactProvider:];
-[DNDSMutableBackingStoreDictionaryContext setPartitionType:];
-[DNDSMutableBackingStoreDictionaryContext setArrayHealingSource:];
-[DNDSMutableBackingStoreDictionaryContext setRedactSensitiveData:];

@end

@interface DNDSMutableBehaviorSettingsRecord : DNDSBehaviorSettingsRecord

@property (T@"NSNumber",C,D,N) interruptionBehaviorSetting;

/* instance methods */
-[DNDSMutableBehaviorSettingsRecord setInterruptionBehaviorSetting:];
-[DNDSMutableBehaviorSettingsRecord copyWithZone:];

@end

@interface DNDSMutableBypassSettingsRecord : DNDSBypassSettingsRecord

@property (T@"NSNumber",C,D,N) immediateBypassEventSourceType;
@property (T@"NSString",C,D,N) immediateBypassCNGroupIdentifier;
@property (T@"NSNumber",C,D,N) repeatEventSourceBehaviorEnabledSetting;

/* instance methods */
-[DNDSMutableBypassSettingsRecord setRepeatEventSourceBehaviorEnabledSetting:];
-[DNDSMutableBypassSettingsRecord copyWithZone:];
-[DNDSMutableBypassSettingsRecord setImmediateBypassEventSourceType:];
-[DNDSMutableBypassSettingsRecord setImmediateBypassCNGroupIdentifier:];

@end

@interface DNDSMutableClientConnectionDetails : DNDSClientConnectionDetails

@property (T@"NSUUID",C,D,N) interruptionInvalidationAssertionUUID;
@property (T@"NSSet",C,D,N) assertionUpdateClientIdentifiers;
@property (T@"NSSet",C,D,N) activeAssertionUpdateClientIdentifiers;
@property (TB,D,N) wantsStateUpdates;
@property (TB,D,N) wantsSettingsUpdates;
@property (TB,D,N) wantsModeUpdates;
@property (TB,D,N) wantsActiveModeUpdates;
@property (TB,D,N) wantsGlobalConfigurationUpdates;
@property (TB,D,N) wantsMeDeviceStateUpdates;

/* instance methods */
-[DNDSMutableClientConnectionDetails setInterruptionInvalidationAssertionUUID:];
-[DNDSMutableClientConnectionDetails setWantsGlobalConfigurationUpdates:];
-[DNDSMutableClientConnectionDetails setWantsSettingsUpdates:];
-[DNDSMutableClientConnectionDetails setActiveAssertionUpdateClientIdentifiers:];
-[DNDSMutableClientConnectionDetails setWantsModeUpdates:];
-[DNDSMutableClientConnectionDetails setAssertionUpdateClientIdentifiers:];
-[DNDSMutableClientConnectionDetails setWantsStateUpdates:];
-[DNDSMutableClientConnectionDetails copyWithZone:];
-[DNDSMutableClientConnectionDetails setWantsActiveModeUpdates:];
-[DNDSMutableClientConnectionDetails setWantsMeDeviceStateUpdates:];

@end

@interface DNDSMutableConfigurationRecord : DNDSConfigurationRecord

@property (T@"NSNumber",C,D,N) applicationConfigurationType;
@property (T@"NSNumber",C,D,N) senderConfigurationType;
@property (T@"NSNumber",C,D,N) suppressionType;
@property (T@"NSNumber",C,D,N) suppressionMode;
@property (T@"NSNumber",C,D,N) minimumBreakthroughUrgency;
@property (T@"NSNumber",C,D,N) hideApplicationBadges;
@property (T@"NSNumber",C,D,N) compatibilityVersion;

/* instance methods */
-[DNDSMutableConfigurationRecord setSuppressionType:];
-[DNDSMutableConfigurationRecord setMinimumBreakthroughUrgency:];
-[DNDSMutableConfigurationRecord setSuppressionMode:];
-[DNDSMutableConfigurationRecord setCompatibilityVersion:];
-[DNDSMutableConfigurationRecord setHideApplicationBadges:];
-[DNDSMutableConfigurationRecord setApplicationConfigurationType:];
-[DNDSMutableConfigurationRecord copyWithZone:];
-[DNDSMutableConfigurationRecord setSenderConfigurationType:];

@end

@interface DNDSMutableConfigurationSecureRecord : DNDSConfigurationSecureRecord

@property (T@"DNDSSenderConfigurationRecord",C,D,N) senderConfiguration;
@property (T@"NSDictionary",C,D,N) allowedApplications;
@property (T@"NSSet",C,D,N) deniedApplications;
@property (T@"NSSet",C,D,N) allowedWebApplications;
@property (T@"NSSet",C,D,N) deniedWebApplications;

/* instance methods */
-[DNDSMutableConfigurationSecureRecord setAllowedApplications:];
-[DNDSMutableConfigurationSecureRecord setDeniedApplications:];
-[DNDSMutableConfigurationSecureRecord setDeniedWebApplications:];
-[DNDSMutableConfigurationSecureRecord setSenderConfiguration:];
-[DNDSMutableConfigurationSecureRecord copyWithZone:];
-[DNDSMutableConfigurationSecureRecord setAllowedWebApplications:];

@end

@interface DNDSMutableConfigurationsRecord : DNDSConfigurationsRecord

/* instance methods */
-[DNDSMutableConfigurationsRecord setModeConfigurations:];
-[DNDSMutableConfigurationsRecord setConfiguration:forModeIdentifier:];
-[DNDSMutableConfigurationsRecord copyWithZone:];

@end

@interface DNDSMutableConfigurationsSecureRecord : DNDSConfigurationsSecureRecord

/* instance methods */
-[DNDSMutableConfigurationsSecureRecord setModeConfigurations:];
-[DNDSMutableConfigurationsSecureRecord setConfiguration:forModeIdentifier:];
-[DNDSMutableConfigurationsSecureRecord copyWithZone:];

@end

@interface DNDSMutableContactRecord : DNDSContactRecord

@property (T@"NSString",C,D,N) contactIdentifier;
@property (T@"NSString",C,D,N) firstName;
@property (T@"NSString",C,D,N) middleName;
@property (T@"NSString",C,D,N) lastName;
@property (T@"NSString",C,D,N) nickName;
@property (T@"NSString",C,D,N) organizationName;
@property (T@"NSSet",C,D,N) phoneNumbers;
@property (T@"NSSet",C,D,N) emailAddresses;

/* instance methods */
-[DNDSMutableContactRecord setContactIdentifier:];
-[DNDSMutableContactRecord setPhoneNumbers:];
-[DNDSMutableContactRecord setOrganizationName:];
-[DNDSMutableContactRecord setLastName:];
-[DNDSMutableContactRecord setNickName:];
-[DNDSMutableContactRecord setEmailAddresses:];
-[DNDSMutableContactRecord setMiddleName:];
-[DNDSMutableContactRecord copyWithZone:];
-[DNDSMutableContactRecord setFirstName:];

@end

@interface DNDSMutableDailyHeartbeatMetricsRecord : DNDSDailyHeartbeatMetricsRecord <DNDSMutableHeartbeatMetricsProtocol>

@property (T@"NSNumber",C,D,N) dayOfWeek;
@property (TB,D,N) enabled;
@property (TB,D,N) manuallyEnabled;
@property (T@"NSNumber",C,D,N) numberOfSessions;
@property (T@"NSNumber",C,D,N) numberOfManualSessions;
@property (TB,D,N) enabledFromControlCenterPhone;
@property (TB,D,N) enabledFromControlCenterWatch;
@property (TB,D,N) enabledForOneHour;
@property (TB,D,N) enabledUntilEvening;
@property (TB,N) enabledUntilMorning;
@property (TB,D,N) enabledAtLocation;
@property (TB,D,N) enabledDuringEvent;
@property (TB,D,N) enabledDrivingMode;
@property (TB,D,N) enabledSleepMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabled:];
-[DNDSMutableDailyHeartbeatMetricsRecord setDayOfWeek:];
-[DNDSMutableDailyHeartbeatMetricsRecord copyWithZone:];
-[DNDSMutableDailyHeartbeatMetricsRecord setNumberOfSessions:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledAtLocation:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledDrivingMode:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledDuringEvent:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledForOneHour:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledFromControlCenterPhone:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledFromControlCenterWatch:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledSleepMode:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledUntilEvening:];
-[DNDSMutableDailyHeartbeatMetricsRecord setEnabledUntilMorning:];
-[DNDSMutableDailyHeartbeatMetricsRecord setManuallyEnabled:];
-[DNDSMutableDailyHeartbeatMetricsRecord setNumberOfManualSessions:];

@end

@interface DNDSMutableExplicitRegionStore : DNDSExplicitRegionStore

@property (T@"NSSet",C,D,N) enteredRegionIdentifiersPendingExit;

/* instance methods */
-[DNDSMutableExplicitRegionStore copyWithZone:];
-[DNDSMutableExplicitRegionStore setEnteredRegionIdentifiersPendingExit:];

@end

@interface DNDSMutableGlobalConfiguration : DNDSGlobalConfiguration

@property (TQ,D,N) preventAutoReply;
@property (T@"DNDBypassSettings",C,D,N) bypassSettings;
@property (T@"NSDate",C,D,N) lastModified;
@property (TB,D,N,GisAutomaticallyGenerated) automaticallyGenerated;
@property (TQ,D,N) modesCanImpactAvailability;

/* instance methods */
-[DNDSMutableGlobalConfiguration setLastModified:];
-[DNDSMutableGlobalConfiguration setAutomaticallyGenerated:];
-[DNDSMutableGlobalConfiguration copyWithZone:];
-[DNDSMutableGlobalConfiguration setBypassSettings:];
-[DNDSMutableGlobalConfiguration setModesCanImpactAvailability:];
-[DNDSMutableGlobalConfiguration setPreventAutoReply:];

@end

@interface DNDSMutableHeartbeatMetricsRecord : DNDSHeartbeatMetricsRecord <DNDSMutableHeartbeatMetricsProtocol>

@property (TB,D,N) enabled;
@property (TB,D,N) manuallyEnabled;
@property (T@"NSNumber",C,D,N) numberOfSessions;
@property (T@"NSNumber",C,D,N) numberOfManualSessions;
@property (TB,D,N) enabledFromControlCenterPhone;
@property (TB,D,N) enabledFromControlCenterWatch;
@property (TB,D,N) enabledForOneHour;
@property (TB,D,N) enabledUntilEvening;
@property (TB,D,N) enabledUntilMorning;
@property (TB,D,N) enabledAtLocation;
@property (TB,D,N) enabledDuringEvent;
@property (TB,D,N) enabledDrivingMode;
@property (TB,D,N) enabledSleepMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSMutableHeartbeatMetricsRecord setEnabled:];
-[DNDSMutableHeartbeatMetricsRecord copyWithZone:];
-[DNDSMutableHeartbeatMetricsRecord setNumberOfSessions:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledAtLocation:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledDrivingMode:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledDuringEvent:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledForOneHour:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledFromControlCenterPhone:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledFromControlCenterWatch:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledSleepMode:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledUntilEvening:];
-[DNDSMutableHeartbeatMetricsRecord setEnabledUntilMorning:];
-[DNDSMutableHeartbeatMetricsRecord setManuallyEnabled:];
-[DNDSMutableHeartbeatMetricsRecord setNumberOfManualSessions:];

@end

@interface DNDSMutableIDSRecordMetadata : DNDSIDSRecordMetadata

@property (T@"DNDSIDSRecordID",C,D,N) recordID;
@property (T@"NSDate",C,D,N) lastModified;
@property (TB,D,N,GisDeleted) deleted;

/* instance methods */
-[DNDSMutableIDSRecordMetadata setDeleted:];
-[DNDSMutableIDSRecordMetadata setRecordID:];
-[DNDSMutableIDSRecordMetadata setLastModified:];
-[DNDSMutableIDSRecordMetadata copyWithZone:];

@end

@interface DNDSMutableMeDeviceStore : DNDSMeDeviceStore

@property (T@"NSNumber",C,D,N) meDeviceStatus;
@property (T@"NSString",C,D,N) meDeviceName;

/* instance methods */
-[DNDSMutableMeDeviceStore setMeDeviceStatus:];
-[DNDSMutableMeDeviceStore setMeDeviceName:];
-[DNDSMutableMeDeviceStore copyWithZone:];

@end

@interface DNDSMutableMetricsRecord : DNDSMetricsRecord

@property (T@"NSDictionary",C,D,N) metricsByDay;
@property (T@"NSDate",C,D,N) lastDailyHeartbeat;
@property (T@"NSDictionary",C,D,N) metricsByWeek;
@property (T@"NSDate",C,D,N) lastWeeklyHeartbeat;
@property (T@"NSDictionary",C,D,N) metricsByMonth;
@property (T@"NSDate",C,D,N) lastMonthlyHeartbeat;

/* instance methods */
-[DNDSMutableMetricsRecord setMetricsByMonth:];
-[DNDSMutableMetricsRecord setLastDailyHeartbeat:];
-[DNDSMutableMetricsRecord setMetricsByWeek:];
-[DNDSMutableMetricsRecord setLastMonthlyHeartbeat:];
-[DNDSMutableMetricsRecord setLastWeeklyHeartbeat:];
-[DNDSMutableMetricsRecord copyWithZone:];
-[DNDSMutableMetricsRecord setMetricsByDay:];

@end

@interface DNDSMutableModeAssertionStore : DNDSModeAssertionStore

@property (T@"NSArray",C,D,N) assertions;
@property (T@"NSArray",C,D,N) invalidations;
@property (T@"NSArray",C,D,N) invalidationRequests;

/* instance methods */
-[DNDSMutableModeAssertionStore unresolveSourcesForSyncToPairedDevice:];
-[DNDSMutableModeAssertionStore filterForSyncToPairedDevice:clientDetailsProvider:];
-[DNDSMutableModeAssertionStore updateConfigurationModificationDatesWithDataSource:syncManager:];
-[DNDSMutableModeAssertionStore setAssertions:];
-[DNDSMutableModeAssertionStore downgradeAssertionsIfNeededForSyncToPairedDevice:dataSource:syncManager:];
-[DNDSMutableModeAssertionStore sanitizeDatesForThreshold:];
-[DNDSMutableModeAssertionStore resolveSourcesForSyncFromPairedDevice:];
-[DNDSMutableModeAssertionStore copyWithZone:];
-[DNDSMutableModeAssertionStore setInvalidationRequests:];
-[DNDSMutableModeAssertionStore setInvalidations:];

@end

@interface DNDSMutableModeConfigurationRecord : DNDSModeConfigurationRecord

/* instance methods */
-[DNDSMutableModeConfigurationRecord setCreated:];
-[DNDSMutableModeConfigurationRecord setSecureConfiguration:];
-[DNDSMutableModeConfigurationRecord setLastModifiedByDeviceID:];
-[DNDSMutableModeConfigurationRecord setLastModified:];
-[DNDSMutableModeConfigurationRecord setAutomaticallyGenerated:];
-[DNDSMutableModeConfigurationRecord setTriggers:];
-[DNDSMutableModeConfigurationRecord setEphemeralResolvedCompatibilityVersion:];
-[DNDSMutableModeConfigurationRecord setCompatibilityVersion:];
-[DNDSMutableModeConfigurationRecord setDimsLockScreen:];
-[DNDSMutableModeConfigurationRecord setLastModifiedByVersion:];
-[DNDSMutableModeConfigurationRecord setHasSecureData:];
-[DNDSMutableModeConfigurationRecord copyWithZone:];
-[DNDSMutableModeConfigurationRecord setConfiguration:];
-[DNDSMutableModeConfigurationRecord setMode:];
-[DNDSMutableModeConfigurationRecord setImpactsAvailability:];

@end

@interface DNDSMutableModeConfigurationTriggersRecord : DNDSModeConfigurationTriggersRecord

/* instance methods */
-[DNDSMutableModeConfigurationTriggersRecord setTriggers:];
-[DNDSMutableModeConfigurationTriggersRecord copyWithZone:];

@end

@interface DNDSMutableModeConfigurationsRecord : DNDSModeConfigurationsRecord

/* instance methods */
-[DNDSMutableModeConfigurationsRecord setModeConfiguration:forModeIdentifier:];
-[DNDSMutableModeConfigurationsRecord setConfiguration:forModeIdentifier:];
-[DNDSMutableModeConfigurationsRecord setMode:forModeIdentifier:];
-[DNDSMutableModeConfigurationsRecord setTriggers:forModeIdentifier:];
-[DNDSMutableModeConfigurationsRecord copyWithZone:];

@end

@interface DNDSMutableModeRecord : DNDSModeRecord

/* instance methods */
-[DNDSMutableModeRecord setSymbolImageName:];
-[DNDSMutableModeRecord setVisibility:];
-[DNDSMutableModeRecord setTintColorName:];
-[DNDSMutableModeRecord setName:];
-[DNDSMutableModeRecord setModeIdentifier:];
-[DNDSMutableModeRecord setIdentifier:];
-[DNDSMutableModeRecord copyWithZone:];
-[DNDSMutableModeRecord setSemanticType:];

@end

@interface DNDSMutableMonthlyHeartbeatMetricsRecord : DNDSMonthlyHeartbeatMetricsRecord <DNDSMutableHeartbeatMetricsProtocol>

@property (TB,D,N) enabled;
@property (TB,D,N) manuallyEnabled;
@property (T@"NSNumber",C,D,N) numberOfSessions;
@property (T@"NSNumber",C,D,N) numberOfManualSessions;
@property (TB,D,N) enabledFromControlCenterPhone;
@property (TB,D,N) enabledFromControlCenterWatch;
@property (TB,D,N) enabledForOneHour;
@property (TB,D,N) enabledUntilEvening;
@property (TB,N) enabledUntilMorning;
@property (TB,D,N) enabledAtLocation;
@property (TB,D,N) enabledDuringEvent;
@property (TB,D,N) enabledDrivingMode;
@property (TB,D,N) enabledSleepMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabled:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord copyWithZone:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setNumberOfSessions:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledAtLocation:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledDrivingMode:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledDuringEvent:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledForOneHour:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledFromControlCenterPhone:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledFromControlCenterWatch:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledSleepMode:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledUntilEvening:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setEnabledUntilMorning:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setManuallyEnabled:];
-[DNDSMutableMonthlyHeartbeatMetricsRecord setNumberOfManualSessions:];

@end

@interface DNDSMutableScheduleSettingsRecord : DNDSScheduleSettingsRecord

@property (T@"NSNumber",C,D,N) lastUpdatedTimestamp;
@property (T@"NSNumber",C,D,N) scheduleEnabledSetting;
@property (T@"NSNumber",C,D,N) timePeriodStartTimeHour;
@property (T@"NSNumber",C,D,N) timePeriodStartTimeMinute;
@property (T@"NSNumber",C,D,N) timePeriodEndTimeHour;
@property (T@"NSNumber",C,D,N) timePeriodEndTimeMinute;
@property (T@"NSNumber",C,D,N) timePeriodWeekdays;
@property (T@"NSNumber",C,D,N) bedtimeBehaviorEnabledSetting;

/* instance methods */
-[DNDSMutableScheduleSettingsRecord setTimePeriodWeekdays:];
-[DNDSMutableScheduleSettingsRecord setBedtimeBehaviorEnabledSetting:];
-[DNDSMutableScheduleSettingsRecord setScheduleEnabledSetting:];
-[DNDSMutableScheduleSettingsRecord setTimePeriodStartTimeMinute:];
-[DNDSMutableScheduleSettingsRecord setTimePeriodEndTimeMinute:];
-[DNDSMutableScheduleSettingsRecord setLastUpdatedTimestamp:];
-[DNDSMutableScheduleSettingsRecord copyWithZone:];
-[DNDSMutableScheduleSettingsRecord setTimePeriodStartTimeHour:];
-[DNDSMutableScheduleSettingsRecord setTimePeriodEndTimeHour:];

@end

@interface DNDSMutableSenderConfigurationRecord : DNDSSenderConfigurationRecord

@property (T@"NSSet",C,D,N) allowedContactTypes;
@property (T@"NSSet",C,D,N) deniedContactTypes;
@property (T@"NSSet",C,D,N) allowedContactGroups;
@property (T@"NSSet",C,D,N) deniedContactGroups;
@property (T@"NSSet",C,D,N) allowedContacts;
@property (T@"NSSet",C,D,N) deniedContacts;
@property (T@"DNDSBypassSettingsRecord",C,D,N) phoneCallBypassSettings;

/* instance methods */
-[DNDSMutableSenderConfigurationRecord setAllowedContacts:];
-[DNDSMutableSenderConfigurationRecord setDeniedContactGroups:];
-[DNDSMutableSenderConfigurationRecord setAllowedContactTypes:];
-[DNDSMutableSenderConfigurationRecord setDeniedContactTypes:];
-[DNDSMutableSenderConfigurationRecord setPhoneCallBypassSettings:];
-[DNDSMutableSenderConfigurationRecord setDeniedContacts:];
-[DNDSMutableSenderConfigurationRecord copyWithZone:];
-[DNDSMutableSenderConfigurationRecord setAllowedContactGroups:];

@end

@interface DNDSMutableSettingsRecord : DNDSSettingsRecord

@property (T@"DNDSBehaviorSettingsRecord",C,D,N) behaviorSettings;
@property (T@"DNDSBypassSettingsRecord",C,D,N) phoneCallBypassSettings;
@property (T@"DNDSScheduleSettingsRecord",C,D,N) scheduleSettings;
@property (T@"DNDSConfigurationsRecord",C,D,N) configurations;

/* instance methods */
-[DNDSMutableSettingsRecord setPhoneCallBypassSettings:];
-[DNDSMutableSettingsRecord setConfigurations:];
-[DNDSMutableSettingsRecord copyWithZone:];
-[DNDSMutableSettingsRecord setBehaviorSettings:];
-[DNDSMutableSettingsRecord setScheduleSettings:];

@end

@interface DNDSMutableStateProviderSystemSnapshot : DNDSStateProviderSystemSnapshot

@property (T@"NSArray",C,D,N) assertions;
@property (T@"NSArray",C,D,N) activeAssertionUUIDs;
@property (T@"NSDictionary",C,D,N) activeDateIntervalByAssertionUUID;
@property (TQ,D,N) interruptionBehaviorSetting;
@property (TQ,D,N) lostModeState;
@property (T@"NSDate",C,D,N) lastUpdate;

/* instance methods */
-[DNDSMutableStateProviderSystemSnapshot setActiveDateIntervalByAssertionUUID:];
-[DNDSMutableStateProviderSystemSnapshot setInterruptionBehaviorSetting:];
-[DNDSMutableStateProviderSystemSnapshot setLastUpdate:];
-[DNDSMutableStateProviderSystemSnapshot setAssertions:];
-[DNDSMutableStateProviderSystemSnapshot setActiveAssertionUUIDs:];
-[DNDSMutableStateProviderSystemSnapshot setLostModeState:];
-[DNDSMutableStateProviderSystemSnapshot copyWithZone:];

@end

@interface DNDSMutableSyncSettings : DNDSSyncSettings

@property (TB,D,N,GisPairSyncEnabled) pairSyncEnabled;
@property (TB,D,N,GisCloudSyncEnabled) cloudSyncEnabled;

/* instance methods */
-[DNDSMutableSyncSettings setPairSyncEnabled:];
-[DNDSMutableSyncSettings setCloudSyncEnabled:];
-[DNDSMutableSyncSettings copyWithZone:];

@end

@interface DNDSMutableUntilExitRegionStore : DNDSUntilExitRegionStore

@property (T@"NSArray",C,D,N) activeLifetimeAssertionUUIDs;
@property (T@"CLRegion",C,D,N) currentRegion;
@property (T@"NSNumber",C,D,N) regionEntered;
@property (T@"NSNumber",C,D,N) hasActiveLifetimes;

/* instance methods */
-[DNDSMutableUntilExitRegionStore setCurrentRegion:];
-[DNDSMutableUntilExitRegionStore copyWithZone:];
-[DNDSMutableUntilExitRegionStore setActiveLifetimeAssertionUUIDs:];
-[DNDSMutableUntilExitRegionStore setHasActiveLifetimes:];
-[DNDSMutableUntilExitRegionStore setRegionEntered:];

@end

@interface DNDSMutableWeeklyHeartbeatMetricsRecord : DNDSWeeklyHeartbeatMetricsRecord <DNDSMutableHeartbeatMetricsProtocol>

@property (TB,D,N) enabled;
@property (TB,D,N) manuallyEnabled;
@property (T@"NSNumber",C,D,N) numberOfSessions;
@property (T@"NSNumber",C,D,N) numberOfManualSessions;
@property (TB,D,N) enabledFromControlCenterPhone;
@property (TB,D,N) enabledFromControlCenterWatch;
@property (TB,D,N) enabledForOneHour;
@property (TB,D,N) enabledUntilEvening;
@property (TB,N) enabledUntilMorning;
@property (TB,D,N) enabledAtLocation;
@property (TB,D,N) enabledDuringEvent;
@property (TB,D,N) enabledDrivingMode;
@property (TB,D,N) enabledSleepMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabled:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord copyWithZone:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setNumberOfSessions:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledAtLocation:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledDrivingMode:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledDuringEvent:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledForOneHour:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledFromControlCenterPhone:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledFromControlCenterWatch:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledSleepMode:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledUntilEvening:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setEnabledUntilMorning:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setManuallyEnabled:];
-[DNDSMutableWeeklyHeartbeatMetricsRecord setNumberOfManualSessions:];

@end

@interface DNDSPairedDevice : NSObject <NSCopying> {
    /* instance variables */
    B _iOS14EraOS;
    B _supportsSilenceLists;
    B _iCloudEnabled;
    @"NSString" _deviceIdentifier;
    Q _deviceClass;
    @"NSString" _deviceName;
    @"NSString" _osBuild;
    Q _assertionSyncProtocolVersion;
    Q _configurationSyncProtocolVersion;
    Q _syncServiceType;
    @"NSUUID" _pairingIdentifier;
    @"NSString" _pairingDataStore;
}

@property (TB,R,N) supportsKettle;
@property (T@"NSUUID",R,C,N,V_pairingIdentifier) pairingIdentifier;
@property (T@"NSString",R,C,N,V_pairingDataStore) pairingDataStore;
@property (TB,R,N,GisIOS14EraOS,V_iOS14EraOS) iOS14EraOS;
@property (TB,R,N,V_supportsSilenceLists) supportsSilenceLists;
@property (TB,N,GisICloudEnabled,V_iCloudEnabled) iCloudEnabled;
@property (T@"NSString",C,N,V_deviceName) deviceName;
@property (T@"NSString",C,N,V_osBuild) osBuild;
@property (T@"NSString",R,C,N,V_deviceIdentifier) deviceIdentifier;
@property (TQ,R,N,V_deviceClass) deviceClass;
@property (TQ,R,N,V_assertionSyncProtocolVersion) assertionSyncProtocolVersion;
@property (TQ,R,N,V_configurationSyncProtocolVersion) configurationSyncProtocolVersion;
@property (TQ,R,N,V_syncServiceType) syncServiceType;

/* instance methods */
-[DNDSPairedDevice deviceClass];
-[DNDSPairedDevice description];
-[DNDSPairedDevice deviceName];
-[DNDSPairedDevice osBuild];
-[DNDSPairedDevice deviceIdentifier];
-[DNDSPairedDevice hash];
-[DNDSPairedDevice setDeviceName:];
-[DNDSPairedDevice isEqual:];
-[DNDSPairedDevice setOsBuild:];
-[DNDSPairedDevice copyWithZone:];
-[DNDSPairedDevice pairingIdentifier];
-[DNDSPairedDevice isICloudEnabled];
-[DNDSPairedDevice syncServiceType];
-[DNDSPairedDevice assertionSyncProtocolVersion];
-[DNDSPairedDevice configurationSyncProtocolVersion];
-[DNDSPairedDevice initWithCloudDeviceIdentifier:deviceClass:assertionSyncProtocolVersion:configurationSyncProtocolVersion:supportsSilenceLists:];
-[DNDSPairedDevice initWithLocalDeviceIdentifier:deviceClass:assertionSyncProtocolVersion:configurationSyncProtocolVersion:iOS14EraOS:supportsSilenceLists:pairingIdentifier:pairingDataStore:];
-[DNDSPairedDevice isIOS14EraOS];
-[DNDSPairedDevice pairingDataStore];
-[DNDSPairedDevice setICloudEnabled:];
-[DNDSPairedDevice supportsKettle];
-[DNDSPairedDevice supportsSilenceLists];

@end

@interface DNDSPairedDeviceStateMonitor : NSObject <IDSServiceDelegate, DNDSSysdiagnoseDataProvider> {
    /* instance variables */
    @"NSObject<OS_dispatch_source>" _coalescingTimer;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"IDSService" _localService;
    @"IDSService" _cloudService;
    i _pairedDeviceDidChangeNotificationToken;
    @"DNDSPairedDevice" _previousPairedDevice;
    @"DNDSPairedDevice" _pairedDevice;
    @"NSSet" _cloudDevices;
    @"<DNDSPairedDeviceStateMonitorDelegate>" _delegate;
}

@property (T@"DNDSPairedDevice",C,V_previousPairedDevice) previousPairedDevice;
@property (T@"DNDSPairedDevice",C,V_pairedDevice) pairedDevice;
@property (T@"NSSet",C,V_cloudDevices) cloudDevices;
@property (T@"DNDAccountFeatureSupport",R,C,N) accountFeatureSupport;
@property (T@"<DNDSPairedDeviceStateMonitorDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;

/* instance methods */
-[DNDSPairedDeviceStateMonitor pairedDevice];
-[DNDSPairedDeviceStateMonitor service:nearbyDevicesChanged:];
-[DNDSPairedDeviceStateMonitor setPairedDevice:];
-[DNDSPairedDeviceStateMonitor service:devicesChanged:];
-[DNDSPairedDeviceStateMonitor sysdiagnoseDataIdentifier];
-[DNDSPairedDeviceStateMonitor _queue_updateCloudDevices];
-[DNDSPairedDeviceStateMonitor setPreviousPairedDevice:];
-[DNDSPairedDeviceStateMonitor sysdiagnoseDataForDate:redacted:];
-[DNDSPairedDeviceStateMonitor _getCurrentPairedDevice];
-[DNDSPairedDeviceStateMonitor _pairedDeviceStateChanged:];
-[DNDSPairedDeviceStateMonitor setDelegate:];
-[DNDSPairedDeviceStateMonitor pairedDeviceForDeviceIdentifier:];
-[DNDSPairedDeviceStateMonitor resume];
-[DNDSPairedDeviceStateMonitor delegate];
-[DNDSPairedDeviceStateMonitor _queue_informDelegatesOfPairedStateChange];
-[DNDSPairedDeviceStateMonitor cloudDevices];
-[DNDSPairedDeviceStateMonitor initWithLocalIDSService:cloudIDSService:];
-[DNDSPairedDeviceStateMonitor _beginMonitoringForChanges];
-[DNDSPairedDeviceStateMonitor _endMonitoringForChanges];
-[DNDSPairedDeviceStateMonitor previousPairedDevice];
-[DNDSPairedDeviceStateMonitor accountFeatureSupport];
-[DNDSPairedDeviceStateMonitor dealloc];
-[DNDSPairedDeviceStateMonitor _queue_updatePairedState];
-[DNDSPairedDeviceStateMonitor setCloudDevices:];

@end

@interface DNDSPlaceholderModeManager : NSObject <DNDSBackingStoreDelegate, DNDSSysdiagnoseDataProvider> {
    /* instance variables */
    @"<DNDSBackingStore>" _backingStore;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;

/* instance methods */
-[DNDSPlaceholderModeManager sysdiagnoseDataIdentifier];
-[DNDSPlaceholderModeManager sysdiagnoseDataForDate:redacted:];
-[DNDSPlaceholderModeManager initWithBackingStore:];
-[DNDSPlaceholderModeManager placeholderModeIgnoringExcludedPlatformsForSemanticType:];
-[DNDSPlaceholderModeManager _readPlaceholderModesReturningError:];
-[DNDSPlaceholderModeManager backingStore:migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
-[DNDSPlaceholderModeManager placeholderModesWithError:];

@end

@interface DNDSPlaceholderModesRecord : NSObject <NSCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSArray" _placeholderModes;
}

@property (T@"NSArray",R,C,N,V_placeholderModes) placeholderModes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSPlaceholderModesRecord backingStoreWithFileURL:];
+[DNDSPlaceholderModesRecord newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSPlaceholderModesRecord dictionaryRepresentationWithContext:];
-[DNDSPlaceholderModesRecord description];
-[DNDSPlaceholderModesRecord _initWithRecord:];
-[DNDSPlaceholderModesRecord hash];
-[DNDSPlaceholderModesRecord placeholderModes];
-[DNDSPlaceholderModesRecord isEqual:];
-[DNDSPlaceholderModesRecord copyWithZone:];
-[DNDSPlaceholderModesRecord init];
-[DNDSPlaceholderModesRecord _initWithModePlaceholders:];

@end

@interface DNDSReachability : NSObject {
    /* instance variables */
    B _reachable;
    B _lastInformedReachability;
    B _initialized;
    @"NSObject<OS_nw_path_monitor>" _pathMonitor;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_source>" _debounceTimer;
    @"NSHashTable" _delegates;
}

@property (T@"NSObject<OS_nw_path_monitor>",R,N,V_pathMonitor) pathMonitor;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_queue) queue;
@property (T@"NSObject<OS_dispatch_source>",R,N,V_debounceTimer) debounceTimer;
@property (T@"NSHashTable",R,N,V_delegates) delegates;
@property (TB,N,GisReachable,V_reachable) reachable;
@property (TB,N,V_lastInformedReachability) lastInformedReachability;
@property (TB,N,GisInitialized,V_initialized) initialized;

/* class methods */
+[DNDSReachability commonReachability];

/* instance methods */
-[DNDSReachability pathMonitor];
-[DNDSReachability isInitialized];
-[DNDSReachability setInitialized:];
-[DNDSReachability addDelegate:];
-[DNDSReachability removeDelegate:];
-[DNDSReachability delegates];
-[DNDSReachability _updateHandlerForPath:];
-[DNDSReachability setReachable:];
-[DNDSReachability lastInformedReachability];
-[DNDSReachability _informDelegates];
-[DNDSReachability debounceTimer];
-[DNDSReachability _setReachable:];
-[DNDSReachability setLastInformedReachability:];
-[DNDSReachability isReachable];
-[DNDSReachability queue];
-[DNDSReachability init];
-[DNDSReachability dealloc];
-[DNDSReachability setupPathMonitor];

@end

@interface DNDSRemoteAppConfigurationServiceProvider : NSObject <BSServiceConnectionListenerDelegate, DNDRemoteAppConfigurationServiceServerProtocol> {
    /* instance variables */
    @"BSServiceConnectionListener" _requestListener;
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _accessLock;
    @"NSMutableSet" _connections;
    @"<DNDSRemoteAppConfigurationServiceProviderDelegate>" _delegate;
}

@property (T@"<DNDSRemoteAppConfigurationServiceProviderDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSRemoteAppConfigurationServiceProvider _handleClientConnectionInterrupted:];
-[DNDSRemoteAppConfigurationServiceProvider _handleClientConnectionInvalidated:];
-[DNDSRemoteAppConfigurationServiceProvider initWithClientDetailsProvider:];
-[DNDSRemoteAppConfigurationServiceProvider listener:didReceiveConnection:withContext:];
-[DNDSRemoteAppConfigurationServiceProvider setDelegate:];
-[DNDSRemoteAppConfigurationServiceProvider _removeConnection:];
-[DNDSRemoteAppConfigurationServiceProvider _addConnection:];
-[DNDSRemoteAppConfigurationServiceProvider resume];
-[DNDSRemoteAppConfigurationServiceProvider delegate];
-[DNDSRemoteAppConfigurationServiceProvider invalidate];
-[DNDSRemoteAppConfigurationServiceProvider invalidateAppContextForActionIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteAppConfigurationServiceProvider dealloc];
-[DNDSRemoteAppConfigurationServiceProvider getCurrentAppConfigurationForActionIdentifier:withRequestDetails:completionHandler:];

@end

@interface DNDSRemoteAvailabilityServiceProvider : NSObject <BSServiceConnectionListenerDelegate, DNDRemoteAvailabilityServiceServerProtocol> {
    /* instance variables */
    @"BSServiceConnectionListener" _requestListener;
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _accessLock;
    @"NSMutableSet" _connections;
    @"<DNDSRemoteAvailabilityServiceProviderDelegate>" _delegate;
}

@property (T@"<DNDSRemoteAvailabilityServiceProviderDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSRemoteAvailabilityServiceProvider _handleClientConnectionInterrupted:];
-[DNDSRemoteAvailabilityServiceProvider _handleClientConnectionInvalidated:];
-[DNDSRemoteAvailabilityServiceProvider initWithClientDetailsProvider:];
-[DNDSRemoteAvailabilityServiceProvider listener:didReceiveConnection:withContext:];
-[DNDSRemoteAvailabilityServiceProvider setDelegate:];
-[DNDSRemoteAvailabilityServiceProvider _removeConnection:];
-[DNDSRemoteAvailabilityServiceProvider _addConnection:];
-[DNDSRemoteAvailabilityServiceProvider resume];
-[DNDSRemoteAvailabilityServiceProvider delegate];
-[DNDSRemoteAvailabilityServiceProvider getIsLocalUserAvailableWithRequestDetails:completionHandler:];
-[DNDSRemoteAvailabilityServiceProvider invalidate];
-[DNDSRemoteAvailabilityServiceProvider dealloc];

@end

@interface DNDSRemoteServiceProvider : NSObject <BSServiceConnectionListenerDelegate, DNDRemoteServiceServerProtocol, DNDRemoteMonitorServerProtocol> {
    /* instance variables */
    @"BSServiceConnectionListener" _requestListener;
    @"BSServiceConnectionListener" _monitorListener;
    @"NSMapTable" _clientConnectionDetailsByConnection;
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _accessLock;
    @"NSMutableSet" _connections;
    @"NSObject<OS_dispatch_queue>" _clientNotificationQueue;
    @"<DNDSRemoteServiceProviderDelegate>" _delegate;
}

@property (T@"<DNDSRemoteServiceProviderDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSRemoteServiceProvider registerForStateUpdatesWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider _handleClientConnectionInterrupted:];
-[DNDSRemoteServiceProvider _handleClientConnectionInvalidated:];
-[DNDSRemoteServiceProvider initWithClientDetailsProvider:];
-[DNDSRemoteServiceProvider registerForAssertionUpdatesWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getStateDumpWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getPairSyncStateWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider invalidateModeAssertionWithUUID:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider listener:didReceiveConnection:withContext:];
-[DNDSRemoteServiceProvider setBehaviorSettings:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAppInfoForBundleIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider handleUpdatedPairSyncState:];
-[DNDSRemoteServiceProvider getScheduleSettingsWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider handleUpdatedPhoneCallBypassSettings:];
-[DNDSRemoteServiceProvider handleUpdatedPreventAutoReplySetting:];
-[DNDSRemoteServiceProvider queryStateForUpdateWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setDelegate:];
-[DNDSRemoteServiceProvider publishStatusKitAvailabilityWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAllowedModesForContactHandle:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider _removeConnection:];
-[DNDSRemoteServiceProvider removeModeConfigurationForModeIdentifier:deletePlaceholder:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider didChangeFocusStatusSharingSettingForApplicationIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setPairSyncPreferenceEnabled:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider invalidateAllActiveModeAssertionsWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getModesCanImpactAvailabilityWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider _addConnection:];
-[DNDSRemoteServiceProvider registerForModeSelectionUpdatesWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAppConfigurationTargetContentIdentifierPrefixesForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider resume];
-[DNDSRemoteServiceProvider handleUpdatedModes:availableModes:];
-[DNDSRemoteServiceProvider delegate];
-[DNDSRemoteServiceProvider queryMeDeviceStateWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getBehaviorSettingsWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider _iterateClientConnectionsToSendWithHandler:];
-[DNDSRemoteServiceProvider getAllModeAssertionsWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAccountFeatureSupportWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAppConfigurationPredicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setAppAction:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider _registerOrMutateConnectionDetailsForClientConnection:handler:];
-[DNDSRemoteServiceProvider setAppConfigurationTargetContentIdentifierPrefix:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider handleStateUpdate:];
-[DNDSRemoteServiceProvider syncModeConfigurationsWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAllModesWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider activateModeWithDetails:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setAppConfigurationPredicate:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getPreventAutoReplyWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setModeConfiguration:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setScheduleSettings:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setCloudSyncPreferenceEnabled:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider handleAppConfigurationContextUpdateForModeIdentifier:];
-[DNDSRemoteServiceProvider handleUpdatedScheduleSettings:];
-[DNDSRemoteServiceProvider setModesCanImpactAvailability:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAppInfoForBundleIdentifiers:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider invalidateActiveModeAssertionWithDetails:reasonOverride:requestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getCloudSyncStateWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider _queryStateWithCompletionHandler:];
-[DNDSRemoteServiceProvider getSystemActionsForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider clearSystemActionWithIdentifier:forModeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider invalidate];
-[DNDSRemoteServiceProvider activeModeAssertionWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider handleModeAssertionUpdateResult:];
-[DNDSRemoteServiceProvider getModeConfigurationForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider clearAppActionWithIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider takeModeAssertionWithDetails:requestDetails:completionHandler:];
-[DNDSRemoteServiceProvider resolveBehaviorForEventDetails:requestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setSystemAction:forModeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider registerForSettingsUpdatesWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider _clientDetailsForClientIdentifier:clientConnection:];
-[DNDSRemoteServiceProvider registerForMeDeviceStateUpdatesWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getUserAvailabilityInActiveModeForContactHandle:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getActiveModeAssertionWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider handleMeDeviceStateUpdate:];
-[DNDSRemoteServiceProvider getAvailableModesWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getLatestModeAssertionInvalidationWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider setScreenIsShared:screenIsMirrored:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider dealloc];
-[DNDSRemoteServiceProvider _unregisterConnectionDetailsForClientConnection:];
-[DNDSRemoteServiceProvider getModeConfigurationsWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider queryStateWithRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getSilencedModesForContactHandle:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider handleUpdatedBehaviorSettings:];
-[DNDSRemoteServiceProvider setPreventAutoReply:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider getAppActionsForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDSRemoteServiceProvider registerForGlobalConfigurationUpdatesWithRequestDetails:completionHandler:];

@end

@interface DNDSScheduleLifetimeMonitor : DNDSBaseLifetimeMonitor {
    /* instance variables */
    @"NSDate" _lifetimeTimerFireDate;
    @"NSCalendar" _calendar;
}

@property (T@"NSCalendar",&,N,V_calendar) calendar;
@property (T@"<DNDSScheduleLifetimeMonitorDataSource>",W,D,N) dataSource;

/* class methods */
+[DNDSScheduleLifetimeMonitor lifetimeClass];

/* instance methods */
-[DNDSScheduleLifetimeMonitor setCalendar:];
-[DNDSScheduleLifetimeMonitor calendar];
-[DNDSScheduleLifetimeMonitor setDelegate:];
-[DNDSScheduleLifetimeMonitor _activeDateIntervalForScheduleLifetime:assertionStartDate:date:scheduleSettings:calendar:ignoreMatchScheduleStartDate:];
-[DNDSScheduleLifetimeMonitor nextActiveDateIntervalForScheduleLifetime:assertion:date:];
-[DNDSScheduleLifetimeMonitor updateForModeAssertions:date:];
-[DNDSScheduleLifetimeMonitor activeDateIntervalForScheduleLifetime:assertion:date:];
-[DNDSScheduleLifetimeMonitor _activeDateIntervalForScheduleLifetime:assertion:date:ignoreMatchScheduleStartDate:];

@end

@interface DNDSScheduleManager : NSObject {
    /* instance variables */
    @"DNDSModeAssertionManager" _modeAssertionManager;
    @"NSMutableDictionary" _currentScheduleSettingsByModeIdentifier;
    @"<DNDSScheduleManagerDataSource>" _dataSource;
}

@property (T@"<DNDSScheduleManagerDataSource>",W,N,V_dataSource) dataSource;

/* instance methods */
-[DNDSScheduleManager refresh];
-[DNDSScheduleManager setDataSource:];
-[DNDSScheduleManager initWithModeAssertionManager:];
-[DNDSScheduleManager dataSource];
-[DNDSScheduleManager _refreshWithScheduleSettings:modeIdentifier:currentScheduleAssertion:context:];
-[DNDSScheduleManager _scheduleManagerClientIdentifierForModeIdentifier:];
-[DNDSScheduleManager _refreshWithScheduleSettingsByModeIdentifier:context:];

@end

@interface DNDSScheduleSettings : DNDScheduleSettings {
    /* instance variables */
    @"NSDate" _creationDate;
}

@property (T@"NSDate",R,C,N,V_creationDate) creationDate;

/* class methods */
+[DNDSScheduleSettings supportsSecureCoding];
+[DNDSScheduleSettings settingsWithClientSettings:creationDate:];
+[DNDSScheduleSettings defaultScheduleSettings];
+[DNDSScheduleSettings settingsForRecord:];

/* instance methods */
-[DNDSScheduleSettings creationDate];
-[DNDSScheduleSettings replacementObjectForCoder:];
-[DNDSScheduleSettings description];
-[DNDSScheduleSettings makeRecord];
-[DNDSScheduleSettings hash];
-[DNDSScheduleSettings isEqual:];
-[DNDSScheduleSettings classForCoder];
-[DNDSScheduleSettings initWithScheduleEnabledSetting:timePeriod:bedtimeBehaviorEnabledSetting:creationDate:];

@end

@interface DNDSScheduleSettingsRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSNumber" _lastUpdatedTimestamp;
    @"NSNumber" _scheduleEnabledSetting;
    @"NSNumber" _timePeriodStartTimeHour;
    @"NSNumber" _timePeriodStartTimeMinute;
    @"NSNumber" _timePeriodEndTimeHour;
    @"NSNumber" _timePeriodEndTimeMinute;
    @"NSNumber" _timePeriodWeekdays;
    @"NSNumber" _bedtimeBehaviorEnabledSetting;
}

@property (T@"NSNumber",R,C,N,V_lastUpdatedTimestamp) lastUpdatedTimestamp;
@property (T@"NSNumber",R,C,N,V_scheduleEnabledSetting) scheduleEnabledSetting;
@property (T@"NSNumber",R,C,N,V_timePeriodStartTimeHour) timePeriodStartTimeHour;
@property (T@"NSNumber",R,C,N,V_timePeriodStartTimeMinute) timePeriodStartTimeMinute;
@property (T@"NSNumber",R,C,N,V_timePeriodEndTimeHour) timePeriodEndTimeHour;
@property (T@"NSNumber",R,C,N,V_timePeriodEndTimeMinute) timePeriodEndTimeMinute;
@property (T@"NSNumber",R,C,N,V_timePeriodWeekdays) timePeriodWeekdays;
@property (T@"NSNumber",R,C,N,V_bedtimeBehaviorEnabledSetting) bedtimeBehaviorEnabledSetting;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSScheduleSettingsRecord newWithDictionaryRepresentation:context:];
+[DNDSScheduleSettingsRecord _recordWithEncodedInfo:error:];
+[DNDSScheduleSettingsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
+[DNDSScheduleSettingsRecord recordForLegacyBehaviorOverride:lastUpdated:];

/* instance methods */
-[DNDSScheduleSettingsRecord dictionaryRepresentationWithContext:];
-[DNDSScheduleSettingsRecord timePeriodEndTimeMinute];
-[DNDSScheduleSettingsRecord description];
-[DNDSScheduleSettingsRecord timePeriodStartTimeMinute];
-[DNDSScheduleSettingsRecord mutableCopyWithZone:];
-[DNDSScheduleSettingsRecord timePeriodWeekdays];
-[DNDSScheduleSettingsRecord _initWithRecord:];
-[DNDSScheduleSettingsRecord scheduleEnabledSetting];
-[DNDSScheduleSettingsRecord hash];
-[DNDSScheduleSettingsRecord timePeriodEndTimeHour];
-[DNDSScheduleSettingsRecord isEqual:];
-[DNDSScheduleSettingsRecord bedtimeBehaviorEnabledSetting];
-[DNDSScheduleSettingsRecord copyWithZone:];
-[DNDSScheduleSettingsRecord init];
-[DNDSScheduleSettingsRecord legacyBehaviorOverride];
-[DNDSScheduleSettingsRecord _initWithLastUpdatedTimestamp:scheduleEnabledSetting:timePeriodStartTimeHour:timePeriodStartTimeMinute:timePeriodEndTimeHour:timePeriodEndTimeMinute:timePeriodWeekdays:bedtimeBehaviorEnabledSetting:];
-[DNDSScheduleSettingsRecord lastUpdatedTimestamp];
-[DNDSScheduleSettingsRecord timePeriodStartTimeHour];

@end

@interface DNDSSenderConfigurationRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"NSSet" _allowedContactTypes;
    @"NSSet" _deniedContactTypes;
    @"NSSet" _allowedContactGroups;
    @"NSSet" _deniedContactGroups;
    @"NSSet" _allowedContacts;
    @"NSSet" _deniedContacts;
    @"DNDSBypassSettingsRecord" _phoneCallBypassSettings;
}

@property (T@"NSSet",R,C,N,V_allowedContactTypes) allowedContactTypes;
@property (T@"NSSet",R,C,N,V_deniedContactTypes) deniedContactTypes;
@property (T@"NSSet",R,C,N,V_allowedContactGroups) allowedContactGroups;
@property (T@"NSSet",R,C,N,V_deniedContactGroups) deniedContactGroups;
@property (T@"NSSet",R,C,N,V_allowedContacts) allowedContacts;
@property (T@"NSSet",R,C,N,V_deniedContacts) deniedContacts;
@property (T@"DNDSBypassSettingsRecord",R,C,N,V_phoneCallBypassSettings) phoneCallBypassSettings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSSenderConfigurationRecord newWithDictionaryRepresentation:context:];
+[DNDSSenderConfigurationRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];

/* instance methods */
-[DNDSSenderConfigurationRecord dictionaryRepresentationWithContext:];
-[DNDSSenderConfigurationRecord allowedContactTypes];
-[DNDSSenderConfigurationRecord description];
-[DNDSSenderConfigurationRecord deniedContactTypes];
-[DNDSSenderConfigurationRecord mutableCopyWithZone:];
-[DNDSSenderConfigurationRecord phoneCallBypassSettings];
-[DNDSSenderConfigurationRecord deniedContacts];
-[DNDSSenderConfigurationRecord _initWithRecord:];
-[DNDSSenderConfigurationRecord allowedContacts];
-[DNDSSenderConfigurationRecord allowedContactGroups];
-[DNDSSenderConfigurationRecord hash];
-[DNDSSenderConfigurationRecord _initWithAllowedContactTypes:deniedContactTypes:allowedContactGroups:deniedContactGroups:allowedContacts:deniedContacts:phoneCallBypassSettings:];
-[DNDSSenderConfigurationRecord deniedContactGroups];
-[DNDSSenderConfigurationRecord isEqual:];
-[DNDSSenderConfigurationRecord copyWithZone:];
-[DNDSSenderConfigurationRecord init];

@end

@interface DNDSServer : NSObject <DNDSAppForegroundTriggerManagerDataSource, DNDSDrivingTriggerManagerDataSource, DNDSGamingTriggerManagerDataSource, DNDSMindfulnessTriggerManagerDataSource, DNDSSleepingTriggerManagerDataSource, DNDSSmartTriggerManagerDataSource, DNDSWorkoutTriggerManagerDataSource, DNDSGlobalConfigurationManagerDelegate, DNDSEventBehaviorResolverDataSource, DNDSLifetimeMonitorDataSource, DNDSLocationLifetimeMonitorDataSource, DNDSScheduleLifetimeMonitorDataSource, DNDSLifetimeMonitorDelegate, DNDSRemoteServiceProviderDelegate, DNDSRemoteAvailabilityServiceProviderDelegate, DNDSRemoteAppConfigurationServiceProviderDelegate, DNDSAssertionSyncManagerDataSource, DNDSAssertionSyncManagerDelegate, DNDSLegacyAssertionSyncManagerDataSource, DNDSSettingsSyncManagerDataSource, DNDSSettingsSyncManagerDelegate, DNDSScheduleManagerDataSource, DNDSSettingsManagerDelegate, DNDSPairedDeviceStateMonitorDelegate, DNDSModeConfigurationManagerDelegate, DNDSReachabilityDelegate, DNDSMeDeviceServiceListener, DNDSAppFocusConfigurationCoordinatorDelegate, DNDSSystemFocusConfigurationCoordinatorDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"DNDSCalendarEventLifetimeMonitor" _calendarEventLifetimeMonitor;
    @"DNDSScheduleLifetimeMonitor" _scheduleLifetimeMonitor;
    @"DNDSLocationLifetimeMonitor" _locationLifetimeMonitor;
    @"NSArray" _lifetimeMonitors;
    @"DNDSScheduleManager" _scheduleManager;
    @"DNDSAppFocusConfigurationCoordinator" _appFocusConfigurationCoordinator;
    @"DNDSSystemFocusConfigurationCoordinator" _systemFocusConfigurationCoordinator;
    @"DNDSAppForegroundTriggerManager" _appForegroundTriggerManager;
    @"DNDSAuxiliaryStateMonitor" _auxiliaryStateMonitor;
    @"DNDSBiomeDonationManager" _biomeDonationManager;
    @"DNDSDrivingTriggerManager" _drivingTriggerManager;
    @"DNDSGamingTriggerManager" _gamingTriggerManager;
    @"DNDSMindfulnessTriggerManager" _mindfulnessTriggerManager;
    @"DNDSSleepingTriggerManager" _sleepingTriggerManager;
    @"DNDSSmartTriggerManager" _smartTriggerManager;
    @"DNDSWorkoutTriggerManager" _workoutTriggerManager;
    @"DNDSMeDeviceService" _meDeviceService;
    @"DNDSStateProvider" _stateProvider;
    @"DNDSEventBehaviorResolver" _eventBehaviorResolver;
    @"DNDSRemoteServiceProvider" _serviceProvider;
    @"DNDSRemoteAvailabilityServiceProvider" _availabilityServiceProvider;
    @"DNDSRemoteAppConfigurationServiceProvider" _appConfigurationServiceProvider;
    @"<DNDSAssertionSyncManager>" _assertionSyncManager;
    @"<DNDSAssertionSyncManager>" _legacyAssertionSyncManager;
    @"<DNDSSettingsSyncManager>" _settingsSyncManager;
    @"DNDSSettingsManager" _settingsManager;
    @"IDSService" _idsLocalService;
    @"IDSService" _idsCloudService;
    @"DNDSPairedDeviceStateMonitor" _pairedDeviceStateMonitor;
    @"DNDSSyncEngine" _syncEngine;
    @"DNDSIDSSyncEngine" _idsSyncEngine;
    @"DNDSReachability" _reachability;
    @"<DNDSKeybagStateProviding>" _keybag;
    @"DNDSXPCEventStream" _eventStream;
    @"DNDSXPCEventPublisher" _focusConfigurationEventPublisher;
    @"FBSDisplayLayoutMonitor" _layoutMonitor;
    @"DNDSGlobalConfigurationStore" _globalConfigurationStore;
    @"DNDSGlobalConfigurationManager" _globalConfigurationManager;
    @"DNDSModeConfigurationsStore" _modeConfigurationsStore;
    @"DNDSPlaceholderModeManager" _placeholderModeManager;
    @"DNDSContactMonitor" _contactMonitor;
    @"DNDSAppInfoCache" _appInfoCache;
    @"DNDSAppConfigurationManager" _appConfigurationManager;
    @"DNDSUserAvailabilityCoordinator" _userAvailabilityCoordinator;
    @"STFocusStatusDomainPublisher" _focusStatusDomainPublisher;
    @"DNDSClientDetailsProvider" _clientDetailsProvider;
    @"DNDSModeAssertionManager" _modeAssertionManager;
    @"DNDSModeConfigurationManager" _modeConfigurationManager;
    @"DNDSMetricsManager" _metricsManager;
    Q _lockState;
    Q _lostModeState;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,V_lockState) lockState;
@property (TQ,V_lostModeState) lostModeState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSServer _queue_resume];
-[DNDSServer setLockState:];
-[DNDSServer lockState];
-[DNDSServer triggerManager:performModeAssertionUpdatesWithHandler:];
-[DNDSServer scheduleSettingsByModeIdentifierForScheduleLifetimeMonitor:];
-[DNDSServer remoteServiceProvider:scheduleSettingsWithError:];
-[DNDSServer keybagDidUnlockForTheFirstTime:];
-[DNDSServer remoteServiceProvider:getCloudSyncStateReturningError:];
-[DNDSServer remoteServiceProvider:setScheduleSettings:withError:];
-[DNDSServer triggerManager:invalidateModeAssertionWithUUID:reason:reasonOverride:clientIdentifier:error:];
-[DNDSServer globalConfigurationManager:didUpdatePreventAutoReplySetting:];
-[DNDSServer remoteServiceProvider:setSystemAction:forModeIdentifier:withError:];
-[DNDSServer _updateModeAssertionManagerAndRefreshLifetimesAndStateWithHandler:error:];
-[DNDSServer _setLostModeState:error:];
-[DNDSServer remoteServiceProvider:setPreventAutoReply:withError:];
-[DNDSServer _stateSystemSnapshot];
-[DNDSServer remoteServiceProvider:invalidateModeAssertionForClientIdentifier:reason:reasonOverride:details:error:];
-[DNDSServer syncManager:scheduleSettingsForModeIdentifier:];
-[DNDSServer sleepingModeForSleepingTriggerManager:];
-[DNDSServer meDeviceService:didReceiveMeDeviceStateUpdate:];
-[DNDSServer mindfulnessModeForMindfulnessTriggerManager:];
-[DNDSServer pairedDeviceStateMonitor:pairingChangedFromDevice:toDevice:];
-[DNDSServer pairedDeviceStateMonitor:cloudPairingChangedFromDevices:toDevices:];
-[DNDSServer _migrateDefaultDoNotDisturbModeIfNeeded];
-[DNDSServer locationTriggerConfigurationForLifetimeMonitor:];
-[DNDSServer remoteServiceProvider:availableModesReturningError:];
-[DNDSServer settingsManager:didReceiveUpdatedPhoneCallBypassSettings:];
-[DNDSServer scheduleSettingsForSyncManager:];
-[DNDSServer currentStateForLegacyAssertionSyncManager:];
-[DNDSServer remoteServiceProvider:setPairSyncPreferenceEnabled:withError:];
-[DNDSServer remoteServiceProvider:syncModeConfigurationsReturningError:];
-[DNDSServer _setDefaultScheduleTriggerWithScheduleSettings:];
-[DNDSServer settingsManager:didReceiveUpdatedSyncSettings:];
-[DNDSServer remoteServiceProvider:allowedModesForContactHandle:withError:];
-[DNDSServer remoteServiceProvider:getAppActionsForModeIdentifier:withError:];
-[DNDSServer globalConfigurationManager:didUpdateModesCanImpactAvailabilitySetting:];
-[DNDSServer workoutModeForWorkoutTriggerManager:];
-[DNDSServer globalConfigurationManager:didUpdatePhoneCallBypassSettings:];
-[DNDSServer isCloudSyncDisabledForSyncManager:];
-[DNDSServer remoteServiceProvider:didChangeFocusStatusSharingSettingForApplicationIdentifier:];
-[DNDSServer appFocusConfigurationCoordinator:didUpdateAppConfigurationContextForModeIdentifier:];
-[DNDSServer layoutIsLocked:];
-[DNDSServer pairedDevicesForSyncManager:];
-[DNDSServer _scheduleSettingsMatchingTrigger:];
-[DNDSServer lifetimeMonitor:lifetimeDidExpireForAssertionUUIDs:expirationDate:];
-[DNDSServer currentlyActivePairedDeviceForSyncManager:];
-[DNDSServer remoteServiceProvider:resolveBehaviorForEventDetails:clientDetails:date:error:];
-[DNDSServer eventBehaviorResolver:configurationForModeIdentifier:];
-[DNDSServer remoteServiceProvider:behaviorSettingsWithError:];
-[DNDSServer remoteServiceProvider:clearSystemConfigurationActionWithIdentifier:modeIdentifier:withError:];
-[DNDSServer remoteServiceProvider:getAppInfoForBundleIdentifier:withError:];
-[DNDSServer syncManager:prepareForSyncToDevices:];
-[DNDSServer remoteServiceProvider:getAppInfoForBundleIdentifiers:withError:];
-[DNDSServer modeConfigurationManager:didModifyExceptionsForContacts:forModeConfiguration:];
-[DNDSServer triggerManager:takeModeAssertionWithDetails:clientIdentifier:error:];
-[DNDSServer remoteServiceProvider:currentStateWithError:];
-[DNDSServer remoteServiceProvider:setAppConfigurationPredicate:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSServer resume];
-[DNDSServer _queue_handlePairedDeviceAndSyncSettingsChange];
-[DNDSServer _setScheduleTrigger:forModeConfigurationWithIdentifier:];
-[DNDSServer remoteServiceProvider:getAppConfigurationPredicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSServer modesSupportingSmartEntryForSmartTriggerManager:];
-[DNDSServer syncManager:performModeAssertionUpdatesWithHandler:];
-[DNDSServer lifetimeMonitor:registerTimerHandlerWithServiceIdentifier:handler:];
-[DNDSServer remoteServiceProvider:assertionWithClientIdentifer:error:];
-[DNDSServer syncManager:updateOutboundModeAssertion:];
-[DNDSServer remoteServiceProvider:silencedModesForContactHandle:withError:];
-[DNDSServer activeAssertionsDidChangeForLifetimeMonitor:];
-[DNDSServer setWorkoutTriggerEnabled:forWorkoutTriggerManager:];
-[DNDSServer remoteServiceProvider:invalidateAllModeAssertionsTakenBeforeDate:forReason:clientIdentifier:error:];
-[DNDSServer eventBehaviorResolver:bypassSettingsForClientIdentifier:];
-[DNDSServer _scheduleSettingsForModeConfigurations];
-[DNDSServer lostModeState];
-[DNDSServer settingsManager:didReceiveUpdatedScheduleSettings:];
-[DNDSServer _queue_updateScheduleManagerLifetimeMonitorsAndStateForReason:source:options:];
-[DNDSServer currentStateForEventBehaviorResolver:];
-[DNDSServer remoteServiceProvider:invalidateModeAssertionWithUUID:reason:reasonOverride:clientIdentifier:error:];
-[DNDSServer remoteServiceProvider:getSystemActionsForModeIdentifier:withError:];
-[DNDSServer remoteServiceProvider:getAccountFeatureSupportWithError:];
-[DNDSServer remoteServiceProvider:modeConfigurationForModeIdentifier:withError:];
-[DNDSServer remoteServiceProvider:setCloudSyncPreferenceEnabled:withError:];
-[DNDSServer modeConfigurationManager:didModifyAvailableMode:];
-[DNDSServer drivingModeForDrivingTriggerManager:];
-[DNDSServer remoteServiceProvider:clearAppActionWithIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSServer triggerManager:latestInvalidationWithClientIdentifer:error:];
-[DNDSServer remoteServiceProvider:getAppConfigurationTargetContentIdentifierPrefixesForModeIdentifier:withError:];
-[DNDSServer pairedCloudDevicesForSyncManager:];
-[DNDSServer remoteServiceProvider:modeConfigurationsWithError:];
-[DNDSServer syncManager:deviceForDeviceIdentifier:];
-[DNDSServer reachabilityChangedTo:];
-[DNDSServer remoteServiceProvider:removeModeConfigurationWithModeIdentifier:deletePlaceholder:withError:];
-[DNDSServer createWorkoutModeForWorkoutTriggerManager:];
-[DNDSServer remoteServiceProvider:getPairSyncStateReturningError:];
-[DNDSServer scheduleSettingsByModeIdentifierForScheduleManager:];
-[DNDSServer _allModes];
-[DNDSServer settingsManager:didReceiveUpdatedBehaviorSettings:];
-[DNDSServer remoteServiceProvider:publishStatusKitAvailabilityReturningError:];
-[DNDSServer _forceConfigurationSyncIfNeededWithUpdateResult:];
-[DNDSServer phoneCallBypassSettingsForSyncManager:];
-[DNDSServer remoteServiceProvider:allModesReturningError:];
-[DNDSServer remoteServiceProvider:setScreenIsShared:screenIsMirrored:withError:];
-[DNDSServer remoteServiceProvider:setModeConfiguration:withError:];
-[DNDSServer remoteAppConfigurationServiceProvider:getCurrentAppConfigurationForActionIdentifier:bundleIdentifier:withError:];
-[DNDSServer remoteServiceProvider:setAppConfigurationTargetContentIdentifierPrefix:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withError:];
-[DNDSServer remoteServiceProvider:allActiveModeAssertionsWithError:];
-[DNDSServer _invalidateModeAssertionForClientIdentifier:reason:reasonOverride:details:error:];
-[DNDSServer remoteServiceProvider:currentMeDeviceStateWithError:];
-[DNDSServer setLostModeState:];
-[DNDSServer modeConfigurationManager:didUpdateAvailableModes:];
-[DNDSServer remoteServiceProvider:takeModeAssertionWithDetails:clientIdentifier:error:];
-[DNDSServer _handleSignificantTimeChange];
-[DNDSServer _createDefaultModeForWorkoutTriggerIfNecessary];
-[DNDSServer eventBehaviorResolver:appPredicateForApplicationIdentifier:modeIdentifier:];
-[DNDSServer _queue_validateIDSSyncEngine];
-[DNDSServer remoteAppConfigurationServiceProvider:invalidateAppContextForActionIdentifier:bundleIdentifier:withError:];
-[DNDSServer eventBehaviorResolver:isAvailabilityActiveForBundleIdentifier:];
-[DNDSServer init];
-[DNDSServer _scheduleSettingsFromDefaultScheduleTrigger];
-[DNDSServer currentStateForSystemFocusConfigurationCoordinator:];
-[DNDSServer currentUILockStateForEventBehaviorResolver:];
-[DNDSServer remoteServiceProvider:setModesCanImpactAvailability:withError:];
-[DNDSServer remoteServiceProvider:clearSystemActionWithIdentifier:forModeIdentifier:withError:];
-[DNDSServer lifetimeMonitor:takeModeAssertionWithDetails:clientIdentifier:error:];
-[DNDSServer triggerManager:assertionsWithClientIdentifer:error:];
-[DNDSServer _setDimsLockScreenSetting:forModeConfigurationWithIdentifier:];
-[DNDSServer _queue_updateScheduleManagerLifetimeMonitorsAndStateForReason:source:];
-[DNDSServer syncManager:didReceiveUpdatedScheduleSettings:];
-[DNDSServer currentStateForAppFocusConfigurationCoordinator:];
-[DNDSServer remoteServiceProvider:getPreventAutoReplyReturningError:];
-[DNDSServer remoteServiceProvider:getModesCanImpactAvailabilityReturningError:];
-[DNDSServer setUILockState:error:];
-[DNDSServer remoteServiceProvider:latestInvalidationWithClientIdentifer:error:];
-[DNDSServer lifetimeMonitor:setTimer:];
-[DNDSServer remoteAvailabilityServiceProvider:isLocalUserAvailableForApplicationIdentifier:withError:];
-[DNDSServer appForegroundTriggerConfigurationForAppForegroundTriggerManager:];
-[DNDSServer _scheduleTriggerMatchingSettings:];
-[DNDSServer lifetimeMonitor:modeAssertionsWithLifetimeClass:];
-[DNDSServer gamingModeForGamingTriggerManager:];
-[DNDSServer _migrateBypassSettingsIfNeeded];
-[DNDSServer _activeDateIntervalForModeAssertion:currentlyActive:];
-[DNDSServer remoteServiceProvider:activeAssertionWithClientIdentifer:error:];
-[DNDSServer syncManager:didReceiveUpdatedPhoneCallBypassSettings:];
-[DNDSServer remoteServiceProvider:userAvailabilityInActiveModeForContactHandle:withError:];
-[DNDSServer remoteServiceProvider:setBehaviorSettings:withError:];
-[DNDSServer remoteServiceProvider:setAppAction:forApplicationIdentifier:modeIdentifier:withError:];

@end

@interface DNDSSettingsManager : NSObject <DNDSSyncSettingsProviderDelegate, DNDSSysdiagnoseDataProvider> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<DNDSBackingStore>" _backingStore;
    @"CNContactStore" _contactStore;
    @"DNDSSyncSettingsProvider" _syncSettingsProvider;
    @"<DNDSSettingsManagerDelegate>" _delegate;
}

@property (T@"<DNDSSettingsManagerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,D,N) sysdiagnoseDataIdentifier;

/* instance methods */
-[DNDSSettingsManager pairedDeviceDidChange];
-[DNDSSettingsManager sysdiagnoseDataIdentifier];
-[DNDSSettingsManager sysdiagnoseDataForDate:redacted:];
-[DNDSSettingsManager setPairSyncEnabled:];
-[DNDSSettingsManager setDelegate:];
-[DNDSSettingsManager setScheduleSettings:withError:];
-[DNDSSettingsManager syncSettingsProvider:didReceiveUpdatedSyncSettings:];
-[DNDSSettingsManager scheduleSettingsWithError:];
-[DNDSSettingsManager delegate];
-[DNDSSettingsManager initWithBackingStore:contactStore:];
-[DNDSSettingsManager behaviorSettingsWithError:];
-[DNDSSettingsManager syncSettingsWithError:];
-[DNDSSettingsManager _saveConfiguration:forModeIdentifier:error:];
-[DNDSSettingsManager setBehaviorSettings:withError:];
-[DNDSSettingsManager _saveBehaviorSettings:scheduleSettings:error:];
-[DNDSSettingsManager phoneCallBypassSettingsWithError:];
-[DNDSSettingsManager _writeSettingsRecord:error:];
-[DNDSSettingsManager fallbackConfiguration];
-[DNDSSettingsManager _readSettingsReturningError:];
-[DNDSSettingsManager dealloc];

@end

@interface DNDSSettingsRecord : NSObject <NSCopying, NSMutableCopying, DNDSBackingStoreRecord> {
    /* instance variables */
    @"DNDSBehaviorSettingsRecord" _behaviorSettings;
    @"DNDSBypassSettingsRecord" _phoneCallBypassSettings;
    @"DNDSScheduleSettingsRecord" _scheduleSettings;
    @"DNDSConfigurationsRecord" _configurations;
}

@property (T@"DNDSBehaviorSettingsRecord",R,C,N,V_behaviorSettings) behaviorSettings;
@property (T@"DNDSBypassSettingsRecord",R,C,N,V_phoneCallBypassSettings) phoneCallBypassSettings;
@property (T@"DNDSScheduleSettingsRecord",R,C,N,V_scheduleSettings) scheduleSettings;
@property (T@"DNDSConfigurationsRecord",R,C,N,V_configurations) configurations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSSettingsRecord backingStoreWithFileURL:];
+[DNDSSettingsRecord newWithDictionaryRepresentation:context:];
+[DNDSSettingsRecord migrateDictionaryRepresentation:fromVersionNumber:toVersionNumber:];
+[DNDSSettingsRecord recordWithEncodedInfo:error:];

/* instance methods */
-[DNDSSettingsRecord dictionaryRepresentationWithContext:];
-[DNDSSettingsRecord description];
-[DNDSSettingsRecord mutableCopyWithZone:];
-[DNDSSettingsRecord phoneCallBypassSettings];
-[DNDSSettingsRecord _initWithRecord:];
-[DNDSSettingsRecord hash];
-[DNDSSettingsRecord isEqual:];
-[DNDSSettingsRecord copyWithZone:];
-[DNDSSettingsRecord init];
-[DNDSSettingsRecord configurations];
-[DNDSSettingsRecord _initWithBehaviorSettings:phoneCallBypassSettings:scheduleSettings:configurations:];
-[DNDSSettingsRecord behaviorSettings];
-[DNDSSettingsRecord scheduleSettings];

@end

@interface DNDSSleepingTriggerManager : NSObject <DNDSBiomeTriggerManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _biomeQueue;
    @"NSMutableDictionary" _sinks;
    @"<DNDSSleepingTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>" _dataSource;
}

@property (T@"<DNDSSleepingTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSSleepingTriggerManager refresh];
-[DNDSSleepingTriggerManager setDataSource:];
-[DNDSSleepingTriggerManager _featureEnabled];
-[DNDSSleepingTriggerManager _refreshWithMode:event:];
-[DNDSSleepingTriggerManager dataSource];
-[DNDSSleepingTriggerManager init];
-[DNDSSleepingTriggerManager _configureSleepingTriggerWithMode:];

@end

@interface DNDSSmartTriggerManager : NSObject <DNDSBiomeTriggerManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _biomeQueue;
    @"NSMutableDictionary" _sinks;
    @"<DNDSSmartTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>" _dataSource;
}

@property (T@"<DNDSSmartTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSSmartTriggerManager refresh];
-[DNDSSmartTriggerManager _configureSmartTriggerWithSupportedModes:];
-[DNDSSmartTriggerManager setDataSource:];
-[DNDSSmartTriggerManager _refreshWithSupportedModes:event:];
-[DNDSSmartTriggerManager _refreshIfNeccessaryForEvent:];
-[DNDSSmartTriggerManager dataSource];
-[DNDSSmartTriggerManager init];

@end

@interface DNDSStateProvider : NSObject <DNDSStateProviding> {
    /* instance variables */
    @"DNDSModeConfigurationManager" _modeConfigurationManager;
    @"DNDSStateProviderSystemSnapshot" _lastSystemSnapshot;
    @"DNDState" _lastCalculatedState;
}

@property (T@"DNDSStateProviderSystemSnapshot",C,V_lastSystemSnapshot) lastSystemSnapshot;
@property (T@"DNDState",C,V_lastCalculatedState) lastCalculatedState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSStateProvider setLastSystemSnapshot:];
-[DNDSStateProvider recalculateStateForSnapshot:];
-[DNDSStateProvider lastSystemSnapshot];
-[DNDSStateProvider setLastCalculatedState:];
-[DNDSStateProvider initWithModeConfigurationManager:];
-[DNDSStateProvider lastCalculatedState];

@end

@interface DNDSStateProviderSystemSnapshot : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSArray" _assertions;
    @"NSArray" _activeAssertionUUIDs;
    @"NSDictionary" _activeDateIntervalByAssertionUUID;
    Q _interruptionBehaviorSetting;
    Q _lostModeState;
    @"NSDate" _lastUpdate;
}

@property (T@"NSArray",R,C,N,V_assertions) assertions;
@property (T@"NSArray",R,C,N,V_activeAssertionUUIDs) activeAssertionUUIDs;
@property (T@"NSDictionary",R,C,N,V_activeDateIntervalByAssertionUUID) activeDateIntervalByAssertionUUID;
@property (TQ,R,N,V_interruptionBehaviorSetting) interruptionBehaviorSetting;
@property (TQ,R,N,V_lostModeState) lostModeState;
@property (T@"NSDate",R,C,N,V_lastUpdate) lastUpdate;

/* instance methods */
-[DNDSStateProviderSystemSnapshot activeAssertionUUIDs];
-[DNDSStateProviderSystemSnapshot lastUpdate];
-[DNDSStateProviderSystemSnapshot description];
-[DNDSStateProviderSystemSnapshot _initWithSnapshot:];
-[DNDSStateProviderSystemSnapshot mutableCopyWithZone:];
-[DNDSStateProviderSystemSnapshot activeDateIntervalByAssertionUUID];
-[DNDSStateProviderSystemSnapshot _initWithAssertions:activeAssertionUUIDs:activeDateIntervalByAssertionUUID:interruptionBehaviorSetting:lostModeState:lastUpdate:];
-[DNDSStateProviderSystemSnapshot interruptionBehaviorSetting];
-[DNDSStateProviderSystemSnapshot lostModeState];
-[DNDSStateProviderSystemSnapshot assertions];
-[DNDSStateProviderSystemSnapshot hash];
-[DNDSStateProviderSystemSnapshot isEqual:];
-[DNDSStateProviderSystemSnapshot copyWithZone:];
-[DNDSStateProviderSystemSnapshot init];

@end

@interface DNDSSyncEngine : NSObject <DNDSKeybagStateObserver, DNDSSysdiagnoseDataProvider, CKSyncEngineDataSource> {
    /* instance variables */
    @"<DNDSSyncEngineMetadataStoring>" _store;
    @"<DNDSSyncEngineSynchronizing>" _syncEngine;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"NSObject<OS_dispatch_queue>" _syncEngineQueue;
    @"NSObject<OS_dispatch_source>" _accountUpdateSource;
    @"NSMapTable" _sourcesByZoneName;
    @"<DNDSSyncEngineMetadataStoring>" _metadataStore;
    @"<DNDSSyncEngineLastChanceDataStoring>" _lastChanceStore;
    {?="syncEnabled"B"featureEnabled"B"accountAvailable"B"encryptionAvailable"B"supportedDevice"B"testing"B} _state;
    B _allowSyncEngineCreation;
    @"CKContainer" _container;
    @"<DNDSKeybagStateProviding>" _keybag;
}

@property (TB,N,GisSyncPreferenceEnabled) syncPreferenceEnabled;
@property (TB,R,N,GisSyncEnabled) syncEnabled;
@property (TB,R,N,GisSyncAvailable) syncAvailable;
@property (TQ,R,N) cloudSyncState;
@property (TB,R,N) hasLocalChanges;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,N) sysdiagnoseDataIdentifier;

/* class methods */
+[DNDSSyncEngine sharedInstance];

/* instance methods */
-[DNDSSyncEngine addRecordIDsToSave:recordIDsToDelete:];
-[DNDSSyncEngine pairedDeviceDidChange];
-[DNDSSyncEngine sendChangesWithCompletionHandler:];
-[DNDSSyncEngine syncEngine:recordToSaveForRecordID:];
-[DNDSSyncEngine addRecordZonesToSave:recordZoneIDsToDelete:];
-[DNDSSyncEngine setTesting:];
-[DNDSSyncEngine removeZoneWithID:];
-[DNDSSyncEngine initWithMetadataStore:lastChanceDataStore:syncEngine:keybag:syncEnabled:];
-[DNDSSyncEngine _lock_isSyncEnabled];
-[DNDSSyncEngine sysdiagnoseDataIdentifier];
-[DNDSSyncEngine isSyncAvailable];
-[DNDSSyncEngine syncEngine:didUpdateMetadata:];
-[DNDSSyncEngine _fetchAccountStateWithCompletionHandler:];
-[DNDSSyncEngine purgeZoneWithID:];
-[DNDSSyncEngine keybagDidUnlockForTheFirstTime:];
-[DNDSSyncEngine sysdiagnoseDataForDate:redacted:];
-[DNDSSyncEngine _syncEngineQueue_updateAccountWithSyncEnabledState:];
-[DNDSSyncEngine _initialSyncForDataSource:withZoneName:];
-[DNDSSyncEngine _initialSyncForDataSources];
-[DNDSSyncEngine _lock_setCurrentUserRecordID:];
-[DNDSSyncEngine _lock_syncEngine];
-[DNDSSyncEngine handleFetchedRecord:];
-[DNDSSyncEngine syncEngine:didDeleteRecordWithID:];
-[DNDSSyncEngine syncEngine:recordWithIDWasDeleted:recordType:];
-[DNDSSyncEngine syncEngine:didSaveRecord:];
-[DNDSSyncEngine hasLocalChanges];
-[DNDSSyncEngine syncEngine:zoneWithIDWasPurged:];
-[DNDSSyncEngine _zoneIDForRecord:];
-[DNDSSyncEngine _retryLastChanceRecordsForDataSource:withZoneName:];
-[DNDSSyncEngine _lock_dataSourceForZoneID:];
-[DNDSSyncEngine _lock_purgeData];
-[DNDSSyncEngine _cloudKitAccountChanged:];
-[DNDSSyncEngine cloudSyncState];
-[DNDSSyncEngine _lock_dataSources];
-[DNDSSyncEngine setSyncPreferenceEnabled:];
-[DNDSSyncEngine _lock_currentUserRecordID];
-[DNDSSyncEngine _lock_isSyncPreferenceEnabled];
-[DNDSSyncEngine _lock_destroySyncEngine];
-[DNDSSyncEngine syncEngine:zoneWithIDWasDeleted:];
-[DNDSSyncEngine syncEngine:failedToSaveRecord:error:];
-[DNDSSyncEngine syncEngine:shouldFetchChangesForZoneID:];
-[DNDSSyncEngine _lock_dataSourceForRecord:];
-[DNDSSyncEngine isSyncPreferenceEnabled];
-[DNDSSyncEngine syncEngine:failedToDeleteRecordWithID:error:];
-[DNDSSyncEngine initWithMetadataStore:lastChanceDataStore:keybag:syncEnabled:];
-[DNDSSyncEngine lastChanceRecordForRecordID:];
-[DNDSSyncEngine _lock_encryptionAvailable];
-[DNDSSyncEngine _updateAccountWithSyncEnabledState:];
-[DNDSSyncEngine _retryLastChanceRecords];
-[DNDSSyncEngine syncEngine:didFetchRecord:];
-[DNDSSyncEngine fetchChanges:withCompletionHandler:];
-[DNDSSyncEngine _lock_isSyncAvailable];
-[DNDSSyncEngine _lock_setEncryptionAvailable:];
-[DNDSSyncEngine _lock_setCurrentAccountStatus:];
-[DNDSSyncEngine handleDeletedRecordID:];
-[DNDSSyncEngine _purgeDataFromDataSources];
-[DNDSSyncEngine setDataSource:forZoneName:];
-[DNDSSyncEngine sync:withCompletionHandler:];
-[DNDSSyncEngine _handleAccountFetchWithUpdatedUserRecordID:updatedAccountStatus:updatedEncryptionAvailable:updatedSyncEnabled:];
-[DNDSSyncEngine _updateAccountWithCurrentSyncEnabledState];
-[DNDSSyncEngine _migrateOldStoresWithSyncEnabledState:];
-[DNDSSyncEngine isSyncEnabled];
-[DNDSSyncEngine _lock_currentAccountStatus];

@end

@interface DNDSSyncEngineLastChanceDataStore : NSObject <DNDSSyncEngineLastChanceDataStoring> {
    /* instance variables */
    @"NSMutableDictionary" _queue_recordsByID;
    @"NSURL" _url;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (T@"NSDictionary",R,C,N) records;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSSyncEngineLastChanceDataStore addRecord:];
-[DNDSSyncEngineLastChanceDataStore purge];
-[DNDSSyncEngineLastChanceDataStore records];
-[DNDSSyncEngineLastChanceDataStore removeRecordWithID:];
-[DNDSSyncEngineLastChanceDataStore _decodeRecordFromData:];
-[DNDSSyncEngineLastChanceDataStore _encodedDataFromRecord:];
-[DNDSSyncEngineLastChanceDataStore recordWithID:];
-[DNDSSyncEngineLastChanceDataStore removeRecordsWithZoneID:];
-[DNDSSyncEngineLastChanceDataStore _queue_read];
-[DNDSSyncEngineLastChanceDataStore _queue_write];
-[DNDSSyncEngineLastChanceDataStore recordsWithZoneID:];
-[DNDSSyncEngineLastChanceDataStore init];
-[DNDSSyncEngineLastChanceDataStore initWithURL:];

@end

@interface DNDSSyncEngineMetadataStore : NSObject <DNDSSyncEngineMetadataStoring> {
    /* instance variables */
    @"NSData" _metadata;
    @"NSMutableDictionary" _systemFieldsByRecordID;
    @"NSURL" _url;
    @"NSString" _userRecordID;
    q _accountStatus;
    B _encryptionAvailable;
    @"NSMutableSet" _zoneNames;
}

@property (T@"NSData",C,N) metadata;
@property (T@"NSString",C,N) userRecordID;
@property (Tq,N) accountStatus;
@property (TB,N,GisEncryptionAvailable) encryptionAvailable;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSSyncEngineMetadataStore addRecord:];
-[DNDSSyncEngineMetadataStore purge];
-[DNDSSyncEngineMetadataStore accountStatus];
-[DNDSSyncEngineMetadataStore setUserRecordID:];
-[DNDSSyncEngineMetadataStore removeRecordWithID:];
-[DNDSSyncEngineMetadataStore setMetadata:];
-[DNDSSyncEngineMetadataStore setAccountStatus:];
-[DNDSSyncEngineMetadataStore _encodedRecordIDFromRecordID:];
-[DNDSSyncEngineMetadataStore zoneNames];
-[DNDSSyncEngineMetadataStore _decodeRecordIDFromData:];
-[DNDSSyncEngineMetadataStore addZoneName:];
-[DNDSSyncEngineMetadataStore _removeSystemFieldsForRecordID:];
-[DNDSSyncEngineMetadataStore removeZoneName:];
-[DNDSSyncEngineMetadataStore recordWithID:];
-[DNDSSyncEngineMetadataStore _read];
-[DNDSSyncEngineMetadataStore removeRecordsWithZoneID:];
-[DNDSSyncEngineMetadataStore userRecordID];
-[DNDSSyncEngineMetadataStore metadata];
-[DNDSSyncEngineMetadataStore _updateSystemFieldsForRecord:];
-[DNDSSyncEngineMetadataStore isEncryptionAvailable];
-[DNDSSyncEngineMetadataStore init];
-[DNDSSyncEngineMetadataStore setEncryptionAvailable:];
-[DNDSSyncEngineMetadataStore recordIDsWithZoneID:];
-[DNDSSyncEngineMetadataStore initWithURL:];
-[DNDSSyncEngineMetadataStore _encodedSystemFieldsFromRecord:];
-[DNDSSyncEngineMetadataStore _write];

@end

@interface DNDSSyncSettings : NSObject <NSMutableCopying, NSCopying> {
    /* instance variables */
    B _pairSyncEnabled;
    B _cloudSyncEnabled;
}

@property (TB,R,N,GisPairSyncEnabled,V_pairSyncEnabled) pairSyncEnabled;
@property (TB,R,N,GisCloudSyncEnabled,V_cloudSyncEnabled) cloudSyncEnabled;

/* instance methods */
-[DNDSSyncSettings initWithPairSyncEnabled:cloudSyncEnabled:];
-[DNDSSyncSettings description];
-[DNDSSyncSettings mutableCopyWithZone:];
-[DNDSSyncSettings isPairSyncEnabled];
-[DNDSSyncSettings isCloudSyncEnabled];
-[DNDSSyncSettings hash];
-[DNDSSyncSettings isEqual:];
-[DNDSSyncSettings copyWithZone:];

@end

@interface DNDSSyncSettingsProvider : NSObject {
    /* instance variables */
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"NPSDomainAccessor" _accessor;
    B _initialized;
    @"DNDSSyncSettings" _syncSettings;
    @"<DNDSSyncSettingsProviderDelegate>" _delegate;
}

@property (T@"DNDSSyncSettings",C,V_syncSettings) syncSettings;
@property (T@"<DNDSSyncSettingsProviderDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[DNDSSyncSettingsProvider pairedDeviceDidChange];
-[DNDSSyncSettingsProvider _updatePairSyncPreferences];
-[DNDSSyncSettingsProvider _lock_accessor];
-[DNDSSyncSettingsProvider setSyncSettings:];
-[DNDSSyncSettingsProvider _lock_updateSyncSettingsIfNewSettingsDiffer:];
-[DNDSSyncSettingsProvider _isCloudSyncPreferenceEnabled];
-[DNDSSyncSettingsProvider setPairSyncEnabled:];
-[DNDSSyncSettingsProvider setDelegate:];
-[DNDSSyncSettingsProvider _lock_isCloudSyncPreferenceEnabled];
-[DNDSSyncSettingsProvider delegate];
-[DNDSSyncSettingsProvider observeValueForKeyPath:ofObject:change:context:];
-[DNDSSyncSettingsProvider _lock_updatePairSyncPreferences];
-[DNDSSyncSettingsProvider _lock_isPairSyncPreferenceEnabled];
-[DNDSSyncSettingsProvider _updateCloudSyncPreferences];
-[DNDSSyncSettingsProvider _lock_setCompanionCloudSyncPreferenceEnabled:];
-[DNDSSyncSettingsProvider _beginMonitoringForChanges];
-[DNDSSyncSettingsProvider _endMonitoringForChanges];
-[DNDSSyncSettingsProvider init];
-[DNDSSyncSettingsProvider dealloc];
-[DNDSSyncSettingsProvider syncSettings];
-[DNDSSyncSettingsProvider _lock_updateCompanionCloudSyncPreference];

@end

@interface DNDSSystemFocusConfigurationCoordinator : NSObject <WFShojiSystemActionsRunnerClientDelegate, DNDSAppConfigurationManagerDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _workQueue;
    @"DNDSAppConfigurationManager" _appConfigurationManager;
    @"NSMapTable" _clientToModeIdentifier;
    @"<DNDSSystemFocusConfigurationCoordinatorDelegate>" _delegate;
}

@property (T@"<DNDSSystemFocusConfigurationCoordinatorDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSSystemFocusConfigurationCoordinator _executeAction:];
-[DNDSSystemFocusConfigurationCoordinator setDelegate:];
-[DNDSSystemFocusConfigurationCoordinator _currentModeIdentifier];
-[DNDSSystemFocusConfigurationCoordinator delegate];
-[DNDSSystemFocusConfigurationCoordinator workflowRunnerClient:didFinishRunningAction:withReverseAction:];
-[DNDSSystemFocusConfigurationCoordinator handleStateUpdate:];
-[DNDSSystemFocusConfigurationCoordinator initWithAppConfigurationManager:];
-[DNDSSystemFocusConfigurationCoordinator appConfigurationManager:didSetSystemAction:modeIdentifier:];
-[DNDSSystemFocusConfigurationCoordinator appConfigurationManager:didClearSystemActionsInModeIdentifiers:];
-[DNDSSystemFocusConfigurationCoordinator appConfigurationManager:didClearSystemAction:modeIdentifier:];

@end

@interface DNDSUntilExitLocationLifetimeMonitor : NSObject <DNDSLifetimeMonitor, CLLocationManagerDelegate> {
    /* instance variables */
    @"CLRegion" _currentRegion;
    B _regionEntered;
    B _hasActiveLifetimes;
    @"DNDSUntilExitRegionStore" _store;
    @"<DNDSBackingStore>" _backingStore;
    @"<DNDSAggregateLocationLifetimeMonitor>" _aggregateMonitor;
    @"NSArray" _activeLifetimeAssertionUUIDs;
    @"<DNDSLifetimeMonitorDataSource>" _dataSource;
    @"<DNDSLifetimeMonitorDelegate>" _delegate;
}

@property (T@"<DNDSAggregateLocationLifetimeMonitor>",W,N,V_aggregateMonitor) aggregateMonitor;
@property (TB,R,N) hasCurrentRegion;
@property (T@"NSArray",R,C,N,V_activeLifetimeAssertionUUIDs) activeLifetimeAssertionUUIDs;
@property (T@"<DNDSLifetimeMonitorDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<DNDSLifetimeMonitorDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSUntilExitLocationLifetimeMonitor locationManager:didDetermineState:forRegion:];
-[DNDSUntilExitLocationLifetimeMonitor _queue_sendExpiryEventForAllLocationAssertions];
-[DNDSUntilExitLocationLifetimeMonitor _queue_refreshMonitor];
-[DNDSUntilExitLocationLifetimeMonitor locationManager:didFailWithError:];
-[DNDSUntilExitLocationLifetimeMonitor _loadDataFromBackingStore];
-[DNDSUntilExitLocationLifetimeMonitor setDataSource:];
-[DNDSUntilExitLocationLifetimeMonitor setAggregateMonitor:];
-[DNDSUntilExitLocationLifetimeMonitor _saveDataToBackingStoreWithError:];
-[DNDSUntilExitLocationLifetimeMonitor setDelegate:];
-[DNDSUntilExitLocationLifetimeMonitor hasCurrentRegion];
-[DNDSUntilExitLocationLifetimeMonitor _queue_beginMonitoringCurrentLocation];
-[DNDSUntilExitLocationLifetimeMonitor activeLifetimeAssertionUUIDs];
-[DNDSUntilExitLocationLifetimeMonitor delegate];
-[DNDSUntilExitLocationLifetimeMonitor initWithAggregateMonitor:];
-[DNDSUntilExitLocationLifetimeMonitor aggregateMonitor];
-[DNDSUntilExitLocationLifetimeMonitor locationManager:didUpdateLocations:];
-[DNDSUntilExitLocationLifetimeMonitor dataSource];
-[DNDSUntilExitLocationLifetimeMonitor _queue_stopMonitoringCurrentLocation];
-[DNDSUntilExitLocationLifetimeMonitor refreshMonitorForDate:];
-[DNDSUntilExitLocationLifetimeMonitor _queue_geofenceLocation:];
-[DNDSUntilExitLocationLifetimeMonitor locationManager:monitoringDidFailForRegion:withError:];
-[DNDSUntilExitLocationLifetimeMonitor _queue_geofenceRegion:];

@end

@interface DNDSUntilExitRegionStore : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSArray" _activeLifetimeAssertionUUIDs;
    @"CLRegion" _currentRegion;
    @"NSNumber" _hasActiveLifetimes;
    @"NSNumber" _regionEntered;
}

@property (T@"NSArray",R,C,N,V_activeLifetimeAssertionUUIDs) activeLifetimeAssertionUUIDs;
@property (T@"CLRegion",R,C,N,V_currentRegion) currentRegion;
@property (T@"NSNumber",R,C,N,V_regionEntered) regionEntered;
@property (T@"NSNumber",R,C,N,V_hasActiveLifetimes) hasActiveLifetimes;

/* class methods */
+[DNDSUntilExitRegionStore newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDSUntilExitRegionStore dictionaryRepresentationWithContext:];
-[DNDSUntilExitRegionStore currentRegion];
-[DNDSUntilExitRegionStore description];
-[DNDSUntilExitRegionStore _initWithStore:];
-[DNDSUntilExitRegionStore regionEntered];
-[DNDSUntilExitRegionStore mutableCopyWithZone:];
-[DNDSUntilExitRegionStore activeLifetimeAssertionUUIDs];
-[DNDSUntilExitRegionStore hash];
-[DNDSUntilExitRegionStore isEqual:];
-[DNDSUntilExitRegionStore copyWithZone:];
-[DNDSUntilExitRegionStore init];
-[DNDSUntilExitRegionStore _initWithActiveLifetimeAssertionUUIDs:currentRegion:regionEntered:];
-[DNDSUntilExitRegionStore hasActiveLifetimes];

@end

@interface DNDSUserAvailabilityCoordinator : NSObject {
    /* instance variables */
    B _active;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _extensionLaunchQueue;
    @"<DNDSModeConfigurationProviding>" _configurationProvider;
    @"<DNDSStateProviding>" _stateProvider;
    @"<DNDSUserAvailabilityTCCProviding>" _tccProvider;
    @"SKStatusPublishingService" _statusService;
}

/* instance methods */
-[DNDSUserAvailabilityCoordinator _publishStatusKitCurrentAvailabilityForced:override:completionHandler:];
-[DNDSUserAvailabilityCoordinator _isTCCUserAvailabilityGrantedForMessages];
-[DNDSUserAvailabilityCoordinator isLocalUserAvailableForApplicationIdentifier:withError:];
-[DNDSUserAvailabilityCoordinator resumeUpdatingInvitationsForContacts:completionHandler:];
-[DNDSUserAvailabilityCoordinator _queue_updateAvailabilityKit:fromConfiguration:toConfiguration:completionHandler:];
-[DNDSUserAvailabilityCoordinator suspend];
-[DNDSUserAvailabilityCoordinator _isLocalUserAvailableForAppId:modeIdentifier:withError:];
-[DNDSUserAvailabilityCoordinator userAvailabilityInActiveModeForContactHandle:withError:];
-[DNDSUserAvailabilityCoordinator _publishStatusKitAvailability:activityIdentifier:local:scheduled:date:forced:completion:];
-[DNDSUserAvailabilityCoordinator exceptionalModesForContactHandle:withError:];
-[DNDSUserAvailabilityCoordinator _queue_didAppAvailabilityChangeForApplicationIdentifier:fromConfiguration:toConfiguration:];
-[DNDSUserAvailabilityCoordinator _queue_notifyIntentExtensionsOfUserAvailability:availabilityOverride:applicationIdentifiers:completionHandler:];
-[DNDSUserAvailabilityCoordinator resume];
-[DNDSUserAvailabilityCoordinator initWithConfigurationProvider:stateProvider:];
-[DNDSUserAvailabilityCoordinator silencedModesForContactHandle:withError:];
-[DNDSUserAvailabilityCoordinator allowedModesForContactHandle:withError:];
-[DNDSUserAvailabilityCoordinator sendStatusKitInvitationsForContacts:completionHandler:];
-[DNDSUserAvailabilityCoordinator suspendWithOverrideSetting:completionHandler:];
-[DNDSUserAvailabilityCoordinator _isLocalUserAvailableForMessagesWithModeIdentifier:withError:];
-[DNDSUserAvailabilityCoordinator publishStatusKitAvailabilityReturningError:];
-[DNDSUserAvailabilityCoordinator coordinateUserAvailability:fromConfiguration:toConfiguration:completionHandler:];
-[DNDSUserAvailabilityCoordinator sendStatusKitInvitationsForContacts:forceAvailabilityPublish:completionHandler:];
-[DNDSUserAvailabilityCoordinator coordinateUserAvailabilityUpdateForApplicationIdentifier:forced:completionHandler:];
-[DNDSUserAvailabilityCoordinator _queue_notifyIntentExtensionsOfUserAvailability:applicationIdentifiers:completionHandler:];
-[DNDSUserAvailabilityCoordinator _entitlementRecordForApplicationRecord:];
-[DNDSUserAvailabilityCoordinator initWithConfigurationProvider:stateProvider:userAvailabilityTCCProvider:];
-[DNDSUserAvailabilityCoordinator isTCCUserAvailabilityGrantedForBundleId:];

@end

@interface DNDSUserAvailabilityIntentLauncher : NSObject {
    /* instance variables */
    @"INCExtensionConnection" _connection;
    @"LSApplicationRecord" _applicationRecord;
    B _available;
    {atomic_flag="_Value"AB} _completionFiredFlag;
}

/* instance methods */
-[DNDSUserAvailabilityIntentLauncher _cleanupWithError:completion:];
-[DNDSUserAvailabilityIntentLauncher initWithApplicationRecord:available:];
-[DNDSUserAvailabilityIntentLauncher launchIntentExtensionWithCompletion:];

@end

@interface DNDSUserAvailabilityPublishResult : NSObject {
    /* instance variables */
    @"NSString" _identifier;
    @"AKAvailability" _availability;
}

@property (T@"NSString",R,C,V_identifier) identifier;
@property (T@"AKAvailability",R,C,V_availability) availability;

/* instance methods */
-[DNDSUserAvailabilityPublishResult availability];
-[DNDSUserAvailabilityPublishResult hash];
-[DNDSUserAvailabilityPublishResult isEqual:];
-[DNDSUserAvailabilityPublishResult identifier];
-[DNDSUserAvailabilityPublishResult initWithIdentifier:availability:];

@end

@interface DNDSWeeklyHeartbeatMetricsRecord : DNDSHeartbeatMetricsRecord

@end

@interface DNDSWorkloop : NSObject

/* class methods */
+[DNDSWorkloop serialQueueTargetingSharedWorkloop:];
+[DNDSWorkloop sharedDaemonWorkloop];

@end

@interface DNDSWorkoutTriggerManager : NSObject <DNDSBiomeTriggerManager> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _biomeQueue;
    @"NSMutableDictionary" _sinks;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"NPSDomainAccessor" _accessor;
    @"NPSManager" _npsManager;
    @"NSObject<OS_dispatch_queue>" _npsQueue;
    @"<DNDSWorkoutTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>" _dataSource;
}

@property (T@"<DNDSWorkoutTriggerManagerDataSource><DNDSBiomeTriggerManagerDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDSWorkoutTriggerManager refresh];
-[DNDSWorkoutTriggerManager pairedDeviceDidChange];
-[DNDSWorkoutTriggerManager _accessor];
-[DNDSWorkoutTriggerManager setDataSource:];
-[DNDSWorkoutTriggerManager _updateNanoPreferencesForRefreshWithModeConfiguration:];
-[DNDSWorkoutTriggerManager _migrateWorkoutDNDNanoPreference];
-[DNDSWorkoutTriggerManager _isWorkoutTriggerEnabledForModeConfiguration:];
-[DNDSWorkoutTriggerManager _refreshWithMode:event:];
-[DNDSWorkoutTriggerManager _refreshForNanoPreferenceChange];
-[DNDSWorkoutTriggerManager _isWorkoutDNDNanoPreferenceEnabled];
-[DNDSWorkoutTriggerManager dataSource];
-[DNDSWorkoutTriggerManager _refreshMigratingIfNecessary];
-[DNDSWorkoutTriggerManager _npsQueue_refreshForNanoPreferenceChange];
-[DNDSWorkoutTriggerManager _configureWorkoutTriggerWithMode:];
-[DNDSWorkoutTriggerManager init];
-[DNDSWorkoutTriggerManager _refresh];
-[DNDSWorkoutTriggerManager _assertionIdentifierForHealthKitWorkoutEvent:];
-[DNDSWorkoutTriggerManager dealloc];
-[DNDSWorkoutTriggerManager refreshMigratingIfNecessary];
-[DNDSWorkoutTriggerManager _setWorkoutDNDNanoPreferenceEnabled:];

@end

@interface DNDSXPCEventInterface : NSObject

/* class methods */
+[DNDSXPCEventInterface sharedInstance];

/* instance methods */
-[DNDSXPCEventInterface setEvent:forKey:onStream:];
-[DNDSXPCEventInterface registerForStream:queue:handler:];

@end

@interface DNDSXPCEventPublisher : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_xpc_event_publisher>" _publisher;
    @"NSMutableArray" _pendingEvents;
    @"NSMutableDictionary" _subscribers;
    r* _requiredEntitlement;
}

/* instance methods */
-[DNDSXPCEventPublisher broadcastEvent:];
-[DNDSXPCEventPublisher initWithStream:];
-[DNDSXPCEventPublisher _queue_addSubscriberForToken:descriptor:];
-[DNDSXPCEventPublisher _handleEventAction:token:descriptor:];
-[DNDSXPCEventPublisher _queue_removeSubscriberForToken:];
-[DNDSXPCEventPublisher _queue_sendEventWithXPCObject:];
-[DNDSXPCEventPublisher _queue_sendPendingEvents];

@end

@interface DNDSXPCEventStream : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _timerHandlersByToken;
    @"NSObject<OS_dispatch_queue>" _queue;
}

/* instance methods */
-[DNDSXPCEventStream setTimer:];
-[DNDSXPCEventStream registerTimerHandlerWithServiceIdentifier:handler:];
-[DNDSXPCEventStream start];
-[DNDSXPCEventStream init];

@end

@interface DNDSXPCTimer : NSObject {
    /* instance variables */
    B _userVisible;
    @"NSDate" _date;
    @"NSString" _serviceIdentifier;
}

@property (T@"NSDate",C,N,V_date) date;
@property (T@"NSString",C,N,V_serviceIdentifier) serviceIdentifier;
@property (TB,N,GisUserVisible,V_userVisible) userVisible;

/* instance methods */
-[DNDSXPCTimer isUserVisible];
-[DNDSXPCTimer setUserVisible:];
-[DNDSXPCTimer date];
-[DNDSXPCTimer serviceIdentifier];
-[DNDSXPCTimer setServiceIdentifier:];
-[DNDSXPCTimer initWithFireDate:serviceIdentifier:userVisible:];
-[DNDSXPCTimer setDate:];

@end

@interface DNDSystemActionMO : DNDPerModeSettingsMO

@property (T@"NSData",&,D,N) encodedAction;
@property (T@"NSData",&,D,N) encodedReverseAction;

/* class methods */
+[DNDSystemActionMO fetchRequest];

/* instance methods */
-[DNDSystemActionMO dnd_settingsType];

@end

@interface _DNDSPendingMessageRecipients : NSObject <NSCopying> {
    /* instance variables */
    @"NSDate" _lastUpdateDate;
    @"NSSet" _deviceIdentifiers;
}

@property (T@"NSDate",R,C,N,V_lastUpdateDate) lastUpdateDate;
@property (T@"NSSet",R,C,N,V_deviceIdentifiers) deviceIdentifiers;

/* instance methods */
-[_DNDSPendingMessageRecipients lastUpdateDate];
-[_DNDSPendingMessageRecipients description];
-[_DNDSPendingMessageRecipients deviceIdentifiers];
-[_DNDSPendingMessageRecipients copyWithZone:];
-[_DNDSPendingMessageRecipients initWithLastUpdateDate:deviceIdentifiers:];

@end

@interface _DNDSSyncMessageGroup : NSObject <NSCopying> {
    /* instance variables */
    @"DNDSMutableModeAssertionStore" _store;
    Q _protocolVersion;
    Q _serviceType;
}

@property (TQ,R,N,V_protocolVersion) protocolVersion;
@property (TQ,R,N,V_serviceType) serviceType;
@property (T@"DNDSMutableModeAssertionStore",R,C,N,V_store) store;

/* instance methods */
-[_DNDSSyncMessageGroup protocolVersion];
-[_DNDSSyncMessageGroup store];
-[_DNDSSyncMessageGroup serviceType];
-[_DNDSSyncMessageGroup hash];
-[_DNDSSyncMessageGroup isEqual:];
-[_DNDSSyncMessageGroup copyWithZone:];
-[_DNDSSyncMessageGroup initWithServiceType:protocolVersion:store:];

@end

@interface _DNDSUserAvailabilityTCCProvider : NSObject <DNDSUserAvailabilityTCCProviding>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_DNDSUserAvailabilityTCCProvider userAvailabilityTCCApprovedBundleIds];

@end

@interface NSURL (BackingStores)

/* class methods */
+[NSURL  dnds_metricsBackingStoreFileURL];
+[NSURL  dnds_assertionSyncMetadataFileURL];
+[NSURL  dnds_backingStoreRootDirectoryURL];
+[NSURL  dnds_globalConfigurationBackingStoreFileURL];
+[NSURL  dnds_idsSyncEngineMetadataFileURL];
+[NSURL  dnds_legacySettingsFileURL];
+[NSURL  dnds_localAssertionBackingStoreFileURL];
+[NSURL  dnds_locationAssertionExplicitRegionFileURL];
+[NSURL  dnds_locationAssertionUntilExitRegionFileURL];
+[NSURL  dnds_meDeviceStoreFileURL];
+[NSURL  dnds_modeConfigurationsBackingStoreFileURL];
+[NSURL  dnds_modeConfigurationsSecureBackingStoreFileURL];
+[NSURL  dnds_placeholderModesLocalBackingStoreFileURL];
+[NSURL  dnds_rootDirectoryURL];
+[NSURL  dnds_settingsBackingStoreFileURL];
+[NSURL  dnds_syncEngineLastChanceFileURL];
+[NSURL  dnds_syncEngineMetadataFileURL];

@end

@interface NSArray (Batch)

/* instance methods */
-[NSArray  enumerateBatchesOfSize:handler:];

@end

@interface DNDSenderConfiguration (Contacts)

/* class methods */
+[DNDSenderConfiguration  configurationForRecord:];

/* instance methods */
-[DNDSenderConfiguration  makeRecord];
-[DNDSenderConfiguration  sanitizedConfigurationWithContactStore:];

@end

@interface CNContact (DNDContactHandle)

/* class methods */
+[CNContact  dnds_predicateForContactsMatchingEventSender:];

@end

@interface NSString (DNDModeAssertionLifetimeTypeHelper)

/* class methods */
+[NSString  dnds_stringForAssertionReason:];
+[NSString  dnds_stringForInvalidationReason:];
+[NSString  dnds_stringForInvalidationReasonOverride:];
+[NSString  dnds_stringForLifetimeType:];
+[NSString  dnds_stringForPredicateType:];
+[NSString  dnds_stringForScheduleLifetimeBehavior:];

/* instance methods */
-[NSString  dnds_assertionReasonValue];
-[NSString  dnds_invalidationReasonOverrideValue];
-[NSString  dnds_invalidationReasonValue];
-[NSString  dnds_lifetimeTypeValue];
-[NSString  dnds_predicateTypeValue];
-[NSString  dnds_scheduleLifetimeBehaviorValue];

@end

@interface NSMutableDictionary (DNDSBackingStoreDictionaryContext)

/* instance methods */
-[NSMutableDictionary  dnds_setSafeLocalDateForTimestamp:key:];
-[NSMutableDictionary  setDictionaryRepresentationOfRecord:forKey:context:];

@end

@interface NSNumber (DNDSDateHelper)

/* class methods */
+[NSNumber  dnds_numberWithDate:];
+[NSNumber  dnds_safeNumberWithDate:];

/* instance methods */
-[NSNumber  dnds_dateValue];

@end

@interface DNDContactHandle (DNDSEventBehaviorEvolver)

/* instance methods */
-[DNDContactHandle  isPopulated];

@end

@interface NPSDomainAccessor (DNDSLegacySettingsSyncManager)

/* instance methods */
-[NPSDomainAccessor  dnds_bypassSettings];
-[NPSDomainAccessor  dnds_scheduleSettingsWithLastUpdated:];
-[NPSDomainAccessor  dnds_setBypassSettings:];
-[NPSDomainAccessor  dnds_setScheduleSettings:];

@end

@interface NRDevice (DNDServer)

/* instance methods */
-[NRDevice  _dnds_assertionSyncProtocolVersion];
-[NRDevice  _dnds_configurationSyncProtocolVersion];
-[NRDevice  _dnds_isIOS14EraOS];
-[NRDevice  _dnds_minorBuildVersion];
-[NRDevice  _dnds_operatingSystemVersion];
-[NRDevice  _dnds_pairedDeviceClass];
-[NRDevice  _dnds_supportsSilenceLists];

@end

@interface IDSDevice (DNDServer)

/* instance methods */
-[IDSDevice  _dnds_assertionSyncProtocolVersion];
-[IDSDevice  _dnds_configurationSyncProtocolVersion];
-[IDSDevice  _dnds_isIOS14EraOS];
-[IDSDevice  _dnds_minorBuildVersion];
-[IDSDevice  _dnds_pairedDeviceClass];
-[IDSDevice  _dnds_supportsSilenceLists];

@end

@interface DNDState (Defaults)

/* class methods */
+[DNDState  fallbackState];

@end

@interface NSError (DoNotDisturbServer)

/* instance methods */
-[NSError  dnds_isOutOfSpaceError];

@end

@interface BSServiceConnection (Entitlements)

/* instance methods */
-[BSServiceConnection  dnds_hasModeConfigurationUpdatesEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasModeConfigurationRequestEntitlementForClientIdentifier:];
-[BSServiceConnection  _dnds_safeStringArrayEntitlementForKey:];
-[BSServiceConnection  dnds_hasActiveModeUpdatesEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasAnyValidEntitlement];
-[BSServiceConnection  dnds_hasAuxiliaryStateModificationEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasBehaviorResolutionEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasEntitlementsToRequestAssertionWithDetails:clientIdentifier:];
-[BSServiceConnection  dnds_hasMeDeviceStateEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasModeAssertionEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasModeConfigurationAvailabilityEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasModeConfigurationModificationEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasSettingsModificationEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasSettingsRequestEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasSettingsUpdatesEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasStateRequestEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasStateUpdatesEntitlementForClientIdentifier:];
-[BSServiceConnection  dnds_hasUserNotificationsCommunicationEntitlement];
-[BSServiceConnection  dnds_hasUserRequestedModeAssertionEntitlementForClientIdentifier:];

@end

@interface NSKeyedArchiver (LegacySupport)

/* class methods */
+[NSKeyedArchiver  dnds_secureLegacyArchiver];

@end

@interface NSKeyedUnarchiver (LegacySupport)

/* class methods */
+[NSKeyedUnarchiver  dnds_secureLegacyUnarchiverForReadingFromData:error:];

@end

@interface DNDAppInfo (Record) <DNDSBackingStoreRecord>

/* class methods */
+[DNDAppInfo  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDAppInfo  dictionaryRepresentationWithContext:];

@end

@interface DNDContact (Record)

/* class methods */
+[DNDContact  keysToFetch];
+[DNDContact  contactWithCNContact:];
+[DNDContact  contactForRecord:];

/* instance methods */
-[DNDContact  makeRecord];
-[DNDContact  needsSanitization];
-[DNDContact  sanitizedContactWithContactStore:withError:];

@end

@interface DNDBehaviorSettings (Record)

/* class methods */
+[DNDBehaviorSettings  settingsForRecord:];

/* instance methods */
-[DNDBehaviorSettings  makeRecord];

@end

@interface DNDBypassSettings (Record)

/* class methods */
+[DNDBypassSettings  settingsForRecord:];

/* instance methods */
-[DNDBypassSettings  makeRecord];

@end

@interface DNDApplicationConfiguration (Record)

/* class methods */
+[DNDApplicationConfiguration  configurationForRecord:];

/* instance methods */
-[DNDApplicationConfiguration  makeRecord];

@end

@interface DNDWebApplicationIdentifier (Record) <DNDSBackingStoreRecord>

/* class methods */
+[DNDWebApplicationIdentifier  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDWebApplicationIdentifier  dictionaryRepresentationWithContext:];

@end

@interface DNDApplicationIdentifier (Record) <DNDSBackingStoreRecord>

/* class methods */
+[DNDApplicationIdentifier  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDApplicationIdentifier  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationTrigger (Record)

/* class methods */
+[DNDModeConfigurationTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationAppForegroundTrigger (Record)

/* class methods */
+[DNDModeConfigurationAppForegroundTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationAppForegroundTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationScheduleTrigger (Record)

/* class methods */
+[DNDModeConfigurationScheduleTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationScheduleTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationLocationTrigger (Record)

/* class methods */
+[DNDModeConfigurationLocationTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationLocationTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationSmartTrigger (Record)

/* class methods */
+[DNDModeConfigurationSmartTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationSmartTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationWorkoutTrigger (Record)

/* class methods */
+[DNDModeConfigurationWorkoutTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationWorkoutTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationMindfulnessTrigger (Record)

/* class methods */
+[DNDModeConfigurationMindfulnessTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationMindfulnessTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationGameControllerTrigger (Record)

/* class methods */
+[DNDModeConfigurationGameControllerTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationGameControllerTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationSleepingTrigger (Record)

/* class methods */
+[DNDModeConfigurationSleepingTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationSleepingTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDModeConfigurationDrivingTrigger (Record)

/* class methods */
+[DNDModeConfigurationDrivingTrigger  newWithDictionaryRepresentation:context:];

/* instance methods */
-[DNDModeConfigurationDrivingTrigger  dictionaryRepresentationWithContext:];

@end

@interface DNDMode (Record)

/* class methods */
+[DNDMode  modeForRecord:];

/* instance methods */
-[DNDMode  makeRecord];

@end

@interface DNDConfiguration (Record)

/* class methods */
+[DNDConfiguration  configurationForRecord:secureRecord:];

/* instance methods */
-[DNDConfiguration  makeRecord];
-[DNDConfiguration  makeSecureRecord];

@end

@interface DNDModeConfiguration (Record)

/* class methods */
+[DNDModeConfiguration  modeConfigurationForRecord:];

/* instance methods */
-[DNDModeConfiguration  makeRecord];

@end

@interface DNDModeAssertion (Resolution) <DNDSModernAssertionSourceResolution>

/* class methods */
+[DNDModeAssertion  predicateForModeAssertionsTakenBeforeDate:];
+[DNDModeAssertion  predicateForModeAssertionsWithClientIdentifiers:];
+[DNDModeAssertion  predicateForModeAssertionsWithDeviceIdentifier:];
+[DNDModeAssertion  predicateForModeAssertionsWithLifetimeClass:];
+[DNDModeAssertion  predicateForModeAssertionsWithModeIdentifiersNotContainedIn:];
+[DNDModeAssertion  predicateForModeAssertionsWithUUIDs:];

/* instance methods */
-[DNDModeAssertion  isUserInitiated];
-[DNDModeAssertion  isClientScheduled];
-[DNDModeAssertion  isInternalScheduled];
-[DNDModeAssertion  resolveWithExpectedRemoteDeviceIdentifier:localDeviceIdentifier:remoteDeviceIdentifier:];

@end

@interface DNDModeAssertionInvalidation (Resolution) <DNDSModernAssertionSourceResolution>

/* class methods */
+[DNDModeAssertionInvalidation  predicateForModeAssertionInvalidationsWithAssertionClientIdentifiers:];

/* instance methods */
-[DNDModeAssertionInvalidation  isInternalScheduled];
-[DNDModeAssertionInvalidation  isUserInvalidated];
-[DNDModeAssertionInvalidation  resolveWithExpectedRemoteDeviceIdentifier:localDeviceIdentifier:remoteDeviceIdentifier:];

@end

@interface DNDModeAssertionSource (Resolution) <DNDSModernAssertionSourceResolution>

/* instance methods */
-[DNDModeAssertionSource  resolveWithExpectedRemoteDeviceIdentifier:localDeviceIdentifier:remoteDeviceIdentifier:];

@end

@interface CNContactStore (Sanitization)

/* instance methods */
-[CNContactStore  fetchContactsWithIdentifiers:error:];
-[CNContactStore  sanitizeContacts:];

@end

@interface NSDateInterval (Schedule)

/* class methods */
+[NSDateInterval  dnds_dateIntervalForScheduleSettings:date:calendar:];
+[NSDateInterval  dnds_dateIntervalUntilEndOfScheduleForScheduleSettings:startDate:calendar:];

/* instance methods */
-[NSDateInterval  dnds_lifetimePhaseForDate:];

@end

