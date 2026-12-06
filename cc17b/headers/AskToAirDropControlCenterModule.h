@protocol CCUIContentModule <NSObject>

@required

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

@optional

/* optional instance methods */
-[CCUIContentModule contentViewControllerForContext:];
-[CCUIContentModule backgroundViewControllerForContext:];
-[CCUIContentModule setContentModuleContext:];
-[CCUIContentModule contentViewController];
-[CCUIContentModule backgroundViewController];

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
-[CCUIContentModuleContentViewController shouldBeginTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController shouldFinishTransitionToExpandedContentModule];
-[CCUIContentModuleContentViewController shouldExpandModuleOnTouch:];
-[CCUIContentModuleContentViewController shouldUseCompactContentFrameForExpandedContent];
-[CCUIContentModuleContentViewController willTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController didTransitionToExpandedContentMode:];
-[CCUIContentModuleContentViewController moduleLayoutSizeForOrientation:];
-[CCUIContentModuleContentViewController canDismissPresentedContent];
-[CCUIContentModuleContentViewController dismissPresentedContentAnimated:completion:];
-[CCUIContentModuleContentViewController displayWillTurnOff];
-[CCUIContentModuleContentViewController controlCenterWillPresent];
-[CCUIContentModuleContentViewController controlCenterDidDismiss];
-[CCUIContentModuleContentViewController preferredExpandedContentWidth];
-[CCUIContentModuleContentViewController preferredExpandedContinuousCornerRadius];
-[CCUIContentModuleContentViewController providesOwnPlatter];
-[CCUIContentModuleContentViewController customAnimator];
-[CCUIContentModuleContentViewController shouldPerformHoverInteraction];
-[CCUIContentModuleContentViewController shouldPerformClickInteraction];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* required instance methods */
-[NSObject isEqual:];
-[NSObject class];
-[NSObject self];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isProxy];
-[NSObject isKindOfClass:];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject respondsToSelector:];
-[NSObject retain];
-[NSObject release];
-[NSObject autorelease];
-[NSObject retainCount];
-[NSObject zone];
-[NSObject hash];
-[NSObject superclass];
-[NSObject description];

@optional

/* optional instance methods */
-[NSObject debugDescription];

@end

@interface AskToAirDropModuleViewController : UIViewController <CCUIContentModule, CCUIContentModuleContentViewController> {
    /* instance variables */
    d preferredExpandedContentHeight;
    @"UILabel" _deviceLabel;
    @"UIView" _platterView;
    @"<SFAskToAirDropReceiverControllerProtocol>" _airDropController;
}

@property (T@"UILabel",&,N,V_deviceLabel) deviceLabel;
@property (T@"UIView",&,N,V_platterView) platterView;
@property (T@"<SFAskToAirDropReceiverControllerProtocol>",R,N,V_airDropController) airDropController;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (Td,R,N,VpreferredExpandedContentHeight) preferredExpandedContentHeight;
@property (Td,?,R,N) preferredExpandedContentWidth;
@property (Td,?,R,N) preferredExpandedContinuousCornerRadius;
@property (TB,?,R,N) providesOwnPlatter;
@property (T@"UIViewPropertyAnimator",?,R,N) customAnimator;
@property (TB,?,R,N) shouldPerformHoverInteraction;
@property (TB,?,R,N) shouldPerformClickInteraction;

/* instance methods */
-[AskToAirDropModuleViewController initWithNibName:bundle:];
-[AskToAirDropModuleViewController _canShowWhileLocked];
-[AskToAirDropModuleViewController providesOwnPlatter];
-[AskToAirDropModuleViewController _stateDidChange];
-[AskToAirDropModuleViewController viewDidLoad];
-[AskToAirDropModuleViewController viewWillAppear:];
-[AskToAirDropModuleViewController _handlePlatterTapped];
-[AskToAirDropModuleViewController _createDeviceLabel];
-[AskToAirDropModuleViewController _createAirDropLabel];
-[AskToAirDropModuleViewController _createPlatterView];
-[AskToAirDropModuleViewController _updatePlatter];
-[AskToAirDropModuleViewController _updateDevice];
-[AskToAirDropModuleViewController _didTapConnectionAction];
-[AskToAirDropModuleViewController _connectWithPrivacyPromptIfNecessary];
-[AskToAirDropModuleViewController _presentPrivacyPromptAlertWithTitle:];
-[AskToAirDropModuleViewController contentViewControllerForContext:];
-[AskToAirDropModuleViewController shouldPerformClickInteraction];
-[AskToAirDropModuleViewController preferredExpandedContentHeight];
-[AskToAirDropModuleViewController deviceLabel];
-[AskToAirDropModuleViewController setDeviceLabel:];
-[AskToAirDropModuleViewController platterView];
-[AskToAirDropModuleViewController setPlatterView:];
-[AskToAirDropModuleViewController airDropController];

@end

