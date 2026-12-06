@protocol DNDDiffBuilding <NSObject>

@required

/* required instance methods */
-[DNDDiffBuilding diffAgainstObject:usingDiffBuilder:withDescription:];

@optional

/* optional instance methods */
-[DNDDiffBuilding diffDescription];

@end

@protocol DNDEventSourceIdentifying <NSObject, NSCopying, NSSecureCoding>

@required

@property (TQ,R,N) platform;

/* required instance methods */
-[DNDEventSourceIdentifying platform];

@optional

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

@protocol DNDRemoteServiceClientGlobalConfigurationProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceClientGlobalConfigurationProtocol deliverUpdatedPairSyncState:];
-[DNDRemoteServiceClientGlobalConfigurationProtocol deliverUpdatedPreventAutoReplySetting:];
-[DNDRemoteServiceClientGlobalConfigurationProtocol deliverUpdatedPhoneCallBypassSettings:];

@optional

@end

@protocol DNDRemoteServiceClientMeDeviceStateProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceClientMeDeviceStateProtocol deliverMeDeviceState:];

@optional

@end

@protocol DNDRemoteServiceClientModeAssertionProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceClientModeAssertionProtocol deliverActiveModeAssertionUpdate:invalidation:clientIdentifiers:];

@optional

@end

@protocol DNDRemoteServiceClientModeSelectionProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceClientModeSelectionProtocol deliverAllModes:];
-[DNDRemoteServiceClientModeSelectionProtocol deliverAvailableModes:];
-[DNDRemoteServiceClientModeSelectionProtocol deliverActiveModeAssertion:stateUpdate:clientIdentifiers:];
-[DNDRemoteServiceClientModeSelectionProtocol signalAppConfigurationContextUpdateForModeIdentifier:];

@optional

@end

@protocol DNDRemoteServiceClientProtocol <NSObject, DNDRemoteServiceClientModeAssertionProtocol, DNDRemoteServiceClientStateProtocol, DNDRemoteServiceClientSettingsProtocol, DNDRemoteServiceClientModeSelectionProtocol, DNDRemoteServiceClientGlobalConfigurationProtocol, DNDRemoteServiceClientMeDeviceStateProtocol>

@required

@optional

@end

@protocol DNDRemoteServiceClientSettingsProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceClientSettingsProtocol deliverUpdatedScheduleSettings:];
-[DNDRemoteServiceClientSettingsProtocol deliverUpdatedBehaviorSettings:];

@optional

@end

@protocol DNDRemoteServiceClientStateProtocol <NSObject>

@required

/* required instance methods */
-[DNDRemoteServiceClientStateProtocol deliverStateUpdate:];

@optional

@end

@protocol DNDRemoteServiceConnectionEventListener <NSObject>

@required

@property (T@"NSString",R,C,N) clientIdentifier;

/* required instance methods */
-[DNDRemoteServiceConnectionEventListener clientIdentifier];

@optional

/* optional instance methods */
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedModes:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedAvailableModeIdentifiers:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedPhoneCallBypassSettings:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedPreventAutoReplySetting:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveDoNotDisturbStateUpdate:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedActiveModeAssertion:stateUpdate:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveAppConfigurationContextUpdateForModeIdentifier:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedAvailableModes:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedPairSyncState:];
-[DNDRemoteServiceConnectionEventListener remoteService:didChangeActiveModeAssertion:invalidation:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedBehaviorSettings:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedMeDeviceState:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedModeIdentifiers:];
-[DNDRemoteServiceConnectionEventListener remoteService:didReceiveUpdatedScheduleSettings:];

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

@protocol DNDRemoteServiceServerProtocolLinkUnavailable <NSObject, DNDRemoteServiceServerBehaviorResolutionProtocol, DNDRemoteServiceServerModeAssertionProtocol, DNDRemoteServiceServerStateProtocol, DNDRemoteServiceServerSettingsProtocol, DNDRemoteServiceServerModeConfigurationProtocol, DNDRemoteServiceServerModeSelectionProtocol, DNDRemoteServiceServerGlobalConfigurationProtocol, DNDRemoteServiceServerAppInfoProtocol, DNDRemoteServiceServerMeDeviceStateProtocol, DNDRemoteServiceServerAuxiliaryStateProtocol>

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

@protocol NSPredicateVisitor

@required

/* required instance methods */
-[NSPredicateVisitor visitPredicateExpression:];
-[NSPredicateVisitor visitPredicate:];
-[NSPredicateVisitor visitPredicateOperator:];

@optional

/* optional instance methods */
-[NSPredicateVisitor visitPredicateExpression:keyPathScope:key:];

@end

@protocol NSSecureCoding <NSCoding>

@required

@property (class, TB,R) supportsSecureCoding;

/* class methods */
+[NSSecureCoding supportsSecureCoding];

@optional

@end

@interface DNDAccountFeatureSupport : NSObject <NSSecureCoding> {
    /* instance variables */
    B _hasCloudDevices;
    B _hasPairedDevices;
    Q _cloudFeatures;
    Q _pairedFeatures;
}

@property (TQ,R,N,V_cloudFeatures) cloudFeatures;
@property (TB,R,N,V_hasCloudDevices) hasCloudDevices;
@property (TQ,R,N,V_pairedFeatures) pairedFeatures;
@property (TB,R,N,V_hasPairedDevices) hasPairedDevices;

/* class methods */
+[DNDAccountFeatureSupport supportsSecureCoding];
+[DNDAccountFeatureSupport accountFeaturesWithCloud:hasCloudDevices:paired:hasPairedDevices:];

/* instance methods */
-[DNDAccountFeatureSupport description];
-[DNDAccountFeatureSupport encodeWithCoder:];
-[DNDAccountFeatureSupport initWithCoder:];
-[DNDAccountFeatureSupport hasCloudDevices];
-[DNDAccountFeatureSupport _initWithCloud:hasCloud:paired:hasPaired:];
-[DNDAccountFeatureSupport cloudFeatures];
-[DNDAccountFeatureSupport hasPairedDevices];
-[DNDAccountFeatureSupport pairedFeatures];

@end

@interface DNDAppAction : NSObject <NSSecureCoding, NSCopying, NSMutableCopying> {
    /* instance variables */
    @"LNAction" _rawAction;
    B _enabled;
    @"NSString" _identifier;
    @"NSString" _bundleIdentifier;
    @"NSData" _encodedAction;
}

@property (T@"LNAction",C,N,V_rawAction) rawAction;
@property (T@"NSString",C,N,V_bundleIdentifier) bundleIdentifier;
@property (T@"NSData",C,N,V_encodedAction) encodedAction;
@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"LNAction",R,C,D,N) action;
@property (TB,R,N,GisEnabled,V_enabled) enabled;

/* class methods */
+[DNDAppAction supportsSecureCoding];
+[DNDAppAction archivingIsSupported:];
+[DNDAppAction appActionFromDictionaryRepresentation:];
+[DNDAppAction runtimeIsSupported:];

/* instance methods */
-[DNDAppAction setBundleIdentifier:];
-[DNDAppAction description];
-[DNDAppAction mutableCopyWithZone:];
-[DNDAppAction isEnabled];
-[DNDAppAction encodeWithCoder:];
-[DNDAppAction setIdentifier:];
-[DNDAppAction setEnabled:];
-[DNDAppAction initWithCoder:];
-[DNDAppAction hash];
-[DNDAppAction dictionaryRepresentation];
-[DNDAppAction isEqual:];
-[DNDAppAction effectiveBundleIdentifier];
-[DNDAppAction copyWithZone:];
-[DNDAppAction bundleIdentifier];
-[DNDAppAction identifier];
-[DNDAppAction action];
-[DNDAppAction _initWithAction:bundleIdentifier:actionIdentifier:encodedAction:enabled:];
-[DNDAppAction encodedAction];
-[DNDAppAction initWithAction:enabled:];
-[DNDAppAction initWithEncodedAction:actionIdentifier:bundleIdentifier:enabled:];
-[DNDAppAction rawAction];
-[DNDAppAction setEncodedAction:];
-[DNDAppAction setRawAction:];

@end

@interface DNDAppActionsBox : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSDictionary" _appActionsForModeIdentifier;
}

@property (T@"NSDictionary",C,N,V_appActionsForModeIdentifier) appActionsForModeIdentifier;

/* class methods */
+[DNDAppActionsBox supportsSecureCoding];

/* instance methods */
-[DNDAppActionsBox encodeWithCoder:];
-[DNDAppActionsBox initWithCoder:];
-[DNDAppActionsBox setAppActionsForModeIdentifier:];
-[DNDAppActionsBox appActionsForModeIdentifier];
-[DNDAppActionsBox appConfigurationActionsForModeIdentifier];

@end

@interface DNDAppConfigurationService : NSObject {
    /* instance variables */
    @"NSString" _clientIdentifier;
}

/* class methods */
+[DNDAppConfigurationService initialize];
+[DNDAppConfigurationService serviceForClientIdentifier:];

/* instance methods */
-[DNDAppConfigurationService _initWithClientIdentifier:];
-[DNDAppConfigurationService getCurrentAppConfigurationForActionIdentifier:withCompletionHandler:];
-[DNDAppConfigurationService invalidateAppContextForActionIdentifier:];

@end

@interface DNDAppConfigurationTargetContentIdentifierPrefixesBox : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSDictionary" _appConfigurationTargetContentIdentifierPrefixesForModeIdentifier;
}

@property (T@"NSDictionary",C,N,V_appConfigurationTargetContentIdentifierPrefixesForModeIdentifier) appConfigurationTargetContentIdentifierPrefixesForModeIdentifier;

/* class methods */
+[DNDAppConfigurationTargetContentIdentifierPrefixesBox supportsSecureCoding];

/* instance methods */
-[DNDAppConfigurationTargetContentIdentifierPrefixesBox setAppConfigurationTargetContentIdentifierPrefixesForModeIdentifier:];
-[DNDAppConfigurationTargetContentIdentifierPrefixesBox encodeWithCoder:];
-[DNDAppConfigurationTargetContentIdentifierPrefixesBox initWithCoder:];
-[DNDAppConfigurationTargetContentIdentifierPrefixesBox appConfigurationTargetContentIdentifierPrefixesForModeIdentifier];

@end

@interface DNDAppInfo : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    q _source;
    @"DNDApplicationIdentifier" _applicationIdentifier;
    @"NSString" _displayName;
    @"NSURL" _storeIconURL;
    @"NSURL" _cachedIconURL;
}

@property (Tq,R,N,V_source) source;
@property (T@"DNDApplicationIdentifier",R,C,N,V_applicationIdentifier) applicationIdentifier;
@property (T@"NSString",R,C,N,V_displayName) displayName;
@property (T@"NSURL",R,C,N,V_storeIconURL) storeIconURL;
@property (T@"NSURL",R,C,N,V_cachedIconURL) cachedIconURL;

/* class methods */
+[DNDAppInfo supportsSecureCoding];

/* instance methods */
-[DNDAppInfo description];
-[DNDAppInfo mutableCopyWithZone:];
-[DNDAppInfo encodeWithCoder:];
-[DNDAppInfo applicationIdentifier];
-[DNDAppInfo initWithCoder:];
-[DNDAppInfo source];
-[DNDAppInfo hash];
-[DNDAppInfo displayName];
-[DNDAppInfo isEqual:];
-[DNDAppInfo copyWithZone:];
-[DNDAppInfo _initWithAppInfo:];
-[DNDAppInfo cachedIconURL];
-[DNDAppInfo initWithSource:applicationIdentifier:displayName:storeIconURL:cachedIconURL:];
-[DNDAppInfo storeIconURL];

@end

@interface DNDAppInfoService : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSString" _clientIdentifier;
}

/* class methods */
+[DNDAppInfoService initialize];
+[DNDAppInfoService serviceForClientIdentifier:];

/* instance methods */
-[DNDAppInfoService _initWithClientIdentifier:];
-[DNDAppInfoService getAppInfoForBundleIdentifier:error:];
-[DNDAppInfoService getAppInfoForBundleIdentifiers:error:];

@end

@interface DNDApplicationConfiguration : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    Q _minimumBreakthroughUrgency;
    @"NSMutableSet" _allowedThreads;
    @"NSMutableSet" _deniedThreads;
}

@property (TQ,R,N,V_minimumBreakthroughUrgency) minimumBreakthroughUrgency;
@property (T@"NSSet",R,C,N,V_allowedThreads) allowedThreads;
@property (T@"NSSet",R,C,N,V_deniedThreads) deniedThreads;

/* class methods */
+[DNDApplicationConfiguration supportsSecureCoding];
+[DNDApplicationConfiguration defaultConfiguration];

/* instance methods */
-[DNDApplicationConfiguration description];
-[DNDApplicationConfiguration minimumBreakthroughUrgency];
-[DNDApplicationConfiguration mutableCopyWithZone:];
-[DNDApplicationConfiguration encodeWithCoder:];
-[DNDApplicationConfiguration initWithCoder:];
-[DNDApplicationConfiguration hash];
-[DNDApplicationConfiguration isEqual:];
-[DNDApplicationConfiguration copyWithZone:];
-[DNDApplicationConfiguration init];
-[DNDApplicationConfiguration diffDescription];
-[DNDApplicationConfiguration _initWithMinimumBreakthroughUrgency:allowedThreads:deniedThreads:];
-[DNDApplicationConfiguration allowedThreads];
-[DNDApplicationConfiguration deniedThreads];

@end

@interface DNDApplicationIdentifier : NSObject <DNDEventSourceIdentifying> {
    /* instance variables */
    @"NSString" _bundleID;
    Q _platform;
}

@property (T@"NSString",R,C,N,V_bundleID) bundleID;
@property (TQ,R,N,V_platform) platform;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDApplicationIdentifier supportsSecureCoding];

