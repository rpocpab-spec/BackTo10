@protocol ANBulletinBoardSectionProviderDataSource <NSObject>

@required

/* required instance methods */
-[ANBulletinBoardSectionProviderDataSource pendingNotificationsForSectionProvider:withMaximumCount:];

@optional

@end

@protocol ANBulletinBoardSectionProviderDelegate <NSObject>

@required

/* required instance methods */
-[ANBulletinBoardSectionProviderDelegate bulletinBoardProvider:didActivateNotificationWithIdentifier:];
-[ANBulletinBoardSectionProviderDelegate bulletinBoardProvider:didDismissNotificationWithIdentifier:];
-[ANBulletinBoardSectionProviderDelegate bulletinBoardProvider:didClearNotificationsWithIdentifiers:];
-[ANBulletinBoardSectionProviderDelegate bulletinBoardProviderDidClearSection:];

@optional

@end

@protocol ANDaemonProtocol <NSObject>

@required

/* required instance methods */
-[ANDaemonProtocol addNotification:withCompletion:];
-[ANDaemonProtocol addSectionSubtypeDescriptor:withCompletion:];
-[ANDaemonProtocol removeSectionSubtypeWithDescriptor:withCompletion:];
-[ANDaemonProtocol removeNotificationWithID:completion:];
-[ANDaemonProtocol removeNotificationsWithEventID:completion:];

@optional

@end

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

@interface ANBulletinBoardSectionProvider : NSObject <BBRemoteDataProvider> {
    /* instance variables */
    B _isLoaded;
    @"NSString" _sectionID;
    @"BBSectionIcon" _sectionIcon;
    @"BBDataProviderProxy" _bulletinBoardProxy;
    @"NSMutableArray" _pendingPosts;
    @"NSMutableArray" _pendingWithdrawals;
    @"NSMutableDictionary" _sectionSubtypeDescriptors;
    @"<ANBulletinBoardSectionProviderDelegate>" _delegate;
    @"<ANBulletinBoardSectionProviderDataSource>" _dataSource;
}

@property (T@"BBDataProviderProxy",&,N,V_bulletinBoardProxy) bulletinBoardProxy;
@property (T@"<ANBulletinBoardSectionProviderDelegate>",W,N,V_delegate) delegate;
@property (T@"<ANBulletinBoardSectionProviderDataSource>",W,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[ANBulletinBoardSectionProvider initForSectionWithID:];
-[ANBulletinBoardSectionProvider _addBulletin:forNotification:];
-[ANBulletinBoardSectionProvider postBulletinForNotification:];
-[ANBulletinBoardSectionProvider withdrawBulletinForNotification:];
-[ANBulletinBoardSectionProvider dataProviderDidLoad];
-[ANBulletinBoardSectionProvider sortDescriptors];
-[ANBulletinBoardSectionProvider sectionIdentifier];
-[ANBulletinBoardSectionProvider sectionDisplayName];
-[ANBulletinBoardSectionProvider sectionIcon];
-[ANBulletinBoardSectionProvider bulletinsWithRequestParameters:lastCleared:];
-[ANBulletinBoardSectionProvider clearedInfoAndBulletinsForClearingAllBulletinsWithLimit:lastClearedInfo:];
-[ANBulletinBoardSectionProvider clearedInfoForBulletins:lastClearedInfo:];
-[ANBulletinBoardSectionProvider handleBulletinActionResponse:];
-[ANBulletinBoardSectionProvider _bulletinForNotification:];
-[ANBulletinBoardSectionProvider addSectionSubtypeWithDescriptor:];
-[ANBulletinBoardSectionProvider removeSectionSubtype:];
-[ANBulletinBoardSectionProvider _configureSubtypeParametersForParameters:];
-[ANBulletinBoardSectionProvider sectionParameters];
-[ANBulletinBoardSectionProvider defaultSectionInfo];
-[ANBulletinBoardSectionProvider bulletinBoardProxy];
-[ANBulletinBoardSectionProvider setBulletinBoardProxy:];
-[ANBulletinBoardSectionProvider delegate];
-[ANBulletinBoardSectionProvider setDelegate:];
-[ANBulletinBoardSectionProvider dataSource];
-[ANBulletinBoardSectionProvider setDataSource:];

@end

@interface ANDaemon : NSObject <NSXPCListenerDelegate> {
    /* instance variables */
    @"NSXPCListener" _listener;
    @"ANNotificationController" _notificationController;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[ANDaemon sharedInstance];
+[ANDaemon _nameForProcessWithPID:];

/* instance methods */
-[ANDaemon init];
-[ANDaemon dealloc];
-[ANDaemon start];
-[ANDaemon listener:shouldAcceptNewConnection:];

@end

@interface ANNotificationController : NSObject <ANBulletinBoardSectionProviderDelegate, ANBulletinBoardSectionProviderDataSource, ANDaemonProtocol> {
    /* instance variables */
    @"ANNotificationStore" _notificationStore;
    @"BBDataProviderConnection" _bulletinBoardConnection;
    @"NSObject<OS_dispatch_queue>" _bulletinBoardQueue;
    @"NSMutableDictionary" _sectionDataProvidersByID;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[ANNotificationController init];
-[ANNotificationController dealloc];
-[ANNotificationController _createSectionDataProviderForAccountTypeID:];
-[ANNotificationController addNotification:withCompletion:];
-[ANNotificationController addSectionSubtypeDescriptor:withCompletion:];
-[ANNotificationController removeSectionSubtypeWithDescriptor:withCompletion:];
-[ANNotificationController _sectionProviderForAccountTypeID:];
-[ANNotificationController removeNotificationWithID:completion:];
-[ANNotificationController removeNotificationsWithEventID:completion:];
-[ANNotificationController _unsafe_removeNotification:];
-[ANNotificationController pendingNotificationsForSectionProvider:withMaximumCount:];
-[ANNotificationController bulletinBoardProvider:didActivateNotificationWithIdentifier:];
-[ANNotificationController bulletinBoardProvider:didDismissNotificationWithIdentifier:];
-[ANNotificationController bulletinBoardProvider:didClearNotificationsWithIdentifiers:];
-[ANNotificationController bulletinBoardProviderDidClearSection:];
-[ANNotificationController _clientSideNotifierWithMachServiceName:];

@end

@interface ANNotificationStore : NSObject {
    /* instance variables */
    @"NSManagedObjectContext" _managedObjectContext;
    @"NSPersistentStoreCoordinator" _storeCoordinator;
}

/* class methods */
+[ANNotificationStore sharedStore];

/* instance methods */
-[ANNotificationStore init];
-[ANNotificationStore pendingNotificationsForAccountsWithTypeID:];
-[ANNotificationStore notificationWithIdentifier:];
-[ANNotificationStore pendingNotificationsWithEventID:];
-[ANNotificationStore typeIdentifiersOfAccountsWithPendingNotifications];
-[ANNotificationStore _notificationsMatchingPredicate:];
-[ANNotificationStore _notificationsMatchingPredicate:limit:];
-[ANNotificationStore saveNotification:];
-[ANNotificationStore limitPendingNotificationsForAccountTypeID:toMaximumCount:];
-[ANNotificationStore removeAllNotificationsForAccountTypeID:];
-[ANNotificationStore removeNotificationWithIdentifier:];
-[ANNotificationStore _unsafe_commitChangesInManagedObjectContext];
-[ANNotificationStore _createManagedObjectContext];
-[ANNotificationStore _managedObjectModel];
-[ANNotificationStore _copyPersistentStoreFilePath];

@end

