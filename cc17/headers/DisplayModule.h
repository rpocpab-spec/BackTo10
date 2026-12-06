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

@protocol CCUIDisplayModuleViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[CCUIDisplayModuleViewControllerDelegate displayModuleViewController:brightnessDidChange:];

@optional

@end

@protocol CCUIGroupRendering <NSObject>

@required

@property (TB,R,N,GisGroupRenderingRequired) groupRenderingRequired;
@property (T@"NSArray",R,N) punchOutRenderingViews;
@property (T@"NSArray",?,R,N) punchOutRootLayers;

/* required instance methods */
-[CCUIGroupRendering isGroupRenderingRequired];
-[CCUIGroupRendering punchOutRenderingViews];

@optional

/* optional instance methods */
-[CCUIGroupRendering punchOutRootLayers];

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

@interface CCUIDisplayBackgroundViewController : CCUISliderModuleBackgroundViewController {
    /* instance variables */
    @"CBClient" _brightnessClient;
    @"CBAdaptationClient" _trueToneClient;
    @"CBBlueLightClient" _nightShiftClient;
    {?="active"B"enabled"B"sunSchedulePermitted"B"mode"i"schedule"{?="fromTime"{?="hour"i"minute"i}"toTime"{?="hour"i"minute"i}}"disableFlags"Q"available"B} _currentStatus;
    @"UIAlertController" _presentedAlertController;
    @"NSMutableArray" _buttons;
    @"CCUILabeledRoundButtonViewController" _styleModeButton;
    @"CCUILabeledRoundButtonViewController" _nightShiftButton;
    @"CCUILabeledRoundButtonViewController" _trueToneButton;
}

@property (T@"CCUILabeledRoundButtonViewController",&,N,V_styleModeButton) styleModeButton;
@property (T@"CCUILabeledRoundButtonViewController",&,N,V_nightShiftButton) nightShiftButton;
@property (T@"CCUILabeledRoundButtonViewController",&,N,V_trueToneButton) trueToneButton;

/* instance methods */
-[CCUIDisplayBackgroundViewController _updateState];
-[CCUIDisplayBackgroundViewController _nightShiftButtonPressed:];
-[CCUIDisplayBackgroundViewController _setupStyleMode];
-[CCUIDisplayBackgroundViewController _subtitleForUserInterfaceStyle:nextTransition:];
-[CCUIDisplayBackgroundViewController viewDidLoad];
-[CCUIDisplayBackgroundViewController _formattedHourForTransitionTime:];
-[CCUIDisplayBackgroundViewController trueToneButton];
-[CCUIDisplayBackgroundViewController _subtitleForBlueLightStatus:];
-[CCUIDisplayBackgroundViewController _timeStringForBlueLightTransitionTime:];
-[CCUIDisplayBackgroundViewController _toggleTrueTone];
-[CCUIDisplayBackgroundViewController _trueToneButtonPressed:];
-[CCUIDisplayBackgroundViewController styleModeButton];
-[CCUIDisplayBackgroundViewController setStyleModeButton:];
-[CCUIDisplayBackgroundViewController _getBlueLightStatus:];
-[CCUIDisplayBackgroundViewController viewWillAppear:];
-[CCUIDisplayBackgroundViewController nightShiftButton];
-[CCUIDisplayBackgroundViewController _setupTrueTone];
-[CCUIDisplayBackgroundViewController _toggleNightShift];
-[CCUIDisplayBackgroundViewController setNightShiftButton:];
-[CCUIDisplayBackgroundViewController _formattedHourForHour:];
-[CCUIDisplayBackgroundViewController _timeStringForHour:minute:];
-[CCUIDisplayBackgroundViewController _styleModeButtonPressed:];
-[CCUIDisplayBackgroundViewController _subtitleFormatStringForBlueLightEnabled:transitionTime:];
-[CCUIDisplayBackgroundViewController _styleModeDidChange];
-[CCUIDisplayBackgroundViewController _setNightShiftEnabled:];
-[CCUIDisplayBackgroundViewController _alertControllerForDisablingAccessibilityScreenFilter:cancelBlock:];
-[CCUIDisplayBackgroundViewController _uses24HourTime];
-[CCUIDisplayBackgroundViewController _setupNightShift];
-[CCUIDisplayBackgroundViewController _canShowWhileLocked];
-[CCUIDisplayBackgroundViewController _subtitleForTrueToneEnabled:];
-[CCUIDisplayBackgroundViewController _toggleStyleMode];
-[CCUIDisplayBackgroundViewController setTrueToneButton:];
-[CCUIDisplayBackgroundViewController _timeFormatter];