/* instance methods */
-[DNDApplicationIdentifier initWithBundleID:];
-[DNDApplicationIdentifier description];
-[DNDApplicationIdentifier encodeWithCoder:];
-[DNDApplicationIdentifier platform];
-[DNDApplicationIdentifier initWithCoder:];
-[DNDApplicationIdentifier hash];
-[DNDApplicationIdentifier isEqual:];
-[DNDApplicationIdentifier bundleID];
-[DNDApplicationIdentifier copyWithZone:];
-[DNDApplicationIdentifier diffDescription];
-[DNDApplicationIdentifier initWithBundleID:platform:];

@end

@interface DNDAuxiliaryStateService : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSString" _clientIdentifier;
}

/* class methods */
+[DNDAuxiliaryStateService initialize];
+[DNDAuxiliaryStateService serviceForClientIdentifier:];

/* instance methods */
-[DNDAuxiliaryStateService _initWithClientIdentifier:];
-[DNDAuxiliaryStateService setScreenIsShared:screenIsMirrored:error:];

@end

@interface DNDAvailabilityService : NSObject {
    /* instance variables */
    @"NSString" _clientIdentifier;
}

/* class methods */
+[DNDAvailabilityService initialize];
+[DNDAvailabilityService serviceForClientIdentifier:];

/* instance methods */
-[DNDAvailabilityService _initWithClientIdentifier:];
-[DNDAvailabilityService isLocalUserAvailableReturningError:];

@end

@interface DNDBehaviorSettings : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    Q _interruptionBehaviorSetting;
}

@property (TQ,R,D,N) interruptionBehavior;
@property (TQ,R,N,V_interruptionBehaviorSetting) interruptionBehaviorSetting;

/* class methods */
+[DNDBehaviorSettings supportsSecureCoding];

/* instance methods */
-[DNDBehaviorSettings description];
-[DNDBehaviorSettings mutableCopyWithZone:];
-[DNDBehaviorSettings interruptionBehaviorSetting];
-[DNDBehaviorSettings encodeWithCoder:];
-[DNDBehaviorSettings initWithCoder:];
-[DNDBehaviorSettings hash];
-[DNDBehaviorSettings isEqual:];
-[DNDBehaviorSettings copyWithZone:];
-[DNDBehaviorSettings init];
-[DNDBehaviorSettings _initWithInterruptionBehaviorSetting:];
-[DNDBehaviorSettings _initWithSettings:];
-[DNDBehaviorSettings interruptionBehavior];

@end

@interface DNDBypassSettings : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    Q _immediateBypassEventSourceType;
    @"NSString" _immediateBypassCNGroupIdentifier;
    Q _repeatEventSourceBehaviorEnabledSetting;
}

@property (TQ,R,N,V_immediateBypassEventSourceType) immediateBypassEventSourceType;
@property (T@"NSString",R,C,N,V_immediateBypassCNGroupIdentifier) immediateBypassCNGroupIdentifier;
@property (TQ,R,N,V_repeatEventSourceBehaviorEnabledSetting) repeatEventSourceBehaviorEnabledSetting;

/* class methods */
+[DNDBypassSettings supportsSecureCoding];

/* instance methods */
-[DNDBypassSettings repeatEventSourceBehaviorEnabledSetting];
-[DNDBypassSettings description];
-[DNDBypassSettings _initWithImmediateBypassEventSourceType:immediateBypassCNGroupIdentifier:repeatEventSourceBehaviorEnabledSetting:];
-[DNDBypassSettings mutableCopyWithZone:];
-[DNDBypassSettings immediateBypassCNGroupIdentifier];
-[DNDBypassSettings encodeWithCoder:];
-[DNDBypassSettings initWithCoder:];
-[DNDBypassSettings hash];
-[DNDBypassSettings immediateBypassEventSourceType];
-[DNDBypassSettings isEqual:];
-[DNDBypassSettings copyWithZone:];
-[DNDBypassSettings init];
-[DNDBypassSettings diffDescription];
-[DNDBypassSettings _initWithSettings:];

@end

@interface DNDClientEventBehavior : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"DNDClientEventDetails" _eventDetails;
    Q _interruptionSuppression;
    Q _resolutionReason;
    @"NSUUID" _activeModeUUID;
}

@property (T@"NSString",R,C) redactedDescription;
@property (TQ,R,N,V_resolutionReason) resolutionReason;
@property (T@"NSUUID",R,C,N,V_activeModeUUID) activeModeUUID;
@property (T@"DNDClientEventDetails",R,C,N,V_eventDetails) eventDetails;
@property (TQ,R,N,V_interruptionSuppression) interruptionSuppression;

/* class methods */
+[DNDClientEventBehavior supportsSecureCoding];

/* instance methods */
-[DNDClientEventBehavior description];
-[DNDClientEventBehavior resolutionReason];
-[DNDClientEventBehavior eventDetails];
-[DNDClientEventBehavior encodeWithCoder:];
-[DNDClientEventBehavior interruptionSuppression];
-[DNDClientEventBehavior initWithCoder:];
-[DNDClientEventBehavior _descriptionForRedacted:];
-[DNDClientEventBehavior hash];
-[DNDClientEventBehavior activeModeUUID];
-[DNDClientEventBehavior initWithEventDetails:interruptionSuppression:resolutionReason:activeModeUUID:];
-[DNDClientEventBehavior isEqual:];
-[DNDClientEventBehavior redactedDescription];
-[DNDClientEventBehavior copyWithZone:];

@end

@interface DNDClientEventDetails : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _bundleIdentifier;
    Q _type;
    Q _urgency;
    @"DNDContactHandle" _sender;
    @"NSString" _threadIdentifier;
    @"NSString" _filterCriteria;
    B _notifyAnyway;
    Q _behavior;
}

@property (TB,R,N,V_notifyAnyway) notifyAnyway;
@property (TQ,R,N,V_behavior) behavior;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_bundleIdentifier) bundleIdentifier;
@property (TQ,R,N,V_type) type;
@property (TQ,R,N,V_urgency) urgency;
@property (T@"DNDContactHandle",R,C,N,V_sender) sender;
@property (T@"NSString",R,C,N,V_threadIdentifier) threadIdentifier;
@property (T@"NSString",R,C,N,V_filterCriteria) filterCriteria;
@property (TB,R,D,N) shouldAlwaysInterrupt;

/* class methods */
+[DNDClientEventDetails supportsSecureCoding];

/* instance methods */
-[DNDClientEventDetails _initWithDetails:];
-[DNDClientEventDetails sender];
-[DNDClientEventDetails _initWithIdentifier:bundleIdentifier:type:urgency:sender:threadIdentifier:filterCriteria:notifyAnyway:behavior:];
-[DNDClientEventDetails threadIdentifier];
-[DNDClientEventDetails description];
-[DNDClientEventDetails behavior];
-[DNDClientEventDetails filterCriteria];
-[DNDClientEventDetails mutableCopyWithZone:];
-[DNDClientEventDetails encodeWithCoder:];
-[DNDClientEventDetails notifyAnyway];
-[DNDClientEventDetails initWithCoder:];
-[DNDClientEventDetails _descriptionForRedacted:];
-[DNDClientEventDetails hash];
-[DNDClientEventDetails type];
-[DNDClientEventDetails isEqual:];
-[DNDClientEventDetails redactedDescription];
-[DNDClientEventDetails copyWithZone:];
-[DNDClientEventDetails urgency];
-[DNDClientEventDetails bundleIdentifier];
-[DNDClientEventDetails shouldAlwaysInterrupt];
-[DNDClientEventDetails init];
-[DNDClientEventDetails identifier];

@end

@interface DNDConfiguration : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    Q _suppressionType;
    Q _suppressionMode;
    @"NSMutableDictionary" _allowedApplicationIdentifiers;
    @"NSMutableSet" _deniedApplicationIdentifiers;
    @"NSMutableSet" _allowedWebApplicationIdentifiers;
    @"NSMutableSet" _deniedWebApplicationIdentifiers;
    @"DNDMutableSenderConfiguration" _senderConfiguration;
    Q _minimumBreakthroughUrgency;
    Q _hideApplicationBadges;
    q _compatibilityVersion;
    Q _applicationConfigurationType;
    Q _senderConfigurationType;
}

@property (T@"NSSet",C,N,V_allowedWebApplicationIdentifiers) allowedWebApplicationIdentifiers;
@property (T@"NSSet",C,N,V_deniedWebApplicationIdentifiers) deniedWebApplicationIdentifiers;
@property (TQ,R,N,V_suppressionType) suppressionType;
@property (TQ,R,N,V_suppressionMode) suppressionMode;
@property (TQ,R,N,V_minimumBreakthroughUrgency) minimumBreakthroughUrgency;
@property (TQ,R,N,V_hideApplicationBadges) hideApplicationBadges;
@property (TB,R,N,GisSupportedConfiguration) supportedConfiguration;
@property (Tq,R,N,V_compatibilityVersion) compatibilityVersion;
@property (Tq,R,N) rawCompatibilityVersion;
@property (TQ,R,N,V_applicationConfigurationType) applicationConfigurationType;
@property (T@"NSSet",R,C,N) applicationsWithExceptions;
@property (T@"NSSet",R,C,N) webApplicationsWithExceptions;
@property (TQ,R,D,N) threadConfigurationType;
@property (T@"NSDictionary",R,C,N) threadsWithExceptions;
@property (TQ,R,N,V_senderConfigurationType) senderConfigurationType;
@property (T@"NSSet",R,C,N) contactsWithExceptions;
@property (T@"DNDBypassSettings",R,C,N) phoneCallBypassSettings;
@property (TQ,R,D,N) type;
@property (T@"NSDictionary",R,C,N,V_allowedApplicationIdentifiers) allowedApplicationIdentifiers;
@property (T@"NSSet",R,C,N,V_deniedApplicationIdentifiers) deniedApplicationIdentifiers;
@property (T@"DNDSenderConfiguration",R,C,N,V_senderConfiguration) senderConfiguration;

/* class methods */
+[DNDConfiguration supportsSecureCoding];
+[DNDConfiguration defaultConfigurationType];
+[DNDConfiguration defaultMinimumBreakthroughUrgency];
+[DNDConfiguration defaultSuppressionType];

/* instance methods */
-[DNDConfiguration suppressionType];
-[DNDConfiguration suppressionMode];
-[DNDConfiguration senderConfiguration];
-[DNDConfiguration description];
-[DNDConfiguration minimumBreakthroughUrgency];
-[DNDConfiguration mutableCopyWithZone:];
-[DNDConfiguration compatibilityVersion];
-[DNDConfiguration phoneCallBypassSettings];
-[DNDConfiguration applicationConfigurationType];
-[DNDConfiguration encodeWithCoder:];
-[DNDConfiguration setDeniedWebApplicationIdentifiers:];
-[DNDConfiguration log:withPrefix:];
-[DNDConfiguration hideApplicationBadges];
-[DNDConfiguration initWithCoder:];
-[DNDConfiguration _descriptionForRedacted:];
-[DNDConfiguration hash];
-[DNDConfiguration setAllowedWebApplicationIdentifiers:];
-[DNDConfiguration type];
-[DNDConfiguration isEqual:];
-[DNDConfiguration deniedApplications];
-[DNDConfiguration redactedDescription];
-[DNDConfiguration copyWithZone:];
-[DNDConfiguration allowedApplications];
-[DNDConfiguration senderConfigurationType];
-[DNDConfiguration deniedWebApplicationIdentifiers];
-[DNDConfiguration exceptionForApplication:thread:];
-[DNDConfiguration _exceptionForApplicationIdentifier:thread:];
-[DNDConfiguration _initWithConfigurationType:];
-[DNDConfiguration _initWithSuppressionType:suppressionMode:allowedApplicationIdentifiers:deniedApplicationIdentifiers:allowedWebApplicationIdentifiers:deniedWebApplicationIdentifiers:senderConfiguration:minimumBreakthroughUrgency:hideApplicationBadges:compatibilityVersion:applicationConfigurationType:senderConfigurationType:];
-[DNDConfiguration allowedApplicationIdentifiers];
-[DNDConfiguration allowedWebApplicationIdentifiers];
-[DNDConfiguration applicationsWithExceptions];
-[DNDConfiguration contactsWithExceptions];
-[DNDConfiguration deniedApplicationIdentifiers];
-[DNDConfiguration diffAgainstObject:usingDiffBuilder:withDescription:];
-[DNDConfiguration exceptionForApplication:];
-[DNDConfiguration exceptionForApplicationIdentifier:];
-[DNDConfiguration exceptionForApplicationIdentifier:thread:];
-[DNDConfiguration exceptionForContact:];
-[DNDConfiguration exceptionForContactHandle:];
-[DNDConfiguration exceptionForWebApplicationIdentifier:];
-[DNDConfiguration isSupportedConfiguration];
-[DNDConfiguration rawCompatibilityVersion];
-[DNDConfiguration threadConfigurationType];
-[DNDConfiguration threadsWithExceptions];
-[DNDConfiguration webApplicationsWithExceptions];

@end

@interface DNDContact : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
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

/* class methods */
+[DNDContact supportsSecureCoding];
+[DNDContact normalizePhoneNumber:];

/* instance methods */
-[DNDContact organizationName];
-[DNDContact middleName];
-[DNDContact lastName];
-[DNDContact phoneNumbers];
-[DNDContact description];
-[DNDContact contactIdentifier];
-[DNDContact firstName];
-[DNDContact emailAddresses];
-[DNDContact mutableCopyWithZone:];
-[DNDContact encodeWithCoder:];
-[DNDContact nickName];
-[DNDContact initWithCoder:];
-[DNDContact _descriptionForRedacted:];
-[DNDContact hash];
-[DNDContact isEqual:];
-[DNDContact redactedDescription];
-[DNDContact copyWithZone:];
-[DNDContact initWithContactIdentifier:];
-[DNDContact diffDescription];
-[DNDContact matchesContact:];
-[DNDContact _initWithContactIdentifier:firstName:middleName:lastName:nickName:organizationName:phoneNumbers:emailAddresses:];
-[DNDContact _redactedDescriptionsForStrings:];
-[DNDContact matchesContactHandle:];
-[DNDContact normalizedPhoneNumbers];

