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

@protocol CCUIContentModuleContentViewController <NSObject>

@required

@property (Td,R,N) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;

/* required instance methods */
-[CCUIContentModuleContentViewController preferredExpandedContentHeight];

@optional

/* optional instance methods */
-[CCUIContentModuleContentViewController dismissPresentedContentAnimated:completion:];
-[CCUIContentModuleContentViewController displayWillTurnOff];
-[CCUIContentModuleContentViewController providesOwnPlatter];
-[CCUIContentModuleContentViewController preferredExpandedContinuousCornerRadius];
-[CCUIContentModuleContentViewController preferredExpandedContentWidth];
-[CCUIContentModuleContentViewController didTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController willTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController shouldExpandModuleOnTouch:];
-[CCUIContentModuleContentViewController canDismissPresentedContent];
-[CCUIContentModuleContentViewController moduleLayoutSizeForOrientation:];
-[CCUIContentModuleContentViewController shouldPerformHoverInteraction];
-[CCUIContentModuleContentViewController controlCenterWillPresent];
-[CCUIContentModuleContentViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController shouldFinishTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController controlCenterDidDismiss];
-[CCUIContentModuleContentViewController customAnimator];
-[CCUIContentModuleContentViewController shouldPerformClickInteraction];
-[CCUIContentModuleContentViewController shouldUseCompactContentFrameForExpandedContent];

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

@interface TUIKeyboardBrightnessBackgroundViewController : CCUISliderModuleBackgroundViewController

/* instance methods */
-[TUIKeyboardBrightnessBackgroundViewController initWithNibName:bundle:];
-[TUIKeyboardBrightnessBackgroundViewController _canShowWhileLocked];

@end

@interface TUIKeyboardBrightnessModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"TUIKeyboardBrightnessModuleViewController" _viewController;
    @"TUIKeyboardBrightnessBackgroundViewController" _backgroundViewController;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N,V_viewController) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N,V_backgroundViewController) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[TUIKeyboardBrightnessModule contentViewControllerForContext:];
-[TUIKeyboardBrightnessModule backgroundViewControllerForContext:];
-[TUIKeyboardBrightnessModule backgroundViewController];
-[TUIKeyboardBrightnessModule contentViewController];

@end

@interface TUIKeyboardBrightnessModuleViewController : CCUIButtonModuleViewController <CCUIContentModuleContentViewController> {
    /* instance variables */
    @"CCUIContinuousSliderView" _sliderView;
    @"KeyboardBrightnessClient" _keyboardBrightnessClient;
}

@property (Td,R,N) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[TUIKeyboardBrightnessModuleViewController viewForTouchContinuation];
-[TUIKeyboardBrightnessModuleViewController providesOwnPlatter];
-[TUIKeyboardBrightnessModuleViewController hardwareKeyboardAvailabilityChanged];
-[TUIKeyboardBrightnessModuleViewController preferredExpandedContinuousCornerRadius];
-[TUIKeyboardBrightnessModuleViewController buttonTapped:forEvent:];
-[TUIKeyboardBrightnessModuleViewController preferredExpandedContentHeight];
-[TUIKeyboardBrightnessModuleViewController viewWillLayoutSubviews];
-[TUIKeyboardBrightnessModuleViewController preferredExpandedContentWidth];
-[TUIKeyboardBrightnessModuleViewController willTransitionToExpandedContentMode:];
-[TUIKeyboardBrightnessModuleViewController viewDidLoad];
-[TUIKeyboardBrightnessModuleViewController shouldExpandModuleOnTouch:];
-[TUIKeyboardBrightnessModuleViewController viewWillAppear:];
-[TUIKeyboardBrightnessModuleViewController initWithNibName:bundle:];
-[TUIKeyboardBrightnessModuleViewController viewDidDisappear:];
-[TUIKeyboardBrightnessModuleViewController shouldBeginTransitionToExpandedContentModule];
-[TUIKeyboardBrightnessModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[TUIKeyboardBrightnessModuleViewController _canShowWhileLocked];
-[TUIKeyboardBrightnessModuleViewController dealloc];
-[TUIKeyboardBrightnessModuleViewController updateControls];
-[TUIKeyboardBrightnessModuleViewController suspendIdleDimming:];
-[TUIKeyboardBrightnessModuleViewController isHardwareKeyboardAvailable];
-[TUIKeyboardBrightnessModuleViewController sliderEditingDidEnd:];
-[TUIKeyboardBrightnessModuleViewController sliderValueDidChange:];
-[TUIKeyboardBrightnessModuleViewController updateControlsForValue:animated:];

@end

