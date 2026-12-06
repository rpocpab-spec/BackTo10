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

@protocol CCUIInternalContentModule <CCUIContentModule>

@required

@optional

/* optional instance methods */
-[CCUIInternalContentModule initWithSystemAgent:];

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

@interface CCUIOrientationLockModule : CCUIToggleModule <CCUIInternalContentModule> {
    /* instance variables */
    @"<CCUIControlCenterSystemAgent>" _systemAgent;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIOrientationLockModule _updateState];
-[CCUIOrientationLockModule glyphState];
-[CCUIOrientationLockModule glyphPackageDescription];
-[CCUIOrientationLockModule initWithSystemAgent:];
-[CCUIOrientationLockModule isSelected];
-[CCUIOrientationLockModule _unobserveSystemNotifications];
-[CCUIOrientationLockModule _observeSystemNotifications];
-[CCUIOrientationLockModule setSelected:];
-[CCUIOrientationLockModule _updateForDarkerSystemColorsChange];
-[CCUIOrientationLockModule dealloc];

@end