@end

@interface DNDContactHandle : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _contactIdentifier;
    Q _type;
    @"NSString" _value;
    @"NSString" _normalizedValue;
}

@property (T@"NSString",R,C,N,V_contactIdentifier) contactIdentifier;
@property (TQ,R,N,V_type) type;
@property (T@"NSString",R,C,N,V_value) value;

/* class methods */
+[DNDContactHandle supportsSecureCoding];

/* instance methods */
-[DNDContactHandle description];
-[DNDContactHandle contactIdentifier];
-[DNDContactHandle mutableCopyWithZone:];
-[DNDContactHandle encodeWithCoder:];
-[DNDContactHandle initWithCoder:];
-[DNDContactHandle _descriptionForRedacted:];
-[DNDContactHandle hash];
-[DNDContactHandle type];
-[DNDContactHandle isEqual:];
-[DNDContactHandle redactedDescription];
-[DNDContactHandle copyWithZone:];
-[DNDContactHandle value];
-[DNDContactHandle normalizedValue];
-[DNDContactHandle _initWithContactIdentifier:type:value:];
-[DNDContactHandle matchesContactHandle:];

@end

@interface DNDDevice : NSObject <NSCopying> {
    /* instance variables */
    Q _deviceClass;
    Q _deviceCapabilities;
    {?="majorVersion"q"minorVersion"q"patchVersion"q} _frameworkVersion;
}

@property (TQ,R,N,V_deviceClass) deviceClass;
@property (TQ,R,N,V_deviceCapabilities) deviceCapabilities;
@property (T{?=qqq},R,N,V_frameworkVersion) frameworkVersion;

/* class methods */
+[DNDDevice currentDevice];
+[DNDDevice deviceWithClass:deviceCapabilities:];

/* instance methods */
-[DNDDevice deviceClass];
-[DNDDevice description];
-[DNDDevice deviceCapabilities];
-[DNDDevice hash];
-[DNDDevice isEqual:];
-[DNDDevice initWithClass:deviceCapabilities:frameworkVersion:];
-[DNDDevice copyWithZone:];
-[DNDDevice frameworkVersion];

@end

@interface DNDDiffBuilder : NSObject {
    /* instance variables */
    @"NSMutableArray" _children;
    @ _object1;
    @ _object2;
    @"NSString" _description;
}

@property (T@,R,N,V_object1) object1;
@property (T@,R,N,V_object2) object2;
@property (T@"NSString",R,C,N,V_description) description;
@property (T@"NSArray",R,C,N) children;
@property (TB,R,N) hasDifferences;

/* instance methods */
-[DNDDiffBuilder children];
-[DNDDiffBuilder description];
-[DNDDiffBuilder log:withPrefix:];
-[DNDDiffBuilder init];
-[DNDDiffBuilder object2];
-[DNDDiffBuilder object1];
-[DNDDiffBuilder descriptionWithIndent:];
-[DNDDiffBuilder diffObject:againstObject:];
-[DNDDiffBuilder diffObject:againstObject:withDescription:];
-[DNDDiffBuilder hasDifferences];

@end

@interface DNDEventBehaviorResolutionService : NSObject {
    /* instance variables */
    @"NSString" _clientIdentifier;
}

/* class methods */
+[DNDEventBehaviorResolutionService initialize];
+[DNDEventBehaviorResolutionService serviceForClientIdentifier:];

/* instance methods */
-[DNDEventBehaviorResolutionService _initWithClientIdentifier:];
-[DNDEventBehaviorResolutionService resolveBehaviorForEventDetails:error:];

@end

@interface DNDGlobalConfigurationService : NSObject <DNDRemoteServiceConnectionEventListener> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSHashTable" _listeners;
    B _registeredForUpdates;
    @"NSString" _clientIdentifier;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDGlobalConfigurationService initialize];
+[DNDGlobalConfigurationService serviceForClientIdentifier:];

/* instance methods */
-[DNDGlobalConfigurationService removeListener:];
-[DNDGlobalConfigurationService getStateDumpReturningError:];
-[DNDGlobalConfigurationService clientIdentifier];
-[DNDGlobalConfigurationService setPhoneCallBypassSettings:error:];
-[DNDGlobalConfigurationService setModesCanImpactAvailability:error:];
-[DNDGlobalConfigurationService remoteService:didReceiveUpdatedPhoneCallBypassSettings:];
-[DNDGlobalConfigurationService isCloudSyncActiveWithCompletionHandler:];
-[DNDGlobalConfigurationService remoteService:didReceiveUpdatedPreventAutoReplySetting:];
-[DNDGlobalConfigurationService isCloudSyncActive];
-[DNDGlobalConfigurationService didChangeFocusStatusSharingSettingForApplicationIdentifier:];
-[DNDGlobalConfigurationService addListener:withCompletionHandler:];
-[DNDGlobalConfigurationService modesCanImpactAvailability];
-[DNDGlobalConfigurationService setPairSyncPreferenceEnabled:error:];
-[DNDGlobalConfigurationService _updateListenersOfCloudSyncPreferenceChange:];
-[DNDGlobalConfigurationService getAccountFeatureSupportWithError:];
-[DNDGlobalConfigurationService getPhoneCallBypassSettingsReturningError:];
-[DNDGlobalConfigurationService setCloudSyncPreferenceEnabled:error:];
-[DNDGlobalConfigurationService getPreventAutoReplyReturningError:];
-[DNDGlobalConfigurationService _initWithClientIdentifier:];
-[DNDGlobalConfigurationService remoteService:didReceiveUpdatedPairSyncState:];
-[DNDGlobalConfigurationService getCloudSyncStateReturningError:];
-[DNDGlobalConfigurationService setPreventAutoReply:error:];
-[DNDGlobalConfigurationService _queue_registerForUpdatesIfRequired];
-[DNDGlobalConfigurationService getPairSyncStateReturningError:];
-[DNDGlobalConfigurationService isAutoReplyPrevented];

@end

@interface DNDMeDeviceService : NSObject <DNDRemoteServiceConnectionEventListener> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSHashTable" _listeners;
    B _registeredForUpdates;
    @"NSString" _clientIdentifier;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDMeDeviceService initialize];
+[DNDMeDeviceService serviceForClientIdentifier:];

/* instance methods */
-[DNDMeDeviceService removeListener:];
-[DNDMeDeviceService clientIdentifier];
-[DNDMeDeviceService addListener:withCompletionHandler:];
-[DNDMeDeviceService queryCurrentStateWithCompletionHandler:];
-[DNDMeDeviceService _initWithClientIdentifier:];
-[DNDMeDeviceService _queue_registerForStateUpdatesIfRequired];
-[DNDMeDeviceService remoteService:didReceiveUpdatedMeDeviceState:];

@end

@interface DNDMeDeviceState : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    Q _meDeviceStatus;
    @"NSString" _meDeviceName;
}

@property (TQ,R,N,V_meDeviceStatus) meDeviceStatus;
@property (T@"NSString",R,C,N,V_meDeviceName) meDeviceName;

/* class methods */
+[DNDMeDeviceState supportsSecureCoding];

/* instance methods */
-[DNDMeDeviceState description];
-[DNDMeDeviceState meDeviceStatus];
-[DNDMeDeviceState encodeWithCoder:];
-[DNDMeDeviceState meDeviceName];
-[DNDMeDeviceState initWithCoder:];
-[DNDMeDeviceState hash];
-[DNDMeDeviceState initWithStatus:name:];
-[DNDMeDeviceState isEqual:];
-[DNDMeDeviceState copyWithZone:];

@end

@interface DNDMode : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _name;
    @"NSString" _symbolImageName;
    @"NSString" _tintColorName;
    @"NSString" _modeIdentifier;
    q _semanticType;
    Q _visibility;
    @"NSUUID" _identifier;
}

@property (T@"NSString",R,C,N,V_symbolImageName) symbolImageName;
@property (T@"NSString",R,C,N,V_tintColorName) tintColorName;
@property (T@"NSString",R,C,N,V_name) name;
@property (Tq,R,N,V_semanticType) semanticType;
@property (T@"NSString",R,C,N,V_modeIdentifier) modeIdentifier;
@property (T@"NSUUID",R,C,N,V_identifier) identifier;
@property (TB,D,N,GisPlaceholder) placeholder;
@property (TQ,R,N,V_visibility) visibility;
@property (T@"NSURL",R,C,N) settingsURL;
@property (T@"NSURL",R,C,N) setupURL;

/* class methods */
+[DNDMode supportsSecureCoding];
+[DNDMode defaultMode];
+[DNDMode defaultTintColorName];
+[DNDMode maxUIAddableModes];
+[DNDMode placeholderModeFromMode:];

/* instance methods */
-[DNDMode visibility];
-[DNDMode tintColorName];
-[DNDMode symbolImageName];
-[DNDMode description];
-[DNDMode name];
-[DNDMode mutableCopyWithZone:];
-[DNDMode semanticType];
-[DNDMode encodeWithCoder:];
-[DNDMode modeIdentifier];
-[DNDMode initWithCoder:];
-[DNDMode hash];
-[DNDMode isEqual:];
-[DNDMode isPlaceholder];
-[DNDMode copyWithZone:];
-[DNDMode identifier];
-[DNDMode _name];
-[DNDMode setupURL];
-[DNDMode _initWithMode:];
-[DNDMode initWithName:modeIdentifier:symbolImageName:tintColorName:semanticType:];
-[DNDMode initWithName:modeIdentifier:symbolImageName:tintColorName:semanticType:visibility:identifier:];
-[DNDMode settingsURL];

@end

@interface DNDModeAssertion : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSUUID" _UUID;
    @"NSDate" _startDate;
    @"DNDModeAssertionDetails" _details;
    @"DNDModeAssertionSource" _source;
}

@property (T@"NSUUID",R,C,N,V_UUID) UUID;
@property (T@"NSDate",R,C,N,V_startDate) startDate;
@property (T@"DNDModeAssertionDetails",R,C,N,V_details) details;
@property (T@"DNDModeAssertionSource",R,C,N,V_source) source;

/* class methods */
+[DNDModeAssertion supportsSecureCoding];

/* instance methods */
-[DNDModeAssertion details];
-[DNDModeAssertion startDate];
-[DNDModeAssertion description];
-[DNDModeAssertion UUID];
-[DNDModeAssertion encodeWithCoder:];
-[DNDModeAssertion initWithCoder:];
-[DNDModeAssertion source];
-[DNDModeAssertion hash];
-[DNDModeAssertion isEqual:];
-[DNDModeAssertion copyWithZone:];
-[DNDModeAssertion initWithUUID:startDate:details:source:];

@end

@interface DNDModeAssertionCalendarEventLifetime : DNDModeAssertionLifetime {
    /* instance variables */
    B _onlyDuringEvent;
    @"NSString" _eventUniqueID;
    @"NSDate" _occurrenceDate;
}

@property (T@"NSString",R,C,N,V_eventUniqueID) eventUniqueID;
@property (T@"NSDate",R,C,N,V_occurrenceDate) occurrenceDate;
@property (TB,R,N,GisOnlyDuringEvent,V_onlyDuringEvent) onlyDuringEvent;

/* class methods */
+[DNDModeAssertionCalendarEventLifetime supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionCalendarEventLifetime description];
-[DNDModeAssertionCalendarEventLifetime encodeWithCoder:];
-[DNDModeAssertionCalendarEventLifetime initWithCoder:];
-[DNDModeAssertionCalendarEventLifetime hash];
-[DNDModeAssertionCalendarEventLifetime occurrenceDate];
-[DNDModeAssertionCalendarEventLifetime isEqual:];
-[DNDModeAssertionCalendarEventLifetime eventUniqueID];
-[DNDModeAssertionCalendarEventLifetime initWithEventUniqueID:occurrenceDate:onlyDuringEvent:];
-[DNDModeAssertionCalendarEventLifetime isOnlyDuringEvent];
-[DNDModeAssertionCalendarEventLifetime lifetimeType];

@end

@interface DNDModeAssertionCurrentLocationLifetime : DNDModeAssertionLifetime

/* class methods */
+[DNDModeAssertionCurrentLocationLifetime sharedInstance];
+[DNDModeAssertionCurrentLocationLifetime supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionCurrentLocationLifetime awakeAfterUsingCoder:];
-[DNDModeAssertionCurrentLocationLifetime description];
-[DNDModeAssertionCurrentLocationLifetime encodeWithCoder:];
-[DNDModeAssertionCurrentLocationLifetime initWithCoder:];
-[DNDModeAssertionCurrentLocationLifetime hash];
-[DNDModeAssertionCurrentLocationLifetime isEqual:];
-[DNDModeAssertionCurrentLocationLifetime lifetimeType];

@end

@interface DNDModeAssertionDateIntervalLifetime : DNDModeAssertionLifetime {
    /* instance variables */
    @"NSDateInterval" _dateInterval;
}

@property (T@"NSDateInterval",R,C,N,V_dateInterval) dateInterval;

/* class methods */
+[DNDModeAssertionDateIntervalLifetime supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionDateIntervalLifetime description];
-[DNDModeAssertionDateIntervalLifetime dateInterval];
-[DNDModeAssertionDateIntervalLifetime encodeWithCoder:];
-[DNDModeAssertionDateIntervalLifetime initWithCoder:];
-[DNDModeAssertionDateIntervalLifetime hash];
-[DNDModeAssertionDateIntervalLifetime isEqual:];
-[DNDModeAssertionDateIntervalLifetime initWithDateInterval:];
-[DNDModeAssertionDateIntervalLifetime isActiveForDate:];
-[DNDModeAssertionDateIntervalLifetime lifetimeType];

