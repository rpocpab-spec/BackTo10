@protocol ANAccountNotifierDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[ANAccountNotifierDelegate accountNotifier:didActivateNotification:];
-[ANAccountNotifierDelegate accountNotifier:didDismissNotification:];
-[ANAccountNotifierDelegate accountNotifier:didClearNotification:];

@end

@protocol APSConnectionDelegate <NSObject>

@required

/* required instance methods */
-[APSConnectionDelegate connection:didReceivePublicToken:];

@optional

/* optional instance methods */
-[APSConnectionDelegate connection:didReceiveToken:forTopic:identifier:];
-[APSConnectionDelegate connection:didReceiveIncomingMessage:];
-[APSConnectionDelegate connection:didReceiveMessageForTopic:userInfo:];
-[APSConnectionDelegate connection:didSendOutgoingMessage:];
-[APSConnectionDelegate connection:didFailToSendOutgoingMessage:error:];
-[APSConnectionDelegate connection:didChangeConnectedStatus:];
-[APSConnectionDelegate connectionDidReconnect:];

@end

@protocol FAFamilyNotificationDelegate <NSObject>

@required

/* required instance methods */
-[FAFamilyNotificationDelegate didActivateFamilyNotification:];
-[FAFamilyNotificationDelegate didDismissFamilyNotification:];
-[FAFamilyNotificationDelegate didClearFamilyNotification:];

@optional

@end

@protocol INDaemonProtocol <NSObject>

@required

/* required instance methods */
-[INDaemonProtocol registerAccountWithID:foriCloudNotificationsWithReason:completion:];
-[INDaemonProtocol unregisterAccountWithID:fromiCloudNotificationsWithCompletion:];
-[INDaemonProtocol clearAllRegistrationDigestsWithCompletion:];
-[INDaemonProtocol diagnosticReportWithCompletion:];
-[INDaemonProtocol iCloudServerOfferForAccountWithID:options:completion:];
-[INDaemonProtocol updateOfferForAccountWithID:offerId:buttonId:completion:];

@optional

@end

@protocol INPushNotificationHandling <NSObject>

@required

/* required instance methods */
-[INPushNotificationHandling handleIncomingPushNotification:];

@optional

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* required instance methods */
-[NSObject isEqual:];
-[NSObject class];
-[NSObject self];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isProxy];
-[NSObject isKindOfClass:];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject respondsToSelector:];
-[NSObject retain];
-[NSObject release];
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

@protocol NSXPCListenerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSXPCListenerDelegate listener:shouldAcceptNewConnection:];

@end

@interface INAbsintheSigner : NSObject {
    /* instance variables */
    @"AASigningSession" _signingSession;
    @"NSDate" _signingSessionCreationDate;
}

/* class methods */
+[INAbsintheSigner sharedSigner];

/* instance methods */
-[INAbsintheSigner signatureForData:];
-[INAbsintheSigner _signingSession];
-[INAbsintheSigner _didSigningSessionExpire];

@end

@interface INAccountEventDetailsRequest : AARequest {
    /* instance variables */
    @"ACAccount" _account;
    @"APSMessage" _pushMessage;
    @"NSData" _pushToken;
}

@property (T@"NSData",C,N,V_pushToken) pushToken;

/* class methods */
+[INAccountEventDetailsRequest responseClass];

/* instance methods */
-[INAccountEventDetailsRequest initWithAccount:pushMessage:];
-[INAccountEventDetailsRequest urlString];
-[INAccountEventDetailsRequest urlRequest];
-[INAccountEventDetailsRequest pushToken];
-[INAccountEventDetailsRequest setPushToken:];

@end

@interface INAccountEventDetailsResponse : AAResponse {
    /* instance variables */
    @"NSDictionary" _responseParameters;
    @"NSDictionary" _alertParameters;
    @"NSData" _responseData;
}

@property (TB,R,N) showAlert;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) message;
@property (T@"NSString",R,N) defaultButtonTitle;
@property (T@"NSString",R,N) alternateButtonTitle;
@property (T@"NSURL",R,N) defaultButtonURL;
@property (T@"NSURL",R,N) alternateButtonURL;

/* instance methods */
-[INAccountEventDetailsResponse initWithHTTPResponse:data:];
-[INAccountEventDetailsResponse showAlert];
-[INAccountEventDetailsResponse title];
-[INAccountEventDetailsResponse message];
-[INAccountEventDetailsResponse defaultButtonTitle];
-[INAccountEventDetailsResponse alternateButtonTitle];
-[INAccountEventDetailsResponse defaultButtonURL];
-[INAccountEventDetailsResponse alternateButtonURL];
-[INAccountEventDetailsResponse _parseURLFromAlertParameterWithName:];

@end

