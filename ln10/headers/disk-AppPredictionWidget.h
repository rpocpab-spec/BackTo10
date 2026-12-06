@protocol NCWidgetProviding <NSObject>

@required

@optional

/* optional instance methods */
-[NCWidgetProviding widgetPerformUpdateWithCompletionHandler:];
-[NCWidgetProviding widgetActiveDisplayModeDidChange:withMaximumSize:];
-[NCWidgetProviding widgetMarginInsetsForProposedMarginInsets:];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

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

@interface AppPredictionWidgetViewController : UIViewController <NCWidgetProviding> {
    /* instance variables */
    @"_DECCachedConsumer" _decCachedConsumer;
    @"UIView" _iconContainerView;
    @"UIView" _emptyContentView;
    @"NSArray" _firstRowAppIconViews;
    @"NSArray" _secondRowAppIconViews;
    @"NSLayoutConstraint" _topConstraint;
    @"NSLayoutConstraint" _expandedMiddleConstraint;
    B _hasAppearedOnce;
    B _hasReceivedActiveDisplayModeChangeNotificationOnce;
    d _maxCompactHeight;
    @"UIButton" _radarButton;
    q _activeDisplayMode;
    B _widgetHasEverExpanded;
    B _waitingForFeedback;
    @"NSArray" _predictedApps;
    @"_PWTWidgetEventTracker" _widgetEventTracker;
    @"PETScalarEventTracker" _errorTracker;
    B _shouldFadeInPredictionsOnFirstAppearance;
    B _hasUpdatedPredictionsOnce;
    B _shouldCrossfadePredictionsOnAppearance;
    B _hasEverCrossfaded;
    B _appearedWhileLocked;
    B _viewWillAppearCalledOnce;
    d _viewDidAppearTime;
    d _endCrossfadeTime;
    q _previousNumberOfAppsPerRow;
    B _needsNumberOfAppsPerRowUpdate;
    q _cachedNumberOfAppsPerRow;
    @"APWDebugLightView" _widgetUpdateLED;
    @"APWDebugLightView" _widgetUpdateOrderLED;
    @"APWDebugLightView" _crossfadeLED;
    @"APWDebugLightView" _displayModeLED;
    @"APWDebugLightView" _numPredictionsLED;
    @"APWDebugLightView" _consumerErrorLED;
    @"APWDebugLightView" _emptyOverrideSettingLED;
    @"APWDebugLightView" _demoModeSettingLED;
    @"APWDebugLightView" _crossfadeMistapLED;
    @"NSUserDefaults" _internalSettings;
}

@property (T@"NSUserDefaults",&,N,V_internalSettings) internalSettings;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[AppPredictionWidgetViewController isInternalBuild];
+[AppPredictionWidgetViewController _labelFontBodyLeading];

/* instance methods */
-[AppPredictionWidgetViewController dealloc];
-[AppPredictionWidgetViewController viewDidLoad];
-[AppPredictionWidgetViewController _setupSubviews];
-[AppPredictionWidgetViewController _setupIconContainerSubviews];
-[AppPredictionWidgetViewController _isVisualDebugEnabled];
-[AppPredictionWidgetViewController _setupDebugUI];
-[AppPredictionWidgetViewController viewWillAppear:];
-[AppPredictionWidgetViewController viewDidAppear:];
-[AppPredictionWidgetViewController viewWillDisappear:];
-[AppPredictionWidgetViewController viewDidDisappear:];
-[AppPredictionWidgetViewController _iconTapped:];
-[AppPredictionWidgetViewController _mistapDetected:];
-[AppPredictionWidgetViewController _predictionAnalyzerButtonTapped:];
-[AppPredictionWidgetViewController internalSettings];
-[AppPredictionWidgetViewController _setNeedsNumberOfAppsPerRowUpdate];
-[AppPredictionWidgetViewController _numberOfAppsPerRow];
-[AppPredictionWidgetViewController _numberOfAppsPerRowForWidth:];
-[AppPredictionWidgetViewController _expandedHeight];
-[AppPredictionWidgetViewController _topAndBottomConstraintConstant];
-[AppPredictionWidgetViewController viewWillLayoutSubviews];
-[AppPredictionWidgetViewController viewDidLayoutSubviews];
-[AppPredictionWidgetViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[AppPredictionWidgetViewController _appsForDemoMode];
-[AppPredictionWidgetViewController _updatedPredictions];
-[AppPredictionWidgetViewController _updateUIWithItems:];
-[AppPredictionWidgetViewController _haveSufficientPredictionsToDisplay:];
-[AppPredictionWidgetViewController _installEmptyContentViewAnimated:completion:];
-[AppPredictionWidgetViewController _removeEmptyContentViewAnimated:completion:];
-[AppPredictionWidgetViewController _showIconContainerViewAnimated:completion:];
-[AppPredictionWidgetViewController _hideIconContainerViewAnimated:completion:];
-[AppPredictionWidgetViewController _crossfadeUIWithDifferentPredictions:completion:];
-[AppPredictionWidgetViewController _arePredictions:equalToOtherPredictions:count:];
-[AppPredictionWidgetViewController _persistPredictions:];
-[AppPredictionWidgetViewController _loadPersistedPredictions];
-[AppPredictionWidgetViewController _sendFeedbackWithEngagedBundleId:];
-[AppPredictionWidgetViewController _performWidgetUpdate];
-[AppPredictionWidgetViewController widgetPerformUpdateWithCompletionHandler:];
-[AppPredictionWidgetViewController widgetActiveDisplayModeDidChange:withMaximumSize:];
-[AppPredictionWidgetViewController _firstRowIcons];
-[AppPredictionWidgetViewController _secondRowIcons];
-[AppPredictionWidgetViewController setInternalSettings:];

@end

