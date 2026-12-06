@protocol CUTPowerMonitorDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CUTPowerMonitorDelegate cutPowerMonitorBatteryConnectedStateDidChange:];
-[CUTPowerMonitorDelegate cutPowerMonitorSystemHasPoweredOn:];

@end

@protocol NSLocking

@required

/* required instance methods */
-[NSLocking lock];
-[NSLocking unlock];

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

@protocol PCGrowthAlgorithm <PCLoggingDelegate, NSObject>

@required

@property (Td,R,N) currentKeepAliveInterval;
@property (Td,N) minimumKeepAliveInterval;
@property (Td,N) maximumKeepAliveInterval;
@property (TQ,R,N) countOfGrowthActions;
@property (T@"NSDictionary",R,C,N) cacheInfo;

/* required instance methods */
-[PCGrowthAlgorithm minimumKeepAliveInterval];
-[PCGrowthAlgorithm maximumKeepAliveInterval];
-[PCGrowthAlgorithm processNextAction:];
-[PCGrowthAlgorithm initWithCacheInfo:loggingIdentifier:algorithmName:];
-[PCGrowthAlgorithm useIntervalIfImprovement:];
-[PCGrowthAlgorithm countOfGrowthActions];
-[PCGrowthAlgorithm cacheInfo];
-[PCGrowthAlgorithm setMinimumKeepAliveInterval:];
-[PCGrowthAlgorithm setMaximumKeepAliveInterval:];
-[PCGrowthAlgorithm currentKeepAliveInterval];

@optional

@end

@protocol PCInterfaceMonitorDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PCInterfaceMonitorDelegate interfaceLinkQualityChanged:previousLinkQuality:];
-[PCInterfaceMonitorDelegate interfaceReachabilityChanged:];
-[PCInterfaceMonitorDelegate interfaceRadioHotnessChanged:];

@end

@protocol PCInterfaceMonitorProtocol <NSObject>

@required

@property (Tq,R,N) interfaceIdentifier;
@property (Ti,R,N) linkQuality;
@property (TB,R,N) isInterfaceUsable;
@property (TB,R,N) isInterfaceHistoricallyUsable;
@property (TB,R,N) isInternetReachable;
@property (T@"NSString",R,&,N) linkQualityString;
@property (TB,R,N) isPoorLinkQuality;
@property (TB,R,N) isBadLinkQuality;
@property (TB,R,N) isRadioHot;
@property (T^{__CFString=},R,N) currentRAT;
@property (TB,R,N) isLTEWithCDRX;
@property (T^{__CFString=},R,N) wwanInterfaceName;

/* required instance methods */
-[PCInterfaceMonitorProtocol isInterfaceUsable];
-[PCInterfaceMonitorProtocol linkQualityString];
-[PCInterfaceMonitorProtocol isPoorLinkQuality];
-[PCInterfaceMonitorProtocol isInterfaceHistoricallyUsable];
-[PCInterfaceMonitorProtocol isBadLinkQuality];
-[PCInterfaceMonitorProtocol isRadioHot];
-[PCInterfaceMonitorProtocol linkQuality];
-[PCInterfaceMonitorProtocol interfaceIdentifier];
-[PCInterfaceMonitorProtocol isInternetReachable];

@optional

/* optional instance methods */
-[PCInterfaceMonitorProtocol currentRAT];
-[PCInterfaceMonitorProtocol isLTEWithCDRX];
-[PCInterfaceMonitorProtocol wwanInterfaceName];

@end

@protocol PCInterfaceUsabilityMonitorDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PCInterfaceUsabilityMonitorDelegate interfaceLinkQualityChanged:previousLinkQuality:];
-[PCInterfaceUsabilityMonitorDelegate interfaceReachabilityChanged:];
-[PCInterfaceUsabilityMonitorDelegate interfaceRadioHotnessChanged:];

@end

@protocol PCInterfaceUsabilityMonitorProtocol <PCInterfaceMonitorProtocol>

@required

@property (TB,R,N) isRadioHot;
@property (T@"<PCInterfaceUsabilityMonitorDelegate>",N) delegate;

/* required instance methods */
-[PCInterfaceUsabilityMonitorProtocol setTrackedTimeInterval:];
-[PCInterfaceUsabilityMonitorProtocol setThresholdOffTransitionCount:];
-[PCInterfaceUsabilityMonitorProtocol setTrackUsability:];
-[PCInterfaceUsabilityMonitorProtocol isRadioHot];
-[PCInterfaceUsabilityMonitorProtocol setDelegate:];
-[PCInterfaceUsabilityMonitorProtocol delegate];

@optional

@end

@protocol PCLoggingDelegate <NSObject>

@required

@property (T@"NSString",R,N) loggingIdentifier;

/* required instance methods */
-[PCLoggingDelegate loggingIdentifier];

@optional

@end

@interface PCCancelAllProcessWakesOperation : NSOperation

/* instance methods */
-[PCCancelAllProcessWakesOperation main];

@end

