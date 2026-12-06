@protocol BBDataProvider <BBSectionIdentity>

@required

/* required instance methods */
-[BBDataProvider sortDescriptors];

@optional

/* optional instance methods */
-[BBDataProvider bulletinsWithRequestParameters:lastCleared:];
-[BBDataProvider clearedInfoForBulletins:lastClearedInfo:];
-[BBDataProvider clearedInfoForClearingAllBulletinsWithLastClearedInfo:];
-[BBDataProvider clearedInfoForClearingBulletinsFromDate:toDate:lastClearedInfo:];
-[BBDataProvider clearedInfoForBulletins:];
-[BBDataProvider sectionParameters];
-[BBDataProvider getDataForAttachmentUUID:recordID:withCompletionHandler:];
-[BBDataProvider getPNGDataForAttachmentUUID:recordID:sizeConstraints:withCompletionHandler:];
-[BBDataProvider getAspectRatioForAttachmentUUID:recordID:withCompletionHandler:];
-[BBDataProvider primaryAttachmentDataForRecordID:];
-[BBDataProvider attachmentPNGDataForRecordID:sizeConstraints:];
-[BBDataProvider attachmentAspectRatioForRecordID:];
-[BBDataProvider dataProviderDidLoad];
-[BBDataProvider defaultSubsectionInfos];
-[BBDataProvider displayNameForSubsectionID:];
-[BBDataProvider migrateSectionInfo:oldSectionInfo:];
-[BBDataProvider noteSectionInfoDidChange:];
-[BBDataProvider receiveMessageWithName:userInfo:];
-[BBDataProvider handleBulletinActionResponse:];
-[BBDataProvider handleBulletinActionResponse:withCompletion:];
-[BBDataProvider syncsBulletinDismissal];
-[BBDataProvider displayNameForFilterID:];
-[BBDataProvider bulletinsFilteredBy:count:lastCleared:];
-[BBDataProvider bulletinsFilteredBy:enabledSectionIDs:count:lastCleared:];

@end

@protocol BBRemoteDataProvider <BBDataProvider>

@required

@optional

@end

@protocol BBSectionIdentity <NSObject>

@required

/* required instance methods */
-[BBSectionIdentity sectionIdentifier];

@optional

/* optional instance methods */
-[BBSectionIdentity universalSectionIdentifier];
-[BBSectionIdentity defaultSectionInfo];
-[BBSectionIdentity sectionDisplayName];
-[BBSectionIdentity sectionIcon];
-[BBSectionIdentity sectionIconData];
-[BBSectionIdentity parentSectionIdentifier];

@end

@protocol FAFamilyNotifierAgentProtocol <NSObject>

@required

/* required instance methods */
-[FAFamilyNotifierAgentProtocol deliverNotificaton:];
-[FAFamilyNotifierAgentProtocol removeNotificationWithIdentifier:];
-[FAFamilyNotifierAgentProtocol removeAllNotifications];
-[FAFamilyNotifierAgentProtocol pendingNotificationsWithIdentifier:replyBlock:];
-[FAFamilyNotifierAgentProtocol setClientIdentifier:];
-[FAFamilyNotifierAgentProtocol setDelegateMachServiceName:];

@optional

@end

@protocol FAFamilyNotifierRemoteObjectProtocol

@required

/* required instance methods */
-[FAFamilyNotifierRemoteObjectProtocol didActivateNotification:];
-[FAFamilyNotifierRemoteObjectProtocol didDismissNotification:];
-[FAFamilyNotifierRemoteObjectProtocol didClearNotification:];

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

@protocol NotificationProvider <NSObject>

@required

/* required instance methods */
-[NotificationProvider setDelegate:];
-[NotificationProvider postNotification:];
-[NotificationProvider persistNotification:];
-[NotificationProvider tearDownNotification:];

@optional

@end

@protocol NotificationProviderDelegate

@required

/* required instance methods */
-[NotificationProviderDelegate provider:didActivateNotificationWithUUID:activationType:];
-[NotificationProviderDelegate provider:didDismissNotificationWithUUID:];
-[NotificationProviderDelegate provider:didClearNotificationsWithUUIDs:];

@optional

@end

