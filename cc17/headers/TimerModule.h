@protocol CCUITouchContinuationProviding <NSObject>

@required

/* required instance methods */
-[CCUITouchContinuationProviding viewForTouchContinuation];

@optional

@end

@protocol MTCCTimerBackgroundViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[MTCCTimerBackgroundViewControllerDelegate timerBackgroundViewController:timerDidChange:];
-[MTCCTimerBackgroundViewControllerDelegate timerBackgroundViewControllerAddButtonTapped:withEvent:];

@optional

@end

@protocol MTCCTimerViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[MTCCTimerViewControllerDelegate timerViewController:timerDidChange:];
-[MTCCTimerViewControllerDelegate timerViewController:didExpand:];
-[MTCCTimerViewControllerDelegate timerViewControllerButtonTapped:withEvent:];

@optional

@end

@protocol NSCopying

@required

/* required instance methods */
-[NSCopying copyWithZone:];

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

@protocol UIPointerInteractionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPointerInteractionDelegate pointerInteraction:willExitRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:willEnterRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:styleForRegion:];
-[UIPointerInteractionDelegate pointerInteraction:regionForRequest:defaultRegion:];

@end

@interface MTCCRoundButton : UIControl {
    /* instance variables */
    @"UIView" _containerView;
    @"UIView" _backgroundView;
    @"UIView" _normalStateBackgroundView;
    @"UIView" _selectedStateBackgroundView;
    @"UIView" _highlightView;
    @"UILabel" _titleLabel;
    @"UIImageView" _imageView;
}

@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"UIView",&,N,V_normalStateBackgroundView) normalStateBackgroundView;
@property (T@"UIView",&,N,V_selectedStateBackgroundView) selectedStateBackgroundView;
@property (T@"UIView",&,N,V_highlightView) highlightView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"NSString",C,N) title;
@property (T@"UIImage",&,N) image;
@property (T@"UIView",&,N,V_containerView) containerView;

/* instance methods */
-[MTCCRoundButton setTitle:];
-[MTCCRoundButton _updateForStateChange];
-[MTCCRoundButton titleLabel];
-[MTCCRoundButton setNormalStateBackgroundView:];
-[MTCCRoundButton setContainerView:];
-[MTCCRoundButton title];
-[MTCCRoundButton setBackgroundView:];
-[MTCCRoundButton setHighlightView:];
-[MTCCRoundButton highlightView];
-[MTCCRoundButton observeValueForKeyPath:ofObject:change:context:];
-[MTCCRoundButton containerView];
-[MTCCRoundButton setTitleLabel:];
-[MTCCRoundButton handleContentSizeChange:];
-[MTCCRoundButton imageView];
-[MTCCRoundButton sizeThatFits:];
-[MTCCRoundButton selectedStateBackgroundView];
-[MTCCRoundButton image];
-[MTCCRoundButton normalStateBackgroundView];
-[MTCCRoundButton setImage:];
-[MTCCRoundButton _updateCornerRadius];
-[MTCCRoundButton intrinsicContentSize];
-[MTCCRoundButton setImageView:];
-[MTCCRoundButton layoutSubviews];
-[MTCCRoundButton init];
-[MTCCRoundButton gestureRecognizerShouldBegin:];
-[MTCCRoundButton dealloc];
-[MTCCRoundButton backgroundView];
-[MTCCRoundButton setSelectedStateBackgroundView:];
-[MTCCRoundButton setBackgroundColor:forState:];
-[MTCCRoundButton _touchDown:];
-[MTCCRoundButton _touchUpInside:];
-[MTCCRoundButton _dragEnter:];
-[MTCCRoundButton _dragExit:];
-[MTCCRoundButton _touchUpOutside:];
-[MTCCRoundButton setBackgroundMaterialView:forState:];

@end

@interface MTCCTimer : NSObject <NSCopying> {
    /* instance variables */
    Q _state;
    d _duration;
    d _remainingTime;
    @"NSDate" _fireDate;
    @"NSUUID" _timerID;
    @"NSString" _timerLabel;
    @"MTCCTimer" _editingTimer;
}

@property (T@"NSUUID",&,N,V_timerID) timerID;
@property (TQ,N,V_state) state;
@property (Td,N,V_duration) duration;
@property (Td,N,V_remainingTime) remainingTime;
@property (T@"NSDate",C,N,V_fireDate) fireDate;
@property (T@"NSString",C,N,V_timerLabel) timerLabel;
@property (T@"MTCCTimer",&,N,V_editingTimer) editingTimer;

