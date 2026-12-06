@protocol ATXActivitySuggestionClientObserver <NSObject>

@required

@optional

/* optional instance methods */
-[ATXActivitySuggestionClientObserver activitySuggestionClient:didSuggestTriggersForConfiguredActivity:];
-[ATXActivitySuggestionClientObserver activitySuggestionClient:didSuggestActivity:];
-[ATXActivitySuggestionClientObserver activitySuggestionClient:didSuggestSettingUpActivity:];
-[ATXActivitySuggestionClientObserver activitySuggestionClient:didSuggestConfiguredActivity:];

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

@protocol DNDSettingsUpdateListener <NSObject>

@required

@optional

/* optional instance methods */
-[DNDSettingsUpdateListener settingsService:didReceiveUpdatedBehaviorSettings:];
-[DNDSettingsUpdateListener settingsService:didReceiveUpdatedPhoneCallBypassSettings:];
-[DNDSettingsUpdateListener settingsService:didReceiveUpdatedScheduleSettings:];

@end

@protocol DNDStateUpdateListener <NSObject>

@required

/* required instance methods */
-[DNDStateUpdateListener stateService:didReceiveDoNotDisturbStateUpdate:];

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

@protocol UNUserNotificationCenterDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UNUserNotificationCenterDelegate userNotificationCenter:didReceiveNotificationResponse:withCompletionHandler:];
-[UNUserNotificationCenterDelegate userNotificationCenter:willPresentNotification:withCompletionHandler:];
-[UNUserNotificationCenterDelegate userNotificationCenter:openSettingsForNotification:];

@end

@interface DNDAWDMetricsService : NSObject <DNDStateUpdateListener> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"DNDStateService" _notificationsStateService;
    @"DNDState" _currentState;
    Q _lockState;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDAWDMetricsService stateService:didReceiveDoNotDisturbStateUpdate:];
-[DNDAWDMetricsService _queue_postAWDMetric];
-[DNDAWDMetricsService _queue_currentAWDMetricState];
-[DNDAWDMetricsService resume];
-[DNDAWDMetricsService initWithClientIdentifier:];
-[DNDAWDMetricsService handleTransitionToUILocked:];

@end

@interface DNDLifetimeDetails : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _name;
    @"NSString" _metadata;
}

@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_name) name;
@property (T@"NSString",R,C,N,V_metadata) metadata;

/* class methods */
+[DNDLifetimeDetails lifetimeDetailsForEvent:relativeToDate:];
+[DNDLifetimeDetails lifetimeDetailsForOneHour];
+[DNDLifetimeDetails lifetimeDetailsForPlaceInference:];
+[DNDLifetimeDetails lifetimeDetailsUntilEvening];
+[DNDLifetimeDetails lifetimeDetailsUntilMorning];

/* instance methods */
-[DNDLifetimeDetails description];
-[DNDLifetimeDetails name];
-[DNDLifetimeDetails hash];
-[DNDLifetimeDetails metadata];
-[DNDLifetimeDetails isEqual:];
-[DNDLifetimeDetails copyWithZone:];
-[DNDLifetimeDetails identifier];
-[DNDLifetimeDetails initWithIdentifier:name:metadata:];

@end

@interface DNDLifetimeDetailsProvider : NSObject <CLLocationManagerDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _eventStoreQueue;
    @"NSObject<OS_dispatch_queue>" _calloutQueue;
    B _monitoringLifetimes;
    @"NSTimer" _refreshTimer;
    @"CLLocationManager" _locationManager;
    @"_CLPlaceInference" _currentPlaceInference;
    @"EKEventStore" _eventStore;
    @"EKCalendarVisibilityManager" _calendarVisibilityManager;
    @"EKEvent" _relevantEvent;
    @"NSArray" _availableLifetimeDetails;
    @"<DNDLifetimeDetailsProviderDelegate>" _delegate;
}

