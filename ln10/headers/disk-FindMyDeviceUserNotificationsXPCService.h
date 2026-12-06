@protocol FindMyDeviceUserNotificationsXPCInterface <NSObject>

@required

/* required instance methods */
-[FindMyDeviceUserNotificationsXPCInterface addNotificationRequest:completion:];

@optional

@end

@protocol NSCoding

@required

/* required instance methods */
-[NSCoding encodeWithCoder:];
-[NSCoding initWithCoder:];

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

@interface FMDUserNotificationContent : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _title;
    @"NSString" _body;
    @"NSString" _categoryIdentifier;
    @"NSString" _deviceId;
}

@property (T@"NSString",&,N,V_title) title;
@property (T@"NSString",&,N,V_body) body;
@property (T@"NSString",&,N,V_categoryIdentifier) categoryIdentifier;
@property (T@"NSString",&,N,V_deviceId) deviceId;

/* class methods */
+[FMDUserNotificationContent supportsSecureCoding];

/* instance methods */
-[FMDUserNotificationContent initWithCoder:];
-[FMDUserNotificationContent encodeWithCoder:];
-[FMDUserNotificationContent title];
-[FMDUserNotificationContent setTitle:];
-[FMDUserNotificationContent body];
-[FMDUserNotificationContent setBody:];
-[FMDUserNotificationContent categoryIdentifier];
-[FMDUserNotificationContent setCategoryIdentifier:];
-[FMDUserNotificationContent deviceId];
-[FMDUserNotificationContent setDeviceId:];

@end

@interface FindMyDeviceUserNotificationsXPCServer : NSObject <FindMyDeviceUserNotificationsXPCInterface, NSXPCListenerDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[FindMyDeviceUserNotificationsXPCServer listener:shouldAcceptNewConnection:];
-[FindMyDeviceUserNotificationsXPCServer addNotificationRequest:completion:];

@end