/* instance methods */
-[MTCCTimer setRemainingTime:];
-[MTCCTimer setFireDate:];
-[MTCCTimer timerLabel];
-[MTCCTimer setDuration:];
-[MTCCTimer state];
-[MTCCTimer fireDate];
-[MTCCTimer remainingTime];
-[MTCCTimer setTimerLabel:];
-[MTCCTimer setState:];
-[MTCCTimer setTimerID:];
-[MTCCTimer initWithMTTimer:];
-[MTCCTimer hash];
-[MTCCTimer duration];
-[MTCCTimer setEditingTimer:];
-[MTCCTimer editingTimer];
-[MTCCTimer isEqual:];
-[MTCCTimer timerID];
-[MTCCTimer copyWithZone:];
-[MTCCTimer initWithState:duration:];

@end

@interface MTCCTimerBackgroundViewController : UIViewController <UIPointerInteractionDelegate> {
    /* instance variables */
    @"<MTCCTimerBackgroundViewControllerDelegate>" _delegate;
    @"MTCCTimer" _timer;
    @"MTCCRoundButton" _startStopButton;
    @"MTCCRoundButton" _addTimerButton;
    @"UILabel" _titleLabel;
    @"UILabel" _timeLabel;
    @"CADisplayLink" _displayLink;
    @"NSMutableArray" _currentConstraints;
    @"NSDateComponentsFormatter" _dateComponentsFormatter;
}

@property (T@"MTCCRoundButton",&,N,V_startStopButton) startStopButton;
@property (T@"MTCCRoundButton",&,N,V_addTimerButton) addTimerButton;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_timeLabel) timeLabel;
@property (T@"CADisplayLink",&,N,V_displayLink) displayLink;
@property (T@"NSMutableArray",&,N,V_currentConstraints) currentConstraints;
@property (T@"NSDateComponentsFormatter",&,N,V_dateComponentsFormatter) dateComponentsFormatter;
@property (T@"<MTCCTimerBackgroundViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"MTCCTimer",C,N,V_timer) timer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MTCCTimerBackgroundViewController _reloadForCurrentState];
-[MTCCTimerBackgroundViewController setDateComponentsFormatter:];
-[MTCCTimerBackgroundViewController currentConstraints];
-[MTCCTimerBackgroundViewController displayLinkTick:];
-[MTCCTimerBackgroundViewController viewWillLayoutSubviews];
-[MTCCTimerBackgroundViewController viewDidLoad];
-[MTCCTimerBackgroundViewController titleLabel];
-[MTCCTimerBackgroundViewController setupFonts];
-[MTCCTimerBackgroundViewController setDisplayLink:];
-[MTCCTimerBackgroundViewController setDelegate:];
-[MTCCTimerBackgroundViewController displayLink];
-[MTCCTimerBackgroundViewController addTimerButton];
-[MTCCTimerBackgroundViewController delegate];
-[MTCCTimerBackgroundViewController addTimerButtonTapped:forEvent:];
-[MTCCTimerBackgroundViewController setupRegularFonts];
-[MTCCTimerBackgroundViewController dateComponentsFormatter];
-[MTCCTimerBackgroundViewController setStartStopButton:];
-[MTCCTimerBackgroundViewController startStopButtonTapped:];
-[MTCCTimerBackgroundViewController setTimer:];
-[MTCCTimerBackgroundViewController landscapeConstraints];
-[MTCCTimerBackgroundViewController setupConstraints];
-[MTCCTimerBackgroundViewController timeLabel];
-[MTCCTimerBackgroundViewController setTitleLabel:];
-[MTCCTimerBackgroundViewController startStopButton];
-[MTCCTimerBackgroundViewController timer];
-[MTCCTimerBackgroundViewController pointerInteraction:styleForRegion:];
-[MTCCTimerBackgroundViewController handleContentSizeChange:];
-[MTCCTimerBackgroundViewController setCurrentConstraints:];
-[MTCCTimerBackgroundViewController setupAxFonts];
-[MTCCTimerBackgroundViewController setTimeLabel:];
-[MTCCTimerBackgroundViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MTCCTimerBackgroundViewController accessibilityCappedFontForStyle:];
-[MTCCTimerBackgroundViewController _canShowWhileLocked];
-[MTCCTimerBackgroundViewController _updateLabels];
-[MTCCTimerBackgroundViewController setAddTimerButton:];
-[MTCCTimerBackgroundViewController pointerInteraction:regionForRequest:defaultRegion:];
-[MTCCTimerBackgroundViewController init];
-[MTCCTimerBackgroundViewController portraitConstraints];
-[MTCCTimerBackgroundViewController setupImage];
-[MTCCTimerBackgroundViewController dealloc];

@end

@interface MTCCTimerModule : CCUIAppLauncherModule <MTCCTimerViewControllerDelegate, MTCCTimerBackgroundViewControllerDelegate> {
    /* instance variables */
    B _addButtonTapped;
    B _canOverrideCurrent;
    @"MTTimerManager" _timerManager;
    @"MTCCTimerViewController" _timerViewController;
    @"MTCCTimerBackgroundViewController" _timerBackgroundViewController;
    @"MTCCTimer" _currentTimer;
}

@property (T@"MTTimerManager",&,N,V_timerManager) timerManager;
@property (T@"MTCCTimerViewController",&,N,V_timerViewController) timerViewController;
@property (T@"MTCCTimerBackgroundViewController",&,N,V_timerBackgroundViewController) timerBackgroundViewController;
@property (T@"MTCCTimer",&,N,V_currentTimer) currentTimer;
@property (TB,N,V_addButtonTapped) addButtonTapped;
@property (TB,N,V_canOverrideCurrent) canOverrideCurrent;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MTCCTimerModule firstThatMatches:fromTimers:];

