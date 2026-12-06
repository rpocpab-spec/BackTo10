@protocol AXCCGuidedAccessModuleViewControllerDelegate

@required

/* required instance methods */
-[AXCCGuidedAccessModuleViewControllerDelegate openGuidedAccessSettings];

@optional

@end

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

@interface AXCCGuidedAccessModule : NSObject <AXCCGuidedAccessModuleViewControllerDelegate, CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"AXCCGuidedAccessModuleViewController" _contentViewController;
}

@property (T@"AXCCGuidedAccessModuleViewController",&,N,V_contentViewController) contentViewController;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCGuidedAccessModule setContentViewController:];
-[AXCCGuidedAccessModule setContentModuleContext:];
-[AXCCGuidedAccessModule contentModuleContext];
-[AXCCGuidedAccessModule contentViewController];
-[AXCCGuidedAccessModule init];
-[AXCCGuidedAccessModule openGuidedAccessSettings];

@end

@interface AXCCGuidedAccessModuleViewController : CCUIButtonModuleViewController {
    /* instance variables */
    B _enabled;
    @"<AXCCGuidedAccessModuleViewControllerDelegate>" _gaxDelegate;
    @"NSString" _lastFetchedEffectiveApp;
}

@property (T@"NSString",C,N,V_lastFetchedEffectiveApp) lastFetchedEffectiveApp;
@property (TB,N,V_enabled) enabled;
@property (T@"<AXCCGuidedAccessModuleViewControllerDelegate>",W,N,V_gaxDelegate) gaxDelegate;

/* instance methods */
-[AXCCGuidedAccessModuleViewController buttonTapped:forEvent:];
-[AXCCGuidedAccessModuleViewController viewWillAppear:];
-[AXCCGuidedAccessModuleViewController initWithNibName:bundle:];
-[AXCCGuidedAccessModuleViewController setEnabled:];
-[AXCCGuidedAccessModuleViewController shouldBeginTransitionToExpandedContentModule];
-[AXCCGuidedAccessModuleViewController _canShowWhileLocked];
-[AXCCGuidedAccessModuleViewController enabled];
-[AXCCGuidedAccessModuleViewController _updateEnabledState];
-[AXCCGuidedAccessModuleViewController _isDeviceUnlocked];
-[AXCCGuidedAccessModuleViewController setGaxDelegate:];
-[AXCCGuidedAccessModuleViewController _accessibilityControlCenterButtonIdentifier];
-[AXCCGuidedAccessModuleViewController _accessibilityControlCenterButtonLabel];
-[AXCCGuidedAccessModuleViewController _guidedAccessAvailable];
-[AXCCGuidedAccessModuleViewController gaxDelegate];
-[AXCCGuidedAccessModuleViewController lastFetchedEffectiveApp];
-[AXCCGuidedAccessModuleViewController setLastFetchedEffectiveApp:];

@end