@interface PCConnectionManager : NSObject <PCLoggingDelegate, PCInterfaceMonitorDelegate> {
    /* instance variables */
    i _connectionClass;
    @"<PCConnectionManagerDelegate>" _delegate;
    @"NSString" _serviceIdentifier;
    @"NSString" _duetIdentifier;
    i _prefsStyle;
    i _onlyAllowedStyle;
    B _onlyAllowedStyleSet;
    q _interfaceIdentifier;
    Q _guidancePriority;
    @"NSRunLoop" _delegateRunLoop;
    @"NSObject<OS_dispatch_queue>" _delegateQueue;
    @"<PCGrowthAlgorithm>" _wwanGrowthAlgorithm;
    @"<PCGrowthAlgorithm>" _wifiGrowthAlgorithm;
    @"<PCGrowthAlgorithm>" _lastScheduledGrowthAlgorithm;
    @"PCPersistentTimer" _intervalTimer;
    @"PCPersistentTimer" _reconnectWakeTimer;
    @"PCPersistentTimer" _delayTimer;
    I _powerAssertionID;
    d _onTimeKeepAliveTime;
    d _lastResumeTime;
    d _lastStopTime;
    d _lastReachableTime;
    d _lastReconnectTime;
    d _lastScheduledIntervalTime;
    d _timerGuidance;
    d _keepAliveGracePeriod;
    I _reconnectIteration;
    i _timerGuidanceToken;
    i _pushIsConnectedToken;
    i _prefsChangedToken;
    d _defaultPollingInterval;
    d _pollingIntervalOverride;
    B _pollingIntervalOverrideSet;
    B _hasStarted;
    B _isRunning;
    B _inCallback;
    B _isInReconnectMode;
    B _reconnectWithKeepAliveDelay;
    B _forceManualWhenRoaming;
    B _enableNonCellularConnections;
    B _isReachable;
    B _disableEarlyFire;
}

@property (T@"<PCConnectionManagerDelegate>",N) delegate;
@property (T@"NSString",C,N) duetIdentifier;
@property (TB,R,N) isRunning;
@property (Td,R,N) currentKeepAliveInterval;
@property (Td,N) minimumKeepAliveInterval;
@property (Td) maximumKeepAliveInterval;
@property (TQ,R,N) countOfGrowthActions;
@property (TB,N) disableEarlyFire;
@property (Td,N,V_keepAliveGracePeriod) keepAliveGracePeriod;
@property (Td,R,N) pollingInterval;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N,V_serviceIdentifier) loggingIdentifier;

/* class methods */
+[PCConnectionManager growthAlgorithmClass];
+[PCConnectionManager _keepAliveCachePath];
+[PCConnectionManager _isCachedKeepAliveIntervalStillValid:date:];
+[PCConnectionManager intervalCacheDictionaries];

/* instance methods */
-[PCConnectionManager interfaceManagerInternetReachabilityChanged:];
-[PCConnectionManager interfaceManagerWWANInterfaceStatusChanged:];
-[PCConnectionManager interfaceManagerInHomeCountryStatusChanged:];
-[PCConnectionManager minimumKeepAliveInterval];
-[PCConnectionManager maximumKeepAliveInterval];
-[PCConnectionManager _stringForAction:];
-[PCConnectionManager countOfGrowthActions];
-[PCConnectionManager _getCachedWWANKeepAliveInterval];
-[PCConnectionManager _setTimerGuidance:];
-[PCConnectionManager _preferencesChanged];
-[PCConnectionManager _loadPreferencesGeneratingEvent:];
-[PCConnectionManager _initWithConnectionClass:interfaceIdentifier:guidancePriority:delegate:delegateQueue:serviceIdentifier:];
-[PCConnectionManager initWithConnectionClass:interfaceIdentifier:guidancePriority:delegate:serviceIdentifier:];
-[PCConnectionManager _clearTimers];
-[PCConnectionManager _adjustInterfaceAssertions];
-[PCConnectionManager _calloutWithEvent:context:];
-[PCConnectionManager resumeManagerWithAction:forceGrow:];
-[PCConnectionManager _validateActionForCurrentStyle:];
-[PCConnectionManager _resolveStateWithAction:];
-[PCConnectionManager _currentGrowthAlgorithm];
-[PCConnectionManager _setupTimerForPushWithKeepAliveInterval:];
-[PCConnectionManager _saveWWANKeepAliveInterval];
-[PCConnectionManager _setupTimerForPollForAdjustment:];
-[PCConnectionManager _setupKeepAliveForReconnect];
-[PCConnectionManager _isPushConnected];
-[PCConnectionManager _intervalTimerFired];
-[PCConnectionManager _takePowerAssertionWithTimeout:];
-[PCConnectionManager _hasBudgetRemaining];
-[PCConnectionManager _releasePowerAssertion];
-[PCConnectionManager startManager];
-[PCConnectionManager _delayTimerFired];
-[PCConnectionManager _clearTimersReleasingPowerAssertion:];
-[PCConnectionManager _stringForEvent:];
-[PCConnectionManager _callDelegateWithEventAndContext:];
-[PCConnectionManager _adjustPollTimerIfNecessary];
-[PCConnectionManager logAtLevel:format:arguments:];
-[PCConnectionManager initWithConnectionClass:delegate:serviceIdentifier:];
-[PCConnectionManager setDuetIdentifier:];
-[PCConnectionManager setOnlyAllowedStyle:];
-[PCConnectionManager stopAndResetManager];
-[PCConnectionManager setPollingIntervalOverride:];
-[PCConnectionManager cancelPollingIntervalOverride];
-[PCConnectionManager setEnableNonCellularConnections:];
-[PCConnectionManager disableEarlyFire];
-[PCConnectionManager logAtLevel:format:];
-[PCConnectionManager keepAliveGracePeriod];
-[PCConnectionManager setDelegate:];
-[PCConnectionManager dealloc];
-[PCConnectionManager delegate];
-[PCConnectionManager currentStyle];
-[PCConnectionManager isRunning];
-[PCConnectionManager loggingIdentifier];
-[PCConnectionManager duetIdentifier];
-[PCConnectionManager log:];
-[PCConnectionManager _stringForStyle:];
-[PCConnectionManager pollingInterval];
-[PCConnectionManager interfaceLinkQualityChanged:previousLinkQuality:];
-[PCConnectionManager initWithConnectionClass:delegate:delegateQueue:serviceIdentifier:];
-[PCConnectionManager setDisableEarlyFire:];
-[PCConnectionManager setKeepAliveGracePeriod:];
-[PCConnectionManager setMinimumKeepAliveInterval:];
-[PCConnectionManager setMaximumKeepAliveInterval:];
-[PCConnectionManager stopManager];
-[PCConnectionManager shouldClientScheduleReconnectDueToFailure];
-[PCConnectionManager resumeManagerWithAction:];
-[PCConnectionManager currentKeepAliveInterval];

