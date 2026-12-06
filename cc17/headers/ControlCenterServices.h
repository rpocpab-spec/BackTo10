@protocol CCSRemoteServiceServerProtocol <NSObject>

@required

/* required instance methods */
-[CCSRemoteServiceServerProtocol presentModuleWithIdentifier:options:completionHandler:];
-[CCSRemoteServiceServerProtocol requestEnableModuleWithIdentifier:force:completionHandler:];
-[CCSRemoteServiceServerProtocol requestAvailableModuleIdentifiersWithCompletionHandler:];
-[CCSRemoteServiceServerProtocol setVisibility:forModuleWithIdentifier:completionHandler:];
-[CCSRemoteServiceServerProtocol requestDisableModuleWithIdentifier:completionHandler:];
-[CCSRemoteServiceServerProtocol getEnabledStateOfModuleWithIdentifier:completionHandler:];

@optional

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

@protocol NSXPCListenerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSXPCListenerDelegate listener:shouldAcceptNewConnection:];

@end

@interface CCSControlCenterDefaults : BSAbstractDefaultDomain

@property (TQ,D,N) presentationGesture;
@property (TQ,D,N) userInvocationCount;
@property (TB,D,N) shouldEnablePrototypeFeatures;
@property (TB,D,N) shouldEnableInternalModules;

/* class methods */
+[CCSControlCenterDefaults standardDefaults];

/* instance methods */
-[CCSControlCenterDefaults init];
-[CCSControlCenterDefaults _bindAndRegisterDefaults];
-[CCSControlCenterDefaults _defaultPresentationGesture];

@end

@interface CCSControlCenterService : NSObject {
    /* instance variables */
    @"CCSRemoteServiceConnection" _connection;
}

/* class methods */
+[CCSControlCenterService sharedInstance];

/* instance methods */
-[CCSControlCenterService presentModuleWithIdentifier:options:completionHandler:];
-[CCSControlCenterService requestEnableModuleWithIdentifier:completionHandler:];
-[CCSControlCenterService requestEnableModuleWithIdentifier:force:completionHandler:];
-[CCSControlCenterService requestAvailableModuleIdentifiersWithCompletionHandler:];
-[CCSControlCenterService setVisibility:forModuleWithIdentifier:completionHandler:];
-[CCSControlCenterService requestDisableModuleWithIdentifier:completionHandler:];
-[CCSControlCenterService getEnabledStateOfModuleWithIdentifier:completionHandler:];
-[CCSControlCenterService _init];

@end

@interface CCSModuleMetadata : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _moduleIdentifier;
    @"NSSet" _supportedDeviceFamilies;
    @"NSSet" _requiredDeviceCapabilities;
    @"NSSet" _requiredDeviceIncapabilities;
    @"NSString" _associatedBundleIdentifier;
    @"NSString" _associatedBundleMinimumVersion;
    Q _visibilityPreference;
    @"NSURL" _moduleBundleURL;
}

@property (T@"NSString",R,C,N,V_moduleIdentifier) moduleIdentifier;
@property (T@"NSSet",R,C,N,V_supportedDeviceFamilies) supportedDeviceFamilies;
@property (T@"NSSet",R,C,N,V_requiredDeviceCapabilities) requiredDeviceCapabilities;
@property (T@"NSSet",R,C,N,V_requiredDeviceIncapabilities) requiredDeviceIncapabilities;
@property (T@"NSString",R,C,N,V_associatedBundleIdentifier) associatedBundleIdentifier;
@property (T@"NSString",R,C,N,V_associatedBundleMinimumVersion) associatedBundleMinimumVersion;
@property (TQ,R,N,V_visibilityPreference) visibilityPreference;
@property (T@"NSURL",R,C,N,V_moduleBundleURL) moduleBundleURL;

/* class methods */
+[CCSModuleMetadata _requiredCapabilitiesForInfoDictionary:];
+[CCSModuleMetadata _requiredIncapabilitiesForInfoDictionary:];
+[CCSModuleMetadata _supportedDeviceFamiliesForBundleInfoDictionary:];
+[CCSModuleMetadata metadataForBundleAtURL:];

