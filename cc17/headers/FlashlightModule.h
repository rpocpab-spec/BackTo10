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

@protocol SBUIFlashlightObserver <NSObject>

@required

/* required instance methods */
-[SBUIFlashlightObserver flashlightAvailabilityDidChange:];
-[SBUIFlashlightObserver flashlightLevelDidChange:];

@optional

/* optional instance methods */
-[SBUIFlashlightObserver flashlightOverheatedDidChange:];

@end

@interface CCUIFlashlightBackgroundViewController : CCUISliderModuleBackgroundViewController <SBUIFlashlightObserver>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIFlashlightBackgroundViewController _updateGlyphForFlashlightLevel:];
-[CCUIFlashlightBackgroundViewController flashlightAvailabilityDidChange:];
-[CCUIFlashlightBackgroundViewController viewWillAppear:];
-[CCUIFlashlightBackgroundViewController initWithNibName:bundle:];
-[CCUIFlashlightBackgroundViewController flashlightLevelDidChange:];
-[CCUIFlashlightBackgroundViewController _canShowWhileLocked];

@end

@interface CCUIFlashlightModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIFlashlightModuleViewController" _viewController;
    @"CCUIFlashlightBackgroundViewController" _backgroundViewController;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N,V_viewController) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N,V_backgroundViewController) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIFlashlightModule contentViewControllerForContext:];
-[CCUIFlashlightModule backgroundViewControllerForContext:];
-[CCUIFlashlightModule backgroundViewController];
-[CCUIFlashlightModule contentViewController];

@end

@interface CCUIFlashlightModuleViewController : CCUIButtonModuleViewController <SBUIFlashlightObserver> {
    /* instance variables */
    @"SBUIFlashlightController" _flashlight;
    @"CCUISteppedSliderView" _sliderView;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIFlashlightModuleViewController viewForTouchContinuation];
-[CCUIFlashlightModuleViewController providesOwnPlatter];
-[CCUIFlashlightModuleViewController preferredExpandedContinuousCornerRadius];
-[CCUIFlashlightModuleViewController buttonTapped:forEvent:];
-[CCUIFlashlightModuleViewController preferredExpandedContentHeight];
-[CCUIFlashlightModuleViewController viewWillLayoutSubviews];
-[CCUIFlashlightModuleViewController preferredExpandedContentWidth];
-[CCUIFlashlightModuleViewController willTransitionToExpandedContentMode:];
-[CCUIFlashlightModuleViewController viewDidLoad];
-[CCUIFlashlightModuleViewController flashlightAvailabilityDidChange:];
-[CCUIFlashlightModuleViewController viewWillAppear:];
-[CCUIFlashlightModuleViewController initWithNibName:bundle:];
-[CCUIFlashlightModuleViewController flashlightLevelDidChange:];
-[CCUIFlashlightModuleViewController viewDidDisappear:];
-[CCUIFlashlightModuleViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIFlashlightModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[CCUIFlashlightModuleViewController _updateControls];
-[CCUIFlashlightModuleViewController _canShowWhileLocked];
-[CCUIFlashlightModuleViewController _sliderValueDidChange:];
-[CCUIFlashlightModuleViewController shouldFinishTransitionToExpandedContentModule];
-[CCUIFlashlightModuleViewController _updateSliderValue];

@end