@end

@interface PCDelegateInfo : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
}

/* instance methods */
-[PCDelegateInfo dealloc];
-[PCDelegateInfo queue];
-[PCDelegateInfo setQueue:];

@end

@interface PCDispatchTimer : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_source>" _timerSource;
    @"NSObject<OS_dispatch_queue>" _queue;
    Q _fireTime;
    @"NSDate" _fireDate;
    @"CUTWeakReference" _target;
    : _selector;
    B _isValid;
}

@property (TB,R,N) isValid;
@property (T@"NSDate",&,N) fireDate;

/* instance methods */
-[PCDispatchTimer initWithQueue:target:selector:fireTime:];
-[PCDispatchTimer _callTarget];
-[PCDispatchTimer invalidate];
-[PCDispatchTimer dealloc];
-[PCDispatchTimer isValid];
-[PCDispatchTimer setFireDate:];
-[PCDispatchTimer start];
-[PCDispatchTimer fireDate];
-[PCDispatchTimer _cleanupTimer];

@end

@interface PCDistributedLock : NSObject <NSLocking> {
    /* instance variables */
    @"NSString" _path;
    i _fd;
}

/* instance methods */
-[PCDistributedLock tryLock];
-[PCDistributedLock _lockBlocking:];
-[PCDistributedLock dealloc];
-[PCDistributedLock lock];
-[PCDistributedLock unlock];
-[PCDistributedLock initWithPath:];
-[PCDistributedLock initWithName:];

@end

@interface PCInterfaceMonitor : NSObject <PCInterfaceUsabilityMonitorDelegate, PCInterfaceMonitorProtocol> {
    /* instance variables */
    @"<PCInterfaceUsabilityMonitorProtocol>" _internal;
    @"NSMapTable" _delegateMap;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) interfaceIdentifier;
@property (Ti,R,N) linkQuality;
@property (TB,R,N) isInterfaceUsable;
@property (TB,R,N) isInterfaceHistoricallyUsable;
@property (TB,R,N) isInternetReachable;
@property (T@"NSString",R,&,N) linkQualityString;
@property (TB,R,N) isPoorLinkQuality;
@property (TB,R,N) isBadLinkQuality;
@property (TB,R,N) isRadioHot;
@property (T^{__CFString=},R,N) currentRAT;
@property (TB,R,N) isLTEWithCDRX;
@property (T^{__CFString=},R,N) wwanInterfaceName;

/* class methods */
+[PCInterfaceMonitor isBadLinkQuality:];
+[PCInterfaceMonitor stringForLinkQuality:];
+[PCInterfaceMonitor isPoorLinkQuality:];
+[PCInterfaceMonitor sharedInstanceForIdentifier:];

/* instance methods */
-[PCInterfaceMonitor isInterfaceUsable];
-[PCInterfaceMonitor linkQualityString];
-[PCInterfaceMonitor isPoorLinkQuality];
-[PCInterfaceMonitor isInterfaceHistoricallyUsable];
-[PCInterfaceMonitor isBadLinkQuality];
-[PCInterfaceMonitor isRadioHot];
-[PCInterfaceMonitor currentRAT];
-[PCInterfaceMonitor isLTEWithCDRX];
-[PCInterfaceMonitor initWithInterfaceIdentifier:];
-[PCInterfaceMonitor dealloc];
-[PCInterfaceMonitor wwanInterfaceName];
-[PCInterfaceMonitor linkQuality];
-[PCInterfaceMonitor interfaceIdentifier];
-[PCInterfaceMonitor isInternetReachable];
-[PCInterfaceMonitor interfaceLinkQualityChanged:previousLinkQuality:];
-[PCInterfaceMonitor interfaceReachabilityChanged:];
-[PCInterfaceMonitor interfaceRadioHotnessChanged:];
-[PCInterfaceMonitor removeDelegate:];
-[PCInterfaceMonitor addDelegate:queue:];

@end

@interface PCInterfaceUsabilityMonitor : NSObject <PCInterfaceUsabilityMonitorProtocol> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _delegateQueue;
    @"NSObject<OS_dispatch_queue>" _ivarQueue;
    q _interfaceIdentifier;
    @"NSString" _interfaceName;
    @"CUTWeakReference" _delegateReference;
    ^v _reachability;
    B _isInternetReachable;
    ^v _dynamicStore;
    ^{__CFRunLoopSource=} _linkQualitySource;
    ^{__CFString=} _lqKey;
    i _linkQuality;
    B _trackUsability;
    Q _thresholdOffTransitionCount;
    d _trackedTimeInterval;
    @"NSMutableArray" _offTransitions;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) interfaceIdentifier;
