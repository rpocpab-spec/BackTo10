@protocol AXCCSoundDetectionModuleViewControllerDelegate

@required

/* required instance methods */
-[AXCCSoundDetectionModuleViewControllerDelegate expandModule];
-[AXCCSoundDetectionModuleViewControllerDelegate openSoundDetectionSettings];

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

@interface AXCCSoundDetectionModule : CCUIToggleModule <AXCCSoundDetectionModuleViewControllerDelegate, CCUIContentModule> {
    /* instance variables */
    @"AXCCSoundDetectionModuleViewController" _contentViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"AXCCSoundDetectionModuleViewController",&,N,V_contentViewController) contentViewController;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCSoundDetectionModule setContentViewController:];
-[AXCCSoundDetectionModule setContentModuleContext:];
-[AXCCSoundDetectionModule contentModuleContext];
-[AXCCSoundDetectionModule isSelected];
-[AXCCSoundDetectionModule setSelected:];
-[AXCCSoundDetectionModule expandModule];
-[AXCCSoundDetectionModule contentViewController];
-[AXCCSoundDetectionModule init];
-[AXCCSoundDetectionModule openSoundDetectionSettings];

@end

@interface AXCCSoundDetectionModuleViewController : CCUIMenuModuleViewController {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"CCUIToggleModule" _module;
    @"<AXCCSoundDetectionModuleViewControllerDelegate>" _soundDetectionDelegate;
}

@property (T@"CCUIToggleModule",&,N,V_module) module;
@property (T@"<AXCCSoundDetectionModuleViewControllerDelegate>",W,N,V_soundDetectionDelegate) soundDetectionDelegate;

/* instance methods */
-[AXCCSoundDetectionModuleViewController buttonTapped:forEvent:];
-[AXCCSoundDetectionModuleViewController willTransitionToExpandedContentMode:];
-[AXCCSoundDetectionModuleViewController viewDidLoad];
-[AXCCSoundDetectionModuleViewController setContentModuleContext:];
-[AXCCSoundDetectionModuleViewController contentModuleContext];
-[AXCCSoundDetectionModuleViewController module];
-[AXCCSoundDetectionModuleViewController setModule:];
-[AXCCSoundDetectionModuleViewController shouldBeginTransitionToExpandedContentModule];
-[AXCCSoundDetectionModuleViewController _canShowWhileLocked];
-[AXCCSoundDetectionModuleViewController _confirmedEnableSoundDetection:];
-[AXCCSoundDetectionModuleViewController _axSettingsDidChange];
-[AXCCSoundDetectionModuleViewController _calculateAmountOfVisibleItems];
-[AXCCSoundDetectionModuleViewController _configureMenuItems];
-[AXCCSoundDetectionModuleViewController _confirmationAlertController];
-[AXCCSoundDetectionModuleViewController _confirmedToggleSoundDetectionStatusForCustomType:];
-[AXCCSoundDetectionModuleViewController _confirmedToggleSoundDetectionStatusForType:];
-[AXCCSoundDetectionModuleViewController _isHeySiriRunning];
-[AXCCSoundDetectionModuleViewController _needsHeySiriConfirmationAlert];
-[AXCCSoundDetectionModuleViewController _showConfirmationAlertForCustomType:];
-[AXCCSoundDetectionModuleViewController _showConfirmationAlertForType:];
-[AXCCSoundDetectionModuleViewController _toggleSoundDetectionStatusForCustomType:];
-[AXCCSoundDetectionModuleViewController _toggleSoundDetectionStatusForType:];
-[AXCCSoundDetectionModuleViewController _updateSoundDetectionState];
-[AXCCSoundDetectionModuleViewController setSoundDetectionDelegate:];
-[AXCCSoundDetectionModuleViewController soundDetectionDelegate];

@end

