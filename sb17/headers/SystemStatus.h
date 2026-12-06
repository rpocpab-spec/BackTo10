@protocol BSDebugDescriptionProviding <BSDescriptionProviding>

@required

/* required instance methods */
-[BSDebugDescriptionProviding debugDescriptionWithMultilinePrefix:];

@optional

@end

@protocol BSDescriptionProviding <NSObject>

@required

/* required instance methods */
-[BSDescriptionProviding succinctDescriptionBuilder];
-[BSDescriptionProviding descriptionWithMultilinePrefix:];
-[BSDescriptionProviding descriptionBuilderWithMultilinePrefix:];
-[BSDescriptionProviding succinctDescription];

@optional

@end

@protocol BSXPCSecureCoding <NSObject>

@required

/* class methods */
+[BSXPCSecureCoding supportsBSXPCSecureCoding];

/* required instance methods */
-[BSXPCSecureCoding encodeWithBSXPCCoder:];
-[BSXPCSecureCoding initWithBSXPCCoder:];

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

@protocol STBundleManagerObserver <NSObject>

@required

/* required instance methods */
-[STBundleManagerObserver recordBundlesChangedForBundleManager:];

@optional

@end

@protocol STBundleRecord <NSObject, NSCopying>

@required

@property (T@"NSString",R,C,N) recordIdentifier;

@property (class, T@"NSString",R,N) recordType;

/* class methods */
+[STBundleRecord recordType];
+[STBundleRecord bundleRecordForBundleAtURL:];

/* required instance methods */
-[STBundleRecord recordIdentifier];

@optional

@end

@protocol STDynamicActivityAttributionClientHandle <NSObject>

@required

/* required instance methods */
-[STDynamicActivityAttributionClientHandle auditToken];
-[STDynamicActivityAttributionClientHandle currentAttributionsDidChange:];

@optional

@end

@protocol STDynamicActivityAttributionServerHandle <NSObject>

@required

/* required instance methods */
-[STDynamicActivityAttributionServerHandle setAttributionStringWithFormat:maskingClientAuditToken:forClient:];
-[STDynamicActivityAttributionServerHandle setLocalizableAttributionKey:andApplication:forClient:];
-[STDynamicActivityAttributionServerHandle setAttributionLocalizableKey:maskingClientAuditToken:forClient:];
-[STDynamicActivityAttributionServerHandle setAttributionWebsiteString:maskingClientAuditToken:forClient:];
-[STDynamicActivityAttributionServerHandle subscribeToUpdates:];
-[STDynamicActivityAttributionServerHandle unsubscribeFromUpdates:];

@optional

@end

@protocol STDynamicAttributionXPCClientProtocol <NSObject>

@required

/* required instance methods */
-[STDynamicAttributionXPCClientProtocol currentAttributionsDidChange:];

@optional

@end

@protocol STDynamicAttributionXPCServerProtocol <NSObject>

@required

/* required instance methods */
-[STDynamicAttributionXPCServerProtocol setCurrentAttributionStringWithFormat:maskingClientAuditToken:reply:];
-[STDynamicAttributionXPCServerProtocol setCurrentAttributionWebsiteString:maskingClientAuditToken:reply:];
-[STDynamicAttributionXPCServerProtocol setCurrentAttributionKey:application:reply:];
-[STDynamicAttributionXPCServerProtocol setCurrentAttributionLocalizableKey:maskingClientAuditToken:reply:];
-[STDynamicAttributionXPCServerProtocol subscribeToUpdates];

@optional

@end

@protocol STMutableStatusDomainData <STStatusDomainData>

@required

@optional

@end

@protocol STMutableStatusDomainDataChangeContext <STStatusDomainDataChangeContext>

@required

@property (TB,N,GisUserInitiated) userInitiated;

/* required instance methods */
-[STMutableStatusDomainDataChangeContext setUserInitiated:];
-[STMutableStatusDomainDataChangeContext isUserInitiated];

@optional

@end

@protocol STMutableStatusDomainDataDifferencing <STStatusDomainDataDifferencing>

@required

/* required instance methods */
-[STMutableStatusDomainDataDifferencing applyDiff:];

@optional

@end

@protocol STStatusDomainClientHandle <NSObject>

@required

@property (T@"NSArray",R,C,N) preferredLocalizations;

/* required instance methods */
-[STStatusDomainClientHandle preferredLocalizations];
-[STStatusDomainClientHandle observeData:forDomain:withChangeContext:];

@optional

@end

@protocol STStatusDomainData <NSCopying, NSMutableCopying, BSDescriptionProviding>

@required

@optional

@end

@protocol STStatusDomainDataChangeContext <STStatusDomainData>

@required

@property (TB,R,N,GisUserInitiated) userInitiated;

/* required instance methods */
-[STStatusDomainDataChangeContext isUserInitiated];

@optional

@end

@protocol STStatusDomainDataChangeRecordEntry <NSObject>

@required

@property (TQ,R,N) entryType;
@property (T@"<STStatusDomainData><STStatusDomainDataDifferencing>",R,N) data;
@property (T@"<STStatusDomainDataDiff>",R,N) diff;
@property (T@,R,N) clientKey;

/* required instance methods */
-[STStatusDomainDataChangeRecordEntry diff];
-[STStatusDomainDataChangeRecordEntry entryType];
-[STStatusDomainDataChangeRecordEntry clientKey];
-[STStatusDomainDataChangeRecordEntry data];

@optional

@end

@protocol STStatusDomainDataDiff <NSObject, NSSecureCoding>

@required

@property (TB,R,N,GisEmpty) empty;

/* required instance methods */
-[STStatusDomainDataDiff isEmpty];
-[STStatusDomainDataDiff diffByApplyingDiff:];
-[STStatusDomainDataDiff isOrthogonalToDiff:];

@optional

@end

@protocol STStatusDomainDataDifferencing <NSObject>

@required

/* required instance methods */
-[STStatusDomainDataDifferencing diffFromData:];
-[STStatusDomainDataDifferencing dataByApplyingDiff:];

@optional

@end

@protocol STStatusDomainPublisherClientHandle <NSObject>

@required

/* required instance methods */
-[STStatusDomainPublisherClientHandle handleUserInteraction:forDomain:];

@optional

@end

@protocol STStatusDomainPublisherServerHandle <NSObject>

@required

/* required instance methods */
-[STStatusDomainPublisherServerHandle updateDataForPublisherClient:domain:usingDiffProvider:completion:];
-[STStatusDomainPublisherServerHandle registerPublisherClient:forDomain:fallbackData:];
-[STStatusDomainPublisherServerHandle publishVolatileData:forPublisherClient:domain:withChangeContext:completion:];
-[STStatusDomainPublisherServerHandle publishData:forPublisherClient:domain:withChangeContext:completion:];
-[STStatusDomainPublisherServerHandle publishedDataForDomain:];
-[STStatusDomainPublisherServerHandle publishedVolatileDataForDomain:];
-[STStatusDomainPublisherServerHandle updateVolatileDataForPublisherClient:domain:usingDiffProvider:completion:];
-[STStatusDomainPublisherServerHandle removePublisherClient:forDomain:];

@optional

@end

@protocol STStatusDomainPublisherXPCClient <NSObject>

@required

/* required instance methods */
-[STStatusDomainPublisherXPCClient handleUserInteraction:forDomain:];

@optional

@end

@protocol STStatusDomainPublisherXPCServer <NSObject>

@required

/* required instance methods */
-[STStatusDomainPublisherXPCServer unregisterFromPublishingDomain:];
-[STStatusDomainPublisherXPCServer publishDiff:forDomain:withChangeContext:replacingData:discardingOnExit:reply:];
-[STStatusDomainPublisherXPCServer registerToPublishDomain:fallbackData:];
-[STStatusDomainPublisherXPCServer publishData:forDomain:withChangeContext:discardingOnExit:reply:];

@optional

@end

@protocol STStatusDomainServerHandle <NSObject>

@required

/* required instance methods */
-[STStatusDomainServerHandle reportUserInteraction:forClient:domain:];
-[STStatusDomainServerHandle dataForDomain:];
-[STStatusDomainServerHandle removeClient:forDomain:];
-[STStatusDomainServerHandle registerClient:forDomain:];

@optional

@end

@protocol STStatusDomainUserInteraction <STStatusDomainData>

@required

@optional

@end

@protocol STStatusDomainXPCClient <NSObject>

@required

/* required instance methods */
-[STStatusDomainXPCClient observeData:forDomain:withChangeContext:];
-[STStatusDomainXPCClient observeDiff:forDomain:withChangeContext:];

@optional

@end

@protocol STStatusDomainXPCServer <NSObject>

@required

/* required instance methods */
-[STStatusDomainXPCServer observeDomain:withPreferredLocalizations:];
-[STStatusDomainXPCServer reportUserInteraction:forDomain:];
-[STStatusDomainXPCServer serverDataForDomains:reply:];
-[STStatusDomainXPCServer stopObservingDomain:];

@optional

@end

@interface STActivityAttribution : NSObject <BSDebugDescriptionProviding, NSSecureCoding, BSDescriptionProviding, NSCopying> {
    /* instance variables */
    @"STAttributedEntity" _activeEntity;
    @"STAttributedEntity" _attributedEntity;
}

@property (T@"STAttributedEntity",R,C,N,V_attributedEntity) attributedEntity;
@property (T@"STAttributedEntity",R,C,N,V_activeEntity) activeEntity;
@property (T{?=[8I]},R,N) auditToken;
@property (Ti,R,N) pid;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STActivityAttribution supportsSecureCoding];
+[STActivityAttribution attributionWithPID:];
+[STActivityAttribution attributionWithAuditToken:];

/* instance methods */
-[STActivityAttribution activeEntity];
-[STActivityAttribution initWithAttributedEntity:];
-[STActivityAttribution description];
-[STActivityAttribution initWithAuditToken:];
-[STActivityAttribution debugDescription];
-[STActivityAttribution succinctDescriptionBuilder];
-[STActivityAttribution pid];
-[STActivityAttribution encodeWithCoder:];
-[STActivityAttribution descriptionWithMultilinePrefix:];
-[STActivityAttribution descriptionBuilderWithMultilinePrefix:];
-[STActivityAttribution auditToken];
-[STActivityAttribution initWithCoder:];
-[STActivityAttribution hash];
-[STActivityAttribution initWithAttributedEntity:activeEntity:];
-[STActivityAttribution initWithPID:];
-[STActivityAttribution isEqual:];
-[STActivityAttribution copyWithZone:];
-[STActivityAttribution succinctDescription];
-[STActivityAttribution debugDescriptionWithMultilinePrefix:];
-[STActivityAttribution attributedEntity];

@end

@interface STAirPlayStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STAirPlayStatusDomain statusDomainName];

@end

@interface STAirPlayStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    Q _airPlayState;
    @"NSString" _bundleIdentifier;
}

@property (TQ,R,N,V_airPlayState) airPlayState;
@property (T@"NSString",R,C,N,V_bundleIdentifier) bundleIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STAirPlayStatusDomainData supportsSecureCoding];

/* instance methods */
-[STAirPlayStatusDomainData airPlayState];
-[STAirPlayStatusDomainData description];
-[STAirPlayStatusDomainData diffFromData:];
-[STAirPlayStatusDomainData mutableCopyWithZone:];
-[STAirPlayStatusDomainData succinctDescriptionBuilder];
-[STAirPlayStatusDomainData encodeWithCoder:];
-[STAirPlayStatusDomainData descriptionWithMultilinePrefix:];
-[STAirPlayStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STAirPlayStatusDomainData initWithCoder:];
-[STAirPlayStatusDomainData hash];
-[STAirPlayStatusDomainData dataByApplyingDiff:];
-[STAirPlayStatusDomainData isEqual:];
-[STAirPlayStatusDomainData copyWithZone:];
-[STAirPlayStatusDomainData bundleIdentifier];
-[STAirPlayStatusDomainData init];
-[STAirPlayStatusDomainData succinctDescription];
-[STAirPlayStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STAirPlayStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STAirPlayStatusDomainDataDiff supportsSecureCoding];
+[STAirPlayStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STAirPlayStatusDomainDataDiff description];
-[STAirPlayStatusDomainDataDiff succinctDescriptionBuilder];
-[STAirPlayStatusDomainDataDiff encodeWithCoder:];
-[STAirPlayStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STAirPlayStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STAirPlayStatusDomainDataDiff initWithCoder:];
-[STAirPlayStatusDomainDataDiff hash];
-[STAirPlayStatusDomainDataDiff isEmpty];
-[STAirPlayStatusDomainDataDiff applyToMutableData:];
-[STAirPlayStatusDomainDataDiff isEqual:];
-[STAirPlayStatusDomainDataDiff diffByApplyingDiff:];
-[STAirPlayStatusDomainDataDiff dataByApplyingToData:];
-[STAirPlayStatusDomainDataDiff init];
-[STAirPlayStatusDomainDataDiff succinctDescription];
-[STAirPlayStatusDomainDataDiff isOrthogonalToDiff:];
-[STAirPlayStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STAirPlayStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STAirPlayStatusDomainPublisher statusDomainName];
+[STAirPlayStatusDomainPublisher emptyData];

@end

@interface STAirPlayStatusDomainUserInteraction : NSObject <BSDebugDescriptionProviding, NSSecureCoding, STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STAirPlayStatusDomainUserInteraction supportsSecureCoding];

/* instance methods */
-[STAirPlayStatusDomainUserInteraction description];
-[STAirPlayStatusDomainUserInteraction mutableCopyWithZone:];
-[STAirPlayStatusDomainUserInteraction succinctDescriptionBuilder];
-[STAirPlayStatusDomainUserInteraction encodeWithCoder:];
-[STAirPlayStatusDomainUserInteraction descriptionWithMultilinePrefix:];
-[STAirPlayStatusDomainUserInteraction descriptionBuilderWithMultilinePrefix:];
-[STAirPlayStatusDomainUserInteraction initWithCoder:];
-[STAirPlayStatusDomainUserInteraction hash];
-[STAirPlayStatusDomainUserInteraction isEqual:];
-[STAirPlayStatusDomainUserInteraction copyWithZone:];
-[STAirPlayStatusDomainUserInteraction succinctDescription];
-[STAirPlayStatusDomainUserInteraction debugDescriptionWithMultilinePrefix:];

@end

@interface STAttributedEntity : NSObject <BSDebugDescriptionProviding, NSSecureCoding, BSDescriptionProviding, NSCopying> {
    /* instance variables */
    B _systemService;
    @"STExecutableIdentity" _executableIdentity;
    @"STUserIdentity" _userIdentity;
    @"NSString" _website;
    @"NSString" _localizedDisplayName;
    @"NSString" _localizedExecutableDisplayName;
}

@property (T@"STExecutableIdentity",R,C,N,V_executableIdentity) executableIdentity;
@property (T@"STUserIdentity",R,C,N,V_userIdentity) userIdentity;
@property (T@"NSString",R,C,N,V_website) website;
@property (TB,R,N,GisSystemService,V_systemService) systemService;
@property (T@"NSString",R,C,N,V_localizedDisplayName) localizedDisplayName;
@property (T@"NSString",R,C,N,V_localizedExecutableDisplayName) localizedExecutableDisplayName;
@property (T@"NSString",R,C,N) bundleIdentifier;
@property (T{?=[8I]},R,N) auditToken;
@property (T@"NSString",R,C,N) bundlePath;
@property (T@"NSString",R,C,N) executablePath;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STAttributedEntity supportsSecureCoding];
+[STAttributedEntity genericSystemServicesEntity];

/* instance methods */
-[STAttributedEntity executableIdentity];
-[STAttributedEntity description];
-[STAttributedEntity localizedExecutableDisplayName];
-[STAttributedEntity initWithAuditToken:];
-[STAttributedEntity initWithExecutableIdentity:website:systemService:];
-[STAttributedEntity userIdentity];
-[STAttributedEntity debugDescription];
-[STAttributedEntity localizedDisplayName];
-[STAttributedEntity succinctDescriptionBuilder];
-[STAttributedEntity initWithExecutableIdentity:];
-[STAttributedEntity encodeWithCoder:];
-[STAttributedEntity descriptionWithMultilinePrefix:];
-[STAttributedEntity initWithExecutableIdentity:website:systemService:localizedDisplayName:localizedExecutableDisplayName:];
-[STAttributedEntity descriptionBuilderWithMultilinePrefix:];
-[STAttributedEntity auditToken];
-[STAttributedEntity initWithCoder:];
-[STAttributedEntity hash];
-[STAttributedEntity initWithExecutablePath:];
-[STAttributedEntity executablePath];
-[STAttributedEntity bundlePath];
-[STAttributedEntity initWithExecutableIdentity:website:];
-[STAttributedEntity matchesAttributedEntity:];
-[STAttributedEntity isSystemService];
-[STAttributedEntity isEqual:];
-[STAttributedEntity copyWithZone:];
-[STAttributedEntity bundleIdentifier];
-[STAttributedEntity initWithExecutableIdentity:systemService:];
-[STAttributedEntity succinctDescription];
-[STAttributedEntity website];
-[STAttributedEntity initWithBundlePath:];
-[STAttributedEntity debugDescriptionWithMultilinePrefix:];

@end

@interface STBackgroundActivitiesBundleRecord : STBundleRecord_Base {
    /* instance variables */
    @"NSDictionary" _backgroundActivitiesToVisualDescriptors;
    @"NSSet" _backgroundActivityIdentifiers;
}

@property (T@"NSSet",R,C,N,V_backgroundActivityIdentifiers) backgroundActivityIdentifiers;

/* class methods */
+[STBackgroundActivitiesBundleRecord recordType];

/* instance methods */
-[STBackgroundActivitiesBundleRecord backgroundActivityIdentifiers];
-[STBackgroundActivitiesBundleRecord visualDescriptorForBackgroundActivityWithIdentifier:];
-[STBackgroundActivitiesBundleRecord initWithBundleInfoDictionary:bundleRecordIdentifier:bundleURL:];

@end

@interface STBackgroundActivitiesStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STBackgroundActivitiesStatusDomain statusDomainName];

/* instance methods */
-[STBackgroundActivitiesStatusDomain observeData:];

@end

@interface STBackgroundActivitiesStatusDomainBackgroundActivityAttribution : NSObject <NSSecureCoding, BSDebugDescriptionProviding, NSCopying> {
    /* instance variables */
    B _showsWhenForeground;
    @"NSString" _backgroundActivityIdentifier;
    @"STActivityAttribution" _activityAttribution;
}

@property (T@"NSString",R,C,N,V_backgroundActivityIdentifier) backgroundActivityIdentifier;
@property (T@"STActivityAttribution",R,C,N,V_activityAttribution) activityAttribution;
@property (TB,R,N,V_showsWhenForeground) showsWhenForeground;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution supportsSecureCoding];

/* instance methods */
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution description];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution debugDescription];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution succinctDescriptionBuilder];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution encodeWithCoder:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution descriptionWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution descriptionBuilderWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution initWithCoder:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution hash];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution activityAttribution];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution isEqual:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution copyWithZone:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution succinctDescription];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution debugDescriptionWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution backgroundActivityIdentifier];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution showsWhenForeground];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution initWithBackgroundActivityIdentifier:activityAttribution:showsWhenForeground:];
-[STBackgroundActivitiesStatusDomainBackgroundActivityAttribution initWithBackgroundActivityIdentifier:activityAttribution:];

@end

@interface STBackgroundActivitiesStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"STListData" _backgroundActivitiesAttributionListData;
    @"STDictionaryData" _visualDescriptorsByIdentifierDictionaryData;
}

@property (T@"STListData",R,C,N,V_backgroundActivitiesAttributionListData) backgroundActivitiesAttributionListData;
@property (T@"STDictionaryData",R,C,N,V_visualDescriptorsByIdentifierDictionaryData) visualDescriptorsByIdentifierDictionaryData;
@property (T@"NSSet",R,C,N) backgroundActivitiesWithVisualDescriptors;
@property (T@"NSArray",R,C,N) attributions;
@property (T@"NSSet",R,C,N) activeBackgroundActivities;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBackgroundActivitiesStatusDomainData supportsSecureCoding];

/* instance methods */
-[STBackgroundActivitiesStatusDomainData description];
-[STBackgroundActivitiesStatusDomainData diffFromData:];
-[STBackgroundActivitiesStatusDomainData debugDescription];
-[STBackgroundActivitiesStatusDomainData mutableCopyWithZone:];
-[STBackgroundActivitiesStatusDomainData succinctDescriptionBuilder];
-[STBackgroundActivitiesStatusDomainData encodeWithCoder:];
-[STBackgroundActivitiesStatusDomainData descriptionWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainData initWithCoder:];
-[STBackgroundActivitiesStatusDomainData hash];
-[STBackgroundActivitiesStatusDomainData attributions];
-[STBackgroundActivitiesStatusDomainData dataByApplyingDiff:];
-[STBackgroundActivitiesStatusDomainData isEqual:];
-[STBackgroundActivitiesStatusDomainData copyWithZone:];
-[STBackgroundActivitiesStatusDomainData init];
-[STBackgroundActivitiesStatusDomainData initWithData:];
-[STBackgroundActivitiesStatusDomainData succinctDescription];
-[STBackgroundActivitiesStatusDomainData debugDescriptionWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainData visualDescriptorForBackgroundActivityWithIdentifier:];
-[STBackgroundActivitiesStatusDomainData activeBackgroundActivities];
-[STBackgroundActivitiesStatusDomainData backgroundActivitiesWithVisualDescriptors];
-[STBackgroundActivitiesStatusDomainData _initWithBackgroundActivitiesAttributionListData:visualDescriptorsByIdentifierDictionaryData:];
-[STBackgroundActivitiesStatusDomainData backgroundActivitiesAttributionListData];
-[STBackgroundActivitiesStatusDomainData initWithBackgroundActivitiesAttributionListData:visualDescriptorsByIdentifierDictionaryData:];
-[STBackgroundActivitiesStatusDomainData visualDescriptorsByIdentifierDictionaryData];

@end

@interface STBackgroundActivitiesStatusDomainDataChangeContext : NSObject <BSDebugDescriptionProviding, NSSecureCoding, STStatusDomainDataChangeContext> {
    /* instance variables */
    B _userInitiated;
}

@property (TB,R,N,GisUserInitiated,V_userInitiated) userInitiated;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBackgroundActivitiesStatusDomainDataChangeContext supportsSecureCoding];

/* instance methods */
-[STBackgroundActivitiesStatusDomainDataChangeContext description];
-[STBackgroundActivitiesStatusDomainDataChangeContext mutableCopyWithZone:];
-[STBackgroundActivitiesStatusDomainDataChangeContext succinctDescriptionBuilder];
-[STBackgroundActivitiesStatusDomainDataChangeContext encodeWithCoder:];
-[STBackgroundActivitiesStatusDomainDataChangeContext descriptionWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainDataChangeContext descriptionBuilderWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainDataChangeContext initWithCoder:];
-[STBackgroundActivitiesStatusDomainDataChangeContext hash];
-[STBackgroundActivitiesStatusDomainDataChangeContext isEqual:];
-[STBackgroundActivitiesStatusDomainDataChangeContext isUserInitiated];
-[STBackgroundActivitiesStatusDomainDataChangeContext copyWithZone:];
-[STBackgroundActivitiesStatusDomainDataChangeContext init];
-[STBackgroundActivitiesStatusDomainDataChangeContext succinctDescription];
-[STBackgroundActivitiesStatusDomainDataChangeContext debugDescriptionWithMultilinePrefix:];

@end

@interface STBackgroundActivitiesStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
    @"STListDataDiff" _backgroundActivitiesAttributionListDataDiff;
    @"STDictionaryDataDiff" _visualDescriptorsByIdentifierDictionaryDataDiff;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STBackgroundActivitiesStatusDomainDataDiff supportsSecureCoding];
+[STBackgroundActivitiesStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STBackgroundActivitiesStatusDomainDataDiff description];
-[STBackgroundActivitiesStatusDomainDataDiff succinctDescriptionBuilder];
-[STBackgroundActivitiesStatusDomainDataDiff encodeWithCoder:];
-[STBackgroundActivitiesStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainDataDiff initWithCoder:];
-[STBackgroundActivitiesStatusDomainDataDiff hash];
-[STBackgroundActivitiesStatusDomainDataDiff isEmpty];
-[STBackgroundActivitiesStatusDomainDataDiff applyToMutableData:];
-[STBackgroundActivitiesStatusDomainDataDiff isEqual:];
-[STBackgroundActivitiesStatusDomainDataDiff diffByApplyingDiff:];
-[STBackgroundActivitiesStatusDomainDataDiff dataByApplyingToData:];
-[STBackgroundActivitiesStatusDomainDataDiff init];
-[STBackgroundActivitiesStatusDomainDataDiff succinctDescription];
-[STBackgroundActivitiesStatusDomainDataDiff isOrthogonalToDiff:];
-[STBackgroundActivitiesStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];
-[STBackgroundActivitiesStatusDomainDataDiff initWithChanges:backgroundActivitiesAttributionListDataDiff:visualDescriptorsByIdentifierDictionaryDataDiff:];

@end

@interface STBackgroundActivitiesStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STBackgroundActivitiesStatusDomainPublisher statusDomainName];
+[STBackgroundActivitiesStatusDomainPublisher emptyData];
+[STBackgroundActivitiesStatusDomainPublisher emptyChangeContext];

/* instance methods */
-[STBackgroundActivitiesStatusDomainPublisher setVolatileData:withContext:completion:];
-[STBackgroundActivitiesStatusDomainPublisher updateVolatileData:completion:];
-[STBackgroundActivitiesStatusDomainPublisher updateData:completion:];
-[STBackgroundActivitiesStatusDomainPublisher setData:withContext:completion:];

@end

@interface STBackgroundActivitiesStatusDomainUserInteraction : STBackgroundActivitiesStatusDomainData <STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STBackgroundActivitiesStatusDomainUserInteraction mutableCopyWithZone:];
-[STBackgroundActivitiesStatusDomainUserInteraction initWithData:];