@end

@interface DNDModeAssertionDetails : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _modeIdentifier;
    @"NSDate" _modeConfigurationModifiedDate;
    @"DNDModeAssertionLifetime" _lifetime;
    @"NSDate" _userVisibleEndDate;
    Q _reason;
}

@property (TB,R,D,N,GisUserRequested) userRequested;
@property (T@"NSDate",R,C,N,V_userVisibleEndDate) userVisibleEndDate;
@property (T@"NSDate",R,C,N,V_modeConfigurationModifiedDate) modeConfigurationModifiedDate;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_modeIdentifier) modeIdentifier;
@property (T@"DNDModeAssertionLifetime",R,C,N,V_lifetime) lifetime;
@property (TQ,R,N,V_reason) reason;

/* class methods */
+[DNDModeAssertionDetails supportsSecureCoding];
+[DNDModeAssertionDetails detailsWithIdentifier:modeIdentifier:lifetime:];
+[DNDModeAssertionDetails userRequestedAssertionDetailsWithIdentifier:modeIdentifier:lifetime:];
+[DNDModeAssertionDetails detailsWithIdentifier:modeIdentifier:lifetime:reason:];

/* instance methods */
-[DNDModeAssertionDetails _initWithDetails:];
-[DNDModeAssertionDetails lifetime];
-[DNDModeAssertionDetails description];
-[DNDModeAssertionDetails reason];
-[DNDModeAssertionDetails mutableCopyWithZone:];
-[DNDModeAssertionDetails encodeWithCoder:];
-[DNDModeAssertionDetails modeIdentifier];
-[DNDModeAssertionDetails initWithCoder:];
-[DNDModeAssertionDetails hash];
-[DNDModeAssertionDetails isEqual:];
-[DNDModeAssertionDetails copyWithZone:];
-[DNDModeAssertionDetails init];
-[DNDModeAssertionDetails identifier];
-[DNDModeAssertionDetails isUserRequested];
-[DNDModeAssertionDetails _initWithIdentifier:modeIdentifier:modeConfigurationModifiedDate:lifetime:reason:userVisibleEndDate:];
-[DNDModeAssertionDetails modeConfigurationModifiedDate];
-[DNDModeAssertionDetails userVisibleEndDate];

@end

@interface DNDModeAssertionExplicitRegionLifetime : DNDModeAssertionLifetime {
    /* instance variables */
    @"CLCircularRegion" _region;
}

@property (T@"CLCircularRegion",R,C,N,V_region) region;

/* class methods */
+[DNDModeAssertionExplicitRegionLifetime supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionExplicitRegionLifetime description];
-[DNDModeAssertionExplicitRegionLifetime encodeWithCoder:];
-[DNDModeAssertionExplicitRegionLifetime region];
-[DNDModeAssertionExplicitRegionLifetime initWithCoder:];
-[DNDModeAssertionExplicitRegionLifetime hash];
-[DNDModeAssertionExplicitRegionLifetime isEqual:];
-[DNDModeAssertionExplicitRegionLifetime initWithRegion:];
-[DNDModeAssertionExplicitRegionLifetime lifetimeType];

@end

@interface DNDModeAssertionInvalidation : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"DNDModeAssertion" _assertion;
    @"NSDate" _invalidationDate;
    @"DNDModeAssertionInvalidationDetails" _details;
    @"DNDModeAssertionSource" _source;
    Q _reason;
    Q _reasonOverride;
}

@property (T@"DNDModeAssertionSource",R,C,N,V_source) source;
@property (T@"DNDModeAssertionInvalidationDetails",R,C,N,V_details) details;
@property (TQ,R,N,V_reasonOverride) reasonOverride;
@property (T@"DNDModeAssertion",R,C,N,V_assertion) assertion;
@property (T@"NSDate",R,C,N,V_invalidationDate) invalidationDate;
@property (TQ,R,N,V_reason) reason;

/* class methods */
+[DNDModeAssertionInvalidation supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionInvalidation details];
-[DNDModeAssertionInvalidation description];
-[DNDModeAssertionInvalidation reason];
-[DNDModeAssertionInvalidation assertion];
-[DNDModeAssertionInvalidation encodeWithCoder:];
-[DNDModeAssertionInvalidation initWithCoder:];
-[DNDModeAssertionInvalidation source];
-[DNDModeAssertionInvalidation hash];
-[DNDModeAssertionInvalidation isEqual:];
-[DNDModeAssertionInvalidation copyWithZone:];
-[DNDModeAssertionInvalidation initWithAssertion:invalidationDate:details:source:reason:reasonOverride:];
-[DNDModeAssertionInvalidation invalidationDate];
-[DNDModeAssertionInvalidation reasonOverride];

@end

@interface DNDModeAssertionInvalidationDetails : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _identifier;
}

@property (T@"NSString",R,C,N,V_identifier) identifier;

/* class methods */
+[DNDModeAssertionInvalidationDetails supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionInvalidationDetails _initWithDetails:];
-[DNDModeAssertionInvalidationDetails _initWithIdentifier:];
-[DNDModeAssertionInvalidationDetails description];
-[DNDModeAssertionInvalidationDetails mutableCopyWithZone:];
-[DNDModeAssertionInvalidationDetails encodeWithCoder:];
-[DNDModeAssertionInvalidationDetails initWithCoder:];
-[DNDModeAssertionInvalidationDetails hash];
-[DNDModeAssertionInvalidationDetails isEqual:];
-[DNDModeAssertionInvalidationDetails copyWithZone:];
-[DNDModeAssertionInvalidationDetails init];
-[DNDModeAssertionInvalidationDetails identifier];

@end

@interface DNDModeAssertionLifetime : NSObject <NSCopying, NSSecureCoding>

@property (TQ,R,D,N) lifetimeType;

/* class methods */
+[DNDModeAssertionLifetime supportsSecureCoding];
+[DNDModeAssertionLifetime _secureCodingLifetimeClasses];
+[DNDModeAssertionLifetime lifetimeForUserRequest];
+[DNDModeAssertionLifetime lifetimeMatchingScheduleWithIdentifier:];
+[DNDModeAssertionLifetime lifetimeUntilEndOfCalendarEventWithUniqueID:occurrenceDate:];
+[DNDModeAssertionLifetime lifetimeUntilEndOfScheduleWithIdentifier:];
+[DNDModeAssertionLifetime lifetimeWithCalendarEventUniqueID:occurrenceDate:];
+[DNDModeAssertionLifetime lifetimeWithCurrentLocation];
+[DNDModeAssertionLifetime lifetimeWithDateInterval:];
+[DNDModeAssertionLifetime lifetimeWithDuration:];
+[DNDModeAssertionLifetime lifetimeWithExplicitRegion:];

/* instance methods */
-[DNDModeAssertionLifetime encodeWithCoder:];
-[DNDModeAssertionLifetime initWithCoder:];
-[DNDModeAssertionLifetime copyWithZone:];
-[DNDModeAssertionLifetime _init];
-[DNDModeAssertionLifetime lifetimeType];

@end

@interface DNDModeAssertionScheduleLifetime : DNDModeAssertionLifetime {
    /* instance variables */
    @"NSString" _scheduleIdentifier;
    Q _behavior;
}

@property (T@"NSString",R,C,N,V_scheduleIdentifier) scheduleIdentifier;
@property (TQ,R,N,V_behavior) behavior;

/* class methods */
+[DNDModeAssertionScheduleLifetime supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionScheduleLifetime description];
-[DNDModeAssertionScheduleLifetime behavior];
-[DNDModeAssertionScheduleLifetime encodeWithCoder:];
-[DNDModeAssertionScheduleLifetime initWithCoder:];
-[DNDModeAssertionScheduleLifetime hash];
-[DNDModeAssertionScheduleLifetime isEqual:];
-[DNDModeAssertionScheduleLifetime initWithScheduleIdentifier:behavior:];
-[DNDModeAssertionScheduleLifetime lifetimeType];
-[DNDModeAssertionScheduleLifetime scheduleIdentifier];

@end

@interface DNDModeAssertionService : NSObject <DNDRemoteServiceConnectionEventListener> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSString" _clientIdentifier;
    @"NSHashTable" _assertionUpdateListeners;
    {atomic_flag="_Value"AB} _registeredForUpdates;
    @"DNDModeAssertion" _activeAssertion;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _activeAssertionLock;
    B _activeAssertionQueried;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDModeAssertionService initialize];
+[DNDModeAssertionService serviceForClientIdentifier:];

/* instance methods */
-[DNDModeAssertionService clientIdentifier];
-[DNDModeAssertionService _initWithClientIdentifier:];
-[DNDModeAssertionService activeModeAssertionWithError:];
-[DNDModeAssertionService _handleChangeActiveModeAssertion:invalidation:];
-[DNDModeAssertionService _registerForAssertionUpdatesIfRequiredWithCompletionHandler:];
-[DNDModeAssertionService addAssertionUpdateListener:error:];
-[DNDModeAssertionService addAssertionUpdateListener:withCompletionHandler:];
-[DNDModeAssertionService allModeAssertionsWithError:];
-[DNDModeAssertionService invalidateActiveModeAssertionWithError:];
-[DNDModeAssertionService invalidateActiveModeAssertionWithInvalidationDetails:reasonOverride:error:];
-[DNDModeAssertionService invalidateAllActiveModeAssertionsWithError:];
-[DNDModeAssertionService latestModeAssertionInvalidationWithError:];
-[DNDModeAssertionService remoteService:didChangeActiveModeAssertion:invalidation:];
-[DNDModeAssertionService removeAssertionUpdateListener:];
-[DNDModeAssertionService removeAssertionUpdateListener:error:];
-[DNDModeAssertionService takeModeAssertionWithDetails:error:];

@end

@interface DNDModeAssertionSource : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _clientIdentifier;
    @"NSString" _deviceIdentifier;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (T@"NSString",R,C,N,V_deviceIdentifier) deviceIdentifier;

/* class methods */
+[DNDModeAssertionSource supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionSource clientIdentifier];
-[DNDModeAssertionSource description];
-[DNDModeAssertionSource deviceIdentifier];
-[DNDModeAssertionSource encodeWithCoder:];
-[DNDModeAssertionSource initWithCoder:];
-[DNDModeAssertionSource hash];
-[DNDModeAssertionSource isEqual:];
-[DNDModeAssertionSource copyWithZone:];
-[DNDModeAssertionSource initWithClientIdentifier:deviceIdentifier:];

@end

@interface DNDModeAssertionUserRequestedLifetime : DNDModeAssertionLifetime

/* class methods */
+[DNDModeAssertionUserRequestedLifetime supportsSecureCoding];

/* instance methods */
-[DNDModeAssertionUserRequestedLifetime description];
-[DNDModeAssertionUserRequestedLifetime encodeWithCoder:];
-[DNDModeAssertionUserRequestedLifetime initWithCoder:];
-[DNDModeAssertionUserRequestedLifetime isEqual:];
-[DNDModeAssertionUserRequestedLifetime lifetimeType];

@end

@interface DNDModeConfiguration : NSObject <DNDDiffBuilding, NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"DNDMode" _mode;
    @"DNDConfiguration" _configuration;
    @"NSArray" _triggers;
    Q _impactsAvailability;
    Q _dimsLockScreen;
    @"NSDate" _created;
    @"NSDate" _lastModified;
    {?="majorVersion"q"minorVersion"q"patchVersion"q} _lastModifiedByVersion;
    @"NSString" _lastModifiedByDeviceID;
    B _automaticallyGenerated;
    q _compatibilityVersion;
    B _hasSecureData;
}

@property (T{?=qqq},R,N,V_lastModifiedByVersion) lastModifiedByVersion;
@property (T@"NSString",R,C,N,V_lastModifiedByDeviceID) lastModifiedByDeviceID;
@property (T@"DNDMode",R,C,N,V_mode) mode;
@property (T@"DNDConfiguration",R,C,N,V_configuration) configuration;
@property (T@"NSArray",R,C,N,V_triggers) triggers;
@property (TQ,R,N,V_impactsAvailability) impactsAvailability;
@property (TQ,R,N,V_dimsLockScreen) dimsLockScreen;
@property (TQ,R,D,N) allowSmartEntry;
@property (T@"NSDate",R,C,N,V_created) created;
@property (T@"NSDate",R,C,N,V_lastModified) lastModified;
@property (TB,R,N,GisAutomaticallyGenerated,V_automaticallyGenerated) automaticallyGenerated;
@property (TB,R,N,GisSupportedConfiguration) supportedConfiguration;
@property (Tq,R,N,V_compatibilityVersion) compatibilityVersion;
@property (Tq,R,N) resolvedCompatibilityVersion;
@property (Tq,R,N) rawResolvedCompatibilityVersion;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDModeConfiguration supportsSecureCoding];
+[DNDModeConfiguration defaultModeConfiguration];