@property (Ti,R,N) linkQuality;
@property (TB,R,N) isInterfaceUsable;
@property (TB,R,N) isInterfaceHistoricallyUsable;
@property (TB,R,N) isInternetReachable;
@property (T@"NSString",R,&,N) linkQualityString;
@property (TB,R,N) isPoorLinkQuality;
@property (TB,R,N) isBadLinkQuality;
@property (TB,R,N) isRadioHot;
@property (T^{__CFString=},R,N) currentRAT;
@property (TB,R,N) isLTEWithCDRX;
@property (T^{__CFString=},R,N) wwanInterfaceName;
@property (T@"<PCInterfaceUsabilityMonitorDelegate>",N) delegate;

/* class methods */
+[PCInterfaceUsabilityMonitor isBadLinkQuality:];
+[PCInterfaceUsabilityMonitor stringForLinkQuality:];
+[PCInterfaceUsabilityMonitor isPoorLinkQuality:];

/* instance methods */
-[PCInterfaceUsabilityMonitor isInterfaceUsable];
-[PCInterfaceUsabilityMonitor linkQualityString];
-[PCInterfaceUsabilityMonitor isPoorLinkQuality];
-[PCInterfaceUsabilityMonitor isInterfaceHistoricallyUsable];
-[PCInterfaceUsabilityMonitor isBadLinkQuality];
-[PCInterfaceUsabilityMonitor _createLinkQualityMonitorOnIvarQueue];
-[PCInterfaceUsabilityMonitor _createReachabilityMonitorOnIvarQueue];
-[PCInterfaceUsabilityMonitor _unscheduleLinkQualityMonitorOnIvarQueue];
-[PCInterfaceUsabilityMonitor _unscheduleReachabilityMonitorOnIvarQueue];
-[PCInterfaceUsabilityMonitor _flushStaleTransitionsOnIvarQueue];
-[PCInterfaceUsabilityMonitor _isInterfaceUsableOnIvarQueue];
-[PCInterfaceUsabilityMonitor _isInterfaceHistoricallyUsableOnIvarQueue];
-[PCInterfaceUsabilityMonitor _reachabilityCallbackOnIvarQueue:];
-[PCInterfaceUsabilityMonitor _callDelegateOnIvarQueueWithBlock:];
-[PCInterfaceUsabilityMonitor _updateOffTransitionsForLinkQualityChangeOnIvarQueue];
-[PCInterfaceUsabilityMonitor _processLinkQualityUpdateOnIvarQueueWithUpdatedLinkQuality:];
-[PCInterfaceUsabilityMonitor _dynamicStoreCallbackOnIvarQueue:];
-[PCInterfaceUsabilityMonitor _dynamicStoreCallback:];
-[PCInterfaceUsabilityMonitor setTrackedTimeInterval:];
-[PCInterfaceUsabilityMonitor setThresholdOffTransitionCount:];
-[PCInterfaceUsabilityMonitor setTrackUsability:];
-[PCInterfaceUsabilityMonitor isRadioHot];
-[PCInterfaceUsabilityMonitor initWithInterfaceName:interfaceIdentifier:delegateQueue:];
-[PCInterfaceUsabilityMonitor _createReachabilityMonitor];
-[PCInterfaceUsabilityMonitor _reachabilityCallback:];
-[PCInterfaceUsabilityMonitor _createLinkQualityMonitor];
-[PCInterfaceUsabilityMonitor init];
-[PCInterfaceUsabilityMonitor setDelegate:];
-[PCInterfaceUsabilityMonitor dealloc];
-[PCInterfaceUsabilityMonitor delegate];
-[PCInterfaceUsabilityMonitor linkQuality];
-[PCInterfaceUsabilityMonitor interfaceIdentifier];
-[PCInterfaceUsabilityMonitor isInternetReachable];

@end

@interface PCLogging : NSObject

/* class methods */
+[PCLogging logAtLevel:delegate:format:];
+[PCLogging logKeepAliveInterval:forServiceIdentifier:];
+[PCLogging logAtLevel:delegate:format:arguments:];
+[PCLogging _fileNameForIdentifier:];
+[PCLogging _facilityForIdentifier:];
+[PCLogging _formatBlock];
+[PCLogging _configureLogFacilityIfNeeded:];
+[PCLogging _appendString:toFileNamed:];
+[PCLogging getMainBundleId];
+[PCLogging _printLoggingConfig];
+[PCLogging enableFileLogging:];
+[PCLogging initialize];
+[PCLogging logFileDirectory];
+[PCLogging loggingEnabledForLevel:];
+[PCLogging enableConsoleLoggingForLevel:];
+[PCLogging enableLoggingForCustomHandler:];

@end

@interface PCMultiStageGrowthAlgorithm : NSObject <PCGrowthAlgorithm> {
    /* instance variables */
    d _currentKeepAliveInterval;
    d _minimumKeepAliveInterval;
    d _maximumKeepAliveInterval;
    d _lastKeepAliveInterval;
    i _growthStage;
    d _highWatermark;
    d _initialGrowthStageHighWatermark;
    d _initialGrowthStageLastAttempt;
    @"NSDate" _leaveSteadyStateDate;
    @"NSString" _loggingIdentifier;
    @"NSString" _algorithmName;
    Q _countOfGrowthActions;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N,V_loggingIdentifier) loggingIdentifier;
@property (Td,R,N,V_currentKeepAliveInterval) currentKeepAliveInterval;
@property (Td,N,V_minimumKeepAliveInterval) minimumKeepAliveInterval;
@property (Td,N,V_maximumKeepAliveInterval) maximumKeepAliveInterval;
@property (TQ,R,N,V_countOfGrowthActions) countOfGrowthActions;
@property (T@"NSDictionary",R,C,N) cacheInfo;

/* class methods */
+[PCMultiStageGrowthAlgorithm _loadDefaultValue:forKey:];
+[PCMultiStageGrowthAlgorithm _loadDefaults];