@end

@interface STBackgroundActivityManager : NSObject <STBundleManagerObserver, BSDebugDescriptionProviding> {
    /* instance variables */
    @"STBundleManager" _bundleManager;
    @"NSDictionary" _visualDescriptors;
    @"NSHashTable" _subscribedClients;
    @"NSMutableSet" _activeBackgroundActivities;
    @"STSystemStatusDefaults" _systemStatusDefaults;
    @"<BSDefaultObserver>" _internalDefaultsObserver;
    B _allowAllBackgroundActivities;
}

@property (T@"NSSet",R,C,N) activeBackgroundActivities;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBackgroundActivityManager sharedInstance];

/* instance methods */
-[STBackgroundActivityManager description];
-[STBackgroundActivityManager succinctDescriptionBuilder];
-[STBackgroundActivityManager initWithDefaults:];
-[STBackgroundActivityManager descriptionWithMultilinePrefix:];
-[STBackgroundActivityManager descriptionBuilderWithMultilinePrefix:];
-[STBackgroundActivityManager succinctDescription];
-[STBackgroundActivityManager _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STBackgroundActivityManager debugDescriptionWithMultilinePrefix:];
-[STBackgroundActivityManager removeBackgroundActivityClient:];
-[STBackgroundActivityManager addBackgroundActivityClient:];
-[STBackgroundActivityManager resolvedBackgroundActivityFromBackgroundActivities:inPrecedenceScope:];
-[STBackgroundActivityManager visualDescriptorForBackgroundActivityWithIdentifier:];
-[STBackgroundActivityManager _registerForInternalDefaultsChanges];
-[STBackgroundActivityManager activeBackgroundActivities];
-[STBackgroundActivityManager recordBundlesChangedForBundleManager:];
-[STBackgroundActivityManager validBackgroundActivitiesForBackgroundActivities:];
-[STBackgroundActivityManager addActiveBackgroundActivities:];
-[STBackgroundActivityManager removeActiveBackgroundActivities:];
-[STBackgroundActivityManager _allValidBackgroundActivitiesInPrecedenceScope:];
-[STBackgroundActivityManager _forceResetBackgroundActivitiesForClients];
-[STBackgroundActivityManager _updateBackgroundActivitiesForClients];
-[STBackgroundActivityManager _updateSupportedBackgroundActivitiesAndVisualDescriptorsFromBundleRecords];

@end

@interface STBackgroundActivityVisualDescriptor : NSObject <BSDebugDescriptionProviding, NSMutableCopying, NSCopying, NSSecureCoding> {
    /* instance variables */
    @"NSString" _packageName;
    @"NSString" _systemImageName;
    @"NSString" _imageName;
    @"NSString" _textLabel;
    @"STBackgroundActivityVisualDescriptorColorRepresentation" _backgroundColorRepresentation;
    d _verticalOffsetInPixels;
    d _fontSizeAdjustment;
    B _prefersToKeepContentVisible;
    @"NSString" _preferredVisualEffectName;
    @"NSString" _preferredContinuousAnimationName;
    @"NSSet" _crossfadableActivities;
}

@property (T@"NSSet",R,C,N,V_crossfadableActivities) crossfadableActivities;
@property (TB,R,N) prefersToSuppressPulse;
@property (T@"NSString",R,C,N,V_packageName) packageName;
@property (T@"NSString",R,C,N,V_systemImageName) systemImageName;
@property (T@"NSString",R,C,N,V_imageName) imageName;
@property (T@"NSString",R,C,N,V_textLabel) textLabel;
@property (T@"STBackgroundActivityVisualDescriptorColorRepresentation",R,N,V_backgroundColorRepresentation) backgroundColorRepresentation;
@property (Td,R,N,V_verticalOffsetInPixels) verticalOffsetInPixels;
@property (Td,R,N,V_fontSizeAdjustment) fontSizeAdjustment;
@property (TB,R,N) prefersToRing;
@property (TB,R,N) prefersToPulse;
@property (TB,R,N,V_prefersToKeepContentVisible) prefersToKeepContentVisible;
@property (T@"NSString",R,C,N,V_preferredVisualEffectName) preferredVisualEffectName;
@property (T@"NSString",R,C,N,V_preferredContinuousAnimationName) preferredContinuousAnimationName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBackgroundActivityVisualDescriptor supportsSecureCoding];
+[STBackgroundActivityVisualDescriptor visualDescriptorForBackgroundActivityWithIdentifier:];
+[STBackgroundActivityVisualDescriptor _defaultVisualDescriptors];

/* instance methods */
-[STBackgroundActivityVisualDescriptor systemImageName];
-[STBackgroundActivityVisualDescriptor description];
-[STBackgroundActivityVisualDescriptor initWithPlistRepresentation:];
-[STBackgroundActivityVisualDescriptor textLabel];
-[STBackgroundActivityVisualDescriptor mutableCopyWithZone:];
-[STBackgroundActivityVisualDescriptor succinctDescriptionBuilder];
-[STBackgroundActivityVisualDescriptor imageName];
-[STBackgroundActivityVisualDescriptor encodeWithCoder:];
-[STBackgroundActivityVisualDescriptor descriptionWithMultilinePrefix:];
-[STBackgroundActivityVisualDescriptor descriptionBuilderWithMultilinePrefix:];
-[STBackgroundActivityVisualDescriptor initWithCoder:];
-[STBackgroundActivityVisualDescriptor hash];
-[STBackgroundActivityVisualDescriptor fontSizeAdjustment];
-[STBackgroundActivityVisualDescriptor isEqual:];
-[STBackgroundActivityVisualDescriptor packageName];
-[STBackgroundActivityVisualDescriptor copyWithZone:];
-[STBackgroundActivityVisualDescriptor init];
-[STBackgroundActivityVisualDescriptor succinctDescription];
-[STBackgroundActivityVisualDescriptor _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STBackgroundActivityVisualDescriptor debugDescriptionWithMultilinePrefix:];
-[STBackgroundActivityVisualDescriptor backgroundColorRepresentation];
-[STBackgroundActivityVisualDescriptor canCrossfadeToBackgroundActivityWithIdentifier:];
-[STBackgroundActivityVisualDescriptor preferredContinuousAnimationName];
-[STBackgroundActivityVisualDescriptor preferredVisualEffectName];
-[STBackgroundActivityVisualDescriptor prefersToKeepContentVisible];
-[STBackgroundActivityVisualDescriptor verticalOffsetInPixels];
-[STBackgroundActivityVisualDescriptor crossfadableActivities];
-[STBackgroundActivityVisualDescriptor prefersToPulse];
-[STBackgroundActivityVisualDescriptor prefersToRing];
-[STBackgroundActivityVisualDescriptor prefersToSuppressPulse];

@end

@interface STBackgroundActivityVisualDescriptorColorRepresentation : NSObject <BSDebugDescriptionProviding, NSSecureCoding> {
    /* instance variables */
    @"NSString" _systemColorName;
    @"NSString" _patternColorKitImageName;
    @"BSColor" _BSColor;
}

@property (T@"BSColor",R,N,V_BSColor) BSColor;
@property (T@"NSString",R,C,N,V_systemColorName) systemColorName;
@property (T@"NSString",R,C,N,V_patternColorKitImageName) patternColorKitImageName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBackgroundActivityVisualDescriptorColorRepresentation supportsSecureCoding];

/* instance methods */
-[STBackgroundActivityVisualDescriptorColorRepresentation description];
-[STBackgroundActivityVisualDescriptorColorRepresentation systemColorName];
-[STBackgroundActivityVisualDescriptorColorRepresentation initWithPlistRepresentation:];
-[STBackgroundActivityVisualDescriptorColorRepresentation succinctDescriptionBuilder];
-[STBackgroundActivityVisualDescriptorColorRepresentation encodeWithCoder:];
-[STBackgroundActivityVisualDescriptorColorRepresentation descriptionWithMultilinePrefix:];
-[STBackgroundActivityVisualDescriptorColorRepresentation descriptionBuilderWithMultilinePrefix:];
-[STBackgroundActivityVisualDescriptorColorRepresentation initWithCoder:];
-[STBackgroundActivityVisualDescriptorColorRepresentation hash];
-[STBackgroundActivityVisualDescriptorColorRepresentation isEqual:];
-[STBackgroundActivityVisualDescriptorColorRepresentation succinctDescription];
-[STBackgroundActivityVisualDescriptorColorRepresentation _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STBackgroundActivityVisualDescriptorColorRepresentation debugDescriptionWithMultilinePrefix:];
-[STBackgroundActivityVisualDescriptorColorRepresentation BSColor];
-[STBackgroundActivityVisualDescriptorColorRepresentation initWithBSColor:];
-[STBackgroundActivityVisualDescriptorColorRepresentation initWithPatternColorKitImageName:];
-[STBackgroundActivityVisualDescriptorColorRepresentation initWithSystemColorName:];
-[STBackgroundActivityVisualDescriptorColorRepresentation patternColorKitImageName];

@end

@interface STBatteryStatusDomain : STStatusDomain

/* class methods */
+[STBatteryStatusDomain statusDomainName];

@end

@interface STBatteryStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    Q _chargingState;
    Q _percentCharge;
    B _batterySaverModeActive;
    @"NSString" _chargingDescription;
    Q _chargingDescriptionType;
}

@property (TQ,R,N,V_chargingState) chargingState;
@property (TQ,R,N,V_percentCharge) percentCharge;
@property (TB,R,N,GisBatterySaverModeActive,V_batterySaverModeActive) batterySaverModeActive;
@property (T@"NSString",R,C,N,V_chargingDescription) chargingDescription;
@property (TQ,R,N,V_chargingDescriptionType) chargingDescriptionType;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBatteryStatusDomainData supportsSecureCoding];

/* instance methods */
-[STBatteryStatusDomainData isBatterySaverModeActive];
-[STBatteryStatusDomainData description];
-[STBatteryStatusDomainData diffFromData:];
-[STBatteryStatusDomainData mutableCopyWithZone:];
-[STBatteryStatusDomainData succinctDescriptionBuilder];
-[STBatteryStatusDomainData encodeWithCoder:];
-[STBatteryStatusDomainData descriptionWithMultilinePrefix:];
-[STBatteryStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STBatteryStatusDomainData initWithCoder:];
-[STBatteryStatusDomainData hash];
-[STBatteryStatusDomainData chargingDescriptionType];
-[STBatteryStatusDomainData dataByApplyingDiff:];
-[STBatteryStatusDomainData isEqual:];
-[STBatteryStatusDomainData chargingDescription];
-[STBatteryStatusDomainData chargingState];
-[STBatteryStatusDomainData copyWithZone:];
-[STBatteryStatusDomainData init];
-[STBatteryStatusDomainData percentCharge];
-[STBatteryStatusDomainData succinctDescription];
-[STBatteryStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STBatteryStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STBatteryStatusDomainDataDiff supportsSecureCoding];
+[STBatteryStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STBatteryStatusDomainDataDiff description];
-[STBatteryStatusDomainDataDiff succinctDescriptionBuilder];
-[STBatteryStatusDomainDataDiff encodeWithCoder:];
-[STBatteryStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STBatteryStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STBatteryStatusDomainDataDiff initWithCoder:];
-[STBatteryStatusDomainDataDiff hash];
-[STBatteryStatusDomainDataDiff isEmpty];
-[STBatteryStatusDomainDataDiff applyToMutableData:];
-[STBatteryStatusDomainDataDiff isEqual:];
-[STBatteryStatusDomainDataDiff diffByApplyingDiff:];
-[STBatteryStatusDomainDataDiff dataByApplyingToData:];
-[STBatteryStatusDomainDataDiff init];
-[STBatteryStatusDomainDataDiff succinctDescription];
-[STBatteryStatusDomainDataDiff isOrthogonalToDiff:];
-[STBatteryStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STBatteryStatusDomainPublisher : STStatusDomainPublisher

/* class methods */
+[STBatteryStatusDomainPublisher statusDomainName];
+[STBatteryStatusDomainPublisher emptyData];

@end

@interface STBundleManager : NSObject {
    /* instance variables */
    # _bundleRecordClass;
    @"NSArray" _directoryURLs;
    @"NSSet" _allowedBundleRecordIdentifiers;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _callOutQueue;
    @"<BSDefaultObserver>" _internalDefaultsObserver;
    @"NSDictionary" _queue_allBundleRecordsByIdentifier;
    @"NSHashTable" _queue_observers;
    B _queue_ignoreAllowList;
}

@property (T#,R,N,V_bundleRecordClass) bundleRecordClass;
@property (T@"NSSet",R,C,N) recordIdentifiers;

/* class methods */
+[STBundleManager _defaultBundleRecordDirectoriesForClass:];
+[STBundleManager _defaultBundleRecordIdentifierAllowListForClass:];

/* instance methods */
-[STBundleManager _queue_runBlockOnObservers:];
-[STBundleManager _queue_registerForInternalPreferenceChanges];
-[STBundleManager _queue_setIgnoreAllowedList:];
-[STBundleManager addObserver:];
-[STBundleManager removeObserver:];
-[STBundleManager _queue_unregisterForInternalPreferenceChanges];
-[STBundleManager recordIdentifiers];
-[STBundleManager bundleRecordForRecordIdentifier:];
-[STBundleManager initWithBundleRecordClass:];
-[STBundleManager _initWithBundleRecordClass:directoryURLs:allowedBundleRecordIdentifiers:];
-[STBundleManager _queue_loadAllBundleRecords];
-[STBundleManager _queue_prepareInternalPreferences];
-[STBundleManager _queue_updateAllBundleRecords];
-[STBundleManager _queue_updateAllBundleRecordsForAllBundleRecords:];
-[STBundleManager bundleRecordClass];

@end

@interface STBundleRecord_Base : NSObject <STBundleRecord> {
    /* instance variables */
    @"NSString" _recordIdentifier;
    @"NSURL" _recordBundleURL;
}

@property (T@"NSURL",R,C,N,V_recordBundleURL) recordBundleURL;
@property (T@"NSString",R,C,N,V_recordIdentifier) recordIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STBundleRecord_Base recordType];
+[STBundleRecord_Base bundleRecordForBundleAtURL:];

/* instance methods */
-[STBundleRecord_Base recordIdentifier];
-[STBundleRecord_Base copyWithZone:];
-[STBundleRecord_Base initWithBundleInfoDictionary:bundleRecordIdentifier:bundleURL:];
-[STBundleRecord_Base recordBundleURL];

@end

@interface STCallingStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STCallingStatusDomain statusDomainName];

@end

@interface STCallingStatusDomainCallDescriptor : NSObject <NSSecureCoding, BSDebugDescriptionProviding> {
    /* instance variables */
    Q _callType;
    Q _callState;
    Q _copresenceActivityType;
    @"STActivityAttribution" _callProviderAttribution;
}

@property (TQ,R,N,V_callType) callType;
@property (TQ,R,N,V_callState) callState;
@property (TQ,R,N,V_copresenceActivityType) copresenceActivityType;
@property (T@"STActivityAttribution",R,C,N,V_callProviderAttribution) callProviderAttribution;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STCallingStatusDomainCallDescriptor supportsSecureCoding];
+[STCallingStatusDomainCallDescriptor audioCallDescriptorWithState:];
+[STCallingStatusDomainCallDescriptor videoCallDescriptorWithState:];
+[STCallingStatusDomainCallDescriptor copresenceCallDescriptorWithActivityType:];

/* instance methods */
-[STCallingStatusDomainCallDescriptor callState];
-[STCallingStatusDomainCallDescriptor description];
-[STCallingStatusDomainCallDescriptor succinctDescriptionBuilder];
-[STCallingStatusDomainCallDescriptor encodeWithCoder:];
-[STCallingStatusDomainCallDescriptor descriptionWithMultilinePrefix:];
-[STCallingStatusDomainCallDescriptor descriptionBuilderWithMultilinePrefix:];
-[STCallingStatusDomainCallDescriptor initWithCoder:];
-[STCallingStatusDomainCallDescriptor hash];
-[STCallingStatusDomainCallDescriptor isEqual:];
-[STCallingStatusDomainCallDescriptor succinctDescription];
-[STCallingStatusDomainCallDescriptor debugDescriptionWithMultilinePrefix:];
-[STCallingStatusDomainCallDescriptor callType];
-[STCallingStatusDomainCallDescriptor callProviderAttribution];
-[STCallingStatusDomainCallDescriptor copresenceActivityType];
-[STCallingStatusDomainCallDescriptor initWithCallType:callState:copresenceActivityType:];
-[STCallingStatusDomainCallDescriptor initWithCallType:callState:copresenceActivityType:callProviderAttribution:];

@end

@interface STCallingStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"STListData" _callDescriptorListData;
}

@property (T@"STListData",R,C,N,V_callDescriptorListData) callDescriptorListData;
@property (T@"NSArray",R,C,N) callDescriptors;
@property (T@"NSSet",R,C,N) activeCallAttributions;
@property (T@"NSSet",R,C,N) ringingCallAttributions;
@property (T@"NSSet",R,C,N) activeVideoConferenceAttributions;
@property (T@"NSSet",R,C,N) ringingVideoConferenceAttributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STCallingStatusDomainData supportsSecureCoding];

/* instance methods */
-[STCallingStatusDomainData _initWithCallDescriptorListData:];
-[STCallingStatusDomainData callDescriptorListData];
-[STCallingStatusDomainData description];
-[STCallingStatusDomainData callDescriptors];
-[STCallingStatusDomainData diffFromData:];
-[STCallingStatusDomainData activeCallAttributions];
-[STCallingStatusDomainData mutableCopyWithZone:];
-[STCallingStatusDomainData ringingVideoConferenceAttributions];
-[STCallingStatusDomainData succinctDescriptionBuilder];
-[STCallingStatusDomainData activeVideoConferenceAttributions];
-[STCallingStatusDomainData encodeWithCoder:];
-[STCallingStatusDomainData descriptionWithMultilinePrefix:];
-[STCallingStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STCallingStatusDomainData initWithCoder:];
-[STCallingStatusDomainData hash];
-[STCallingStatusDomainData dataByApplyingDiff:];
-[STCallingStatusDomainData isEqual:];
-[STCallingStatusDomainData initWithCallDescriptorListData:];
-[STCallingStatusDomainData copyWithZone:];
-[STCallingStatusDomainData init];
-[STCallingStatusDomainData initWithData:];
-[STCallingStatusDomainData succinctDescription];
-[STCallingStatusDomainData ringingCallAttributions];
-[STCallingStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STCallingStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"STListDataDiff" _callDescriptorListDataDiff;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STCallingStatusDomainDataDiff supportsSecureCoding];
+[STCallingStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STCallingStatusDomainDataDiff description];
-[STCallingStatusDomainDataDiff succinctDescriptionBuilder];
-[STCallingStatusDomainDataDiff encodeWithCoder:];
-[STCallingStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STCallingStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STCallingStatusDomainDataDiff initWithCallDescriptorListDataDiff:];
-[STCallingStatusDomainDataDiff initWithCoder:];
-[STCallingStatusDomainDataDiff hash];
-[STCallingStatusDomainDataDiff isEmpty];
-[STCallingStatusDomainDataDiff applyToMutableData:];
-[STCallingStatusDomainDataDiff isEqual:];
-[STCallingStatusDomainDataDiff diffByApplyingDiff:];
-[STCallingStatusDomainDataDiff dataByApplyingToData:];
-[STCallingStatusDomainDataDiff init];
-[STCallingStatusDomainDataDiff succinctDescription];
-[STCallingStatusDomainDataDiff isOrthogonalToDiff:];
-[STCallingStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STCallingStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STCallingStatusDomainPublisher statusDomainName];
+[STCallingStatusDomainPublisher emptyData];

@end

@interface STCallingStatusDomainUserInteraction : STCallingStatusDomainData <STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STCallingStatusDomainUserInteraction mutableCopyWithZone:];
-[STCallingStatusDomainUserInteraction initWithData:];

@end

@interface STDictionaryData : NSObject <BSDebugDescriptionProviding, STStatusDomainData, STStatusDomainDataDifferencing, NSSecureCoding> {
    /* instance variables */
    @"NSMutableDictionary" _objectsAndKeys;
}

@property (T@"NSArray",R,C,N) allKeys;
@property (T@"NSArray",R,C,N) allObjects;
@property (T@"NSDictionary",R,C,N) objectsAndKeys;
@property (TQ,R,N) count;
@property (TB,R,N) isEmpty;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STDictionaryData supportsSecureCoding];

/* instance methods */
-[STDictionaryData count];
-[STDictionaryData description];
-[STDictionaryData diffFromData:];
-[STDictionaryData mutableCopyWithZone:];
-[STDictionaryData succinctDescriptionBuilder];
-[STDictionaryData allKeys];
-[STDictionaryData encodeWithCoder:];
-[STDictionaryData enumerateKeysAndObjectsUsingBlock:];
-[STDictionaryData descriptionWithMultilinePrefix:];
-[STDictionaryData descriptionBuilderWithMultilinePrefix:];
-[STDictionaryData initWithCoder:];
-[STDictionaryData hash];
-[STDictionaryData isEmpty];
-[STDictionaryData allObjects];
-[STDictionaryData dataByApplyingDiff:];
-[STDictionaryData isEqual:];
-[STDictionaryData copyWithZone:];
-[STDictionaryData init];
-[STDictionaryData succinctDescription];
-[STDictionaryData objectForKey:];
-[STDictionaryData debugDescriptionWithMultilinePrefix:];
-[STDictionaryData initWithObjectsAndKeys:];
-[STDictionaryData objectsAndKeys];
-[STDictionaryData validateObjectsAndKeysWithValidObjectClasses:keyClasses:];

@end

@interface STDictionaryDataDiff : NSObject <BSDescriptionProviding, STStatusDomainDataDiff, NSCopying> {
    /* instance variables */
    @"STDictionaryData" _objectsAndKeysAdded;
    @"STDictionaryData" _objectsAndKeysRemoved;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STDictionaryDataDiff supportsSecureCoding];
+[STDictionaryDataDiff diffFromDictionaryData:toDictionaryData:];

/* instance methods */
-[STDictionaryDataDiff description];
-[STDictionaryDataDiff succinctDescriptionBuilder];
-[STDictionaryDataDiff encodeWithCoder:];
-[STDictionaryDataDiff descriptionWithMultilinePrefix:];
-[STDictionaryDataDiff descriptionBuilderWithMultilinePrefix:];
-[STDictionaryDataDiff initWithCoder:];
-[STDictionaryDataDiff hash];
-[STDictionaryDataDiff isEmpty];
-[STDictionaryDataDiff isEqual:];
-[STDictionaryDataDiff diffByApplyingDiff:];
-[STDictionaryDataDiff copyWithZone:];
-[STDictionaryDataDiff init];
-[STDictionaryDataDiff succinctDescription];
-[STDictionaryDataDiff isOrthogonalToDiff:];
-[STDictionaryDataDiff applyToMutableDictionaryData:];
-[STDictionaryDataDiff dictionaryDataByApplyingToDictionaryData:];

@end

@interface STDynamicActivityAttribution : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _bundleIdentifier;
    @"NSString" _localizationKey;
    @"NSString" _formattedString;
    @"NSString" _website;
    @"NSString" _clientExecutablePath;
    @"NSString" _maskingClientExecutablePath;
    {?="val"[8I]} _clientAuditToken;
    {?="val"[8I]} _maskingClientAuditToken;
}

@property (T@"NSString",R,C,N,V_bundleIdentifier) bundleIdentifier;
@property (T@"NSString",R,C,N,V_localizationKey) localizationKey;
@property (T@"NSString",R,C,N,V_formattedString) formattedString;
@property (T@"NSString",R,C,N,V_website) website;
@property (T{?=[8I]},R,N,V_clientAuditToken) clientAuditToken;
@property (T@"NSString",R,C,N,V_clientExecutablePath) clientExecutablePath;
@property (T{?=[8I]},R,N,V_maskingClientAuditToken) maskingClientAuditToken;
@property (T@"NSString",R,C,N,V_maskingClientExecutablePath) maskingClientExecutablePath;

/* class methods */
+[STDynamicActivityAttribution supportsSecureCoding];
+[STDynamicActivityAttribution attributionForClientAuditToken:maskingClientAuditToken:clientExecutablePath:maskingClientExecutablePath:website:];
+[STDynamicActivityAttribution attributionForClientAuditToken:maskingClientAuditToken:clientExecutablePath:maskingClientExecutablePath:localizationKey:];
+[STDynamicActivityAttribution attributionForClientAuditToken:clientExecutablePath:bundleID:localizationKey:];
+[STDynamicActivityAttribution attributionForClientAuditToken:maskingClientAuditToken:clientExecutablePath:maskingClientExecutablePath:stringWithFormat:];

/* instance methods */
-[STDynamicActivityAttribution clientAuditToken];
-[STDynamicActivityAttribution description];
-[STDynamicActivityAttribution localizationKey];
-[STDynamicActivityAttribution encodeWithCoder:];
-[STDynamicActivityAttribution maskingClientAuditToken];
-[STDynamicActivityAttribution formattedString];
-[STDynamicActivityAttribution initWithCoder:];
-[STDynamicActivityAttribution maskingClientExecutablePath];
-[STDynamicActivityAttribution isEqual:];
-[STDynamicActivityAttribution bundleIdentifier];
-[STDynamicActivityAttribution clientExecutablePath];
-[STDynamicActivityAttribution website];

@end

@interface STDynamicActivityAttributionListener : NSObject <NSXPCListenerDelegate> {
    /* instance variables */
    @"<STDynamicActivityAttributionServerHandle>" _serverHandle;
    @"NSXPCListener" _xpcListener;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STDynamicActivityAttributionListener initWithServerHandle:];
-[STDynamicActivityAttributionListener listener:shouldAcceptNewConnection:];
-[STDynamicActivityAttributionListener dealloc];

@end

@interface STDynamicActivityAttributionManager : NSObject <STDynamicActivityAttributionServerHandle> {
    /* instance variables */
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _clientLock;
    @"STLocalDynamicActivityAttributionManager" _localManager;
    @"STDynamicActivityAttributionMonitor" _monitor;
    @"NSMutableSet" _lock_registeredClients;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STDynamicActivityAttributionManager setAttributionStringWithFormat:maskingClientAuditToken:forClient:];