/* instance methods */
-[CCSModuleMetadata description];
-[CCSModuleMetadata _initWithModuleIdentifier:supportedDeviceFamilies:requiredDeviceCapabilities:requiredDeviceIncapabilities:associatedBundleIdentifier:associatedBundleMinimumVersion:visibilityPreference:moduleBundleURL:];
-[CCSModuleMetadata moduleBundleURL];
-[CCSModuleMetadata requiredDeviceCapabilities];
-[CCSModuleMetadata hash];
-[CCSModuleMetadata moduleIdentifier];
-[CCSModuleMetadata requiredDeviceIncapabilities];
-[CCSModuleMetadata isEqual:];
-[CCSModuleMetadata visibilityPreference];
-[CCSModuleMetadata supportedDeviceFamilies];
-[CCSModuleMetadata copyWithZone:];
-[CCSModuleMetadata associatedBundleIdentifier];
-[CCSModuleMetadata associatedBundleMinimumVersion];

@end

@interface CCSModulePresentationOptions : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    B _animatePresentation;
    B _animateDismissal;
    B _blurBackground;
}

@property (TB,R,N,V_animateDismissal) animateDismissal;
@property (TB,R,N,V_animatePresentation) animatePresentation;
@property (TB,R,N,V_blurBackground) blurBackground;

/* class methods */
+[CCSModulePresentationOptions supportsSecureCoding];
+[CCSModulePresentationOptions defaultOptions];
+[CCSModulePresentationOptions defaultExpandedOptions];

/* instance methods */
-[CCSModulePresentationOptions description];
-[CCSModulePresentationOptions encodeWithCoder:];
-[CCSModulePresentationOptions initWithCoder:];
-[CCSModulePresentationOptions hash];
-[CCSModulePresentationOptions isEqual:];
-[CCSModulePresentationOptions copyWithZone:];
-[CCSModulePresentationOptions blurBackground];
-[CCSModulePresentationOptions animateDismissal];
-[CCSModulePresentationOptions animatePresentation];
-[CCSModulePresentationOptions initWithBlurBackground:animatePresentation:animateDismissal:];

@end

@interface CCSModuleRepository : NSObject <LSApplicationWorkspaceObserverProtocol> {
    /* instance variables */
    @"NSArray" _directoryURLs;
    @"NSSet" _allowedModuleIdentifiers;
    @"NSDictionary" _allModuleMetadataByIdentifier;
    @"NSSet" _availableModuleIdentifiers;
    @"NSSet" _interestingBundleIdentifiers;
    ^{MGNotificationTokenStruct=} _mobileGestaltNotificationToken;
    @"NSHashTable" _observers;
    @"NSObject<BSDefaultObserver>" _internalDefaultsObserver;
    @"NSSet" _loadableModuleIdentifiers;
    B _ignoreAllowedList;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _callOutQueue;
}

@property (T@"NSSet",R,C,N) loadableModuleIdentifiers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCSModuleRepository initialize];
+[CCSModuleRepository _deviceFamily];
+[CCSModuleRepository _defaultModuleDirectories];
+[CCSModuleRepository repositoryWithDefaults];
+[CCSModuleRepository _defaultModuleIdentifierAllowedList];