/* instance methods */
-[PCMultiStageGrowthAlgorithm _resetAlgorithmToInterval:stage:];
-[PCMultiStageGrowthAlgorithm _resetAlgorithmToInterval:];
-[PCMultiStageGrowthAlgorithm minimumKeepAliveInterval];
-[PCMultiStageGrowthAlgorithm _setCurrentKeepAliveInterval:];
-[PCMultiStageGrowthAlgorithm maximumKeepAliveInterval];
-[PCMultiStageGrowthAlgorithm _stringForStage:];
-[PCMultiStageGrowthAlgorithm _stringForAction:];
-[PCMultiStageGrowthAlgorithm _processInitialGrowthAction:];
-[PCMultiStageGrowthAlgorithm _processRefinedGrowthAction:];
-[PCMultiStageGrowthAlgorithm _processSteadyStateAction:];
-[PCMultiStageGrowthAlgorithm _processBackoffAction:];
-[PCMultiStageGrowthAlgorithm processNextAction:];
-[PCMultiStageGrowthAlgorithm _steadyStateTimeout];
-[PCMultiStageGrowthAlgorithm initWithCacheInfo:loggingIdentifier:algorithmName:];
-[PCMultiStageGrowthAlgorithm useIntervalIfImprovement:];
-[PCMultiStageGrowthAlgorithm countOfGrowthActions];
-[PCMultiStageGrowthAlgorithm cacheInfo];
-[PCMultiStageGrowthAlgorithm dealloc];
-[PCMultiStageGrowthAlgorithm description];
-[PCMultiStageGrowthAlgorithm loggingIdentifier];
-[PCMultiStageGrowthAlgorithm setMinimumKeepAliveInterval:];
-[PCMultiStageGrowthAlgorithm setMaximumKeepAliveInterval:];
-[PCMultiStageGrowthAlgorithm currentKeepAliveInterval];

@end

@interface PCNonCellularUsabilityMonitor : NSObject <PCInterfaceUsabilityMonitorProtocol, PCInterfaceUsabilityMonitorDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _delegateQueue;
    @"NSObject<OS_dispatch_queue>" _ivarQueue;
    @"NSObject<OS_dispatch_queue>" _monitorDelegateQueue;
    @"CUTWeakReference" _delegateReference;
    @"NSString" _demoOverrideInterface;
    i _previousLinkQuality;
    B _trackUsability;
    Q _thresholdOffTransitionCount;
    d _trackedTimeInterval;
    @"NSMutableArray" _interfaceMonitors;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) interfaceIdentifier;
@property (Ti,R,N) linkQuality;
@property (TB,R,N) isInterfaceUsable;
@property (TB,R,N) isInterfaceHistoricallyUsable;
@property (TB,R,N) isInternetReachable;
@property (T@"NSString",R,&,N) linkQualityString;
@property (TB,R,N) isPoorLinkQuality;
@property (TB,R,N) isBadLinkQuality;
@property (TB,R,N) isRadioHot;
@property (T^{__CFString=},R,N) currentRAT;
@property (TB,R,N) isLTEWithCDRX;
@property (T^{__CFString=},R,N) wwanInterfaceName;
@property (T@"<PCInterfaceUsabilityMonitorDelegate>",N) delegate;

/* instance methods */
-[PCNonCellularUsabilityMonitor isInterfaceUsable];
-[PCNonCellularUsabilityMonitor linkQualityString];
-[PCNonCellularUsabilityMonitor isPoorLinkQuality];
-[PCNonCellularUsabilityMonitor isInterfaceHistoricallyUsable];
-[PCNonCellularUsabilityMonitor isBadLinkQuality];
-[PCNonCellularUsabilityMonitor _callDelegateOnIvarQueueWithBlock:];
-[PCNonCellularUsabilityMonitor setTrackedTimeInterval:];
-[PCNonCellularUsabilityMonitor setThresholdOffTransitionCount:];
-[PCNonCellularUsabilityMonitor setTrackUsability:];
-[PCNonCellularUsabilityMonitor isRadioHot];
-[PCNonCellularUsabilityMonitor _addMonitorWithInterfaceName:];
-[PCNonCellularUsabilityMonitor _forwardConfigurationOnIvarQueue];
-[PCNonCellularUsabilityMonitor _linkQualityOnIvarQueue];
-[PCNonCellularUsabilityMonitor initWithDelegateQueue:];
-[PCNonCellularUsabilityMonitor setDelegate:];
-[PCNonCellularUsabilityMonitor dealloc];
-[PCNonCellularUsabilityMonitor delegate];
-[PCNonCellularUsabilityMonitor linkQuality];
-[PCNonCellularUsabilityMonitor interfaceIdentifier];
-[PCNonCellularUsabilityMonitor isInternetReachable];
-[PCNonCellularUsabilityMonitor interfaceLinkQualityChanged:previousLinkQuality:];
-[PCNonCellularUsabilityMonitor interfaceReachabilityChanged:];

@end

@interface PCPersistentIdentifiers : NSObject

/* class methods */
+[PCPersistentIdentifiers processNameAndPidIdentifier];
+[PCPersistentIdentifiers hostUniqueIdentifier];
+[PCPersistentIdentifiers processNamePidAndStringIdentifier:];
+[PCPersistentIdentifiers pidFromMatchingIdentifer:];
+[PCPersistentIdentifiers _processNamePrefix];

@end