-[STDynamicActivityAttributionManager setLocalizableAttributionKey:andApplication:forClient:];
-[STDynamicActivityAttributionManager setAttributionLocalizableKey:maskingClientAuditToken:forClient:];
-[STDynamicActivityAttributionManager setAttributionWebsiteString:maskingClientAuditToken:forClient:];
-[STDynamicActivityAttributionManager currentAttributionForAttribution:];
-[STDynamicActivityAttributionManager currentAttributionKeyForClient:];
-[STDynamicActivityAttributionManager currentAttributionForClient:];
-[STDynamicActivityAttributionManager currentAttributedAppForClient:];
-[STDynamicActivityAttributionManager subscribeToUpdates:];
-[STDynamicActivityAttributionManager init];
-[STDynamicActivityAttributionManager dealloc];
-[STDynamicActivityAttributionManager unsubscribeFromUpdates:];

@end

@interface STDynamicActivityAttributionMonitor : NSObject <STDynamicActivityAttributionClientHandle> {
    /* instance variables */
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @? _lock_handler;
    @"<STDynamicActivityAttributionServerHandle>" _lock_server;
    @"NSMutableDictionary" _lock_attributions;
    B _lock_invalidated;
}

@property (T@?,C,N) handler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STDynamicActivityAttributionMonitor handler];
-[STDynamicActivityAttributionMonitor setHandler:];
-[STDynamicActivityAttributionMonitor activate];
-[STDynamicActivityAttributionMonitor currentAttributions];
-[STDynamicActivityAttributionMonitor initWithServerHandle:];
-[STDynamicActivityAttributionMonitor auditToken];
-[STDynamicActivityAttributionMonitor attributionForClient:];
-[STDynamicActivityAttributionMonitor invalidate];
-[STDynamicActivityAttributionMonitor currentAttributionsDidChange:];
-[STDynamicActivityAttributionMonitor init];
-[STDynamicActivityAttributionMonitor attributionForAttribution:];
-[STDynamicActivityAttributionMonitor dealloc];

@end

@interface STDynamicActivityAttributionPublisher : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"NSXPCConnection" _serverXPCConnection;
    @"NSString" _cachedLocalizedPlistKey;
    @"NSString" _cachedAppBundleID;
}

/* class methods */
+[STDynamicActivityAttributionPublisher setCurrentAttributionStringWithFormat:auditToken:];
+[STDynamicActivityAttributionPublisher setCurrentAttributionWebsiteString:auditToken:];
+[STDynamicActivityAttributionPublisher setCurrentAttributionKey:andApp:];
+[STDynamicActivityAttributionPublisher setCurrentAttributionLocalizableKey:auditToken:];

/* instance methods */
-[STDynamicActivityAttributionPublisher init];

@end

@interface STDynamicActivityAttributionXPCClientHandle : NSObject <STDynamicActivityAttributionClientHandle, STDynamicAttributionXPCServerProtocol> {
    /* instance variables */
    {?="val"[8I]} _auditToken;
    @"<STDynamicActivityAttributionServerHandle>" _serverHandle;
    @"NSXPCConnection" _connection;
}

@property (T@"<STDynamicActivityAttributionServerHandle>",R,W,N,V_serverHandle) serverHandle;
@property (T@"NSXPCConnection",R,N,V_connection) connection;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STDynamicActivityAttributionXPCClientHandle serverHandle];
-[STDynamicActivityAttributionXPCClientHandle initWithXPCConnection:serverHandle:];
-[STDynamicActivityAttributionXPCClientHandle setCurrentAttributionStringWithFormat:maskingClientAuditToken:reply:];
-[STDynamicActivityAttributionXPCClientHandle setCurrentAttributionWebsiteString:maskingClientAuditToken:reply:];
-[STDynamicActivityAttributionXPCClientHandle auditToken];
-[STDynamicActivityAttributionXPCClientHandle setCurrentAttributionKey:application:reply:];
-[STDynamicActivityAttributionXPCClientHandle setCurrentAttributionLocalizableKey:maskingClientAuditToken:reply:];
-[STDynamicActivityAttributionXPCClientHandle currentAttributionsDidChange:];
-[STDynamicActivityAttributionXPCClientHandle subscribeToUpdates];
-[STDynamicActivityAttributionXPCClientHandle connection];

@end

@interface STDynamicAttributionXPCServerHandle : NSObject <STDynamicAttributionXPCClientProtocol, STDynamicActivityAttributionServerHandle> {
    /* instance variables */
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"NSXPCConnection" _lock_connection;
    @? _lock_connectionProvider;
    @"NSMutableSet" _lock_clients;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STDynamicAttributionXPCServerHandle sharedMachServiceServerHandle];

/* instance methods */
-[STDynamicAttributionXPCServerHandle setAttributionStringWithFormat:maskingClientAuditToken:forClient:];
-[STDynamicAttributionXPCServerHandle setLocalizableAttributionKey:andApplication:forClient:];
-[STDynamicAttributionXPCServerHandle setAttributionLocalizableKey:maskingClientAuditToken:forClient:];
-[STDynamicAttributionXPCServerHandle setAttributionWebsiteString:maskingClientAuditToken:forClient:];
-[STDynamicAttributionXPCServerHandle subscribeToUpdates:];
-[STDynamicAttributionXPCServerHandle currentAttributionsDidChange:];
-[STDynamicAttributionXPCServerHandle init];
-[STDynamicAttributionXPCServerHandle unsubscribeFromUpdates:];
-[STDynamicAttributionXPCServerHandle initWithXPCConnectionProvider:];

@end

@interface STExecutableIdentity : NSObject <NSSecureCoding, BSDescriptionProviding, NSCopying> {
    /* instance variables */
    B _systemExecutable;
    @"NSString" _bundlePath;
    @"NSString" _executablePath;
    @"NSString" _bundleIdentifier;
    @"NSString" _personaUniqueString;
    @"BSAuditToken" _bsAuditToken;
}

@property (T{?=[8I]},R,N) auditToken;
@property (TB,R,N) hasAuditToken;
@property (T@"NSString",R,C,N,V_bundlePath) bundlePath;
@property (T@"NSString",R,C,N,V_executablePath) executablePath;
@property (T@"NSString",R,C,N,V_bundleIdentifier) bundleIdentifier;
@property (T@"NSString",R,C,N,V_personaUniqueString) personaUniqueString;
@property (TB,R,N,GisSystemExecutable,V_systemExecutable) systemExecutable;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STExecutableIdentity supportsSecureCoding];

/* instance methods */
-[STExecutableIdentity initWithApplicationBundleIdentifier:];
-[STExecutableIdentity description];
-[STExecutableIdentity initWithAuditToken:];
-[STExecutableIdentity personaUniqueString];
-[STExecutableIdentity succinctDescriptionBuilder];
-[STExecutableIdentity initWithApplicationBundleIdentifier:personaUniqueString:];
-[STExecutableIdentity encodeWithCoder:];
-[STExecutableIdentity isSystemExecutable];
-[STExecutableIdentity descriptionWithMultilinePrefix:];
-[STExecutableIdentity descriptionBuilderWithMultilinePrefix:];
-[STExecutableIdentity initWithAuditToken:bundlePath:executablePath:bundleIdentifier:personaUniqueString:systemExecutable:];
-[STExecutableIdentity auditToken];
-[STExecutableIdentity initWithCoder:];
-[STExecutableIdentity hash];
-[STExecutableIdentity matchesExecutableIdentity:];
-[STExecutableIdentity initWithExecutablePath:];
-[STExecutableIdentity executablePath];
-[STExecutableIdentity hasAuditToken];
-[STExecutableIdentity bundlePath];
-[STExecutableIdentity isEqual:];
-[STExecutableIdentity copyWithZone:];
-[STExecutableIdentity bundleIdentifier];
-[STExecutableIdentity initWithAuditToken:bundlePath:executablePath:systemExecutable:];
-[STExecutableIdentity succinctDescription];
-[STExecutableIdentity initWithBundlePath:];

@end

@interface STFocusStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STFocusStatusDomain statusDomainName];

@end

@interface STFocusStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"NSString" _modeIdentifier;
    @"NSString" _modeName;
    @"NSString" _modeSymbol;
}

@property (T@"NSString",R,C,N,V_modeIdentifier) modeIdentifier;
@property (T@"NSString",R,C,N,V_modeName) modeName;
@property (T@"NSString",R,C,N,V_modeSymbol) modeSymbol;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STFocusStatusDomainData supportsSecureCoding];

/* instance methods */
-[STFocusStatusDomainData modeSymbol];
-[STFocusStatusDomainData description];
-[STFocusStatusDomainData diffFromData:];
-[STFocusStatusDomainData mutableCopyWithZone:];
-[STFocusStatusDomainData succinctDescriptionBuilder];
-[STFocusStatusDomainData modeName];
-[STFocusStatusDomainData encodeWithCoder:];
-[STFocusStatusDomainData descriptionWithMultilinePrefix:];
-[STFocusStatusDomainData modeIdentifier];
-[STFocusStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STFocusStatusDomainData initWithCoder:];
-[STFocusStatusDomainData hash];
-[STFocusStatusDomainData dataByApplyingDiff:];
-[STFocusStatusDomainData isEqual:];
-[STFocusStatusDomainData copyWithZone:];
-[STFocusStatusDomainData init];
-[STFocusStatusDomainData succinctDescription];
-[STFocusStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STFocusStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STFocusStatusDomainDataDiff supportsSecureCoding];
+[STFocusStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STFocusStatusDomainDataDiff description];
-[STFocusStatusDomainDataDiff succinctDescriptionBuilder];
-[STFocusStatusDomainDataDiff encodeWithCoder:];
-[STFocusStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STFocusStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STFocusStatusDomainDataDiff initWithCoder:];
-[STFocusStatusDomainDataDiff hash];
-[STFocusStatusDomainDataDiff isEmpty];
-[STFocusStatusDomainDataDiff applyToMutableData:];
-[STFocusStatusDomainDataDiff isEqual:];
-[STFocusStatusDomainDataDiff diffByApplyingDiff:];
-[STFocusStatusDomainDataDiff dataByApplyingToData:];
-[STFocusStatusDomainDataDiff init];
-[STFocusStatusDomainDataDiff succinctDescription];
-[STFocusStatusDomainDataDiff isOrthogonalToDiff:];
-[STFocusStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STFocusStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STFocusStatusDomainPublisher statusDomainName];
+[STFocusStatusDomainPublisher emptyData];

@end

@interface STFocusStatusDomainUserInteraction : NSObject <BSDebugDescriptionProviding, NSSecureCoding, STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STFocusStatusDomainUserInteraction supportsSecureCoding];

/* instance methods */
-[STFocusStatusDomainUserInteraction description];
-[STFocusStatusDomainUserInteraction mutableCopyWithZone:];
-[STFocusStatusDomainUserInteraction succinctDescriptionBuilder];
-[STFocusStatusDomainUserInteraction encodeWithCoder:];
-[STFocusStatusDomainUserInteraction descriptionWithMultilinePrefix:];
-[STFocusStatusDomainUserInteraction descriptionBuilderWithMultilinePrefix:];
-[STFocusStatusDomainUserInteraction initWithCoder:];
-[STFocusStatusDomainUserInteraction hash];
-[STFocusStatusDomainUserInteraction isEqual:];
-[STFocusStatusDomainUserInteraction copyWithZone:];
-[STFocusStatusDomainUserInteraction succinctDescription];
-[STFocusStatusDomainUserInteraction debugDescriptionWithMultilinePrefix:];

@end

@interface STListData : NSObject <BSDebugDescriptionProviding, STStatusDomainData, STStatusDomainDataDifferencing, NSSecureCoding> {
    /* instance variables */
    @"NSMutableArray" _objects;
}

@property (TQ,R,N) count;
@property (T@"NSArray",R,C,N) objects;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STListData supportsSecureCoding];

/* instance methods */
-[STListData initWithObjects:];
-[STListData count];
-[STListData description];
-[STListData objects];
-[STListData diffFromData:];
-[STListData debugDescription];
-[STListData mutableCopyWithZone:];
-[STListData succinctDescriptionBuilder];
-[STListData encodeWithCoder:];
-[STListData descriptionWithMultilinePrefix:];
-[STListData descriptionBuilderWithMultilinePrefix:];
-[STListData initWithCoder:];
-[STListData hash];
-[STListData dataByApplyingDiff:];
-[STListData isEqual:];
-[STListData copyWithZone:];
-[STListData init];
-[STListData succinctDescription];
-[STListData debugDescriptionWithMultilinePrefix:];
-[STListData enumerateObjectsUsingBlock:];

@end

@interface STListDataDiff : NSObject <BSDescriptionProviding, STStatusDomainDataDiff, NSCopying> {
    /* instance variables */
    @"STListData" _objectsAdded;
    @"STListData" _objectsRemoved;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STListDataDiff supportsSecureCoding];
+[STListDataDiff diffFromListData:toListData:];

/* instance methods */
-[STListDataDiff description];
-[STListDataDiff succinctDescriptionBuilder];
-[STListDataDiff encodeWithCoder:];
-[STListDataDiff descriptionWithMultilinePrefix:];
-[STListDataDiff descriptionBuilderWithMultilinePrefix:];
-[STListDataDiff applyToMutableListData:];
-[STListDataDiff initWithCoder:];
-[STListDataDiff hash];
-[STListDataDiff isEmpty];
-[STListDataDiff listDataByApplyingToListData:];
-[STListDataDiff isEqual:];
-[STListDataDiff diffByApplyingDiff:];
-[STListDataDiff copyWithZone:];
-[STListDataDiff init];
-[STListDataDiff succinctDescription];
-[STListDataDiff isOrthogonalToDiff:];

@end

@interface STLocalDynamicActivityAttributionManager : NSObject <STDynamicActivityAttributionServerHandle> {
    /* instance variables */
    @"STDynamicActivityAttributionListener" _dynamicAttributionListener;
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"NSMutableDictionary" _clientAttributionMap;
    @"NSMutableSet" _monitorClients;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STLocalDynamicActivityAttributionManager setAttributionStringWithFormat:maskingClientAuditToken:forClient:];
-[STLocalDynamicActivityAttributionManager setLocalizableAttributionKey:andApplication:forClient:];
-[STLocalDynamicActivityAttributionManager setAttributionLocalizableKey:maskingClientAuditToken:forClient:];
-[STLocalDynamicActivityAttributionManager setAttributionWebsiteString:maskingClientAuditToken:forClient:];
-[STLocalDynamicActivityAttributionManager currentAttributionForAttribution:];
-[STLocalDynamicActivityAttributionManager currentAttributionKeyForClient:];
-[STLocalDynamicActivityAttributionManager currentAttributionForClient:];
-[STLocalDynamicActivityAttributionManager currentAttributedAppForClient:];
-[STLocalDynamicActivityAttributionManager subscribeToUpdates:];
-[STLocalDynamicActivityAttributionManager init];
-[STLocalDynamicActivityAttributionManager unsubscribeFromUpdates:];

@end

@interface STLocationStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STLocationStatusDomain statusDomainName];

/* instance methods */
-[STLocationStatusDomain observeData:];

@end

@interface STLocationStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    Q _activeDisplayModes;
    @"STListData" _locationAttributionListData;
}

@property (T@"STListData",R,C,N,V_locationAttributionListData) locationAttributionListData;
@property (T@"NSArray",R,C,N) attributions;
@property (TQ,R,N,V_activeDisplayModes) activeDisplayModes;
@property (T@"NSArray",R,C,N) locationAttributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STLocationStatusDomainData supportsSecureCoding];

/* instance methods */
-[STLocationStatusDomainData _initWithLocationAttributionListData:activeDisplayModes:];
-[STLocationStatusDomainData locationAttributionListData];
-[STLocationStatusDomainData description];
-[STLocationStatusDomainData locationAttributions];
-[STLocationStatusDomainData diffFromData:];
-[STLocationStatusDomainData debugDescription];
-[STLocationStatusDomainData mutableCopyWithZone:];
-[STLocationStatusDomainData succinctDescriptionBuilder];
-[STLocationStatusDomainData activeDisplayModes];
-[STLocationStatusDomainData encodeWithCoder:];
-[STLocationStatusDomainData descriptionWithMultilinePrefix:];
-[STLocationStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STLocationStatusDomainData initWithCoder:];
-[STLocationStatusDomainData hash];
-[STLocationStatusDomainData attributions];
-[STLocationStatusDomainData initWithLocationAttributionListData:activeDisplayModes:];
-[STLocationStatusDomainData dataByApplyingDiff:];
-[STLocationStatusDomainData isEqual:];
-[STLocationStatusDomainData copyWithZone:];
-[STLocationStatusDomainData init];
-[STLocationStatusDomainData initWithData:];
-[STLocationStatusDomainData succinctDescription];
-[STLocationStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STLocationStatusDomainDataChangeContext : NSObject <NSSecureCoding, STStatusDomainDataChangeContext> {
    /* instance variables */
    B _userInitiated;
    B _wantsProminentIndication;
}

@property (TB,R,N,GisUserInitiated,V_userInitiated) userInitiated;
@property (TB,R,N,V_wantsProminentIndication) wantsProminentIndication;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STLocationStatusDomainDataChangeContext supportsSecureCoding];

/* instance methods */
-[STLocationStatusDomainDataChangeContext description];
-[STLocationStatusDomainDataChangeContext mutableCopyWithZone:];
-[STLocationStatusDomainDataChangeContext wantsProminentIndication];
-[STLocationStatusDomainDataChangeContext succinctDescriptionBuilder];
-[STLocationStatusDomainDataChangeContext encodeWithCoder:];
-[STLocationStatusDomainDataChangeContext descriptionWithMultilinePrefix:];
-[STLocationStatusDomainDataChangeContext descriptionBuilderWithMultilinePrefix:];
-[STLocationStatusDomainDataChangeContext initWithCoder:];
-[STLocationStatusDomainDataChangeContext hash];
-[STLocationStatusDomainDataChangeContext isEqual:];
-[STLocationStatusDomainDataChangeContext isUserInitiated];
-[STLocationStatusDomainDataChangeContext copyWithZone:];
-[STLocationStatusDomainDataChangeContext init];
-[STLocationStatusDomainDataChangeContext succinctDescription];

@end

@interface STLocationStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
    @"STListDataDiff" _locationAttributionListDataDiff;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STLocationStatusDomainDataDiff supportsSecureCoding];
+[STLocationStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STLocationStatusDomainDataDiff description];
-[STLocationStatusDomainDataDiff succinctDescriptionBuilder];
-[STLocationStatusDomainDataDiff encodeWithCoder:];
-[STLocationStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STLocationStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STLocationStatusDomainDataDiff initWithCoder:];
-[STLocationStatusDomainDataDiff hash];
-[STLocationStatusDomainDataDiff isEmpty];
-[STLocationStatusDomainDataDiff applyToMutableData:];
-[STLocationStatusDomainDataDiff initWithChanges:locationAttributionListDataDiff:];
-[STLocationStatusDomainDataDiff isEqual:];
-[STLocationStatusDomainDataDiff diffByApplyingDiff:];
-[STLocationStatusDomainDataDiff dataByApplyingToData:];
-[STLocationStatusDomainDataDiff init];
-[STLocationStatusDomainDataDiff succinctDescription];
-[STLocationStatusDomainDataDiff isOrthogonalToDiff:];
-[STLocationStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STLocationStatusDomainLocationAttribution : NSObject <BSDebugDescriptionProviding, NSSecureCoding, BSDescriptionProviding, NSCopying> {
    /* instance variables */
    Q _locationState;
    @"STActivityAttribution" _activityAttribution;
    Q _eligibleDisplayModes;
}

@property (TQ,R,N,V_locationState) locationState;
@property (T@"STActivityAttribution",R,C,N,V_activityAttribution) activityAttribution;
@property (TQ,R,N,V_eligibleDisplayModes) eligibleDisplayModes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STLocationStatusDomainLocationAttribution supportsSecureCoding];

/* instance methods */
-[STLocationStatusDomainLocationAttribution description];
-[STLocationStatusDomainLocationAttribution eligibleDisplayModes];
-[STLocationStatusDomainLocationAttribution debugDescription];
-[STLocationStatusDomainLocationAttribution initWithLocationState:activityAttribution:];
-[STLocationStatusDomainLocationAttribution succinctDescriptionBuilder];
-[STLocationStatusDomainLocationAttribution encodeWithCoder:];
-[STLocationStatusDomainLocationAttribution descriptionWithMultilinePrefix:];
-[STLocationStatusDomainLocationAttribution descriptionBuilderWithMultilinePrefix:];
-[STLocationStatusDomainLocationAttribution initWithCoder:];
-[STLocationStatusDomainLocationAttribution initWithLocationState:activityAttribution:eligibleDisplayModes:];
-[STLocationStatusDomainLocationAttribution hash];
-[STLocationStatusDomainLocationAttribution activityAttribution];
-[STLocationStatusDomainLocationAttribution isEqual:];
-[STLocationStatusDomainLocationAttribution copyWithZone:];
-[STLocationStatusDomainLocationAttribution succinctDescription];
-[STLocationStatusDomainLocationAttribution locationState];
-[STLocationStatusDomainLocationAttribution debugDescriptionWithMultilinePrefix:];

@end

@interface STLocationStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STLocationStatusDomainPublisher statusDomainName];
+[STLocationStatusDomainPublisher emptyData];
+[STLocationStatusDomainPublisher emptyChangeContext];

/* instance methods */
-[STLocationStatusDomainPublisher setVolatileData:withContext:completion:];
-[STLocationStatusDomainPublisher updateVolatileData:completion:];
-[STLocationStatusDomainPublisher updateData:completion:];
-[STLocationStatusDomainPublisher setData:withContext:completion:];

@end

@interface STLocationStatusDomainUserInteraction : STLocationStatusDomainData <STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STLocationStatusDomainUserInteraction mutableCopyWithZone:];
-[STLocationStatusDomainUserInteraction initWithData:];

@end

@interface STMediaStatusDomain : STStatusDomain

/* class methods */
+[STMediaStatusDomain statusDomainName];

@end

@interface STMediaStatusDomainCameraCaptureAttribution : NSObject <NSSecureCoding, BSDescriptionProviding, NSCopying> {
    /* instance variables */
    @"STMediaStatusDomainCameraDescriptor" _cameraDescriptor;
    @"STActivityAttribution" _activityAttribution;
}

@property (T@"STMediaStatusDomainCameraDescriptor",R,C,N,V_cameraDescriptor) cameraDescriptor;
@property (T@"STActivityAttribution",R,C,N,V_activityAttribution) activityAttribution;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STMediaStatusDomainCameraCaptureAttribution supportsSecureCoding];

/* instance methods */
-[STMediaStatusDomainCameraCaptureAttribution description];
-[STMediaStatusDomainCameraCaptureAttribution succinctDescriptionBuilder];
-[STMediaStatusDomainCameraCaptureAttribution initWithCameraDescriptor:activityAttribution:];
-[STMediaStatusDomainCameraCaptureAttribution encodeWithCoder:];
-[STMediaStatusDomainCameraCaptureAttribution descriptionWithMultilinePrefix:];
-[STMediaStatusDomainCameraCaptureAttribution descriptionBuilderWithMultilinePrefix:];
-[STMediaStatusDomainCameraCaptureAttribution initWithCoder:];
-[STMediaStatusDomainCameraCaptureAttribution hash];
-[STMediaStatusDomainCameraCaptureAttribution cameraDescriptor];
-[STMediaStatusDomainCameraCaptureAttribution activityAttribution];
-[STMediaStatusDomainCameraCaptureAttribution isEqual:];
-[STMediaStatusDomainCameraCaptureAttribution copyWithZone:];
-[STMediaStatusDomainCameraCaptureAttribution succinctDescription];

@end

@interface STMediaStatusDomainCameraDescriptor : NSObject <NSSecureCoding, BSDebugDescriptionProviding, NSCopying> {
    /* instance variables */
    B _eligibleForPrivacyIndicator;
    @"NSString" _cameraIdentifier;
}

@property (T@"NSString",R,C,N,V_cameraIdentifier) cameraIdentifier;
@property (TB,R,N,GisEligibleForPrivacyIndicator,V_eligibleForPrivacyIndicator) eligibleForPrivacyIndicator;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STMediaStatusDomainCameraDescriptor supportsSecureCoding];

/* instance methods */
-[STMediaStatusDomainCameraDescriptor cameraIdentifier];
-[STMediaStatusDomainCameraDescriptor description];
-[STMediaStatusDomainCameraDescriptor isEligibleForPrivacyIndicator];
-[STMediaStatusDomainCameraDescriptor initWithCameraIdentifier:eligibleForPrivacyIndicator:];
-[STMediaStatusDomainCameraDescriptor succinctDescriptionBuilder];
-[STMediaStatusDomainCameraDescriptor encodeWithCoder:];
-[STMediaStatusDomainCameraDescriptor descriptionWithMultilinePrefix:];
-[STMediaStatusDomainCameraDescriptor descriptionBuilderWithMultilinePrefix:];
-[STMediaStatusDomainCameraDescriptor initWithCoder:];
-[STMediaStatusDomainCameraDescriptor hash];
-[STMediaStatusDomainCameraDescriptor isEqual:];
-[STMediaStatusDomainCameraDescriptor copyWithZone:];
-[STMediaStatusDomainCameraDescriptor initWithCameraIdentifier:];
-[STMediaStatusDomainCameraDescriptor init];
-[STMediaStatusDomainCameraDescriptor succinctDescription];
-[STMediaStatusDomainCameraDescriptor debugDescriptionWithMultilinePrefix:];

@end

@interface STMediaStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"STListData" _microphoneAttributionListData;
    @"STListData" _mutedMicrophoneRecordingAttributionListData;
    @"STListData" _systemAudioRecordingAttributionListData;
    @"STListData" _cameraAttributionListData;
}