@interface BulletinBoardProvider : NSObject <NotificationProvider, BBRemoteDataProvider> {
    /* instance variables */
    @"BBDataProviderConnection" _connection;
    @"BBDataProviderProxy" _proxy;
    @"NSObject<OS_dispatch_queue>" _bbDeliveryQueue;
    @"NSObject<OS_dispatch_queue>" _bbCallbackQueue;
    @"NSObject<OS_dispatch_semaphore>" _providerLoadedSemaphore;
    @"<NotificationProviderDelegate>" _delegate;
}

@property (T@"<NotificationProviderDelegate>",W,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[BulletinBoardProvider init];
-[BulletinBoardProvider postNotification:];
-[BulletinBoardProvider persistNotification:];
-[BulletinBoardProvider tearDownNotification:];
-[BulletinBoardProvider bulletinRequestForNotification:];
-[BulletinBoardProvider sortDescriptors];
-[BulletinBoardProvider sectionIdentifier];
-[BulletinBoardProvider sectionDisplayName];
-[BulletinBoardProvider sectionIcon];
-[BulletinBoardProvider handleBulletinActionResponse:];
-[BulletinBoardProvider bulletinsWithRequestParameters:lastCleared:];
-[BulletinBoardProvider clearedInfoAndBulletinsForClearingAllBulletinsWithLimit:lastClearedInfo:];
-[BulletinBoardProvider clearedInfoForBulletins:lastClearedInfo:];
-[BulletinBoardProvider sectionParameters];
-[BulletinBoardProvider defaultSectionInfo];
-[BulletinBoardProvider dataProviderDidLoad];
-[BulletinBoardProvider delegate];
-[BulletinBoardProvider setDelegate:];

@end

@interface NotificationController : NSObject <NotificationProviderDelegate> {
    /* instance variables */
    @"NSMutableDictionary" _notificationsByUUID;
    @"NSMutableDictionary" _notificationsByClient;
    @"NSLock" _notificationsLock;
    @"BulletinBoardProvider" _bbProvider;
}

/* class methods */
+[NotificationController sharedController];

/* instance methods */
-[NotificationController init];
-[NotificationController start];
-[NotificationController deliverNotification:];
-[NotificationController removeNotificationWithIdentifier:fromClient:];
-[NotificationController _removeNotification:notifyProvider:];
-[NotificationController removeAllNotificationsFromClient:];
-[NotificationController pendingNotificationsForClient:];
-[NotificationController allPendingNotifications];
-[NotificationController _allPendingNotificationsSortedByDate];
-[NotificationController cullPendingNotificationsToCount:notifyProvider:];
-[NotificationController _persistedCacheURL];
-[NotificationController readPersistedNotificationCache];
-[NotificationController writePersistedNotificationCache];
-[NotificationController providerForNotification:];
-[NotificationController provider:didActivateNotificationWithUUID:activationType:];
-[NotificationController provider:didClearNotificationsWithUUIDs:];
-[NotificationController provider:didDismissNotificationWithUUID:];
-[NotificationController xpcConnectionForClientWithMachServiceName:];

@end

@interface NotifierDelegate : NSObject <NSXPCListenerDelegate> {
    /* instance variables */
    @"NSXPCListener" _listener;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[NotifierDelegate sharedInstance];

/* instance methods */
-[NotifierDelegate start];
-[NotifierDelegate listener:shouldAcceptNewConnection:];

@end

@interface NotifierInterface : NSObject <FAFamilyNotifierAgentProtocol> {
    /* instance variables */
    @"NSXPCConnection" _conn;
    @"NSString" _clientIdentifier;
    @"NSString" _delegateMachServiceName;
}

@property (T@"NSString",C,V_clientIdentifier) clientIdentifier;
@property (T@"NSString",C,V_delegateMachServiceName) delegateMachServiceName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[NotifierInterface initWithXPCConnection:];
-[NotifierInterface deliverNotificaton:];
-[NotifierInterface removeNotificationWithIdentifier:];
-[NotifierInterface removeAllNotifications];
-[NotifierInterface pendingNotificationsWithIdentifier:replyBlock:];
-[NotifierInterface clientIdentifier];
-[NotifierInterface setClientIdentifier:];
-[NotifierInterface delegateMachServiceName];
-[NotifierInterface setDelegateMachServiceName:];

@end

@interface NSString (UniqueIdentifier)

/* class methods */
+[NSString  uniqueIdentifier];

@end

