@protocol LAContextExternalizationProt <NSObject>

@required

/* required instance methods */
-[LAContextExternalizationProt authMethodWithReply:];
-[LAContextExternalizationProt externalizedContextWithReply:];

@optional

/* optional instance methods */
-[LAContextExternalizationProt synchronousExternalizedContextWithError:];
-[LAContextExternalizationProt forciblyInvalidate];

@end

@protocol LAContextServerEvaluationProt

@required

/* required instance methods */
-[LAContextServerEvaluationProt setShowingCoachingHint:event:originator:reply:];
-[LAContextServerEvaluationProt isCredentialSet:originator:reply:];
-[LAContextServerEvaluationProt setOptions:forInternalOperation:originator:reply:];
-[LAContextServerEvaluationProt optionsForInternalOperation:originator:reply:];
-[LAContextServerEvaluationProt checkCredentialSatisfied:policy:reply:];
-[LAContextServerEvaluationProt retryEvent:originator:reply:];
-[LAContextServerEvaluationProt resetEvent:originator:reply:];
-[LAContextServerEvaluationProt evaluatePolicy:options:uiDelegate:originator:request:reply:];
-[LAContextServerEvaluationProt setCredential:type:options:originator:reply:];
-[LAContextServerEvaluationProt pauseProcessedEvent:pause:reply:];
-[LAContextServerEvaluationProt verifyFileVaultUser:volumeUuid:options:reply:];
-[LAContextServerEvaluationProt credentialOfType:originator:reply:];
-[LAContextServerEvaluationProt evaluateACL:operation:options:uiDelegate:originator:request:reply:];

@optional

@end

@protocol LARemoteContextOwnership

@required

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

@interface AuthenticationInProgress : NSObject {
    /* instance variables */
    @"<LAUIDelegate>" _uiDelegate;
    @"NSDictionary" _internalOptions;
    @? _reply;
    i _originatorPid;
    @"NSDate" _started;
    @"PreflightCacheBypassAssertion" _preflightCacheBypassAssertion;
    B _running;
    I _originatorUid;
    q _policy;
    @"MechanismBase" _mechanism;
    q _originatorId;
}

@property (TB,R,N,GisRunning,V_running) running;
@property (Tq,R,N,V_policy) policy;
@property (T@"MechanismBase",R,N,V_mechanism) mechanism;
@property (Tq,R,N,V_originatorId) originatorId;
@property (TI,R,N,V_originatorUid) originatorUid;

/* instance methods */
-[AuthenticationInProgress isRunning];
-[AuthenticationInProgress description];
-[AuthenticationInProgress policy];
-[AuthenticationInProgress cancelWithError:];
-[AuthenticationInProgress runWithCompletionHandler:];
-[AuthenticationInProgress mechanism];
-[AuthenticationInProgress originatorId];
-[AuthenticationInProgress _bypassPreflightCache:];
-[AuthenticationInProgress initWithMechanism:policy:uiDelegate:originator:internalInfo:reply:];
-[AuthenticationInProgress originatorUid];

@end

@interface AuthenticationManager : NSObject {
    /* instance variables */
    @"AuthenticationInProgress" _runningAuthentication;
    @? _completionHandler;
    @"NSMutableArray" _idleBlocks;
    @"AuthenticationInProgress" _pendingAuthentication;
}

@property (T@"AuthenticationInProgress",R,N,V_pendingAuthentication) pendingAuthentication;
@property (T@"AuthenticationInProgress",R,N,V_runningAuthentication) runningAuthentication;

/* class methods */
+[AuthenticationManager sharedInstance];

/* instance methods */
-[AuthenticationManager runningMechanism];
-[AuthenticationManager runningAuthentication];
-[AuthenticationManager runWhenIdle:];
-[AuthenticationManager _invalidationError];
-[AuthenticationManager _runIdleBlocksNow];
-[AuthenticationManager authenticateForPolicy:constraintData:internalInfo:uiDelegate:originator:mechanism:reply:];
-[AuthenticationManager _runIdleBlocks];
-[AuthenticationManager findMechanismForEvent:mustBeRunning:plugin:];
-[AuthenticationManager _cancelationError];
-[AuthenticationManager canStartAuthenticationWithPolicy:];
-[AuthenticationManager cancelWithError:originatorId:reply:];
-[AuthenticationManager pendingAuthentication];
-[AuthenticationManager init];
-[AuthenticationManager _runAuthentication:];

@end

@interface ContextPlugin : NSObject <LAContextExternalizationProt, LAContextServerEvaluationProt> {
    /* instance variables */
    @"NSMutableDictionary" _internalOperationOptions;
    B _contextOwner;
    I _instanceId;
    @"NSDictionary" _resultInfo;
    @"LACachedExternalizedContext" _cachedExternalizedContext;
    @"Module" _module;
    ^v _underlyingPtr;
    @"NSDate" _creationTime;
}