@interface INAccountEventPushHandler : NSObject <ANAccountNotifierDelegate, INPushNotificationHandling> {
    /* instance variables */
    @"ACAccountStore" _accountStore;
    @"ACAccountType" _iCloudAccountType;
    @"NSOperationQueue" _networkingQueue;
    @"ANAccountNotifier" _accountNotifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[INAccountEventPushHandler initWithAccountStore:];
-[INAccountEventPushHandler handleIncomingPushNotification:];
-[INAccountEventPushHandler _requestEventDetailsForPushMessage:withEventID:recipientDSID:];
-[INAccountEventPushHandler _handleEventDetailsResponse:forEventID:accountID:pushMessage:];
-[INAccountEventPushHandler _dismissNotificationsForPushEventWithID:];
-[INAccountEventPushHandler accountNotifier:didActivateNotification:];
-[INAccountEventPushHandler accountNotifier:didClearNotification:];
-[INAccountEventPushHandler accountNotifier:didDismissNotification:];
-[INAccountEventPushHandler _sendAcknowledgementForNotification:];
-[INAccountEventPushHandler _iCloudAccountType];

@end

@interface INAcknowledgeAccountAlertRequest : AARequest {
    /* instance variables */
    @"ACAccount" _account;
    @"ACAccountStore" _accountStore;
    @"NSDictionary" _pushMessageInfo;
    @"NSData" _pushToken;
}

@property (T@"NSDictionary",C,N,V_pushMessageInfo) pushMessageInfo;
@property (T@"NSData",C,N,V_pushToken) pushToken;

/* instance methods */
-[INAcknowledgeAccountAlertRequest initWithAccount:store:];
-[INAcknowledgeAccountAlertRequest urlString];
-[INAcknowledgeAccountAlertRequest urlRequest];
-[INAcknowledgeAccountAlertRequest pushMessageInfo];
-[INAcknowledgeAccountAlertRequest setPushMessageInfo:];
-[INAcknowledgeAccountAlertRequest pushToken];
-[INAcknowledgeAccountAlertRequest setPushToken:];

@end

@interface INActivity : NSObject {
    /* instance variables */
    @ _target;
    : _action;
    @"NSObject<OS_xpc_object>" _xpcActivity;
    @"NSObject<OS_dispatch_queue>" _activityQueue;
    r* _activityID;
    @"NSString" _activityNextFireDateKey;
}

@property (Tr*,N,V_activityID) activityID;
@property (T@"NSString",C,N,V_activityNextFireDateKey) activityNextFireDateKey;

/* instance methods */
-[INActivity initWithTarget:action:];
-[INActivity checkIn];
-[INActivity stop];
-[INActivity ensureNextActivityWillOccurBeforeDate:];
-[INActivity _configureXPCActivityWithCriteria:];
-[INActivity _scheduleNextFireForDate:];
-[INActivity activityID];
-[INActivity setActivityID:];
-[INActivity activityNextFireDateKey];
-[INActivity setActivityNextFireDateKey:];

@end

@interface INBroadcaster : NSObject

/* class methods */
+[INBroadcaster broadcastFamilyDidChangeNotification];

@end

@interface INChildTransferRequestPushHandler : INFamilyEventPushHandler

/* instance methods */
-[INChildTransferRequestPushHandler isEventDetailsResponseValid:];
-[INChildTransferRequestPushHandler createUserNotificationActivationURLForPushEventWithDetails:];

@end

@interface INDaemon : NSObject <APSConnectionDelegate, FAFamilyNotificationDelegate, INDaemonProtocol, NSXPCListenerDelegate> {
    /* instance variables */
    B _isRunning;
    @"NSXPCListener" _listener;
    @"NSMutableArray" _clientConnections;
    @"ACAccountStore" _accountStore;
    B _isFirstLaunchAfterBoot;
    B _hasCheckedForFirstLaunch;
    @"INRegistrationDigestCache" _registrationDigestCache;
    @"INActivity" _hearbeatActivity;
    @"NSString" _activeAPSEnvironment;
    @"INRegistrar" _registrar;
    @"APSConnection" _apsConnection;
    @"FAFamilyNotifier" _familyNotifier;
    @"NSDictionary" _familyPushNotificationHandlersByEventType;
    @"INAccountEventPushHandler" _accountEventPushNotificationHandler;
    B _reconsideringOffers;
    @"INActivity" _freshmintActivity;
    @ _freshmintObserverObject;
}

@property (T@"FAFamilyNotifier",R,N,V_familyNotifier) familyNotifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[INDaemon sharedInstance];

/* instance methods */
-[INDaemon init];
-[INDaemon _loadPushNotificationHandlers];
-[INDaemon dealloc];
-[INDaemon start];
-[INDaemon _configureXPCEventStreamHandler];
-[INDaemon pushToken];
-[INDaemon listener:shouldAcceptNewConnection:];
-[INDaemon registerAccountWithID:foriCloudNotificationsWithReason:completion:];
-[INDaemon _registerForPushNotificationsWithAccount:reason:completion:];
-[INDaemon _planForRegistrationTTL:account:];
-[INDaemon _ensureDesiredAPSEnvironmentIsInUse];
-[INDaemon unregisterAccountWithID:fromiCloudNotificationsWithCompletion:];
-[INDaemon _unregisterAccount:fromiCloudNotificationsWithCompletion:];
-[INDaemon _cleanUpIfNoAccountsAreLeftOtherThanAccount:];
-[INDaemon clearAllRegistrationDigestsWithCompletion:];
-[INDaemon connection:didReceivePublicToken:];
-[INDaemon connection:didReceiveIncomingMessage:];
-[INDaemon _enablePushTopics];
-[INDaemon _disablePushTopics];
-[INDaemon _performFreshmintRefresh];
-[INDaemon _ensureFreshmintActivityValidity];
-[INDaemon _performHeartbeatRegistration];
-[INDaemon _handleDeviceNameChangeEvent];
-[INDaemon _handleDeviceDidPairEvent];
-[INDaemon _validateEnabledTopics];
-[INDaemon _validateRegistrationStateIfFirstLaunch];
-[INDaemon _isFirstLaunchAfterBoot];
-[INDaemon _registrationDigestCacheDidBecomeAvailable:];
-[INDaemon didActivateFamilyNotification:];
-[INDaemon didClearFamilyNotification:];
-[INDaemon didDismissFamilyNotification:];
-[INDaemon diagnosticReportWithCompletion:];
-[INDaemon updateOfferForAccountWithID:offerId:buttonId:completion:];
-[INDaemon iCloudServerOfferForAccountWithID:options:completion:];
-[INDaemon _icqReconsiderOffers];
-[INDaemon _icqReconsiderOffersWithCompletion:];
-[INDaemon _icqUpdateOfferForButtonId:];
-[INDaemon _handlePhotosiCPLStateChangedEvent];
-[INDaemon _handlePhotosOptimizeStateChangedEvent];
-[INDaemon _handleVFSVeryLowDisk];
-[INDaemon _handleVFSLowDisk];
-[INDaemon _handleVFSNearLowDisk];
-[INDaemon _handleVFSDesiredDisk];
-[INDaemon _handleSimulateVFSAlmostFullEvent];
-[INDaemon _handleSimulateVFSNotFullEvent];
-[INDaemon familyNotifier];

@end

@interface INFamilyAddPushHandler : INFamilyEventPushHandler

/* instance methods */
-[INFamilyAddPushHandler ignoresPushEventsForSecondaryAccounts];

@end

@interface INFamilyEventPushHandler : NSObject <INPushNotificationHandling> {
    /* instance variables */
    @"ACAccountStore" _accountStore;
    @"NSOperationQueue" _networkingQueue;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[INFamilyEventPushHandler initWithAccountStore:];
-[INFamilyEventPushHandler handleIncomingPushNotification:];
-[INFamilyEventPushHandler _handleEventDetailsResponse:forAccount:];
-[INFamilyEventPushHandler ignoresPushEventsForSecondaryAccounts];
-[INFamilyEventPushHandler createUserNotificationActivationURLForPushEventWithDetails:];
-[INFamilyEventPushHandler isEventDetailsResponseValid:];
-[INFamilyEventPushHandler _createUniqueNotificationID];

@end

@interface INFamilyInvitePushHandler : INFamilyEventPushHandler

/* instance methods */
-[INFamilyInvitePushHandler isEventDetailsResponseValid:];
-[INFamilyInvitePushHandler createUserNotificationActivationURLForPushEventWithDetails:];

@end

@interface INFamilyPushDetailsRequest : AAFamilyRequest {
    /* instance variables */
    @"APSMessage" _pushMessage;
}

@property (T@"APSMessage",&,N,V_pushMessage) pushMessage;

/* class methods */
+[INFamilyPushDetailsRequest responseClass];

/* instance methods */
-[INFamilyPushDetailsRequest urlString];
-[INFamilyPushDetailsRequest urlRequest];
-[INFamilyPushDetailsRequest pushMessage];
-[INFamilyPushDetailsRequest setPushMessage:];

@end

@interface INFamilyPushDetailsResponse : AAResponse {
    /* instance variables */
    @"NSDictionary" _responseParameters;
    @"NSData" _responseData;
}

@property (TB,R,N) showMessage;
@property (T@"NSString",R,N) message;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) inviteCode;
@property (T@"NSString",R,N) organizerFirstName;
@property (T@"NSString",R,N) organizerLastName;
@property (T@"NSString",R,N) organizerEmail;
@property (T@"NSString",R,N) childFirstName;
@property (T@"NSString",R,N) childLastName;

/* instance methods */
-[INFamilyPushDetailsResponse initWithHTTPResponse:data:];
-[INFamilyPushDetailsResponse showMessage];
-[INFamilyPushDetailsResponse title];
-[INFamilyPushDetailsResponse message];
-[INFamilyPushDetailsResponse inviteCode];
-[INFamilyPushDetailsResponse organizerFirstName];
-[INFamilyPushDetailsResponse organizerLastName];
-[INFamilyPushDetailsResponse childFirstName];
-[INFamilyPushDetailsResponse childLastName];
-[INFamilyPushDetailsResponse organizerEmail];
-[INFamilyPushDetailsResponse description];

@end

@interface INRegistrar : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _inflightRegistrationRequestsByAccountID;
    @"NSMutableArray" _unregisteredAccountIDs;
    @"NSLock" _inflightRegistrationLock;
    @"NSLock" _unregisteredAcountsLock;
    @"INRegistrationDigestCache" _registrationDigestCache;
}