/* instance methods */
-[DNDModeConfiguration hasSecureData];
-[DNDModeConfiguration lastModifiedByDeviceID];
-[DNDModeConfiguration created];
-[DNDModeConfiguration isAutomaticallyGenerated];
-[DNDModeConfiguration description];
-[DNDModeConfiguration mutableCopyWithZone:];
-[DNDModeConfiguration compatibilityVersion];
-[DNDModeConfiguration impactsAvailability];
-[DNDModeConfiguration log:withMessage:];
-[DNDModeConfiguration lastModified];
-[DNDModeConfiguration encodeWithCoder:];
-[DNDModeConfiguration triggers];
-[DNDModeConfiguration configuration];
-[DNDModeConfiguration lastModifiedByVersion];
-[DNDModeConfiguration initWithCoder:];
-[DNDModeConfiguration hash];
-[DNDModeConfiguration mode];
-[DNDModeConfiguration isEqual:];
-[DNDModeConfiguration shortDescription];
-[DNDModeConfiguration copyWithZone:];
-[DNDModeConfiguration dimsLockScreen];
-[DNDModeConfiguration allowSmartEntry];
-[DNDModeConfiguration rawResolvedCompatibilityVersion];
-[DNDModeConfiguration _containsSecureTriggers:];
-[DNDModeConfiguration _initWithModeConfiguration:];
-[DNDModeConfiguration _maxTriggerCompatibilityVersion:];
-[DNDModeConfiguration diffAgainstObject:usingDiffBuilder:withDescription:];
-[DNDModeConfiguration initWithMode:configuration:triggers:];
-[DNDModeConfiguration initWithMode:configuration:triggers:impactsAvailability:dimsLockScreen:created:lastModified:automaticallyGenerated:compatibilityVersion:lastModifiedByVersion:lastModifiedByDeviceID:];
-[DNDModeConfiguration isSupportedConfiguration];
-[DNDModeConfiguration mergeDecision:reason:];
-[DNDModeConfiguration mergeWithRemoteModeConfiguration:];
-[DNDModeConfiguration resolvedCompatibilityVersion];

@end

@interface DNDModeConfigurationAppForegroundTrigger : DNDModeConfigurationTrigger {
    /* instance variables */
    @"DNDApplicationIdentifier" _applicationIdentifier;
}

@property (T@"NSString",R,C,N) bundleIdentifier;
@property (T@"DNDApplicationIdentifier",R,C,N,V_applicationIdentifier) applicationIdentifier;

/* class methods */
+[DNDModeConfigurationAppForegroundTrigger supportsSecureCoding];

/* instance methods */
-[DNDModeConfigurationAppForegroundTrigger hasSecureData];
-[DNDModeConfigurationAppForegroundTrigger description];
-[DNDModeConfigurationAppForegroundTrigger encodeWithCoder:];
-[DNDModeConfigurationAppForegroundTrigger applicationIdentifier];
-[DNDModeConfigurationAppForegroundTrigger initWithCoder:];
-[DNDModeConfigurationAppForegroundTrigger hash];
-[DNDModeConfigurationAppForegroundTrigger isEqual:];
-[DNDModeConfigurationAppForegroundTrigger bundleIdentifier];
-[DNDModeConfigurationAppForegroundTrigger initWithApplicationIdentifier:enabledSetting:];
-[DNDModeConfigurationAppForegroundTrigger initWithBundleIdentifier:enabledSetting:];

@end

@interface DNDModeConfigurationDrivingTrigger : DNDModeConfigurationTrigger

@end

@interface DNDModeConfigurationGameControllerTrigger : DNDModeConfigurationTrigger

@end

@interface DNDModeConfigurationLocationTrigger : DNDModeConfigurationTrigger {
    /* instance variables */
    @"CLCircularRegion" _region;
    @"NSString" _detail;
}

@property (T@"CLCircularRegion",R,C,N,V_region) region;
@property (T@"NSString",R,C,N,V_detail) detail;

/* class methods */
+[DNDModeConfigurationLocationTrigger supportsSecureCoding];

/* instance methods */
-[DNDModeConfigurationLocationTrigger hasSecureData];
-[DNDModeConfigurationLocationTrigger description];
-[DNDModeConfigurationLocationTrigger encodeWithCoder:];
-[DNDModeConfigurationLocationTrigger region];
-[DNDModeConfigurationLocationTrigger initWithCoder:];
-[DNDModeConfigurationLocationTrigger hash];
-[DNDModeConfigurationLocationTrigger isEqual:];
-[DNDModeConfigurationLocationTrigger detail];
-[DNDModeConfigurationLocationTrigger initWithRegion:detail:enabledSetting:];

@end

@interface DNDModeConfigurationMindfulnessTrigger : DNDModeConfigurationTrigger

@end

@interface DNDModeConfigurationScheduleTrigger : DNDModeConfigurationTrigger {
    /* instance variables */
    @"DNDScheduleTimePeriod" _timePeriod;
    @"NSDate" _creationdate;
    @"NSDate" _creationDate;
}

@property (T@"DNDScheduleTimePeriod",R,C,N,V_timePeriod) timePeriod;
@property (T@"NSDate",R,C,N,V_creationDate) creationDate;

/* class methods */
+[DNDModeConfigurationScheduleTrigger supportsSecureCoding];
+[DNDModeConfigurationScheduleTrigger defaultScheduleTrigger];
+[DNDModeConfigurationScheduleTrigger triggerWithClientTrigger:creationDate:];

/* instance methods */
-[DNDModeConfigurationScheduleTrigger creationDate];
-[DNDModeConfigurationScheduleTrigger description];
-[DNDModeConfigurationScheduleTrigger isEnabled];
-[DNDModeConfigurationScheduleTrigger encodeWithCoder:];
-[DNDModeConfigurationScheduleTrigger initWithCoder:];
-[DNDModeConfigurationScheduleTrigger hash];
-[DNDModeConfigurationScheduleTrigger isEqual:];
-[DNDModeConfigurationScheduleTrigger initWithTimePeriod:creationDate:enabledSetting:];
-[DNDModeConfigurationScheduleTrigger initWithTimePeriod:enabledSetting:];
-[DNDModeConfigurationScheduleTrigger timePeriod];

@end

@interface DNDModeConfigurationScreenActivityTrigger : DNDModeConfigurationTrigger

@end

@interface DNDModeConfigurationService : NSObject <DNDRemoteServiceConnectionEventListener> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSHashTable" _listeners;
    B _registeredForUpdates;
    @"NSString" _clientIdentifier;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDModeConfigurationService initialize];
+[DNDModeConfigurationService serviceForClientIdentifier:];

/* instance methods */
-[DNDModeConfigurationService removeListener:];
-[DNDModeConfigurationService removeModeConfigurationForModeIdentifier:error:];
-[DNDModeConfigurationService removeModeConfigurationForModeIdentifier:deletePlaceholder:error:];
-[DNDModeConfigurationService createEmptyModeConfigurationForMode:error:];
-[DNDModeConfigurationService getAppActionsForModeIdentifier:error:];
-[DNDModeConfigurationService modeConfigurationsReturningError:];
-[DNDModeConfigurationService clientIdentifier];
-[DNDModeConfigurationService availableModesReturningError:];
-[DNDModeConfigurationService hasActivelyConfiguredModesReturningError:];
-[DNDModeConfigurationService hasActivelyConfiguredModes:error:];
-[DNDModeConfigurationService setSystemAction:forModeIdentifier:error:];
-[DNDModeConfigurationService canRemoveModeConfigurationForModeIdentifier:];
-[DNDModeConfigurationService clearAppActionWithIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService setAppConfigurationPredicate:forActionIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService clearAppConfigurationActionWithIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService remoteService:didReceiveUpdatedAvailableModeIdentifiers:];
-[DNDModeConfigurationService getAppConfigurationActionsForModeIdentifier:error:];
-[DNDModeConfigurationService clearSystemActionWithIdentifier:forModeIdentifier:error:];
-[DNDModeConfigurationService allModesReturningError:];
-[DNDModeConfigurationService getSyncAvailableReturningError:];
-[DNDModeConfigurationService _defaultConfigurationTypeForModeSemanticType:];
-[DNDModeConfigurationService getAppConfigurationTargetContentIdentifierPrefixesForModeIdentifier:error:];
-[DNDModeConfigurationService getSystemConfigurationActionsForModeIdentifier:error:];
-[DNDModeConfigurationService getAppConfigurationPredicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService setAppAction:forApplicationIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService addListener:withCompletionHandler:];
-[DNDModeConfigurationService setAppConfigurationTargetContentIdentifierPrefix:forActionIdentifier:forApplicationIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService setSyncPreferenceEnabled:error:];
-[DNDModeConfigurationService allowedModesForContactHandle:error:];
-[DNDModeConfigurationService createModeConfigurationUsingTemplateForModeIdentifier:error:];
-[DNDModeConfigurationService _createDefaultModeConfigurationForIdentifier:withRequestDetails:error:];
-[DNDModeConfigurationService remoteService:didReceiveAppConfigurationContextUpdateForModeIdentifier:];
-[DNDModeConfigurationService getSyncPreferenceEnabledReturningError:];
-[DNDModeConfigurationService getSyncEnabledReturningError:];
-[DNDModeConfigurationService createDefaultWorkoutModeConfigurationWithError:];
-[DNDModeConfigurationService getSystemActionsForModeIdentifier:error:];
-[DNDModeConfigurationService getAppConfigurationTargetContentIdentifierPrefixesForCurrentModeReturningError:];
-[DNDModeConfigurationService _createEmptyModeConfigurationForMode:withRequestDetails:error:];
-[DNDModeConfigurationService silencedModesForContactHandle:error:];
-[DNDModeConfigurationService setSystemConfigurationAction:modeIdentifier:error:];
-[DNDModeConfigurationService clearSystemConfigurationActionWithIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService setModeConfiguration:error:];
-[DNDModeConfigurationService _initWithClientIdentifier:];
-[DNDModeConfigurationService modeConfigurationForModeIdentifier:error:];
-[DNDModeConfigurationService setAppConfigurationAction:forApplicationIdentifier:modeIdentifier:error:];
-[DNDModeConfigurationService syncModeConfigurationsReturningError:];
-[DNDModeConfigurationService createModeConfigurationUsingTemplateForModeSemanticType:error:];
-[DNDModeConfigurationService createDefaultSleepingModeConfigurationWithError:];
-[DNDModeConfigurationService isLocalUserAvailableForContactInActiveMode:error:];
-[DNDModeConfigurationService _queue_registerForUpdatesIfRequired];
-[DNDModeConfigurationService createDefaultDrivingModeConfigurationWithError:];
-[DNDModeConfigurationService publishCurrentStatusKitAvailabilityReturningError:];

@end

@interface DNDModeConfigurationSleepingTrigger : DNDModeConfigurationTrigger

@end

@interface DNDModeConfigurationSmartTrigger : DNDModeConfigurationTrigger

@end

@interface DNDModeConfigurationTrigger : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    Q _enabledSetting;
    q _compatibilityVersion;
}

@property (TB,R,N) hasSecureData;
@property (Tq,R,N,V_compatibilityVersion) compatibilityVersion;
@property (TQ,R,N,V_enabledSetting) enabledSetting;
@property (TB,R,N) isEnabled;

/* class methods */
+[DNDModeConfigurationTrigger supportsSecureCoding];

/* instance methods */
-[DNDModeConfigurationTrigger hasSecureData];
-[DNDModeConfigurationTrigger description];
-[DNDModeConfigurationTrigger compatibilityVersion];
-[DNDModeConfigurationTrigger isEnabled];
-[DNDModeConfigurationTrigger encodeWithCoder:];
-[DNDModeConfigurationTrigger initWithCoder:];
-[DNDModeConfigurationTrigger hash];
-[DNDModeConfigurationTrigger isEqual:];
-[DNDModeConfigurationTrigger copyWithZone:];
-[DNDModeConfigurationTrigger init];
-[DNDModeConfigurationTrigger enabledSetting];
-[DNDModeConfigurationTrigger initWithEnabledSetting:];

@end

@interface DNDModeConfigurationWorkoutTrigger : DNDModeConfigurationTrigger

@end

@interface DNDModeSelectionService : NSObject <DNDRemoteServiceConnectionEventListener> {
    /* instance variables */
    @"NSString" _clientIdentifier;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSHashTable" _listeners;
    B _registeredForUpdates;
    @"DNDModeConfigurationService" _modeConfigurationService;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDModeSelectionService initialize];
+[DNDModeSelectionService serviceForClientIdentifier:];

/* instance methods */
-[DNDModeSelectionService removeListener:];
-[DNDModeSelectionService invalidateModeAssertionWithUUID:error:];
-[DNDModeSelectionService clientIdentifier];
-[DNDModeSelectionService remoteService:didReceiveUpdatedModes:];
-[DNDModeSelectionService promotePlaceholderWithModeIdentifier:error:];
-[DNDModeSelectionService activateModeWithDetails:error:];
-[DNDModeSelectionService addListener:withCompletionHandler:];
-[DNDModeSelectionService remoteService:didReceiveUpdatedActiveModeAssertion:stateUpdate:];
-[DNDModeSelectionService promotedPlaceholderWithModeIdentifier:error:];
-[DNDModeSelectionService remoteService:didReceiveUpdatedAvailableModes:];
-[DNDModeSelectionService availableModesWithError:];
-[DNDModeSelectionService allModesWithError:];
-[DNDModeSelectionService _initWithClientIdentifier:];
-[DNDModeSelectionService modeConfigurationForModeIdentifier:error:];
-[DNDModeSelectionService activeModeAssertionWithError:];
-[DNDModeSelectionService _queue_registerForUpdatesIfRequired];

@end

@interface DNDMutableAppAction : DNDAppAction

@property (T@"LNAction",C,D,N) action;
@property (TB,D,N,GisEnabled) enabled;

/* instance methods */
-[DNDMutableAppAction setAction:];
-[DNDMutableAppAction setEnabled:];

@end

@interface DNDMutableAppInfo : DNDAppInfo

@property (Tq,D,N) source;
@property (T@"DNDApplicationIdentifier",C,D,N) applicationIdentifier;
@property (T@"NSString",C,D,N) displayName;
@property (T@"NSURL",C,D,N) storeIconURL;
@property (T@"NSURL",C,D,N) cachedIconURL;