@property (T@"NSArray",R,C,N,V_availableLifetimeDetails) availableLifetimeDetails;
@property (T@"<DNDLifetimeDetailsProviderDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DNDLifetimeDetailsProvider setDelegate:];
-[DNDLifetimeDetailsProvider delegate];
-[DNDLifetimeDetailsProvider init];
-[DNDLifetimeDetailsProvider dealloc];
-[DNDLifetimeDetailsProvider _eventStoreQueue_eventForCalendarEventLifetime:];
-[DNDLifetimeDetailsProvider _eventStoreQueue_requestRelevantEvent];
-[DNDLifetimeDetailsProvider _lifetimeDetailsUntilEveningOrMorningForDate:];
-[DNDLifetimeDetailsProvider _nextRefreshTimerFireDate];
-[DNDLifetimeDetailsProvider _queue_gotPlaceInferences:];
-[DNDLifetimeDetailsProvider _queue_rebuildAvailableLifetimeDetails];
-[DNDLifetimeDetailsProvider _queue_requestLifetimeDetails];
-[DNDLifetimeDetailsProvider _queue_resetLifetimeDetails];
-[DNDLifetimeDetailsProvider _queue_scheduleRefreshTimerIfNeeded];
-[DNDLifetimeDetailsProvider _requestRelevantLocationMetadata];
-[DNDLifetimeDetailsProvider _scheduleRefreshTimerIfNeeded];
-[DNDLifetimeDetailsProvider _systemTimeChanged];
-[DNDLifetimeDetailsProvider availableLifetimeDetails];
-[DNDLifetimeDetailsProvider lifetimeDetailsForAssertionDetails:error:];
-[DNDLifetimeDetailsProvider lifetimeDetailsWithMetadataForAssertionDetails:completionHandler:];
-[DNDLifetimeDetailsProvider lifetimeForLifetimeDetails:error:];
-[DNDLifetimeDetailsProvider requestLifetimeDetails];
-[DNDLifetimeDetailsProvider resetLifetimeDetails];
-[DNDLifetimeDetailsProvider startUpdatingLifetimeDetailMetadata];
-[DNDLifetimeDetailsProvider startUpdatingLifetimeDetails];
-[DNDLifetimeDetailsProvider stopUpdatingLifetimeDetailMetadata];
-[DNDLifetimeDetailsProvider stopUpdatingLifetimeDetails];

@end

@interface DNDNotificationsService : NSObject <DNDStateUpdateListener, DNDSettingsUpdateListener, UNUserNotificationCenterDelegate, ATXActivitySuggestionClientObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"DNDModeAssertionService" _notificationsAssertionService;
    @"DNDStateService" _notificationsStateService;
    @"DNDSettingsService" _notificationsSettingsService;
    @"DNDModeConfigurationService" _notificationsModeConfigurationService;
    B _doNotDisturbActive;
    B _basicActive;
    B _sleepActive;
    B _windDownActive;
    B _clockBedtimeActive;
    B _settingsBedtimeActive;
    B _drivingActive;
    B _workoutActive;
    @"NSDate" _transitionDate;
    Q _transitionLifetimeType;
    @"DNDState" _currentState;
    @"DNDBehaviorSettings" _currentBehaviorSettings;
    @"UNUserNotificationCenter" _notificationsCenter;
    @"ATXActivitySuggestionClient" _activitySuggestionClient;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[DNDNotificationsService initialize];

/* instance methods */
-[DNDNotificationsService userNotificationCenter:didReceiveNotificationResponse:withCompletionHandler:];
-[DNDNotificationsService stateService:didReceiveDoNotDisturbStateUpdate:];
-[DNDNotificationsService _modeConfigurationForIdentifier:];
-[DNDNotificationsService _modeForIdentifier:];
-[DNDNotificationsService activitySuggestionClient:didSuggestTriggersForConfiguredActivity:];
-[DNDNotificationsService resume];
-[DNDNotificationsService activitySuggestionClient:didSuggestSettingUpActivity:];
-[DNDNotificationsService initWithClientIdentifier:];
-[DNDNotificationsService settingsService:didReceiveUpdatedBehaviorSettings:];
-[DNDNotificationsService _setModeConfiguration:];

@end

@interface DNDToggleManager : NSObject {
    /* instance variables */
    @"DNDModeAssertionService" _modeAssertionService;
    @"DNDStateService" _stateService;
    @"NSString" _toggleAssertionIdentifier;
}

@property (T@"NSString",C,N,V_toggleAssertionIdentifier) toggleAssertionIdentifier;

/* class methods */
+[DNDToggleManager initialize];
+[DNDToggleManager managerForClientIdentifier:];

/* instance methods */
-[DNDToggleManager toggleToTargetState:error:];
-[DNDToggleManager _toggleDNDOffReturningError:];
-[DNDToggleManager _toggleDNDOnReturningError:];
-[DNDToggleManager initWithModeAssertionService:stateService:];
-[DNDToggleManager setToggleAssertionIdentifier:];
-[DNDToggleManager toggleAssertionIdentifier];

@end

@interface NSBundle (DoNotDisturbKit)

/* class methods */
+[NSBundle  dndk_localizationBundle];

@end