@property (T@"STListData",R,C,N,V_microphoneAttributionListData) microphoneAttributionListData;
@property (T@"STListData",R,C,N,V_mutedMicrophoneRecordingAttributionListData) mutedMicrophoneRecordingAttributionListData;
@property (T@"STListData",R,C,N,V_systemAudioRecordingAttributionListData) systemAudioRecordingAttributionListData;
@property (T@"STListData",R,C,N,V_cameraAttributionListData) cameraAttributionListData;
@property (T@"NSArray",R,C,N) cameraAttributions;
@property (T@"NSArray",R,C,N) microphoneAttributions;
@property (T@"NSArray",R,C,N) mutedMicrophoneRecordingAttributions;
@property (T@"NSArray",R,C,N) systemAudioRecordingAttributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STMediaStatusDomainData supportsSecureCoding];

/* instance methods */
-[STMediaStatusDomainData mutedMicrophoneRecordingAttributionListData];
-[STMediaStatusDomainData description];
-[STMediaStatusDomainData diffFromData:];
-[STMediaStatusDomainData camerasInUseMatchingAttribution:];
-[STMediaStatusDomainData mutableCopyWithZone:];
-[STMediaStatusDomainData succinctDescriptionBuilder];
-[STMediaStatusDomainData mutedAudioRecordingAttributionList];
-[STMediaStatusDomainData cameraCaptureAttributionList];
-[STMediaStatusDomainData initWithMicrophoneAttributionListData:mutedMicrophoneRecordingAttributionListData:systemAudioRecordingAttributionListData:cameraAttributionListData:];
-[STMediaStatusDomainData _initWithMicrophoneAttributionListData:mutedMicrophoneRecordingAttributionListData:systemAudioRecordingAttributionListData:cameraAttributionListData:];
-[STMediaStatusDomainData mutedMicrophoneRecordingAttributions];
-[STMediaStatusDomainData encodeWithCoder:];
-[STMediaStatusDomainData descriptionWithMultilinePrefix:];
-[STMediaStatusDomainData microphoneAttributions];
-[STMediaStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STMediaStatusDomainData microphoneRecordingAttributions];
-[STMediaStatusDomainData cameraCaptureAttributions];
-[STMediaStatusDomainData systemAudioRecordingAttributions];
-[STMediaStatusDomainData initWithCoder:];
-[STMediaStatusDomainData hash];
-[STMediaStatusDomainData systemAudioRecordingAttributionListData];
-[STMediaStatusDomainData mutedAudioRecordingAttributions];
-[STMediaStatusDomainData audioRecordingAttributions];
-[STMediaStatusDomainData dataByApplyingDiff:];
-[STMediaStatusDomainData isEqual:];
-[STMediaStatusDomainData cameraAttributionListData];
-[STMediaStatusDomainData copyWithZone:];
-[STMediaStatusDomainData init];
-[STMediaStatusDomainData microphoneAttributionListData];
-[STMediaStatusDomainData cameraAttributions];
-[STMediaStatusDomainData succinctDescription];
-[STMediaStatusDomainData audioRecordingAttributionList];
-[STMediaStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STMediaStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"STListDataDiff" _microphoneAttributionListDataDiff;
    @"STListDataDiff" _mutedMicrophoneRecordingAttributionListDataDiff;
    @"STListDataDiff" _systemAudioRecordingAttributionListDataDiff;
    @"STListDataDiff" _cameraAttributionListDataDiff;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STMediaStatusDomainDataDiff supportsSecureCoding];
+[STMediaStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STMediaStatusDomainDataDiff description];
-[STMediaStatusDomainDataDiff succinctDescriptionBuilder];
-[STMediaStatusDomainDataDiff encodeWithCoder:];
-[STMediaStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STMediaStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STMediaStatusDomainDataDiff initWithCoder:];
-[STMediaStatusDomainDataDiff hash];
-[STMediaStatusDomainDataDiff isEmpty];
-[STMediaStatusDomainDataDiff applyToMutableData:];
-[STMediaStatusDomainDataDiff initWithMicrophoneAttributionListDataDiff:mutedMicrophoneRecordingAttributionListDataDiff:systemAudioRecordingAttributionListDataDiff:cameraAttributionListDataDiff:];
-[STMediaStatusDomainDataDiff isEqual:];
-[STMediaStatusDomainDataDiff diffByApplyingDiff:];
-[STMediaStatusDomainDataDiff dataByApplyingToData:];
-[STMediaStatusDomainDataDiff init];
-[STMediaStatusDomainDataDiff succinctDescription];
-[STMediaStatusDomainDataDiff isOrthogonalToDiff:];
-[STMediaStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STMediaStatusDomainMicrophoneRecordingAttribution : NSObject <NSSecureCoding, BSDescriptionProviding, NSCopying> {
    /* instance variables */
    @"STActivityAttribution" _activityAttribution;
    d _maximumHistoryAccessed;
}

@property (T@"STActivityAttribution",R,C,N,V_activityAttribution) activityAttribution;
@property (Td,R,N,V_maximumHistoryAccessed) maximumHistoryAccessed;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STMediaStatusDomainMicrophoneRecordingAttribution supportsSecureCoding];

/* instance methods */
-[STMediaStatusDomainMicrophoneRecordingAttribution description];
-[STMediaStatusDomainMicrophoneRecordingAttribution succinctDescriptionBuilder];
-[STMediaStatusDomainMicrophoneRecordingAttribution encodeWithCoder:];
-[STMediaStatusDomainMicrophoneRecordingAttribution descriptionWithMultilinePrefix:];
-[STMediaStatusDomainMicrophoneRecordingAttribution descriptionBuilderWithMultilinePrefix:];
-[STMediaStatusDomainMicrophoneRecordingAttribution initWithCoder:];
-[STMediaStatusDomainMicrophoneRecordingAttribution hash];
-[STMediaStatusDomainMicrophoneRecordingAttribution activityAttribution];
-[STMediaStatusDomainMicrophoneRecordingAttribution isEqual:];
-[STMediaStatusDomainMicrophoneRecordingAttribution copyWithZone:];
-[STMediaStatusDomainMicrophoneRecordingAttribution succinctDescription];
-[STMediaStatusDomainMicrophoneRecordingAttribution initWithActivityAttribution:];
-[STMediaStatusDomainMicrophoneRecordingAttribution maximumHistoryAccessed];
-[STMediaStatusDomainMicrophoneRecordingAttribution initWithActivityAttribution:maximumHistoryAccessed:];

@end

@interface STMediaStatusDomainPublisher : STStatusDomainPublisher

/* class methods */
+[STMediaStatusDomainPublisher statusDomainName];
+[STMediaStatusDomainPublisher emptyData];

@end

@interface STMutableAirPlayStatusDomainData : STAirPlayStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (TQ,D,N) airPlayState;
@property (T@"NSString",C,D,N) bundleIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableAirPlayStatusDomainData setBundleIdentifier:];
-[STMutableAirPlayStatusDomainData setAirPlayState:];
-[STMutableAirPlayStatusDomainData applyDiff:];
-[STMutableAirPlayStatusDomainData copyWithZone:];

@end

@interface STMutableBackgroundActivitiesStatusDomainData : STBackgroundActivitiesStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"STMutableListData",R,C,N) backgroundActivitiesAttributionListData;
@property (T@"STMutableDictionaryData",R,C,N) visualDescriptorsByIdentifierDictionaryData;
@property (T@"NSArray",C,D,N) attributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableBackgroundActivitiesStatusDomainData removeAttribution:];
-[STMutableBackgroundActivitiesStatusDomainData applyDiff:];
-[STMutableBackgroundActivitiesStatusDomainData setAttributions:];
-[STMutableBackgroundActivitiesStatusDomainData copyWithZone:];
-[STMutableBackgroundActivitiesStatusDomainData addAttribution:];
-[STMutableBackgroundActivitiesStatusDomainData setVisualDescriptor:forBackgroundActivityWithIdentifier:];
-[STMutableBackgroundActivitiesStatusDomainData backgroundActivitiesAttributionListData];
-[STMutableBackgroundActivitiesStatusDomainData initWithBackgroundActivitiesAttributionListData:visualDescriptorsByIdentifierDictionaryData:];
-[STMutableBackgroundActivitiesStatusDomainData visualDescriptorsByIdentifierDictionaryData];

@end

@interface STMutableBackgroundActivitiesStatusDomainDataChangeContext : STBackgroundActivitiesStatusDomainDataChangeContext <STMutableStatusDomainDataChangeContext>

@property (TB,D,N,GisUserInitiated) userInitiated;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableBackgroundActivitiesStatusDomainDataChangeContext setUserInitiated:];
-[STMutableBackgroundActivitiesStatusDomainDataChangeContext copyWithZone:];

@end

@interface STMutableBackgroundActivityVisualDescriptor : STBackgroundActivityVisualDescriptor

@property (T@"NSString",C,D,N) packageName;
@property (T@"NSString",C,D,N) systemImageName;
@property (T@"NSString",C,D,N) imageName;
@property (T@"NSString",C,D,N) textLabel;
@property (T@"STBackgroundActivityVisualDescriptorColorRepresentation",&,D,N) backgroundColorRepresentation;
@property (Td,D,N) verticalOffsetInPixels;
@property (Td,D,N) fontSizeAdjustment;
@property (TB,D,N) prefersToKeepContentVisible;
@property (T@"NSString",C,D,N) preferredVisualEffectName;
@property (T@"NSString",C,D,N) preferredContinuousAnimationName;
@property (T@"NSSet",C,D,N) crossfadableActivities;
@property (TB,D,N) prefersToSuppressPulse;

/* instance methods */
-[STMutableBackgroundActivityVisualDescriptor setImageName:];
-[STMutableBackgroundActivityVisualDescriptor setSystemImageName:];
-[STMutableBackgroundActivityVisualDescriptor copyWithZone:];
-[STMutableBackgroundActivityVisualDescriptor setFontSizeAdjustment:];
-[STMutableBackgroundActivityVisualDescriptor setTextLabel:];
-[STMutableBackgroundActivityVisualDescriptor setPackageName:];
-[STMutableBackgroundActivityVisualDescriptor setPrefersToKeepContentVisible:];
-[STMutableBackgroundActivityVisualDescriptor setBackgroundColorRepresentation:];
-[STMutableBackgroundActivityVisualDescriptor setCrossfadableActivities:];
-[STMutableBackgroundActivityVisualDescriptor setPreferredContinuousAnimationName:];
-[STMutableBackgroundActivityVisualDescriptor setPreferredVisualEffectName:];
-[STMutableBackgroundActivityVisualDescriptor setPrefersToSuppressPulse:];
-[STMutableBackgroundActivityVisualDescriptor setVerticalOffsetInPixels:];

@end

@interface STMutableBatteryStatusDomainData : STBatteryStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (TQ,D,N) chargingState;
@property (TQ,D,N) percentCharge;
@property (TB,D,N,GisBatterySaverModeActive) batterySaverModeActive;
@property (T@"NSString",C,D,N) chargingDescription;
@property (TQ,D,N) chargingDescriptionType;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableBatteryStatusDomainData setPercentCharge:];
-[STMutableBatteryStatusDomainData applyDiff:];
-[STMutableBatteryStatusDomainData setBatterySaverModeActive:];
-[STMutableBatteryStatusDomainData setChargingDescription:];
-[STMutableBatteryStatusDomainData setChargingState:];
-[STMutableBatteryStatusDomainData copyWithZone:];
-[STMutableBatteryStatusDomainData setChargingDescriptionType:];

@end

@interface STMutableCallingStatusDomainData : STCallingStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"STMutableListData",R,C,N) callDescriptorListData;
@property (T@"NSArray",C,D,N) callDescriptors;
@property (T@"NSSet",C,D,N) activeCallAttributions;
@property (T@"NSSet",C,D,N) ringingCallAttributions;
@property (T@"NSSet",C,D,N) activeVideoConferenceAttributions;
@property (T@"NSSet",C,D,N) ringingVideoConferenceAttributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableCallingStatusDomainData setActiveCallAttributions:];
-[STMutableCallingStatusDomainData callDescriptorListData];
-[STMutableCallingStatusDomainData applyDiff:];
-[STMutableCallingStatusDomainData addActiveVideoConferenceAttribution:];
-[STMutableCallingStatusDomainData addCallDescriptor:];
-[STMutableCallingStatusDomainData addRingingCallAttribution:];
-[STMutableCallingStatusDomainData addRingingVideoConferenceAttribution:];
-[STMutableCallingStatusDomainData addActiveCallAttribution:];
-[STMutableCallingStatusDomainData removeActiveCallAttribution:];
-[STMutableCallingStatusDomainData removeActiveVideoConferenceAttribution:];
-[STMutableCallingStatusDomainData removeCallDescriptor:];
-[STMutableCallingStatusDomainData removeRingingVideoConferenceAttribution:];
-[STMutableCallingStatusDomainData initWithCallDescriptorListData:];
-[STMutableCallingStatusDomainData setActiveVideoConferenceAttributions:];
-[STMutableCallingStatusDomainData copyWithZone:];
-[STMutableCallingStatusDomainData setCallDescriptors:];
-[STMutableCallingStatusDomainData removeRingingCallAttribution:];
-[STMutableCallingStatusDomainData setRingingCallAttributions:];
-[STMutableCallingStatusDomainData setRingingVideoConferenceAttributions:];

@end

@interface STMutableDictionaryData : STDictionaryData <STMutableStatusDomainData, STMutableStatusDomainDataDifferencing>

@property (T@"NSDictionary",C,D,N) objectsAndKeys;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableDictionaryData setObject:forKey:];
-[STMutableDictionaryData applyDiff:];
-[STMutableDictionaryData removeObjectForKey:];
-[STMutableDictionaryData copyWithZone:];
-[STMutableDictionaryData setObjectsAndKeys:];

@end

@interface STMutableFocusStatusDomainData : STFocusStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"NSString",C,D,N) modeIdentifier;
@property (T@"NSString",C,D,N) modeName;
@property (T@"NSString",C,D,N) modeSymbol;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableFocusStatusDomainData applyDiff:];
-[STMutableFocusStatusDomainData setModeName:];
-[STMutableFocusStatusDomainData setModeIdentifier:];
-[STMutableFocusStatusDomainData copyWithZone:];
-[STMutableFocusStatusDomainData setModeSymbol:];

@end

@interface STMutableListData : STListData <STMutableStatusDomainData, STMutableStatusDomainDataDifferencing>

@property (T@"NSArray",C,D,N) objects;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableListData setObjects:];
-[STMutableListData applyDiff:];
-[STMutableListData removeAllOccurrencesOfObject:];
-[STMutableListData removeObject:];
-[STMutableListData copyWithZone:];
-[STMutableListData addObject:];

@end

@interface STMutableLocationStatusDomainData : STLocationStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"STMutableListData",R,C,N) locationAttributionListData;
@property (T@"NSArray",C,D,N) attributions;
@property (TQ,D,N) activeDisplayModes;
@property (T@"NSArray",C,D,N) locationAttributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableLocationStatusDomainData removeAttribution:];
-[STMutableLocationStatusDomainData locationAttributionListData];
-[STMutableLocationStatusDomainData applyDiff:];
-[STMutableLocationStatusDomainData removeLocationAttribution:];
-[STMutableLocationStatusDomainData setLocationAttributions:];
-[STMutableLocationStatusDomainData addLocationAttribution:];
-[STMutableLocationStatusDomainData initWithLocationAttributionListData:activeDisplayModes:];
-[STMutableLocationStatusDomainData setAttributions:];
-[STMutableLocationStatusDomainData setActiveDisplayModes:];
-[STMutableLocationStatusDomainData copyWithZone:];
-[STMutableLocationStatusDomainData addAttribution:];

@end

@interface STMutableLocationStatusDomainDataChangeContext : STLocationStatusDomainDataChangeContext <STMutableStatusDomainDataChangeContext>

@property (TB,D,N,GisUserInitiated) userInitiated;
@property (TB,D,N) wantsProminentIndication;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableLocationStatusDomainDataChangeContext setUserInitiated:];
-[STMutableLocationStatusDomainDataChangeContext setWantsProminentIndication:];
-[STMutableLocationStatusDomainDataChangeContext copyWithZone:];

@end

@interface STMutableMediaStatusDomainData : STMediaStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"STMutableListData",R,C,N) microphoneAttributionListData;
@property (T@"STMutableListData",R,C,N) mutedMicrophoneRecordingAttributionListData;
@property (T@"STMutableListData",R,C,N) systemAudioRecordingAttributionListData;
@property (T@"STMutableListData",R,C,N) cameraAttributionListData;
@property (T@"NSArray",C,D,N) cameraAttributions;
@property (T@"NSArray",C,D,N) microphoneAttributions;
@property (T@"NSArray",C,D,N) mutedMicrophoneRecordingAttributions;
@property (T@"NSArray",C,D,N) systemAudioRecordingAttributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableMediaStatusDomainData setAudioRecordingAttributionList:];
-[STMutableMediaStatusDomainData removeCameraCaptureAttribution:];
-[STMutableMediaStatusDomainData setMutedAudioRecordingAttributionList:];
-[STMutableMediaStatusDomainData mutedMicrophoneRecordingAttributionListData];
-[STMutableMediaStatusDomainData setCameraAttributions:];
-[STMutableMediaStatusDomainData removeAudioRecordingAttribution:];
-[STMutableMediaStatusDomainData removeCameraAttribution:];
-[STMutableMediaStatusDomainData addSystemAudioRecordingAttribution:];
-[STMutableMediaStatusDomainData setSystemAudioRecordingAttributions:];
-[STMutableMediaStatusDomainData applyDiff:];
-[STMutableMediaStatusDomainData initWithMicrophoneAttributionListData:mutedMicrophoneRecordingAttributionListData:systemAudioRecordingAttributionListData:cameraAttributionListData:];
-[STMutableMediaStatusDomainData addCameraCaptureAttribution:];
-[STMutableMediaStatusDomainData addCameraAttribution:];
-[STMutableMediaStatusDomainData setMutedMicrophoneRecordingAttributions:];
-[STMutableMediaStatusDomainData setMicrophoneAttributions:];
-[STMutableMediaStatusDomainData addMutedAudioRecordingAttribution:];
-[STMutableMediaStatusDomainData setMicrophoneRecordingAttributions:];
-[STMutableMediaStatusDomainData setCameraCaptureAttributionList:];
-[STMutableMediaStatusDomainData systemAudioRecordingAttributionListData];
-[STMutableMediaStatusDomainData removeMutedMicrophoneRecordingAttribution:];
-[STMutableMediaStatusDomainData removeMicrophoneRecordingAttribution:];
-[STMutableMediaStatusDomainData addMicrophoneRecordingAttribution:];
-[STMutableMediaStatusDomainData addMutedMicrophoneRecordingAttribution:];
-[STMutableMediaStatusDomainData setAudioRecordingAttributions:];
-[STMutableMediaStatusDomainData cameraAttributionListData];
-[STMutableMediaStatusDomainData copyWithZone:];
-[STMutableMediaStatusDomainData microphoneAttributionListData];
-[STMutableMediaStatusDomainData setMutedAudioRecordingAttributions:];
-[STMutableMediaStatusDomainData setCameraCaptureAttributions:];
-[STMutableMediaStatusDomainData removeMicrophoneAttribution:];
-[STMutableMediaStatusDomainData addMicrophoneAttribution:];
-[STMutableMediaStatusDomainData removeMutedAudioRecordingAttribution:];
-[STMutableMediaStatusDomainData addAudioRecordingAttribution:];
-[STMutableMediaStatusDomainData removeSystemAudioRecordingAttribution:];

@end

@interface STMutablePlaygroundsStatusDomainData : STPlaygroundsStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (TB,D,N,GisPlaygroundsActive) playgroundsActive;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutablePlaygroundsStatusDomainData applyDiff:];
-[STMutablePlaygroundsStatusDomainData copyWithZone:];
-[STMutablePlaygroundsStatusDomainData setPlaygroundsActive:];

@end

@interface STMutableStatusBarData : STStatusBarData

@property (T@"STStatusBarDataStringEntry",C,D,N) timeEntry;
@property (T@"STStatusBarDataStringEntry",C,D,N) shortTimeEntry;
@property (T@"STStatusBarDataStringEntry",C,D,N) dateEntry;
@property (T@"STStatusBarDataStringEntry",C,D,N) personNameEntry;
@property (T@"STStatusBarDataStringEntry",C,D,N) deviceNameEntry;
@property (T@"STStatusBarDataCellularEntry",C,D,N) cellularEntry;
@property (T@"STStatusBarDataCellularEntry",C,D,N) secondaryCellularEntry;
@property (T@"STStatusBarDataWifiEntry",C,D,N) wifiEntry;
@property (T@"STStatusBarDataBatteryEntry",C,D,N) mainBatteryEntry;
@property (T@"STStatusBarDataBluetoothEntry",C,D,N) bluetoothEntry;
@property (T@"STStatusBarDataThermalEntry",C,D,N) thermalEntry;
@property (T@"STStatusBarDataActivityEntry",C,D,N) activityEntry;
@property (T@"STStatusBarDataTetheringEntry",C,D,N) tetheringEntry;
@property (T@"STStatusBarDataLocationEntry",C,D,N) locationEntry;
@property (T@"STStatusBarDataLockEntry",C,D,N) lockEntry;
@property (T@"STStatusBarDataQuietModeEntry",C,D,N) quietModeEntry;
@property (T@"STStatusBarDataBoolEntry",C,D,N) electronicTollCollectionEntry;
@property (T@"STStatusBarDataBoolEntry",C,D,N) radarEntry;
@property (T@"STStatusBarDataEntry",C,D,N) rotationLockEntry;
@property (T@"STStatusBarDataEntry",C,D,N) airplaneModeEntry;
@property (T@"STStatusBarDataEntry",C,D,N) ttyEntry;
@property (T@"STStatusBarDataEntry",C,D,N) nikeEntry;
@property (T@"STStatusBarDataEntry",C,D,N) assistantEntry;
@property (T@"STStatusBarDataEntry",C,D,N) studentEntry;
@property (T@"STStatusBarDataEntry",C,D,N) vpnEntry;
@property (T@"STStatusBarDataEntry",C,D,N) liquidDetectionEntry;
@property (T@"STStatusBarDataEntry",C,D,N) displayWarningEntry;
@property (T@"STStatusBarDataVoiceControlEntry",C,D,N) voiceControlEntry;
@property (T@"STStatusBarDataEntry",C,D,N) airPlayEntry;
@property (T@"STStatusBarDataEntry",C,D,N) carPlayEntry;
@property (T@"STStatusBarDataEntry",C,D,N) alarmEntry;
@property (T@"STStatusBarDataEntry",C,D,N) satelliteEntry;
@property (T@"STStatusBarDataEntry",C,D,N) sensorActivityEntry;
@property (T@"STStatusBarDataBoolEntry",C,D,N) announceNotificationsEntry;
@property (T@"STStatusBarDataIntegerEntry",C,D,N) volumeEntry;
@property (T@"STStatusBarDataBackgroundActivityEntry",C,D,N) backgroundActivityEntry;
@property (T@"STStatusBarDataStringEntry",C,D,N) backNavigationEntry;
@property (T@"STStatusBarDataStringEntry",C,D,N) forwardNavigationEntry;
@property (T@"STStatusBarDataImageEntry",C,D,N) controlCenterEntry;
@property (T@"STStatusBarDataBoolEntry",C,D,N) ringerSilenceEntry;

/* class methods */
+[STMutableStatusBarData supportsSecureCoding];

/* instance methods */
-[STMutableStatusBarData setDeviceNameEntry:];
-[STMutableStatusBarData makeUpdateFromData:];
-[STMutableStatusBarData setValue:forKey:];
-[STMutableStatusBarData setMainBatteryEntry:];
-[STMutableStatusBarData setLockEntry:];
-[STMutableStatusBarData setBackNavigationEntry:];
-[STMutableStatusBarData setTimeEntry:];
-[STMutableStatusBarData applyUpdate:];
-[STMutableStatusBarData _applyUpdate:keys:];
-[STMutableStatusBarData setElectronicTollCollectionEntry:];
-[STMutableStatusBarData setShortTimeEntry:];
-[STMutableStatusBarData setBackgroundActivityEntry:];
-[STMutableStatusBarData mutableCopy];
-[STMutableStatusBarData setAnnounceNotificationsEntry:];
-[STMutableStatusBarData setSatelliteEntry:];
-[STMutableStatusBarData setVolumeEntry:];
-[STMutableStatusBarData setNikeEntry:];
-[STMutableStatusBarData setDisplayWarningEntry:];
-[STMutableStatusBarData setTetheringEntry:];
-[STMutableStatusBarData setAirplaneModeEntry:];
-[STMutableStatusBarData setLocationEntry:];
-[STMutableStatusBarData setVoiceControlEntry:];
-[STMutableStatusBarData setSensorActivityEntry:];
-[STMutableStatusBarData setRadarEntry:];
-[STMutableStatusBarData setAssistantEntry:];
-[STMutableStatusBarData setForwardNavigationEntry:];
-[STMutableStatusBarData setCellularEntry:];
-[STMutableStatusBarData setThermalEntry:];
-[STMutableStatusBarData setQuietModeEntry:];
-[STMutableStatusBarData setStudentEntry:];
-[STMutableStatusBarData setPersonNameEntry:];
-[STMutableStatusBarData setLiquidDetectionEntry:];
-[STMutableStatusBarData setAlarmEntry:];
-[STMutableStatusBarData setCarPlayEntry:];
-[STMutableStatusBarData setWifiEntry:];
-[STMutableStatusBarData setSecondaryCellularEntry:];
-[STMutableStatusBarData setActivityEntry:];
-[STMutableStatusBarData setVpnEntry:];
-[STMutableStatusBarData copyWithZone:];
-[STMutableStatusBarData setDateEntry:];
-[STMutableStatusBarData immutableCopy];
-[STMutableStatusBarData setRotationLockEntry:];
-[STMutableStatusBarData setAirPlayEntry:];
-[STMutableStatusBarData setBluetoothEntry:];
-[STMutableStatusBarData setTtyEntry:];
-[STMutableStatusBarData setEntry:forKey:];
-[STMutableStatusBarData setControlCenterEntry:];
-[STMutableStatusBarData setRingerSilenceEntry:];

