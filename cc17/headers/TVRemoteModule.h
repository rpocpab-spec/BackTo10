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

@interface TVRMContentViewController : CCUIButtonModuleViewController <CCUIContentModuleContentViewController> {
    /* instance variables */
    B _showButtonGlyph;
    B _systemInitiatedDismissal;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"UIViewController" _backgroundViewController;
    @"TVRUIRemoteViewController" _remoteControlViewController;
    @"TVRUIHintsViewController" _hintsViewController;
    @"NSString" _lastActiveEndpointIdentifier;
    @"TVRUICubicSpringAnimator" _remoteShowAnimator;
    @"UIViewPropertyAnimator" _remoteDismissAnimator;
    {CGSize="width"d"height"d} _transitionSize;
}

@property (TB,R,N,GisShowingButtonGlyph,V_showButtonGlyph) showButtonGlyph;
@property (T@"TVRUIRemoteViewController",&,N,V_remoteControlViewController) remoteControlViewController;
@property (T@"TVRUIHintsViewController",&,N,V_hintsViewController) hintsViewController;
@property (T@"NSString",&,N,V_lastActiveEndpointIdentifier) lastActiveEndpointIdentifier;
@property (T{CGSize=dd},N,V_transitionSize) transitionSize;
@property (T@"TVRUICubicSpringAnimator",&,N,V_remoteShowAnimator) remoteShowAnimator;
@property (T@"UIViewPropertyAnimator",&,N,V_remoteDismissAnimator) remoteDismissAnimator;
@property (TB,N,V_systemInitiatedDismissal) systemInitiatedDismissal;
@property (TB,R,N) shouldLaunchAsViewService;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController",&,N,V_backgroundViewController) backgroundViewController;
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
-[TVRMContentViewController dismissPresentedContentAnimated:completion:];
-[TVRMContentViewController displayWillTurnOff];
-[TVRMContentViewController preferredExpandedContinuousCornerRadius];
-[TVRMContentViewController buttonTapped:forEvent:];
-[TVRMContentViewController preferredExpandedContentHeight];
-[TVRMContentViewController viewWillLayoutSubviews];
-[TVRMContentViewController preferredExpandedContentWidth];
-[TVRMContentViewController willTransitionToExpandedContentMode:];
-[TVRMContentViewController canDismissPresentedContent];
-[TVRMContentViewController setContentModuleContext:];
-[TVRMContentViewController setBackgroundViewController:];
-[TVRMContentViewController contentModuleContext];
-[TVRMContentViewController viewWillAppear:];
-[TVRMContentViewController supportedInterfaceOrientations];
-[TVRMContentViewController backgroundViewController];
-[TVRMContentViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[TVRMContentViewController _canShowWhileLocked];
-[TVRMContentViewController shouldFinishTransitionToExpandedContentModule];
-[TVRMContentViewController customAnimator];
-[TVRMContentViewController _prewarm];
-[TVRMContentViewController lastActiveEndpointIdentifier];
-[TVRMContentViewController setLastActiveEndpointIdentifier:];
-[TVRMContentViewController _defaultScaledTransformForSize:];
-[TVRMContentViewController setRemoteControlViewController:];
-[TVRMContentViewController _createRemoteControlViewControllerIfNeeded];
-[TVRMContentViewController _dismissChildViewControllersPresentedContentAnimated:completion:];
-[TVRMContentViewController _remoteLaunchedAsViewService:];
-[TVRMContentViewController _requestLaunchAsViewService];
-[TVRMContentViewController _startRemoteControlViewController];
-[TVRMContentViewController _stopRemoteControlViewController];
-[TVRMContentViewController hintsViewController];
-[TVRMContentViewController isShowingButtonGlyph];
-[TVRMContentViewController remoteControlViewController];
-[TVRMContentViewController remoteDismissAnimator];
-[TVRMContentViewController remoteShowAnimator];
-[TVRMContentViewController setHintsViewController:];
-[TVRMContentViewController setRemoteDismissAnimator:];
-[TVRMContentViewController setRemoteShowAnimator:];
-[TVRMContentViewController setSystemInitiatedDismissal:];
-[TVRMContentViewController setTransitionSize:];
-[TVRMContentViewController shouldLaunchAsViewService];
-[TVRMContentViewController systemInitiatedDismissal];
-[TVRMContentViewController transitionSize];

@end

@interface TVRMDeviceInfo : NSObject

/* class methods */
+[TVRMDeviceInfo contentEdgeInsets];
+[TVRMDeviceInfo compactRoundedCornerRadius];
+[TVRMDeviceInfo deviceHasRoundedCorners];
+[TVRMDeviceInfo expandedRoundedCornerRadius];
+[TVRMDeviceInfo heightForCurrentDeviceWithOrientation:];
+[TVRMDeviceInfo needsCompactLayoutForCurrentDevice];
+[TVRMDeviceInfo needsLandscapeOrientationForCurrentDevice];
+[TVRMDeviceInfo widthForCurrentDevice];

@end

@interface TVRemoteModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"TVRMContentViewController" _contentViewController;
    @"CCUIContentModuleContext" _moduleContext;
}

@property (T@"TVRMContentViewController",&,N,V_contentViewController) contentViewController;
@property (T@"CCUIContentModuleContext",&,N,V_moduleContext) moduleContext;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[TVRemoteModule setContentViewController:];
-[TVRemoteModule contentViewControllerForContext:];
-[TVRemoteModule setContentModuleContext:];
-[TVRemoteModule contentViewController];
-[TVRemoteModule moduleContext];
-[TVRemoteModule setModuleContext:];

@end