/* instance methods */
-[CCSModuleRepository applicationStateDidChange:];
-[CCSModuleRepository _initWithDirectoryURLs:allowedModuleIdentifiers:];
-[CCSModuleRepository _queue_updateLoadableModuleMetadata];
-[CCSModuleRepository moduleMetadataForModuleIdentifier:];
-[CCSModuleRepository _queue_runBlockOnObservers:];
-[CCSModuleRepository _queue_registerForInternalPreferenceChanges];
-[CCSModuleRepository _applicationsDidChange:];
-[CCSModuleRepository applicationsDidUninstall:];
-[CCSModuleRepository _queue_updateGestaltQuestionsForModuleMetadata:];
-[CCSModuleRepository visibilityForModuleIdentifier:];
-[CCSModuleRepository _queue_gestaltQuestionsForModuleMetadata:];
-[CCSModuleRepository _queue_updateLoadableModuleMetadataForAvailableModuleMetadata:];
-[CCSModuleRepository _queue_updateAllModuleMetadataForAllModuleMetadata:];
-[CCSModuleRepository _queue_registerForVisiblityPreferenceChanges];
-[CCSModuleRepository loadableModuleIdentifiers];
-[CCSModuleRepository applicationsDidInstall:];
-[CCSModuleRepository _queue_setIgnoreAllowedList:];
-[CCSModuleRepository _queue_loadAllModuleMetadata];
-[CCSModuleRepository _queue_stopObservingGestaltQuestions];
-[CCSModuleRepository _updateAvailableModuleMetadata];
-[CCSModuleRepository _queue_updateAvailableModuleMetadataForAllModuleMetadata:];
-[CCSModuleRepository _queue_updateAvailableModuleMetadata];
-[CCSModuleRepository addObserver:];
-[CCSModuleRepository setVisibility:forModuleIdentifier:];
-[CCSModuleRepository _queue_filterModuleMetadataByVisibilityPreference:];
-[CCSModuleRepository _queue_updateAllModuleMetadata];
-[CCSModuleRepository _queue_filterModuleMetadataByAssociatedBundleAvailability:];
-[CCSModuleRepository removeObserver:];
-[CCSModuleRepository _queue_filterModuleMetadataByGestalt:];
-[CCSModuleRepository invalidate];
-[CCSModuleRepository _queue_unregisterForInternalPreferenceChanges];
-[CCSModuleRepository _queue_updateInterestingBundleIdentifiersForModuleMetadata:];
-[CCSModuleRepository _queue_moduleIdentifiersForMetadata:];
-[CCSModuleRepository _queue_associatedBundleIdentifiersForModuleMetadata:];
-[CCSModuleRepository _queue_unregisterForVisiblityPreferenceChanges];
-[CCSModuleRepository _queue_arrayContainsInterestingApplicationProxy:];
-[CCSModuleRepository _queue_startObservingMobileGestaltQuestions:withChangeHandler:];

@end

@interface CCSModuleSettingsProvider : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _callOutQueue;
    @"NSObject<OS_dispatch_source>" _configurationChangedSource;
    @"NSHashTable" _observers;
    @"NSArray" _orderedFixedModuleIdentifiers;
    @"NSArray" _orderedUserEnabledModuleIdentifiers;
    @"NSArray" _orderedUserEnabledFixedModuleIdentifiers;
    @"NSArray" _userDisabledModuleIdentifiers;
}

@property (T@"NSArray",R,C,N) orderedFixedModuleIdentifiers;
@property (T@"NSArray",R,C,N) orderedUserEnabledModuleIdentifiers;
@property (T@"NSArray",R,C,N) orderedUserEnabledFixedModuleIdentifiers;
@property (T@"NSArray",R,C,N) userDisabledModuleIdentifiers;

/* class methods */
+[CCSModuleSettingsProvider initialize];
+[CCSModuleSettingsProvider sharedProvider];
+[CCSModuleSettingsProvider _configurationFileURL];
+[CCSModuleSettingsProvider _configurationDirectoryURL];
+[CCSModuleSettingsProvider _continuousExposeEnabled];
+[CCSModuleSettingsProvider _defaultEnabledModuleOrder];
+[CCSModuleSettingsProvider _defaultFixedModuleIdentifiers];
+[CCSModuleSettingsProvider _defaultUserEnabledFixedModuleIdentifiers];
+[CCSModuleSettingsProvider _defaultUserEnabledModuleIdentifiers];
+[CCSModuleSettingsProvider _readSettingsWithVersion:];
+[CCSModuleSettingsProvider _writeOrderedIdentifiers:userEnabledFixedIdentifiers:userDisabledIdentifiers:];