@end

@interface STMutableStatusBarDataAdditionsStatusDomainData : STStatusBarDataAdditionsStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"STMutableDictionaryData",R,C,N) entryDictionaryData;
@property (T@"STStatusBarDataStringEntry",C,D,N) personNameEntry;
@property (T@"STStatusBarDataBluetoothEntry",C,D,N) bluetoothEntry;
@property (T@"STStatusBarDataThermalEntry",C,D,N) thermalEntry;
@property (T@"STStatusBarDataActivityEntry",C,D,N) activityEntry;
@property (T@"STStatusBarDataTetheringEntry",C,D,N) tetheringEntry;
@property (T@"STStatusBarDataLockEntry",C,D,N) lockEntry;
@property (T@"STStatusBarDataQuietModeEntry",C,D,N) focusModeEntry;
@property (T@"STStatusBarDataBoolEntry",C,D,N) ringerSilenceEntry;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableStatusBarDataAdditionsStatusDomainData setLockEntry:];
-[STMutableStatusBarDataAdditionsStatusDomainData applyDiff:];
-[STMutableStatusBarDataAdditionsStatusDomainData setTetheringEntry:];
-[STMutableStatusBarDataAdditionsStatusDomainData setThermalEntry:];
-[STMutableStatusBarDataAdditionsStatusDomainData setPersonNameEntry:];
-[STMutableStatusBarDataAdditionsStatusDomainData setActivityEntry:];
-[STMutableStatusBarDataAdditionsStatusDomainData copyWithZone:];
-[STMutableStatusBarDataAdditionsStatusDomainData setBluetoothEntry:];
-[STMutableStatusBarDataAdditionsStatusDomainData entryDictionaryData];
-[STMutableStatusBarDataAdditionsStatusDomainData initWithEntryDictionaryData:];
-[STMutableStatusBarDataAdditionsStatusDomainData setFocusModeEntry:];
-[STMutableStatusBarDataAdditionsStatusDomainData setRingerSilenceEntry:];

@end

@interface STMutableStatusBarOverridesStatusDomainData : STStatusBarOverridesStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData> {
    /* instance variables */
    @"NSMutableSet" _editedKeys;
    @"NSMutableSet" _editedIdentifiers;
}

@property (T@"NSSet",R,C,N) editedKeys;
@property (T@"NSSet",R,C,N) editedIdentifiers;
@property (T@"STMutableListData",R,C,N) suppressedBackgroundActivityIdentifierListData;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableStatusBarOverridesStatusDomainData applyDiff:];
-[STMutableStatusBarOverridesStatusDomainData copyWithZone:];
-[STMutableStatusBarOverridesStatusDomainData setEntry:forKey:];
-[STMutableStatusBarOverridesStatusDomainData stopSuppressingBackgroundActivityWithIdentifier:];
-[STMutableStatusBarOverridesStatusDomainData suppressBackgroundActivityWithIdentifier:];
-[STMutableStatusBarOverridesStatusDomainData editedIdentifiers];
-[STMutableStatusBarOverridesStatusDomainData editedKeys];
-[STMutableStatusBarOverridesStatusDomainData initWithCustomOverrides:suppressedBackgroundActivityIdentifierListData:];
-[STMutableStatusBarOverridesStatusDomainData suppressedBackgroundActivityIdentifierListData];

@end

@interface STMutableStatusDomainDataChangeContext : STStatusDomainDataChangeContext <STMutableStatusDomainDataChangeContext>

@property (TB,D,N,GisUserInitiated) userInitiated;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableStatusDomainDataChangeContext setUserInitiated:];
-[STMutableStatusDomainDataChangeContext copyWithZone:];

@end

@interface STMutableStatusItemVisualDescriptor : STStatusItemVisualDescriptor {
    /* instance variables */
    @"NSString" systemImageName;
    @"NSString" imageName;
    @"NSString" packageName;
    @"NSString" textLabel;
}

@property (T@"NSString",C,N,VpackageName) packageName;
@property (T@"NSString",C,N,VsystemImageName) systemImageName;
@property (T@"NSString",C,N,VimageName) imageName;
@property (T@"NSString",C,N,VtextLabel) textLabel;

/* instance methods */
-[STMutableStatusItemVisualDescriptor systemImageName];
-[STMutableStatusItemVisualDescriptor textLabel];
-[STMutableStatusItemVisualDescriptor imageName];
-[STMutableStatusItemVisualDescriptor setImageName:];
-[STMutableStatusItemVisualDescriptor packageName];
-[STMutableStatusItemVisualDescriptor setSystemImageName:];
-[STMutableStatusItemVisualDescriptor setTextLabel:];
-[STMutableStatusItemVisualDescriptor setPackageName:];

@end

@interface STMutableStatusItemsStatusDomainData : STStatusItemsStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"STMutableListData",R,C,N) statusItemsAttributionListData;
@property (T@"STMutableDictionaryData",R,C,N) visualDescriptorsByIdentifierDictionaryData;
@property (T@"NSArray",C,D,N) attributions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableStatusItemsStatusDomainData removeAttribution:];
-[STMutableStatusItemsStatusDomainData applyDiff:];
-[STMutableStatusItemsStatusDomainData setAttributions:];
-[STMutableStatusItemsStatusDomainData copyWithZone:];
-[STMutableStatusItemsStatusDomainData addAttribution:];
-[STMutableStatusItemsStatusDomainData setVisualDescriptor:forStatusItemWithIdentifier:];
-[STMutableStatusItemsStatusDomainData initWithStatusItemsAttributionListData:visualDescriptorsByIdentifierDictionaryData:];
-[STMutableStatusItemsStatusDomainData statusItemsAttributionListData];
-[STMutableStatusItemsStatusDomainData visualDescriptorsByIdentifierDictionaryData];

@end

@interface STMutableStatusItemsStatusDomainDataChangeContext : STStatusItemsStatusDomainDataChangeContext <STMutableStatusDomainDataChangeContext>

@property (TB,D,N,GisUserInitiated) userInitiated;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableStatusItemsStatusDomainDataChangeContext setUserInitiated:];
-[STMutableStatusItemsStatusDomainDataChangeContext copyWithZone:];

@end

@interface STMutableStewieStatusDomainData : STStewieStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (TB,D,N,GisStewieActive) stewieActive;
@property (TB,D,N,GisStewieConnected) stewieConnected;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableStewieStatusDomainData applyDiff:];
-[STMutableStewieStatusDomainData copyWithZone:];
-[STMutableStewieStatusDomainData setStewieActive:];
-[STMutableStewieStatusDomainData setStewieConnected:];

@end

@interface STMutableTelephonyStatusDomainData : STTelephonyStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (T@"STTelephonyStatusDomainSIMInfo",C,D,N) SIMOneInfo;
@property (T@"STTelephonyStatusDomainSIMInfo",C,D,N) SIMTwoInfo;
@property (TB,D,N,GisCellularRadioCapabilityEnabled) cellularRadioCapabilityEnabled;
@property (TB,D,N,GisDualSIMEnabled) dualSIMEnabled;
@property (TB,D,N,GisRadioModuleDead) radioModuleDead;
@property (TB,D,N,GisUsingStewieForSOS) usingStewieForSOS;
@property (TB,D,N,GisInactiveSOSEnabled) inactiveSOSEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableTelephonyStatusDomainData setCellularRadioCapabilityEnabled:];
-[STMutableTelephonyStatusDomainData applyDiff:];
-[STMutableTelephonyStatusDomainData updateSIMOneInfoWithBlock:];
-[STMutableTelephonyStatusDomainData setSIMTwoInfo:];
-[STMutableTelephonyStatusDomainData setSIMOneInfo:];
-[STMutableTelephonyStatusDomainData setInactiveSOSEnabled:];
-[STMutableTelephonyStatusDomainData copyWithZone:];
-[STMutableTelephonyStatusDomainData setDualSIMEnabled:];
-[STMutableTelephonyStatusDomainData setRadioModuleDead:];
-[STMutableTelephonyStatusDomainData updateSIMTwoInfoWithBlock:];
-[STMutableTelephonyStatusDomainData setUsingStewieForSOS:];

@end

@interface STMutableTelephonyStatusDomainSIMInfo : STTelephonyStatusDomainSIMInfo <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (TB,D,N,GisSIMPresent) SIMPresent;
@property (TB,D,N,GisBootstrap) bootstrap;
@property (T@"NSString",C,D,N) label;
@property (T@"NSString",C,D,N) shortLabel;
@property (TQ,D,N) signalStrengthBars;
@property (TQ,D,N) maxSignalStrengthBars;
@property (TQ,D,N) serviceState;
@property (TQ,D,N) cellularServiceState;
@property (T@"NSString",C,D,N) serviceDescription;
@property (T@"NSString",C,D,N) secondaryServiceDescription;
@property (TQ,D,N) dataNetworkType;
@property (TB,D,N,GisProvidingDataConnection) providingDataConnection;
@property (TB,D,N,GisPreferredForDataConnections) preferredForDataConnections;
@property (TB,D,N,GisRegisteredWithoutCellular) registeredWithoutCellular;
@property (TB,D,N,GisCallForwardingEnabled) callForwardingEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableTelephonyStatusDomainSIMInfo setServiceDescription:];
-[STMutableTelephonyStatusDomainSIMInfo setPreferredForDataConnections:];
-[STMutableTelephonyStatusDomainSIMInfo setLabel:];
-[STMutableTelephonyStatusDomainSIMInfo applyDiff:];
-[STMutableTelephonyStatusDomainSIMInfo setShortLabel:];
-[STMutableTelephonyStatusDomainSIMInfo setSignalStrengthBars:];
-[STMutableTelephonyStatusDomainSIMInfo setSecondaryServiceDescription:];
-[STMutableTelephonyStatusDomainSIMInfo setDataNetworkType:];
-[STMutableTelephonyStatusDomainSIMInfo setCellularServiceState:];
-[STMutableTelephonyStatusDomainSIMInfo setServiceState:];
-[STMutableTelephonyStatusDomainSIMInfo setRegisteredWithoutCellular:];
-[STMutableTelephonyStatusDomainSIMInfo setBootstrap:];
-[STMutableTelephonyStatusDomainSIMInfo setSIMPresent:];
-[STMutableTelephonyStatusDomainSIMInfo setCallForwardingEnabled:];
-[STMutableTelephonyStatusDomainSIMInfo setMaxSignalStrengthBars:];
-[STMutableTelephonyStatusDomainSIMInfo copyWithZone:];
-[STMutableTelephonyStatusDomainSIMInfo setProvidingDataConnection:];

@end

@interface STMutableVoiceControlStatusDomainData : STVoiceControlStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (TB,D,N,GisVoiceControlActive) voiceControlActive;
@property (TQ,D,N) listeningState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableVoiceControlStatusDomainData applyDiff:];
-[STMutableVoiceControlStatusDomainData copyWithZone:];
-[STMutableVoiceControlStatusDomainData setListeningState:];
-[STMutableVoiceControlStatusDomainData setVoiceControlActive:];

@end

@interface STMutableWifiStatusDomainData : STWifiStatusDomainData <STMutableStatusDomainDataDifferencing, STMutableStatusDomainData>

@property (TB,D,N,GisWifiActive) wifiActive;
@property (TQ,D,N) signalStrengthBars;
@property (TB,D,N,GisAssociatedToIOSHotspot) associatedToIOSHotspot;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STMutableWifiStatusDomainData applyDiff:];
-[STMutableWifiStatusDomainData setSignalStrengthBars:];
-[STMutableWifiStatusDomainData setWifiActive:];
-[STMutableWifiStatusDomainData copyWithZone:];
-[STMutableWifiStatusDomainData setAssociatedToIOSHotspot:];

@end

@interface STPlaygroundsStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STPlaygroundsStatusDomain statusDomainName];

@end

@interface STPlaygroundsStatusDomainData : NSObject <STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    B _playgroundsActive;
}

@property (TB,R,N,GisPlaygroundsActive,V_playgroundsActive) playgroundsActive;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STPlaygroundsStatusDomainData supportsSecureCoding];

/* instance methods */
-[STPlaygroundsStatusDomainData description];
-[STPlaygroundsStatusDomainData diffFromData:];
-[STPlaygroundsStatusDomainData mutableCopyWithZone:];
-[STPlaygroundsStatusDomainData succinctDescriptionBuilder];
-[STPlaygroundsStatusDomainData encodeWithCoder:];
-[STPlaygroundsStatusDomainData descriptionWithMultilinePrefix:];
-[STPlaygroundsStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STPlaygroundsStatusDomainData initWithCoder:];
-[STPlaygroundsStatusDomainData hash];
-[STPlaygroundsStatusDomainData dataByApplyingDiff:];
-[STPlaygroundsStatusDomainData isEqual:];
-[STPlaygroundsStatusDomainData copyWithZone:];
-[STPlaygroundsStatusDomainData init];
-[STPlaygroundsStatusDomainData succinctDescription];
-[STPlaygroundsStatusDomainData isPlaygroundsActive];

@end

@interface STPlaygroundsStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"NSNumber" _playgroundsActiveChangedValue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STPlaygroundsStatusDomainDataDiff supportsSecureCoding];
+[STPlaygroundsStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STPlaygroundsStatusDomainDataDiff description];
-[STPlaygroundsStatusDomainDataDiff succinctDescriptionBuilder];
-[STPlaygroundsStatusDomainDataDiff encodeWithCoder:];
-[STPlaygroundsStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STPlaygroundsStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STPlaygroundsStatusDomainDataDiff initWithCoder:];
-[STPlaygroundsStatusDomainDataDiff hash];
-[STPlaygroundsStatusDomainDataDiff isEmpty];
-[STPlaygroundsStatusDomainDataDiff applyToMutableData:];
-[STPlaygroundsStatusDomainDataDiff isEqual:];
-[STPlaygroundsStatusDomainDataDiff diffByApplyingDiff:];
-[STPlaygroundsStatusDomainDataDiff dataByApplyingToData:];
-[STPlaygroundsStatusDomainDataDiff init];
-[STPlaygroundsStatusDomainDataDiff succinctDescription];
-[STPlaygroundsStatusDomainDataDiff isOrthogonalToDiff:];
-[STPlaygroundsStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STPlaygroundsStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STPlaygroundsStatusDomainPublisher statusDomainName];
+[STPlaygroundsStatusDomainPublisher emptyData];

@end

@interface STPlaygroundsStatusDomainUserInteraction : NSObject <NSSecureCoding, STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STPlaygroundsStatusDomainUserInteraction supportsSecureCoding];

/* instance methods */
-[STPlaygroundsStatusDomainUserInteraction description];
-[STPlaygroundsStatusDomainUserInteraction mutableCopyWithZone:];
-[STPlaygroundsStatusDomainUserInteraction succinctDescriptionBuilder];
-[STPlaygroundsStatusDomainUserInteraction encodeWithCoder:];
-[STPlaygroundsStatusDomainUserInteraction descriptionWithMultilinePrefix:];
-[STPlaygroundsStatusDomainUserInteraction descriptionBuilderWithMultilinePrefix:];
-[STPlaygroundsStatusDomainUserInteraction initWithCoder:];
-[STPlaygroundsStatusDomainUserInteraction hash];
-[STPlaygroundsStatusDomainUserInteraction isEqual:];
-[STPlaygroundsStatusDomainUserInteraction copyWithZone:];
-[STPlaygroundsStatusDomainUserInteraction succinctDescription];

@end

@interface STStatusBarData : NSObject <BSDebugDescriptionProviding, NSCopying, NSSecureCoding> {
    /* instance variables */
    @"STStatusBarDataStringEntry" _timeEntry;
    @"STStatusBarDataStringEntry" _shortTimeEntry;
    @"STStatusBarDataStringEntry" _dateEntry;
    @"STStatusBarDataStringEntry" _personNameEntry;
    @"STStatusBarDataStringEntry" _deviceNameEntry;
    @"STStatusBarDataCellularEntry" _cellularEntry;
    @"STStatusBarDataCellularEntry" _secondaryCellularEntry;
    @"STStatusBarDataWifiEntry" _wifiEntry;
    @"STStatusBarDataBatteryEntry" _mainBatteryEntry;
    @"STStatusBarDataBluetoothEntry" _bluetoothEntry;
    @"STStatusBarDataThermalEntry" _thermalEntry;
    @"STStatusBarDataActivityEntry" _activityEntry;
    @"STStatusBarDataTetheringEntry" _tetheringEntry;
    @"STStatusBarDataLocationEntry" _locationEntry;
    @"STStatusBarDataLockEntry" _lockEntry;
    @"STStatusBarDataQuietModeEntry" _quietModeEntry;
    @"STStatusBarDataBoolEntry" _electronicTollCollectionEntry;
    @"STStatusBarDataBoolEntry" _radarEntry;
    @"STStatusBarDataEntry" _rotationLockEntry;
    @"STStatusBarDataEntry" _airplaneModeEntry;
    @"STStatusBarDataEntry" _ttyEntry;
    @"STStatusBarDataEntry" _nikeEntry;
    @"STStatusBarDataEntry" _assistantEntry;
    @"STStatusBarDataEntry" _studentEntry;
    @"STStatusBarDataEntry" _vpnEntry;
    @"STStatusBarDataEntry" _liquidDetectionEntry;
    @"STStatusBarDataEntry" _displayWarningEntry;
    @"STStatusBarDataVoiceControlEntry" _voiceControlEntry;
    @"STStatusBarDataEntry" _airPlayEntry;
    @"STStatusBarDataEntry" _carPlayEntry;
    @"STStatusBarDataEntry" _alarmEntry;
    @"STStatusBarDataEntry" _satelliteEntry;
    @"STStatusBarDataEntry" _sensorActivityEntry;
    @"STStatusBarDataBoolEntry" _announceNotificationsEntry;
    @"STStatusBarDataIntegerEntry" _volumeEntry;
    @"STStatusBarDataBackgroundActivityEntry" _backgroundActivityEntry;
    @"STStatusBarDataStringEntry" _backNavigationEntry;
    @"STStatusBarDataStringEntry" _forwardNavigationEntry;
    @"STStatusBarDataImageEntry" _controlCenterEntry;
    @"STStatusBarDataBoolEntry" _ringerSilenceEntry;
}

@property (T@"NSDate",R,N) dateFromEntries;
@property (TB,R,N) dateFromEntriesIncludesDate;
@property (TB,R,N) dateFromEntriesIncludesTime;
@property (TB,R,N,GisEmpty) empty;
@property (T@"NSSet",R,N) existingEntryKeys;
@property (T@"STStatusBarDataStringEntry",R,N,V_timeEntry) timeEntry;
@property (T@"STStatusBarDataStringEntry",R,N,V_shortTimeEntry) shortTimeEntry;
@property (T@"STStatusBarDataStringEntry",R,N,V_dateEntry) dateEntry;
@property (T@"STStatusBarDataStringEntry",R,N,V_personNameEntry) personNameEntry;
@property (T@"STStatusBarDataStringEntry",R,N,V_deviceNameEntry) deviceNameEntry;
@property (T@"STStatusBarDataCellularEntry",R,N,V_cellularEntry) cellularEntry;
@property (T@"STStatusBarDataCellularEntry",R,N,V_secondaryCellularEntry) secondaryCellularEntry;
@property (T@"STStatusBarDataWifiEntry",R,N,V_wifiEntry) wifiEntry;
@property (T@"STStatusBarDataBatteryEntry",R,N,V_mainBatteryEntry) mainBatteryEntry;
@property (T@"STStatusBarDataBluetoothEntry",R,N,V_bluetoothEntry) bluetoothEntry;
@property (T@"STStatusBarDataThermalEntry",R,N,V_thermalEntry) thermalEntry;
@property (T@"STStatusBarDataActivityEntry",R,N,V_activityEntry) activityEntry;
@property (T@"STStatusBarDataTetheringEntry",R,N,V_tetheringEntry) tetheringEntry;
@property (T@"STStatusBarDataLocationEntry",R,N,V_locationEntry) locationEntry;
@property (T@"STStatusBarDataLockEntry",R,N,V_lockEntry) lockEntry;
@property (T@"STStatusBarDataQuietModeEntry",R,N,V_quietModeEntry) quietModeEntry;
@property (T@"STStatusBarDataBoolEntry",R,N,V_electronicTollCollectionEntry) electronicTollCollectionEntry;
@property (T@"STStatusBarDataBoolEntry",R,N,V_radarEntry) radarEntry;
@property (T@"STStatusBarDataEntry",R,N,V_rotationLockEntry) rotationLockEntry;
@property (T@"STStatusBarDataEntry",R,N,V_airplaneModeEntry) airplaneModeEntry;
@property (T@"STStatusBarDataEntry",R,N,V_ttyEntry) ttyEntry;
@property (T@"STStatusBarDataEntry",R,N,V_nikeEntry) nikeEntry;
@property (T@"STStatusBarDataEntry",R,N,V_assistantEntry) assistantEntry;
@property (T@"STStatusBarDataEntry",R,N,V_studentEntry) studentEntry;
@property (T@"STStatusBarDataEntry",R,N,V_vpnEntry) vpnEntry;
@property (T@"STStatusBarDataEntry",R,N,V_liquidDetectionEntry) liquidDetectionEntry;
@property (T@"STStatusBarDataEntry",R,N,V_displayWarningEntry) displayWarningEntry;
@property (T@"STStatusBarDataVoiceControlEntry",R,N,V_voiceControlEntry) voiceControlEntry;
@property (T@"STStatusBarDataEntry",R,N,V_airPlayEntry) airPlayEntry;
@property (T@"STStatusBarDataEntry",R,N,V_carPlayEntry) carPlayEntry;
@property (T@"STStatusBarDataEntry",R,N,V_alarmEntry) alarmEntry;
@property (T@"STStatusBarDataEntry",R,N,V_satelliteEntry) satelliteEntry;
@property (T@"STStatusBarDataEntry",R,N,V_sensorActivityEntry) sensorActivityEntry;
@property (T@"STStatusBarDataBoolEntry",R,N,V_announceNotificationsEntry) announceNotificationsEntry;
@property (T@"STStatusBarDataIntegerEntry",R,N,V_volumeEntry) volumeEntry;
@property (T@"STStatusBarDataBackgroundActivityEntry",R,N,V_backgroundActivityEntry) backgroundActivityEntry;
@property (T@"STStatusBarDataStringEntry",R,N,V_backNavigationEntry) backNavigationEntry;
@property (T@"STStatusBarDataStringEntry",R,N,V_forwardNavigationEntry) forwardNavigationEntry;
@property (T@"STStatusBarDataImageEntry",R,N,V_controlCenterEntry) controlCenterEntry;
@property (T@"STStatusBarDataBoolEntry",R,N,V_ringerSilenceEntry) ringerSilenceEntry;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusBarData supportsSecureCoding];
+[STStatusBarData timeFormatter];
+[STStatusBarData dateFormatter];
+[STStatusBarData staticDisplayData];
+[STStatusBarData entryKeys];
+[STStatusBarData shortTimeFormatter];
+[STStatusBarData dateFormatterForDate:time:shortTime:];

/* instance methods */
-[STStatusBarData studentEntry];
-[STStatusBarData timeEntry];
-[STStatusBarData dataByApplyingOverlay:];
-[STStatusBarData backNavigationEntry];
-[STStatusBarData displayWarningEntry];
-[STStatusBarData bluetoothEntry];
-[STStatusBarData description];
-[STStatusBarData quietModeEntry];
-[STStatusBarData initWithDate:];
-[STStatusBarData setValue:forKey:];
-[STStatusBarData vpnEntry];
-[STStatusBarData tetheringEntry];
-[STStatusBarData airplaneModeEntry];
-[STStatusBarData cellularEntry];
-[STStatusBarData debugDescription];
-[STStatusBarData dataByApplyingUpdate:keys:];
-[STStatusBarData mutableCopy];
-[STStatusBarData locationEntry];
-[STStatusBarData succinctDescriptionBuilder];
-[STStatusBarData sensorActivityEntry];
-[STStatusBarData encodeWithCoder:];
-[STStatusBarData descriptionWithMultilinePrefix:];
-[STStatusBarData radarEntry];
-[STStatusBarData mainBatteryEntry];
-[STStatusBarData assistantEntry];
-[STStatusBarData ttyEntry];
-[STStatusBarData descriptionBuilderWithMultilinePrefix:];
-[STStatusBarData airPlayEntry];
-[STStatusBarData thermalEntry];
-[STStatusBarData dateEntry];
-[STStatusBarData wifiEntry];
-[STStatusBarData liquidDetectionEntry];
-[STStatusBarData deviceNameEntry];
-[STStatusBarData updateFromData:];
-[STStatusBarData initWithCoder:];
-[STStatusBarData volumeEntry];
-[STStatusBarData hash];
-[STStatusBarData isEmpty];
-[STStatusBarData electronicTollCollectionEntry];
-[STStatusBarData nikeEntry];
-[STStatusBarData announceNotificationsEntry];
-[STStatusBarData isEqual:];
-[STStatusBarData activityEntry];
-[STStatusBarData rotationLockEntry];
-[STStatusBarData backgroundActivityEntry];
-[STStatusBarData lockEntry];
-[STStatusBarData forwardNavigationEntry];
-[STStatusBarData copyWithZone:];
-[STStatusBarData satelliteEntry];
-[STStatusBarData voiceControlEntry];
-[STStatusBarData alarmEntry];
-[STStatusBarData carPlayEntry];
-[STStatusBarData personNameEntry];
-[STStatusBarData succinctDescription];
-[STStatusBarData _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STStatusBarData immutableCopy];
-[STStatusBarData secondaryCellularEntry];
-[STStatusBarData shortTimeEntry];
-[STStatusBarData existingEntryKeys];
-[STStatusBarData debugDescriptionWithMultilinePrefix:];
-[STStatusBarData dateFromEntries];
-[STStatusBarData dateFromEntriesIncludesTime];
-[STStatusBarData dateFromEntriesIncludesDate];
-[STStatusBarData entryForKey:];
-[STStatusBarData controlCenterEntry];
-[STStatusBarData dataByRemovingEntriesForKeys:];
-[STStatusBarData ringerSilenceEntry];
-[STStatusBarData initWithEntry:forKey:];
-[STStatusBarData dataByReplacingEntry:forKey:];
-[STStatusBarData _internal_setValue:forKey:];
-[STStatusBarData initWithKeysAndEntries:];

