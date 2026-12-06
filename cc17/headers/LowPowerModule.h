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

@interface CCUILowPowerModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUILowPowerModule contentViewControllerForContext:];
-[CCUILowPowerModule setContentModuleContext:];

@end

@interface CCUILowPowerModuleViewController : CCUIMenuModuleViewController {
    /* instance variables */
    @"_PMLowPowerMode" _lowPowerMode;
    @"PowerUISmartChargeClient" _smartChargeClient;
}

/* instance methods */
-[CCUILowPowerModuleViewController _updateState];
-[CCUILowPowerModuleViewController glyphState];
-[CCUILowPowerModuleViewController glyphPackageDescription];
-[CCUILowPowerModuleViewController buttonTapped:forEvent:];
-[CCUILowPowerModuleViewController willTransitionToExpandedContentMode:];
-[CCUILowPowerModuleViewController viewDidLoad];
-[CCUILowPowerModuleViewController shouldExpandModuleOnTouch:];
-[CCUILowPowerModuleViewController isSelected];
-[CCUILowPowerModuleViewController _unobserveSystemNotifications];
-[CCUILowPowerModuleViewController _observeSystemNotifications];
-[CCUILowPowerModuleViewController reconfigureView];
-[CCUILowPowerModuleViewController shouldBeginTransitionToExpandedContentModule];
-[CCUILowPowerModuleViewController _canShowWhileLocked];
-[CCUILowPowerModuleViewController _updateForDarkerSystemColorsChange];
-[CCUILowPowerModuleViewController init];
-[CCUILowPowerModuleViewController dealloc];
-[CCUILowPowerModuleViewController refreshStateAnimated:];
-[CCUILowPowerModuleViewController setLowPowerMode:];
-[CCUILowPowerModuleViewController _makeLocalizedMenuItem:handler:];
-[CCUILowPowerModuleViewController _configureMenu];
-[CCUILowPowerModuleViewController isEAconnected];
-[CCUILowPowerModuleViewController setMobileChargeMode:];
-[CCUILowPowerModuleViewController toggleLowPowerMode];
-[CCUILowPowerModuleViewController toggleMobileChargeMode];

@end

