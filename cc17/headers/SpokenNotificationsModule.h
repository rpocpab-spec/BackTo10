@protocol CCUIContentModule <NSObject>

@required

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

@optional

/* optional instance methods */
-[CCUIContentModule contentViewControllerForContext:];
-[CCUIContentModule setContentModuleContext:];
-[CCUIContentModule backgroundViewControllerForContext:];
-[CCUIContentModule backgroundViewController];
-[CCUIContentModule contentViewController];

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

@interface SiriUISpokenNotificationsModule : CCUIMenuModuleViewController <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    B _selectedOnExpansion;
    @"NSMutableArray" _menuItems;
    @"CCUIMenuModuleItem" _menuItemOn;
    @"CCUIMenuModuleItem" _menuItemMute;
    @"CCUIMenuModuleItem" _menuItemOffForTheDay;
    B _headphonesAnnounceEnabled;
    B _hearingAidsAnnounceEnabled;
    B _builtInSpeakerAnnounceEnabled;
    @"BBSettingsGateway" _settingsGateway;
    @"NSObject<OS_dispatch_queue>" _spokenNotificationsModuleQueue;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SiriUISpokenNotificationsModule contentViewControllerForContext:];
-[SiriUISpokenNotificationsModule buttonTapped:forEvent:];
-[SiriUISpokenNotificationsModule didTransitionToExpandedContentMode:];
-[SiriUISpokenNotificationsModule willTransitionToExpandedContentMode:];
-[SiriUISpokenNotificationsModule viewDidLoad];
-[SiriUISpokenNotificationsModule setContentModuleContext:];
-[SiriUISpokenNotificationsModule viewWillAppear:];
-[SiriUISpokenNotificationsModule initWithNibName:bundle:];
-[SiriUISpokenNotificationsModule _refreshState];
-[SiriUISpokenNotificationsModule shouldBeginTransitionToExpandedContentModule];
-[SiriUISpokenNotificationsModule _canShowWhileLocked];
-[SiriUISpokenNotificationsModule _turnOffSpokenMessagesForTheDay];
-[SiriUISpokenNotificationsModule _createMenuItems];
-[SiriUISpokenNotificationsModule _fetchAnnounceSettingsAndRefreshState];
-[SiriUISpokenNotificationsModule _isEligibleForAnnounceNotificationsWithVendorID:productID:];
-[SiriUISpokenNotificationsModule _muteSpokenMessages];
-[SiriUISpokenNotificationsModule _refreshStateWithSelected:expanded:];
-[SiriUISpokenNotificationsModule _turnOnSpokenMessages];
-[SiriUISpokenNotificationsModule _updateMenuItems];
-[SiriUISpokenNotificationsModule _updateMenuItemsWithDate:];
-[SiriUISpokenNotificationsModule isDeviceInEligibleAnnounceNotificationsConfiguration];

@end