@end

@interface STStatusBarDataActivityEntry : STStatusBarDataEntry {
    /* instance variables */
    q _type;
    @"NSString" _displayId;
}

@property (Tq,R,N,V_type) type;
@property (T@"NSString",R,C,N,V_displayId) displayId;

/* class methods */
+[STStatusBarDataActivityEntry supportsSecureCoding];
+[STStatusBarDataActivityEntry supportsBSXPCSecureCoding];
+[STStatusBarDataActivityEntry entryWithType:displayID:];

/* instance methods */
-[STStatusBarDataActivityEntry encodeWithBSXPCCoder:];
-[STStatusBarDataActivityEntry succinctDescriptionBuilder];
-[STStatusBarDataActivityEntry encodeWithCoder:];
-[STStatusBarDataActivityEntry initWithCoder:];
-[STStatusBarDataActivityEntry displayId];
-[STStatusBarDataActivityEntry type];
-[STStatusBarDataActivityEntry initWithBSXPCCoder:];
-[STStatusBarDataActivityEntry _hashBuilder];
-[STStatusBarDataActivityEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataAdditionsStatusDomain : STStatusDomain

/* class methods */
+[STStatusBarDataAdditionsStatusDomain statusDomainName];

@end

@interface STStatusBarDataAdditionsStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"STDictionaryData" _entryDictionaryData;
}

@property (T@"STDictionaryData",R,C,N,V_entryDictionaryData) entryDictionaryData;
@property (T@"STStatusBarDataStringEntry",R,C,N) personNameEntry;
@property (T@"STStatusBarDataBluetoothEntry",R,C,N) bluetoothEntry;
@property (T@"STStatusBarDataThermalEntry",R,C,N) thermalEntry;
@property (T@"STStatusBarDataActivityEntry",R,C,N) activityEntry;
@property (T@"STStatusBarDataTetheringEntry",R,C,N) tetheringEntry;
@property (T@"STStatusBarDataLockEntry",R,C,N) lockEntry;
@property (T@"STStatusBarDataQuietModeEntry",R,C,N) focusModeEntry;
@property (T@"STStatusBarDataBoolEntry",R,C,N) ringerSilenceEntry;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusBarDataAdditionsStatusDomainData supportsSecureCoding];

/* instance methods */
-[STStatusBarDataAdditionsStatusDomainData bluetoothEntry];
-[STStatusBarDataAdditionsStatusDomainData description];
-[STStatusBarDataAdditionsStatusDomainData tetheringEntry];
-[STStatusBarDataAdditionsStatusDomainData diffFromData:];
-[STStatusBarDataAdditionsStatusDomainData mutableCopyWithZone:];
-[STStatusBarDataAdditionsStatusDomainData succinctDescriptionBuilder];
-[STStatusBarDataAdditionsStatusDomainData encodeWithCoder:];
-[STStatusBarDataAdditionsStatusDomainData descriptionWithMultilinePrefix:];
-[STStatusBarDataAdditionsStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STStatusBarDataAdditionsStatusDomainData thermalEntry];
-[STStatusBarDataAdditionsStatusDomainData initWithCoder:];
-[STStatusBarDataAdditionsStatusDomainData hash];
-[STStatusBarDataAdditionsStatusDomainData dataByApplyingDiff:];
-[STStatusBarDataAdditionsStatusDomainData isEqual:];
-[STStatusBarDataAdditionsStatusDomainData activityEntry];
-[STStatusBarDataAdditionsStatusDomainData lockEntry];
-[STStatusBarDataAdditionsStatusDomainData copyWithZone:];
-[STStatusBarDataAdditionsStatusDomainData init];
-[STStatusBarDataAdditionsStatusDomainData personNameEntry];
-[STStatusBarDataAdditionsStatusDomainData succinctDescription];
-[STStatusBarDataAdditionsStatusDomainData debugDescriptionWithMultilinePrefix:];
-[STStatusBarDataAdditionsStatusDomainData ringerSilenceEntry];
-[STStatusBarDataAdditionsStatusDomainData entryDictionaryData];
-[STStatusBarDataAdditionsStatusDomainData focusModeEntry];
-[STStatusBarDataAdditionsStatusDomainData initWithEntryDictionaryData:];

@end

@interface STStatusBarDataAdditionsStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
    @"STDictionaryDataDiff" _entryDictionaryDataDiff;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STStatusBarDataAdditionsStatusDomainDataDiff supportsSecureCoding];
+[STStatusBarDataAdditionsStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STStatusBarDataAdditionsStatusDomainDataDiff description];
-[STStatusBarDataAdditionsStatusDomainDataDiff succinctDescriptionBuilder];
-[STStatusBarDataAdditionsStatusDomainDataDiff encodeWithCoder:];
-[STStatusBarDataAdditionsStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STStatusBarDataAdditionsStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STStatusBarDataAdditionsStatusDomainDataDiff initWithCoder:];
-[STStatusBarDataAdditionsStatusDomainDataDiff hash];
-[STStatusBarDataAdditionsStatusDomainDataDiff isEmpty];
-[STStatusBarDataAdditionsStatusDomainDataDiff applyToMutableData:];
-[STStatusBarDataAdditionsStatusDomainDataDiff isEqual:];
-[STStatusBarDataAdditionsStatusDomainDataDiff diffByApplyingDiff:];
-[STStatusBarDataAdditionsStatusDomainDataDiff dataByApplyingToData:];
-[STStatusBarDataAdditionsStatusDomainDataDiff init];
-[STStatusBarDataAdditionsStatusDomainDataDiff succinctDescription];
-[STStatusBarDataAdditionsStatusDomainDataDiff isOrthogonalToDiff:];
-[STStatusBarDataAdditionsStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STStatusBarDataAdditionsStatusDomainPublisher : STStatusDomainPublisher

/* class methods */
+[STStatusBarDataAdditionsStatusDomainPublisher statusDomainName];
+[STStatusBarDataAdditionsStatusDomainPublisher emptyData];

@end

@interface STStatusBarDataBackgroundActivityEntry : STStatusBarDataEntry {
    /* instance variables */
    @"NSString" _backgroundActivityIdentifier;
    d _displayStartDate;
    @"NSString" _detailString;
}

@property (T@"NSString",R,C,N,V_backgroundActivityIdentifier) backgroundActivityIdentifier;
@property (Td,R,N,V_displayStartDate) displayStartDate;
@property (T@"NSString",R,C,N,V_detailString) detailString;

/* class methods */
+[STStatusBarDataBackgroundActivityEntry supportsSecureCoding];
+[STStatusBarDataBackgroundActivityEntry supportsBSXPCSecureCoding];
+[STStatusBarDataBackgroundActivityEntry entryWithBackgroundActivityIdentifier:displayStartDate:detailString:];

/* instance methods */
-[STStatusBarDataBackgroundActivityEntry detailString];
-[STStatusBarDataBackgroundActivityEntry encodeWithBSXPCCoder:];
-[STStatusBarDataBackgroundActivityEntry succinctDescriptionBuilder];
-[STStatusBarDataBackgroundActivityEntry displayStartDate];
-[STStatusBarDataBackgroundActivityEntry encodeWithCoder:];
-[STStatusBarDataBackgroundActivityEntry initWithCoder:];
-[STStatusBarDataBackgroundActivityEntry initWithBSXPCCoder:];
-[STStatusBarDataBackgroundActivityEntry backgroundActivityIdentifier];
-[STStatusBarDataBackgroundActivityEntry _hashBuilder];
-[STStatusBarDataBackgroundActivityEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataBatteryEntry : STStatusBarDataEntry {
    /* instance variables */
    B _saverModeActive;
    B _prominentlyShowsDetailString;
    q _capacity;
    q _state;
    @"NSString" _detailString;
}

@property (Tq,R,N,V_capacity) capacity;
@property (Tq,R,N,V_state) state;
@property (TB,R,N,V_saverModeActive) saverModeActive;
@property (TB,R,N,V_prominentlyShowsDetailString) prominentlyShowsDetailString;
@property (T@"NSString",R,C,N,V_detailString) detailString;

/* class methods */
+[STStatusBarDataBatteryEntry supportsSecureCoding];
+[STStatusBarDataBatteryEntry supportsBSXPCSecureCoding];
+[STStatusBarDataBatteryEntry entryWithCapacity:state:saverMode:prominentlyShowsDetailString:detailString:];

/* instance methods */
-[STStatusBarDataBatteryEntry saverModeActive];
-[STStatusBarDataBatteryEntry capacity];
-[STStatusBarDataBatteryEntry detailString];
-[STStatusBarDataBatteryEntry state];
-[STStatusBarDataBatteryEntry encodeWithBSXPCCoder:];
-[STStatusBarDataBatteryEntry prominentlyShowsDetailString];
-[STStatusBarDataBatteryEntry succinctDescriptionBuilder];
-[STStatusBarDataBatteryEntry encodeWithCoder:];
-[STStatusBarDataBatteryEntry initWithCoder:];
-[STStatusBarDataBatteryEntry initWithBSXPCCoder:];
-[STStatusBarDataBatteryEntry _hashBuilder];
-[STStatusBarDataBatteryEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataBluetoothEntry : STStatusBarDataEntry {
    /* instance variables */
    q _state;
    @"STStatusBarDataBatteryEntry" _batteryEntry;
}

@property (Tq,R,N,V_state) state;
@property (T@"STStatusBarDataBatteryEntry",R,C,N,V_batteryEntry) batteryEntry;

/* class methods */
+[STStatusBarDataBluetoothEntry supportsSecureCoding];
+[STStatusBarDataBluetoothEntry supportsBSXPCSecureCoding];
+[STStatusBarDataBluetoothEntry entryWithState:batteryEntry:];

/* instance methods */
-[STStatusBarDataBluetoothEntry state];
-[STStatusBarDataBluetoothEntry encodeWithBSXPCCoder:];
-[STStatusBarDataBluetoothEntry succinctDescriptionBuilder];
-[STStatusBarDataBluetoothEntry encodeWithCoder:];
-[STStatusBarDataBluetoothEntry initWithCoder:];
-[STStatusBarDataBluetoothEntry batteryEntry];
-[STStatusBarDataBluetoothEntry initWithBSXPCCoder:];
-[STStatusBarDataBluetoothEntry _hashBuilder];
-[STStatusBarDataBluetoothEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataBoolEntry : STStatusBarDataEntry {
    /* instance variables */
    B _boolValue;
}

@property (TB,R,N,V_boolValue) boolValue;

/* class methods */
+[STStatusBarDataBoolEntry supportsSecureCoding];
+[STStatusBarDataBoolEntry supportsBSXPCSecureCoding];
+[STStatusBarDataBoolEntry entryWithBoolValue:];

/* instance methods */
-[STStatusBarDataBoolEntry encodeWithBSXPCCoder:];
-[STStatusBarDataBoolEntry succinctDescriptionBuilder];
-[STStatusBarDataBoolEntry boolValue];
-[STStatusBarDataBoolEntry encodeWithCoder:];
-[STStatusBarDataBoolEntry initWithCoder:];
-[STStatusBarDataBoolEntry initWithBSXPCCoder:];
-[STStatusBarDataBoolEntry _hashBuilder];
-[STStatusBarDataBoolEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataBoolImageEntry : STStatusBarDataImageEntry {
    /* instance variables */
    B _boolValue;
}

@property (TB,R,N,V_boolValue) boolValue;

/* class methods */
+[STStatusBarDataBoolImageEntry supportsSecureCoding];
+[STStatusBarDataBoolImageEntry supportsBSXPCSecureCoding];
+[STStatusBarDataBoolImageEntry entryWithImageNamed:boolValue:];

/* instance methods */
-[STStatusBarDataBoolImageEntry encodeWithBSXPCCoder:];
-[STStatusBarDataBoolImageEntry succinctDescriptionBuilder];
-[STStatusBarDataBoolImageEntry boolValue];
-[STStatusBarDataBoolImageEntry encodeWithCoder:];
-[STStatusBarDataBoolImageEntry initWithCoder:];
-[STStatusBarDataBoolImageEntry initWithBSXPCCoder:];
-[STStatusBarDataBoolImageEntry _hashBuilder];
-[STStatusBarDataBoolImageEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataCellularEntry : STStatusBarDataNetworkEntry {
    /* instance variables */
    B _wifiCallingEnabled;
    B _callForwardingEnabled;
    B _showsSOSWhenDisabled;
    B _sosAvailable;
    B _isBootstrapCellular;
    q _type;
    @"NSString" _string;
    @"NSString" _crossfadeString;
    @"NSString" _badgeString;
}

@property (Tq,R,N,V_type) type;
@property (T@"NSString",R,C,N,V_string) string;
@property (T@"NSString",R,C,N,V_crossfadeString) crossfadeString;
@property (T@"NSString",R,C,N,V_badgeString) badgeString;
@property (TB,R,N,V_wifiCallingEnabled) wifiCallingEnabled;
@property (TB,R,N,V_callForwardingEnabled) callForwardingEnabled;
@property (TB,R,N,V_showsSOSWhenDisabled) showsSOSWhenDisabled;
@property (TB,R,N,V_sosAvailable) sosAvailable;
@property (TB,R,N,V_isBootstrapCellular) isBootstrapCellular;

/* class methods */
+[STStatusBarDataCellularEntry supportsSecureCoding];
+[STStatusBarDataCellularEntry supportsBSXPCSecureCoding];
+[STStatusBarDataCellularEntry entryWithType:stringValue:crossfadeStringValue:badgeStringValue:wifiCalling:callForwarding:showsSOSWhenDisabled:sosAvailable:isBootstrapCellular:status:lowDataMode:rawValue:displayValue:displayRawValue:];

/* instance methods */
-[STStatusBarDataCellularEntry callForwardingEnabled];
-[STStatusBarDataCellularEntry sosAvailable];
-[STStatusBarDataCellularEntry showsSOSWhenDisabled];
-[STStatusBarDataCellularEntry badgeString];
-[STStatusBarDataCellularEntry encodeWithBSXPCCoder:];
-[STStatusBarDataCellularEntry succinctDescriptionBuilder];
-[STStatusBarDataCellularEntry encodeWithCoder:];
-[STStatusBarDataCellularEntry isBootstrapCellular];
-[STStatusBarDataCellularEntry initWithCoder:];
-[STStatusBarDataCellularEntry type];
-[STStatusBarDataCellularEntry string];
-[STStatusBarDataCellularEntry wifiCallingEnabled];
-[STStatusBarDataCellularEntry crossfadeString];
-[STStatusBarDataCellularEntry initWithBSXPCCoder:];
-[STStatusBarDataCellularEntry _hashBuilder];
-[STStatusBarDataCellularEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataDateTimeEntry : STStatusBarDataStringEntry {
    /* instance variables */
    q _mode;
    @"NSDate" _dateValue;
}

@property (T@"NSDate",R,C,N,V_dateValue) dateValue;

/* class methods */
+[STStatusBarDataDateTimeEntry supportsSecureCoding];
+[STStatusBarDataDateTimeEntry supportsBSXPCSecureCoding];
+[STStatusBarDataDateTimeEntry entryForShortTimeWithDateValue:];
+[STStatusBarDataDateTimeEntry entryForDateWithDateValue:];
+[STStatusBarDataDateTimeEntry entryForTimeWithDateValue:];
+[STStatusBarDataDateTimeEntry _entryForDateValue:mode:];

/* instance methods */
-[STStatusBarDataDateTimeEntry dateValue];
-[STStatusBarDataDateTimeEntry encodeWithBSXPCCoder:];
-[STStatusBarDataDateTimeEntry succinctDescriptionBuilder];
-[STStatusBarDataDateTimeEntry encodeWithCoder:];
-[STStatusBarDataDateTimeEntry initWithCoder:];
-[STStatusBarDataDateTimeEntry initWithBSXPCCoder:];
-[STStatusBarDataDateTimeEntry _hashBuilder];
-[STStatusBarDataDateTimeEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataEntry : NSObject <BSDebugDescriptionProviding, BSXPCSecureCoding, NSCopying, NSSecureCoding> {
    /* instance variables */
    B _enabled;
}

@property (TB,R,N,GisEnabled,V_enabled) enabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusBarDataEntry entry];
+[STStatusBarDataEntry supportsSecureCoding];
+[STStatusBarDataEntry supportsBSXPCSecureCoding];
+[STStatusBarDataEntry disabledEntry];

/* instance methods */
-[STStatusBarDataEntry description];
-[STStatusBarDataEntry encodeWithBSXPCCoder:];
-[STStatusBarDataEntry debugDescription];
-[STStatusBarDataEntry succinctDescriptionBuilder];
-[STStatusBarDataEntry isEnabled];
-[STStatusBarDataEntry encodeWithCoder:];
-[STStatusBarDataEntry descriptionWithMultilinePrefix:];
-[STStatusBarDataEntry descriptionBuilderWithMultilinePrefix:];
-[STStatusBarDataEntry initWithCoder:];
-[STStatusBarDataEntry hash];
-[STStatusBarDataEntry isEqual:];
-[STStatusBarDataEntry copyWithZone:];
-[STStatusBarDataEntry init];
-[STStatusBarDataEntry succinctDescription];
-[STStatusBarDataEntry _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STStatusBarDataEntry debugDescriptionWithMultilinePrefix:];
-[STStatusBarDataEntry initWithBSXPCCoder:];
-[STStatusBarDataEntry _hashBuilder];
-[STStatusBarDataEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataImageEntry : STStatusBarDataEntry {
    /* instance variables */
    @"NSString" _imageName;
}

@property (T@"NSString",R,C,N,V_imageName) imageName;

/* class methods */
+[STStatusBarDataImageEntry supportsSecureCoding];
+[STStatusBarDataImageEntry supportsBSXPCSecureCoding];
+[STStatusBarDataImageEntry entryWithImageNamed:];

/* instance methods */
-[STStatusBarDataImageEntry encodeWithBSXPCCoder:];
-[STStatusBarDataImageEntry succinctDescriptionBuilder];
-[STStatusBarDataImageEntry imageName];
-[STStatusBarDataImageEntry encodeWithCoder:];
-[STStatusBarDataImageEntry initWithCoder:];
-[STStatusBarDataImageEntry initWithBSXPCCoder:];
-[STStatusBarDataImageEntry _hashBuilder];
-[STStatusBarDataImageEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataIntegerEntry : STStatusBarDataEntry {
    /* instance variables */
    B _displayRawValue;
    q _rawValue;
    q _displayValue;
}

@property (Tq,R,N,V_rawValue) rawValue;
@property (Tq,R,N,V_displayValue) displayValue;
@property (TB,R,N,V_displayRawValue) displayRawValue;

/* class methods */
+[STStatusBarDataIntegerEntry supportsSecureCoding];
+[STStatusBarDataIntegerEntry supportsBSXPCSecureCoding];
+[STStatusBarDataIntegerEntry entryWithRawValue:displayValue:displayRawValue:];

/* instance methods */
-[STStatusBarDataIntegerEntry rawValue];
-[STStatusBarDataIntegerEntry encodeWithBSXPCCoder:];
-[STStatusBarDataIntegerEntry succinctDescriptionBuilder];
-[STStatusBarDataIntegerEntry encodeWithCoder:];
-[STStatusBarDataIntegerEntry initWithCoder:];
-[STStatusBarDataIntegerEntry copyWithZone:];
-[STStatusBarDataIntegerEntry initWithBSXPCCoder:];
-[STStatusBarDataIntegerEntry displayRawValue];
-[STStatusBarDataIntegerEntry displayValue];
-[STStatusBarDataIntegerEntry _hashBuilder];
-[STStatusBarDataIntegerEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataLocationEntry : STStatusBarDataEntry {
    /* instance variables */
    q _type;
}

@property (Tq,R,N,V_type) type;

/* class methods */
+[STStatusBarDataLocationEntry supportsSecureCoding];
+[STStatusBarDataLocationEntry supportsBSXPCSecureCoding];
+[STStatusBarDataLocationEntry entryWithType:];

/* instance methods */
-[STStatusBarDataLocationEntry encodeWithBSXPCCoder:];
-[STStatusBarDataLocationEntry succinctDescriptionBuilder];
-[STStatusBarDataLocationEntry encodeWithCoder:];
-[STStatusBarDataLocationEntry initWithCoder:];
-[STStatusBarDataLocationEntry type];
-[STStatusBarDataLocationEntry initWithBSXPCCoder:];
-[STStatusBarDataLocationEntry _hashBuilder];
-[STStatusBarDataLocationEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataLockEntry : STStatusBarDataEntry {
    /* instance variables */
    q _unlockFailureCount;
}

@property (Tq,R,N,V_unlockFailureCount) unlockFailureCount;

/* class methods */
+[STStatusBarDataLockEntry supportsSecureCoding];
+[STStatusBarDataLockEntry supportsBSXPCSecureCoding];
+[STStatusBarDataLockEntry entryWithUnlockFailureCount:];

/* instance methods */
-[STStatusBarDataLockEntry encodeWithBSXPCCoder:];
-[STStatusBarDataLockEntry succinctDescriptionBuilder];
-[STStatusBarDataLockEntry unlockFailureCount];
-[STStatusBarDataLockEntry encodeWithCoder:];
-[STStatusBarDataLockEntry initWithCoder:];
-[STStatusBarDataLockEntry initWithBSXPCCoder:];
-[STStatusBarDataLockEntry _hashBuilder];
-[STStatusBarDataLockEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataNetworkEntry : STStatusBarDataIntegerEntry {
    /* instance variables */
    B _lowDataModeActive;
    q _status;
}

@property (Tq,R,N,V_status) status;
@property (TB,R,N,V_lowDataModeActive) lowDataModeActive;

/* class methods */
+[STStatusBarDataNetworkEntry supportsSecureCoding];
+[STStatusBarDataNetworkEntry supportsBSXPCSecureCoding];
+[STStatusBarDataNetworkEntry entryWithStatus:lowDataMode:rawValue:displayValue:displayRawValue:];

/* instance methods */
-[STStatusBarDataNetworkEntry encodeWithBSXPCCoder:];
-[STStatusBarDataNetworkEntry succinctDescriptionBuilder];
-[STStatusBarDataNetworkEntry encodeWithCoder:];
-[STStatusBarDataNetworkEntry initWithCoder:];
-[STStatusBarDataNetworkEntry status];
-[STStatusBarDataNetworkEntry initWithBSXPCCoder:];
-[STStatusBarDataNetworkEntry lowDataModeActive];
-[STStatusBarDataNetworkEntry _hashBuilder];
-[STStatusBarDataNetworkEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataQuietModeEntry : STStatusBarDataBoolImageEntry {
    /* instance variables */
    @"NSString" _focusName;
}

@property (T@"NSString",R,C,N,V_focusName) focusName;

/* class methods */
+[STStatusBarDataQuietModeEntry supportsSecureCoding];
+[STStatusBarDataQuietModeEntry supportsBSXPCSecureCoding];
+[STStatusBarDataQuietModeEntry entryWithFocusName:imageNamed:boolValue:];

/* instance methods */
-[STStatusBarDataQuietModeEntry encodeWithBSXPCCoder:];
-[STStatusBarDataQuietModeEntry focusName];
-[STStatusBarDataQuietModeEntry succinctDescriptionBuilder];
-[STStatusBarDataQuietModeEntry encodeWithCoder:];
-[STStatusBarDataQuietModeEntry initWithCoder:];
-[STStatusBarDataQuietModeEntry initWithBSXPCCoder:];
-[STStatusBarDataQuietModeEntry _hashBuilder];
-[STStatusBarDataQuietModeEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataStringEntry : STStatusBarDataEntry {
    /* instance variables */
    @"NSString" _stringValue;
}

@property (T@"NSString",R,C,N,V_stringValue) stringValue;

/* class methods */
+[STStatusBarDataStringEntry supportsSecureCoding];
+[STStatusBarDataStringEntry entryWithStringValue:];
+[STStatusBarDataStringEntry supportsBSXPCSecureCoding];

/* instance methods */
-[STStatusBarDataStringEntry stringValue];
-[STStatusBarDataStringEntry encodeWithBSXPCCoder:];
-[STStatusBarDataStringEntry succinctDescriptionBuilder];
-[STStatusBarDataStringEntry encodeWithCoder:];
-[STStatusBarDataStringEntry initWithCoder:];
-[STStatusBarDataStringEntry initWithBSXPCCoder:];
-[STStatusBarDataStringEntry _hashBuilder];
-[STStatusBarDataStringEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataTetheringEntry : STStatusBarDataEntry {
    /* instance variables */
    q _connectionCount;
}

@property (Tq,R,N,V_connectionCount) connectionCount;

/* class methods */
+[STStatusBarDataTetheringEntry supportsSecureCoding];
+[STStatusBarDataTetheringEntry supportsBSXPCSecureCoding];
+[STStatusBarDataTetheringEntry entryWithConnectionCount:];

/* instance methods */
-[STStatusBarDataTetheringEntry connectionCount];
-[STStatusBarDataTetheringEntry encodeWithBSXPCCoder:];
-[STStatusBarDataTetheringEntry succinctDescriptionBuilder];
-[STStatusBarDataTetheringEntry encodeWithCoder:];
-[STStatusBarDataTetheringEntry initWithCoder:];
-[STStatusBarDataTetheringEntry initWithBSXPCCoder:];
-[STStatusBarDataTetheringEntry _hashBuilder];
-[STStatusBarDataTetheringEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataThermalEntry : STStatusBarDataEntry {
    /* instance variables */
    B _sunlightMode;
    q _color;
}

@property (Tq,R,N,V_color) color;
@property (TB,R,N,V_sunlightMode) sunlightMode;

/* class methods */
+[STStatusBarDataThermalEntry supportsSecureCoding];
+[STStatusBarDataThermalEntry supportsBSXPCSecureCoding];
+[STStatusBarDataThermalEntry entryWithColor:isSunlightMode:];

/* instance methods */
-[STStatusBarDataThermalEntry encodeWithBSXPCCoder:];
-[STStatusBarDataThermalEntry succinctDescriptionBuilder];
-[STStatusBarDataThermalEntry encodeWithCoder:];
-[STStatusBarDataThermalEntry color];
-[STStatusBarDataThermalEntry initWithCoder:];
-[STStatusBarDataThermalEntry sunlightMode];
-[STStatusBarDataThermalEntry initWithBSXPCCoder:];
-[STStatusBarDataThermalEntry _hashBuilder];
-[STStatusBarDataThermalEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataVoiceControlEntry : STStatusBarDataEntry {
    /* instance variables */
    q _type;
}

@property (Tq,R,N,V_type) type;

/* class methods */
+[STStatusBarDataVoiceControlEntry supportsSecureCoding];
+[STStatusBarDataVoiceControlEntry supportsBSXPCSecureCoding];
+[STStatusBarDataVoiceControlEntry entryWithType:];

/* instance methods */
-[STStatusBarDataVoiceControlEntry encodeWithBSXPCCoder:];
-[STStatusBarDataVoiceControlEntry succinctDescriptionBuilder];
-[STStatusBarDataVoiceControlEntry encodeWithCoder:];
-[STStatusBarDataVoiceControlEntry initWithCoder:];
-[STStatusBarDataVoiceControlEntry type];
-[STStatusBarDataVoiceControlEntry initWithBSXPCCoder:];
-[STStatusBarDataVoiceControlEntry _hashBuilder];
-[STStatusBarDataVoiceControlEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarDataWifiEntry : STStatusBarDataNetworkEntry {
    /* instance variables */
    q _type;
}

@property (Tq,R,N,V_type) type;

/* class methods */
+[STStatusBarDataWifiEntry supportsSecureCoding];
+[STStatusBarDataWifiEntry supportsBSXPCSecureCoding];
+[STStatusBarDataWifiEntry entryWithType:status:lowDataMode:rawValue:displayValue:displayRawValue:];

/* instance methods */
-[STStatusBarDataWifiEntry encodeWithBSXPCCoder:];
-[STStatusBarDataWifiEntry succinctDescriptionBuilder];
-[STStatusBarDataWifiEntry encodeWithCoder:];
-[STStatusBarDataWifiEntry initWithCoder:];
-[STStatusBarDataWifiEntry type];
-[STStatusBarDataWifiEntry initWithBSXPCCoder:];
-[STStatusBarDataWifiEntry _hashBuilder];
-[STStatusBarDataWifiEntry _equalsBuilderWithObject:];

@end

@interface STStatusBarOverridesStatusDomain : STStatusDomain

/* class methods */
+[STStatusBarOverridesStatusDomain statusDomainName];

@end

@interface STStatusBarOverridesStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"STListData" _suppressedBackgroundActivityIdentifierListData;
    @"STStatusBarData" _customOverrides;
}

@property (T@"NSSet",R,C,N) editedKeys;
@property (T@"NSSet",R,C,N) editedIdentifiers;
@property (T@"STListData",R,C,N,V_suppressedBackgroundActivityIdentifierListData) suppressedBackgroundActivityIdentifierListData;
@property (T@"STStatusBarData",R,C,N,V_customOverrides) customOverrides;
@property (T@"NSSet",R,C,N) suppressedBackgroundActivityIdentifiers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusBarOverridesStatusDomainData supportsSecureCoding];

/* instance methods */
-[STStatusBarOverridesStatusDomainData description];
-[STStatusBarOverridesStatusDomainData diffFromData:];
-[STStatusBarOverridesStatusDomainData mutableCopyWithZone:];
-[STStatusBarOverridesStatusDomainData succinctDescriptionBuilder];
-[STStatusBarOverridesStatusDomainData encodeWithCoder:];
-[STStatusBarOverridesStatusDomainData descriptionWithMultilinePrefix:];
-[STStatusBarOverridesStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STStatusBarOverridesStatusDomainData initWithCoder:];
-[STStatusBarOverridesStatusDomainData hash];
-[STStatusBarOverridesStatusDomainData dataByApplyingDiff:];
-[STStatusBarOverridesStatusDomainData isEqual:];
-[STStatusBarOverridesStatusDomainData copyWithZone:];
-[STStatusBarOverridesStatusDomainData init];
-[STStatusBarOverridesStatusDomainData succinctDescription];
-[STStatusBarOverridesStatusDomainData debugDescriptionWithMultilinePrefix:];
-[STStatusBarOverridesStatusDomainData customOverrides];
-[STStatusBarOverridesStatusDomainData suppressedBackgroundActivityIdentifiers];
-[STStatusBarOverridesStatusDomainData editedIdentifiers];
-[STStatusBarOverridesStatusDomainData editedKeys];
-[STStatusBarOverridesStatusDomainData initWithCustomOverrides:];
-[STStatusBarOverridesStatusDomainData initWithCustomOverrides:suppressedBackgroundActivityIdentifierListData:];
-[STStatusBarOverridesStatusDomainData initWithCustomOverrides:suppressedBackgroundActivityIdentifiers:];
-[STStatusBarOverridesStatusDomainData suppressedBackgroundActivityIdentifierListData];

@end

@interface STStatusBarOverridesStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
    @"STListDataDiff" _suppressedBackgroundActivityIdentifierListDataDiff;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STStatusBarOverridesStatusDomainDataDiff supportsSecureCoding];
+[STStatusBarOverridesStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STStatusBarOverridesStatusDomainDataDiff description];
-[STStatusBarOverridesStatusDomainDataDiff succinctDescriptionBuilder];
-[STStatusBarOverridesStatusDomainDataDiff encodeWithCoder:];
-[STStatusBarOverridesStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STStatusBarOverridesStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STStatusBarOverridesStatusDomainDataDiff initWithCoder:];
-[STStatusBarOverridesStatusDomainDataDiff hash];
-[STStatusBarOverridesStatusDomainDataDiff isEmpty];
-[STStatusBarOverridesStatusDomainDataDiff applyToMutableData:];
-[STStatusBarOverridesStatusDomainDataDiff isEqual:];
-[STStatusBarOverridesStatusDomainDataDiff diffByApplyingDiff:];
-[STStatusBarOverridesStatusDomainDataDiff dataByApplyingToData:];
-[STStatusBarOverridesStatusDomainDataDiff init];
-[STStatusBarOverridesStatusDomainDataDiff succinctDescription];
-[STStatusBarOverridesStatusDomainDataDiff isOrthogonalToDiff:];
-[STStatusBarOverridesStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];
-[STStatusBarOverridesStatusDomainDataDiff initWithChanges:suppressedBackgroundActivityIdentifierListDataDiff:];

@end

@interface STStatusBarOverridesStatusDomainPublisher : STStatusDomainPublisher

/* class methods */
+[STStatusBarOverridesStatusDomainPublisher statusDomainName];
+[STStatusBarOverridesStatusDomainPublisher emptyData];

@end

@interface STStatusDomain : NSObject <STStatusDomainClientHandle> {
    /* instance variables */
    B _invalidated;
    @? _dataChangedBlock;
    @? _dataChangedWithContextBlock;
    @"<STStatusDomainServerHandle>" _serverHandle;
}

@property (T@"<STStatusDomainServerHandle>",R,N,V_serverHandle) serverHandle;
@property (T@"<STStatusDomainData>",R,C,N) data;
@property (TB,R,N,GisInvalidated) invalidated;
@property (T@"NSArray",R,C,N) preferredLocalizations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusDomain statusDomainName];

/* instance methods */
-[STStatusDomain serverHandle];
-[STStatusDomain data];
-[STStatusDomain isInvalidated];
-[STStatusDomain preferredLocalizations];
-[STStatusDomain initWithServerHandle:];
-[STStatusDomain invalidate];
-[STStatusDomain init];
-[STStatusDomain dealloc];
-[STStatusDomain observeData:];
-[STStatusDomain observeDataWithBlock:];
-[STStatusDomain observeData:forDomain:withChangeContext:];

@end

@interface STStatusDomainDataChangeContext : NSObject <BSDebugDescriptionProviding, NSSecureCoding, STStatusDomainDataChangeContext> {
    /* instance variables */
    B _userInitiated;
}

@property (TB,R,N,GisUserInitiated,V_userInitiated) userInitiated;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusDomainDataChangeContext supportsSecureCoding];

/* instance methods */
-[STStatusDomainDataChangeContext description];
-[STStatusDomainDataChangeContext mutableCopyWithZone:];
-[STStatusDomainDataChangeContext succinctDescriptionBuilder];
-[STStatusDomainDataChangeContext encodeWithCoder:];
-[STStatusDomainDataChangeContext descriptionWithMultilinePrefix:];
-[STStatusDomainDataChangeContext descriptionBuilderWithMultilinePrefix:];
-[STStatusDomainDataChangeContext initWithCoder:];
-[STStatusDomainDataChangeContext hash];
-[STStatusDomainDataChangeContext isEqual:];
-[STStatusDomainDataChangeContext isUserInitiated];
-[STStatusDomainDataChangeContext copyWithZone:];
-[STStatusDomainDataChangeContext init];
-[STStatusDomainDataChangeContext succinctDescription];
-[STStatusDomainDataChangeContext debugDescriptionWithMultilinePrefix:];

@end

@interface STStatusDomainDataChangeLog : NSObject {
    /* instance variables */
    @"NSOrderedSet" _sortedRecordKeys;
    @"NSDictionary" _recordsByKey;
}

@property (T@"BSIntegerSet",R,N) domainsWithData;

/* instance methods */
-[STStatusDomainDataChangeLog recordForKey:];
-[STStatusDomainDataChangeLog initWithRecordKeys:];
-[STStatusDomainDataChangeLog currentDataForDomain:];
-[STStatusDomainDataChangeLog domainsWithData];

@end

@interface STStatusDomainDataChangeRecord : NSObject <BSDebugDescriptionProviding> {
    /* instance variables */
    @"BSMutableIntegerMap" _fallbackDataByClientKeyByDomain;
    @"BSMutableIntegerMap" _entriesByDomain;
    @"BSMutableIntegerMap" _cachedCurrentDataByDomain;
}

@property (T@"BSIntegerSet",R,N) domainsWithData;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STStatusDomainDataChangeRecord description];
-[STStatusDomainDataChangeRecord addDiff:forClientKey:domain:];
-[STStatusDomainDataChangeRecord removeAllEntriesForClientKey:domain:];
-[STStatusDomainDataChangeRecord currentDataForDomain:];
-[STStatusDomainDataChangeRecord succinctDescriptionBuilder];
-[STStatusDomainDataChangeRecord descriptionWithMultilinePrefix:];
-[STStatusDomainDataChangeRecord descriptionBuilderWithMultilinePrefix:];
-[STStatusDomainDataChangeRecord fallbackDataForClientKey:domain:];
-[STStatusDomainDataChangeRecord setData:forClientKey:domain:];
-[STStatusDomainDataChangeRecord setFallbackData:forClientKey:domain:];
-[STStatusDomainDataChangeRecord domainsWithData];
-[STStatusDomainDataChangeRecord init];
-[STStatusDomainDataChangeRecord enumerateEntriesByDomainUsingBlock:];
-[STStatusDomainDataChangeRecord succinctDescription];
-[STStatusDomainDataChangeRecord debugDescriptionWithMultilinePrefix:];

@end

@interface STStatusDomainDataChangeRecordDataEntry : NSObject <STStatusDomainDataChangeRecordEntry, BSDebugDescriptionProviding> {
    /* instance variables */
    @"<STStatusDomainData><STStatusDomainDataDifferencing>" _data;
    @ _clientKey;
}

@property (T@"<STStatusDomainData><STStatusDomainDataDifferencing>",R,N,V_data) data;
@property (T@,R,N,V_clientKey) clientKey;
@property (TQ,R,N) entryType;
@property (T@"<STStatusDomainDataDiff>",R,N) diff;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STStatusDomainDataChangeRecordDataEntry diff];
-[STStatusDomainDataChangeRecordDataEntry entryType];
-[STStatusDomainDataChangeRecordDataEntry clientKey];
-[STStatusDomainDataChangeRecordDataEntry data];
-[STStatusDomainDataChangeRecordDataEntry description];
-[STStatusDomainDataChangeRecordDataEntry succinctDescriptionBuilder];
-[STStatusDomainDataChangeRecordDataEntry initWithData:clientKey:];
-[STStatusDomainDataChangeRecordDataEntry descriptionWithMultilinePrefix:];
-[STStatusDomainDataChangeRecordDataEntry descriptionBuilderWithMultilinePrefix:];
-[STStatusDomainDataChangeRecordDataEntry succinctDescription];
-[STStatusDomainDataChangeRecordDataEntry debugDescriptionWithMultilinePrefix:];

@end

@interface STStatusDomainDataChangeRecordDiffEntry : NSObject <STStatusDomainDataChangeRecordEntry, BSDebugDescriptionProviding> {
    /* instance variables */
    @"<STStatusDomainDataDiff>" _diff;
    @ _clientKey;
}

@property (T@"<STStatusDomainDataDiff>",R,N,V_diff) diff;
@property (T@,R,N,V_clientKey) clientKey;
@property (TQ,R,N) entryType;
@property (T@"<STStatusDomainData><STStatusDomainDataDifferencing>",R,N) data;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STStatusDomainDataChangeRecordDiffEntry diff];
-[STStatusDomainDataChangeRecordDiffEntry entryType];
-[STStatusDomainDataChangeRecordDiffEntry clientKey];
-[STStatusDomainDataChangeRecordDiffEntry data];
-[STStatusDomainDataChangeRecordDiffEntry description];
-[STStatusDomainDataChangeRecordDiffEntry succinctDescriptionBuilder];
-[STStatusDomainDataChangeRecordDiffEntry descriptionWithMultilinePrefix:];
-[STStatusDomainDataChangeRecordDiffEntry descriptionBuilderWithMultilinePrefix:];
-[STStatusDomainDataChangeRecordDiffEntry initWithDiff:clientKey:];
-[STStatusDomainDataChangeRecordDiffEntry succinctDescription];
-[STStatusDomainDataChangeRecordDiffEntry debugDescriptionWithMultilinePrefix:];

@end

@interface STStatusDomainPublisher : NSObject <STStatusDomainPublisherClientHandle> {
    /* instance variables */
    B _invalidated;
    @"<STStatusDomainPublisherServerHandle>" _serverHandle;
}

@property (T@"<STStatusDomainData>",C,N) data;
@property (TB,R,N,GisInvalidated) invalidated;
@property (T@"<STStatusDomainData>",C,N) volatileData;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusDomainPublisher statusDomainName];
+[STStatusDomainPublisher emptyData];
+[STStatusDomainPublisher emptyChangeContext];

/* instance methods */
-[STStatusDomainPublisher data];
-[STStatusDomainPublisher isInvalidated];
-[STStatusDomainPublisher setData:];
-[STStatusDomainPublisher initWithServerHandle:];
-[STStatusDomainPublisher setVolatileData:withContext:completion:];
-[STStatusDomainPublisher invalidate];
-[STStatusDomainPublisher updateVolatileData:completion:];
-[STStatusDomainPublisher updateData:completion:];
-[STStatusDomainPublisher init];
-[STStatusDomainPublisher setData:withContext:completion:];
-[STStatusDomainPublisher dealloc];
-[STStatusDomainPublisher handleUserInteraction:forDomain:];
-[STStatusDomainPublisher updateVolatileDataWithBlock:completion:];
-[STStatusDomainPublisher updateVolatileDataWithBlock:];
-[STStatusDomainPublisher updateDataWithBlock:];
-[STStatusDomainPublisher volatileData];
-[STStatusDomainPublisher updateDataWithBlock:completion:];
-[STStatusDomainPublisher setData:completion:];
-[STStatusDomainPublisher setVolatileData:];
-[STStatusDomainPublisher setVolatileData:completion:];

@end

@interface STStatusDomainPublisherXPCServerHandle : NSObject <STStatusDomainPublisherXPCClient, BSDescriptionProviding, STStatusDomainPublisherServerHandle> {
    /* instance variables */
    @"STStatusDomainDataChangeLog" _dataChangeLog;
    @"BSMutableIntegerMap" _dataMutationCompletionsByDomain;
    @"BSMutableIntegerMap" _volatileDataMutationCompletionsByDomain;
    @"BSMutableIntegerMap" _publisherClientsByDomain;
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"NSObject<OS_dispatch_queue>" _clientQueue;
    @"NSXPCConnection" _serverXPCConnection;
    @? _xpcConnectionProvider;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusDomainPublisherXPCServerHandle sharedMachServiceServerHandle];

/* instance methods */
-[STStatusDomainPublisherXPCServerHandle updateDataForPublisherClient:domain:usingDiffProvider:completion:];
-[STStatusDomainPublisherXPCServerHandle description];
-[STStatusDomainPublisherXPCServerHandle succinctDescriptionBuilder];
-[STStatusDomainPublisherXPCServerHandle registerPublisherClient:forDomain:fallbackData:];
-[STStatusDomainPublisherXPCServerHandle publishVolatileData:forPublisherClient:domain:withChangeContext:completion:];
-[STStatusDomainPublisherXPCServerHandle descriptionWithMultilinePrefix:];
-[STStatusDomainPublisherXPCServerHandle descriptionBuilderWithMultilinePrefix:];
-[STStatusDomainPublisherXPCServerHandle publishData:forPublisherClient:domain:withChangeContext:completion:];
-[STStatusDomainPublisherXPCServerHandle publishedDataForDomain:];
-[STStatusDomainPublisherXPCServerHandle init];
-[STStatusDomainPublisherXPCServerHandle succinctDescription];
-[STStatusDomainPublisherXPCServerHandle publishedVolatileDataForDomain:];
-[STStatusDomainPublisherXPCServerHandle updateVolatileDataForPublisherClient:domain:usingDiffProvider:completion:];
-[STStatusDomainPublisherXPCServerHandle handleUserInteraction:forDomain:];
-[STStatusDomainPublisherXPCServerHandle removePublisherClient:forDomain:];
-[STStatusDomainPublisherXPCServerHandle initWithXPCConnectionProvider:];

@end

@interface STStatusDomainXPCServerHandle : NSObject <STStatusDomainXPCClient, BSDescriptionProviding, STStatusDomainServerHandle> {
    /* instance variables */
    @"BSMutableIntegerMap" _dataByDomain;
    @"BSMutableIntegerMap" _clientsByDomain;
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"NSObject<OS_dispatch_queue>" _clientQueue;
    @"NSXPCConnection" _serverXPCConnection;
    @? _xpcConnectionProvider;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusDomainXPCServerHandle sharedMachServiceServerHandle];

/* instance methods */
-[STStatusDomainXPCServerHandle reportUserInteraction:forClient:domain:];
-[STStatusDomainXPCServerHandle description];
-[STStatusDomainXPCServerHandle dataForDomain:];
-[STStatusDomainXPCServerHandle succinctDescriptionBuilder];
-[STStatusDomainXPCServerHandle descriptionWithMultilinePrefix:];
-[STStatusDomainXPCServerHandle descriptionBuilderWithMultilinePrefix:];
-[STStatusDomainXPCServerHandle removeClient:forDomain:];
-[STStatusDomainXPCServerHandle init];
-[STStatusDomainXPCServerHandle succinctDescription];
-[STStatusDomainXPCServerHandle registerClient:forDomain:];
-[STStatusDomainXPCServerHandle initWithXPCConnectionProvider:];
-[STStatusDomainXPCServerHandle observeData:forDomain:withChangeContext:];
-[STStatusDomainXPCServerHandle observeDiff:forDomain:withChangeContext:];
-[STStatusDomainXPCServerHandle serverDataForDomains:];

@end

@interface STStatusItemVisualDescriptor : NSObject <BSDebugDescriptionProviding, NSCopying, NSSecureCoding> {
    /* instance variables */
    B _callToAction;
    @"NSString" _packageName;
    @"NSString" _systemImageName;
    @"NSString" _imageName;
    @"NSString" _textLabel;
}

@property (T@"NSString",R,C,N,V_packageName) packageName;
@property (T@"NSString",R,C,N,V_systemImageName) systemImageName;
@property (T@"NSString",R,C,N,V_imageName) imageName;
@property (T@"NSString",R,C,N,V_textLabel) textLabel;
@property (TB,R,N,GisCallToAction,V_callToAction) callToAction;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusItemVisualDescriptor supportsSecureCoding];
+[STStatusItemVisualDescriptor visualDescriptorForStatusItemWithIdentifier:];
+[STStatusItemVisualDescriptor _defaultVisualDescriptors];

/* instance methods */
-[STStatusItemVisualDescriptor systemImageName];
-[STStatusItemVisualDescriptor description];
-[STStatusItemVisualDescriptor initWithPlistRepresentation:];
-[STStatusItemVisualDescriptor textLabel];
-[STStatusItemVisualDescriptor succinctDescriptionBuilder];
-[STStatusItemVisualDescriptor imageName];
-[STStatusItemVisualDescriptor encodeWithCoder:];
-[STStatusItemVisualDescriptor descriptionWithMultilinePrefix:];
-[STStatusItemVisualDescriptor descriptionBuilderWithMultilinePrefix:];
-[STStatusItemVisualDescriptor initWithCoder:];
-[STStatusItemVisualDescriptor hash];
-[STStatusItemVisualDescriptor isEqual:];
-[STStatusItemVisualDescriptor packageName];
-[STStatusItemVisualDescriptor copyWithZone:];
-[STStatusItemVisualDescriptor succinctDescription];
-[STStatusItemVisualDescriptor _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STStatusItemVisualDescriptor debugDescriptionWithMultilinePrefix:];
-[STStatusItemVisualDescriptor isCallToAction];

@end

@interface STStatusItemsStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STStatusItemsStatusDomain statusDomainName];

/* instance methods */
-[STStatusItemsStatusDomain observeData:];

@end

@interface STStatusItemsStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"STListData" _statusItemsAttributionListData;
    @"STDictionaryData" _visualDescriptorsByIdentifierDictionaryData;
}

@property (T@"STListData",R,C,N,V_statusItemsAttributionListData) statusItemsAttributionListData;
@property (T@"STDictionaryData",R,C,N,V_visualDescriptorsByIdentifierDictionaryData) visualDescriptorsByIdentifierDictionaryData;
@property (T@"NSSet",R,C,N) statusItemsWithVisualDescriptors;
@property (T@"NSArray",R,C,N) attributions;
@property (T@"NSSet",R,C,N) activeStatusItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusItemsStatusDomainData supportsSecureCoding];

/* instance methods */
-[STStatusItemsStatusDomainData description];
-[STStatusItemsStatusDomainData diffFromData:];
-[STStatusItemsStatusDomainData debugDescription];
-[STStatusItemsStatusDomainData mutableCopyWithZone:];
-[STStatusItemsStatusDomainData succinctDescriptionBuilder];
-[STStatusItemsStatusDomainData encodeWithCoder:];
-[STStatusItemsStatusDomainData descriptionWithMultilinePrefix:];
-[STStatusItemsStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STStatusItemsStatusDomainData initWithCoder:];
-[STStatusItemsStatusDomainData hash];
-[STStatusItemsStatusDomainData attributions];
-[STStatusItemsStatusDomainData dataByApplyingDiff:];
-[STStatusItemsStatusDomainData isEqual:];
-[STStatusItemsStatusDomainData copyWithZone:];
-[STStatusItemsStatusDomainData init];
-[STStatusItemsStatusDomainData initWithData:];
-[STStatusItemsStatusDomainData succinctDescription];
-[STStatusItemsStatusDomainData debugDescriptionWithMultilinePrefix:];
-[STStatusItemsStatusDomainData activeStatusItems];
-[STStatusItemsStatusDomainData statusItemsWithVisualDescriptors];
-[STStatusItemsStatusDomainData visualDescriptorForStatusItemWithIdentifier:];
-[STStatusItemsStatusDomainData _initWithStatusItemsAttributionListData:visualDescriptorsByIdentifierDictionaryData:];
-[STStatusItemsStatusDomainData initWithStatusItemsAttributionListData:visualDescriptorsByIdentifierDictionaryData:];
-[STStatusItemsStatusDomainData statusItemsAttributionListData];
-[STStatusItemsStatusDomainData visualDescriptorsByIdentifierDictionaryData];

@end

@interface STStatusItemsStatusDomainDataChangeContext : NSObject <BSDebugDescriptionProviding, NSSecureCoding, STStatusDomainDataChangeContext> {
    /* instance variables */
    B _userInitiated;
}

@property (TB,R,N,GisUserInitiated,V_userInitiated) userInitiated;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusItemsStatusDomainDataChangeContext supportsSecureCoding];

/* instance methods */
-[STStatusItemsStatusDomainDataChangeContext description];
-[STStatusItemsStatusDomainDataChangeContext mutableCopyWithZone:];
-[STStatusItemsStatusDomainDataChangeContext succinctDescriptionBuilder];
-[STStatusItemsStatusDomainDataChangeContext encodeWithCoder:];
-[STStatusItemsStatusDomainDataChangeContext descriptionWithMultilinePrefix:];
-[STStatusItemsStatusDomainDataChangeContext descriptionBuilderWithMultilinePrefix:];
-[STStatusItemsStatusDomainDataChangeContext initWithCoder:];
-[STStatusItemsStatusDomainDataChangeContext hash];
-[STStatusItemsStatusDomainDataChangeContext isEqual:];
-[STStatusItemsStatusDomainDataChangeContext isUserInitiated];
-[STStatusItemsStatusDomainDataChangeContext copyWithZone:];
-[STStatusItemsStatusDomainDataChangeContext init];
-[STStatusItemsStatusDomainDataChangeContext succinctDescription];
-[STStatusItemsStatusDomainDataChangeContext debugDescriptionWithMultilinePrefix:];

@end

@interface STStatusItemsStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
    @"STListDataDiff" _statusItemsAttributionListDataDiff;
    @"STDictionaryDataDiff" _visualDescriptorsByIdentifierDictionaryDataDiff;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STStatusItemsStatusDomainDataDiff supportsSecureCoding];
+[STStatusItemsStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STStatusItemsStatusDomainDataDiff description];
-[STStatusItemsStatusDomainDataDiff succinctDescriptionBuilder];
-[STStatusItemsStatusDomainDataDiff encodeWithCoder:];
-[STStatusItemsStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STStatusItemsStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STStatusItemsStatusDomainDataDiff initWithCoder:];
-[STStatusItemsStatusDomainDataDiff hash];
-[STStatusItemsStatusDomainDataDiff isEmpty];
-[STStatusItemsStatusDomainDataDiff applyToMutableData:];
-[STStatusItemsStatusDomainDataDiff isEqual:];
-[STStatusItemsStatusDomainDataDiff diffByApplyingDiff:];
-[STStatusItemsStatusDomainDataDiff dataByApplyingToData:];
-[STStatusItemsStatusDomainDataDiff init];
-[STStatusItemsStatusDomainDataDiff succinctDescription];
-[STStatusItemsStatusDomainDataDiff isOrthogonalToDiff:];
-[STStatusItemsStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];
-[STStatusItemsStatusDomainDataDiff initWithChanges:statusItemsAttributionListDataDiff:visualDescriptorsByIdentifierDictionaryDataDiff:];

@end

@interface STStatusItemsStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STStatusItemsStatusDomainPublisher statusDomainName];
+[STStatusItemsStatusDomainPublisher emptyData];
+[STStatusItemsStatusDomainPublisher emptyChangeContext];

/* instance methods */
-[STStatusItemsStatusDomainPublisher setVolatileData:withContext:completion:];
-[STStatusItemsStatusDomainPublisher updateVolatileData:completion:];
-[STStatusItemsStatusDomainPublisher updateData:completion:];
-[STStatusItemsStatusDomainPublisher setData:withContext:completion:];

@end

@interface STStatusItemsStatusDomainStatusItemAttribution : NSObject <NSSecureCoding, BSDebugDescriptionProviding, NSCopying> {
    /* instance variables */
    @"NSString" _statusItemIdentifier;
    @"STActivityAttribution" _activityAttribution;
}

@property (T@"NSString",R,C,N,V_statusItemIdentifier) statusItemIdentifier;
@property (T@"STActivityAttribution",R,C,N,V_activityAttribution) activityAttribution;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStatusItemsStatusDomainStatusItemAttribution supportsSecureCoding];

/* instance methods */
-[STStatusItemsStatusDomainStatusItemAttribution description];
-[STStatusItemsStatusDomainStatusItemAttribution debugDescription];
-[STStatusItemsStatusDomainStatusItemAttribution succinctDescriptionBuilder];
-[STStatusItemsStatusDomainStatusItemAttribution encodeWithCoder:];
-[STStatusItemsStatusDomainStatusItemAttribution descriptionWithMultilinePrefix:];
-[STStatusItemsStatusDomainStatusItemAttribution descriptionBuilderWithMultilinePrefix:];
-[STStatusItemsStatusDomainStatusItemAttribution initWithCoder:];
-[STStatusItemsStatusDomainStatusItemAttribution hash];
-[STStatusItemsStatusDomainStatusItemAttribution activityAttribution];
-[STStatusItemsStatusDomainStatusItemAttribution isEqual:];
-[STStatusItemsStatusDomainStatusItemAttribution copyWithZone:];
-[STStatusItemsStatusDomainStatusItemAttribution succinctDescription];
-[STStatusItemsStatusDomainStatusItemAttribution _descriptionBuilderWithMultilinePrefix:forDebug:];
-[STStatusItemsStatusDomainStatusItemAttribution debugDescriptionWithMultilinePrefix:];
-[STStatusItemsStatusDomainStatusItemAttribution statusItemIdentifier];
-[STStatusItemsStatusDomainStatusItemAttribution initWithStatusItemIdentifier:activityAttribution:];

@end

@interface STStatusItemsStatusDomainUserInteraction : STStatusItemsStatusDomainData <STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[STStatusItemsStatusDomainUserInteraction mutableCopyWithZone:];
-[STStatusItemsStatusDomainUserInteraction initWithData:];

@end

@interface STStewieStatusDomain : STUserInteractionReportingStatusDomain

/* class methods */
+[STStewieStatusDomain statusDomainName];

@end

@interface STStewieStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    B _stewieActive;
    B _stewieConnected;
}