/* instance methods */
-[DNDMutableAppInfo setSource:];
-[DNDMutableAppInfo setApplicationIdentifier:];
-[DNDMutableAppInfo copyWithZone:];
-[DNDMutableAppInfo setDisplayName:];
-[DNDMutableAppInfo setCachedIconURL:];
-[DNDMutableAppInfo setStoreIconURL:];

@end

@interface DNDMutableApplicationConfiguration : DNDApplicationConfiguration

@property (TQ,D,N) minimumBreakthroughUrgency;
@property (T@"NSMutableSet",C,D,N) allowedThreads;
@property (T@"NSMutableSet",C,D,N) deniedThreads;

/* instance methods */
-[DNDMutableApplicationConfiguration setMinimumBreakthroughUrgency:];
-[DNDMutableApplicationConfiguration setAllowedThreads:];
-[DNDMutableApplicationConfiguration setDeniedThreads:];

@end

@interface DNDMutableBehaviorSettings : DNDBehaviorSettings

@property (TQ,D,N) interruptionBehavior;
@property (TQ,D,N) interruptionBehaviorSetting;

/* instance methods */
-[DNDMutableBehaviorSettings setInterruptionBehavior:];
-[DNDMutableBehaviorSettings setInterruptionBehaviorSetting:];
-[DNDMutableBehaviorSettings copyWithZone:];

@end

@interface DNDMutableBypassSettings : DNDBypassSettings

@property (TQ,D,N) immediateBypassEventSourceType;
@property (T@"NSString",C,D,N) immediateBypassCNGroupIdentifier;
@property (TQ,D,N) repeatEventSourceBehaviorEnabledSetting;

/* instance methods */
-[DNDMutableBypassSettings setRepeatEventSourceBehaviorEnabledSetting:];
-[DNDMutableBypassSettings copyWithZone:];
-[DNDMutableBypassSettings setImmediateBypassEventSourceType:];
-[DNDMutableBypassSettings setImmediateBypassCNGroupIdentifier:];

@end

@interface DNDMutableClientEventDetails : DNDClientEventDetails

@property (TB,D,N) notifyAnyway;
@property (TQ,D,N) behavior;
@property (T@"NSString",C,D,N) identifier;
@property (T@"NSString",C,D,N) bundleIdentifier;
@property (TQ,D,N) type;
@property (TQ,D,N) urgency;
@property (T@"DNDContactHandle",C,D,N) sender;
@property (T@"NSString",C,D,N) threadIdentifier;
@property (T@"NSString",C,D,N) filterCriteria;
@property (TB,D,N) shouldAlwaysInterrupt;

/* instance methods */
-[DNDMutableClientEventDetails setSender:];
-[DNDMutableClientEventDetails setBehavior:];
-[DNDMutableClientEventDetails setUrgency:];
-[DNDMutableClientEventDetails setBundleIdentifier:];
-[DNDMutableClientEventDetails setNotifyAnyway:];
-[DNDMutableClientEventDetails setThreadIdentifier:];
-[DNDMutableClientEventDetails setType:];
-[DNDMutableClientEventDetails setIdentifier:];
-[DNDMutableClientEventDetails setFilterCriteria:];
-[DNDMutableClientEventDetails setShouldAlwaysInterrupt:];
-[DNDMutableClientEventDetails copyWithZone:];

@end

@interface DNDMutableConfiguration : DNDConfiguration

@property (TQ,D,N) suppressionType;
@property (TQ,D,N) suppressionMode;
@property (TQ,D,N) minimumBreakthroughUrgency;
@property (TQ,D,N) hideApplicationBadges;
@property (Tq,D,N) compatibilityVersion;
@property (TQ,D,N) applicationConfigurationType;
@property (TQ,D,N) senderConfigurationType;
@property (T@"NSDictionary",C,D,N) allowedApplicationIdentifiers;
@property (T@"NSSet",C,D,N) deniedApplicationIdentifiers;
@property (T@"DNDSenderConfiguration",C,D,N) senderConfiguration;

/* class methods */
+[DNDMutableConfiguration configurationOfType:];
+[DNDMutableConfiguration defaultConfiguration];

/* instance methods */
-[DNDMutableConfiguration hasSecureData];
-[DNDMutableConfiguration setSuppressionType:];
-[DNDMutableConfiguration removeExceptionForWebApplicationIdentifier:];
-[DNDMutableConfiguration setAllowedApplications:];
-[DNDMutableConfiguration removeExceptionForApplicationIdentifier:];
-[DNDMutableConfiguration setMinimumBreakthroughUrgency:forApplicationIdentifier:];
-[DNDMutableConfiguration setMinimumBreakthroughUrgency:];
-[DNDMutableConfiguration setDeniedApplications:];
-[DNDMutableConfiguration setExceptionForContactGroup:];
-[DNDMutableConfiguration setExceptionOfType:forContact:];
-[DNDMutableConfiguration setExceptionForApplicationIdentifier:];
-[DNDMutableConfiguration setExceptionForApplication:thread:];
-[DNDMutableConfiguration setExceptionOfType:forContactType:];
-[DNDMutableConfiguration setDeniedApplicationIdentifiers:];
-[DNDMutableConfiguration setMinimumBreakthroughUrgency:forApplication:];
-[DNDMutableConfiguration setSuppressionMode:];
-[DNDMutableConfiguration setPhoneCallBypassSettings:];
-[DNDMutableConfiguration setExceptionForContactType:];
-[DNDMutableConfiguration setExceptionForWebApplicationIdentifier:];
-[DNDMutableConfiguration setCompatibilityVersion:];
-[DNDMutableConfiguration _configurationForApplicationIdentifier:];
-[DNDMutableConfiguration setExceptionOfType:forApplication:thread:];
-[DNDMutableConfiguration setHideApplicationBadges:];
-[DNDMutableConfiguration setDeniedWebApplicationIdentifiers:];
-[DNDMutableConfiguration setExceptionOfType:forContactGroup:];
-[DNDMutableConfiguration setSenderConfiguration:];
-[DNDMutableConfiguration setExceptionOfType:forApplication:];
-[DNDMutableConfiguration removeExceptionForContact:];
-[DNDMutableConfiguration setAllowedWebApplicationIdentifiers:];
-[DNDMutableConfiguration setApplicationConfigurationType:];
-[DNDMutableConfiguration removeExceptionForContactGroup:];
-[DNDMutableConfiguration removeExceptionForApplication:];
-[DNDMutableConfiguration setAllowedApplicationIdentifiers:];
-[DNDMutableConfiguration removeExceptionForApplication:thread:];
-[DNDMutableConfiguration setExceptionForContact:];
-[DNDMutableConfiguration removeExceptionForContactType:];
-[DNDMutableConfiguration setExceptionForApplication:];
-[DNDMutableConfiguration setExceptionForApplicationIdentifier:thread:];
-[DNDMutableConfiguration setExceptionOfType:forApplicationIdentifier:thread:];
-[DNDMutableConfiguration setSenderConfigurationType:];
-[DNDMutableConfiguration setExceptionOfType:forApplicationIdentifier:];
-[DNDMutableConfiguration removeExceptionForApplicationIdentifier:thread:];

@end

@interface DNDMutableContact : DNDContact

@property (T@"NSString",C,D,N) contactIdentifier;
@property (T@"NSString",C,D,N) firstName;
@property (T@"NSString",C,D,N) middleName;
@property (T@"NSString",C,D,N) lastName;
@property (T@"NSString",C,D,N) nickName;
@property (T@"NSString",C,D,N) organizationName;
@property (T@"NSSet",C,D,N) phoneNumbers;
@property (T@"NSSet",C,D,N) emailAddresses;

/* instance methods */
-[DNDMutableContact setContactIdentifier:];
-[DNDMutableContact setPhoneNumbers:];
-[DNDMutableContact setOrganizationName:];
-[DNDMutableContact setLastName:];
-[DNDMutableContact setNickName:];
-[DNDMutableContact setEmailAddresses:];
-[DNDMutableContact setMiddleName:];
-[DNDMutableContact init];
-[DNDMutableContact setFirstName:];

@end

@interface DNDMutableContactHandle : DNDContactHandle

@property (T@"NSString",C,D,N) contactIdentifier;
@property (TQ,D,N) type;
@property (T@"NSString",C,D,N) value;

/* instance methods */
-[DNDMutableContactHandle setContactIdentifier:];
-[DNDMutableContactHandle setType:];
-[DNDMutableContactHandle setValue:];

@end

@interface DNDMutableMode : DNDMode

@property (T@"NSString",C,D,N) symbolImageName;
@property (T@"NSString",C,D,N) tintColorName;
@property (T@"NSString",C,D,N) name;

/* instance methods */
-[DNDMutableMode setSymbolImageName:];
-[DNDMutableMode setTintColorName:];
-[DNDMutableMode setName:];
-[DNDMutableMode copyWithZone:];

@end

@interface DNDMutableModeAssertionDetails : DNDModeAssertionDetails

@property (T@"NSDate",C,D,N) userVisibleEndDate;
@property (T@"NSDate",C,D,N) modeConfigurationModifiedDate;
@property (T@"NSString",C,D,N) identifier;
@property (T@"NSString",C,D,N) modeIdentifier;
@property (T@"DNDModeAssertionLifetime",C,D,N) lifetime;
@property (TQ,D,N) reason;

/* instance methods */
-[DNDMutableModeAssertionDetails setLifetime:];
-[DNDMutableModeAssertionDetails setModeIdentifier:];
-[DNDMutableModeAssertionDetails setIdentifier:];
-[DNDMutableModeAssertionDetails setReason:];
-[DNDMutableModeAssertionDetails copyWithZone:];
-[DNDMutableModeAssertionDetails setModeConfigurationModifiedDate:];
-[DNDMutableModeAssertionDetails setUserVisibleEndDate:];

@end

@interface DNDMutableModeAssertionInvalidationDetails : DNDModeAssertionInvalidationDetails

@property (T@"NSString",C,D,N) identifier;

/* instance methods */
-[DNDMutableModeAssertionInvalidationDetails setIdentifier:];
-[DNDMutableModeAssertionInvalidationDetails copyWithZone:];

@end

@interface DNDMutableModeConfiguration : DNDModeConfiguration

@property (T{?=qqq},D,N) lastModifiedByVersion;
@property (T@"NSString",C,D,N) lastModifiedByDeviceID;
@property (T@"DNDMode",C,D,N) mode;
@property (T@"DNDConfiguration",C,D,N) configuration;
@property (T@"NSArray",C,D,N) triggers;
@property (TQ,D,N) impactsAvailability;
@property (TQ,D,N) dimsLockScreen;
@property (T@"NSDate",C,D,N) created;
@property (T@"NSDate",C,D,N) lastModified;
@property (Tq,D,N) compatibilityVersion;
@property (TB,D,N,GisAutomaticallyGenerated) automaticallyGenerated;

/* instance methods */
-[DNDMutableModeConfiguration setCreated:];
-[DNDMutableModeConfiguration setLastModifiedByDeviceID:];
-[DNDMutableModeConfiguration setLastModified:];
-[DNDMutableModeConfiguration setAutomaticallyGenerated:];
-[DNDMutableModeConfiguration setTriggers:];
-[DNDMutableModeConfiguration setCompatibilityVersion:];
-[DNDMutableModeConfiguration setDimsLockScreen:];
-[DNDMutableModeConfiguration setLastModifiedByVersion:];
-[DNDMutableModeConfiguration _configurationWasModified];
-[DNDMutableModeConfiguration copyWithZone:];
-[DNDMutableModeConfiguration setConfiguration:];
-[DNDMutableModeConfiguration setMode:];
-[DNDMutableModeConfiguration setImpactsAvailability:];

@end

@interface DNDMutableScheduleSettings : DNDScheduleSettings

@property (TQ,D,N) scheduleEnabledSetting;
@property (T@"DNDScheduleTimePeriod",C,D,N) timePeriod;
@property (TQ,D,N) bedtimeBehaviorEnabledSetting;

/* instance methods */
-[DNDMutableScheduleSettings setBedtimeBehaviorEnabledSetting:];
-[DNDMutableScheduleSettings setScheduleEnabledSetting:];
-[DNDMutableScheduleSettings copyWithZone:];
-[DNDMutableScheduleSettings setTimePeriod:];

@end

@interface DNDMutableScheduleTime : DNDScheduleTime

@property (TQ,D,N) hour;
@property (TQ,D,N) minute;

/* instance methods */
-[DNDMutableScheduleTime setHour:];
-[DNDMutableScheduleTime copyWithZone:];
-[DNDMutableScheduleTime setMinute:];

@end

@interface DNDMutableScheduleTimePeriod : DNDScheduleTimePeriod

@property (T@"DNDScheduleTime",C,D,N) startTime;
@property (T@"DNDScheduleTime",C,D,N) endTime;
@property (TQ,D,N) weekdays;

/* instance methods */
-[DNDMutableScheduleTimePeriod setEndTime:];
-[DNDMutableScheduleTimePeriod setStartTime:];
-[DNDMutableScheduleTimePeriod copyWithZone:];
-[DNDMutableScheduleTimePeriod setWeekdays:];

@end

@interface DNDMutableSenderConfiguration : DNDSenderConfiguration

@property (T@"NSMutableSet",C,D,N) allowedContactTypes;
@property (T@"NSMutableSet",C,D,N) deniedContactTypes;
@property (T@"NSMutableSet",C,D,N) allowedContactGroups;
@property (T@"NSMutableSet",C,D,N) deniedContactGroups;
@property (T@"NSMutableSet",C,D,N) allowedContacts;
@property (T@"NSMutableSet",C,D,N) deniedContacts;
@property (T@"DNDBypassSettings",C,D,N) phoneCallBypassSettings;