@end

@interface CCUIDisplayModule : NSObject <CCUIContentModule, CCUIDisplayModuleViewControllerDelegate> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"CCUIDisplayModuleViewController" _moduleViewController;
    @"CCUIDisplayBackgroundViewController" _backgroundViewController;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[CCUIDisplayModule contentViewControllerForContext:];
-[CCUIDisplayModule _brightnessGlyphStateForBrightnessLevel:];
-[CCUIDisplayModule backgroundViewControllerForContext:];
-[CCUIDisplayModule displayModuleViewController:brightnessDidChange:];
-[CCUIDisplayModule _brightnessGlyphPackageDescription];

@end

@interface CCUIDisplayModuleViewController : UIViewController <CCUIGroupRendering, CCUIContentModuleContentViewController> {
    /* instance variables */
    ^{BKSDisplayBrightnessTransaction=} _brightnessTransaction;
    @"BrightnessSystemClient" _brightnessSystemClient;
    B _expanded;
    @"<CCUIDisplayModuleViewControllerDelegate>" _delegate;
    @"CCUIContinuousSliderView" _sliderView;
}

@property (T@"CCUIContinuousSliderView",&,N,V_sliderView) sliderView;
@property (T@"<CCUIDisplayModuleViewControllerDelegate>",W,N,V_delegate) delegate;
@property (Tf,R,N) currentBrightness;
@property (TB,R,N,GisGroupRenderingRequired) groupRenderingRequired;
@property (T@"NSArray",R,N) punchOutRenderingViews;
@property (T@"NSArray",?,R,N) punchOutRootLayers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Td,R,N) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;

/* instance methods */
-[CCUIDisplayModuleViewController isGroupRenderingRequired];
-[CCUIDisplayModuleViewController viewForTouchContinuation];
-[CCUIDisplayModuleViewController providesOwnPlatter];
-[CCUIDisplayModuleViewController preferredExpandedContinuousCornerRadius];
-[CCUIDisplayModuleViewController setGlyphPackageDescription:];
-[CCUIDisplayModuleViewController preferredExpandedContentHeight];
-[CCUIDisplayModuleViewController punchOutRenderingViews];
-[CCUIDisplayModuleViewController viewWillLayoutSubviews];
-[CCUIDisplayModuleViewController preferredExpandedContentWidth];
-[CCUIDisplayModuleViewController willTransitionToExpandedContentMode:];
-[CCUIDisplayModuleViewController viewDidLoad];
-[CCUIDisplayModuleViewController shouldExpandModuleOnTouch:];
-[CCUIDisplayModuleViewController _setBacklightLevel:];
-[CCUIDisplayModuleViewController _sliderEditingDidEnd:];
-[CCUIDisplayModuleViewController _updateBrightnessControlAvailability];
-[CCUIDisplayModuleViewController _updateWithCurrentBrightnessAnimated:];
-[CCUIDisplayModuleViewController setDelegate:];
-[CCUIDisplayModuleViewController setGlyphState:];
-[CCUIDisplayModuleViewController punchOutRootLayers];
-[CCUIDisplayModuleViewController delegate];
-[CCUIDisplayModuleViewController viewWillAppear:];
-[CCUIDisplayModuleViewController setSliderView:];
-[CCUIDisplayModuleViewController viewWillDisappear:];
-[CCUIDisplayModuleViewController _sliderEditingDidBegin:];
-[CCUIDisplayModuleViewController _updateBrightnessControlInteractionEnabled];
-[CCUIDisplayModuleViewController viewDidDisappear:];
-[CCUIDisplayModuleViewController sliderView];
-[CCUIDisplayModuleViewController _backlightLevel];
-[CCUIDisplayModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[CCUIDisplayModuleViewController _canShowWhileLocked];
-[CCUIDisplayModuleViewController _noteScreenBrightnessDidChange:];
-[CCUIDisplayModuleViewController loadView];
-[CCUIDisplayModuleViewController _canAdjustBrightness];
-[CCUIDisplayModuleViewController dealloc];
-[CCUIDisplayModuleViewController _sliderPresentationValueDidChange:];
-[CCUIDisplayModuleViewController currentBrightness];

@end

