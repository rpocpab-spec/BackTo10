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

@protocol MRUMirroringControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUMirroringControllerDelegate mirroringController:didChangeOutputDevice:];

@optional

/* optional instance methods */
-[MRUMirroringControllerDelegate mirroringController:didUpdateBusyIdenifiers:];
-[MRUMirroringControllerDelegate mirroringController:didChangeAvailableOutputDevices:];
-[MRUMirroringControllerDelegate mirroringController:didChangeAudioOutputDevice:];
-[MRUMirroringControllerDelegate mirroringController:didChangeAvailableAudioOutputDevices:];
-[MRUMirroringControllerDelegate mirroringController:didReceiveAuthorizationRequest:];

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

@interface MPAVAirPlayMirroringModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"MRUMirroringViewController" _mirroringViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"MRUMirroringViewController",&,N,V_mirroringViewController) mirroringViewController;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MPAVAirPlayMirroringModule contentViewControllerForContext:];
-[MPAVAirPlayMirroringModule setContentModuleContext:];
-[MPAVAirPlayMirroringModule contentModuleContext];
-[MPAVAirPlayMirroringModule mirroringViewController];
-[MPAVAirPlayMirroringModule setMirroringViewController:];

@end

@interface MRUMirroringMenuModuleItem : CCUIMenuModuleItem {
    /* instance variables */
    @"NSString" _symbolName;
}

@property (T@"NSString",&,N,V_symbolName) symbolName;

/* instance methods */
-[MRUMirroringMenuModuleItem symbolName];
-[MRUMirroringMenuModuleItem hash];
-[MRUMirroringMenuModuleItem setSymbolName:];
-[MRUMirroringMenuModuleItem isEqual:];

@end

@interface MRUMirroringViewController : CCUIMenuModuleViewController <MRUMirroringControllerDelegate> {
    /* instance variables */
    B _showMoreExpanded;
    @"MRUMirroringController" _controller;
    @"FBSDisplayMonitor" _displayMonitor;
}

@property (T@"MRUMirroringController",&,N,V_controller) controller;
@property (T@"FBSDisplayMonitor",&,N,V_displayMonitor) displayMonitor;
@property (TB,N,V_showMoreExpanded) showMoreExpanded;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUMirroringViewController controller];
-[MRUMirroringViewController setController:];
-[MRUMirroringViewController willTransitionToExpandedContentMode:];
-[MRUMirroringViewController viewDidLoad];
-[MRUMirroringViewController shouldExpandModuleOnTouch:];
-[MRUMirroringViewController mirroringController:didChangeOutputDevice:];
-[MRUMirroringViewController leadingImageForMenuItem:];
-[MRUMirroringViewController showMoreExpanded];
-[MRUMirroringViewController updateFooter];
-[MRUMirroringViewController setShowMoreExpanded:];
-[MRUMirroringViewController updateItems];
-[MRUMirroringViewController viewWillAppear:];
-[MRUMirroringViewController updateState];
-[MRUMirroringViewController viewWillDisappear:];
-[MRUMirroringViewController stopMirroringDismissOnComplete:];
-[MRUMirroringViewController setDisplayMonitor:];
-[MRUMirroringViewController selectOutputDevice:];
-[MRUMirroringViewController mirroringController:didUpdateBusyIdenifiers:];
-[MRUMirroringViewController shouldBeginTransitionToExpandedContentModule];
-[MRUMirroringViewController displayMonitor];
-[MRUMirroringViewController _canShowWhileLocked];
-[MRUMirroringViewController isConnectedToExternalDisplay];
-[MRUMirroringViewController mirroringController:didChangeAvailableOutputDevices:];

@end