@interface PCPersistentInterfaceManager : NSObject <PCInterfaceMonitorDelegate> {
    /* instance variables */
    @"NSRecursiveLock" _lock;
    @"NSMapTable" _delegatesAndQueues;
    ^{__CFSet=} _WiFiAutoAssociationDelegates;
    @"PCSimpleTimer" _WiFiAutoAssociationDisableTimer;
    ^{__CFSet=} _wakeOnWiFiDelegates;
    @"PCSimpleTimer" _wakeOnWiFiDisableTimer;
    ^v _ctServerConnection;
    ^v _interfaceAssertion;
    i _WWANContextIdentifier;
    @"NSString" _WWANInterfaceName;
    B _isWWANInterfaceUp;
    @"NSTimer" _inCallWWANOverrideTimer;
    B _isWWANInterfaceDataActive;
    B _ctIsWWANInHomeCountry;
    B _hasWWANStatusIndicator;
    B _isPowerStateDetectionSupported;
    B _isWWANInterfaceInProlongedHighPowerState;
    B _isWWANInterfaceActivationPermitted;
    d _lastActivationTime;
    i _wwanRSSI;
    B _isInCall;
    B _isWakeOnWiFiSupported;
    B _isWakeOnWiFiEnabled;
    B _shouldOverrideOnCallBehavior;
}

@property (TB,R) isPowerStateDetectionSupported;
@property (TB,R) isWWANInterfaceInProlongedHighPowerState;
@property (TB,R) isInCall;
@property (TB,R) isWWANInterfaceActivationPermitted;
@property (TB,R) areAllNetworkInterfacesDisabled;
@property (TB,R) isWWANInterfaceUp;
@property (TB,R) isWWANInHomeCountry;
@property (TB,R) isWWANBetterThanWiFi;
@property (TB,R) doesWWANInterfaceExist;
@property (T@"NSString",R) WWANInterfaceName;
@property (TB,R) isInternetReachableViaWiFi;
@property (TB,R) isWakeOnWiFiSupported;
@property (TB,R) isInternetReachable;
@property (T@"NSString",R,&,N) currentLinkQualityString;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PCPersistentInterfaceManager sharedInstance];

/* instance methods */
-[PCPersistentInterfaceManager handleMachMessage:];
-[PCPersistentInterfaceManager _createCTConnection];
-[PCPersistentInterfaceManager _updateWWANInterfaceUpStateLocked];
-[PCPersistentInterfaceManager _serverCallbackLocked:info:];
-[PCPersistentInterfaceManager _mainThreadCTConnectionAttempt];
-[PCPersistentInterfaceManager _ctConnectionAttempt];
-[PCPersistentInterfaceManager _updateWWANInterfaceAssertionsLocked];
-[PCPersistentInterfaceManager _updateWWANInterfaceUpState];
-[PCPersistentInterfaceManager _scheduleCalloutsForSelector:];
-[PCPersistentInterfaceManager _updateCTIsWWANInHomeCountry:isWWANInterfaceDataActive:];
-[PCPersistentInterfaceManager _wantsWWANInterfaceAssertion];
-[PCPersistentInterfaceManager _clearInCallWWANOverrideTimerLocked];
-[PCPersistentInterfaceManager _inCallWWANOverrideTimerFired];
-[PCPersistentInterfaceManager _isWWANInHomeCountryLocked];
-[PCPersistentInterfaceManager _isInternetReachableLocked];
-[PCPersistentInterfaceManager _adjustWakeOnWiFi];
-[PCPersistentInterfaceManager _adjustWiFiAutoAssociationLocked];
-[PCPersistentInterfaceManager _adjustWiFiAutoAssociation];
-[PCPersistentInterfaceManager _wantsWakeOnWiFiEnabled];
-[PCPersistentInterfaceManager _adjustWakeOnWiFiLocked];
-[PCPersistentInterfaceManager doesWWANInterfaceExist];
-[PCPersistentInterfaceManager isWWANInterfaceActivationPermitted];
-[PCPersistentInterfaceManager isInCall];
-[PCPersistentInterfaceManager _isWiFiUsable];
-[PCPersistentInterfaceManager _allowBindingToWWAN];
-[PCPersistentInterfaceManager bindCFStream:toWWANInterface:];
-[PCPersistentInterfaceManager urlConnectionBoundToWWANInterface:withRequest:delegate:usesCache:maxContentLength:startImmediately:connectionProperties:];
-[PCPersistentInterfaceManager _serverCallback:info:];
-[PCPersistentInterfaceManager currentLinkQualityString];
-[PCPersistentInterfaceManager _wwanIsPoorLinkQuality];
-[PCPersistentInterfaceManager _wifiIsPoorLinkQuality];
-[PCPersistentInterfaceManager isWWANBetterThanWiFi];
-[PCPersistentInterfaceManager isWWANInterfaceUp];
-[PCPersistentInterfaceManager WWANInterfaceName];
-[PCPersistentInterfaceManager isPowerStateDetectionSupported];
-[PCPersistentInterfaceManager isWWANInterfaceInProlongedHighPowerState];
-[PCPersistentInterfaceManager isWWANInHomeCountry];
-[PCPersistentInterfaceManager isInternetReachableViaWiFi];
-[PCPersistentInterfaceManager isWakeOnWiFiSupported];
-[PCPersistentInterfaceManager areAllNetworkInterfacesDisabled];
-[PCPersistentInterfaceManager cutWiFiManagerDeviceAttached:];
-[PCPersistentInterfaceManager _updateWWANInterfaceAssertions];
-[PCPersistentInterfaceManager enableWiFiAutoAssociation:forDelegate:];
-[PCPersistentInterfaceManager enableWakeOnWiFi:forDelegate:];
-[PCPersistentInterfaceManager bindCFStreamToWWANInterface:];
-[PCPersistentInterfaceManager urlConnectionBoundToWWANInterfaceWithRequest:delegate:usesCache:maxContentLength:startImmediately:connectionProperties:];
-[PCPersistentInterfaceManager init];
-[PCPersistentInterfaceManager dealloc];
-[PCPersistentInterfaceManager isInternetReachable];
-[PCPersistentInterfaceManager interfaceLinkQualityChanged:previousLinkQuality:];
-[PCPersistentInterfaceManager interfaceReachabilityChanged:];
-[PCPersistentInterfaceManager removeDelegate:];
-[PCPersistentInterfaceManager addDelegate:queue:];