/* instance methods */
-[INRegistrar init];
-[INRegistrar registerForPushNotificationsWithAccount:pushToken:reason:completion:];
-[INRegistrar _handleRegistrationResponse:forRequest:digest:account:completion:];
-[INRegistrar unregisterFromPushNotificationsForAccount:pushToken:completion:];
-[INRegistrar _handleUnregistrationResponse:account:completion:];

@end

@interface INRegistrationDigest : NSObject {
    /* instance variables */
    @"NSData" _hashData;
}

/* instance methods */
-[INRegistrationDigest initWithRegistrationRequest:];
-[INRegistrationDigest initWithData:];
-[INRegistrationDigest data];
-[INRegistrationDigest isEqual:];
-[INRegistrationDigest hash];

@end

@interface INRegistrationDigestCache : NSObject {
    /* instance variables */
    i _unlockNotifyToken;
    @"NSObject<OS_dispatch_queue>" _keychainQueue;
}

/* class methods */
+[INRegistrationDigestCache isAvailable];
+[INRegistrationDigestCache sharedInstance];

/* instance methods */
-[INRegistrationDigestCache init];
-[INRegistrationDigestCache dealloc];
-[INRegistrationDigestCache registrationDigestForAccount:withError:];
-[INRegistrationDigestCache removeRegistrationDigestForAccount:withError:];
-[INRegistrationDigestCache updateRegistrationDigest:forAccount:withError:];