@property (TB,R,N,V_contextOwner) contextOwner;
@property (T@"NSDictionary",&,N,V_resultInfo) resultInfo;
@property (T@"LACachedExternalizedContext",R,N,V_cachedExternalizedContext) cachedExternalizedContext;
@property (TI,R,N,V_instanceId) instanceId;
@property (T@"Module",R,N,V_module) module;
@property (T^v,R,N,V_underlyingPtr) underlyingPtr;
@property (T@"NSDate",R,N,V_creationTime) creationTime;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[ContextPlugin pluginWithExternalizedContext:reply:];

/* instance methods */
-[ContextPlugin externalizationObserver];
-[ContextPlugin setShowingCoachingHint:event:originator:reply:];
-[ContextPlugin performOp:reply:];
-[ContextPlugin contextOwner];
-[ContextPlugin isCredentialSet:originator:reply:];
-[ContextPlugin createInternalInfoWithPolicy:policyOptions:request:originator:];
-[ContextPlugin underlyingPtr];
-[ContextPlugin setOptions:forInternalOperation:originator:reply:];
-[ContextPlugin optionsForInternalOperation:originator:reply:];
-[ContextPlugin checkCredentialSatisfied:policy:reply:];
-[ContextPlugin externalizedContext];
-[ContextPlugin createInternalInfo:skipCallerIdentification:callerBundleId:request:originator:];
-[ContextPlugin instanceId];
-[ContextPlugin creationTime];
-[ContextPlugin module];
-[ContextPlugin retryEvent:originator:reply:];
-[ContextPlugin authMethodWithReply:];
-[ContextPlugin initWithContextOwner:underlyingPtr:module:];
-[ContextPlugin resultInfo];
-[ContextPlugin setResultInfo:];
-[ContextPlugin setExternalizationObserver:];
-[ContextPlugin resetEvent:originator:reply:];
-[ContextPlugin cachedExternalizedContext];
-[ContextPlugin externalizedContextWithReply:];
-[ContextPlugin evaluatePolicy:options:uiDelegate:originator:request:reply:];
-[ContextPlugin setCredential:type:options:originator:reply:];
-[ContextPlugin pauseProcessedEvent:pause:reply:];
-[ContextPlugin verifyFileVaultUser:volumeUuid:options:reply:];
-[ContextPlugin credentialOfType:originator:reply:];
-[ContextPlugin evaluateACL:operation:options:uiDelegate:originator:request:reply:];

@end

@interface MechanismManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _plugins;
    @"MechanismContext" _mechanismContext;
    @"NSObject<OS_dispatch_queue>" _serverQueue;
    q _evaluatedPolicy;
}

@property (Tq,R,N,V_evaluatedPolicy) evaluatedPolicy;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_serverQueue) serverQueue;

/* instance methods */
-[MechanismManager serverQueue];
-[MechanismManager setServerQueue:];
-[MechanismManager init];
-[MechanismManager evaluatedPolicy];
-[MechanismManager _canLoadPlugin:className:userId:request:error:];
-[MechanismManager _eventForPlugin:];
-[MechanismManager _logClass:tag:];
-[MechanismManager _logClass:tag:level:];
-[MechanismManager _pathForPlugin:error:];
-[MechanismManager loadMechanism:initParams:request:className:error:];
-[MechanismManager loadMechanism:initParams:request:error:];

@end

@interface Module : NSObject {
    /* instance variables */
    @"MechanismManager" _mechanismManager;
    q _type;
}

@property (T@"MechanismManager",R,N,V_mechanismManager) mechanismManager;
@property (Tq,R,N,V_type) type;

/* class methods */
+[Module missingSubclassErrorWithIdentifier:];

/* instance methods */
-[Module type];
-[Module contextPluginWithExternalizedContext:reply:];
-[Module untrackPlugin:reason:];
-[Module initWithMechanismManager:type:];
-[Module mechanismManager];
-[Module trackPlugin:processId:proxy:context:invalidationBlock:];

@end

@interface RemoteContext : NSObject <LARemoteContextOwnership> {
    /* instance variables */
    @"NSString" _description;
    @"NSUUID" _uuid;
    @"<LARemoteContextOwnership>" _ownership;
    Q _acmExternalizedFormHash;
    @"RemoteContext" _originalOwnership;
}

@property (T@"NSUUID",R,N,V_uuid) uuid;
@property (T@"<LARemoteContextOwnership>",R,N,V_ownership) ownership;
@property (TQ,N,V_acmExternalizedFormHash) acmExternalizedFormHash;
@property (T@"RemoteContext",R,N,V_originalOwnership) originalOwnership;

/* instance methods */
-[RemoteContext description];
-[RemoteContext uuid];
-[RemoteContext dealloc];
-[RemoteContext acmExternalizedFormHash];
-[RemoteContext initWithOwnership:uuid:description:originalOwnership:];
-[RemoteContext originalOwnership];
-[RemoteContext ownership];
-[RemoteContext setAcmExternalizedFormHash:];

@end