/* instance methods */
-[CCSModuleSettingsProvider orderedUserEnabledModuleIdentifiers];
-[CCSModuleSettingsProvider userDisabledModuleIdentifiers];
-[CCSModuleSettingsProvider _queue_stopMonitoringConfigurationUpdates];
-[CCSModuleSettingsProvider _queue_runBlockOnListeners:];
-[CCSModuleSettingsProvider orderedUserEnabledFixedModuleIdentifiers];
-[CCSModuleSettingsProvider _queue_setAndSaveOrderedUserEnabledModuleIdentifiers:previousOrderedUserEnabledModuleIdentifiers:];
-[CCSModuleSettingsProvider _queue_startMonitoringConfigurationUpdates];
-[CCSModuleSettingsProvider addObserver:];
-[CCSModuleSettingsProvider removeObserver:];
-[CCSModuleSettingsProvider setAndSaveOrderedUserEnabledModuleIdentifiers:previousOrderedUserEnabledModuleIdentifiers:];
-[CCSModuleSettingsProvider _queue_handleConfigurationFileUpdate];
-[CCSModuleSettingsProvider setAndSaveOrderedUserEnabledModuleIdentifiers:];
-[CCSModuleSettingsProvider init];
-[CCSModuleSettingsProvider setAndSaveOrderedUserEnabledFixedModuleIdentifiers:];
-[CCSModuleSettingsProvider _queue_saveSettings];
-[CCSModuleSettingsProvider _queue_sendConfigurationFileUpdateMessageToObservers];
-[CCSModuleSettingsProvider dealloc];
-[CCSModuleSettingsProvider orderedFixedModuleIdentifiers];
-[CCSModuleSettingsProvider _queue_loadSettings];

@end

@interface CCSRemoteServiceConnection : NSObject <CCSRemoteServiceServerProtocol> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _callOutQueue;
    @"NSXPCConnection" _connection;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCSRemoteServiceConnection initialize];

/* instance methods */
-[CCSRemoteServiceConnection presentModuleWithIdentifier:options:completionHandler:];
-[CCSRemoteServiceConnection requestEnableModuleWithIdentifier:force:completionHandler:];
-[CCSRemoteServiceConnection requestAvailableModuleIdentifiersWithCompletionHandler:];
-[CCSRemoteServiceConnection setVisibility:forModuleWithIdentifier:completionHandler:];
-[CCSRemoteServiceConnection requestDisableModuleWithIdentifier:completionHandler:];
-[CCSRemoteServiceConnection init];
-[CCSRemoteServiceConnection getEnabledStateOfModuleWithIdentifier:completionHandler:];

@end

@interface CCSRemoteServiceProvider : NSObject <NSXPCListenerDelegate, CCSRemoteServiceServerProtocol> {
    /* instance variables */
    @"CCSModuleRepository" _moduleRepository;
    @"CCSModuleSettingsProvider" _settingsProvider;
    @"NSXPCListener" _listener;
    @"NSHashTable" _presentationEndpoints;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCSRemoteServiceProvider sharedInstance];
+[CCSRemoteServiceProvider initialize];

/* instance methods */
-[CCSRemoteServiceProvider presentModuleWithIdentifier:options:completionHandler:];
-[CCSRemoteServiceProvider resume];
-[CCSRemoteServiceProvider requestEnableModuleWithIdentifier:force:completionHandler:];
-[CCSRemoteServiceProvider requestAvailableModuleIdentifiersWithCompletionHandler:];
-[CCSRemoteServiceProvider listener:shouldAcceptNewConnection:];
-[CCSRemoteServiceProvider setVisibility:forModuleWithIdentifier:completionHandler:];
-[CCSRemoteServiceProvider requestDisableModuleWithIdentifier:completionHandler:];
-[CCSRemoteServiceProvider registerEndpoint:];
-[CCSRemoteServiceProvider invalidate];
-[CCSRemoteServiceProvider enumerateEndpointsUsingBlock:];
-[CCSRemoteServiceProvider dealloc];
-[CCSRemoteServiceProvider getEnabledStateOfModuleWithIdentifier:completionHandler:];
-[CCSRemoteServiceProvider _init];

@end

@interface CCSUsageMetrics : NSObject

@property (TQ,R,N) userInvocationCount;

/* class methods */
+[CCSUsageMetrics sharedInstance];

/* instance methods */
-[CCSUsageMetrics userInvocationCount];
-[CCSUsageMetrics incrementUserInvocationCount];

@end

@interface NSXPCConnection (CCSEntitlements)

/* instance methods */
-[NSXPCConnection  ccs_hasEntitlementForForciblyEnablingModules];
-[NSXPCConnection  ccs_hasEntitlementForListingModuleIdentifiers];
-[NSXPCConnection  ccs_hasEntitlementForModuleIdentifier:];

@end