/* instance methods */
-[DNDMutableSenderConfiguration setAllowedContacts:];
-[DNDMutableSenderConfiguration setDeniedContactGroups:];
-[DNDMutableSenderConfiguration setAllowedContactTypes:];
-[DNDMutableSenderConfiguration removeDeniedContactMatchingContact:];
-[DNDMutableSenderConfiguration setDeniedContactTypes:];
-[DNDMutableSenderConfiguration setPhoneCallBypassSettings:];
-[DNDMutableSenderConfiguration removeAllowedContactMatchingContact:];
-[DNDMutableSenderConfiguration setDeniedContacts:];
-[DNDMutableSenderConfiguration setAllowedContactGroups:];

@end

@interface DNDMutableSystemAction : DNDSystemAction

@property (T@"WFToggleSettingContextualAction",&,D,N) action;
@property (T@"WFReverseContextualAction",&,D,N) reverseAction;
@property (TB,D,N,GisEnabled) enabled;

/* instance methods */
-[DNDMutableSystemAction setAction:];
-[DNDMutableSystemAction setEnabled:];
-[DNDMutableSystemAction copyWithZone:];
-[DNDMutableSystemAction setReverseAction:];

@end

@interface DNDNotificationFilterPredicateValidator : NSObject <NSPredicateVisitor> {
    /* instance variables */
    @"NSString" _compileTimeIssues;
}

/* instance methods */
-[DNDNotificationFilterPredicateValidator visitPredicateExpression:];
-[DNDNotificationFilterPredicateValidator visitPredicate:];
-[DNDNotificationFilterPredicateValidator visitPredicateOperator:];
-[DNDNotificationFilterPredicateValidator validatePredicate:compileTimeIssues:runTimeIssues:];

@end

@interface DNDRemoteAppConfigurationServiceConnection : NSObject <DNDRemoteAppConfigurationServiceServerProtocol> {
    /* instance variables */
    @"BSServiceConnection" _queue_connection;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"BSServiceQuality" _queuePriority;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDRemoteAppConfigurationServiceConnection sharedInstance];
+[DNDRemoteAppConfigurationServiceConnection initialize];

/* instance methods */
-[DNDRemoteAppConfigurationServiceConnection _queue_createConnection];
-[DNDRemoteAppConfigurationServiceConnection _queue_invalidateConnection];
-[DNDRemoteAppConfigurationServiceConnection init];
-[DNDRemoteAppConfigurationServiceConnection invalidateAppContextForActionIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteAppConfigurationServiceConnection getCurrentAppConfigurationForActionIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteAppConfigurationServiceConnection _queue_remoteTarget];

@end

@interface DNDRemoteAvailabilityServiceConnection : NSObject <DNDRemoteAvailabilityServiceServerProtocol> {
    /* instance variables */
    @"BSServiceConnection" _queue_connection;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"BSServiceQuality" _queuePriority;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDRemoteAvailabilityServiceConnection sharedInstance];
+[DNDRemoteAvailabilityServiceConnection initialize];

/* instance methods */
-[DNDRemoteAvailabilityServiceConnection _queue_createConnection];
-[DNDRemoteAvailabilityServiceConnection _queue_invalidateConnection];
-[DNDRemoteAvailabilityServiceConnection getIsLocalUserAvailableWithRequestDetails:completionHandler:];
-[DNDRemoteAvailabilityServiceConnection init];
-[DNDRemoteAvailabilityServiceConnection _queue_remoteTarget];

@end

@interface DNDRemoteServiceConnection : NSObject <DNDRemoteServiceClientProtocol, DNDRemoteServiceServerProtocol, DNDRemoteMonitorServerProtocol> {
    /* instance variables */
    @"BSServiceConnection" _monitorLock_monitorService;
    @"BSServiceConnection" _connectionLock_connection;
    q _monitorState;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _stateLock;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _connectionLock;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _monitorLock;
    @"NSMutableArray" _assertionMonitorRequestDetails;
    @"NSMutableArray" _stateMonitorRequestDetails;
    @"NSMutableArray" _settingsMonitorRequestDetails;
    @"NSMutableArray" _modeIdentifiersMonitorRequestDetails;
    @"NSMutableArray" _globalConfigurationMonitorRequestDetails;
    @"NSMutableArray" _meDeviceStateMonitorRequestDetails;
    @"NSHashTable" _eventListeners;
    @"DNDState" _lastReceivedState;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDRemoteServiceConnection sharedInstance];
+[DNDRemoteServiceConnection initialize];

/* instance methods */
-[DNDRemoteServiceConnection registerForStateUpdatesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection addEventListener:];
-[DNDRemoteServiceConnection deliverAllModes:];
-[DNDRemoteServiceConnection registerForAssertionUpdatesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getStateDumpWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getPairSyncStateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection invalidateModeAssertionWithUUID:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setBehaviorSettings:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getAppInfoForBundleIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverAvailableModes:];
-[DNDRemoteServiceConnection _remoteTarget];
-[DNDRemoteServiceConnection getScheduleSettingsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection queryStateForUpdateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection _setMonitorState:];
-[DNDRemoteServiceConnection publishStatusKitAvailabilityWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getAllowedModesForContactHandle:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection removeModeConfigurationForModeIdentifier:deletePlaceholder:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection didChangeFocusStatusSharingSettingForApplicationIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection _connectionLock_createConnection];
-[DNDRemoteServiceConnection setPairSyncPreferenceEnabled:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection invalidateAllActiveModeAssertionsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection removeEventListener:];
-[DNDRemoteServiceConnection getModesCanImpactAvailabilityWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setAppConfigurationAction:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection registerForModeSelectionUpdatesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverMeDeviceState:];
-[DNDRemoteServiceConnection getAppConfigurationTargetContentIdentifierPrefixesForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection queryMeDeviceStateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getBehaviorSettingsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getAllModeAssertionsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverActiveModeAssertionUpdate:invalidation:clientIdentifiers:];
-[DNDRemoteServiceConnection getAccountFeatureSupportWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getAppConfigurationPredicateForActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getSystemConfigurationActionsForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setAppAction:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setAppConfigurationTargetContentIdentifierPrefix:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection syncModeConfigurationsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverUpdatedScheduleSettings:];
-[DNDRemoteServiceConnection getAllModesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection activateModeWithDetails:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setAppConfigurationPredicate:forActionIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getPreventAutoReplyWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setModeConfiguration:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setScheduleSettings:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection _connectionLock_invalidateConnection];
-[DNDRemoteServiceConnection setCloudSyncPreferenceEnabled:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverActiveModeAssertion:stateUpdate:clientIdentifiers:];
-[DNDRemoteServiceConnection setModesCanImpactAvailability:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getAppInfoForBundleIdentifiers:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection invalidateActiveModeAssertionWithDetails:reasonOverride:requestDetails:completionHandler:];
-[DNDRemoteServiceConnection getCloudSyncStateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getSystemActionsForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection _monitorTarget];
-[DNDRemoteServiceConnection clearSystemActionWithIdentifier:forModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection activeModeAssertionWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection clearSystemConfigurationActionWithIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getModeConfigurationForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection clearAppActionWithIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection takeModeAssertionWithDetails:requestDetails:completionHandler:];
-[DNDRemoteServiceConnection resolveBehaviorForEventDetails:requestDetails:completionHandler:];
-[DNDRemoteServiceConnection _monitorLock_createMonitorConnection];
-[DNDRemoteServiceConnection setSystemAction:forModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection registerForSettingsUpdatesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection _monitorLock_invalidateMonitorConnection];
-[DNDRemoteServiceConnection registerForMeDeviceStateUpdatesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection init];
-[DNDRemoteServiceConnection deliverUpdatedPairSyncState:];
-[DNDRemoteServiceConnection getUserAvailabilityInActiveModeForContactHandle:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getActiveModeAssertionWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getAvailableModesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getAppConfigurationActionsForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverUpdatedPreventAutoReplySetting:];
-[DNDRemoteServiceConnection getLatestModeAssertionInvalidationWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setScreenIsShared:screenIsMirrored:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverUpdatedBehaviorSettings:];
-[DNDRemoteServiceConnection setSystemConfigurationAction:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getModeConfigurationsWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection queryStateWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection getSilencedModesForContactHandle:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection setPreventAutoReply:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection clearAppConfigurationActionWithIdentifier:forApplicationIdentifier:modeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverUpdatedPhoneCallBypassSettings:];
-[DNDRemoteServiceConnection getAppActionsForModeIdentifier:withRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection deliverStateUpdate:];
-[DNDRemoteServiceConnection registerForGlobalConfigurationUpdatesWithRequestDetails:completionHandler:];
-[DNDRemoteServiceConnection signalAppConfigurationContextUpdateForModeIdentifier:];

@end

@interface DNDRequestDetails : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _clientIdentifier;
    @"NSUUID" _auditUUID;
    Q _timestamp;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (T@"NSUUID",R,C,N,V_auditUUID) auditUUID;
@property (TQ,R,N,V_timestamp) timestamp;

/* class methods */
+[DNDRequestDetails detailsRepresentingNowWithClientIdentifier:];
+[DNDRequestDetails supportsSecureCoding];

/* instance methods */
-[DNDRequestDetails clientIdentifier];
-[DNDRequestDetails description];
-[DNDRequestDetails debugDescription];
-[DNDRequestDetails auditUUID];
-[DNDRequestDetails encodeWithCoder:];
-[DNDRequestDetails initWithCoder:];
-[DNDRequestDetails hash];
-[DNDRequestDetails isEqual:];
-[DNDRequestDetails timestamp];
-[DNDRequestDetails copyWithZone:];
-[DNDRequestDetails initWithClientIdentifier:auditUUID:timestamp:];

@end

@interface DNDScheduleSettings : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    Q _scheduleEnabledSetting;
    @"DNDScheduleTimePeriod" _timePeriod;
    Q _bedtimeBehaviorEnabledSetting;
}

@property (TQ,R,N,V_scheduleEnabledSetting) scheduleEnabledSetting;
@property (T@"DNDScheduleTimePeriod",R,C,N,V_timePeriod) timePeriod;
@property (TQ,R,N,V_bedtimeBehaviorEnabledSetting) bedtimeBehaviorEnabledSetting;

/* class methods */
+[DNDScheduleSettings supportsSecureCoding];

/* instance methods */
-[DNDScheduleSettings description];
-[DNDScheduleSettings mutableCopyWithZone:];
-[DNDScheduleSettings encodeWithCoder:];
-[DNDScheduleSettings scheduleEnabledSetting];
-[DNDScheduleSettings initWithCoder:];
-[DNDScheduleSettings hash];
-[DNDScheduleSettings isEqual:];
-[DNDScheduleSettings bedtimeBehaviorEnabledSetting];
-[DNDScheduleSettings copyWithZone:];
-[DNDScheduleSettings init];
-[DNDScheduleSettings _initWithSettings:];
-[DNDScheduleSettings initWithScheduleEnabledSetting:timePeriod:bedtimeBehaviorEnabledSetting:];
-[DNDScheduleSettings timePeriod];

@end

@interface DNDScheduleTime : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    Q _hour;
    Q _minute;
}

@property (TQ,R,N,V_hour) hour;
@property (TQ,R,N,V_minute) minute;

/* class methods */
+[DNDScheduleTime supportsSecureCoding];
+[DNDScheduleTime defaultEndTime];
+[DNDScheduleTime defaultStartTime];

/* instance methods */
-[DNDScheduleTime minute];
-[DNDScheduleTime dateComponents];
-[DNDScheduleTime hour];
-[DNDScheduleTime description];
-[DNDScheduleTime _initWithTime:];
-[DNDScheduleTime mutableCopyWithZone:];
-[DNDScheduleTime encodeWithCoder:];
-[DNDScheduleTime initWithCoder:];
-[DNDScheduleTime _initWithHour:minute:];
-[DNDScheduleTime hash];
-[DNDScheduleTime isEqual:];
-[DNDScheduleTime copyWithZone:];
-[DNDScheduleTime init];

@end

@interface DNDScheduleTimePeriod : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"DNDScheduleTime" _startTime;
    @"DNDScheduleTime" _endTime;
    Q _weekdays;
}

@property (T@"DNDScheduleTime",R,C,N,V_startTime) startTime;
@property (T@"DNDScheduleTime",R,C,N,V_endTime) endTime;
@property (TQ,R,N,V_weekdays) weekdays;

/* class methods */
+[DNDScheduleTimePeriod supportsSecureCoding];

/* instance methods */
-[DNDScheduleTimePeriod description];
-[DNDScheduleTimePeriod weekdays];
-[DNDScheduleTimePeriod mutableCopyWithZone:];
-[DNDScheduleTimePeriod startTime];
-[DNDScheduleTimePeriod _initWithStartTime:endTime:weekdays:];
-[DNDScheduleTimePeriod encodeWithCoder:];
-[DNDScheduleTimePeriod endTime];
-[DNDScheduleTimePeriod initWithCoder:];
-[DNDScheduleTimePeriod hash];
-[DNDScheduleTimePeriod _initWithPeriod:];
-[DNDScheduleTimePeriod isEqual:];
-[DNDScheduleTimePeriod copyWithZone:];
-[DNDScheduleTimePeriod init];

@end

@interface DNDSenderConfiguration : NSObject <NSCopying, NSMutableCopying, NSSecureCoding> {
    /* instance variables */
    @"NSMutableSet" _allowedContactTypes;
    @"NSMutableSet" _deniedContactTypes;
    @"NSMutableSet" _allowedContactGroups;
    @"NSMutableSet" _deniedContactGroups;
    @"NSMutableSet" _allowedContacts;
    @"NSMutableSet" _deniedContacts;
    @"DNDBypassSettings" _phoneCallBypassSettings;
}