/* instance methods */
-[MTCCTimerModule timerManager];
-[MTCCTimerModule setTimerManager:];
-[MTCCTimerModule setAddButtonTapped:];
-[MTCCTimerModule canOverrideCurrent];
-[MTCCTimerModule setTimerViewController:];
-[MTCCTimerModule reloadTimerStateAndUpdateDuration];
-[MTCCTimerModule launchURLForTouchType:];
-[MTCCTimerModule timerViewController];
-[MTCCTimerModule timerBackgroundViewController:timerDidChange:];
-[MTCCTimerModule timerBackgroundViewController];
-[MTCCTimerModule timerViewController:timerDidChange:];
-[MTCCTimerModule setCurrentTimer:];
-[MTCCTimerModule timerViewController:didExpand:];
-[MTCCTimerModule reloadTimerStateUpdateDuration:];
-[MTCCTimerModule currentTimer];
-[MTCCTimerModule processChangesForNewState:];
-[MTCCTimerModule setCanOverrideCurrent:];
-[MTCCTimerModule backgroundViewController];
-[MTCCTimerModule setTimerBackgroundViewController:];
-[MTCCTimerModule timerDidChange:];
-[MTCCTimerModule addButtonTapped];
-[MTCCTimerModule timerBackgroundViewControllerAddButtonTapped:withEvent:];
-[MTCCTimerModule contentViewController];
-[MTCCTimerModule init];
-[MTCCTimerModule setDefaultDuration:];
-[MTCCTimerModule reloadTimerState];
-[MTCCTimerModule timerViewControllerButtonTapped:withEvent:];
-[MTCCTimerModule defaultDuration];

@end

@interface MTCCTimerViewController : CCUIButtonModuleViewController <CCUITouchContinuationProviding> {
    /* instance variables */
    B _ignoringUpdatesDuringSliderTouch;
    @"<MTCCTimerViewControllerDelegate>" _delegate;
    @"MTCCTimer" _internalTimer;
    @"CCUISteppedSliderView" _sliderView;
    @"CADisplayLink" _displayLink;
}

@property (T@"MTCCTimer",C,N,V_internalTimer) internalTimer;
@property (T@"CCUISteppedSliderView",&,N,V_sliderView) sliderView;
@property (T@"CADisplayLink",&,N,V_displayLink) displayLink;
@property (T@"<MTCCTimerViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"MTCCTimer",C,N) timer;
@property (TB,R,N,V_ignoringUpdatesDuringSliderTouch) ignoringUpdatesDuringSliderTouch;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MTCCTimerViewController viewForTouchContinuation];
-[MTCCTimerViewController providesOwnPlatter];
-[MTCCTimerViewController preferredExpandedContinuousCornerRadius];
-[MTCCTimerViewController sliderValueFromRemainingTime:];
-[MTCCTimerViewController displayLinkTick:];
-[MTCCTimerViewController buttonTapped:forEvent:];
-[MTCCTimerViewController preferredExpandedContentHeight];
-[MTCCTimerViewController viewWillLayoutSubviews];
-[MTCCTimerViewController preferredExpandedContentWidth];
-[MTCCTimerViewController ignoringUpdatesDuringSliderTouch];
-[MTCCTimerViewController willTransitionToExpandedContentMode:];
-[MTCCTimerViewController viewDidLoad];
-[MTCCTimerViewController setDisplayLink:];
-[MTCCTimerViewController setDelegate:];
-[MTCCTimerViewController displayLink];
-[MTCCTimerViewController startDisplayLinkUpdates];
-[MTCCTimerViewController delegate];
-[MTCCTimerViewController sliderEditingEnded:];
-[MTCCTimerViewController setSliderView:];
-[MTCCTimerViewController setTimer:];
-[MTCCTimerViewController setInternalTimer:];
-[MTCCTimerViewController timer];
-[MTCCTimerViewController _reloadForCurrentStateAnimated:];
-[MTCCTimerViewController stopDisplayLinkUpdates];
-[MTCCTimerViewController sliderView];
-[MTCCTimerViewController internalTimer];
-[MTCCTimerViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MTCCTimerViewController _canShowWhileLocked];
-[MTCCTimerViewController sliderDidBeginEditing:];
-[MTCCTimerViewController sliderValueChanged:];
-[MTCCTimerViewController init];
-[MTCCTimerViewController dealloc];
-[MTCCTimerViewController setTimer:animated:];

@end