@end

@interface PCPersistentTimer : NSObject <PCLoggingDelegate, CUTPowerMonitorDelegate> {
    /* instance variables */
    d _fireTime;
    d _startTime;
    Q _guidancePriority;
    d _minimumEarlyFireProportion;
    B _triggerOnGMTChange;
    B _disableSystemWaking;
    B _userVisible;
    @"NSString" _serviceIdentifier;
    @ _target;
    : _selector;
    @ _userInfo;
    @"PCSimpleTimer" _simpleTimer;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (Td,N,V_minimumEarlyFireProportion) minimumEarlyFireProportion;
@property (TB,N,V_disableSystemWaking) disableSystemWaking;
@property (TB,N,GisUserVisible) userVisible;
@property (Td,R,N) fireTime;
@property (Td,R,N) startTime;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N,V_serviceIdentifier) loggingIdentifier;

/* class methods */
+[PCPersistentTimer _backgroundUpdateQueue];
+[PCPersistentTimer _updateTime:forGuidancePriority:];
+[PCPersistentTimer currentMachTimeInterval];
+[PCPersistentTimer _currentGuidanceTime];
+[PCPersistentTimer lastSystemWakeDate];

/* instance methods */
-[PCPersistentTimer fireTime];
-[PCPersistentTimer interfaceManagerInternetReachabilityChanged:];
-[PCPersistentTimer interfaceManagerWWANInterfaceChangedPowerState:];
-[PCPersistentTimer interfaceManagerWWANInterfaceStatusChanged:];
-[PCPersistentTimer _initWithAbsoluteTime:serviceIdentifier:guidancePriority:target:selector:userInfo:triggerOnGMTChange:];
-[PCPersistentTimer _updateTimers];
-[PCPersistentTimer scheduleInRunLoop:inMode:];
-[PCPersistentTimer _fireTimerFired];
-[PCPersistentTimer firingIsImminent];
-[PCPersistentTimer _nextForcedAlignmentAbsoluteTime];
-[PCPersistentTimer _earlyFireTime];
-[PCPersistentTimer cutPowerMonitorBatteryConnectedStateDidChange:];
-[PCPersistentTimer initWithTimeInterval:serviceIdentifier:guidancePriority:target:selector:userInfo:];
-[PCPersistentTimer isUserVisible];
-[PCPersistentTimer minimumEarlyFireProportion];
-[PCPersistentTimer disableSystemWaking];
-[PCPersistentTimer invalidate];
-[PCPersistentTimer dealloc];
-[PCPersistentTimer debugDescription];
-[PCPersistentTimer isValid];
-[PCPersistentTimer userInfo];
-[PCPersistentTimer startTime];
-[PCPersistentTimer setDisableSystemWaking:];
-[PCPersistentTimer setUserVisible:];
-[PCPersistentTimer loggingIdentifier];
-[PCPersistentTimer initWithTimeInterval:serviceIdentifier:target:selector:userInfo:];
-[PCPersistentTimer scheduleInRunLoop:];
-[PCPersistentTimer initWithFireDate:serviceIdentifier:target:selector:userInfo:];
-[PCPersistentTimer setMinimumEarlyFireProportion:];
-[PCPersistentTimer scheduleInQueue:];

@end

@interface PCScheduleSystemWakeOperation : NSOperation {
    /* instance variables */
    B _scheduleOrCancel;
    B _userVisible;
    @"NSDate" _wakeDate;
    d _acceptableDelay;
    @"NSString" _serviceIdentifier;
    ^v _unqiueIdentifier;
}

/* instance methods */
-[PCScheduleSystemWakeOperation initForScheduledWake:wakeDate:acceptableDelay:userVisible:serviceIdentifier:uniqueIdentifier:];
-[PCScheduleSystemWakeOperation dealloc];
-[PCScheduleSystemWakeOperation main];

@end

@interface PCSimpleTimer : NSObject <PCLoggingDelegate> {
    /* instance variables */
    d _fireTime;
    d _startTime;
    d _lastUpdateTime;
    d _earlyFireDelta;
    B _triggerOnGMTChange;
    B _disableSystemWaking;
    @"NSDate" _scheduledWakeDate;
    @"NSString" _serviceIdentifier;
    @ _target;
    : _selector;
    @ _userInfo;
    B _userVisible;
    @"PCDispatchTimer" _preventSleepTimer;
    @"PCDispatchTimer" _fireTimer;
    B _sleepIsImminent;
    I _powerAssertionID;
    @ _timeChangeSource;
    @"NSRunLoop" _timerRunLoop;
    @"NSString" _timerMode;
    i _significantTimeChangeToken;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (TB,N,V_disableSystemWaking) disableSystemWaking;
@property (TB,N,GisUserVisible) userVisible;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N,V_serviceIdentifier) loggingIdentifier;

/* class methods */
+[PCSimpleTimer currentMachTimeInterval];
+[PCSimpleTimer lastSystemWakeDate];

