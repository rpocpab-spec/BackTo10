@protocol AXHAShortcutUpdateProtocol <NSObject>

@required

/* required instance methods */
-[AXHAShortcutUpdateProtocol shortcutDidChangeSize:];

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

@protocol HACCIconViewControllerDelegate

@required

/* required instance methods */
-[HACCIconViewControllerDelegate haccIconButtonTapped];

@optional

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

@interface HACCContentModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"HACCModuleViewController" _moduleViewController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[HACCContentModule contentViewControllerForContext:];
-[HACCContentModule setContentModuleContext:];
-[HACCContentModule contentModuleContext];
-[HACCContentModule isEnabled];
-[HACCContentModule backgroundViewControllerForContext:];

@end

@interface HACCIconViewController : CCUIButtonModuleViewController {
    /* instance variables */
    B _isLiveListenEnabled;
    @"<HACCIconViewControllerDelegate>" _delegate;
    @"NSString" _assetState;
    @"CAStateController" _stateController;
    @"CALayer" _rootLayer;
    @"NSArray" _tickLayers;
    @"CAShapeLayer" _earLayer;
    @"CAShapeLayer" _dynamicEarLayer;
}

@property (T@"CAStateController",&,N,V_stateController) stateController;
@property (T@"CALayer",&,N,V_rootLayer) rootLayer;
@property (T@"NSArray",&,N,V_tickLayers) tickLayers;
@property (T@"CAShapeLayer",&,N,V_earLayer) earLayer;
@property (T@"CAShapeLayer",&,N,V_dynamicEarLayer) dynamicEarLayer;
@property (TB,N,V_isLiveListenEnabled) isLiveListenEnabled;
@property (T@"<HACCIconViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",R,N,V_assetState) assetState;

/* instance methods */
-[HACCIconViewController startListening];
-[HACCIconViewController stopListening];
-[HACCIconViewController buttonTapped:forEvent:];
-[HACCIconViewController stateController];
-[HACCIconViewController rootLayer];
-[HACCIconViewController setDelegate:];
-[HACCIconViewController delegate];
-[HACCIconViewController viewWillAppear:];
-[HACCIconViewController setRootLayer:];
-[HACCIconViewController setSelected:];
-[HACCIconViewController viewDidLayoutSubviews];
-[HACCIconViewController viewDidDisappear:];
-[HACCIconViewController _canShowWhileLocked];
-[HACCIconViewController init];
-[HACCIconViewController initWithImage:];
-[HACCIconViewController setStateController:];
-[HACCIconViewController assetState];
-[HACCIconViewController dynamicEarLayer];
-[HACCIconViewController _updateSelectedStatus];
-[HACCIconViewController earLayer];
-[HACCIconViewController isLiveListenEnabled];
-[HACCIconViewController setDynamicEarLayer:];
-[HACCIconViewController setEarLayer:];
-[HACCIconViewController setIsLiveListenEnabled:];
-[HACCIconViewController setTickLayers:];
-[HACCIconViewController tickLayers];
-[HACCIconViewController updateViewWithAudioSample:];
-[HACCIconViewController updateViewWithExposure:];
-[HACCIconViewController updateViewWithState:];

@end

@interface HACCModuleViewController : UIViewController <HACCIconViewControllerDelegate, AXHAShortcutUpdateProtocol, CCUIContentModuleContentViewController> {
    /* instance variables */
    @"HACCShortcutViewController" _shortcutController;
    @"HACCIconViewController" _iconController;
    @"UIView" _iconBackgroundView;
    B _expanded;
    {CGSize="width"d"height"d} _expandedSize;
    B _pausedSoundRecognition;
}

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
-[HACCModuleViewController dismissPresentedContentAnimated:completion:];
-[HACCModuleViewController providesOwnPlatter];
-[HACCModuleViewController preferredExpandedContentHeight];
-[HACCModuleViewController viewWillLayoutSubviews];
-[HACCModuleViewController willTransitionToExpandedContentMode:];
-[HACCModuleViewController viewDidLoad];
-[HACCModuleViewController canDismissPresentedContent];
-[HACCModuleViewController setContentModuleContext:];
-[HACCModuleViewController firstResponder];
-[HACCModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[HACCModuleViewController _canShowWhileLocked];
-[HACCModuleViewController init];
-[HACCModuleViewController shortcutDidChangeSize:];
-[HACCModuleViewController haccIconButtonTapped];
-[HACCModuleViewController pauseSoundRecognitionIfNecessary];
-[HACCModuleViewController restartSoundRecognitionIfNecessary];
-[HACCModuleViewController shortcutViewController];

@end