@end

@interface INRegistrationRequest : INRequest {
    /* instance variables */
    Q _registrationReason;
}

@property (TQ,N,V_registrationReason) registrationReason;

/* class methods */
+[INRegistrationRequest responseClass];
+[INRegistrationRequest bodyParameterValueForRegistrationReason:];

/* instance methods */
-[INRegistrationRequest urlString];
-[INRegistrationRequest addBodyParameters:];
-[INRegistrationRequest registrationReason];
-[INRegistrationRequest setRegistrationReason:];

@end

@interface INRegistrationResponse : AAResponse {
    /* instance variables */
    B _isResponseEmpty;
}

@property (TB,R,N,V_isResponseEmpty) isResponseEmpty;
@property (TQ,R,N) timeToLive;

/* instance methods */
-[INRegistrationResponse initWithHTTPResponse:data:];
-[INRegistrationResponse timeToLive];
-[INRegistrationResponse isResponseEmpty];

@end

@interface INRequest : AARequest {
    /* instance variables */
    @"ACAccount" _account;
    @"NSData" _pushToken;
    @"NSDictionary" _parameters;
    @"AADeviceInfo" _deviceInfoProvider;
}

@property (T@"AADeviceInfo",R,N) deviceInfoProvider;
@property (T@"ACAccount",R,N,V_account) account;
@property (T@"NSDictionary",R,N) parameters;

/* instance methods */
-[INRequest initWithAccount:pushToken:];
-[INRequest _basicBodyParameters];
-[INRequest deviceInfoProvider];
-[INRequest parameters];
-[INRequest addBodyParameters:];
-[INRequest urlRequest];
-[INRequest account];

@end

@interface INUnregistrationRequest : INRequest

/* class methods */
+[INUnregistrationRequest responseClass];

/* instance methods */
-[INUnregistrationRequest urlString];

@end

@interface ACAccount (iCloudNotification)

/* instance methods */
-[ACAccount  in_registrationExpirationDate];
-[ACAccount  in_setRegistrationExpirationDate:];

@end

@interface NSString (iCloudNotification)

/* instance methods */
-[NSString  in_URLEncodedString];

@end