@property (T@"NSSet",R,C,N,V_allowedContactTypes) allowedContactTypes;
@property (T@"NSSet",R,C,N,V_deniedContactTypes) deniedContactTypes;
@property (T@"NSSet",R,C,N,V_allowedContactGroups) allowedContactGroups;
@property (T@"NSSet",R,C,N,V_deniedContactGroups) deniedContactGroups;
@property (T@"NSSet",R,C,N,V_allowedContacts) allowedContacts;
@property (T@"NSSet",R,C,N,V_deniedContacts) deniedContacts;
@property (T@"DNDBypassSettings",R,C,N,V_phoneCallBypassSettings) phoneCallBypassSettings;

/* class methods */
+[DNDSenderConfiguration supportsSecureCoding];

/* instance methods */
-[DNDSenderConfiguration allowedContactTypes];
-[DNDSenderConfiguration description];
-[DNDSenderConfiguration deniedContactTypes];
-[DNDSenderConfiguration mutableCopyWithZone:];
-[DNDSenderConfiguration phoneCallBypassSettings];
-[DNDSenderConfiguration encodeWithCoder:];
-[DNDSenderConfiguration deniedContacts];
-[DNDSenderConfiguration allowedContacts];
-[DNDSenderConfiguration initWithCoder:];
-[DNDSenderConfiguration allowedContactGroups];
-[DNDSenderConfiguration _descriptionForRedacted:];
-[DNDSenderConfiguration hash];
-[DNDSenderConfiguration _initWithAllowedContactTypes:deniedContactTypes:allowedContactGroups:deniedContactGroups:allowedContacts:deniedContacts:phoneCallBypassSettings:];
-[DNDSenderConfiguration deniedContactGroups];
-[DNDSenderConfiguration isEqual:];
-[DNDSenderConfiguration redactedDescription];
-[DNDSenderConfiguration copyWithZone:];
-[DNDSenderConfiguration init];
-[DNDSenderConfiguration _evaluatedBypassSettings:];
-[DNDSenderConfiguration _redactedDescriptionsForContacts:];
-[DNDSenderConfiguration diffAgainstObject:usingDiffBuilder:withDescription:];

@end

@interface DNDSettingsService : NSObject <DNDRemoteServiceConnectionEventListener> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSHashTable" _settingsUpdateListeners;
    B _registeredForUpdates;
    @"DNDModeConfigurationService" _modeConfigurationService;
    @"DNDGlobalConfigurationService" _globalConfigurationService;
    @"NSString" _clientIdentifier;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDSettingsService initialize];
+[DNDSettingsService serviceForClientIdentifier:];

/* instance methods */
-[DNDSettingsService clientIdentifier];
-[DNDSettingsService setPhoneCallBypassSettings:error:];
-[DNDSettingsService remoteService:didReceiveUpdatedPhoneCallBypassSettings:];
-[DNDSettingsService _initWithClientIdentifier:];
-[DNDSettingsService behaviorSettingsReturningError:];
-[DNDSettingsService scheduleSettingsReturningError:];
-[DNDSettingsService _queue_registerForSettingsUpdatesIfRequired];
-[DNDSettingsService addSettingsUpdateListener:error:];
-[DNDSettingsService addSettingsUpdateListener:withCompletionHandler:];
-[DNDSettingsService configurationForModeIdentifier:error:];
-[DNDSettingsService phoneCallBypassSettingsReturningError:];
-[DNDSettingsService remoteService:didReceiveUpdatedBehaviorSettings:];
-[DNDSettingsService remoteService:didReceiveUpdatedScheduleSettings:];
-[DNDSettingsService removeSettingsUpdateListener:];
-[DNDSettingsService removeSettingsUpdateListener:error:];
-[DNDSettingsService setBehaviorSettings:error:];
-[DNDSettingsService setBehaviorSettings:returningError:];
-[DNDSettingsService setConfiguration:forModeIdentifier:error:];
-[DNDSettingsService setPhoneCallBypassSettings:returningError:];
-[DNDSettingsService setScheduleSettings:error:];
-[DNDSettingsService setScheduleSettings:returningError:];

@end

@interface DNDState : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSArray" _activeModeAssertionMetadata;
    @"NSString" _overrideModeIdentifier;
    Q _suppressionState;
    @"NSDate" _startDate;
    @"NSDate" _userVisibleTransitionDate;
    Q _userVisibleTransitionLifetimeType;
    @"DNDModeConfiguration" _activeModeConfiguration;
}

@property (TB,R,D,N) willSuppressInterruptions;
@property (T@"NSArray",R,C,D,N) activeModeAssertionMetadata;
@property (T@"NSUUID",R,C,D,N) activeModeUUID;
@property (TQ,R,N,V_suppressionState) suppressionState;
@property (T@"NSArray",R,C,D,N) activeModeIdentifiers;
@property (T@"NSString",R,C,D,N) activeModeIdentifier;
@property (T@"DNDModeConfiguration",R,C,N,V_activeModeConfiguration) activeModeConfiguration;
@property (T@"NSDate",R,C,N,V_startDate) startDate;
@property (T@"NSDate",R,C,N,V_userVisibleTransitionDate) userVisibleTransitionDate;
@property (TQ,R,N,V_userVisibleTransitionLifetimeType) userVisibleTransitionLifetimeType;
@property (TB,R,D,N,GisActive) active;

/* class methods */
+[DNDState supportsSecureCoding];

/* instance methods */
-[DNDState isActive];
-[DNDState startDate];
-[DNDState description];
-[DNDState encodeWithCoder:];
-[DNDState initWithCoder:];
-[DNDState hash];
-[DNDState activeModeUUID];
-[DNDState isEqual:];
-[DNDState copyWithZone:];
-[DNDState activeModeAssertionMetadata];
-[DNDState activeModeConfiguration];
-[DNDState activeModeIdentifier];
-[DNDState activeModeIdentifiers];
-[DNDState initWithSuppressionState:activeModeAssertionMetadata:startDate:userVisibleTransitionDate:userVisibleTransitionLifetimeType:activeModeConfiguration:];
-[DNDState setOverrideModeIdentifier:];
-[DNDState suppressionState];
-[DNDState userVisibleTransitionDate];
-[DNDState userVisibleTransitionLifetimeType];
-[DNDState willSuppressInterruptions];

@end

@interface DNDStateModeAssertionMetadata : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _clientIdentifier;
    @"NSString" _modeIdentifier;
    Q _lifetimeType;
    @"NSDateInterval" _activeDateInterval;
    @"NSDate" _userVisibleEndDate;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (T@"NSDate",R,C,N,V_userVisibleEndDate) userVisibleEndDate;
@property (T@"NSString",R,C,N,V_modeIdentifier) modeIdentifier;
@property (TQ,R,N,V_lifetimeType) lifetimeType;
@property (T@"NSDateInterval",R,C,N,V_activeDateInterval) activeDateInterval;

/* class methods */
+[DNDStateModeAssertionMetadata supportsSecureCoding];

/* instance methods */
-[DNDStateModeAssertionMetadata clientIdentifier];
-[DNDStateModeAssertionMetadata description];
-[DNDStateModeAssertionMetadata activeDateInterval];
-[DNDStateModeAssertionMetadata encodeWithCoder:];
-[DNDStateModeAssertionMetadata modeIdentifier];
-[DNDStateModeAssertionMetadata initWithCoder:];
-[DNDStateModeAssertionMetadata hash];
-[DNDStateModeAssertionMetadata isEqual:];
-[DNDStateModeAssertionMetadata copyWithZone:];
-[DNDStateModeAssertionMetadata initWithClientIdentifier:modeIdentifier:lifetimeType:activeDateInterval:userVisibleEndDate:];
-[DNDStateModeAssertionMetadata lifetimeType];
-[DNDStateModeAssertionMetadata userVisibleEndDate];

@end

@interface DNDStateService : NSObject <DNDRemoteServiceConnectionEventListener> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    @"NSString" _clientIdentifier;
    @"NSHashTable" _stateUpdateListeners;
    B _registeredForUpdates;
}

@property (T@"NSString",R,C,N,V_clientIdentifier) clientIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDStateService initialize];
+[DNDStateService serviceForClientIdentifier:];

/* instance methods */
-[DNDStateService clientIdentifier];
-[DNDStateService queryCurrentStateWithError:];
-[DNDStateService addStateUpdateListener:withCompletionHandler:];
-[DNDStateService remoteService:didReceiveDoNotDisturbStateUpdate:];
-[DNDStateService queryCurrentStateWithCompletionHandler:];
-[DNDStateService removeStateUpdateListener:];
-[DNDStateService _initWithClientIdentifier:];
-[DNDStateService addStateUpdateListener:error:];
-[DNDStateService _queue_registerForStateUpdatesIfRequired];
-[DNDStateService removeStateUpdateListener:error:];

@end

@interface DNDStateUpdate : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    @"DNDState" _previousState;
    @"DNDState" _state;
    Q _reason;
    q _source;
    q _options;
}

@property (T@"DNDState",R,C,N,V_previousState) previousState;
@property (T@"DNDState",R,C,N,V_state) state;
@property (TQ,R,N,V_reason) reason;
@property (Tq,R,N,V_source) source;
@property (Tq,R,N,V_options) options;

/* class methods */
+[DNDStateUpdate supportsSecureCoding];

/* instance methods */
-[DNDStateUpdate description];
-[DNDStateUpdate state];
-[DNDStateUpdate reason];
-[DNDStateUpdate options];
-[DNDStateUpdate encodeWithCoder:];
-[DNDStateUpdate initWithCoder:];
-[DNDStateUpdate source];
-[DNDStateUpdate hash];
-[DNDStateUpdate isEqual:];
-[DNDStateUpdate copyWithZone:];
-[DNDStateUpdate previousState];
-[DNDStateUpdate initWithPreviousState:state:reason:source:options:];

@end

@interface DNDSystemAction : NSObject <NSSecureCoding, NSCopying, NSMutableCopying> {
    /* instance variables */
    @"WFToggleSettingContextualAction" _action;
    @"WFReverseContextualAction" _reverseAction;
    B _enabled;
}

@property (T@"NSString",R,C,N) identifier;
@property (T@"WFToggleSettingContextualAction",R,&,N,V_action) action;
@property (T@"WFReverseContextualAction",R,&,N,V_reverseAction) reverseAction;
@property (TB,R,N,GisEnabled,V_enabled) enabled;

/* class methods */
+[DNDSystemAction supportsSecureCoding];
+[DNDSystemAction runtimeIsSupported:];

/* instance methods */
-[DNDSystemAction description];
-[DNDSystemAction mutableCopyWithZone:];
-[DNDSystemAction isEnabled];
-[DNDSystemAction encodeWithCoder:];
-[DNDSystemAction initWithCoder:];
-[DNDSystemAction hash];
-[DNDSystemAction isEqual:];
-[DNDSystemAction copyWithZone:];
-[DNDSystemAction identifier];
-[DNDSystemAction action];
-[DNDSystemAction initWithAction:enabled:];
-[DNDSystemAction initWithAction:reverseAction:enabled:];
-[DNDSystemAction reverseAction];

@end

@interface DNDWebApplicationIdentifier : NSObject <DNDDiffBuilding, DNDEventSourceIdentifying> {
    /* instance variables */
    @"NSString" _webIdentifier;
    @"NSString" _givenName;
}

@property (T@"NSString",R,C,N,V_webIdentifier) webIdentifier;
@property (T@"NSString",R,C,N,V_givenName) givenName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TQ,R,N) platform;

/* class methods */
+[DNDWebApplicationIdentifier supportsSecureCoding];

/* instance methods */
-[DNDWebApplicationIdentifier givenName];
-[DNDWebApplicationIdentifier description];
-[DNDWebApplicationIdentifier encodeWithCoder:];
-[DNDWebApplicationIdentifier platform];
-[DNDWebApplicationIdentifier initWithCoder:];
-[DNDWebApplicationIdentifier hash];
-[DNDWebApplicationIdentifier isEqual:];
-[DNDWebApplicationIdentifier copyWithZone:];
-[DNDWebApplicationIdentifier diffDescription];
-[DNDWebApplicationIdentifier diffAgainstObject:usingDiffBuilder:withDescription:];
-[DNDWebApplicationIdentifier initWithWebIdentifier:givenName:];
-[DNDWebApplicationIdentifier webIdentifier];

@end

@interface DNDXPCEventObserver : NSObject

/* class methods */
+[DNDXPCEventObserver _unsubscribeFromStream:clientIdentifier:];
+[DNDXPCEventObserver unsubscribeFromFocusConfigurationStreamWithIdentifier:];
+[DNDXPCEventObserver _registerEventHandler:forStream:];
+[DNDXPCEventObserver setFocusConfigurationStreamEventHandler:];
+[DNDXPCEventObserver subscribeToFocusConfigurationStreamWithIdentifier:];
+[DNDXPCEventObserver _subscribeToStream:clientIdentifier:];

@end

@interface NSArray (DiffBuilding)

/* instance methods */
-[NSArray  diffAgainstObject:usingDiffBuilder:withDescription:];

@end

@interface NSSet (DiffBuilding)

/* instance methods */
-[NSSet  diffAgainstObject:usingDiffBuilder:withDescription:];

@end

@interface NSDictionary (DiffBuilding)

/* instance methods */
-[NSDictionary  diffAgainstObject:usingDiffBuilder:withDescription:];

@end

@interface NSString (DoNotDisturb)

/* instance methods */
-[NSString  dnd_privacyObfuscatedString];

@end

@interface NSBundle (DoNotDisturb)

/* class methods */
+[NSBundle  dnd_doNotDisturbLocalizationBundle];
+[NSBundle  dnd_locationBundle];

@end

@interface NSURL (DoNotDisturb)

/* class methods */
+[NSURL  dnd_defaultSettingsURL];
+[NSURL  dnd_defaultSetupURL];
+[NSURL  dnd_settingsURLWithModeIdentifier:];
+[NSURL  dnd_setupURLWithSemanticType:];

@end

