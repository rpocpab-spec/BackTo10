@protocol AXCCShortcutModuleViewControllerDelegate

@required

/* required instance methods */
-[AXCCShortcutModuleViewControllerDelegate expandModule];
-[AXCCShortcutModuleViewControllerDelegate openAccessibilityShortcutSettings];
-[AXCCShortcutModuleViewControllerDelegate optionToggled];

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

@interface AXCCShortcutModule : CCUIToggleModule <AXCCShortcutModuleViewControllerDelegate, CCUIContentModule> {
    /* instance variables */
    @"AXCCShortcutModuleViewController" _contentViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"AXCCShortcutModuleViewController",&,N,V_contentViewController) contentViewController;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCShortcutModule setContentViewController:];
-[AXCCShortcutModule glyphState];
-[AXCCShortcutModule setContentModuleContext:];
-[AXCCShortcutModule contentModuleContext];
-[AXCCShortcutModule isSelected];
-[AXCCShortcutModule expandModule];
-[AXCCShortcutModule contentViewController];
-[AXCCShortcutModule init];
-[AXCCShortcutModule openAccessibilityShortcutSettings];
-[AXCCShortcutModule optionToggled];

@end

@interface AXCCShortcutModuleViewController : CCUIMenuModuleViewController {
    /* instance variables */
    B _suppressGuidedAccess;
    B _moduleNeedsLiveUpdates;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"CCUIToggleModule" _module;
    @"<AXCCShortcutModuleViewControllerDelegate>" _shortcutDelegate;
}

@property (T@"CCUIToggleModule",W,N,V_module) module;
@property (T@"<AXCCShortcutModuleViewControllerDelegate>",W,N,V_shortcutDelegate) shortcutDelegate;

/* instance methods */
-[AXCCShortcutModuleViewController buttonTapped:forEvent:];
-[AXCCShortcutModuleViewController willTransitionToExpandedContentMode:];
-[AXCCShortcutModuleViewController viewDidLoad];
-[AXCCShortcutModuleViewController setContentModuleContext:];
-[AXCCShortcutModuleViewController contentModuleContext];
-[AXCCShortcutModuleViewController viewWillAppear:];
-[AXCCShortcutModuleViewController shortcutDelegate];
-[AXCCShortcutModuleViewController module];
-[AXCCShortcutModuleViewController setModule:];
-[AXCCShortcutModuleViewController viewDidDisappear:];
-[AXCCShortcutModuleViewController shouldBeginTransitionToExpandedContentModule];
-[AXCCShortcutModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[AXCCShortcutModuleViewController _canShowWhileLocked];
-[AXCCShortcutModuleViewController dealloc];
-[AXCCShortcutModuleViewController setShortcutDelegate:];
-[AXCCShortcutModuleViewController _hasScreenSwitch];
-[AXCCShortcutModuleViewController _updateShortcutActionsIfVisible];
-[AXCCShortcutModuleViewController _menuItemForOption:];
-[AXCCShortcutModuleViewController _menuItemOpenAccessibilityShortcutSettings];
-[AXCCShortcutModuleViewController _titlesForVisibleShortcuts];
-[AXCCShortcutModuleViewController _toggleOption:];
-[AXCCShortcutModuleViewController _updateShortcutActions];
-[AXCCShortcutModuleViewController _updateShortcutActions:];
-[AXCCShortcutModuleViewController switchControlRendersDeviceUnusable];
-[AXCCShortcutModuleViewController visibleShortcuts];

@end