@property (TB,R,N,GisStewieActive,V_stewieActive) stewieActive;
@property (TB,R,N,GisStewieConnected,V_stewieConnected) stewieConnected;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStewieStatusDomainData supportsSecureCoding];

/* instance methods */
-[STStewieStatusDomainData description];
-[STStewieStatusDomainData diffFromData:];
-[STStewieStatusDomainData mutableCopyWithZone:];
-[STStewieStatusDomainData succinctDescriptionBuilder];
-[STStewieStatusDomainData isStewieActive];
-[STStewieStatusDomainData encodeWithCoder:];
-[STStewieStatusDomainData descriptionWithMultilinePrefix:];
-[STStewieStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STStewieStatusDomainData initWithCoder:];
-[STStewieStatusDomainData hash];
-[STStewieStatusDomainData dataByApplyingDiff:];
-[STStewieStatusDomainData isEqual:];
-[STStewieStatusDomainData copyWithZone:];
-[STStewieStatusDomainData init];
-[STStewieStatusDomainData succinctDescription];
-[STStewieStatusDomainData debugDescriptionWithMultilinePrefix:];
-[STStewieStatusDomainData isStewieConnected];

@end

@interface STStewieStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"NSNumber" _stewieActiveChangedValue;
    @"NSNumber" _stewieConnectedChangedValue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STStewieStatusDomainDataDiff supportsSecureCoding];
+[STStewieStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STStewieStatusDomainDataDiff description];
-[STStewieStatusDomainDataDiff succinctDescriptionBuilder];
-[STStewieStatusDomainDataDiff encodeWithCoder:];
-[STStewieStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STStewieStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STStewieStatusDomainDataDiff initWithCoder:];
-[STStewieStatusDomainDataDiff hash];
-[STStewieStatusDomainDataDiff isEmpty];
-[STStewieStatusDomainDataDiff applyToMutableData:];
-[STStewieStatusDomainDataDiff isEqual:];
-[STStewieStatusDomainDataDiff diffByApplyingDiff:];
-[STStewieStatusDomainDataDiff dataByApplyingToData:];
-[STStewieStatusDomainDataDiff init];
-[STStewieStatusDomainDataDiff succinctDescription];
-[STStewieStatusDomainDataDiff isOrthogonalToDiff:];
-[STStewieStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STStewieStatusDomainPublisher : STUserInteractionHandlingStatusDomainPublisher

/* class methods */
+[STStewieStatusDomainPublisher statusDomainName];
+[STStewieStatusDomainPublisher emptyData];

@end

@interface STStewieStatusDomainUserInteraction : NSObject <BSDebugDescriptionProviding, NSSecureCoding, STStatusDomainUserInteraction>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STStewieStatusDomainUserInteraction supportsSecureCoding];

/* instance methods */
-[STStewieStatusDomainUserInteraction description];
-[STStewieStatusDomainUserInteraction mutableCopyWithZone:];
-[STStewieStatusDomainUserInteraction succinctDescriptionBuilder];
-[STStewieStatusDomainUserInteraction encodeWithCoder:];
-[STStewieStatusDomainUserInteraction descriptionWithMultilinePrefix:];
-[STStewieStatusDomainUserInteraction descriptionBuilderWithMultilinePrefix:];
-[STStewieStatusDomainUserInteraction initWithCoder:];
-[STStewieStatusDomainUserInteraction hash];
-[STStewieStatusDomainUserInteraction isEqual:];
-[STStewieStatusDomainUserInteraction copyWithZone:];
-[STStewieStatusDomainUserInteraction succinctDescription];
-[STStewieStatusDomainUserInteraction debugDescriptionWithMultilinePrefix:];

@end

@interface STSystemStatusDefaults : BSAbstractDefaultDomain

@property (TB,D,N) shouldEnableInternalBundles;
@property (TB,D,N) shouldEnableUnknownBundles;
@property (TB,D,N) shouldEnableUnknownBackgroundActivities;
@property (TB,D,N) shouldEnableUnknownStatusItems;

/* class methods */
+[STSystemStatusDefaults standardDefaults];

/* instance methods */
-[STSystemStatusDefaults init];
-[STSystemStatusDefaults _bindAndRegisterDefaults];

@end

@interface STTelephonyStatusDomain : STStatusDomain

/* class methods */
+[STTelephonyStatusDomain statusDomainName];

@end

@interface STTelephonyStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    @"STTelephonyStatusDomainSIMInfo" _SIMOneInfo;
    @"STTelephonyStatusDomainSIMInfo" _SIMTwoInfo;
    B _cellularRadioCapabilityEnabled;
    B _dualSIMEnabled;
    B _radioModuleDead;
    B _usingStewieForSOS;
    B _inactiveSOSEnabled;
}

@property (T@"STTelephonyStatusDomainSIMInfo",R,C,N,V_SIMOneInfo) SIMOneInfo;
@property (T@"STTelephonyStatusDomainSIMInfo",R,C,N,V_SIMTwoInfo) SIMTwoInfo;
@property (TB,R,N,GisCellularRadioCapabilityEnabled,V_cellularRadioCapabilityEnabled) cellularRadioCapabilityEnabled;
@property (TB,R,N,GisDualSIMEnabled,V_dualSIMEnabled) dualSIMEnabled;
@property (TB,R,N,GisRadioModuleDead,V_radioModuleDead) radioModuleDead;
@property (TB,R,N,GisUsingStewieForSOS,V_usingStewieForSOS) usingStewieForSOS;
@property (TB,R,N,GisInactiveSOSEnabled,V_inactiveSOSEnabled) inactiveSOSEnabled;
@property (T@"STTelephonyStatusDomainSIMInfo",R,C,N) primarySIMInfo;
@property (T@"STTelephonyStatusDomainSIMInfo",R,C,N) secondarySIMInfo;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STTelephonyStatusDomainData supportsSecureCoding];

/* instance methods */
-[STTelephonyStatusDomainData isDualSIMEnabled];
-[STTelephonyStatusDomainData SIMOneInfo];
-[STTelephonyStatusDomainData description];
-[STTelephonyStatusDomainData diffFromData:];
-[STTelephonyStatusDomainData isRadioModuleDead];
-[STTelephonyStatusDomainData mutableCopyWithZone:];
-[STTelephonyStatusDomainData succinctDescriptionBuilder];
-[STTelephonyStatusDomainData isInactiveSOSEnabled];
-[STTelephonyStatusDomainData encodeWithCoder:];
-[STTelephonyStatusDomainData descriptionWithMultilinePrefix:];
-[STTelephonyStatusDomainData isUsingStewieForSOS];
-[STTelephonyStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STTelephonyStatusDomainData initWithCoder:];
-[STTelephonyStatusDomainData hash];
-[STTelephonyStatusDomainData dataByApplyingDiff:];
-[STTelephonyStatusDomainData isEqual:];
-[STTelephonyStatusDomainData SIMTwoInfo];
-[STTelephonyStatusDomainData copyWithZone:];
-[STTelephonyStatusDomainData init];
-[STTelephonyStatusDomainData isCellularRadioCapabilityEnabled];
-[STTelephonyStatusDomainData primarySIMInfo];
-[STTelephonyStatusDomainData succinctDescription];
-[STTelephonyStatusDomainData secondarySIMInfo];
-[STTelephonyStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STTelephonyStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"STTelephonyStatusDomainSIMInfoDiff" _SIMOneInfoDiff;
    @"STTelephonyStatusDomainSIMInfoDiff" _SIMTwoInfoDiff;
    @"BSSettings" _changes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STTelephonyStatusDomainDataDiff supportsSecureCoding];
+[STTelephonyStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STTelephonyStatusDomainDataDiff description];
-[STTelephonyStatusDomainDataDiff succinctDescriptionBuilder];
-[STTelephonyStatusDomainDataDiff encodeWithCoder:];
-[STTelephonyStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STTelephonyStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STTelephonyStatusDomainDataDiff initWithCoder:];
-[STTelephonyStatusDomainDataDiff hash];
-[STTelephonyStatusDomainDataDiff isEmpty];
-[STTelephonyStatusDomainDataDiff applyToMutableData:];
-[STTelephonyStatusDomainDataDiff isEqual:];
-[STTelephonyStatusDomainDataDiff diffByApplyingDiff:];
-[STTelephonyStatusDomainDataDiff dataByApplyingToData:];
-[STTelephonyStatusDomainDataDiff init];
-[STTelephonyStatusDomainDataDiff succinctDescription];
-[STTelephonyStatusDomainDataDiff isOrthogonalToDiff:];
-[STTelephonyStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STTelephonyStatusDomainPublisher : STStatusDomainPublisher

/* class methods */
+[STTelephonyStatusDomainPublisher statusDomainName];
+[STTelephonyStatusDomainPublisher emptyData];

@end

@interface STTelephonyStatusDomainSIMInfo : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    B _SIMPresent;
    B _bootstrap;
    @"NSString" _label;
    @"NSString" _shortLabel;
    Q _signalStrengthBars;
    Q _maxSignalStrengthBars;
    Q _serviceState;
    Q _cellularServiceState;
    @"NSString" _serviceDescription;
    @"NSString" _secondaryServiceDescription;
    Q _dataNetworkType;
    B _providingDataConnection;
    B _preferredForDataConnections;
    B _registeredWithoutCellular;
    B _callForwardingEnabled;
}

@property (TB,R,N,GisSIMPresent,V_SIMPresent) SIMPresent;
@property (TB,R,N,GisBootstrap,V_bootstrap) bootstrap;
@property (T@"NSString",R,C,N,V_label) label;
@property (T@"NSString",R,C,N,V_shortLabel) shortLabel;
@property (TQ,R,N,V_signalStrengthBars) signalStrengthBars;
@property (TQ,R,N,V_maxSignalStrengthBars) maxSignalStrengthBars;
@property (TQ,R,N,V_serviceState) serviceState;
@property (TQ,R,N,V_cellularServiceState) cellularServiceState;
@property (T@"NSString",R,C,N,V_serviceDescription) serviceDescription;
@property (T@"NSString",R,C,N,V_secondaryServiceDescription) secondaryServiceDescription;
@property (TQ,R,N,V_dataNetworkType) dataNetworkType;
@property (TB,R,N,GisProvidingDataConnection,V_providingDataConnection) providingDataConnection;
@property (TB,R,N,GisPreferredForDataConnections,V_preferredForDataConnections) preferredForDataConnections;
@property (TB,R,N,GisRegisteredWithoutCellular,V_registeredWithoutCellular) registeredWithoutCellular;
@property (TB,R,N,GisCallForwardingEnabled,V_callForwardingEnabled) callForwardingEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STTelephonyStatusDomainSIMInfo supportsSecureCoding];

/* instance methods */
-[STTelephonyStatusDomainSIMInfo maxSignalStrengthBars];
-[STTelephonyStatusDomainSIMInfo serviceDescription];
-[STTelephonyStatusDomainSIMInfo isProvidingDataConnection];
-[STTelephonyStatusDomainSIMInfo description];
-[STTelephonyStatusDomainSIMInfo dataNetworkType];
-[STTelephonyStatusDomainSIMInfo diffFromData:];
-[STTelephonyStatusDomainSIMInfo secondaryServiceDescription];
-[STTelephonyStatusDomainSIMInfo mutableCopyWithZone:];
-[STTelephonyStatusDomainSIMInfo serviceState];
-[STTelephonyStatusDomainSIMInfo succinctDescriptionBuilder];
-[STTelephonyStatusDomainSIMInfo isBootstrap];
-[STTelephonyStatusDomainSIMInfo label];
-[STTelephonyStatusDomainSIMInfo encodeWithCoder:];
-[STTelephonyStatusDomainSIMInfo descriptionWithMultilinePrefix:];
-[STTelephonyStatusDomainSIMInfo descriptionBuilderWithMultilinePrefix:];
-[STTelephonyStatusDomainSIMInfo initWithCoder:];
-[STTelephonyStatusDomainSIMInfo hash];
-[STTelephonyStatusDomainSIMInfo isCallForwardingEnabled];
-[STTelephonyStatusDomainSIMInfo isPreferredForDataConnections];
-[STTelephonyStatusDomainSIMInfo isRegisteredWithoutCellular];
-[STTelephonyStatusDomainSIMInfo dataByApplyingDiff:];
-[STTelephonyStatusDomainSIMInfo isEqual:];
-[STTelephonyStatusDomainSIMInfo isSIMPresent];
-[STTelephonyStatusDomainSIMInfo signalStrengthBars];
-[STTelephonyStatusDomainSIMInfo copyWithZone:];
-[STTelephonyStatusDomainSIMInfo init];
-[STTelephonyStatusDomainSIMInfo shortLabel];
-[STTelephonyStatusDomainSIMInfo succinctDescription];
-[STTelephonyStatusDomainSIMInfo cellularServiceState];
-[STTelephonyStatusDomainSIMInfo debugDescriptionWithMultilinePrefix:];

@end

@interface STTelephonyStatusDomainSIMInfoDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff, NSCopying> {
    /* instance variables */
    @"BSSettings" _changes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STTelephonyStatusDomainSIMInfoDiff supportsSecureCoding];
+[STTelephonyStatusDomainSIMInfoDiff diffFromInfo:toInfo:];

/* instance methods */
-[STTelephonyStatusDomainSIMInfoDiff description];
-[STTelephonyStatusDomainSIMInfoDiff applyToMutableInfo:];
-[STTelephonyStatusDomainSIMInfoDiff succinctDescriptionBuilder];
-[STTelephonyStatusDomainSIMInfoDiff infoByApplyingToInfo:];
-[STTelephonyStatusDomainSIMInfoDiff encodeWithCoder:];
-[STTelephonyStatusDomainSIMInfoDiff descriptionWithMultilinePrefix:];
-[STTelephonyStatusDomainSIMInfoDiff descriptionBuilderWithMultilinePrefix:];
-[STTelephonyStatusDomainSIMInfoDiff initWithCoder:];
-[STTelephonyStatusDomainSIMInfoDiff hash];
-[STTelephonyStatusDomainSIMInfoDiff isEmpty];
-[STTelephonyStatusDomainSIMInfoDiff isEqual:];
-[STTelephonyStatusDomainSIMInfoDiff diffByApplyingDiff:];
-[STTelephonyStatusDomainSIMInfoDiff copyWithZone:];
-[STTelephonyStatusDomainSIMInfoDiff init];
-[STTelephonyStatusDomainSIMInfoDiff succinctDescription];
-[STTelephonyStatusDomainSIMInfoDiff isOrthogonalToDiff:];
-[STTelephonyStatusDomainSIMInfoDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STToolSupportServerDataFetcher : NSObject

/* instance methods */
-[STToolSupportServerDataFetcher serverDataForDomains:];

@end

@interface STUserInteractionHandlingStatusDomainPublisher : STStatusDomainPublisher {
    /* instance variables */
    @? _userInteractionHandlerBlock;
}

/* instance methods */
-[STUserInteractionHandlingStatusDomainPublisher handleUserInteraction:forDomain:];
-[STUserInteractionHandlingStatusDomainPublisher handleUserInteractionsWithBlock:];

@end

@interface STUserInteractionReportingStatusDomain : STStatusDomain

/* instance methods */
-[STUserInteractionReportingStatusDomain reportUserInteraction:];

@end

@interface STVoiceControlStatusDomain : STStatusDomain

/* class methods */
+[STVoiceControlStatusDomain statusDomainName];

@end

@interface STVoiceControlStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    B _voiceControlActive;
    Q _listeningState;
}

@property (TB,R,N,GisVoiceControlActive,V_voiceControlActive) voiceControlActive;
@property (TQ,R,N,V_listeningState) listeningState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STVoiceControlStatusDomainData supportsSecureCoding];

/* instance methods */
-[STVoiceControlStatusDomainData description];
-[STVoiceControlStatusDomainData diffFromData:];
-[STVoiceControlStatusDomainData mutableCopyWithZone:];
-[STVoiceControlStatusDomainData succinctDescriptionBuilder];
-[STVoiceControlStatusDomainData encodeWithCoder:];
-[STVoiceControlStatusDomainData descriptionWithMultilinePrefix:];
-[STVoiceControlStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STVoiceControlStatusDomainData initWithCoder:];
-[STVoiceControlStatusDomainData hash];
-[STVoiceControlStatusDomainData dataByApplyingDiff:];
-[STVoiceControlStatusDomainData isEqual:];
-[STVoiceControlStatusDomainData copyWithZone:];
-[STVoiceControlStatusDomainData init];
-[STVoiceControlStatusDomainData succinctDescription];
-[STVoiceControlStatusDomainData debugDescriptionWithMultilinePrefix:];
-[STVoiceControlStatusDomainData isVoiceControlActive];
-[STVoiceControlStatusDomainData listeningState];

@end

@interface STVoiceControlStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STVoiceControlStatusDomainDataDiff supportsSecureCoding];
+[STVoiceControlStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STVoiceControlStatusDomainDataDiff description];
-[STVoiceControlStatusDomainDataDiff succinctDescriptionBuilder];
-[STVoiceControlStatusDomainDataDiff encodeWithCoder:];
-[STVoiceControlStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STVoiceControlStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STVoiceControlStatusDomainDataDiff initWithCoder:];
-[STVoiceControlStatusDomainDataDiff hash];
-[STVoiceControlStatusDomainDataDiff isEmpty];
-[STVoiceControlStatusDomainDataDiff applyToMutableData:];
-[STVoiceControlStatusDomainDataDiff isEqual:];
-[STVoiceControlStatusDomainDataDiff diffByApplyingDiff:];
-[STVoiceControlStatusDomainDataDiff dataByApplyingToData:];
-[STVoiceControlStatusDomainDataDiff init];
-[STVoiceControlStatusDomainDataDiff succinctDescription];
-[STVoiceControlStatusDomainDataDiff isOrthogonalToDiff:];
-[STVoiceControlStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STVoiceControlStatusDomainPublisher : STStatusDomainPublisher

/* class methods */
+[STVoiceControlStatusDomainPublisher statusDomainName];
+[STVoiceControlStatusDomainPublisher emptyData];

@end

@interface STWifiStatusDomain : STStatusDomain

/* class methods */
+[STWifiStatusDomain statusDomainName];

@end

@interface STWifiStatusDomainData : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDifferencing, NSSecureCoding, STStatusDomainData> {
    /* instance variables */
    B _wifiActive;
    Q _signalStrengthBars;
    B _associatedToIOSHotspot;
}

@property (TB,R,N,GisWifiActive,V_wifiActive) wifiActive;
@property (TQ,R,N,V_signalStrengthBars) signalStrengthBars;
@property (TB,R,N,GisAssociatedToIOSHotspot,V_associatedToIOSHotspot) associatedToIOSHotspot;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[STWifiStatusDomainData supportsSecureCoding];

/* instance methods */
-[STWifiStatusDomainData description];
-[STWifiStatusDomainData diffFromData:];
-[STWifiStatusDomainData mutableCopyWithZone:];
-[STWifiStatusDomainData succinctDescriptionBuilder];
-[STWifiStatusDomainData isAssociatedToIOSHotspot];
-[STWifiStatusDomainData encodeWithCoder:];
-[STWifiStatusDomainData descriptionWithMultilinePrefix:];
-[STWifiStatusDomainData descriptionBuilderWithMultilinePrefix:];
-[STWifiStatusDomainData initWithCoder:];
-[STWifiStatusDomainData hash];
-[STWifiStatusDomainData isWifiActive];
-[STWifiStatusDomainData dataByApplyingDiff:];
-[STWifiStatusDomainData isEqual:];
-[STWifiStatusDomainData signalStrengthBars];
-[STWifiStatusDomainData copyWithZone:];
-[STWifiStatusDomainData init];
-[STWifiStatusDomainData succinctDescription];
-[STWifiStatusDomainData debugDescriptionWithMultilinePrefix:];

@end

@interface STWifiStatusDomainDataDiff : NSObject <BSDebugDescriptionProviding, STStatusDomainDataDiff> {
    /* instance variables */
    @"BSSettings" _changes;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (TB,R,N,GisEmpty) empty;

/* class methods */
+[STWifiStatusDomainDataDiff supportsSecureCoding];
+[STWifiStatusDomainDataDiff diffFromData:toData:];

/* instance methods */
-[STWifiStatusDomainDataDiff description];
-[STWifiStatusDomainDataDiff succinctDescriptionBuilder];
-[STWifiStatusDomainDataDiff encodeWithCoder:];
-[STWifiStatusDomainDataDiff descriptionWithMultilinePrefix:];
-[STWifiStatusDomainDataDiff descriptionBuilderWithMultilinePrefix:];
-[STWifiStatusDomainDataDiff initWithCoder:];
-[STWifiStatusDomainDataDiff hash];
-[STWifiStatusDomainDataDiff isEmpty];
-[STWifiStatusDomainDataDiff applyToMutableData:];
-[STWifiStatusDomainDataDiff isEqual:];
-[STWifiStatusDomainDataDiff diffByApplyingDiff:];
-[STWifiStatusDomainDataDiff dataByApplyingToData:];
-[STWifiStatusDomainDataDiff init];
-[STWifiStatusDomainDataDiff succinctDescription];
-[STWifiStatusDomainDataDiff isOrthogonalToDiff:];
-[STWifiStatusDomainDataDiff debugDescriptionWithMultilinePrefix:];

@end

@interface STWifiStatusDomainPublisher : STStatusDomainPublisher

/* class methods */
+[STWifiStatusDomainPublisher statusDomainName];
+[STWifiStatusDomainPublisher emptyData];

@end

