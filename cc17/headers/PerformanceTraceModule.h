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

@protocol PTTraceSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PTTraceSessionDelegate performanceTraceDidComplete:withToken:withError:];
-[PTTraceSessionDelegate performanceTraceDidStart:];
-[PTTraceSessionDelegate performanceTraceDidStop:];

@end

@protocol TCArtraceSessionDelegate <NSObject>

@required

/* required instance methods */
-[TCArtraceSessionDelegate artraceSession:didReceiveOutput:];
-[TCArtraceSessionDelegate artraceSessionDidComplete:];

@optional

@end

@interface CCUIPerformanceTraceModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"CCUIPerformanceTraceModuleViewController" _viewController;
}

@property (T@"CCUIPerformanceTraceModuleViewController",&,N,V_viewController) viewController;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIPerformanceTraceModule contentViewControllerForContext:];
-[CCUIPerformanceTraceModule viewController];
-[CCUIPerformanceTraceModule setContentModuleContext:];
-[CCUIPerformanceTraceModule setViewController:];

@end

@interface CCUIPerformanceTraceModuleViewController : CCUIButtonModuleViewController <TCArtraceSessionDelegate, PTTraceSessionDelegate> {
    /* instance variables */
    Q state;
    @"TCArtraceSession" _traceSession;
    @"NSArray" _traceStartScenes;
    @"PTTraceSession" _performanceTraceSession;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[CCUIPerformanceTraceModuleViewController isSupported];

/* instance methods */
-[CCUIPerformanceTraceModuleViewController buttonTapped:forEvent:];
-[CCUIPerformanceTraceModuleViewController preferredExpandedContentHeight];
-[CCUIPerformanceTraceModuleViewController setContentModuleContext:];
-[CCUIPerformanceTraceModuleViewController contentModuleContext];
-[CCUIPerformanceTraceModuleViewController _updateState:];
-[CCUIPerformanceTraceModuleViewController viewWillAppear:];
-[CCUIPerformanceTraceModuleViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIPerformanceTraceModuleViewController _canShowWhileLocked];
-[CCUIPerformanceTraceModuleViewController init];
-[CCUIPerformanceTraceModuleViewController _startRecording];
-[CCUIPerformanceTraceModuleViewController _stopRecording];
-[CCUIPerformanceTraceModuleViewController performanceTraceDidComplete:withToken:withError:];
-[CCUIPerformanceTraceModuleViewController performanceTraceDidStart:];
-[CCUIPerformanceTraceModuleViewController _getFGSceneIdentifiers];
-[CCUIPerformanceTraceModuleViewController artraceSession:didReceiveOutput:];
-[CCUIPerformanceTraceModuleViewController artraceSessionDidComplete:];

@end