/* instance methods */
-[PCSimpleTimer _updateTimers];
-[PCSimpleTimer scheduleInRunLoop:inMode:];
-[PCSimpleTimer _fireTimerFired];
-[PCSimpleTimer initWithAbsoluteTime:serviceIdentifier:target:selector:userInfo:triggerOnGMTChange:];
-[PCSimpleTimer firingIsImminent];
-[PCSimpleTimer updateFireTime:triggerOnGMTChange:];
-[PCSimpleTimer isUserVisible];
-[PCSimpleTimer disableSystemWaking];
-[PCSimpleTimer _preventSleepFired];
-[PCSimpleTimer _setPowerMonitoringEnabled:];
-[PCSimpleTimer _setSignificantTimeChangeMonitoringEnabled:];
-[PCSimpleTimer _significantTimeChange];
-[PCSimpleTimer _getTimerRunLoop];
-[PCSimpleTimer _getTimerMode];
-[PCSimpleTimer _performBlockOnQueue:];
-[PCSimpleTimer _powerNotificationSleepIsNotImminent];
-[PCSimpleTimer _powerNotificationSleepIsImminent];
-[PCSimpleTimer invalidate];
-[PCSimpleTimer dealloc];
-[PCSimpleTimer debugDescription];
-[PCSimpleTimer isValid];
-[PCSimpleTimer userInfo];
-[PCSimpleTimer setDisableSystemWaking:];
-[PCSimpleTimer setUserVisible:];
-[PCSimpleTimer loggingIdentifier];
-[PCSimpleTimer _scheduleTimer];
-[PCSimpleTimer initWithTimeInterval:serviceIdentifier:target:selector:userInfo:];
-[PCSimpleTimer scheduleInRunLoop:];
-[PCSimpleTimer initWithFireDate:serviceIdentifier:target:selector:userInfo:];
-[PCSimpleTimer scheduleInQueue:];

@end

@interface PCSystemWakeManager : NSObject

/* class methods */
+[PCSystemWakeManager scheduleWake:wakeDate:acceptableDelay:userVisible:serviceIdentifier:uniqueIdentifier:];

@end

@interface PCWWANUsabilityMonitor : NSObject <PCInterfaceUsabilityMonitorProtocol, PCInterfaceUsabilityMonitorDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _delegateQueue;
    @"NSObject<OS_dispatch_queue>" _ivarQueue;
    @"NSObject<OS_dispatch_queue>" _monitorDelegateQueue;
    @"CUTWeakReference" _delegateReference;
    B _isInCall;
    B _isInHighPowerState;
    B _trackUsability;
    Q _thresholdOffTransitionCount;
    d _trackedTimeInterval;
    @"NSString" _interfaceName;
    @"PCInterfaceUsabilityMonitor" _interfaceMonitor;
    ^{__CFString=} _currentRAT;
    i _powerlogCDRXToken;
    ^{__CTServerConnection=} _telephonyServer;
    i _wwanContextID;
    @"NSObject<OS_dispatch_queue>" _ctServerQueue;
}

@property (T^{__CFString=},R,N,V_currentRAT) currentRAT;
@property (TB,R,N) isLTEWithCDRX;
@property (T^{__CFString=},R,N) wwanInterfaceName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) interfaceIdentifier;
@property (Ti,R,N) linkQuality;
@property (TB,R,N) isInterfaceUsable;
@property (TB,R,N) isInterfaceHistoricallyUsable;
@property (TB,R,N) isInternetReachable;
@property (T@"NSString",R,&,N) linkQualityString;
@property (TB,R,N) isPoorLinkQuality;
@property (TB,R,N) isBadLinkQuality;
@property (TB,R,N) isRadioHot;
@property (T@"<PCInterfaceUsabilityMonitorDelegate>",N) delegate;

/* instance methods */
-[PCWWANUsabilityMonitor isInterfaceUsable];
-[PCWWANUsabilityMonitor linkQualityString];
-[PCWWANUsabilityMonitor isPoorLinkQuality];
-[PCWWANUsabilityMonitor isInterfaceHistoricallyUsable];
-[PCWWANUsabilityMonitor isBadLinkQuality];
-[PCWWANUsabilityMonitor _callDelegateOnIvarQueueWithBlock:];
-[PCWWANUsabilityMonitor setTrackedTimeInterval:];
-[PCWWANUsabilityMonitor setThresholdOffTransitionCount:];
-[PCWWANUsabilityMonitor setTrackUsability:];
-[PCWWANUsabilityMonitor isRadioHot];
-[PCWWANUsabilityMonitor currentRAT];
-[PCWWANUsabilityMonitor isLTEWithCDRX];
-[PCWWANUsabilityMonitor _forwardConfigurationOnIvarQueue];
-[PCWWANUsabilityMonitor initWithDelegateQueue:];
-[PCWWANUsabilityMonitor _setupWWANMonitor];
-[PCWWANUsabilityMonitor _adjustInterfaceNameForWWANContextID:];
-[PCWWANUsabilityMonitor setDelegate:];
-[PCWWANUsabilityMonitor dealloc];
-[PCWWANUsabilityMonitor delegate];
-[PCWWANUsabilityMonitor wwanInterfaceName];
-[PCWWANUsabilityMonitor _handleTelephonyNotificationWithName:userInfo:];
-[PCWWANUsabilityMonitor linkQuality];
-[PCWWANUsabilityMonitor interfaceIdentifier];
-[PCWWANUsabilityMonitor isInternetReachable];
-[PCWWANUsabilityMonitor interfaceLinkQualityChanged:previousLinkQuality:];
-[PCWWANUsabilityMonitor interfaceReachabilityChanged:];

@end

