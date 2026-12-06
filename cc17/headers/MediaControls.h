@protocol AXHAServerDelegate <AXHeardServerDelegate>

@required

@optional

/* optional instance methods */
-[AXHAServerDelegate hearingAidConnectionDidChange:];

@end

@protocol AXHeardServerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[AXHeardServerDelegate hearingServerDidDie:];
-[AXHeardServerDelegate hearingServerIsReady];

@end

@protocol BSInvalidatable <NSObject>

@required

/* required instance methods */
-[BSInvalidatable invalidate];

@optional

@end

@protocol CARSessionObserving <NSObject>

@required

@optional

/* optional instance methods */
-[CARSessionObserving sessionDidDisconnect:];
-[CARSessionObserving sessionDidConnect:];
-[CARSessionObserving session:didUpdateConfiguration:];
-[CARSessionObserving cancelledConnectionAttemptOnTransport:];
-[CARSessionObserving startedConnectionAttemptOnTransport:];

@end

@protocol CCUIContentModuleBackgroundViewController <NSObject>

@required

@optional

/* optional instance methods */
-[CCUIContentModuleBackgroundViewController effectiveContentFrameForContainerFrame:];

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

@protocol CXCallObserverDelegate <NSObject>

@required

/* required instance methods */
-[CXCallObserverDelegate callObserver:callChanged:];

@optional

@end

@protocol HMHomeDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[HMHomeDelegate home:didAddZone:];
-[HMHomeDelegate home:didUpdateRoom:forAccessory:];
-[HMHomeDelegate home:didRemoveRoom:];
-[HMHomeDelegate homeDidUpdateAccessControlForCurrentUser:];
-[HMHomeDelegate home:didRemoveUser:];
-[HMHomeDelegate home:didAddUser:];
-[HMHomeDelegate home:didAddRoom:toZone:];
-[HMHomeDelegate home:didRemoveZone:];
-[HMHomeDelegate home:didAddAccessory:];
-[HMHomeDelegate home:didRemoveAccessory:];
-[HMHomeDelegate home:didAddRoom:];
-[HMHomeDelegate home:didUpdateNameForActionSet:];
-[HMHomeDelegate homeDidUpdateSupportedFeatures:];
-[HMHomeDelegate home:didAddActionSet:];
-[HMHomeDelegate home:didAddService:toServiceGroup:];
-[HMHomeDelegate home:didAddServiceGroup:];
-[HMHomeDelegate home:didAddTrigger:];
-[HMHomeDelegate home:didEncounterError:forAccessory:];
-[HMHomeDelegate home:didRemoveActionSet:];
-[HMHomeDelegate home:didRemoveRoom:fromZone:];
-[HMHomeDelegate home:didRemoveService:fromServiceGroup:];
-[HMHomeDelegate home:didRemoveServiceGroup:];
-[HMHomeDelegate home:didRemoveTrigger:];
-[HMHomeDelegate home:didUnblockAccessory:];
-[HMHomeDelegate home:didUpdateActionsForActionSet:];
-[HMHomeDelegate home:didUpdateHomeHubState:];
-[HMHomeDelegate home:didUpdateNameForRoom:];
-[HMHomeDelegate home:didUpdateNameForServiceGroup:];
-[HMHomeDelegate home:didUpdateNameForTrigger:];
-[HMHomeDelegate home:didUpdateNameForZone:];
-[HMHomeDelegate home:didUpdateTrigger:];
-[HMHomeDelegate homeDidUpdateName:];

@end

@protocol HMHomeManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[HMHomeManagerDelegate homeManager:didAddHome:];
-[HMHomeManagerDelegate homeManager:didRemoveHome:];
-[HMHomeManagerDelegate homeManager:didUpdateAuthorizationStatus:];
-[HMHomeManagerDelegate homeManagerDidUpdateHomes:];
-[HMHomeManagerDelegate homeManager:didReceiveAddAccessoryRequest:];
-[HMHomeManagerDelegate homeManagerDidUpdatePrimaryHome:];

@end

@protocol IRSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[IRSessionDelegate session:didFailWithError:];
-[IRSessionDelegate session:suspendedWithReason:];
-[IRSessionDelegate session:suspensionReasonEnded:isNoLongerSuspended:];
-[IRSessionDelegate session:didUpdateContext:];

@end

@protocol MPAVOutputDevicePlaybackDataSource <NSObject>

@required

/* required instance methods */
-[MPAVOutputDevicePlaybackDataSource getOutputDeviceIsPlaying:completion:];

@optional

@end

@protocol MPAVRoutingControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingControllerDelegate routingControllerAvailableRoutesDidChange:];
-[MPAVRoutingControllerDelegate routingController:pickedRouteDidChange:];
-[MPAVRoutingControllerDelegate routingController:pickedRoutesDidChange:];
-[MPAVRoutingControllerDelegate routingController:didFailToPickRouteWithError:];
-[MPAVRoutingControllerDelegate routingController:shouldHijackRoute:alertStyle:busyRouteName:presentingAppName:completion:];
-[MPAVRoutingControllerDelegate routingController:volumeControlAvailabilityDidChange:];
-[MPAVRoutingControllerDelegate routingControllerDidPauseFromActiveRouteChange:];
-[MPAVRoutingControllerDelegate routingControllerExternalScreenTypeDidChange:];

@end

@protocol MPAVRoutingViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingViewControllerDelegate routingViewController:didSelectRoutingViewItem:];
-[MPAVRoutingViewControllerDelegate routingViewController:didPickRoute:];
-[MPAVRoutingViewControllerDelegate routingViewControllerDidShowAirPlayDebugScreen:];
-[MPAVRoutingViewControllerDelegate routingViewControllerDidUpdateContents:];

@end

@protocol MPAVRoutingViewControllerThemeDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingViewControllerThemeDelegate routingViewController:willDisplayCell:];
-[MPAVRoutingViewControllerThemeDelegate contentInsetsForRoutingViewController:];
-[MPAVRoutingViewControllerThemeDelegate routingViewController:willDisplayHeaderView:];

@end

@protocol MPCProcessAudioTapDelegate <NSObject>

@required

/* required instance methods */
-[MPCProcessAudioTapDelegate processAudioTapDidReceiveAudioSamples:numberOfSamples:];

@optional

/* optional instance methods */
-[MPCProcessAudioTapDelegate processAudioTapDidStop];

@end

@protocol MPRequestResponseControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPRequestResponseControllerDelegate controller:defersResponseReplacement:];
-[MPRequestResponseControllerDelegate controller:shouldRetryFailedRequestWithError:];
-[MPRequestResponseControllerDelegate didFinishLoadingRequestForController:];
-[MPRequestResponseControllerDelegate willBeginLoadingRequestForController:];

@end

@protocol MPVolumeControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPVolumeControllerDelegate volumeController:volumeValueDidChange:];
-[MPVolumeControllerDelegate volumeController:volumeControlLabelDidChange:];
-[MPVolumeControllerDelegate volumeController:volumeControlAvailableDidChange:];
-[MPVolumeControllerDelegate volumeController:volumeControlCapabilitiesDidChange:];
-[MPVolumeControllerDelegate volumeController:volumeValueDidChange:silenceVolumeHUD:];
-[MPVolumeControllerDelegate volumeController:EUVolumeLimitDidChange:];
-[MPVolumeControllerDelegate volumeController:EUVolumeLimitEnforcedDidChange:];
-[MPVolumeControllerDelegate volumeController:mutedStateDidChange:];
-[MPVolumeControllerDelegate volumeController:volumeWarningStateDidChange:];

@end

@protocol MPVolumeDisplaying <NSObject>

@required

@property (T@"UIWindowScene",?,R,N) windowSceneForVolumeDisplay;
@property (TB,?,R,N,GisOnScreenForVolumeDisplay) onScreenForVolumeDisplay;
@property (T@"NSString",?,R,N) volumeAudioCategory;
@property (TB,?,R,N,GisOnScreen) onScreen;

@optional

/* optional instance methods */
-[MPVolumeDisplaying isOnScreen];
-[MPVolumeDisplaying windowSceneForVolumeDisplay];
-[MPVolumeDisplaying volumeAudioCategory];
-[MPVolumeDisplaying isOnScreenForVolumeDisplay];

@end

@protocol MRExpanseManagerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRExpanseManagerObserver expanseManagerDidJoinExpanseSession:];
-[MRExpanseManagerObserver expanseManagerDidLeaveExpanseSession:];
-[MRExpanseManagerObserver expanseManagerTelevisionDidJoinSession:];
-[MRExpanseManagerObserver expanseManagerTelevisionDidLeaveSession:];

@end

@protocol MRGroupSessionDelegate <NSObject>

@required

/* required instance methods */
-[MRGroupSessionDelegate groupSession:didInvalidateWithError:];
-[MRGroupSessionDelegate groupSessionDidConnect:];

@optional

/* optional instance methods */
-[MRGroupSessionDelegate groupSession:didChangeState:];
-[MRGroupSessionDelegate groupSession:didUpdateMembers:];
-[MRGroupSessionDelegate groupSession:didUpdateParticipants:];
-[MRGroupSessionDelegate groupSession:didUpdatePendingParticipants:];
-[MRGroupSessionDelegate groupSession:didUpdateSynchronizedMetadata:];

@end

@protocol MRGroupSessionDiscoveryDelegate <NSObject>

@required

/* required instance methods */
-[MRGroupSessionDiscoveryDelegate groupSessionDiscovery:discoveredSessionsDidChange:];
-[MRGroupSessionDiscoveryDelegate groupSessionDiscovery:activeSessionDidChange:];

@optional

@end

@protocol MRMediaSuggestionControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRMediaSuggestionControllerDelegate controller:didFailWithError:];
-[MRMediaSuggestionControllerDelegate controller:didUpdateSuggestions:];

@optional

@end

@protocol MRNowPlayingAudioFormatControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MRNowPlayingAudioFormatControllerDelegate nowPlayingAudioFormatController:didChangeAudioFormatApplication:];
-[MRNowPlayingAudioFormatControllerDelegate nowPlayingAudioFormatController:didChangeAudioFormatContentInfo:];
-[MRNowPlayingAudioFormatControllerDelegate nowPlayingAudioFormatController:didChangeAudioFormatDescription:];
-[MRNowPlayingAudioFormatControllerDelegate nowPlayingAudioFormatController:didChangeBestAvailableAudioFormat:];
-[MRNowPlayingAudioFormatControllerDelegate nowPlayingAudioFormatController:didChangeBundleID:displayName:];
-[MRNowPlayingAudioFormatControllerDelegate nowPlayingAudioFormatController:didChangeIsEligibleForSpatialization:];
-[MRNowPlayingAudioFormatControllerDelegate nowPlayingAudioFormatController:didChangeMultichannel:];

@end

@protocol MRNowPlayingControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MRNowPlayingControllerDelegate controller:supportedCommandsDidChangeFrom:to:];
-[MRNowPlayingControllerDelegate controller:playbackQueueDidChangeFrom:to:];
-[MRNowPlayingControllerDelegate controller:clientPropertiesDidChangeFrom:to:];
-[MRNowPlayingControllerDelegate controller:didFailWithError:];
-[MRNowPlayingControllerDelegate controller:playerPathDidChange:];
-[MRNowPlayingControllerDelegate controller:didLoadArtworkForContentItems:];
-[MRNowPlayingControllerDelegate controller:playbackRateDidChangeFrom:to:];
-[MRNowPlayingControllerDelegate controller:didLoadResponse:];
-[MRNowPlayingControllerDelegate controller:contentItemsDidUpdateWithContentItemChanges:];
-[MRNowPlayingControllerDelegate controllerWillReloadForInvalidation:];
-[MRNowPlayingControllerDelegate controller:playerLastPlayingDateDidChange:];
-[MRNowPlayingControllerDelegate controller:playbackStateDidChangeFrom:to:];
-[MRNowPlayingControllerDelegate controller:contentItemsDidUpdate:];
-[MRNowPlayingControllerDelegate controller:deviceLastPlayingDateDidChange:];
-[MRNowPlayingControllerDelegate controller:didUpdateResponse:];
-[MRNowPlayingControllerDelegate controller:repeatModeDidChangeFrom:to:];
-[MRNowPlayingControllerDelegate controller:shuffleModeDidChangeFrom:to:];

@end

@protocol MRPlatterViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MRPlatterViewControllerDelegate platterViewController:presentingViewForPresentedViewController:];
-[MRPlatterViewControllerDelegate dismissPlatterViewController:completion:];
-[MRPlatterViewControllerDelegate platterViewController:didPickRoute:];
-[MRPlatterViewControllerDelegate platterViewController:didReceiveInteractionEvent:];
-[MRPlatterViewControllerDelegate platterViewController:didToggleRoutingPicker:];
-[MRPlatterViewControllerDelegate platterViewController:homeGestureDismisalAllowedDidChange:];
-[MRPlatterViewControllerDelegate platterViewController:shouldDisplayPlatterDidChange:];
-[MRPlatterViewControllerDelegate platterViewController:willToggleRoutingPicker:];
-[MRPlatterViewControllerDelegate shouldPresentUsingViewServicePlatterViewController:];

@end

@protocol MRRouteRecommendation <NSObject>

@required

@property (Tq,N) classification;
@property (T@"NSNumber",C,N) sortingHint;
@property (TB,N,GisCallToAction) callToAction;
@property (T@"<MRRouteRepresentable>",&,N) route;
@property (T@"NSString",&,N) contextIdentifier;
@property (T@"NSString",?,&,N) reason;

/* required instance methods */
-[MRRouteRecommendation route];
-[MRRouteRecommendation setClassification:];
-[MRRouteRecommendation setRoute:];
-[MRRouteRecommendation contextIdentifier];
-[MRRouteRecommendation classification];
-[MRRouteRecommendation setContextIdentifier:];
-[MRRouteRecommendation setSortingHint:];
-[MRRouteRecommendation isCallToAction];
-[MRRouteRecommendation setCallToAction:];
-[MRRouteRecommendation sortingHint];

@optional

/* optional instance methods */
-[MRRouteRecommendation reason];
-[MRRouteRecommendation setReason:];

@end

@protocol MRUArtworkControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUArtworkControllerDelegate artworkLoadingDidTimeoutInController:];
-[MRUArtworkControllerDelegate controller:didLoadArtworkImage:];

@optional

/* optional instance methods */
-[MRUArtworkControllerDelegate controller:didStartLoadingImageForCatalog:];

@end

@protocol MRUArtworkViewObservable <NSObject>

@required

@property (T@"UIImage",R,N) artworkImage;

/* required instance methods */
-[MRUArtworkViewObservable addObserver:];
-[MRUArtworkViewObservable removeObserver:];
-[MRUArtworkViewObservable artworkImage];

@optional

@end

@protocol MRUArtworkViewObserver <NSObject>

@required

/* required instance methods */
-[MRUArtworkViewObserver artworkView:didChangeArtworkImage:];

@optional

@end

@protocol MRUAudioAnalyzerObserver <NSObject>

@required

/* required instance methods */
-[MRUAudioAnalyzerObserver audioAnalyzer:didUpdateWaveform:];

@optional

@end

@protocol MRUAudioModuleControllerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUAudioModuleControllerObserver audioModuleController:spatialAudioController:didChangeSelectedSpatialMode:];
-[MRUAudioModuleControllerObserver audioModuleController:listeningModeController:didChangePrimaryListeningMode:];
-[MRUAudioModuleControllerObserver audioModuleController:listeningModeController:didChangeSecondaryListeningMode:];
-[MRUAudioModuleControllerObserver audioModuleController:conversationAwarenessController:didChangeConversationAwarenessSupported:];
-[MRUAudioModuleControllerObserver audioModuleController:conversationAwarenessController:didChangeConversationAwarenessEnabled:];
-[MRUAudioModuleControllerObserver audioModuleController:listeningModeController:didChangeAvailableSecondaryListeningModes:];
-[MRUAudioModuleControllerObserver audioModuleController:spatialAudioController:didChangeAvailableSpatialModes:];
-[MRUAudioModuleControllerObserver audioModuleController:volumeController:didChangeVolumeControlCapabilities:effectiveVolumeValue:forType:];
-[MRUAudioModuleControllerObserver audioModuleController:systemOutputDeviceRouteControllerDidUpdateOutputDevices:];
-[MRUAudioModuleControllerObserver audioModuleController:systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUAudioModuleControllerObserver audioModuleController:spatialAudioController:didChangeNowPlayingInfo:];
-[MRUAudioModuleControllerObserver audioModuleController:listeningModeController:didChangeAvailablePrimaryListeningMode:];

@end

@protocol MRUCallMonitorObserver <NSObject>

@required

/* required instance methods */
-[MRUCallMonitorObserver callMonitorDidUpdateOnCall:isOnCall:];

@optional

@end

@protocol MRUConversationAwarenessControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUConversationAwarenessControllerDelegate conversationAwarenessController:didChangeConversationAwarenessEnabled:];
-[MRUConversationAwarenessControllerDelegate conversationAwarenessController:didChangeConversationAwarenessSupported:];

@optional

@end

@protocol MRUCoordinatedUpdateControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUCoordinatedUpdateControllerDelegate coordinatedUpdateController:processCoordinatedUpdates:completion:];

@optional

@end

@protocol MRUDiffableDataSourceDelegate <NSObject>

@required

/* required instance methods */
-[MRUDiffableDataSourceDelegate dataSource:didDeleteItemWithIdentifier:];
-[MRUDiffableDataSourceDelegate dataSource:moveItemToTopWithIdentifier:];
-[MRUDiffableDataSourceDelegate dataSource:moveItemWithIdentifier:aferIndentifier:];

@optional

@end

@protocol MRUEndpointControllerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUEndpointControllerObserver endpointController:didChangeRoute:];
-[MRUEndpointControllerObserver endpointController:didChangeResponse:];
-[MRUEndpointControllerObserver endpointController:didChangeState:];

@end

@protocol MRUGroupSliderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MRUGroupSliderDelegate sliderShouldAllowLongPress:];
-[MRUGroupSliderDelegate sliderLongPressActionDidFinish:];
-[MRUGroupSliderDelegate sliderLongPressActionDidCancel:];
-[MRUGroupSliderDelegate sliderLongPressActionDidBegin:];

@end

@protocol MRUListeningModeControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUListeningModeControllerDelegate listeningModeController:didChangeAvailablePrimaryListeningMode:];
-[MRUListeningModeControllerDelegate listeningModeController:didChangePrimaryListeningMode:];

@optional

/* optional instance methods */
-[MRUListeningModeControllerDelegate listeningModeController:didChangeAvailableSecondaryListeningModes:];
-[MRUListeningModeControllerDelegate listeningModeController:didChangeSecondaryListeningMode:];

@end

@protocol MRULockScreenMonitorObserver <NSObject>

@required

/* required instance methods */
-[MRULockScreenMonitorObserver lockscreenMonitor:didUpdateDeviceLocked:];

@optional

@end

@protocol MRUMediaSuggestionsControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUMediaSuggestionsControllerDelegate mediaSuggestionsController:didChangeMediaSuggestions:];

@optional

@end

@protocol MRUMediaSuggestionsDataSource <NSObject>

@required

@property (T@"NSDictionary",R,N) mediaSuggestions;
@property (T@"<MRUMediaSuggestionsDataSourceDelegate>",W,N) delegate;

/* required instance methods */
-[MRUMediaSuggestionsDataSource setDelegate:];
-[MRUMediaSuggestionsDataSource delegate];
-[MRUMediaSuggestionsDataSource refreshMediaSuggestions];
-[MRUMediaSuggestionsDataSource mediaSuggestions];

@optional

@end

@protocol MRUMediaSuggestionsDataSourceDelegate <NSObject>

@required

/* required instance methods */
-[MRUMediaSuggestionsDataSourceDelegate mediaSuggestionsDataSource:didChangeMediaSuggestions:];

@optional

@end

@protocol MRUMediaSuggestionsViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUMediaSuggestionsViewControllerDelegate mediaSuggestionsViewController:didSelectSuggestion:completion:];

@optional

@end

@protocol MRUMetadataControllerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUMetadataControllerObserver metadataController:didChangeNowPlayingInfo:];
-[MRUMetadataControllerObserver metadataController:didChangeArtwork:];
-[MRUMetadataControllerObserver metadataController:didChangeBundleID:];
-[MRUMetadataControllerObserver metadataController:didChangeTimeControls:];
-[MRUMetadataControllerObserver metadataController:didChangeTransportControls:];

@end

@protocol MRUMetadataDataSource <NSObject>

@required

@property (T@"NSString",R,C,N) bundleID;
@property (T@"MRUArtwork",R,N) artwork;
@property (T@"MRUNowPlayingInfo",R,N) nowPlayingInfo;
@property (T@"MRUTimeControls",R,N) timeControls;
@property (T@"MRUTransportControls",R,N) transportControls;
@property (T@"<MRUMetadataDataSourceDelegate>",W,N) delegate;

/* required instance methods */
-[MRUMetadataDataSource artwork];
-[MRUMetadataDataSource nowPlayingInfo];
-[MRUMetadataDataSource setDelegate:];
-[MRUMetadataDataSource transportControls];
-[MRUMetadataDataSource delegate];
-[MRUMetadataDataSource timeControls];
-[MRUMetadataDataSource bundleID];

@optional

@end

@protocol MRUMetadataDataSourceDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MRUMetadataDataSourceDelegate metadataDataSource:didChangeArtwork:];
-[MRUMetadataDataSourceDelegate metadataDataSource:didChangeBundleID:];
-[MRUMetadataDataSourceDelegate metadataDataSource:didChangeNowPlayingInfo:];
-[MRUMetadataDataSourceDelegate metadataDataSource:didChangeTimeControls:];
-[MRUMetadataDataSourceDelegate metadataDataSource:didChangeTransportControls:];

@end

@protocol MRUMirroringControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUMirroringControllerDelegate mirroringController:didChangeOutputDevice:];

@optional

/* optional instance methods */
-[MRUMirroringControllerDelegate mirroringController:didUpdateBusyIdenifiers:];
-[MRUMirroringControllerDelegate mirroringController:didChangeAvailableOutputDevices:];
-[MRUMirroringControllerDelegate mirroringController:didChangeAudioOutputDevice:];
-[MRUMirroringControllerDelegate mirroringController:didChangeAvailableAudioOutputDevices:];
-[MRUMirroringControllerDelegate mirroringController:didReceiveAuthorizationRequest:];

@end

@protocol MRUMirroringDiscoverySessionControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUMirroringDiscoverySessionControllerDelegate mirroringDiscoverySessionController:didChangeAvailableOutputDevices:];

@optional

@end

@protocol MRUNowPlayingControllerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUNowPlayingControllerObserver nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUNowPlayingControllerObserver nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRUNowPlayingControllerObserver nowPlayingController:mediaSuggestionsController:didChangeMediaSuggestions:];
-[MRUNowPlayingControllerObserver nowPlayingController:tvRemoteController:didChangeShowTVRemote:];
-[MRUNowPlayingControllerObserver nowPlayingController:metadataController:didChangeTransportControls:];
-[MRUNowPlayingControllerObserver nowPlayingController:metadataController:didChangeArtwork:];
-[MRUNowPlayingControllerObserver nowPlayingController:metadataController:didChangeTimeControls:];
-[MRUNowPlayingControllerObserver nowPlayingController:metadataController:didChangeBundleID:];
-[MRUNowPlayingControllerObserver nowPlayingController:queueHandoffCoordinator:didChangeState:];
-[MRUNowPlayingControllerObserver nowPlayingController:didChangeQuickControlItem:];
-[MRUNowPlayingControllerObserver nowPlayingController:endpointController:didChangeRoute:];

@end

@protocol MRUNowPlayingQueueHandoffCoordinatorDelegate <NSObject>

@required

/* required instance methods */
-[MRUNowPlayingQueueHandoffCoordinatorDelegate queueHandoffCoordinator:didChangeResponse:];
-[MRUNowPlayingQueueHandoffCoordinatorDelegate queueHandoffCoordinator:didChangeState:];

@optional

@end

@protocol MRUNowPlayingTransportControlsViewDelegate <NSObject>

@required

/* required instance methods */
-[MRUNowPlayingTransportControlsViewDelegate transportControlsView:didSelectRoutingButton:];
-[MRUNowPlayingTransportControlsViewDelegate transportControlsView:didSelectTVRemoteButton:];

@optional

@end

@protocol MRUNowPlayingViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MRUNowPlayingViewControllerDelegate nowPlayingViewController:didChangeSizeWithAnimations:completion:];
-[MRUNowPlayingViewControllerDelegate nowPlayingViewController:applyLayout:];
-[MRUNowPlayingViewControllerDelegate nowPlayingViewController:showViewController:];
-[MRUNowPlayingViewControllerDelegate nowPlayingViewControllerDidSelectArtworkView:];

@end

@protocol MRUNowPlayingVolumeControlsViewDelegate <NSObject>

@required

/* required instance methods */
-[MRUNowPlayingVolumeControlsViewDelegate volumeControlsView:volumeValueDidChange:];

@optional

@end

@protocol MRUOutputContextControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUOutputContextControllerDelegate outputContextController:didChangeOutputDevice:];

@optional

@end

@protocol MRUOutputDeviceRoutingDataSourceObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUOutputDeviceRoutingDataSourceObserver hearingAidReachabilityDidChange];

@end

@protocol MRURoutingSubtitleControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRURoutingSubtitleControllerDelegate routingSubtitleStateController:didUpdateText:icon:accessory:];

@optional

@end

@protocol MRURoutingTableViewCellDelegate <NSObject>

@required

/* required instance methods */
-[MRURoutingTableViewCellDelegate routingCellDidTapToExpand:];

@optional

@end

@protocol MRURoutingViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MRURoutingViewControllerDelegate routingViewController:didSelectRoutingViewItem:];
-[MRURoutingViewControllerDelegate routingViewControllerDidUpdateItems:];
-[MRURoutingViewControllerDelegate routingViewController:didPickRoutingViewItem:];

@end

@protocol MRUSliderObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUSliderObserver sliderInteractionWillBegin:withLocation:];
-[MRUSliderObserver sliderInteractionWillContinue:withLocation:];
-[MRUSliderObserver sliderInteractionWillEnd:];
-[MRUSliderObserver sliderInteractionWillExtend:insets:];

@end

@protocol MRUSpatialAccessibilityObserverDelegate <NSObject>

@required

/* required instance methods */
-[MRUSpatialAccessibilityObserverDelegate spatialAccessilityObserver:didChangeHeadTrackingEnabled:];
-[MRUSpatialAccessibilityObserverDelegate spatialAccessilityObserver:didChangeMonoAudioEnabled:];

@optional

@end

@protocol MRUSpatialAudioControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUSpatialAudioControllerDelegate spatialAudioController:didChangeAvailableSpatialModes:];
-[MRUSpatialAudioControllerDelegate spatialAudioController:didChangeNowPlayingInfo:];
-[MRUSpatialAudioControllerDelegate spatialAudioController:didChangeSelectedSpatialMode:];

@optional

@end

@protocol MRUStepperDelegate <NSObject>

@required

/* required instance methods */
-[MRUStepperDelegate stepperDidDecrement:];
-[MRUStepperDelegate stepperDidIncrement:];

@optional

/* optional instance methods */
-[MRUStepperDelegate stepperDecrementHoldEnded:];
-[MRUStepperDelegate stepperDecrementHoldBegan:];
-[MRUStepperDelegate stepperIncrementHoldEnded:];
-[MRUStepperDelegate stepperIncrementHoldBegan:];

@end

@protocol MRUSystemOutputDeviceRouteControllerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUSystemOutputDeviceRouteControllerObserver systemOutputDeviceRouteControllerDidUpdateOutputDevices:];
-[MRUSystemOutputDeviceRouteControllerObserver systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];

@end

@protocol MRUSystemVolumeControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUSystemVolumeControllerDelegate systemVolumeController:didChangeVolumeControlCapabilities:effectiveVolumeValue:forType:];

@optional

@end

@protocol MRUTVRemoteControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUTVRemoteControllerDelegate tvRemoteController:didChangeShowTVRemote:];

@optional

@end

@protocol MRUUpNextDataSourceDelegate <NSObject>

@required

/* required instance methods */
-[MRUUpNextDataSourceDelegate upNextDataSource:didChangeResponseItemIDs:];

@optional

@end

@protocol MRUVendorSpecificDeviceManagerDelegate <NSObject>

@required

/* required instance methods */
-[MRUVendorSpecificDeviceManagerDelegate vendorSpecificManager:deviceNowPlayingInfoDidChange:];
-[MRUVendorSpecificDeviceManagerDelegate vendorSpecificManager:deviceStateDidChange:];
-[MRUVendorSpecificDeviceManagerDelegate vendorSpecificManagerDeviceListDidChange:];

@optional

@end

@protocol MRUViewServiceRoutingViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUViewServiceRoutingViewControllerDelegate viewServiceRoutingViewControllerDidDismiss:withCustomRowTapped:];
-[MRUViewServiceRoutingViewControllerDelegate viewServiceRoutingViewControllerDidChangeSize:];
-[MRUViewServiceRoutingViewControllerDelegate viewServiceRoutingViewControllerDidDismiss:];

@optional

@end

@protocol MRUViewServiceViewController <NSObject>

@required

@property (T@"MPMediaControlsConfiguration",&,N) configuration;
@property (T@?,C,N) dismissalBlock;
@property (T@?,C,N) customRowTappedBlock;

/* required instance methods */
-[MRUViewServiceViewController setDismissalBlock:];
-[MRUViewServiceViewController configuration];
-[MRUViewServiceViewController dismissalBlock];
-[MRUViewServiceViewController setConfiguration:];
-[MRUViewServiceViewController customRowTappedBlock];
-[MRUViewServiceViewController setCustomRowTappedBlock:];
-[MRUViewServiceViewController transitionToVisible:animated:];

@optional

@end

@protocol MRUVirtualHearingAidRouteObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MRUVirtualHearingAidRouteObserver hearingAidConnectionDidChange];

@end

@protocol MRUVisualStylingProviderObserver <NSObject>

@required

/* required instance methods */
-[MRUVisualStylingProviderObserver visualStylingProviderDidChange:];

@optional

@end

@protocol MRUVolumeControllerCoordinationDelegate <NSObject>

@required

/* required instance methods */
-[MRUVolumeControllerCoordinationDelegate volumeController:volumeValueDidChange:];

@optional

@end

@protocol MRUVolumeControllerDelegate <MPVolumeControllerDelegate>

@required

@optional

/* optional instance methods */
-[MRUVolumeControllerDelegate volumeControllerDidFinishEqualization:];
-[MRUVolumeControllerDelegate volumeControllerWillBeginEqualization:];

@end

@protocol MRUWaveformControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUWaveformControllerDelegate waveformController:artworkImageDidChange:];
-[MRUWaveformControllerDelegate waveformController:remoteRouteSymbolNameDidChange:];
-[MRUWaveformControllerDelegate waveformController:waveformDidChange:];
-[MRUWaveformControllerDelegate waveformControllerTrackDidChange:];

@optional

@end

@protocol MTVisualStylingProviderObservingPrivate <NSObject>

@required

/* required instance methods */
-[MTVisualStylingProviderObservingPrivate providedStylesDidChangeForProvider:];

@optional

@end

@protocol MTVisualStylingProviding <NSObject>

@required

/* required instance methods */
-[MTVisualStylingProviding visualStylingProviderForCategory:];

@optional

@end

@protocol MTVisualStylingRequiring <NSObject>

@required

@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* required instance methods */
-[MTVisualStylingRequiring setVisualStylingProvider:forCategory:];
-[MTVisualStylingRequiring requiredVisualStyleCategories];

@optional

@end

@protocol MediaControlsActionsDelegate <NSObject>

@required

/* required instance methods */
-[MediaControlsActionsDelegate presentTVRemote];
-[MediaControlsActionsDelegate presentLanguageOptions];
-[MediaControlsActionsDelegate presentRatingActionSheet:sourceView:];
-[MediaControlsActionsDelegate shouldShowTVRemoteButton];

@optional

@end

@protocol MediaControlsCollectionItemViewController <NSObject>

@required

@property (T@"UIView",&,N) backgroundView;
@property (T@"UIView",R,N) contentView;
@property (TB,N,GisSelected) selected;

/* required instance methods */
-[MediaControlsCollectionItemViewController setBackgroundView:];
-[MediaControlsCollectionItemViewController isSelected];
-[MediaControlsCollectionItemViewController setSelected:];
-[MediaControlsCollectionItemViewController contentView];
-[MediaControlsCollectionItemViewController backgroundView];
-[MediaControlsCollectionItemViewController willTransitionToSize:withCoordinator:];

@optional

@end

@protocol MediaControlsCollectionViewDataSource <NSObject>

@required

/* required instance methods */
-[MediaControlsCollectionViewDataSource defaultSelectedItemIndexForCollectionViewController:];
-[MediaControlsCollectionViewDataSource mediaControlsCollectionViewController:viewControllerForItemAtIndex:];
-[MediaControlsCollectionViewDataSource numberOfItemsInCollectionViewController:];

@optional

@end

@protocol MediaControlsCollectionViewDelegate <NSObject>

@required

/* required instance methods */
-[MediaControlsCollectionViewDelegate mediaControlsCollectionViewController:canSelectItemAtIndex:];
-[MediaControlsCollectionViewDelegate mediaControlsCollectionViewController:didDisplayViewController:forItemAtIndex:];
-[MediaControlsCollectionViewDelegate mediaControlsCollectionViewController:didEndDisplayingViewController:forItemAtIndex:];
-[MediaControlsCollectionViewDelegate mediaControlsCollectionViewController:didSelectItemAtIndex:withReason:];
-[MediaControlsCollectionViewDelegate mediaControlsCollectionViewController:willDisplayViewController:forItemAtIndex:];
-[MediaControlsCollectionViewDelegate mediaControlsCollectionViewController:willSelectItemAtIndex:withReason:];

@optional

@end

@protocol MediaControlsEndpointControllerConnectionDelegate <NSObject>

@required

/* required instance methods */
-[MediaControlsEndpointControllerConnectionDelegate endpointController:willAttemptToConnectToRoute:];

@optional

@end

@protocol MediaControlsEndpointControllerDelegate <NSObject>

@required

/* required instance methods */
-[MediaControlsEndpointControllerDelegate endpointController:didLoadNewResponse:];
-[MediaControlsEndpointControllerDelegate endpointControllerDidChangeState:];
-[MediaControlsEndpointControllerDelegate endpointControllerRouteDidUpdate:];

@optional

/* optional instance methods */
-[MediaControlsEndpointControllerDelegate endpointControllerDidUpdateRoutingAvailability:];

@end

@protocol MediaControlsEndpointObserverDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MediaControlsEndpointObserverDelegate endObserving];
-[MediaControlsEndpointObserverDelegate beginObserving];

@end

@protocol MediaControlsEndpointsManagerDelegate <NSObject>

@required

/* required instance methods */
-[MediaControlsEndpointsManagerDelegate endpointsManager:activeSystemRouteDidChange:];
-[MediaControlsEndpointsManagerDelegate endpointsManager:defersRoutesReplacement:];

@optional

@end

@protocol MediaControlsHomeObserverDelegate <NSObject>

@required

/* required instance methods */
-[MediaControlsHomeObserverDelegate homeObserverDidUpdateKnownUIDs:];

@optional

@end

@protocol MediaControlsMasterVolumeSliderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MediaControlsMasterVolumeSliderDelegate shouldEnableSyncingForSlider:];
-[MediaControlsMasterVolumeSliderDelegate slider:shouldCancelSnapWithTouch:];
-[MediaControlsMasterVolumeSliderDelegate slider:syncStateWillChangeFromState:toState:];

@end

@protocol MediaControlsPanelViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MediaControlsPanelViewControllerDelegate dismissMediaControlsPanelViewController:completion:];
-[MediaControlsPanelViewControllerDelegate mediaControlsPanelViewController:didReceiveInteractionEvent:];
-[MediaControlsPanelViewControllerDelegate mediaControlsPanelViewController:didToggleRoutingPicker:];
-[MediaControlsPanelViewControllerDelegate mediaControlsPanelViewController:willToggleRoutingPicker:];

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

@protocol SBSHardwareButtonEventConsuming <NSObject>

@required

@optional

/* optional instance methods */
-[SBSHardwareButtonEventConsuming consumeSinglePressUpForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeAnyPressEventForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeDoublePressDownForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeDoublePressUpForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeLongPressForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeSinglePressDownForButtonKind:];
-[SBSHardwareButtonEventConsuming consumeStateChange:forButtonKind:];
-[SBSHardwareButtonEventConsuming consumeTriplePressUpForButtonKind:];

@end

@protocol SBUISystemApertureAccessoryView <NSObject>

@required

@optional

/* optional instance methods */
-[SBUISystemApertureAccessoryView sizeThatFits:forLayoutMode:];

@end

@protocol SBUISystemApertureElement <NSObject>

@required

@property (Tq,N) activeLayoutMode;
@property (Tq,R,N) contentRole;
@property (Tq,R,N) preferredLayoutMode;
@property (Tq,R,N) maximumLayoutMode;
@property (Td,?,R,N) preferredHeightForBottomSafeArea;
@property (T@"NSString",?,R,C,N) elementIdentifier;
@property (T@"NSString",?,R,C,N) associatedAppBundleIdentifier;
@property (T@"NSString",?,R,C,N) associatedScenePersistenceIdentifier;
@property (T@"NSURL",?,R,C,N) launchURL;
@property (T@"BSAction",?,R,N) launchAction;
@property (TB,?,R,N) preventsInteractiveDismissal;
@property (TB,?,R,N) preventsAutomaticDismissal;
@property (Tq,?,R,N) minimumLayoutMode;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) leadingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) trailingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) minimalView;
@property (TQ,?,R,N) statusBarStyleOverridesToSuppress;
@property (T@"NSSet",?,R,C,N) backgroundActivitiesToSuppress;
@property (T{CGSize=dd},?,R,N) preferredCustomAspectRatio;
@property (Tq,?,R,N) preferredCustomLayout;
@property (TQ,?,R,N) presentationBehaviors;
@property (T@"UIColor",?,R,C,N) keyColor;
@property (TQ,?,N) minimalViewLayoutAxis;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) detachedMinimalView;
@property (TB,?,N) canRequestAlertingAssertion;
@property (TB,?,R,N) attachedMinimalViewRequiresZeroPadding;

/* required instance methods */
-[SBUISystemApertureElement activeLayoutMode];
-[SBUISystemApertureElement contentRole];
-[SBUISystemApertureElement maximumLayoutMode];
-[SBUISystemApertureElement preferredLayoutMode];
-[SBUISystemApertureElement setActiveLayoutMode:];

@optional

/* optional instance methods */
-[SBUISystemApertureElement leadingView];
-[SBUISystemApertureElement launchURL];
-[SBUISystemApertureElement associatedAppBundleIdentifier];
-[SBUISystemApertureElement trailingView];
-[SBUISystemApertureElement elementIdentifier];
-[SBUISystemApertureElement backgroundActivitiesToSuppress];
-[SBUISystemApertureElement statusBarStyleOverridesToSuppress];
-[SBUISystemApertureElement launchAction];
-[SBUISystemApertureElement keyColor];
-[SBUISystemApertureElement preventsAutomaticDismissal];
-[SBUISystemApertureElement setCanRequestAlertingAssertion:];
-[SBUISystemApertureElement associatedScenePersistenceIdentifier];
-[SBUISystemApertureElement attachedMinimalViewRequiresZeroPadding];
-[SBUISystemApertureElement canRequestAlertingAssertion];
-[SBUISystemApertureElement detachedMinimalView];
-[SBUISystemApertureElement minimalView];
-[SBUISystemApertureElement minimalViewLayoutAxis];
-[SBUISystemApertureElement minimumLayoutMode];
-[SBUISystemApertureElement preferredCustomAspectRatio];
-[SBUISystemApertureElement preferredCustomLayout];
-[SBUISystemApertureElement preferredHeightForBottomSafeArea];
-[SBUISystemApertureElement presentationBehaviors];
-[SBUISystemApertureElement preventsInteractiveDismissal];
-[SBUISystemApertureElement setMinimalViewLayoutAxis:];
-[SBUISystemApertureElement viewWillLayoutSubviewsWithTransitionCoordinator:];

@end

@protocol SBUISystemApertureElementProviding <NSObject>

@required

@property (T@"UIViewController<SBUISystemApertureElement>",R,N) systemApertureElementViewController;
@property (T@"<SBUISystemApertureElement>",?,R,W,N) systemApertureElement;

/* required instance methods */
-[SBUISystemApertureElementProviding systemApertureElementViewController];

@optional

/* optional instance methods */
-[SBUISystemApertureElementProviding systemApertureElement];

@end

@protocol UIAdaptivePresentationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIAdaptivePresentationControllerDelegate presentationControllerDidDismiss:];
-[UIAdaptivePresentationControllerDelegate presentationControllerShouldDismiss:];
-[UIAdaptivePresentationControllerDelegate adaptivePresentationStyleForPresentationController:];
-[UIAdaptivePresentationControllerDelegate adaptivePresentationStyleForPresentationController:traitCollection:];
-[UIAdaptivePresentationControllerDelegate presentationControllerWillDismiss:];
-[UIAdaptivePresentationControllerDelegate presentationControllerDidAttemptToDismiss:];
-[UIAdaptivePresentationControllerDelegate presentationController:viewControllerForAdaptivePresentationStyle:];
-[UIAdaptivePresentationControllerDelegate presentationController:prepareAdaptivePresentationController:];
-[UIAdaptivePresentationControllerDelegate presentationController:willPresentWithAdaptiveStyle:transitionCoordinator:];

@end

@protocol UICollectionViewDelegate <UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[UICollectionViewDelegate indexPathForPreferredFocusedViewInCollectionView:];
-[UICollectionViewDelegate collectionView:didHighlightItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didUnhighlightItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:canFocusItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didEndDisplayingSupplementaryView:forElementOfKind:atIndexPath:];
-[UICollectionViewDelegate collectionView:willPerformPreviewActionForMenuWithConfiguration:animator:];
-[UICollectionViewDelegate collectionView:contextMenuConfigurationForItemAtIndexPath:point:];
-[UICollectionViewDelegate collectionView:shouldHighlightItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:targetIndexPathForMoveFromItemAtIndexPath:toProposedIndexPath:];
-[UICollectionViewDelegate collectionView:previewForDismissingContextMenuWithConfiguration:];
-[UICollectionViewDelegate collectionView:shouldShowMenuForItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:shouldUpdateFocusInContext:];
-[UICollectionViewDelegate collectionView:didUpdateFocusInContext:withAnimationCoordinator:];
-[UICollectionViewDelegate collectionView:shouldSelectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:shouldSpringLoadItemAtIndexPath:withContext:];
-[UICollectionViewDelegate collectionView:shouldBeginMultipleSelectionInteractionAtIndexPath:];
-[UICollectionViewDelegate collectionView:targetContentOffsetForProposedContentOffset:];
-[UICollectionViewDelegate collectionView:selectionFollowsFocusForItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:willDisplaySupplementaryView:forElementKind:atIndexPath:];
-[UICollectionViewDelegate collectionView:contextMenuConfiguration:dismissalPreviewForItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:sceneActivationConfigurationForItemAtIndexPath:point:];
-[UICollectionViewDelegate collectionView:previewForHighlightingContextMenuWithConfiguration:];
-[UICollectionViewDelegate collectionView:performAction:forItemAtIndexPath:withSender:];
-[UICollectionViewDelegate collectionView:willEndContextMenuInteractionWithConfiguration:animator:];
-[UICollectionViewDelegate collectionView:shouldDeselectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:canPerformAction:forItemAtIndexPath:withSender:];
-[UICollectionViewDelegate collectionView:transitionLayoutForOldLayout:newLayout:];
-[UICollectionViewDelegate collectionView:contextMenuConfiguration:highlightPreviewForItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:targetIndexPathForMoveOfItemFromOriginalIndexPath:atCurrentIndexPath:toProposedIndexPath:];
-[UICollectionViewDelegate collectionView:canPerformPrimaryActionForItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:canEditItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didSelectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didDeselectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:performPrimaryActionForItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:willDisplayCell:forItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:contextMenuConfigurationForItemsAtIndexPaths:point:];
-[UICollectionViewDelegate collectionView:willDisplayContextMenuWithConfiguration:animator:];
-[UICollectionViewDelegate collectionView:didEndDisplayingCell:forItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didBeginMultipleSelectionInteractionAtIndexPath:];
-[UICollectionViewDelegate collectionViewDidEndMultipleSelectionInteraction:];

@end

@protocol UICollectionViewDelegateFlowLayout <UICollectionViewDelegate>

@required

@optional

/* optional instance methods */
-[UICollectionViewDelegateFlowLayout collectionView:layout:referenceSizeForHeaderInSection:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:minimumLineSpacingForSectionAtIndex:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:insetForSectionAtIndex:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:referenceSizeForFooterInSection:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:minimumInteritemSpacingForSectionAtIndex:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:sizeForItemAtIndexPath:];

@end

@protocol UIGestureRecognizerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceivePress:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldBeRequiredToFailByGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceiveEvent:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRequireFailureOfGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceiveTouch:];
-[UIGestureRecognizerDelegate gestureRecognizerShouldBegin:];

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

@protocol UIPopoverPresentationControllerDelegate <UIAdaptivePresentationControllerDelegate>

@required

@optional

/* optional instance methods */
-[UIPopoverPresentationControllerDelegate popoverPresentationControllerShouldDismissPopover:];
-[UIPopoverPresentationControllerDelegate prepareForPopoverPresentation:];
-[UIPopoverPresentationControllerDelegate popoverPresentationController:willRepositionPopoverToRect:inView:];
-[UIPopoverPresentationControllerDelegate popoverPresentationControllerDidDismissPopover:];

@end

@protocol UIScrollViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIScrollViewDelegate scrollViewWillBeginZooming:withView:];
-[UIScrollViewDelegate scrollViewShouldScrollToTop:];
-[UIScrollViewDelegate scrollViewWillBeginDecelerating:];
-[UIScrollViewDelegate scrollViewDidScroll:];
-[UIScrollViewDelegate scrollViewDidScrollToTop:];
-[UIScrollViewDelegate scrollViewDidEndDecelerating:];
-[UIScrollViewDelegate scrollViewDidZoom:];
-[UIScrollViewDelegate viewForZoomingInScrollView:];
-[UIScrollViewDelegate scrollViewDidChangeAdjustedContentInset:];
-[UIScrollViewDelegate scrollViewWillBeginDragging:];
-[UIScrollViewDelegate scrollViewDidEndZooming:withView:atScale:];
-[UIScrollViewDelegate scrollViewDidEndScrollingAnimation:];
-[UIScrollViewDelegate scrollViewWillEndDragging:withVelocity:targetContentOffset:];
-[UIScrollViewDelegate scrollViewDidEndDragging:willDecelerate:];

@end

@protocol UITableViewDataSource <NSObject>

@required

/* required instance methods */
-[UITableViewDataSource tableView:numberOfRowsInSection:];
-[UITableViewDataSource tableView:cellForRowAtIndexPath:];

@optional

/* optional instance methods */
-[UITableViewDataSource tableView:sectionForSectionIndexTitle:atIndex:];
-[UITableViewDataSource numberOfSectionsInTableView:];
-[UITableViewDataSource sectionIndexTitlesForTableView:];
-[UITableViewDataSource tableView:titleForHeaderInSection:];
-[UITableViewDataSource tableView:canEditRowAtIndexPath:];
-[UITableViewDataSource tableView:canMoveRowAtIndexPath:];
-[UITableViewDataSource tableView:commitEditingStyle:forRowAtIndexPath:];
-[UITableViewDataSource tableView:moveRowAtIndexPath:toIndexPath:];
-[UITableViewDataSource tableView:titleForFooterInSection:];

@end

@protocol UITableViewDelegate <NSObject, UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[UITableViewDelegate tableView:viewForHeaderInSection:];
-[UITableViewDelegate tableView:heightForHeaderInSection:];
-[UITableViewDelegate tableView:contextMenuConfigurationForRowAtIndexPath:point:];
-[UITableViewDelegate tableView:trailingSwipeActionsConfigurationForRowAtIndexPath:];
-[UITableViewDelegate tableView:willSelectRowAtIndexPath:];
-[UITableViewDelegate tableView:didSelectRowAtIndexPath:];
-[UITableViewDelegate tableView:previewForHighlightingContextMenuWithConfiguration:];
-[UITableViewDelegate tableView:willDisplayCell:forRowAtIndexPath:];
-[UITableViewDelegate tableView:heightForRowAtIndexPath:];
-[UITableViewDelegate tableView:estimatedHeightForRowAtIndexPath:];
-[UITableViewDelegate tableView:didEndDisplayingCell:forRowAtIndexPath:];
-[UITableViewDelegate tableView:willEndContextMenuInteractionWithConfiguration:animator:];
-[UITableViewDelegate indexPathForPreferredFocusedViewInTableView:];
-[UITableViewDelegate tableView:accessoryButtonTappedForRowWithIndexPath:];
-[UITableViewDelegate tableView:accessoryTypeForRowWithIndexPath:];
-[UITableViewDelegate tableView:canFocusRowAtIndexPath:];
-[UITableViewDelegate tableView:canPerformAction:forRowAtIndexPath:withSender:];
-[UITableViewDelegate tableView:canPerformPrimaryActionForRowAtIndexPath:];
-[UITableViewDelegate tableView:didBeginMultipleSelectionInteractionAtIndexPath:];
-[UITableViewDelegate tableView:didDeselectRowAtIndexPath:];
-[UITableViewDelegate tableView:didEndDisplayingFooterView:forSection:];
-[UITableViewDelegate tableView:didEndDisplayingHeaderView:forSection:];
-[UITableViewDelegate tableView:didEndEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:didHighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:didUnhighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:didUpdateFocusInContext:withAnimationCoordinator:];
-[UITableViewDelegate tableView:editActionsForRowAtIndexPath:];
-[UITableViewDelegate tableView:editingStyleForRowAtIndexPath:];
-[UITableViewDelegate tableView:estimatedHeightForFooterInSection:];
-[UITableViewDelegate tableView:estimatedHeightForHeaderInSection:];
-[UITableViewDelegate tableView:heightForFooterInSection:];
-[UITableViewDelegate tableView:indentationLevelForRowAtIndexPath:];
-[UITableViewDelegate tableView:leadingSwipeActionsConfigurationForRowAtIndexPath:];
-[UITableViewDelegate tableView:performAction:forRowAtIndexPath:withSender:];
-[UITableViewDelegate tableView:performPrimaryActionForRowAtIndexPath:];
-[UITableViewDelegate tableView:previewForDismissingContextMenuWithConfiguration:];
-[UITableViewDelegate tableView:selectionFollowsFocusForRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldBeginMultipleSelectionInteractionAtIndexPath:];
-[UITableViewDelegate tableView:shouldHighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldIndentWhileEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldShowMenuForRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldSpringLoadRowAtIndexPath:withContext:];
-[UITableViewDelegate tableView:shouldUpdateFocusInContext:];
-[UITableViewDelegate tableView:targetIndexPathForMoveFromRowAtIndexPath:toProposedIndexPath:];
-[UITableViewDelegate tableView:titleForDeleteConfirmationButtonForRowAtIndexPath:];
-[UITableViewDelegate tableView:viewForFooterInSection:];
-[UITableViewDelegate tableView:willBeginEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:willDeselectRowAtIndexPath:];
-[UITableViewDelegate tableView:willDisplayContextMenuWithConfiguration:animator:];
-[UITableViewDelegate tableView:willDisplayFooterView:forSection:];
-[UITableViewDelegate tableView:willDisplayHeaderView:forSection:];
-[UITableViewDelegate tableView:willPerformPreviewActionForMenuWithConfiguration:animator:];
-[UITableViewDelegate tableViewDidEndMultipleSelectionInteraction:];

@end

@protocol UITableViewDelegatePrivate <UITableViewDelegate, UITableViewFocusDelegateLegacy>

@required

@optional

/* optional instance methods */
-[UITableViewDelegatePrivate tableView:shouldDrawBottomSeparatorForSection:];
-[UITableViewDelegatePrivate tableView:shouldDrawTopSeparatorForSection:];
-[UITableViewDelegatePrivate tableView:shouldHaveFullLengthBottomSeparatorForSection:];
-[UITableViewDelegatePrivate tableView:frameForSectionIndexGivenProposedFrame:];
-[UITableViewDelegatePrivate tableViewDidFinishReload:];
-[UITableViewDelegatePrivate _tableView:shouldSpringLoadRowAtIndexPath:withContext:];
-[UITableViewDelegatePrivate heightForFooterInTableView:];
-[UITableViewDelegatePrivate heightForHeaderInTableView:];
-[UITableViewDelegatePrivate marginForTableView:];
-[UITableViewDelegatePrivate tableView:backgroundColorForDeleteConfirmationButtonForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:backgroundColorForSwipeAccessoryButtonForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:calloutTargetRectForCell:forRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:deleteConfirmationButtonForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:didCancelReorderingRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:didEndReorderingRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:didEndSwipingRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:didUpdateTextFieldForRowAtIndexPath:withValue:];
-[UITableViewDelegatePrivate tableView:leadingSwipeActionsForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:maxTitleWidthForFooterInSection:];
-[UITableViewDelegatePrivate tableView:maxTitleWidthForHeaderInSection:];
-[UITableViewDelegatePrivate tableView:newContentOffsetAfterUpdate:context:];
-[UITableViewDelegatePrivate tableView:shouldHaveFullLengthTopSeparatorForSection:];
-[UITableViewDelegatePrivate tableView:swipeAccessoryButtonForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:swipeAccessoryButtonPushedForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:titleAlignmentForFooterInSection:];
-[UITableViewDelegatePrivate tableView:titleAlignmentForHeaderInSection:];
-[UITableViewDelegatePrivate tableView:titleForSwipeAccessoryButtonForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:trailingSwipeActionsForRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:wantsHeaderForSection:];
-[UITableViewDelegatePrivate tableView:willBeginReorderingRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:willBeginSwipingRowAtIndexPath:];
-[UITableViewDelegatePrivate tableView:willCommitMenuWithAnimator:];
-[UITableViewDelegatePrivate tableViewSpacingForExtraSeparators:];
-[UITableViewDelegatePrivate viewForFooterInTableView:];
-[UITableViewDelegatePrivate viewForHeaderInTableView:];

@end

@protocol UITableViewFocusDelegateLegacy <UITableViewDelegate>

@required

@optional

/* optional instance methods */
-[UITableViewFocusDelegateLegacy _tableView:canFocusRowAtIndexPath:];
-[UITableViewFocusDelegateLegacy indexPathForPreferredFocusedItemForTableView:];
-[UITableViewFocusDelegateLegacy tableView:didFocusRowAtIndexPath:];
-[UITableViewFocusDelegateLegacy tableView:didUnfocusRowAtIndexPath:];
-[UITableViewFocusDelegateLegacy tableView:shouldUpdateFocusFromRowAtIndexPath:toView:heading:];

@end

@protocol UIViewControllerAnimatedTransitioning <NSObject>

@required

/* required instance methods */
-[UIViewControllerAnimatedTransitioning transitionDuration:];
-[UIViewControllerAnimatedTransitioning animateTransition:];

@optional

/* optional instance methods */
-[UIViewControllerAnimatedTransitioning interruptibleAnimatorForTransition:];
-[UIViewControllerAnimatedTransitioning animationEnded:];

@end

@protocol UIViewControllerTransitioningDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIViewControllerTransitioningDelegate interactionControllerForDismissal:];
-[UIViewControllerTransitioningDelegate interactionControllerForPresentation:];
-[UIViewControllerTransitioningDelegate animationControllerForPresentedController:presentingController:sourceController:];
-[UIViewControllerTransitioningDelegate animationControllerForDismissedController:];
-[UIViewControllerTransitioningDelegate presentationControllerForPresentedViewController:presentingViewController:sourceViewController:];

@end

@protocol _MCStateDumpPropertyListTransformable <NSObject>

@required

/* required instance methods */
-[_MCStateDumpPropertyListTransformable _stateDumpObject];

@optional

@end

@protocol _UISliderFluidInteractionDelegate <NSObject>

@required

/* required instance methods */
-[_UISliderFluidInteractionDelegate _sliderFluidInteractionWillContinue:withLocation:];
-[_UISliderFluidInteractionDelegate _sliderFluidInteractionWillEnd:];
-[_UISliderFluidInteractionDelegate _sliderFluidInteractionWillExtend:insets:];
-[_UISliderFluidInteractionDelegate _sliderFluidInteractionWillBegin:withLocation:];

@optional

/* optional instance methods */
-[_UISliderFluidInteractionDelegate _slider:shouldBeginDragAtPoint:];

@end

@interface BoundsChangeAwareView : UIView

/* instance methods */
-[BoundsChangeAwareView setBounds:];

@end

@interface MRMediaControlsVideoPickerFooterView : MPButton {
    /* instance variables */
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"UILabel" _customTitleLabel;
}

@property (T@"UILabel",&,N,V_customTitleLabel) customTitleLabel;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;

/* instance methods */
-[MRMediaControlsVideoPickerFooterView _updateStyle];
-[MRMediaControlsVideoPickerFooterView setHighlighted:];
-[MRMediaControlsVideoPickerFooterView setVisualStylingProvider:];
-[MRMediaControlsVideoPickerFooterView sizeThatFits:];
-[MRMediaControlsVideoPickerFooterView customTitleLabel];
-[MRMediaControlsVideoPickerFooterView setCustomTitleLabel:];
-[MRMediaControlsVideoPickerFooterView visualStylingProvider];
-[MRMediaControlsVideoPickerFooterView traitCollectionDidChange:];
-[MRMediaControlsVideoPickerFooterView layoutSubviews];
-[MRMediaControlsVideoPickerFooterView initWithFrame:];
-[MRMediaControlsVideoPickerFooterView titleLabelText];

@end

@interface MRMediaControlsVideoPickerHeaderView : UIView {
    /* instance variables */
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"UIImageView" _airPlayIconImageView;
    @"UILabel" _titleLabel;
}

@property (T@"UIImageView",&,N,V_airPlayIconImageView) airPlayIconImageView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;

/* instance methods */
-[MRMediaControlsVideoPickerHeaderView _updateStyle];
-[MRMediaControlsVideoPickerHeaderView titleLabel];
-[MRMediaControlsVideoPickerHeaderView setVisualStylingProvider:];
-[MRMediaControlsVideoPickerHeaderView setTitleLabel:];
-[MRMediaControlsVideoPickerHeaderView sizeThatFits:];
-[MRMediaControlsVideoPickerHeaderView visualStylingProvider];
-[MRMediaControlsVideoPickerHeaderView traitCollectionDidChange:];
-[MRMediaControlsVideoPickerHeaderView layoutSubviews];
-[MRMediaControlsVideoPickerHeaderView initWithFrame:];
-[MRMediaControlsVideoPickerHeaderView airPlayIconImageView];
-[MRMediaControlsVideoPickerHeaderView setAirPlayIconImageView:];

@end

@interface MRPlatterViewController : UIViewController <MediaControlsEndpointControllerDelegate, MediaControlsActionsDelegate, MPAVRoutingViewControllerDelegate, MPAVRoutingViewControllerThemeDelegate, MediaControlsMasterVolumeSliderDelegate, MediaControlsPanelViewControllerDelegate, MTVisualStylingRequiring, _MCStateDumpPropertyListTransformable, UIGestureRecognizerDelegate, MediaControlsCollectionItemViewController> {
    /* instance variables */
    Q _stateHandle;
    @"MTVisualStylingProvider" _visualStylingProvider;
    B _selected;
    B _allowsNowPlayingAppLaunch;
    B _transitioning;
    B _onScreen;
    B _isListeningForResponse;
    B _failedToLoadArtwork;
    @"UIView" _contentView;
    @"UIView" _backgroundView;
    @"MPAVRoutingViewController" _routingViewController;
    @"<MRPlatterViewControllerDelegate>" _delegate;
    @"NSString" _routeUID;
    q _style;
    d __continuousCornerRadius;
    @"NSString" _placeholderString;
    @"NSString" _placeholderDeviceIdentifier;
    @"MRMediaControlsVideoPickerFooterView" _videoPickerFooterView;
    @"MRMediaControlsVideoPickerHeaderView" _videoPickerHeaderView;
    @"MediaControlsRoutingCornerView" _routingCornerView;
    @"MediaControlsParentContainerView" _parentContainerView;
    @"MediaControlsVolumeContainerView" _volumeContainerView;
    @"NSMutableArray" _secondaryStringComponents;
    @"MPArtworkCatalog" _artworkCatalog;
    @"MPVolumeGroupSliderCoordinator" _groupSliderCoordinator;
    @"MPAVEndpointRoute" _route;
    @"MediaControlsTransitioningDelegate" _transitioningDelegate;
    @"MediaControlsLanguageOptionsViewController" _languageOptionsViewController;
    @"MPMediaControls" _mediaControls;
    @"SFShareAudioViewController" _shareAudioViewController;
    @"FBSDisplayLayoutMonitor" _displayMonitor;
    @"NSArray" _displayElements;
    @"NSString" _explicitString;
    q _failedArtworkRetryCount;
    @"MSVTimer" _artworkTimer;
    @"NSString" _label;
    Q _supportedModes;
    q _selectedMode;
    @"MediaControlsEndpointController" _endpointController;
    @? _routingCornerViewTappedBlock;
    @"MediaControlsHeaderView" _nowPlayingHeaderView;
    {CGSize="width"d"height"d} _lastKnownSize;
}

@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (T@"MRMediaControlsVideoPickerFooterView",&,N,V_videoPickerFooterView) videoPickerFooterView;
@property (T@"MRMediaControlsVideoPickerHeaderView",&,N,V_videoPickerHeaderView) videoPickerHeaderView;
@property (T@"MediaControlsRoutingCornerView",&,N,V_routingCornerView) routingCornerView;
@property (T@"MediaControlsParentContainerView",&,N,V_parentContainerView) parentContainerView;
@property (T@"MediaControlsVolumeContainerView",&,N,V_volumeContainerView) volumeContainerView;
@property (T@"NSMutableArray",&,N,V_secondaryStringComponents) secondaryStringComponents;
@property (T@"MPArtworkCatalog",&,N,V_artworkCatalog) artworkCatalog;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,V_isListeningForResponse) isListeningForResponse;
@property (T@"MPVolumeGroupSliderCoordinator",&,N,V_groupSliderCoordinator) groupSliderCoordinator;
@property (T@"MPAVEndpointRoute",&,N,V_route) route;
@property (T{CGSize=dd},N,V_lastKnownSize) lastKnownSize;
@property (T@"MediaControlsTransitioningDelegate",&,N,V_transitioningDelegate) transitioningDelegate;
@property (T@"MediaControlsLanguageOptionsViewController",W,N,V_languageOptionsViewController) languageOptionsViewController;
@property (T@"MPMediaControls",&,N,V_mediaControls) mediaControls;
@property (T@"SFShareAudioViewController",&,N,V_shareAudioViewController) shareAudioViewController;
@property (T@"FBSDisplayLayoutMonitor",&,N,V_displayMonitor) displayMonitor;
@property (T@"NSArray",&,N,V_displayElements) displayElements;
@property (TB,R,N,GisDeviceUnlocked) deviceUnlocked;
@property (T@"NSString",C,N,V_explicitString) explicitString;
@property (TB,N,V_failedToLoadArtwork) failedToLoadArtwork;
@property (Tq,R,N,V_failedArtworkRetryCount) failedArtworkRetryCount;
@property (T@"MSVTimer",&,N,V_artworkTimer) artworkTimer;
@property (T@"NSString",C,N,V_label) label;
@property (TQ,N,V_supportedModes) supportedModes;
@property (Tq,N,V_selectedMode) selectedMode;
@property (T@"MediaControlsEndpointController",&,N,V_endpointController) endpointController;
@property (T@?,C,N,V_routingCornerViewTappedBlock) routingCornerViewTappedBlock;
@property (T@"MPAVRoutingViewController",&,N,V_routingViewController) routingViewController;
@property (T@"MediaControlsHeaderView",&,N,V_nowPlayingHeaderView) nowPlayingHeaderView;
@property (T@"UIView",R,N) effectiveHeaderView;
@property (T@"UIView",R,N) effectiveFooterView;
@property (T@"<MRPlatterViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_allowsNowPlayingAppLaunch) allowsNowPlayingAppLaunch;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"NSString",R,N) routeName;
@property (T@"NSString",R,N,V_routeUID) routeUID;
@property (TB,R,N) shouldDisplayPlatter;
@property (Tq,N,V_style) style;
@property (Td,N,S_setContinuousCornerRadius:,V__continuousCornerRadius) _continuousCornerRadius;
@property (T@"NSString",&,N,V_placeholderString) placeholderString;
@property (T@"NSString",&,N,V_placeholderDeviceIdentifier) placeholderDeviceIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;
@property (T@"UIView",R,N,V_contentView) contentView;
@property (TB,N,GisSelected,V_selected) selected;

/* class methods */
+[MRPlatterViewController coverSheetPlatterViewController];

/* instance methods */
-[MRPlatterViewController initWithRouteUID:];
-[MRPlatterViewController didMoveToParentViewController:];
-[MRPlatterViewController mediaControls];
-[MRPlatterViewController _stateDumpObject];
-[MRPlatterViewController _updateStyle];
-[MRPlatterViewController route];
-[MRPlatterViewController initWithStyle:];
-[MRPlatterViewController viewDidLoad];
-[MRPlatterViewController layoutMonitor:didUpdateDisplayLayout:withContext:];
-[MRPlatterViewController description];
-[MRPlatterViewController setOnScreen:];
-[MRPlatterViewController viewDidAppear:];
-[MRPlatterViewController setBackgroundView:];
-[MRPlatterViewController setTransitioning:];
-[MRPlatterViewController setVisualStylingProvider:forCategory:];
-[MRPlatterViewController setDelegate:];
-[MRPlatterViewController _updateConfiguration];
-[MRPlatterViewController setLabel:];
-[MRPlatterViewController isSelected];
-[MRPlatterViewController delegate];
-[MRPlatterViewController viewWillAppear:];
-[MRPlatterViewController requiredVisualStyleCategories];
-[MRPlatterViewController visualStylingProviderForCategory:];
-[MRPlatterViewController isOnScreen];
-[MRPlatterViewController _setContinuousCornerRadius:];
-[MRPlatterViewController label];
-[MRPlatterViewController isTransitioning];
-[MRPlatterViewController viewWillDisappear:];
-[MRPlatterViewController setSelected:];
-[MRPlatterViewController setDisplayMonitor:];
-[MRPlatterViewController initWithNibName:bundle:];
-[MRPlatterViewController setRoute:];
-[MRPlatterViewController contentView];
-[MRPlatterViewController routingViewController];
-[MRPlatterViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MRPlatterViewController viewDidLayoutSubviews];
-[MRPlatterViewController selectedMode];
-[MRPlatterViewController artworkTimer];
-[MRPlatterViewController viewDidDisappear:];
-[MRPlatterViewController style];
-[MRPlatterViewController routingViewController:didSelectRoutingViewItem:];
-[MRPlatterViewController setArtworkTimer:];
-[MRPlatterViewController isDeviceUnlocked];
-[MRPlatterViewController setStyle:];
-[MRPlatterViewController displayMonitor];
-[MRPlatterViewController _canShowWhileLocked];
-[MRPlatterViewController routingCornerViewTappedBlock];
-[MRPlatterViewController shouldAutomaticallyForwardAppearanceMethods];
-[MRPlatterViewController endpointController];
-[MRPlatterViewController loadView];
-[MRPlatterViewController routeUID];
-[MRPlatterViewController setRoutingViewController:];
-[MRPlatterViewController setMediaControls:];
-[MRPlatterViewController setSelectedMode:];
-[MRPlatterViewController routeName];
-[MRPlatterViewController dealloc];
-[MRPlatterViewController setSelectedMode:animated:];
-[MRPlatterViewController setRoutingCornerViewTappedBlock:];
-[MRPlatterViewController _continuousCornerRadius];
-[MRPlatterViewController backgroundView];
-[MRPlatterViewController setTransitioningDelegate:];
-[MRPlatterViewController transitioningDelegate];
-[MRPlatterViewController _route];
-[MRPlatterViewController placeholderString];
-[MRPlatterViewController _isExpanded];
-[MRPlatterViewController artworkCatalog];
-[MRPlatterViewController groupSliderCoordinator];
-[MRPlatterViewController routingViewController:didPickRoute:];
-[MRPlatterViewController routingViewController:willDisplayCell:];
-[MRPlatterViewController setGroupSliderCoordinator:];
-[MRPlatterViewController setSupportedModes:];
-[MRPlatterViewController supportedModes];
-[MRPlatterViewController _updateHeaderUI];
-[MRPlatterViewController displayElements];
-[MRPlatterViewController presentTVRemote];
-[MRPlatterViewController setPlaceholderDeviceIdentifier:];
-[MRPlatterViewController _canToggleRoutingPicker];
-[MRPlatterViewController _dismissShareAudioViewController];
-[MRPlatterViewController _platterViewControllerReceivedInteraction:];
-[MRPlatterViewController _presentRoutingViewControllerFromCoverSheet];
-[MRPlatterViewController _prewarmTVRemoteIfNeeded];
-[MRPlatterViewController _routingCornerViewReceivedTap:];
-[MRPlatterViewController _setRoutingPickerVisible:animated:];
-[MRPlatterViewController _shouldUseViewServiceToPresentTVRemote];
-[MRPlatterViewController _showPlaceholderArtwork];
-[MRPlatterViewController _showShareAudioViewController];
-[MRPlatterViewController _tvAirplayIdentifier];
-[MRPlatterViewController _tvMediaRemoteIdentifier];
-[MRPlatterViewController _updateControlCenterMetadata:sectionMetadata:];
-[MRPlatterViewController _updateOnScreenForStyle:];
-[MRPlatterViewController _updatePlaceholderArtwork];
-[MRPlatterViewController _updateRouteNameLabel];
-[MRPlatterViewController _updateRoutingCornerView];
-[MRPlatterViewController _updateRoutingIndicators];
-[MRPlatterViewController _updateSecondaryStringFormat];
-[MRPlatterViewController allowsNowPlayingAppLaunch];
-[MRPlatterViewController contentInsetsForRoutingViewController:];
-[MRPlatterViewController effectiveFooterView];
-[MRPlatterViewController effectiveHeaderView];
-[MRPlatterViewController endpointController:didLoadNewResponse:];
-[MRPlatterViewController endpointControllerDidChangeState:];
-[MRPlatterViewController endpointControllerDidUpdateRoutingAvailability:];
-[MRPlatterViewController endpointControllerRouteDidUpdate:];
-[MRPlatterViewController explicitString];
-[MRPlatterViewController failedArtworkRetryCount];
-[MRPlatterViewController failedToLoadArtwork];
-[MRPlatterViewController footerViewButtonPressed:];
-[MRPlatterViewController headerViewButtonPressed:];
-[MRPlatterViewController headerViewLaunchNowPlayingAppButtonPressed:];
-[MRPlatterViewController initWithActiveRouteType:];
-[MRPlatterViewController isListeningForResponse];
-[MRPlatterViewController languageOptionsViewController];
-[MRPlatterViewController lastKnownSize];
-[MRPlatterViewController lockScreenInternalRoutePickerOverrideWithDefaultStyle:];
-[MRPlatterViewController lockScreenPresentsOverrideRoutePicker];
-[MRPlatterViewController nowPlayingHeaderView];
-[MRPlatterViewController parentContainerView];
-[MRPlatterViewController placeholderDeviceIdentifier];
-[MRPlatterViewController presentLanguageOptions];
-[MRPlatterViewController presentRatingActionSheet:sourceView:];
-[MRPlatterViewController routingCornerView];
-[MRPlatterViewController routingViewController:willDisplayHeaderView:];
-[MRPlatterViewController secondaryStringComponents];
-[MRPlatterViewController setAllowsNowPlayingAppLaunch:];
-[MRPlatterViewController setArtworkCatalog:];
-[MRPlatterViewController setDisplayElements:];
-[MRPlatterViewController setEndpointController:];
-[MRPlatterViewController setExplicitString:];
-[MRPlatterViewController setFailedToLoadArtwork:];
-[MRPlatterViewController setIsListeningForResponse:];
-[MRPlatterViewController setLanguageOptionsViewController:];
-[MRPlatterViewController setLastKnownSize:];
-[MRPlatterViewController setNowPlayingHeaderView:];
-[MRPlatterViewController setParentContainerView:];
-[MRPlatterViewController setPlaceholderString:];
-[MRPlatterViewController setRoutingCornerView:];
-[MRPlatterViewController setSecondaryStringComponents:];
-[MRPlatterViewController setShareAudioViewController:];
-[MRPlatterViewController setVideoPickerFooterView:];
-[MRPlatterViewController setVideoPickerHeaderView:];
-[MRPlatterViewController setVolumeContainerView:];
-[MRPlatterViewController shareAudioViewController];
-[MRPlatterViewController shouldDisplayPlatter];
-[MRPlatterViewController shouldEnableSyncingForSlider:];
-[MRPlatterViewController shouldShowTVRemoteButton];
-[MRPlatterViewController slider:shouldCancelSnapWithTouch:];
-[MRPlatterViewController slider:syncStateWillChangeFromState:toState:];
-[MRPlatterViewController videoPickerFooterView];
-[MRPlatterViewController videoPickerHeaderView];
-[MRPlatterViewController volumeContainerView];
-[MRPlatterViewController willTransitionToSize:withCoordinator:];

@end

@interface MRUActiveGroupSessionRoute : MPAVRoute {
    /* instance variables */
    @"MRGroupSessionInfo" _groupSessionInfo;
}

@property (T@"MRGroupSessionInfo",&,N,V_groupSessionInfo) groupSessionInfo;

/* instance methods */
-[MRUActiveGroupSessionRoute groupSessionInfo];
-[MRUActiveGroupSessionRoute setGroupSessionInfo:];
-[MRUActiveGroupSessionRoute isPickable];
-[MRUActiveGroupSessionRoute routeSubtype];
-[MRUActiveGroupSessionRoute routeType];
-[MRUActiveGroupSessionRoute isPicked];
-[MRUActiveGroupSessionRoute routeUID];
-[MRUActiveGroupSessionRoute routeName];
-[MRUActiveGroupSessionRoute isPhoneRoute];
-[MRUActiveGroupSessionRoute initWithActiveSession:];

@end

@interface MRUActivityAccessoryView : UIView <SBUISystemApertureAccessoryView> {
    /* instance variables */
    @"UIView" _contentView;
    {CGPoint="x"d"y"d} _contentOffset;
    {CGSize="width"d"height"d} _size;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (T{CGSize=dd},N,V_size) size;
@property (T@"UIView",R,N,V_contentView) contentView;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (T{CGPoint=dd},N,V_contentOffset) contentOffset;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUActivityAccessoryView contentOffset];
-[MRUActivityAccessoryView setContentOffset:];
-[MRUActivityAccessoryView size];
-[MRUActivityAccessoryView setContentInsets:];
-[MRUActivityAccessoryView contentView];
-[MRUActivityAccessoryView setSize:];
-[MRUActivityAccessoryView layoutSubviews];
-[MRUActivityAccessoryView contentInsets];
-[MRUActivityAccessoryView sizeThatFits:forLayoutMode:];
-[MRUActivityAccessoryView initWithContentView:size:];

@end

@interface MRUActivityArtworkView : MRUArtworkView {
    /* instance variables */
    B _onScreen;
    B _playing;
    B _adjustsImageWhenLoading;
    B _currentItemHasChangedSinceArtworkLastSet;
    B _loading;
    B _transitioning;
    B _empty;
    @"NSString" _itemIdentifier;
    @"NSString" _artworkIdentifier;
    Q _currentState;
    @"NSString" _currentStateName;
    @"NSTimer" _emptyTimer;
    @"UIImage" _emptyImage;
    @"CCUICAPackageView" _packageView;
}

@property (T@"NSString",&,N,V_artworkIdentifier) artworkIdentifier;
@property (TB,N,V_currentItemHasChangedSinceArtworkLastSet) currentItemHasChangedSinceArtworkLastSet;
@property (TB,N,GisLoading,V_loading) loading;
@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (TB,N,GisEmpty,V_empty) empty;
@property (TQ,N,V_currentState) currentState;
@property (T@"NSString",&,N,V_currentStateName) currentStateName;
@property (T@"NSTimer",&,N,V_emptyTimer) emptyTimer;
@property (T@"UIImage",&,N,V_emptyImage) emptyImage;
@property (T@"CCUICAPackageView",&,N,V_packageView) packageView;
@property (T@"NSString",&,N,V_itemIdentifier) itemIdentifier;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisPlaying,V_playing) playing;
@property (TB,N,V_adjustsImageWhenLoading) adjustsImageWhenLoading;

/* instance methods */
-[MRUActivityArtworkView setArtworkIdentifier:];
-[MRUActivityArtworkView isLoading];
-[MRUActivityArtworkView setCurrentState:];
-[MRUActivityArtworkView setEmpty:];
-[MRUActivityArtworkView setLoading:];
-[MRUActivityArtworkView artworkIdentifier];
-[MRUActivityArtworkView currentState];
-[MRUActivityArtworkView description];
-[MRUActivityArtworkView setOnScreen:];
-[MRUActivityArtworkView setTransitioning:];
-[MRUActivityArtworkView setItemIdentifier:];
-[MRUActivityArtworkView setArtworkImage:];
-[MRUActivityArtworkView artworkLoadingTimeout];
-[MRUActivityArtworkView setHighlighted:];
-[MRUActivityArtworkView isOnScreen];
-[MRUActivityArtworkView isTransitioning];
-[MRUActivityArtworkView setPackageView:];
-[MRUActivityArtworkView packageView];
-[MRUActivityArtworkView itemIdentifier];
-[MRUActivityArtworkView setAdjustsImageWhenHighlighted:];
-[MRUActivityArtworkView isEmpty];
-[MRUActivityArtworkView isPlaying];
-[MRUActivityArtworkView setPlaying:];
-[MRUActivityArtworkView layoutSubviews];
-[MRUActivityArtworkView init];
-[MRUActivityArtworkView emptyImage];
-[MRUActivityArtworkView adjustsImageWhenLoading];
-[MRUActivityArtworkView currentItemHasChangedSinceArtworkLastSet];
-[MRUActivityArtworkView currentStateName];
-[MRUActivityArtworkView emptyTimer];
-[MRUActivityArtworkView setAdjustsImageWhenLoading:];
-[MRUActivityArtworkView setCurrentImage:animated:];
-[MRUActivityArtworkView setCurrentItemHasChangedSinceArtworkLastSet:];
-[MRUActivityArtworkView setCurrentStateName:];
-[MRUActivityArtworkView setEmptyImage:];
-[MRUActivityArtworkView setEmptyTimer:];
-[MRUActivityArtworkView transitionToImage:];
-[MRUActivityArtworkView updatePackageAlphaAnimated:];
-[MRUActivityArtworkView updatePackageState];

@end

@interface MRUActivityMirroringView : UIView {
    /* instance variables */
    @"MRUActivityAccessoryView" _leadingView;
    @"MRUActivityAccessoryView" _trailingView;
    @"UIButton" _button;
    @"UIImage" _deviceImage;
    @"NSString" _deviceName;
    @"NSString" _state;
    @"UILabel" _headerLabel;
    @"BSUIEmojiLabelView" _deviceNameView;
    @"CCUICAPackageView" _packageView;
    @"UIImageView" _deviceImageView;
}

@property (T@"UILabel",&,N,V_headerLabel) headerLabel;
@property (T@"BSUIEmojiLabelView",&,N,V_deviceNameView) deviceNameView;
@property (T@"CCUICAPackageView",&,N,V_packageView) packageView;
@property (T@"UIImageView",&,N,V_deviceImageView) deviceImageView;
@property (T@"MRUActivityAccessoryView",R,N,V_leadingView) leadingView;
@property (T@"MRUActivityAccessoryView",R,N,V_trailingView) trailingView;
@property (T@"UIButton",R,N,V_button) button;
@property (T@"UIImage",&,N,V_deviceImage) deviceImage;
@property (T@"NSString",&,N,V_deviceName) deviceName;
@property (T@"NSString",&,N,V_state) state;

/* instance methods */
-[MRUActivityMirroringView leadingView];
-[MRUActivityMirroringView deviceName];
-[MRUActivityMirroringView state];
-[MRUActivityMirroringView setState:];
-[MRUActivityMirroringView updateContentSizeCategory];
-[MRUActivityMirroringView setPackageView:];
-[MRUActivityMirroringView packageView];
-[MRUActivityMirroringView trailingView];
-[MRUActivityMirroringView setDeviceName:];
-[MRUActivityMirroringView layoutSubviews];
-[MRUActivityMirroringView initWithFrame:];
-[MRUActivityMirroringView button];
-[MRUActivityMirroringView setHeaderLabel:];
-[MRUActivityMirroringView headerLabel];
-[MRUActivityMirroringView preferredHeightForBottomSafeArea];
-[MRUActivityMirroringView setDeviceImage:];
-[MRUActivityMirroringView updateVisibilty];
-[MRUActivityMirroringView deviceImageView];
-[MRUActivityMirroringView updateDeviceSymbolConfiguration];
-[MRUActivityMirroringView deviceImage];
-[MRUActivityMirroringView deviceNameView];
-[MRUActivityMirroringView setDeviceImageView:];
-[MRUActivityMirroringView setDeviceNameView:];
-[MRUActivityMirroringView updatePackageScale];

@end

@interface MRUActivityMirroringViewController : UIViewController <SBUISystemApertureElement, SBUISystemApertureElementProviding, MRUMirroringControllerDelegate> {
    /* instance variables */
    q _activeLayoutMode;
    @"NSString" associatedScenePersistenceIdentifier;
    @"MRUMirroringController" _mirroringController;
}

@property (T@"MRUActivityMirroringView",&,D,N) view;
@property (T@"MRUActivityMirroringView",&,D,N) viewIfLoaded;
@property (T@"MRUMirroringController",&,N,V_mirroringController) mirroringController;
@property (Tq,N,V_activeLayoutMode) activeLayoutMode;
@property (Tq,R,N) contentRole;
@property (Tq,R,N) preferredLayoutMode;
@property (Tq,R,N) maximumLayoutMode;
@property (Td,?,R,N) preferredHeightForBottomSafeArea;
@property (T@"NSString",?,R,C,N) elementIdentifier;
@property (T@"NSString",?,R,C,N) associatedAppBundleIdentifier;
@property (T@"NSString",?,R,C,N,VassociatedScenePersistenceIdentifier) associatedScenePersistenceIdentifier;
@property (T@"NSURL",?,R,C,N) launchURL;
@property (T@"BSAction",?,R,N) launchAction;
@property (TB,?,R,N) preventsInteractiveDismissal;
@property (TB,?,R,N) preventsAutomaticDismissal;
@property (Tq,?,R,N) minimumLayoutMode;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) leadingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) trailingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) minimalView;
@property (TQ,?,R,N) statusBarStyleOverridesToSuppress;
@property (T@"NSSet",?,R,C,N) backgroundActivitiesToSuppress;
@property (T{CGSize=dd},?,R,N) preferredCustomAspectRatio;
@property (Tq,?,R,N) preferredCustomLayout;
@property (TQ,?,R,N) presentationBehaviors;
@property (T@"UIColor",?,R,C,N) keyColor;
@property (TQ,?,N) minimalViewLayoutAxis;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) detachedMinimalView;
@property (TB,?,N) canRequestAlertingAssertion;
@property (TB,?,R,N) attachedMinimalViewRequiresZeroPadding;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIViewController<SBUISystemApertureElement>",R,N) systemApertureElementViewController;
@property (T@"<SBUISystemApertureElement>",?,R,W,N) systemApertureElement;

/* instance methods */
-[MRUActivityMirroringViewController leadingView];
-[MRUActivityMirroringViewController viewDidLoad];
-[MRUActivityMirroringViewController mirroringController:didChangeOutputDevice:];
-[MRUActivityMirroringViewController updateState];
-[MRUActivityMirroringViewController initWithNibName:bundle:];
-[MRUActivityMirroringViewController trailingView];
-[MRUActivityMirroringViewController elementIdentifier];
-[MRUActivityMirroringViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MRUActivityMirroringViewController _canShowWhileLocked];
-[MRUActivityMirroringViewController backgroundActivitiesToSuppress];
-[MRUActivityMirroringViewController loadView];
-[MRUActivityMirroringViewController keyColor];
-[MRUActivityMirroringViewController activeLayoutMode];
-[MRUActivityMirroringViewController associatedScenePersistenceIdentifier];
-[MRUActivityMirroringViewController contentRole];
-[MRUActivityMirroringViewController maximumLayoutMode];
-[MRUActivityMirroringViewController minimalView];
-[MRUActivityMirroringViewController preferredHeightForBottomSafeArea];
-[MRUActivityMirroringViewController preferredLayoutMode];
-[MRUActivityMirroringViewController presentationBehaviors];
-[MRUActivityMirroringViewController setActiveLayoutMode:];
-[MRUActivityMirroringViewController systemApertureElementViewController];
-[MRUActivityMirroringViewController mirroringController];
-[MRUActivityMirroringViewController setMirroringController:];
-[MRUActivityMirroringViewController stopMirroring:];

@end

@interface MRUActivityNowPlayingHeaderView : UIView {
    /* instance variables */
    @"MRUNowPlayingLabelView" _labelView;
    @"MRUVisualStylingProvider" _stylingProvider;
}

@property (T@"MRUNowPlayingLabelView",R,N,V_labelView) labelView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Td,R,N) labelInset;

/* instance methods */
-[MRUActivityNowPlayingHeaderView stylingProvider];
-[MRUActivityNowPlayingHeaderView labelView];
-[MRUActivityNowPlayingHeaderView setStylingProvider:];
-[MRUActivityNowPlayingHeaderView sizeThatFits:];
-[MRUActivityNowPlayingHeaderView layoutSubviews];
-[MRUActivityNowPlayingHeaderView init];
-[MRUActivityNowPlayingHeaderView updateVisibilty];
-[MRUActivityNowPlayingHeaderView labelInset];

@end

@interface MRUActivityNowPlayingView : UIView {
    /* instance variables */
    B _showWaveform;
    @"MRUActivityAccessoryView" _leadingView;
    @"MRUActivityAccessoryView" _trailingView;
    @"MRUActivityAccessoryView" _detachedMinimalView;
    @"NSArray" _artworkViews;
    @"MRUWaveformView" _waveformView;
    @"MRUEqualizerView" _equalizerView;
    @"MRUActivityNowPlayingHeaderView" _headerView;
    @"MRUNowPlayingTimeControlsView" _timeControlsView;
    @"MRUNowPlayingTransportControlsView" _transportControlsView;
    @"MRUVisualStylingProvider" _stylingProvider;
}

@property (T@"MRUActivityAccessoryView",R,N,V_leadingView) leadingView;
@property (T@"MRUActivityAccessoryView",R,N,V_trailingView) trailingView;
@property (T@"MRUActivityAccessoryView",R,N,V_detachedMinimalView) detachedMinimalView;
@property (T@"NSArray",R,N,V_artworkViews) artworkViews;
@property (T@"MRUWaveformView",R,N,V_waveformView) waveformView;
@property (T@"MRUEqualizerView",R,N,V_equalizerView) equalizerView;
@property (T@"MRUActivityNowPlayingHeaderView",R,N,V_headerView) headerView;
@property (T@"MRUNowPlayingTimeControlsView",R,N,V_timeControlsView) timeControlsView;
@property (T@"MRUNowPlayingTransportControlsView",R,N,V_transportControlsView) transportControlsView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TB,N,V_showWaveform) showWaveform;

/* instance methods */
-[MRUActivityNowPlayingView stylingProvider];
-[MRUActivityNowPlayingView leadingView];
-[MRUActivityNowPlayingView waveformView];
-[MRUActivityNowPlayingView setStylingProvider:];
-[MRUActivityNowPlayingView showWaveform];
-[MRUActivityNowPlayingView trailingView];
-[MRUActivityNowPlayingView headerView];
-[MRUActivityNowPlayingView layoutSubviews];
-[MRUActivityNowPlayingView setShowWaveform:];
-[MRUActivityNowPlayingView transportControlsView];
-[MRUActivityNowPlayingView timeControlsView];
-[MRUActivityNowPlayingView detachedMinimalView];
-[MRUActivityNowPlayingView preferredHeightForBottomSafeArea];
-[MRUActivityNowPlayingView updateVisibilty];
-[MRUActivityNowPlayingView artworkViews];
-[MRUActivityNowPlayingView equalizerView];
-[MRUActivityNowPlayingView initWithWaveformView:];

@end

@interface MRUActivityNowPlayingViewController : UIViewController <SBUISystemApertureElement, SBUISystemApertureElementProviding, MRUNowPlayingControllerObserver, MRUNowPlayingTransportControlsViewDelegate, MRUArtworkViewObserver> {
    /* instance variables */
    B _wasPlayingDuringLastPreferredLayoutUpdate;
    q _activeLayoutMode;
    @"NSString" _associatedAppBundleIdentifier;
    q _preferredLayoutMode;
    q _maximumLayoutMode;
    @"MRUNowPlayingController" _controller;
    @"MPMediaControls" _mediaControls;
    @"<BSInvalidatable>" _hardwareVolumeControlAssertion;
    @"MRUWaveformViewController" _waveformViewController;
    @"MRUWaveformController" _waveformController;
    @"UITapGestureRecognizer" _launchNowPlayingGestureRecognizer;
    @"MSVTimer" _inactiveTransitionTimer;
}

@property (T@"MRUActivityNowPlayingView",&,D,N) view;
@property (T@"MRUActivityNowPlayingView",&,D,N) viewIfLoaded;
@property (T@"MRUNowPlayingController",&,N,V_controller) controller;
@property (T@"MPMediaControls",&,N,V_mediaControls) mediaControls;
@property (T@"<BSInvalidatable>",&,N,V_hardwareVolumeControlAssertion) hardwareVolumeControlAssertion;
@property (T@"MRUWaveformViewController",&,N,V_waveformViewController) waveformViewController;
@property (T@"MRUWaveformController",&,N,V_waveformController) waveformController;
@property (T@"UITapGestureRecognizer",&,N,V_launchNowPlayingGestureRecognizer) launchNowPlayingGestureRecognizer;
@property (T@"MSVTimer",&,N,V_inactiveTransitionTimer) inactiveTransitionTimer;
@property (TB,N,V_wasPlayingDuringLastPreferredLayoutUpdate) wasPlayingDuringLastPreferredLayoutUpdate;
@property (Tq,N,V_activeLayoutMode) activeLayoutMode;
@property (Tq,R,N) contentRole;
@property (Tq,R,N,V_preferredLayoutMode) preferredLayoutMode;
@property (Tq,R,N,V_maximumLayoutMode) maximumLayoutMode;
@property (Td,?,R,N) preferredHeightForBottomSafeArea;
@property (T@"NSString",?,R,C,N) elementIdentifier;
@property (T@"NSString",?,R,C,N,V_associatedAppBundleIdentifier) associatedAppBundleIdentifier;
@property (T@"NSString",?,R,C,N) associatedScenePersistenceIdentifier;
@property (T@"NSURL",?,R,C,N) launchURL;
@property (T@"BSAction",?,R,N) launchAction;
@property (TB,?,R,N) preventsInteractiveDismissal;
@property (TB,?,R,N) preventsAutomaticDismissal;
@property (Tq,?,R,N) minimumLayoutMode;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) leadingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) trailingView;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) minimalView;
@property (TQ,?,R,N) statusBarStyleOverridesToSuppress;
@property (T@"NSSet",?,R,C,N) backgroundActivitiesToSuppress;
@property (T{CGSize=dd},?,R,N) preferredCustomAspectRatio;
@property (Tq,?,R,N) preferredCustomLayout;
@property (TQ,?,R,N) presentationBehaviors;
@property (T@"UIColor",?,R,C,N) keyColor;
@property (TQ,?,N) minimalViewLayoutAxis;
@property (T@"UIView<SBUISystemApertureAccessoryView>",?,R,N) detachedMinimalView;
@property (TB,?,N) canRequestAlertingAssertion;
@property (TB,?,R,N) attachedMinimalViewRequiresZeroPadding;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIViewController<SBUISystemApertureElement>",R,N) systemApertureElementViewController;
@property (T@"<SBUISystemApertureElement>",?,R,W,N) systemApertureElement;

/* instance methods */
-[MRUActivityNowPlayingViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUActivityNowPlayingViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRUActivityNowPlayingViewController controller];
-[MRUActivityNowPlayingViewController setController:];
-[MRUActivityNowPlayingViewController mediaControls];
-[MRUActivityNowPlayingViewController updateLayout];
-[MRUActivityNowPlayingViewController nowPlayingController:tvRemoteController:didChangeShowTVRemote:];
-[MRUActivityNowPlayingViewController leadingView];
-[MRUActivityNowPlayingViewController viewDidLoad];
-[MRUActivityNowPlayingViewController updateNowPlayingInfo];
-[MRUActivityNowPlayingViewController launchURL];
-[MRUActivityNowPlayingViewController hardwareVolumeControlAssertion];
-[MRUActivityNowPlayingViewController updateTransportControls];
-[MRUActivityNowPlayingViewController associatedAppBundleIdentifier];
-[MRUActivityNowPlayingViewController isExpanded];
-[MRUActivityNowPlayingViewController updateArtwork];
-[MRUActivityNowPlayingViewController nowPlayingController:metadataController:didChangeTransportControls:];
-[MRUActivityNowPlayingViewController transportControlsView:didSelectRoutingButton:];
-[MRUActivityNowPlayingViewController didSelectLabelView:];
-[MRUActivityNowPlayingViewController isOnScreen];
-[MRUActivityNowPlayingViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRUActivityNowPlayingViewController initWithNibName:bundle:];
-[MRUActivityNowPlayingViewController nowPlayingController:metadataController:didChangeTimeControls:];
-[MRUActivityNowPlayingViewController updateTimeControls];
-[MRUActivityNowPlayingViewController trailingView];
-[MRUActivityNowPlayingViewController nowPlayingController:metadataController:didChangeBundleID:];
-[MRUActivityNowPlayingViewController elementIdentifier];
-[MRUActivityNowPlayingViewController updateRouteLabel];
-[MRUActivityNowPlayingViewController setHardwareVolumeControlAssertion:];
-[MRUActivityNowPlayingViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MRUActivityNowPlayingViewController didSelectArtworkView:];
-[MRUActivityNowPlayingViewController _canShowWhileLocked];
-[MRUActivityNowPlayingViewController backgroundActivitiesToSuppress];
-[MRUActivityNowPlayingViewController updateRoutingButton];
-[MRUActivityNowPlayingViewController loadView];
-[MRUActivityNowPlayingViewController setMediaControls:];
-[MRUActivityNowPlayingViewController nowPlayingController:endpointController:didChangeRoute:];
-[MRUActivityNowPlayingViewController artworkView:didChangeArtworkImage:];
-[MRUActivityNowPlayingViewController transportControlsView:didSelectTVRemoteButton:];
-[MRUActivityNowPlayingViewController updateVolumeControls];
-[MRUActivityNowPlayingViewController activeLayoutMode];
-[MRUActivityNowPlayingViewController contentRole];
-[MRUActivityNowPlayingViewController detachedMinimalView];
-[MRUActivityNowPlayingViewController maximumLayoutMode];
-[MRUActivityNowPlayingViewController minimalView];
-[MRUActivityNowPlayingViewController preferredHeightForBottomSafeArea];
-[MRUActivityNowPlayingViewController preferredLayoutMode];
-[MRUActivityNowPlayingViewController presentationBehaviors];
-[MRUActivityNowPlayingViewController setActiveLayoutMode:];
-[MRUActivityNowPlayingViewController systemApertureElementViewController];
-[MRUActivityNowPlayingViewController didSelectLaunchNowPlaying:];
-[MRUActivityNowPlayingViewController inactiveTransitionTimer];
-[MRUActivityNowPlayingViewController launchNowPlayingGestureRecognizer];
-[MRUActivityNowPlayingViewController setInactiveTransitionTimer:];
-[MRUActivityNowPlayingViewController setLaunchNowPlayingGestureRecognizer:];
-[MRUActivityNowPlayingViewController setWasPlayingDuringLastPreferredLayoutUpdate:];
-[MRUActivityNowPlayingViewController setWaveformController:];
-[MRUActivityNowPlayingViewController setWaveformViewController:];
-[MRUActivityNowPlayingViewController updateBundleID];
-[MRUActivityNowPlayingViewController updateEverything];
-[MRUActivityNowPlayingViewController updateLayoutModesPreferringImmediateTransition:deferInCustomLayout:reason:];
-[MRUActivityNowPlayingViewController updateWaveformVisibility];
-[MRUActivityNowPlayingViewController wasPlayingDuringLastPreferredLayoutUpdate];
-[MRUActivityNowPlayingViewController waveformController];
-[MRUActivityNowPlayingViewController waveformViewController];

@end

@interface MRUActivityRouteView : UIView {
    /* instance variables */
    B _sideConstraintActive;
    @"UIImageView" _deviceIconView;
    @"MRUActivityArtworkView" _artworkView;
    d _side;
    @"NSLayoutConstraint" _deviceIconViewWidthConstraint;
    @"NSLayoutConstraint" _deviceIconViewHeightConstraint;
}

@property (T@"NSLayoutConstraint",&,N,V_deviceIconViewWidthConstraint) deviceIconViewWidthConstraint;
@property (T@"NSLayoutConstraint",&,N,V_deviceIconViewHeightConstraint) deviceIconViewHeightConstraint;
@property (T@"UIImageView",R,N,V_deviceIconView) deviceIconView;
@property (T@"MRUActivityArtworkView",R,N,V_artworkView) artworkView;
@property (Td,N,V_side) side;
@property (TB,N,GisSideConstraintActive,V_sideConstraintActive) sideConstraintActive;

/* instance methods */
-[MRUActivityRouteView artworkView];
-[MRUActivityRouteView setupConstraints];
-[MRUActivityRouteView intrinsicContentSize];
-[MRUActivityRouteView initWithFrame:];
-[MRUActivityRouteView setSide:];
-[MRUActivityRouteView side];
-[MRUActivityRouteView deviceIconView];
-[MRUActivityRouteView deviceIconViewHeightConstraint];
-[MRUActivityRouteView deviceIconViewWidthConstraint];
-[MRUActivityRouteView isSideConstraintActive];
-[MRUActivityRouteView setDeviceIconViewHeightConstraint:];
-[MRUActivityRouteView setDeviceIconViewWidthConstraint:];
-[MRUActivityRouteView setSideConstraintActive:];

@end

@interface MRUAmbientCompactNowPlayingView : UIView {
    /* instance variables */
    @"MRUWaveformView" _waveformView;
}

@property (T@"MRUWaveformView",R,N,V_waveformView) waveformView;

/* instance methods */
-[MRUAmbientCompactNowPlayingView waveformView];
-[MRUAmbientCompactNowPlayingView layoutSubviews];
-[MRUAmbientCompactNowPlayingView initWithWaveformView:];

@end

@interface MRUAmbientCompactNowPlayingViewController : UIViewController <MRUNowPlayingControllerObserver> {
    /* instance variables */
    B _onScreen;
    @"MRUNowPlayingController" _nowPlayingController;
    @"MRUWaveformController" _waveformController;
    @"MRUWaveformViewController" _waveformViewController;
}

@property (T@"MRUAmbientCompactNowPlayingView",&,D,N) view;
@property (T@"MRUNowPlayingController",R,N,V_nowPlayingController) nowPlayingController;
@property (T@"MRUWaveformController",R,N,V_waveformController) waveformController;
@property (T@"MRUWaveformViewController",R,N,V_waveformViewController) waveformViewController;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUAmbientCompactNowPlayingViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUAmbientCompactNowPlayingViewController viewDidLoad];
-[MRUAmbientCompactNowPlayingViewController setOnScreen:];
-[MRUAmbientCompactNowPlayingViewController nowPlayingController];
-[MRUAmbientCompactNowPlayingViewController updateArtwork];
-[MRUAmbientCompactNowPlayingViewController viewWillAppear:];
-[MRUAmbientCompactNowPlayingViewController isOnScreen];
-[MRUAmbientCompactNowPlayingViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRUAmbientCompactNowPlayingViewController viewDidDisappear:];
-[MRUAmbientCompactNowPlayingViewController _canShowWhileLocked];
-[MRUAmbientCompactNowPlayingViewController loadView];
-[MRUAmbientCompactNowPlayingViewController init];
-[MRUAmbientCompactNowPlayingViewController initWithNowPlayingController:];
-[MRUAmbientCompactNowPlayingViewController waveformController];
-[MRUAmbientCompactNowPlayingViewController waveformViewController];

@end

@interface MRUAmbientNowPlayingView : UIView <MRUSliderObserver, MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"UIImageSymbolConfiguration" _leftRightTransportButtonsSymbolConfiguration;
    @"UIImageSymbolConfiguration" _routingButtonSymbolConfiguration;
    @"UIImageSymbolConfiguration" _routingButtonSymbolConfigurationSmall;
    B _onScreen;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIView" _backgroundView;
    @"MRUFlippingArtworkView" _artworkView;
    @"MRUNowPlayingLabelView" _labelView;
    @"MRUNowPlayingTimeControlsView" _timeControlsView;
    @"MRUTransportButton" _leftButton;
    @"MRUTransportButton" _centerButton;
    @"MRUTransportButton" _rightButton;
    @"MRUTransportButton" _routingButton;
    @"MRUAmbientNowPlayingVolumeControlsView" _volumeControlsView;
    @"UIView" _shadowView;
    @"NSLayoutConstraint" _artworkViewTopConstraint;
    @"NSLayoutConstraint" _artworkViewBottomConstraint;
    @"NSLayoutConstraint" _boundsLayoutGuideLeadingConstraint;
    @"NSLayoutConstraint" _boundsLayoutGuideTrailingConstraint;
    @"NSLayoutConstraint" _transportControlsLayoutGuideTopConstraint;
    @"NSLayoutConstraint" _transportControlsLayoutGuideBottomConstraint;
    @"NSLayoutConstraint" _labelViewLayoutGuideHeightConstraint;
    @"UILayoutGuide" _boundsLayoutGuide;
    @"UILayoutGuide" _transportControlsLayoutGuide;
    @"UILayoutGuide" _leftButtonLayoutGuide;
    @"UILayoutGuide" _rightButtonLayoutGuide;
    @"UILayoutGuide" _labelViewLayoutGuide;
}

@property (T@"UIView",&,N,V_shadowView) shadowView;
@property (T@"NSLayoutConstraint",&,N,V_artworkViewTopConstraint) artworkViewTopConstraint;
@property (T@"NSLayoutConstraint",&,N,V_artworkViewBottomConstraint) artworkViewBottomConstraint;
@property (T@"NSLayoutConstraint",&,N,V_boundsLayoutGuideLeadingConstraint) boundsLayoutGuideLeadingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_boundsLayoutGuideTrailingConstraint) boundsLayoutGuideTrailingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_transportControlsLayoutGuideTopConstraint) transportControlsLayoutGuideTopConstraint;
@property (T@"NSLayoutConstraint",&,N,V_transportControlsLayoutGuideBottomConstraint) transportControlsLayoutGuideBottomConstraint;
@property (T@"NSLayoutConstraint",&,N,V_labelViewLayoutGuideHeightConstraint) labelViewLayoutGuideHeightConstraint;
@property (T@"UILayoutGuide",&,N,V_boundsLayoutGuide) boundsLayoutGuide;
@property (T@"UILayoutGuide",&,N,V_transportControlsLayoutGuide) transportControlsLayoutGuide;
@property (T@"UILayoutGuide",&,N,V_leftButtonLayoutGuide) leftButtonLayoutGuide;
@property (T@"UILayoutGuide",&,N,V_rightButtonLayoutGuide) rightButtonLayoutGuide;
@property (T@"UILayoutGuide",&,N,V_labelViewLayoutGuide) labelViewLayoutGuide;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"UIView",W,N,V_backgroundView) backgroundView;
@property (T@"MRUFlippingArtworkView",R,N,V_artworkView) artworkView;
@property (T@"MRUNowPlayingLabelView",R,N,V_labelView) labelView;
@property (T@"MRUNowPlayingTimeControlsView",R,N,V_timeControlsView) timeControlsView;
@property (T@"MRUTransportButton",R,N,V_leftButton) leftButton;
@property (T@"MRUTransportButton",R,N,V_centerButton) centerButton;
@property (T@"MRUTransportButton",R,N,V_rightButton) rightButton;
@property (T@"MRUTransportButton",R,N,V_routingButton) routingButton;
@property (T@"MRUAmbientNowPlayingVolumeControlsView",R,N,V_volumeControlsView) volumeControlsView;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUAmbientNowPlayingView safeAreaInsetsDidChange];
-[MRUAmbientNowPlayingView artworkView];
-[MRUAmbientNowPlayingView routingButton];
-[MRUAmbientNowPlayingView setNowPlayingInfo:];
-[MRUAmbientNowPlayingView centerButton];
-[MRUAmbientNowPlayingView stylingProvider];
-[MRUAmbientNowPlayingView labelView];
-[MRUAmbientNowPlayingView setOnScreen:];
-[MRUAmbientNowPlayingView setBackgroundView:];
-[MRUAmbientNowPlayingView updateVisualStyling];
-[MRUAmbientNowPlayingView setShadowView:];
-[MRUAmbientNowPlayingView visualStylingProviderDidChange:];
-[MRUAmbientNowPlayingView leftButton];
-[MRUAmbientNowPlayingView isOnScreen];
-[MRUAmbientNowPlayingView setStylingProvider:];
-[MRUAmbientNowPlayingView shadowView];
-[MRUAmbientNowPlayingView rightButton];
-[MRUAmbientNowPlayingView setTransportControls:];
-[MRUAmbientNowPlayingView layoutSubviews];
-[MRUAmbientNowPlayingView volumeControlsView];
-[MRUAmbientNowPlayingView initWithFrame:];
-[MRUAmbientNowPlayingView timeControlsView];
-[MRUAmbientNowPlayingView backgroundView];
-[MRUAmbientNowPlayingView createConstraints];
-[MRUAmbientNowPlayingView setArtworkViewBottomConstraint:];
-[MRUAmbientNowPlayingView artworkViewBottomConstraint];
-[MRUAmbientNowPlayingView artworkViewTopConstraint];
-[MRUAmbientNowPlayingView boundsLayoutGuide];
-[MRUAmbientNowPlayingView boundsLayoutGuideLeadingConstraint];
-[MRUAmbientNowPlayingView boundsLayoutGuideTrailingConstraint];
-[MRUAmbientNowPlayingView labelViewLayoutGuide];
-[MRUAmbientNowPlayingView labelViewLayoutGuideHeightConstraint];
-[MRUAmbientNowPlayingView leftButtonLayoutGuide];
-[MRUAmbientNowPlayingView rightButtonLayoutGuide];
-[MRUAmbientNowPlayingView setArtworkViewTopConstraint:];
-[MRUAmbientNowPlayingView setBoundsLayoutGuide:];
-[MRUAmbientNowPlayingView setBoundsLayoutGuideLeadingConstraint:];
-[MRUAmbientNowPlayingView setBoundsLayoutGuideTrailingConstraint:];
-[MRUAmbientNowPlayingView setLabelViewLayoutGuide:];
-[MRUAmbientNowPlayingView setLabelViewLayoutGuideHeightConstraint:];
-[MRUAmbientNowPlayingView setLeftButtonLayoutGuide:];
-[MRUAmbientNowPlayingView setRightButtonLayoutGuide:];
-[MRUAmbientNowPlayingView setRoutingButtonImage:];
-[MRUAmbientNowPlayingView setTransportControlsLayoutGuide:];
-[MRUAmbientNowPlayingView setTransportControlsLayoutGuideBottomConstraint:];
-[MRUAmbientNowPlayingView setTransportControlsLayoutGuideTopConstraint:];
-[MRUAmbientNowPlayingView sliderInteractionWillExtend:insets:];
-[MRUAmbientNowPlayingView transportControlsLayoutGuide];
-[MRUAmbientNowPlayingView transportControlsLayoutGuideBottomConstraint];
-[MRUAmbientNowPlayingView transportControlsLayoutGuideTopConstraint];

@end

@interface MRUAmbientNowPlayingViewController : UIViewController <MRUNowPlayingControllerObserver, MRUArtworkViewObserver> {
    /* instance variables */
    B _onScreen;
    @"UIViewController<MRUBackdropControllerProtocol>" _backdropViewController;
    @"MRUNowPlayingController" _controller;
    @"MPMediaControls" _mediaControls;
    q _artworkTransitionDirection;
    @"MSVTimer" _artworkTransitionDirectionTimer;
}

@property (T@"MRUAmbientNowPlayingView",&,D,N) view;
@property (T@"MRUAmbientNowPlayingView",&,D,N) viewIfLoaded;
@property (T@"MRUNowPlayingController",&,N,V_controller) controller;
@property (T@"MPMediaControls",&,N,V_mediaControls) mediaControls;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (Tq,N,V_artworkTransitionDirection) artworkTransitionDirection;
@property (T@"MSVTimer",&,N,V_artworkTransitionDirectionTimer) artworkTransitionDirectionTimer;
@property (T@"UIViewController<MRUBackdropControllerProtocol>",&,N,V_backdropViewController) backdropViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUAmbientNowPlayingViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUAmbientNowPlayingViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRUAmbientNowPlayingViewController controller];
-[MRUAmbientNowPlayingViewController setController:];
-[MRUAmbientNowPlayingViewController mediaControls];
-[MRUAmbientNowPlayingViewController didSelectRoutingButton:];
-[MRUAmbientNowPlayingViewController viewDidLoad];
-[MRUAmbientNowPlayingViewController setOnScreen:];
-[MRUAmbientNowPlayingViewController updateNowPlayingInfo];
-[MRUAmbientNowPlayingViewController updateTransportControls];
-[MRUAmbientNowPlayingViewController updateArtwork];
-[MRUAmbientNowPlayingViewController viewWillAppear:];
-[MRUAmbientNowPlayingViewController nowPlayingController:metadataController:didChangeTransportControls:];
-[MRUAmbientNowPlayingViewController isOnScreen];
-[MRUAmbientNowPlayingViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRUAmbientNowPlayingViewController nowPlayingController:metadataController:didChangeTimeControls:];
-[MRUAmbientNowPlayingViewController updateTimeControls];
-[MRUAmbientNowPlayingViewController viewDidDisappear:];
-[MRUAmbientNowPlayingViewController _canShowWhileLocked];
-[MRUAmbientNowPlayingViewController updateRoutingButton];
-[MRUAmbientNowPlayingViewController loadView];
-[MRUAmbientNowPlayingViewController setMediaControls:];
-[MRUAmbientNowPlayingViewController nowPlayingController:endpointController:didChangeRoute:];
-[MRUAmbientNowPlayingViewController artworkView:didChangeArtworkImage:];
-[MRUAmbientNowPlayingViewController presentRoutingControlsFromSourceView:];
-[MRUAmbientNowPlayingViewController updateVolumeControls];
-[MRUAmbientNowPlayingViewController artworkTransitionDirectionTimer];
-[MRUAmbientNowPlayingViewController artworkTransitionDirection];
-[MRUAmbientNowPlayingViewController backdropViewController];
-[MRUAmbientNowPlayingViewController embedBackdropViewController];
-[MRUAmbientNowPlayingViewController initWithNowPlayingController:];
-[MRUAmbientNowPlayingViewController removeBackdropViewController];
-[MRUAmbientNowPlayingViewController setArtworkTransitionDirection:];
-[MRUAmbientNowPlayingViewController setArtworkTransitionDirectionTimer:];
-[MRUAmbientNowPlayingViewController setBackdropViewController:];
-[MRUAmbientNowPlayingViewController transportButtonTap:];
-[MRUAmbientNowPlayingViewController updateEverything];

@end

@interface MRUAmbientNowPlayingVolumeControlsView : UIView <MRUVolumeControllerDelegate, MPVolumeDisplaying> {
    /* instance variables */
    B _onScreen;
    B _sliderExpanded;
    B _ignoreAnimationForVolumeEvents;
    @"MRUSlider" _slider;
    @"MRUVolumeController" _volumeController;
    @"MRUVisualStylingProvider" _stylingProvider;
    d _sliderExpansionFactor;
    @"MRUCAPackageView" _packageView;
    d _sliderValueOnPanBegin;
    @"MSVTimer" _idleTimer;
}

@property (T@"MRUCAPackageView",&,N,V_packageView) packageView;
@property (Td,N,V_sliderValueOnPanBegin) sliderValueOnPanBegin;
@property (TB,N,V_sliderExpanded) sliderExpanded;
@property (TB,N,V_ignoreAnimationForVolumeEvents) ignoreAnimationForVolumeEvents;
@property (T@"MSVTimer",&,N,V_idleTimer) idleTimer;
@property (T@"MRUSlider",R,N,V_slider) slider;
@property (T@"MRUVolumeController",&,N,V_volumeController) volumeController;
@property (T@"<MPVolumeControllerDataSource>",&,N) dataSource;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (Td,N,V_sliderExpansionFactor) sliderExpansionFactor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIWindowScene",?,R,N) windowSceneForVolumeDisplay;
@property (TB,?,R,N,GisOnScreenForVolumeDisplay) onScreenForVolumeDisplay;
@property (T@"NSString",?,R,N) volumeAudioCategory;

/* instance methods */
-[MRUAmbientNowPlayingVolumeControlsView resetIdleTimer];
-[MRUAmbientNowPlayingVolumeControlsView idleTimer];
-[MRUAmbientNowPlayingVolumeControlsView volumeController:volumeValueDidChange:];
-[MRUAmbientNowPlayingVolumeControlsView hitRect];
-[MRUAmbientNowPlayingVolumeControlsView setDataSource:];
-[MRUAmbientNowPlayingVolumeControlsView stylingProvider];
-[MRUAmbientNowPlayingVolumeControlsView slider];
-[MRUAmbientNowPlayingVolumeControlsView setOnScreen:];
-[MRUAmbientNowPlayingVolumeControlsView sliderExpansionFactor];
-[MRUAmbientNowPlayingVolumeControlsView setIgnoreAnimationForVolumeEvents:];
-[MRUAmbientNowPlayingVolumeControlsView pointInside:withEvent:];
-[MRUAmbientNowPlayingVolumeControlsView volumeController:volumeControlAvailableDidChange:];
-[MRUAmbientNowPlayingVolumeControlsView volumeController];
-[MRUAmbientNowPlayingVolumeControlsView updateVolumeAnimated:];
-[MRUAmbientNowPlayingVolumeControlsView volumeController:volumeControlCapabilitiesDidChange:];
-[MRUAmbientNowPlayingVolumeControlsView isOnScreen];
-[MRUAmbientNowPlayingVolumeControlsView windowSceneForVolumeDisplay];
-[MRUAmbientNowPlayingVolumeControlsView setStylingProvider:];
-[MRUAmbientNowPlayingVolumeControlsView setSliderExpansionFactor:];
-[MRUAmbientNowPlayingVolumeControlsView setPackageView:];
-[MRUAmbientNowPlayingVolumeControlsView sliderTouchDown:];
-[MRUAmbientNowPlayingVolumeControlsView packageView];
-[MRUAmbientNowPlayingVolumeControlsView setIdleTimer:];
-[MRUAmbientNowPlayingVolumeControlsView dataSource];
-[MRUAmbientNowPlayingVolumeControlsView ignoreAnimationForVolumeEvents];
-[MRUAmbientNowPlayingVolumeControlsView updateVisibility];
-[MRUAmbientNowPlayingVolumeControlsView sliderValueChanged:];
-[MRUAmbientNowPlayingVolumeControlsView intrinsicContentSize];
-[MRUAmbientNowPlayingVolumeControlsView volumeAudioCategory];
-[MRUAmbientNowPlayingVolumeControlsView dealloc];
-[MRUAmbientNowPlayingVolumeControlsView setVolumeController:];
-[MRUAmbientNowPlayingVolumeControlsView initWithFrame:];
-[MRUAmbientNowPlayingVolumeControlsView isOnScreenForVolumeDisplay];
-[MRUAmbientNowPlayingVolumeControlsView createConstraints];
-[MRUAmbientNowPlayingVolumeControlsView _packageStateForVolume:];
-[MRUAmbientNowPlayingVolumeControlsView invalidateIdleTimer];
-[MRUAmbientNowPlayingVolumeControlsView setSliderExpanded:];
-[MRUAmbientNowPlayingVolumeControlsView setSliderValueOnPanBegin:];
-[MRUAmbientNowPlayingVolumeControlsView sliderExpanded];
-[MRUAmbientNowPlayingVolumeControlsView sliderTouchUp:];
-[MRUAmbientNowPlayingVolumeControlsView sliderValueOnPanBegin];
-[MRUAmbientNowPlayingVolumeControlsView updatePackageWithValue:];

@end

@interface MRUAnalytics : NSObject

/* class methods */
+[MRUAnalytics sendEvent:withError:payload:];

@end

@interface MRUArtwork : NSObject {
    /* instance variables */
    @"NSString" _placeholderSymbolName;
    @"MPCPlayerResponse" _response;
    @"UIImage" _image;
}

@property (T@"MPCPlayerResponse",&,N,V_response) response;
@property (T@"UIImage",&,N,V_image) image;
@property (T@"MPArtworkCatalog",R,N) catalog;
@property (T@"NSString",R,N,V_placeholderSymbolName) placeholderSymbolName;

/* instance methods */
-[MRUArtwork description];
-[MRUArtwork catalog];
-[MRUArtwork setResponse:];
-[MRUArtwork response];
-[MRUArtwork image];
-[MRUArtwork isEqual:];
-[MRUArtwork setImage:];
-[MRUArtwork initWithImage:placeholderSymbolName:];
-[MRUArtwork initWithMPCResponse:placeholderSymbolName:];
-[MRUArtwork placeholderSymbolName];

@end

@interface MRUArtworkController : NSObject {
    /* instance variables */
    d _artworkLoadingTimeout;
    @"MPArtworkCatalog" _catalog;
    @"UIView<MRUArtworkControllerDelegate>" _delegate;
    @"MRUImageLoader" _imageLoader;
    @"MSVTimer" _artworkTimer;
    {CGSize="width"d"height"d} _preferredContentSize;
    {CGSize="width"d"height"d} _artworkFittingSize;
}

@property (T@"MRUImageLoader",&,N,V_imageLoader) imageLoader;
@property (T@"MSVTimer",&,N,V_artworkTimer) artworkTimer;
@property (T{CGSize=dd},N,V_artworkFittingSize) artworkFittingSize;
@property (Td,N,V_artworkLoadingTimeout) artworkLoadingTimeout;
@property (T{CGSize=dd},N,V_preferredContentSize) preferredContentSize;
@property (T@"MPArtworkCatalog",&,N,V_catalog) catalog;
@property (T@"UIView<MRUArtworkControllerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MRUArtworkController imageLoader];
-[MRUArtworkController setDelegate:];
-[MRUArtworkController catalog];
-[MRUArtworkController artworkLoadingTimeout];
-[MRUArtworkController setCatalog:];
-[MRUArtworkController delegate];
-[MRUArtworkController setArtworkLoadingTimeout:];
-[MRUArtworkController updateArtworkFittingSize];
-[MRUArtworkController preferredContentSize];
-[MRUArtworkController artworkTimer];
-[MRUArtworkController setArtworkTimer:];
-[MRUArtworkController init];
-[MRUArtworkController setPreferredContentSize:];
-[MRUArtworkController setImageLoader:];
-[MRUArtworkController artworkFittingSize];
-[MRUArtworkController setArtworkFittingSize:];

@end

@interface MRUArtworkView : UIControl <MRUVisualStylingProviderObserver, MRUArtworkControllerDelegate, MRUArtworkViewObservable> {
    /* instance variables */
    B _showPlaceholder;
    B _useVisualEffectPlaceholder;
    B _isArtworkControllerEnabled;
    B _adjustsImageWhenHighlighted;
    @"UIImageView" _artworkImageView;
    @"MRUArtwork" _artwork;
    @"MPArtworkCatalog" _catalog;
    @"UIImage" _artworkImage;
    @"UIImage" _placeholderImage;
    @"UIImage" _iconImage;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _style;
    @"MRUArtworkController" _controller;
    @"MRUShadowView" _artworkShadowView;
    @"MSVTimer" _artworkTimer;
    q _failedRetryCount;
    @"NSHashTable" _observers;
    @"UIView" _placeholderBackground;
    @"UIImageView" _placeholderImageView;
    d _artworkLoadingTimeout;
    @"MRUImageLoader" _imageLoader;
    {CGSize="width"d"height"d} _preferredContentSize;
}

@property (T@"MRUArtworkController",&,N,V_controller) controller;
@property (T@"MRUShadowView",&,N,V_artworkShadowView) artworkShadowView;
@property (T@"MSVTimer",&,N,V_artworkTimer) artworkTimer;
@property (Tq,N,V_failedRetryCount) failedRetryCount;
@property (T@"NSHashTable",&,N,V_observers) observers;
@property (TB,N,V_isArtworkControllerEnabled) isArtworkControllerEnabled;
@property (T@"UIView",&,N,V_placeholderBackground) placeholderBackground;
@property (T@"UIImageView",&,N,V_placeholderImageView) placeholderImageView;
@property (Td,N,V_artworkLoadingTimeout) artworkLoadingTimeout;
@property (T@"MRUImageLoader",&,N,V_imageLoader) imageLoader;
@property (TB,N,V_adjustsImageWhenHighlighted) adjustsImageWhenHighlighted;
@property (T@"UIImageView",&,N,V_artworkImageView) artworkImageView;
@property (T@"MRUArtwork",&,N,V_artwork) artwork;
@property (T@"MPArtworkCatalog",&,N,V_catalog) catalog;
@property (T@"UIImage",&,N,V_artworkImage) artworkImage;
@property (T@"UIImage",&,N,V_placeholderImage) placeholderImage;
@property (T@"UIImage",&,N,V_iconImage) iconImage;
@property (T@"UIPointerStyle",R,N) pointerStyle;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_style) style;
@property (TB,N,V_showPlaceholder) showPlaceholder;
@property (T{CGSize=dd},N,V_preferredContentSize) preferredContentSize;
@property (TB,N,V_useVisualEffectPlaceholder) useVisualEffectPlaceholder;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUArtworkView artwork];
-[MRUArtworkView placeholderImage];
-[MRUArtworkView controller];
-[MRUArtworkView setShowPlaceholder:];
-[MRUArtworkView setController:];
-[MRUArtworkView artworkFrameForSize:availableBounds:];
-[MRUArtworkView prepareForReuse];
-[MRUArtworkView iconImage];
-[MRUArtworkView imageLoader];
-[MRUArtworkView acuis_wantsPriorityOverTargetOfGestureRecognizer:];
-[MRUArtworkView adjustsImageWhenHighlighted];
-[MRUArtworkView showPlaceholder];
-[MRUArtworkView pointerStyle];
-[MRUArtworkView stylingProvider];
-[MRUArtworkView setIsArtworkControllerEnabled:];
-[MRUArtworkView setUseVisualEffectPlaceholder:];
-[MRUArtworkView isArtworkControllerEnabled];
-[MRUArtworkView useVisualEffectPlaceholder];
-[MRUArtworkView setArtworkShadowView:];
-[MRUArtworkView updateStyle];
-[MRUArtworkView setPlaceholderImageView:];
-[MRUArtworkView setArtworkImage:];
-[MRUArtworkView catalog];
-[MRUArtworkView updateVisualStyling];
-[MRUArtworkView setPlaceholderBackground:];
-[MRUArtworkView artworkImageView];
-[MRUArtworkView artworkLoadingTimeout];
-[MRUArtworkView artworkLoadingDidTimeoutInController:];
-[MRUArtworkView setCatalog:];
-[MRUArtworkView setHighlighted:];
-[MRUArtworkView artworkShadowView];
-[MRUArtworkView visualStylingProviderDidChange:];
-[MRUArtworkView setArtworkLoadingTimeout:];
-[MRUArtworkView placeholderImageView];
-[MRUArtworkView placeholderBackground];
-[MRUArtworkView updateArtworkFittingSize];
-[MRUArtworkView setStylingProvider:];
-[MRUArtworkView setArtworkImageView:];
-[MRUArtworkView controller:didLoadArtworkImage:];
-[MRUArtworkView setFailedRetryCount:];
-[MRUArtworkView preferredContentSize];
-[MRUArtworkView setIconImage:];
-[MRUArtworkView userInterfaceStyleChanged];
-[MRUArtworkView failedRetryCount];
-[MRUArtworkView setAdjustsImageWhenHighlighted:];
-[MRUArtworkView sizeThatFits:];
-[MRUArtworkView addObserver:];
-[MRUArtworkView artworkTimer];
-[MRUArtworkView updateVisibility];
-[MRUArtworkView style];
-[MRUArtworkView removeObserver:];
-[MRUArtworkView setArtworkTimer:];
-[MRUArtworkView setStyle:];
-[MRUArtworkView setFrame:];
-[MRUArtworkView isSquareArtwork];
-[MRUArtworkView setObservers:];
-[MRUArtworkView setPlaceholderImage:];
-[MRUArtworkView layoutSubviews];
-[MRUArtworkView isSquare:];
-[MRUArtworkView artworkFrame];
-[MRUArtworkView setArtwork:];
-[MRUArtworkView updatePlaceholderBackground];
-[MRUArtworkView setPreferredContentSize:];
-[MRUArtworkView artworkImage];
-[MRUArtworkView controller:didStartLoadingImageForCatalog:];
-[MRUArtworkView initWithFrame:];
-[MRUArtworkView setImageLoader:];
-[MRUArtworkView observers];

@end

@interface MRUAsset : NSObject {
    /* instance variables */
    @"UIImage" _image;
    @"MRUCAPackageAsset" _packageAsset;
    @"NSString" _symbolName;
    @"NSString" _accessibilityIdentifier;
}

@property (T@"MRUCAPackageAsset",R,N,V_packageAsset) packageAsset;
@property (T@"UIImage",R,N,V_image) image;
@property (T@"NSString",R,N,V_symbolName) symbolName;
@property (T@"NSString",&,N,V_accessibilityIdentifier) accessibilityIdentifier;

/* class methods */
+[MRUAsset image:];
+[MRUAsset packageAsset:];
+[MRUAsset packageAsset:symbolName:image:];
+[MRUAsset packageAssetNamed:];
+[MRUAsset symbolNamed:];

/* instance methods */
-[MRUAsset initWithSymbolName:];
-[MRUAsset description];
-[MRUAsset symbolName];
-[MRUAsset setAccessibilityIdentifier:];
-[MRUAsset accessibilityIdentifier];
-[MRUAsset image];
-[MRUAsset isEqual:];
-[MRUAsset initWithImage:];
-[MRUAsset initWithPackageAsset:];
-[MRUAsset initWithPackageAsset:symbolName:image:];
-[MRUAsset initWithPackageAssetNamed:];
-[MRUAsset packageAsset];

@end

@interface MRUAssetManager : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"SFDeviceAssetManager" _assetManager;
    @"NSMutableDictionary" _bundles;
    @"NSMutableDictionary" _completions;
}

/* class methods */
+[MRUAssetManager sharedManager];

/* instance methods */
-[MRUAssetManager init];
-[MRUAssetManager _imageForModelIdentifier:color:];
-[MRUAssetManager activateAssetManager];
-[MRUAssetManager assetRequestConfigurationForModelIdentifier:color:];
-[MRUAssetManager beginRequestForModelIdentifier:color:completion:];
-[MRUAssetManager cacheBundle:forModelIdentifier:color:];
-[MRUAssetManager cachedBundleForModelIdentifier:color:];
-[MRUAssetManager currentInterfaceStyleImageName];
-[MRUAssetManager endRequestsForModelIdentifier:color:error:];
-[MRUAssetManager handleDownloadCompletion:modelIdentifier:color:error:];
-[MRUAssetManager handleQueryResult:modelIdentifier:color:productType:isFallback:error:];
-[MRUAssetManager imageForEndpointRoute:];
-[MRUAssetManager imageForEndpointRoute:photoRealisticAssetTimeout:completion:];
-[MRUAssetManager imageForModelIdentifier:color:];
-[MRUAssetManager imageForModelIdentifier:color:completion:];
-[MRUAssetManager imageForOutputDevice:];
-[MRUAssetManager imageForOutputDevice:completion:];
-[MRUAssetManager requestBundleForModelIdentifier:color:];
-[MRUAssetManager shouldLoadPhotorealisticAssetForRoute:];
-[MRUAssetManager symbolImageForEndpointRoute:];

@end

@interface MRUAssetView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"MRUAsset" _asset;
    @"NSString" _glyphState;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIImageSymbolConfiguration" _imageSymbolConfiguration;
    d _packageScale;
    @"UIImageView" _imageView;
    @"MRUCAPackageView" _packageView;
}

@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"MRUCAPackageView",&,N,V_packageView) packageView;
@property (T@"MRUAsset",&,N,V_asset) asset;
@property (T@"NSString",&,N,V_glyphState) glyphState;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"UIImageSymbolConfiguration",&,N,V_imageSymbolConfiguration) imageSymbolConfiguration;
@property (Td,N,V_packageScale) packageScale;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUAssetView glyphState];
-[MRUAssetView imageSymbolConfiguration];
-[MRUAssetView stylingProvider];
-[MRUAssetView asset];
-[MRUAssetView setGlyphState:];
-[MRUAssetView updateVisualStyling];
-[MRUAssetView setAsset:];
-[MRUAssetView visualStylingProviderDidChange:];
-[MRUAssetView setTintColor:];
-[MRUAssetView setStylingProvider:];
-[MRUAssetView setPackageView:];
-[MRUAssetView packageView];
-[MRUAssetView setImageSymbolConfiguration:];
-[MRUAssetView imageView];
-[MRUAssetView packageScale];
-[MRUAssetView setImageView:];
-[MRUAssetView layoutSubviews];
-[MRUAssetView setPackageScale:];
-[MRUAssetView initWithFrame:];

@end

@interface MRUAssetsProvider : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _completionBlocks;
    @"NSCache" _imageCache;
    @"NSCache" _applicationCache;
    @"NSDate" _purgeApplicationCacheDate;
}

@property (T@"NSMutableDictionary",R,V_completionBlocks) completionBlocks;
@property (T@"NSCache",R,V_imageCache) imageCache;
@property (T@"NSCache",R,V_applicationCache) applicationCache;
@property (T@"NSDate",&,N,V_purgeApplicationCacheDate) purgeApplicationCacheDate;

/* class methods */
+[MRUAssetsProvider pause];
+[MRUAssetsProvider playSymbol];
+[MRUAssetsProvider play];
+[MRUAssetsProvider menu];
+[MRUAssetsProvider volumeMax];
+[MRUAssetsProvider wirelessSharing];
+[MRUAssetsProvider stop];
+[MRUAssetsProvider stopSymbol];
+[MRUAssetsProvider forwardSymbol];
+[MRUAssetsProvider forwardBackwardPackageName];
+[MRUAssetsProvider packageWithName:];
+[MRUAssetsProvider routingAccessoryMultiDeselected];
+[MRUAssetsProvider airplay];
+[MRUAssetsProvider controlOtherSpeakers];
+[MRUAssetsProvider expandedRoutingChevron];
+[MRUAssetsProvider volumeMin];
+[MRUAssetsProvider volumeBoldPackageName];
+[MRUAssetsProvider favoriteSymbol];
+[MRUAssetsProvider tvRemote];
+[MRUAssetsProvider packageDescriptionWithName:];
+[MRUAssetsProvider favoritePackageName];
+[MRUAssetsProvider phone];
+[MRUAssetsProvider sharing];
+[MRUAssetsProvider airplayVideo];
+[MRUAssetsProvider dislike];
+[MRUAssetsProvider wishlist];
+[MRUAssetsProvider languageOptions];
+[MRUAssetsProvider goForwardForTimeInterval:];
+[MRUAssetsProvider volumeRelativePlus];
+[MRUAssetsProvider goBackwardSymbolForTimeInterval:];
+[MRUAssetsProvider backwardSymbol];
+[MRUAssetsProvider like];
+[MRUAssetsProvider backward];
+[MRUAssetsProvider volumeRTLPackageName];
+[MRUAssetsProvider sharedAssetsProvider];
+[MRUAssetsProvider emptyArtwork];
+[MRUAssetsProvider volumeRelativeMinus];
+[MRUAssetsProvider pauseSymbol];
+[MRUAssetsProvider playPauseStopPackageName];
+[MRUAssetsProvider forward];
+[MRUAssetsProvider collapsedRoutingChevron];
+[MRUAssetsProvider goForwardSymbolForTimeInterval:];
+[MRUAssetsProvider routingAccessorySelected];
+[MRUAssetsProvider genericDevices];
+[MRUAssetsProvider suggestedRouteWaveformPackageName];
+[MRUAssetsProvider volumePackageName];
+[MRUAssetsProvider routingAccessoryMultiSelected];
+[MRUAssetsProvider goBackwardForTimeInterval:];

/* instance methods */
-[MRUAssetsProvider imageCache];
-[MRUAssetsProvider imageForURL:completion:];
-[MRUAssetsProvider applicationCache];
-[MRUAssetsProvider applicationIconForBundleIdentifier:size:completion:];
-[MRUAssetsProvider completionBlocks];
-[MRUAssetsProvider purgeApplicationCacheDate];
-[MRUAssetsProvider applicationIconForBundleIdentifier:completion:];
-[MRUAssetsProvider setPurgeApplicationCacheDate:];
-[MRUAssetsProvider init];

@end

@interface MRUAudioAnalyzer : NSObject <MPCProcessAudioTapDelegate> {
    /* instance variables */
    i _frameCount;
    I _log2FrameCount;
    i _bufferSizePowerOf2;
    i _complexCount;
    f _normalizationFactor;
    ^f _realBuffer;
    ^f _imagBuffer;
    ^f _transferBuffer;
    ^f _magnitudes;
    ^f _hannWindow;
    ^f _leftSamples;
    ^f _rightSamples;
    ^f _mixed;
    ^{OpaqueFFTSetup=} _fftSetup;
    B _isRunning;
    i _pid;
    i _refreshRate;
    f _sampleRate;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"MRUWaveformData" _waveformData;
    @"MRUWaveformSettings" _settings;
    @"MPCProcessAudioTap" _tap;
    @"NSHashTable" _observers;
    @"NSObject<OS_dispatch_queue>" _tapQueue;
}

@property (Ti,N,V_refreshRate) refreshRate;
@property (Tf,N,V_sampleRate) sampleRate;
@property (T@"MRUWaveformSettings",&,N,V_settings) settings;
@property (T@"MPCProcessAudioTap",&,N,V_tap) tap;
@property (T@"NSHashTable",&,N,V_observers) observers;
@property (TB,R,N,V_isRunning) isRunning;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_tapQueue) tapQueue;
@property (T{os_unfair_lock_s=I},R,N,V_lock) lock;
@property (Ti,R,N,V_pid) pid;
@property (T@"MRUWaveformData",R,N,V_waveformData) waveformData;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRUAudioAnalyzer audioAnalyzerForPID:];

/* instance methods */
-[MRUAudioAnalyzer isRunning];
-[MRUAudioAnalyzer stop];
-[MRUAudioAnalyzer description];
-[MRUAudioAnalyzer settings];
-[MRUAudioAnalyzer processAudioTapDidReceiveAudioSamples:numberOfSamples:];
-[MRUAudioAnalyzer pid];
-[MRUAudioAnalyzer setSettings:];
-[MRUAudioAnalyzer addObserver:];
-[MRUAudioAnalyzer lock];
-[MRUAudioAnalyzer start];
-[MRUAudioAnalyzer removeObserver:];
-[MRUAudioAnalyzer sampleRate];
-[MRUAudioAnalyzer initWithPID:];
-[MRUAudioAnalyzer refreshRate];
-[MRUAudioAnalyzer setObservers:];
-[MRUAudioAnalyzer dealloc];
-[MRUAudioAnalyzer observers];
-[MRUAudioAnalyzer setSampleRate:];
-[MRUAudioAnalyzer setRefreshRate:];
-[MRUAudioAnalyzer tap];
-[MRUAudioAnalyzer setTap:];
-[MRUAudioAnalyzer binSamples:count:];
-[MRUAudioAnalyzer computeFFTWithSamples:];
-[MRUAudioAnalyzer processAudioTapDidStop];
-[MRUAudioAnalyzer setTapQueue:];
-[MRUAudioAnalyzer tapQueue];
-[MRUAudioAnalyzer waveformData];

@end

@interface MRUAudioModuleController : NSObject <MRUSystemOutputDeviceRouteControllerObserver, MRUConversationAwarenessControllerDelegate, MRUListeningModeControllerDelegate, MRUSpatialAudioControllerDelegate, MRUSystemVolumeControllerDelegate> {
    /* instance variables */
    @"MRUConversationAwarenessController" _conversationAwarenessController;
    @"MRUListeningModeController" _listeningModeController;
    @"MRUSpatialAudioController" _spatialAudioController;
    @"MRUSystemVolumeController" _volumeController;
    @"MRUSystemOutputDeviceRouteController" _outputDeviceRouteController;
    @"NSHashTable" _observers;
}

@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"MRUSystemOutputDeviceRouteController",R,N,V_outputDeviceRouteController) outputDeviceRouteController;
@property (T@"MRUConversationAwarenessController",R,N,V_conversationAwarenessController) conversationAwarenessController;
@property (T@"MRUListeningModeController",R,N,V_listeningModeController) listeningModeController;
@property (T@"MRUSpatialAudioController",R,N,V_spatialAudioController) spatialAudioController;
@property (T@"MRUSystemVolumeController",R,N,V_volumeController) volumeController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUAudioModuleController outputDeviceRouteController];
-[MRUAudioModuleController volumeController];
-[MRUAudioModuleController systemOutputDeviceRouteControllerDidUpdateOutputDevices:];
-[MRUAudioModuleController initWithOutputDeviceRouteController:];
-[MRUAudioModuleController addObserver:];
-[MRUAudioModuleController systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUAudioModuleController removeObserver:];
-[MRUAudioModuleController setObservers:];
-[MRUAudioModuleController init];
-[MRUAudioModuleController observers];
-[MRUAudioModuleController listeningModeController:didChangeAvailablePrimaryListeningMode:];
-[MRUAudioModuleController conversationAwarenessController];
-[MRUAudioModuleController conversationAwarenessController:didChangeConversationAwarenessEnabled:];
-[MRUAudioModuleController conversationAwarenessController:didChangeConversationAwarenessSupported:];
-[MRUAudioModuleController listeningModeController];
-[MRUAudioModuleController listeningModeController:didChangeAvailableSecondaryListeningModes:];
-[MRUAudioModuleController listeningModeController:didChangePrimaryListeningMode:];
-[MRUAudioModuleController listeningModeController:didChangeSecondaryListeningMode:];
-[MRUAudioModuleController spatialAudioController];
-[MRUAudioModuleController spatialAudioController:didChangeAvailableSpatialModes:];
-[MRUAudioModuleController spatialAudioController:didChangeNowPlayingInfo:];
-[MRUAudioModuleController spatialAudioController:didChangeSelectedSpatialMode:];
-[MRUAudioModuleController systemVolumeController:didChangeVolumeControlCapabilities:effectiveVolumeValue:forType:];

@end

@interface MRUCAPackageAsset : NSObject {
    /* instance variables */
    @"CCUICAPackageDescription" _packageDescription;
    @"NSString" _packageName;
    @"NSString" _glyphState;
    {CATransform3D="m11"d"m12"d"m13"d"m14"d"m21"d"m22"d"m23"d"m24"d"m31"d"m32"d"m33"d"m34"d"m41"d"m42"d"m43"d"m44"d} _permanentTransform;
}

@property (T@"CAPackage",R,N) package;
@property (T@"CCUICAPackageDescription",R,N,V_packageDescription) packageDescription;
@property (T@"NSString",R,N,V_packageName) packageName;
@property (T@"NSString",&,N,V_glyphState) glyphState;
@property (T{CATransform3D=dddddddddddddddd},N,V_permanentTransform) permanentTransform;

/* class methods */
+[MRUCAPackageAsset packageNamed:];
+[MRUCAPackageAsset packageNamed:glyphState:];
+[MRUCAPackageAsset packageNamed:glyphState:permanentTransform:];

/* instance methods */
-[MRUCAPackageAsset packageDescription];
-[MRUCAPackageAsset package];
-[MRUCAPackageAsset glyphState];
-[MRUCAPackageAsset description];
-[MRUCAPackageAsset setGlyphState:];
-[MRUCAPackageAsset isEqual:];
-[MRUCAPackageAsset packageName];
-[MRUCAPackageAsset initWithPackageName:glyphState:];
-[MRUCAPackageAsset initWithPackageName:];
-[MRUCAPackageAsset initWithPackageName:glyphState:permanentTransform:];
-[MRUCAPackageAsset permanentTransform];
-[MRUCAPackageAsset setPermanentTransform:];

@end

@interface MRUCAPackageView : UIView {
    /* instance variables */
    @"MRUCAPackageAsset" _asset;
    @"NSString" _glyphState;
    d _scale;
    @"CAStateController" _stateController;
    @"CAPackage" _package;
    @"CALayer" _packageLayer;
    {CATransform3D="m11"d"m12"d"m13"d"m14"d"m21"d"m22"d"m23"d"m24"d"m31"d"m32"d"m33"d"m34"d"m41"d"m42"d"m43"d"m44"d} _permanentTransform;
}

@property (T@"CAStateController",&,N,V_stateController) stateController;
@property (T@"CAPackage",&,N,V_package) package;
@property (T@"CALayer",&,N,V_packageLayer) packageLayer;
@property (T{CATransform3D=dddddddddddddddd},N,V_permanentTransform) permanentTransform;
@property (T@"NSString",R,N) packageName;
@property (T@"MRUCAPackageAsset",&,N,V_asset) asset;
@property (T@"NSString",&,N,V_glyphState) glyphState;
@property (Td,N,V_scale) scale;

/* instance methods */
-[MRUCAPackageView package];
-[MRUCAPackageView setPackage:];
-[MRUCAPackageView glyphState];
-[MRUCAPackageView mt_applyVisualStyling:];
-[MRUCAPackageView setScale:];
-[MRUCAPackageView clear];
-[MRUCAPackageView stateController];
-[MRUCAPackageView asset];
-[MRUCAPackageView setGlyphState:];
-[MRUCAPackageView setAsset:];
-[MRUCAPackageView setTintColor:];
-[MRUCAPackageView mru_applyVisualStylingWithColor:alpha:blendMode:];
-[MRUCAPackageView scale];
-[MRUCAPackageView packageName];
-[MRUCAPackageView intrinsicContentSize];
-[MRUCAPackageView layoutSubviews];
-[MRUCAPackageView initWithFrame:];
-[MRUCAPackageView setStateController:];
-[MRUCAPackageView packageLayer];
-[MRUCAPackageView setPackageLayer:];
-[MRUCAPackageView permanentTransform];
-[MRUCAPackageView setPermanentTransform:];
-[MRUCAPackageView updateFilter];

@end

@interface MRUCallMonitor : NSObject <CXCallObserverDelegate> {
    /* instance variables */
    B _onCall;
    @"CXCallObserver" _callObserver;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSHashTable" _observers;
}

@property (T@"CXCallObserver",&,N,V_callObserver) callObserver;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_queue) queue;
@property (T@"NSHashTable",&,N,V_observers) observers;
@property (TB,R,N,GisOnCall,V_onCall) onCall;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRUCallMonitor sharedMonitor];

/* instance methods */
-[MRUCallMonitor callObserver];
-[MRUCallMonitor callObserver:callChanged:];
-[MRUCallMonitor setCallObserver:];
-[MRUCallMonitor setOnCall:];
-[MRUCallMonitor isCallActive];
-[MRUCallMonitor addObserver:];
-[MRUCallMonitor removeObserver:];
-[MRUCallMonitor updateOnCall];
-[MRUCallMonitor setObservers:];
-[MRUCallMonitor queue];
-[MRUCallMonitor init];
-[MRUCallMonitor setQueue:];
-[MRUCallMonitor observers];
-[MRUCallMonitor isOnCall];

@end

@interface MRUContinuousSliderView : CCUIContinuousSliderView {
    /* instance variables */
    @"UIImageSymbolConfiguration" _imageSymbolConfiguration;
    @"MRUOutputDeviceAsset" _outputDeviceAsset;
    d _referenceGlyphScale;
}

@property (Td,N,V_referenceGlyphScale) referenceGlyphScale;
@property (T@"UIView",R,N) materialView;
@property (T@"UIImageSymbolConfiguration",&,N,V_imageSymbolConfiguration) imageSymbolConfiguration;
@property (T@"MRUOutputDeviceAsset",R,N,V_outputDeviceAsset) outputDeviceAsset;

/* instance methods */
-[MRUContinuousSliderView setGlyphScale:];
-[MRUContinuousSliderView materialView];
-[MRUContinuousSliderView imageSymbolConfiguration];
-[MRUContinuousSliderView referenceGlyphScale];
-[MRUContinuousSliderView setOutputDeviceAsset:state:animated:];
-[MRUContinuousSliderView setImageSymbolConfiguration:];
-[MRUContinuousSliderView outputDeviceAsset];
-[MRUContinuousSliderView setReferenceGlyphScale:];

@end

@interface MRUControlCenterButton : UIControl <MRUVisualStylingProviderObserver, UIPointerInteractionDelegate> {
    /* instance variables */
    @"UIImage" _image;
    @"NSString" _title;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIView" _contentView;
    @"UIView" _backgroundView;
    @"UIImageView" _imageView;
    @"UILabel" _titleLabel;
}

@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UIImage",&,N,V_image) image;
@property (T@"NSString",C,N,V_title) title;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUControlCenterButton setTitle:];
-[MRUControlCenterButton stylingProvider];
-[MRUControlCenterButton titleLabel];
-[MRUControlCenterButton title];
-[MRUControlCenterButton setBackgroundView:];
-[MRUControlCenterButton pointInside:withEvent:];
-[MRUControlCenterButton updateVisualStyling];
-[MRUControlCenterButton setHighlighted:];
-[MRUControlCenterButton visualStylingProviderDidChange:];
-[MRUControlCenterButton updateContentSizeCategory];
-[MRUControlCenterButton setStylingProvider:];
-[MRUControlCenterButton setTitleLabel:];
-[MRUControlCenterButton pointerInteraction:styleForRegion:];
-[MRUControlCenterButton imageView];
-[MRUControlCenterButton contentView];
-[MRUControlCenterButton sizeThatFits:];
-[MRUControlCenterButton image];
-[MRUControlCenterButton setContentView:];
-[MRUControlCenterButton setImage:];
-[MRUControlCenterButton pointerInteraction:regionForRequest:defaultRegion:];
-[MRUControlCenterButton setImageView:];
-[MRUControlCenterButton layoutSubviews];
-[MRUControlCenterButton initWithFrame:];
-[MRUControlCenterButton backgroundView];

@end

@interface MRUControlCenterCollectionViewCell : UICollectionViewCell <UIPointerInteractionDelegate> {
    /* instance variables */
    @"MRUNowPlayingCellContentView" _cellContentView;
    @"MediaControlsMaterialView" _materialView;
    @"UIView" _transformView;
    d _cornerRadius;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"MediaControlsMaterialView",&,N,V_materialView) materialView;
@property (T@"UIView",&,N,V_transformView) transformView;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (T@"MRUNowPlayingCellContentView",R,N,V_cellContentView) cellContentView;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUControlCenterCollectionViewCell prepareForReuse];
-[MRUControlCenterCollectionViewCell materialView];
-[MRUControlCenterCollectionViewCell setMaterialView:];
-[MRUControlCenterCollectionViewCell setCornerRadius:];
-[MRUControlCenterCollectionViewCell setContentEdgeInsets:];
-[MRUControlCenterCollectionViewCell setTransitionTransform:isVisible:];
-[MRUControlCenterCollectionViewCell transformView];
-[MRUControlCenterCollectionViewCell cornerRadius];
-[MRUControlCenterCollectionViewCell contentEdgeInsets];
-[MRUControlCenterCollectionViewCell setHighlighted:];
-[MRUControlCenterCollectionViewCell pointerInteraction:styleForRegion:];
-[MRUControlCenterCollectionViewCell sizeThatFits:];
-[MRUControlCenterCollectionViewCell pointerInteraction:regionForRequest:defaultRegion:];
-[MRUControlCenterCollectionViewCell layoutSubviews];
-[MRUControlCenterCollectionViewCell initWithFrame:];
-[MRUControlCenterCollectionViewCell cellContentView];
-[MRUControlCenterCollectionViewCell setTransformView:];

@end

@interface MRUControlCenterRouteButton : UIControl <MRUVisualStylingProviderObserver, UIPointerInteractionDelegate> {
    /* instance variables */
    B _onScreen;
    B _showRouteLabel;
    B _shouldHighlightBackground;
    @"UIImageView" _imageView;
    @"MRUVisualStylingProvider" _stylingProvider;
    @? _imageForRoute;
    @"UIView" _backgroundView;
    @"UILabel" _label;
    @"MPAVRoute" _route;
    @"NSLayoutConstraint" _imageViewLeadingConstraint;
    @"NSLayoutConstraint" _labelLeadingConstraint;
    @"NSLayoutConstraint" _labelWidthConstraint;
    @"NSLayoutConstraint" _backgroundViewFullWidthConstraint;
    @"MRURouteTextFormatter" _routeTextFormatter;
}

@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"UILabel",&,N,V_label) label;
@property (T@"MPAVRoute",&,N,V_route) route;
@property (TB,N,V_showRouteLabel) showRouteLabel;
@property (TB,N,V_shouldHighlightBackground) shouldHighlightBackground;
@property (T@"NSLayoutConstraint",&,N,V_imageViewLeadingConstraint) imageViewLeadingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_labelLeadingConstraint) labelLeadingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_labelWidthConstraint) labelWidthConstraint;
@property (T@"NSLayoutConstraint",&,N,V_backgroundViewFullWidthConstraint) backgroundViewFullWidthConstraint;
@property (T@"MRURouteTextFormatter",&,N,V_routeTextFormatter) routeTextFormatter;
@property (T@"UIImageView",R,N,V_imageView) imageView;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@?,C,N,V_imageForRoute) imageForRoute;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUControlCenterRouteButton route];
-[MRUControlCenterRouteButton updateLayout];
-[MRUControlCenterRouteButton stylingProvider];
-[MRUControlCenterRouteButton updateImageAnimated:];
-[MRUControlCenterRouteButton updateBackgroundView];
-[MRUControlCenterRouteButton setOnScreen:];
-[MRUControlCenterRouteButton setBackgroundView:];
-[MRUControlCenterRouteButton pointInside:withEvent:];
-[MRUControlCenterRouteButton isExpanded];
-[MRUControlCenterRouteButton updateVisualStyling];
-[MRUControlCenterRouteButton setLabel:];
-[MRUControlCenterRouteButton setHighlighted:];
-[MRUControlCenterRouteButton visualStylingProviderDidChange:];
-[MRUControlCenterRouteButton setImage:animated:];
-[MRUControlCenterRouteButton updateContentSizeCategory];
-[MRUControlCenterRouteButton isOnScreen];
-[MRUControlCenterRouteButton label];
-[MRUControlCenterRouteButton setStylingProvider:];
-[MRUControlCenterRouteButton pointerInteraction:styleForRegion:];
-[MRUControlCenterRouteButton setRoute:];
-[MRUControlCenterRouteButton imageView];
-[MRUControlCenterRouteButton sizeThatFits:];
-[MRUControlCenterRouteButton updateRouteLabel];
-[MRUControlCenterRouteButton updateVisibility];
-[MRUControlCenterRouteButton updateHighlighted];
-[MRUControlCenterRouteButton setFrame:];
-[MRUControlCenterRouteButton showRouteLabel];
-[MRUControlCenterRouteButton pointerInteraction:regionForRequest:defaultRegion:];
-[MRUControlCenterRouteButton layoutSubviews];
-[MRUControlCenterRouteButton init];
-[MRUControlCenterRouteButton backgroundView];
-[MRUControlCenterRouteButton createConstraints];
-[MRUControlCenterRouteButton imageViewLeadingConstraint];
-[MRUControlCenterRouteButton labelLeadingConstraint];
-[MRUControlCenterRouteButton setImageViewLeadingConstraint:];
-[MRUControlCenterRouteButton setLabelLeadingConstraint:];
-[MRUControlCenterRouteButton updateShouldHighlightBackground];
-[MRUControlCenterRouteButton predictedOutputDeviceFromRoute:];
-[MRUControlCenterRouteButton backgroundViewFullWidthConstraint];
-[MRUControlCenterRouteButton estimatedBackgroundViewWidth];
-[MRUControlCenterRouteButton imageForRoute];
-[MRUControlCenterRouteButton labelMaxWidth];
-[MRUControlCenterRouteButton labelWidthConstraint];
-[MRUControlCenterRouteButton routeTextFormatter];
-[MRUControlCenterRouteButton setBackgroundViewFullWidthConstraint:];
-[MRUControlCenterRouteButton setImageForRoute:];
-[MRUControlCenterRouteButton setLabelWidthConstraint:];
-[MRUControlCenterRouteButton setRoute:showRouteLabel:];
-[MRUControlCenterRouteButton setRouteTextFormatter:];
-[MRUControlCenterRouteButton setShouldHighlightBackground:];
-[MRUControlCenterRouteButton setShowRouteLabel:];
-[MRUControlCenterRouteButton shouldHighlightBackground];
-[MRUControlCenterRouteButton updateRouteAppearanceAnimated:];

@end

@interface MRUControlCenterView : UIView {
    /* instance variables */
    B _transitioning;
    B _showRoutingButton;
    B _showMoreButton;
    B _showAlertView;
    @"UIView" _contentView;
    @"UIView" _alertView;
    @"UIView" _containerView;
    @"UICollectionView" _collectionView;
    @"UICollectionViewFlowLayout" _collectionViewLayout;
    @"MRUControlCenterButton" _moreButton;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"MRUControlCenterRouteButton" _routingButton;
    q _state;
    d _cornerRadius;
    @"UIView" _materialView;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _transitionFrame;
}

@property (T@"UIView",&,N,V_materialView) materialView;
@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"UIView",&,N,V_alertView) alertView;
@property (T@"UIView",R,N,V_containerView) containerView;
@property (T@"UICollectionView",R,N,V_collectionView) collectionView;
@property (T@"UICollectionViewFlowLayout",R,N,V_collectionViewLayout) collectionViewLayout;
@property (T@"MRUControlCenterButton",R,N,V_moreButton) moreButton;
@property (T@"MRUVisualStylingProvider",R,N,V_stylingProvider) stylingProvider;
@property (T@"MRUControlCenterRouteButton",R,N,V_routingButton) routingButton;
@property (Tq,N,V_state) state;
@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_transitionFrame) transitionFrame;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (TB,N,V_showRoutingButton) showRoutingButton;
@property (TB,N,V_showMoreButton) showMoreButton;
@property (TB,N,V_showAlertView) showAlertView;

/* instance methods */
-[MRUControlCenterView setAlertView:];
-[MRUControlCenterView routingButton];
-[MRUControlCenterView materialView];
-[MRUControlCenterView setShowRoutingButton:];
-[MRUControlCenterView setMaterialView:];
-[MRUControlCenterView setCornerRadius:];
-[MRUControlCenterView stylingProvider];
-[MRUControlCenterView showRoutingButton];
-[MRUControlCenterView collectionView];
-[MRUControlCenterView state];
-[MRUControlCenterView layoutSubviewsIPad];
-[MRUControlCenterView showMoreButton];
-[MRUControlCenterView setTransitioning:];
-[MRUControlCenterView setShowAlertView:];
-[MRUControlCenterView cornerRadius];
-[MRUControlCenterView layoutSubviewsVertical];
-[MRUControlCenterView alertView];
-[MRUControlCenterView setTransitionFrame:];
-[MRUControlCenterView setState:];
-[MRUControlCenterView isTransitioning];
-[MRUControlCenterView containerView];
-[MRUControlCenterView setStylingProvider:];
-[MRUControlCenterView transitionFrame];
-[MRUControlCenterView layoutSubviewsHorizontal];
-[MRUControlCenterView showAlertView];
-[MRUControlCenterView contentView];
-[MRUControlCenterView updateVisibility];
-[MRUControlCenterView moreButton];
-[MRUControlCenterView setShowMoreButton:];
-[MRUControlCenterView setContentView:];
-[MRUControlCenterView setFrame:];
-[MRUControlCenterView updateCollectionViewContentInset];
-[MRUControlCenterView layoutSubviews];
-[MRUControlCenterView collectionViewLayout];
-[MRUControlCenterView initWithFrame:];

@end

@interface MRUControlCenterViewController : UIViewController <CCUIContentModuleContentViewController, MediaControlsEndpointsManagerDelegate, MRUNowPlayingViewControllerDelegate, MRUNowPlayingControllerObserver, UICollectionViewDelegateFlowLayout, UICollectionViewDelegate, UIGestureRecognizerDelegate> {
    /* instance variables */
    B _onScreen;
    @? _dismissalBlock;
    @? _routingCornerViewTappedBlock;
    @? _homeGestureDismissalAllowedBlock;
    @"MediaControlsEndpointsManager" _endpointsManager;
    @"UICollectionViewDiffableDataSource" _dataSource;
    @"NSMutableDictionary" _nowPlayingControllers;
    @"MRUNowPlayingViewController" _nowPlayingViewController;
    @? _replaceRoutes;
    @"UIViewController" _alertViewController;
    q _pendingState;
    q _pendingNowPlayingExpandedLayout;
}

@property (T@"MRUControlCenterView",&,D,N) view;
@property (T@"MRUControlCenterView",&,D,N) viewIfLoaded;
@property (T@"MediaControlsEndpointsManager",&,N,V_endpointsManager) endpointsManager;
@property (T@"UICollectionViewDiffableDataSource",&,N,V_dataSource) dataSource;
@property (T@"NSMutableDictionary",&,N,V_nowPlayingControllers) nowPlayingControllers;
@property (T@"MRUNowPlayingViewController",&,N,V_nowPlayingViewController) nowPlayingViewController;
@property (T@?,C,N,V_replaceRoutes) replaceRoutes;
@property (T@"UIViewController",&,N,V_alertViewController) alertViewController;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (Tq,N,V_pendingState) pendingState;
@property (Tq,N,V_pendingNowPlayingExpandedLayout) pendingNowPlayingExpandedLayout;
@property (T@?,C,N,V_dismissalBlock) dismissalBlock;
@property (T@?,C,N,V_routingCornerViewTappedBlock) routingCornerViewTappedBlock;
@property (T@?,C,N,V_homeGestureDismissalAllowedBlock) homeGestureDismissalAllowedBlock;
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
-[MRUControlCenterViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUControlCenterViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRUControlCenterViewController dismissPresentedContentAnimated:completion:];
-[MRUControlCenterViewController providesOwnPlatter];
-[MRUControlCenterViewController createNowPlayingViewController];
-[MRUControlCenterViewController updateDiscoveryMode];
-[MRUControlCenterViewController updateNowPlayingControllers];
-[MRUControlCenterViewController nowPlayingControllers];
-[MRUControlCenterViewController setNowPlayingControllers:];
-[MRUControlCenterViewController alertViewController];
-[MRUControlCenterViewController nowPlayingViewController:didChangeSizeWithAnimations:completion:];
-[MRUControlCenterViewController preferredExpandedContentHeight];
-[MRUControlCenterViewController viewWillLayoutSubviews];
-[MRUControlCenterViewController preferredExpandedContentWidth];
-[MRUControlCenterViewController updateRoutingButtonWithReason:];
-[MRUControlCenterViewController updateVisibilityForActiveCell:inActiveCells:];
-[MRUControlCenterViewController didSelectRoutingButton:];
-[MRUControlCenterViewController setDataSource:];
-[MRUControlCenterViewController dismiss];
-[MRUControlCenterViewController willTransitionToExpandedContentMode:];
-[MRUControlCenterViewController viewDidLoad];
-[MRUControlCenterViewController updateCellForIdentifier:];
-[MRUControlCenterViewController shouldExpandModuleOnTouch:];
-[MRUControlCenterViewController canDismissPresentedContent];
-[MRUControlCenterViewController setAlertViewController:];
-[MRUControlCenterViewController collectionView:didSelectItemAtIndexPath:];
-[MRUControlCenterViewController setOnScreen:];
-[MRUControlCenterViewController setNowPlayingViewController:];
-[MRUControlCenterViewController setPendingNowPlayingExpandedLayout:];
-[MRUControlCenterViewController updateCell:forIdentifier:];
-[MRUControlCenterViewController selectedIdentifier];
-[MRUControlCenterViewController homeGestureDismissalAllowedBlock];
-[MRUControlCenterViewController setDismissalBlock:];
-[MRUControlCenterViewController shouldPerformHoverInteraction];
-[MRUControlCenterViewController setHomeGestureDismissalAllowedBlock:];
-[MRUControlCenterViewController viewWillAppear:];
-[MRUControlCenterViewController setState:];
-[MRUControlCenterViewController nowPlayingViewController:applyLayout:];
-[MRUControlCenterViewController nowPlayingViewController:showViewController:];
-[MRUControlCenterViewController setEndpointsManager:];
-[MRUControlCenterViewController isOnScreen];
-[MRUControlCenterViewController setPendingState:];
-[MRUControlCenterViewController viewWillDisappear:];
-[MRUControlCenterViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRUControlCenterViewController replaceRoutes];
-[MRUControlCenterViewController endpointsManager:activeSystemRouteDidChange:];
-[MRUControlCenterViewController updateMoreButtonVisibility];
-[MRUControlCenterViewController dismissWithCompletion:];
-[MRUControlCenterViewController dataSource];
-[MRUControlCenterViewController didSelectListState:];
-[MRUControlCenterViewController updateNowPlayingViewControllerLayout];
-[MRUControlCenterViewController nowPlayingViewController];
-[MRUControlCenterViewController didSelectQuickControl:];
-[MRUControlCenterViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MRUControlCenterViewController endpointsManager];
-[MRUControlCenterViewController updateRoutingDataControllers];
-[MRUControlCenterViewController gestureRecognizer:shouldReceiveTouch:];
-[MRUControlCenterViewController _canShowWhileLocked];
-[MRUControlCenterViewController routingCornerViewTappedBlock];
-[MRUControlCenterViewController dismissalBlock];
-[MRUControlCenterViewController setReplaceRoutes:];
-[MRUControlCenterViewController loadView];
-[MRUControlCenterViewController pendingState];
-[MRUControlCenterViewController init];
-[MRUControlCenterViewController nowPlayingController:didChangeQuickControlItem:];
-[MRUControlCenterViewController nowPlayingController:endpointController:didChangeRoute:];
-[MRUControlCenterViewController endpointsManager:defersRoutesReplacement:];
-[MRUControlCenterViewController transitionToState:completion:];
-[MRUControlCenterViewController updateSelectedViewController];
-[MRUControlCenterViewController pendingNowPlayingExpandedLayout];
-[MRUControlCenterViewController setRoutingCornerViewTappedBlock:];

@end

@interface MRUConversationAwarenessController : NSObject <MRUSystemOutputDeviceRouteControllerObserver> {
    /* instance variables */
    B _conversationAwarenessSupported;
    B _conversationAwarenessEnabled;
    @"MRUSystemOutputDeviceRouteController" _outputDeviceRouteController;
    @"<MRUConversationAwarenessControllerDelegate>" _delegate;
}

@property (T@"MRUSystemOutputDeviceRouteController",R,N,V_outputDeviceRouteController) outputDeviceRouteController;
@property (T@"<MRUConversationAwarenessControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N,GisConversationAwarenessSupported,V_conversationAwarenessSupported) conversationAwarenessSupported;
@property (TB,R,N,GisConversationAwarenessEnabled,V_conversationAwarenessEnabled) conversationAwarenessEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUConversationAwarenessController outputDeviceRouteController];
-[MRUConversationAwarenessController setDelegate:];
-[MRUConversationAwarenessController delegate];
-[MRUConversationAwarenessController initWithOutputDeviceRouteController:];
-[MRUConversationAwarenessController systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUConversationAwarenessController isConversationAwarenessEnabled];
-[MRUConversationAwarenessController isConversationAwarenessSupported];
-[MRUConversationAwarenessController setConversationAwarenessEnabled:completion:];
-[MRUConversationAwarenessController updateConversationAwarenessEnabled];
-[MRUConversationAwarenessController updateConversationAwarenessSupported];

@end

@interface MRUCoordinatedUpdate : NSObject {
    /* instance variables */
    @? _update;
    @? _completion;
}

@property (T@?,R,C,N,V_update) update;
@property (T@?,R,C,N,V_completion) completion;

/* instance methods */
-[MRUCoordinatedUpdate completion];
-[MRUCoordinatedUpdate process];
-[MRUCoordinatedUpdate update];
-[MRUCoordinatedUpdate complete];
-[MRUCoordinatedUpdate initWithUpdate:completion:];

@end

@interface MRUCoordinatedUpdateController : NSObject {
    /* instance variables */
    @"<MRUCoordinatedUpdateControllerDelegate>" _delegate;
    @"NSString" _context;
    d _cadence;
    @"NSMutableArray" _queue;
    @"MPWeakTimer" _timer;
}

@property (T@"NSMutableArray",&,N,V_queue) queue;
@property (T@"MPWeakTimer",&,N,V_timer) timer;
@property (T@"<MRUCoordinatedUpdateControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_context) context;
@property (Td,N,V_cadence) cadence;

/* instance methods */
-[MRUCoordinatedUpdateController context];
-[MRUCoordinatedUpdateController setCadence:];
-[MRUCoordinatedUpdateController setDelegate:];
-[MRUCoordinatedUpdateController delegate];
-[MRUCoordinatedUpdateController cadence];
-[MRUCoordinatedUpdateController setTimer:];
-[MRUCoordinatedUpdateController resetTimer];
-[MRUCoordinatedUpdateController timer];
-[MRUCoordinatedUpdateController setupTimer];
-[MRUCoordinatedUpdateController setContext:];
-[MRUCoordinatedUpdateController queue];
-[MRUCoordinatedUpdateController init];
-[MRUCoordinatedUpdateController setQueue:];
-[MRUCoordinatedUpdateController addUpdate:completion:];
-[MRUCoordinatedUpdateController processQueue];

@end

@interface MRUCoverSheetView : UIView {
    /* instance variables */
    @"UIView" _contentView;
}

@property (T@"UIView",&,N,V_contentView) contentView;

/* instance methods */
-[MRUCoverSheetView contentView];
-[MRUCoverSheetView sizeThatFits:];
-[MRUCoverSheetView setContentView:];
-[MRUCoverSheetView layoutSubviews];

@end

@interface MRUCoverSheetViewController : UIViewController <MRUNowPlayingViewControllerDelegate, MRUCoordinatedUpdateControllerDelegate, UIGestureRecognizerDelegate, MTVisualStylingRequiring> {
    /* instance variables */
    @"MRUNowPlayingViewController" _nowPlayingViewController;
    @"<MRUCoverSheetViewControllerDelegate>" _delegate;
    @? _preferredContentSizeBlock;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"MRUCoordinatedUpdateController" _coordinatedUpdateController;
    @"MediaControlsInteractionRecognizer" _interactionRecognizer;
}

@property (T@"MRUCoverSheetView",&,D,N) view;
@property (T@"MRUCoverSheetView",&,D,N) viewIfLoaded;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"MRUNowPlayingViewController",&,N,V_nowPlayingViewController) nowPlayingViewController;
@property (T@"MRUCoordinatedUpdateController",&,N,V_coordinatedUpdateController) coordinatedUpdateController;
@property (T@"MediaControlsInteractionRecognizer",&,N,V_interactionRecognizer) interactionRecognizer;
@property (T@"<MRUCoverSheetViewControllerDelegate>",W,N,V_delegate) delegate;
@property (Tq,R,N) layout;
@property (T@?,C,N,V_preferredContentSizeBlock) preferredContentSizeBlock;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSArray",R,C,N) requiredVisualStyleCategories;

/* instance methods */
-[MRUCoverSheetViewController nowPlayingViewController:didChangeSizeWithAnimations:completion:];
-[MRUCoverSheetViewController stylingProvider];
-[MRUCoverSheetViewController viewDidLoad];
-[MRUCoverSheetViewController setNowPlayingViewController:];
-[MRUCoverSheetViewController setVisualStylingProvider:forCategory:];
-[MRUCoverSheetViewController setDelegate:];
-[MRUCoverSheetViewController updateVisualStyling];
-[MRUCoverSheetViewController layout];
-[MRUCoverSheetViewController updatePreferredContentSize];
-[MRUCoverSheetViewController delegate];
-[MRUCoverSheetViewController requiredVisualStyleCategories];
-[MRUCoverSheetViewController setStylingProvider:];
-[MRUCoverSheetViewController preferredContentSize];
-[MRUCoverSheetViewController nowPlayingViewController];
-[MRUCoverSheetViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MRUCoverSheetViewController viewDidLayoutSubviews];
-[MRUCoverSheetViewController didReceiveInteraction:];
-[MRUCoverSheetViewController _canShowWhileLocked];
-[MRUCoverSheetViewController _childViewControllersForAlwaysOnTimelines];
-[MRUCoverSheetViewController loadView];
-[MRUCoverSheetViewController coordinatedUpdateController];
-[MRUCoverSheetViewController traitCollectionDidChange:];
-[MRUCoverSheetViewController coordinatedUpdateController:processCoordinatedUpdates:completion:];
-[MRUCoverSheetViewController interactionRecognizer];
-[MRUCoverSheetViewController preferredContentSizeBlock];
-[MRUCoverSheetViewController setCoordinatedUpdateController:];
-[MRUCoverSheetViewController setInteractionRecognizer:];
-[MRUCoverSheetViewController setPreferredContentSizeBlock:];
-[MRUCoverSheetViewController updateRestrictedRects];

@end

@interface MRUDiffableDataSource : UITableViewDiffableDataSource {
    /* instance variables */
    B _supportsReordering;
    B _supportsEditing;
    @"<MRUDiffableDataSourceDelegate>" _delegate;
}

@property (T@"<MRUDiffableDataSourceDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_supportsReordering) supportsReordering;
@property (TB,N,V_supportsEditing) supportsEditing;

/* instance methods */
-[MRUDiffableDataSource setDelegate:];
-[MRUDiffableDataSource delegate];
-[MRUDiffableDataSource tableView:canEditRowAtIndexPath:];
-[MRUDiffableDataSource tableView:canMoveRowAtIndexPath:];
-[MRUDiffableDataSource tableView:commitEditingStyle:forRowAtIndexPath:];
-[MRUDiffableDataSource tableView:moveRowAtIndexPath:toIndexPath:];
-[MRUDiffableDataSource supportsEditing];
-[MRUDiffableDataSource setSupportsEditing:];
-[MRUDiffableDataSource setSupportsReordering:];
-[MRUDiffableDataSource supportsReordering];

@end

@interface MRUDiscoveredGroupSessionRoute : MPAVRoute {
    /* instance variables */
    @"MRDiscoveredGroupSession" _discoveredGroupSession;
}

@property (T@"MRDiscoveredGroupSession",&,N,V_discoveredGroupSession) discoveredGroupSession;

/* instance methods */
-[MRUDiscoveredGroupSessionRoute isPickable];
-[MRUDiscoveredGroupSessionRoute routeSubtype];
-[MRUDiscoveredGroupSessionRoute routeType];
-[MRUDiscoveredGroupSessionRoute isPicked];
-[MRUDiscoveredGroupSessionRoute routeUID];
-[MRUDiscoveredGroupSessionRoute routeName];
-[MRUDiscoveredGroupSessionRoute isPhoneRoute];
-[MRUDiscoveredGroupSessionRoute initWithDiscoveredGroupSession:];
-[MRUDiscoveredGroupSessionRoute discoveredGroupSession];
-[MRUDiscoveredGroupSessionRoute setDiscoveredGroupSession:];

@end

@interface MRUEndpointController : NSObject <MediaControlsEndpointControllerDelegate> {
    /* instance variables */
    @"NSHashTable" _observers;
    @"MediaControlsEndpointController" _endpointController;
}

@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"MediaControlsEndpointController",R,N,V_endpointController) endpointController;
@property (T@"MPCPlayerResponse",R,N) response;
@property (T@"NSString",R,C,N) routeUID;
@property (T@"MPAVEndpointRoute",R,C,N) route;
@property (Tq,R,N) state;
@property (TB,R,N) isEndpointDiscovered;
@property (TB,R,N,GisAirPlaying) airplaying;
@property (TB,R,N) isDeviceSystemRoute;
@property (TB,R,N) updatesActiveEndpointInPlace;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRUEndpointController userSelectedEndpointController];
+[MRUEndpointController proactiveEndpointController];
+[MRUEndpointController localEndpointController];
+[MRUEndpointController proactiveRecommendedEndpointController];

/* instance methods */
-[MRUEndpointController launchNowPlayingApp];
-[MRUEndpointController route];
-[MRUEndpointController state];
-[MRUEndpointController isAirPlaying];
-[MRUEndpointController isDeviceSystemRoute];
-[MRUEndpointController addObserver:];
-[MRUEndpointController initWithEndpointController:];
-[MRUEndpointController removeObserver:];
-[MRUEndpointController response];
-[MRUEndpointController initWithRouteUID:client:player:];
-[MRUEndpointController endpointController];
-[MRUEndpointController setObservers:];
-[MRUEndpointController routeUID];
-[MRUEndpointController isEndpointDiscovered];
-[MRUEndpointController observers];
-[MRUEndpointController connectAllowingAuthenticationWithCompletion:];
-[MRUEndpointController containsOutputDeviceWithRouteUID:];
-[MRUEndpointController endpointController:didLoadNewResponse:];
-[MRUEndpointController endpointControllerDidChangeState:];
-[MRUEndpointController endpointControllerRouteDidUpdate:];
-[MRUEndpointController notifyObserversRouteDidUpdate];
-[MRUEndpointController updatesActiveEndpointInPlace];

@end

@interface MRUEqualizerView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _animating;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"NSArray" _barViews;
    d _width;
    d _spacing;
    q _visualStyle;
}

@property (T@"NSArray",&,N,V_barViews) barViews;
@property (Td,N,V_width) width;
@property (Td,N,V_spacing) spacing;
@property (Tq,N,V_visualStyle) visualStyle;
@property (TB,N,GisAnimating,V_animating) animating;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUEqualizerView setVisualStyle:];
-[MRUEqualizerView stopAnimating];
-[MRUEqualizerView setSpacing:];
-[MRUEqualizerView spacing];
-[MRUEqualizerView startAnimating];
-[MRUEqualizerView stylingProvider];
-[MRUEqualizerView width];
-[MRUEqualizerView updateVisualStyling];
-[MRUEqualizerView visualStylingProviderDidChange:];
-[MRUEqualizerView visualStyle];
-[MRUEqualizerView setStylingProvider:];
-[MRUEqualizerView sizeThatFits:];
-[MRUEqualizerView setFrame:];
-[MRUEqualizerView barViews];
-[MRUEqualizerView layoutSubviews];
-[MRUEqualizerView setWidth:];
-[MRUEqualizerView setAnimating:];
-[MRUEqualizerView isAnimating];
-[MRUEqualizerView initWithNumberOfBars:width:spacing:];
-[MRUEqualizerView setBarViews:];
-[MRUEqualizerView updateBarHeights];

@end

@interface MRUExpandableButtonSelectionView : UIView {
    /* instance variables */
    B _enabled;
    B _expanded;
    @"MediaControlsExpandableButtonOption" _option;
    @"MRUCAPackageView" _packageView;
}

@property (T@"MRUCAPackageView",&,N,V_packageView) packageView;
@property (T@"MediaControlsExpandableButtonOption",&,N,V_option) option;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (TB,N,GisExpanded,V_expanded) expanded;

/* instance methods */
-[MRUExpandableButtonSelectionView setExpanded:];
-[MRUExpandableButtonSelectionView isExpanded];
-[MRUExpandableButtonSelectionView setOption:];
-[MRUExpandableButtonSelectionView isEnabled];
-[MRUExpandableButtonSelectionView setPackageView:];
-[MRUExpandableButtonSelectionView packageView];
-[MRUExpandableButtonSelectionView setEnabled:];
-[MRUExpandableButtonSelectionView updateVisibility];
-[MRUExpandableButtonSelectionView layoutSubviews];
-[MRUExpandableButtonSelectionView initWithFrame:];
-[MRUExpandableButtonSelectionView option];

@end

@interface MRUFeatureFlagProvider : NSObject

/* class methods */
+[MRUFeatureFlagProvider isArtworkControllerEnabled];
+[MRUFeatureFlagProvider isFavoritesEnabled];
+[MRUFeatureFlagProvider isVolumeInputControlCenterEnabled];
+[MRUFeatureFlagProvider isQuickControlsLiveWaveformEnabled];
+[MRUFeatureFlagProvider isMediaSuggestionsPushEnabled];
+[MRUFeatureFlagProvider isImageCachingEnabled];
+[MRUFeatureFlagProvider isRoutePickerNotCollapseGroupAutomaticallyEnabled];
+[MRUFeatureFlagProvider isDynamicCoversheetEnabled];
+[MRUFeatureFlagProvider isSpatialOnAggregateDevices];
+[MRUFeatureFlagProvider isPlatterLiveWaveformEnabled];
+[MRUFeatureFlagProvider isMediaSuggestionsDevEnabled];
+[MRUFeatureFlagProvider isRelativeVolumeUIEnabled];
+[MRUFeatureFlagProvider isNewVolumeControlsMediaControlsEnabled];
+[MRUFeatureFlagProvider isAutobahnEnabled];
+[MRUFeatureFlagProvider isDominoAttentionEnabled];

@end

@interface MRUFinishTaskAssertionManager : NSObject {
    /* instance variables */
    @"NSMapTable" _tokenMap;
    @"RBSAssertion" _taskAssertion;
    @"MSVTimer" _autoInvalidationTimer;
}

@property (T@"NSMapTable",R,N,V_tokenMap) tokenMap;
@property (T@"RBSAssertion",&,N,V_taskAssertion) taskAssertion;
@property (T@"MSVTimer",&,N,V_autoInvalidationTimer) autoInvalidationTimer;

/* class methods */
+[MRUFinishTaskAssertionManager sharedManager];

/* instance methods */
-[MRUFinishTaskAssertionManager init];
-[MRUFinishTaskAssertionManager dealloc];
-[MRUFinishTaskAssertionManager acquireForTaskToken:withReason:invalidationHandler:];
-[MRUFinishTaskAssertionManager autoInvalidationTimer];
-[MRUFinishTaskAssertionManager releaseForTaskToken:];
-[MRUFinishTaskAssertionManager setAutoInvalidationTimer:];
-[MRUFinishTaskAssertionManager setTaskAssertion:];
-[MRUFinishTaskAssertionManager taskAssertion];
-[MRUFinishTaskAssertionManager tokenMap];

@end

@interface MRUFlippingArtworkLayer : CALayer {
    /* instance variables */
    B _playing;
    d _artworkCornerRadius;
    ^{CGImage=} _placeholderImage;
    ^{CGColor=} _placeholderImageTintColor;
    @"CATransformLayer" _rotatorLayer;
    @"CALayer" _frontLayer;
    @"CALayer" _backLayer;
    @"CALayer" _frontPlaceholderLayer;
    @"CALayer" _backPlaceholderLayer;
    @"CALayer" _frontGlowLayer;
    @"CALayer" _backGlowLayer;
    @"CAFilter" _frontBlurFilter;
    @"CAFilter" _backBlurFilter;
    {?="identifier"@"NSString""frontLayerAlpha"d"backLayerAlpha"d"frontLayerBlurRadius"d"frontLayerBlurAnimationDelay"d"backLayerBlurRadius"d"backLayerBlurAnimationDelay"d"yRotation"d} _state;
}

@property (T@"CATransformLayer",&,N,V_rotatorLayer) rotatorLayer;
@property (T@"CALayer",&,N,V_frontLayer) frontLayer;
@property (T@"CALayer",&,N,V_backLayer) backLayer;
@property (T@"CALayer",&,N,V_frontPlaceholderLayer) frontPlaceholderLayer;
@property (T@"CALayer",&,N,V_backPlaceholderLayer) backPlaceholderLayer;
@property (T@"CALayer",&,N,V_frontGlowLayer) frontGlowLayer;
@property (T@"CALayer",&,N,V_backGlowLayer) backGlowLayer;
@property (T@"CAFilter",&,N,V_frontBlurFilter) frontBlurFilter;
@property (T@"CAFilter",&,N,V_backBlurFilter) backBlurFilter;
@property (T{?=@ddddddd},N,V_state) state;
@property (Td,N,V_artworkCornerRadius) artworkCornerRadius;
@property (TB,N,V_playing) playing;
@property (T^{CGImage=},N,V_placeholderImage) placeholderImage;
@property (T^{CGColor=},N,V_placeholderImageTintColor) placeholderImageTintColor;

/* instance methods */
-[MRUFlippingArtworkLayer placeholderImage];
-[MRUFlippingArtworkLayer setContentsScale:];
-[MRUFlippingArtworkLayer state];
-[MRUFlippingArtworkLayer setState:];
-[MRUFlippingArtworkLayer setPlaying:];
-[MRUFlippingArtworkLayer setPlaceholderImage:];
-[MRUFlippingArtworkLayer init];
-[MRUFlippingArtworkLayer playing];
-[MRUFlippingArtworkLayer setBounds:];
-[MRUFlippingArtworkLayer nextState];
-[MRUFlippingArtworkLayer frontBlurFilter];
-[MRUFlippingArtworkLayer animateGlowForState:reverse:];
-[MRUFlippingArtworkLayer artworkCornerRadius];
-[MRUFlippingArtworkLayer backBlurFilter];
-[MRUFlippingArtworkLayer backGlowLayer];
-[MRUFlippingArtworkLayer backLayer];
-[MRUFlippingArtworkLayer backPlaceholderLayer];
-[MRUFlippingArtworkLayer frontGlowLayer];
-[MRUFlippingArtworkLayer frontLayer];
-[MRUFlippingArtworkLayer frontPlaceholderLayer];
-[MRUFlippingArtworkLayer glowLayerForState:];
-[MRUFlippingArtworkLayer imageLayerForState:];
-[MRUFlippingArtworkLayer isLayerForStateGlowing:];
-[MRUFlippingArtworkLayer makeAnimation:fromValue:toValue:duration:];
-[MRUFlippingArtworkLayer makeBlurFilter];
-[MRUFlippingArtworkLayer makeSpringAnimation:fromValue:toValue:];
-[MRUFlippingArtworkLayer placeholderImageTintColor];
-[MRUFlippingArtworkLayer placeholderLayerForState:];
-[MRUFlippingArtworkLayer rotatorLayer];
-[MRUFlippingArtworkLayer setArtworkCornerRadius:];
-[MRUFlippingArtworkLayer setBackBlurFilter:];
-[MRUFlippingArtworkLayer setBackGlowLayer:];
-[MRUFlippingArtworkLayer setBackLayer:];
-[MRUFlippingArtworkLayer setBackPlaceholderLayer:];
-[MRUFlippingArtworkLayer setFrontBlurFilter:];
-[MRUFlippingArtworkLayer setFrontGlowLayer:];
-[MRUFlippingArtworkLayer setFrontLayer:];
-[MRUFlippingArtworkLayer setFrontPlaceholderLayer:];
-[MRUFlippingArtworkLayer setImage:toLayer:];
-[MRUFlippingArtworkLayer setImageToCurrentLayer:animated:];
-[MRUFlippingArtworkLayer setPlaceholderImageTintColor:];
-[MRUFlippingArtworkLayer setRotatorLayer:];
-[MRUFlippingArtworkLayer setState:transitionDirection:];
-[MRUFlippingArtworkLayer transitionToImage:];
-[MRUFlippingArtworkLayer transitionToImage:transitionDirection:];
-[MRUFlippingArtworkLayer updateGlowForState:reverse:animated:];
-[MRUFlippingArtworkLayer updatePlaceholderFrame];
-[MRUFlippingArtworkLayer updateScale];
-[MRUFlippingArtworkLayer updateStateWithPreviousState:transitionDirection:];

@end

@interface MRUFlippingArtworkView : UIView <MRUArtworkControllerDelegate, MRUVisualStylingProviderObserver, MRUArtworkViewObservable> {
    /* instance variables */
    B _playing;
    B _onScreen;
    B _currentItemHasChangedSinceArtworkLastSet;
    @"NSString" _itemIdentifier;
    @"MRUArtwork" _artwork;
    q _style;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"MRUFlippingArtworkLayer" _artworkLayer;
    @"MRUShadowView" _artworkShadowView;
    @"UIImage" _artworkImage;
    @"MRUArtworkController" _controller;
    @"NSHashTable" _observers;
    q _pendingTransitionDirection;
    @"MSVTimer" _setArtworkThrottleTimer;
}

@property (T@"MRUFlippingArtworkLayer",&,N,V_artworkLayer) artworkLayer;
@property (T@"MRUShadowView",&,N,V_artworkShadowView) artworkShadowView;
@property (T@"UIImage",&,N,V_artworkImage) artworkImage;
@property (TB,N,V_currentItemHasChangedSinceArtworkLastSet) currentItemHasChangedSinceArtworkLastSet;
@property (T@"MRUArtworkController",&,N,V_controller) controller;
@property (T@"NSHashTable",&,N,V_observers) observers;
@property (Tq,N,V_pendingTransitionDirection) pendingTransitionDirection;
@property (T@"MSVTimer",&,N,V_setArtworkThrottleTimer) setArtworkThrottleTimer;
@property (T@"NSString",&,N,V_itemIdentifier) itemIdentifier;
@property (TB,N,GisPlaying,V_playing) playing;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (T@"MRUArtwork",&,N,V_artwork) artwork;
@property (Tq,N,V_style) style;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUFlippingArtworkView artwork];
-[MRUFlippingArtworkView controller];
-[MRUFlippingArtworkView setController:];
-[MRUFlippingArtworkView artworkFrameForSize:availableBounds:];
-[MRUFlippingArtworkView stylingProvider];
-[MRUFlippingArtworkView setOnScreen:];
-[MRUFlippingArtworkView setArtworkShadowView:];
-[MRUFlippingArtworkView updateStyle];
-[MRUFlippingArtworkView setItemIdentifier:];
-[MRUFlippingArtworkView setArtworkImage:];
-[MRUFlippingArtworkView updateVisualStyling];
-[MRUFlippingArtworkView artworkLoadingDidTimeoutInController:];
-[MRUFlippingArtworkView artworkShadowView];
-[MRUFlippingArtworkView visualStylingProviderDidChange:];
-[MRUFlippingArtworkView isOnScreen];
-[MRUFlippingArtworkView setStylingProvider:];
-[MRUFlippingArtworkView controller:didLoadArtworkImage:];
-[MRUFlippingArtworkView itemIdentifier];
-[MRUFlippingArtworkView addObserver:];
-[MRUFlippingArtworkView isPlaying];
-[MRUFlippingArtworkView style];
-[MRUFlippingArtworkView removeObserver:];
-[MRUFlippingArtworkView setStyle:];
-[MRUFlippingArtworkView isSquareArtwork];
-[MRUFlippingArtworkView setPlaying:];
-[MRUFlippingArtworkView setObservers:];
-[MRUFlippingArtworkView layoutSubviews];
-[MRUFlippingArtworkView isSquare:];
-[MRUFlippingArtworkView artworkFrame];
-[MRUFlippingArtworkView setArtwork:];
-[MRUFlippingArtworkView artworkImage];
-[MRUFlippingArtworkView controller:didStartLoadingImageForCatalog:];
-[MRUFlippingArtworkView initWithFrame:];
-[MRUFlippingArtworkView observers];
-[MRUFlippingArtworkView setArtwork:transitionDirection:];
-[MRUFlippingArtworkView artworkLayer];
-[MRUFlippingArtworkView currentItemHasChangedSinceArtworkLastSet];
-[MRUFlippingArtworkView pendingTransitionDirection];
-[MRUFlippingArtworkView setArtworkImageWithThrottle:updatePlaceholder:];
-[MRUFlippingArtworkView setArtworkLayer:];
-[MRUFlippingArtworkView setArtworkThrottleTimer];
-[MRUFlippingArtworkView setCurrentItemHasChangedSinceArtworkLastSet:];
-[MRUFlippingArtworkView setPendingTransitionDirection:];
-[MRUFlippingArtworkView setSetArtworkThrottleTimer:];
-[MRUFlippingArtworkView shadowViewInsets];
-[MRUFlippingArtworkView shouldTransitionFromImage:toImage:];
-[MRUFlippingArtworkView updateOpacity];
-[MRUFlippingArtworkView updatePlaceholder];

@end

@interface MRUGroupSlider : MRUSlider <UIGestureRecognizerDelegate> {
    /* instance variables */
    B _longPressFeedbackEnabled;
    B _longPressEnabled;
    @"<MRUGroupSliderDelegate>" _delegate;
    @"MRULongPressGestureRecognizer" _longPressGestureRecognizer;
    @"MRULongPressGestureRecognizer" _longPressFeedbackGestureRecognizer;
    @"UIImpactFeedbackGenerator" _feedbackGenerator;
}

@property (T@"MRULongPressGestureRecognizer",&,N,V_longPressGestureRecognizer) longPressGestureRecognizer;
@property (T@"MRULongPressGestureRecognizer",&,N,V_longPressFeedbackGestureRecognizer) longPressFeedbackGestureRecognizer;
@property (T@"UIImpactFeedbackGenerator",&,N,V_feedbackGenerator) feedbackGenerator;
@property (TB,N,V_longPressFeedbackEnabled) longPressFeedbackEnabled;
@property (TB,N,GisLongPressEnabled,V_longPressEnabled) longPressEnabled;
@property (T@"<MRUGroupSliderDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUGroupSlider feedbackGenerator];
-[MRUGroupSlider setDelegate:];
-[MRUGroupSlider setFeedbackGenerator:];
-[MRUGroupSlider delegate];
-[MRUGroupSlider beginTrackingWithTouch:withEvent:];
-[MRUGroupSlider isLongPressEnabled];
-[MRUGroupSlider setLongPressGestureRecognizer:];
-[MRUGroupSlider gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MRUGroupSlider longPressGestureRecognizer];
-[MRUGroupSlider gestureRecognizerShouldBegin:];
-[MRUGroupSlider initWithFrame:];
-[MRUGroupSlider endTrackingWithTouch:withEvent:];
-[MRUGroupSlider handleLongPressCancelled];
-[MRUGroupSlider longPressFeedbackEnabled];
-[MRUGroupSlider longPressFeedbackGestureRecognizer];
-[MRUGroupSlider setLongPressEnabled:];
-[MRUGroupSlider setLongPressFeedbackEnabled:];
-[MRUGroupSlider setLongPressFeedbackGestureRecognizer:];
-[MRUGroupSlider sliderLongPress:];
-[MRUGroupSlider sliderLongPressFeedback:];

@end

@interface MRUHardwareVolumeAssertion : NSObject <BSInvalidatable> {
    /* instance variables */
    @"MRUHardwareVolumeController" _hardwareVolumeController;
    @"<MPVolumeControllerDataSource>" _volumeDataSource;
    @"NSString" _reason;
}

@property (T@"MRUHardwareVolumeController",W,N,V_hardwareVolumeController) hardwareVolumeController;
@property (T@"<MPVolumeControllerDataSource>",W,N,V_volumeDataSource) volumeDataSource;
@property (T@"NSString",C,N,V_reason) reason;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUHardwareVolumeAssertion description];
-[MRUHardwareVolumeAssertion reason];
-[MRUHardwareVolumeAssertion setVolumeDataSource:];
-[MRUHardwareVolumeAssertion setReason:];
-[MRUHardwareVolumeAssertion invalidate];
-[MRUHardwareVolumeAssertion dealloc];
-[MRUHardwareVolumeAssertion hardwareVolumeController];
-[MRUHardwareVolumeAssertion initWithHardwareVolumeController:volumeDataSource:reason:];
-[MRUHardwareVolumeAssertion setHardwareVolumeController:];
-[MRUHardwareVolumeAssertion volumeDataSource];

@end

@interface MRUHardwareVolumeController : NSObject {
    /* instance variables */
    @"NSHashTable" _assertions;
    @"NSArray" _invalidators;
}

@property (T@"NSHashTable",&,N,V_assertions) assertions;
@property (T@"NSArray",&,N,V_invalidators) invalidators;

/* class methods */
+[MRUHardwareVolumeController sharedInstance];

/* instance methods */
-[MRUHardwareVolumeController setAssertions:];
-[MRUHardwareVolumeController assertions];
-[MRUHardwareVolumeController init];
-[MRUHardwareVolumeController relinquishHardwareVolumeButtons];
-[MRUHardwareVolumeController invalidators];
-[MRUHardwareVolumeController requestControlsForVolumeDataSource:reason:];
-[MRUHardwareVolumeController setInvalidators:];
-[MRUHardwareVolumeController unregisterAssertion:];
-[MRUHardwareVolumeController updateControlsForAssertion:];

@end

@interface MRUHardwareVolumeDataSource : NSObject <SBSHardwareButtonEventConsuming> {
    /* instance variables */
    B _debounceVolumeRepeat;
    @"<MPVolumeControllerDataSource>" _volumeDataSource;
    d _pendingVolumeChange;
}

@property (Td,N,V_pendingVolumeChange) pendingVolumeChange;
@property (TB,N,V_debounceVolumeRepeat) debounceVolumeRepeat;
@property (T@"<MPVolumeControllerDataSource>",R,N,V_volumeDataSource) volumeDataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUHardwareVolumeDataSource consumeSinglePressUpForButtonKind:];
-[MRUHardwareVolumeDataSource decreaseVolume];
-[MRUHardwareVolumeDataSource cancelVolumeEvent];
-[MRUHardwareVolumeDataSource increaseVolume];
-[MRUHardwareVolumeDataSource consumeSinglePressDownForButtonKind:];
-[MRUHardwareVolumeDataSource changeVolumeBy:];
-[MRUHardwareVolumeDataSource calculateButtonRepeatDelay];
-[MRUHardwareVolumeDataSource debounceVolumeRepeat];
-[MRUHardwareVolumeDataSource handleDecreaseDown];
-[MRUHardwareVolumeDataSource handleIncreaseDown];
-[MRUHardwareVolumeDataSource initWithVolumeDataSource:];
-[MRUHardwareVolumeDataSource pendingVolumeChange];
-[MRUHardwareVolumeDataSource setDebounceVolumeRepeat:];
-[MRUHardwareVolumeDataSource setPendingVolumeChange:];
-[MRUHardwareVolumeDataSource volumeDataSource];

@end

@interface MRUHoldTransportButton : MRUTransportButton {
    /* instance variables */
    @"NSTimer" _animationTimer;
}

@property (T@"NSTimer",&,N,V_animationTimer) animationTimer;

/* instance methods */
-[MRUHoldTransportButton setTransportControlItem:];
-[MRUHoldTransportButton didSelect:];
-[MRUHoldTransportButton initWithFrame:];
-[MRUHoldTransportButton animationTimer];
-[MRUHoldTransportButton setAnimationTimer:];
-[MRUHoldTransportButton beganHold:];
-[MRUHoldTransportButton dragEnter:];
-[MRUHoldTransportButton releasedHold:];

@end

@interface MRUImageLoader : NSObject {
    /* instance variables */
    B _cacheImages;
    B _formatImages;
    @"UIView" _destination;
    @? _imageHandler;
    @"MPArtworkCatalog" _catalog;
    @"<MPArtworkDataSourceVisualIdenticality>" _lastLoadedArtworkIdentifier;
    @"<MPArtworkDataSourceVisualIdenticality>" _lastFailedArtworkIdentifier;
    q _failedLoadingCount;
    d _scale;
    q _state;
    {CGSize="width"d"height"d} _effectiveScaledFittingSizeForConfiguration;
    {CGSize="width"d"height"d} _lastVendedScaledFittingSize;
    {CGSize="width"d"height"d} _fittingSize;
}

@property (T@"MPArtworkCatalog",&,N,V_catalog) catalog;
@property (T@"<MPArtworkDataSourceVisualIdenticality>",&,N,V_lastLoadedArtworkIdentifier) lastLoadedArtworkIdentifier;
@property (T{CGSize=dd},N,V_effectiveScaledFittingSizeForConfiguration) effectiveScaledFittingSizeForConfiguration;
@property (T{CGSize=dd},N,V_lastVendedScaledFittingSize) lastVendedScaledFittingSize;
@property (T@"<MPArtworkDataSourceVisualIdenticality>",&,N,V_lastFailedArtworkIdentifier) lastFailedArtworkIdentifier;
@property (Tq,N,V_failedLoadingCount) failedLoadingCount;
@property (T{CGSize=dd},N,V_fittingSize) fittingSize;
@property (Td,N,V_scale) scale;
@property (Tq,N,V_state) state;
@property (T@"UIView",R,W,N,V_destination) destination;
@property (T@?,R,N,V_imageHandler) imageHandler;
@property (TB,N,V_cacheImages) cacheImages;
@property (TB,N,V_formatImages) formatImages;

/* instance methods */
-[MRUImageLoader setScale:];
-[MRUImageLoader state];
-[MRUImageLoader catalog];
-[MRUImageLoader setCatalog:];
-[MRUImageLoader setState:];
-[MRUImageLoader destination];
-[MRUImageLoader fittingSize];
-[MRUImageLoader scale];
-[MRUImageLoader scaledFittingSize];
-[MRUImageLoader dealloc];
-[MRUImageLoader setFittingSize:];
-[MRUImageLoader imageHandler];
-[MRUImageLoader setCacheImages:];
-[MRUImageLoader setLastFailedArtworkIdentifier:];
-[MRUImageLoader setLastVendedScaledFittingSize:];
-[MRUImageLoader setLastLoadedArtworkIdentifier:];
-[MRUImageLoader cacheImages];
-[MRUImageLoader configureCatalog];
-[MRUImageLoader effectiveScaledFittingSizeForConfiguration];
-[MRUImageLoader failedLoadingCount];
-[MRUImageLoader formatImages];
-[MRUImageLoader initWithDestination:imageHandler:];
-[MRUImageLoader lastFailedArtworkIdentifier];
-[MRUImageLoader lastLoadedArtworkIdentifier];
-[MRUImageLoader lastVendedScaledFittingSize];
-[MRUImageLoader setEffectiveScaledFittingSizeForConfiguration:];
-[MRUImageLoader setFailedLoadingCount:];
-[MRUImageLoader setFormatImages:];
-[MRUImageLoader updateCatalog:];
-[MRUImageLoader updateFittingSize:scale:];
-[MRUImageLoader vendCachedImageIfPossible];
-[MRUImageLoader wouldLoadNewImageForCatalog:];

@end

@interface MRUImageLoaderCoordinator : NSObject {
    /* instance variables */
    @"NSSet" _registeredLoaderArtworkIdentifiers;
    @"NSHashTable" _loaders;
    {CGSize="width"d"height"d} _requestSize;
}

@property (T@"NSHashTable",R,N,V_loaders) loaders;
@property (T{CGSize=dd},N,V_requestSize) requestSize;
@property (T@"NSSet",&,N,V_registeredLoaderArtworkIdentifiers) registeredLoaderArtworkIdentifiers;

/* class methods */
+[MRUImageLoaderCoordinator sharedCoordinator];

/* instance methods */
-[MRUImageLoaderCoordinator requestSize];
-[MRUImageLoaderCoordinator init];
-[MRUImageLoaderCoordinator setRequestSize:];
-[MRUImageLoaderCoordinator registerLoader:];
-[MRUImageLoaderCoordinator loaders];
-[MRUImageLoaderCoordinator recalculateArtworkIdentifiers];
-[MRUImageLoaderCoordinator recalculateRequestSize];
-[MRUImageLoaderCoordinator registeredLoaderArtworkIdentifierDidChange:];
-[MRUImageLoaderCoordinator registeredLoaderArtworkIdentifiers];
-[MRUImageLoaderCoordinator registeredLoaderFittingSizeDidChange:];
-[MRUImageLoaderCoordinator setRegisteredLoaderArtworkIdentifiers:];
-[MRUImageLoaderCoordinator unregisterLoader:];

@end

@interface MRUImageUtilities : NSObject

/* class methods */
+[MRUImageUtilities cache];
+[MRUImageUtilities clearCache];
+[MRUImageUtilities subsampleFactorForMaxPixelSize:imageSize:];
+[MRUImageUtilities sizeFromSource:];
+[MRUImageUtilities derivedSourceImageForImage:];
+[MRUImageUtilities formatImage:forDisplayAtSize:];
+[MRUImageUtilities formatImage:withIdentifier:forDisplayAtSize:];
+[MRUImageUtilities formatImage:withIdentifier:forDisplayAtSize:useCache:];
+[MRUImageUtilities formattedImageForIdentifier:size:];
+[MRUImageUtilities imageIsEfficientFormat:];
+[MRUImageUtilities imageIsJPEG:];
+[MRUImageUtilities jpegDataForImage:];
+[MRUImageUtilities resizedImage:forFittingSize:];
+[MRUImageUtilities shouldResizeImage:forFittingSize:];
+[MRUImageUtilities shouldTranscodeImage:];
+[MRUImageUtilities sourceDataForImage:];

@end

@interface MRUImageUtilitiesCacheEntry : NSObject {
    /* instance variables */
    @"NSString" _identifier;
    @"UIImage" _image;
    @"MSVTimer" _evictionTimer;
    {CGSize="width"d"height"d} _fittingSize;
}

@property (T@"NSString",&,N,V_identifier) identifier;
@property (T@"UIImage",&,N,V_image) image;
@property (T{CGSize=dd},N,V_fittingSize) fittingSize;
@property (T@"MSVTimer",&,N,V_evictionTimer) evictionTimer;

/* instance methods */
-[MRUImageUtilitiesCacheEntry setIdentifier:];
-[MRUImageUtilitiesCacheEntry fittingSize];
-[MRUImageUtilitiesCacheEntry image];
-[MRUImageUtilitiesCacheEntry setImage:];
-[MRUImageUtilitiesCacheEntry identifier];
-[MRUImageUtilitiesCacheEntry dealloc];
-[MRUImageUtilitiesCacheEntry setFittingSize:];
-[MRUImageUtilitiesCacheEntry startEvictionTimer];
-[MRUImageUtilitiesCacheEntry cancelEvictionTimer];
-[MRUImageUtilitiesCacheEntry evictionTimer];
-[MRUImageUtilitiesCacheEntry setEvictionTimer:];

@end

@interface MRUListeningModeController : NSObject <MRUSystemOutputDeviceRouteControllerObserver> {
    /* instance variables */
    @"MRUSystemOutputDeviceRouteController" _outputDeviceRouteController;
    @"<MRUListeningModeControllerDelegate>" _delegate;
    @"NSArray" _availablePrimaryListeningModes;
    @"NSString" _primaryListeningMode;
    @"NSArray" _availableSecondaryListeningModes;
    @"NSString" _secondaryListeningMode;
}

@property (T@"MRUSystemOutputDeviceRouteController",R,N,V_outputDeviceRouteController) outputDeviceRouteController;
@property (T@"<MRUListeningModeControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",R,N,V_availablePrimaryListeningModes) availablePrimaryListeningModes;
@property (T@"NSString",R,N,V_primaryListeningMode) primaryListeningMode;
@property (T@"NSArray",R,N,V_availableSecondaryListeningModes) availableSecondaryListeningModes;
@property (T@"NSString",R,N,V_secondaryListeningMode) secondaryListeningMode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUListeningModeController outputDeviceRouteController];
-[MRUListeningModeController availableSecondaryListeningModes];
-[MRUListeningModeController listeningModeErrorMessageForOutputDevice:];
-[MRUListeningModeController setDelegate:];
-[MRUListeningModeController secondaryListeningMode];
-[MRUListeningModeController delegate];
-[MRUListeningModeController setSecondaryListeningMode:completion:];
-[MRUListeningModeController sortedListeningModes:];
-[MRUListeningModeController updateSecondaryListeningMode];
-[MRUListeningModeController initWithOutputDeviceRouteController:];
-[MRUListeningModeController systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUListeningModeController primaryListeningMode];
-[MRUListeningModeController setPrimaryListeningMode:completion:];
-[MRUListeningModeController setListeningMode:forOutputDeviceRoute:previousListeningMode:completion:];
-[MRUListeningModeController availablePrimaryListeningModes];
-[MRUListeningModeController updatePrimaryListeningMode];

@end

@interface MRULockScreenMonitor : NSObject {
    /* instance variables */
    B _deviceLocked;
    i _mobileKeyBagLockStatusNotifyToken;
    @"NSHashTable" _weakObservers;
}

@property (Ti,N,V_mobileKeyBagLockStatusNotifyToken) mobileKeyBagLockStatusNotifyToken;
@property (T@"NSArray",R,N) observers;
@property (T@"NSHashTable",&,N,V_weakObservers) weakObservers;
@property (TB,R,N,GisDeviceLocked,V_deviceLocked) deviceLocked;

/* class methods */
+[MRULockScreenMonitor sharedMonitor];

/* instance methods */
-[MRULockScreenMonitor setDeviceLocked:];
-[MRULockScreenMonitor setWeakObservers:];
-[MRULockScreenMonitor updateDeviceLocked];
-[MRULockScreenMonitor setMobileKeyBagLockStatusNotifyToken:];
-[MRULockScreenMonitor mobileKeyBagLockStatusNotifyToken];
-[MRULockScreenMonitor addObserver:];
-[MRULockScreenMonitor isDeviceLocked];
-[MRULockScreenMonitor removeObserver:];
-[MRULockScreenMonitor weakObservers];
-[MRULockScreenMonitor dealloc];
-[MRULockScreenMonitor _init];
-[MRULockScreenMonitor observers];

@end

@interface MRULockscreenView : UIView <UIPointerInteractionDelegate> {
    /* instance variables */
    B _onScreen;
    B _dimmed;
    B _showArtworkView;
    B _showVolumeControlsView;
    B _showSuggestionsView;
    @"MRUArtworkView" _artworkView;
    @"MRUNowPlayingHeaderView" _headerView;
    @"MRUNowPlayingTimeControlsView" _timeControlsView;
    @"MRUNowPlayingTransportControlsView" _transportControlsView;
    @"MRUNowPlayingVolumeControlsView" _volumeControlsView;
    @"UIView" _suggestionsView;
    @"MRUVisualStylingProvider" _stylingProvider;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"MRUArtworkView",R,N,V_artworkView) artworkView;
@property (T@"MRUNowPlayingHeaderView",R,N,V_headerView) headerView;
@property (T@"MRUNowPlayingTimeControlsView",R,N,V_timeControlsView) timeControlsView;
@property (T@"MRUNowPlayingTransportControlsView",R,N,V_transportControlsView) transportControlsView;
@property (T@"MRUNowPlayingVolumeControlsView",R,N,V_volumeControlsView) volumeControlsView;
@property (T@"UIView",&,N,V_suggestionsView) suggestionsView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TB,N,V_showArtworkView) showArtworkView;
@property (TB,N,V_showVolumeControlsView) showVolumeControlsView;
@property (TB,N,V_showSuggestionsView) showSuggestionsView;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRULockscreenView artworkView];
-[MRULockscreenView showSuggestionsView];
-[MRULockscreenView showArtworkView];
-[MRULockscreenView stylingProvider];
-[MRULockscreenView setOnScreen:];
-[MRULockscreenView setDimmed:];
-[MRULockscreenView setContentEdgeInsets:];
-[MRULockscreenView setShowArtworkView:];
-[MRULockscreenView contentEdgeInsets];
-[MRULockscreenView setShowVolumeControlsView:];
-[MRULockscreenView showVolumeControlsView];
-[MRULockscreenView isOnScreen];
-[MRULockscreenView setStylingProvider:];
-[MRULockscreenView isDimmed];
-[MRULockscreenView pointerInteraction:styleForRegion:];
-[MRULockscreenView sizeThatFits:];
-[MRULockscreenView updateVisibility];
-[MRULockscreenView headerView];
-[MRULockscreenView pointerInteraction:regionForRequest:defaultRegion:];
-[MRULockscreenView updateOnScreen];
-[MRULockscreenView updateTextAlignment];
-[MRULockscreenView setSuggestionsView:];
-[MRULockscreenView layoutSubviews];
-[MRULockscreenView volumeControlsView];
-[MRULockscreenView setShowSuggestionsView:];
-[MRULockscreenView transportControlsView];
-[MRULockscreenView initWithFrame:];
-[MRULockscreenView suggestionsView];
-[MRULockscreenView timeControlsView];
-[MRULockscreenView suggestionsFrame];

@end

@interface MRULockscreenViewController : UIViewController <MRUNowPlayingControllerObserver, MRUMediaSuggestionsViewControllerDelegate, MRUArtworkViewObserver, MRUNowPlayingTransportControlsViewDelegate, MRUNowPlayingVolumeControlsViewDelegate, MRUCallMonitorObserver, _MCStateDumpPropertyListTransformable, UIGestureRecognizerDelegate> {
    /* instance variables */
    B _showArtworkView;
    B _onScreen;
    B _dimmed;
    B _pendingTimelineInvalidation;
    B _hasPendingTraitCollectionUpdates;
    @"MRUNowPlayingController" _nowPlayingController;
    @"<MRULockscreenViewControllerDelegate>" _delegate;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"MRUMediaSuggestionsViewController" _suggestionsViewController;
    @"MRUWaveformViewController" _waveformViewController;
    @"MRUWaveformController" _waveformController;
    @"<BSInvalidatable>" _hardwareVolumeControlAssertion;
    @"MPMediaControls" _mediaControls;
    Q _stateHandle;
    @"MRUVisualStylingProvider" _pendingVisualStylingProvider;
    @"NSNumber" _pendingDimmed;
}

@property (T@"MRULockscreenView",&,D,N) view;
@property (T@"MRULockscreenView",&,D,N) viewIfLoaded;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"MRUMediaSuggestionsViewController",&,N,V_suggestionsViewController) suggestionsViewController;
@property (T@"MRUWaveformViewController",&,N,V_waveformViewController) waveformViewController;
@property (T@"MRUWaveformController",&,N,V_waveformController) waveformController;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (T@"<BSInvalidatable>",&,N,V_hardwareVolumeControlAssertion) hardwareVolumeControlAssertion;
@property (T@"MPMediaControls",&,N,V_mediaControls) mediaControls;
@property (TQ,N,V_stateHandle) stateHandle;
@property (TB,N,V_pendingTimelineInvalidation) pendingTimelineInvalidation;
@property (T@"MRUVisualStylingProvider",&,N,V_pendingVisualStylingProvider) pendingVisualStylingProvider;
@property (T@"NSNumber",&,N,V_pendingDimmed) pendingDimmed;
@property (TB,N,V_hasPendingTraitCollectionUpdates) hasPendingTraitCollectionUpdates;
@property (T@"MRUNowPlayingController",R,N,V_nowPlayingController) nowPlayingController;
@property (T@"<MRULockscreenViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"MRUArtworkView",R,N) artworkView;
@property (TB,N,V_showArtworkView) showArtworkView;
@property (TB,R,N) isShowingMediaSuggestions;
@property (T@"NSArray",R,N) restrictedRects;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRULockscreenViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRULockscreenViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRULockscreenViewController setStateHandle:];
-[MRULockscreenViewController artworkView];
-[MRULockscreenViewController updateDimmed];
-[MRULockscreenViewController _timelinesForDateInterval:];
-[MRULockscreenViewController stateHandle];
-[MRULockscreenViewController pendingTimelineInvalidation];
-[MRULockscreenViewController callMonitorDidUpdateOnCall:isOnCall:];
-[MRULockscreenViewController mediaControls];
-[MRULockscreenViewController showArtworkView];
-[MRULockscreenViewController mediaSuggestionsViewController:didSelectSuggestion:completion:];
-[MRULockscreenViewController _stateDumpObject];
-[MRULockscreenViewController _updateWithFrameSpecifier:];
-[MRULockscreenViewController nowPlayingController:mediaSuggestionsController:didChangeMediaSuggestions:];
-[MRULockscreenViewController invalidateAllTimelinesForReason:];
-[MRULockscreenViewController stylingProvider];
-[MRULockscreenViewController nowPlayingController:tvRemoteController:didChangeShowTVRemote:];
-[MRULockscreenViewController viewDidLoad];
-[MRULockscreenViewController setOnScreen:];
-[MRULockscreenViewController setDimmed:];
-[MRULockscreenViewController nowPlayingController];
-[MRULockscreenViewController updateNowPlayingInfo];
-[MRULockscreenViewController setDelegate:];
-[MRULockscreenViewController hardwareVolumeControlAssertion];
-[MRULockscreenViewController updateTransportControls];
-[MRULockscreenViewController setShowArtworkView:];
-[MRULockscreenViewController suggestionsViewController];
-[MRULockscreenViewController updateVisualStyling];
-[MRULockscreenViewController updateArtwork];
-[MRULockscreenViewController volumeControlsView:volumeValueDidChange:];
-[MRULockscreenViewController updatePreferredContentSize];
-[MRULockscreenViewController delegate];
-[MRULockscreenViewController viewWillAppear:];
-[MRULockscreenViewController nowPlayingController:metadataController:didChangeTransportControls:];
-[MRULockscreenViewController transportControlsView:didSelectRoutingButton:];
-[MRULockscreenViewController setPendingTimelineInvalidation:];
-[MRULockscreenViewController didSelectLabelView:];
-[MRULockscreenViewController setHasPendingTraitCollectionUpdates:];
-[MRULockscreenViewController isOnScreen];
-[MRULockscreenViewController updateSuggestions];
-[MRULockscreenViewController viewWillDisappear:];
-[MRULockscreenViewController setStylingProvider:];
-[MRULockscreenViewController isShowingMediaSuggestions];
-[MRULockscreenViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRULockscreenViewController nowPlayingController:metadataController:didChangeTimeControls:];
-[MRULockscreenViewController isDimmed];
-[MRULockscreenViewController updateTimeControls];
-[MRULockscreenViewController pendingDimmed];
-[MRULockscreenViewController schedulePendingTraitCollectionUpdates];
-[MRULockscreenViewController setSuggestionsViewController:];
-[MRULockscreenViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MRULockscreenViewController nowPlayingController:metadataController:didChangeBundleID:];
-[MRULockscreenViewController hasPendingTraitCollectionUpdates];
-[MRULockscreenViewController viewDidLayoutSubviews];
-[MRULockscreenViewController updateRouteLabel];
-[MRULockscreenViewController updateVisibility];
-[MRULockscreenViewController setHardwareVolumeControlAssertion:];
-[MRULockscreenViewController updateRoutingButtonAnimated:];
-[MRULockscreenViewController updateTimeControlsForPresentationInterval:];
-[MRULockscreenViewController didSelectArtworkView:];
-[MRULockscreenViewController setPendingDimmed:];
-[MRULockscreenViewController _canShowWhileLocked];
-[MRULockscreenViewController _setStylingProvider:];
-[MRULockscreenViewController backlightSceneEnvironment];
-[MRULockscreenViewController updateRoutingButton];
-[MRULockscreenViewController loadView];
-[MRULockscreenViewController createSuggestionsViewController];
-[MRULockscreenViewController traitCollectionDidChange:];
-[MRULockscreenViewController setMediaControls:];
-[MRULockscreenViewController setPendingVisualStylingProvider:];
-[MRULockscreenViewController nowPlayingController:endpointController:didChangeRoute:];
-[MRULockscreenViewController dealloc];
-[MRULockscreenViewController restrictedRects];
-[MRULockscreenViewController artworkView:didChangeArtworkImage:];
-[MRULockscreenViewController transportControlsView:didSelectTVRemoteButton:];
-[MRULockscreenViewController pendingVisualStylingProvider];
-[MRULockscreenViewController updateRestrictedRects];
-[MRULockscreenViewController updateVolumeControls];
-[MRULockscreenViewController updateLayoutDependantProperties];
-[MRULockscreenViewController createNowPlayingController];
-[MRULockscreenViewController createWaveformViewController];
-[MRULockscreenViewController lockScreenInternalRoutePickerOverrideWithDefaultStyle:];
-[MRULockscreenViewController lockScreenPresentsOverrideRoutePicker];
-[MRULockscreenViewController setWaveformController:];
-[MRULockscreenViewController setWaveformViewController:];
-[MRULockscreenViewController updateEverything];
-[MRULockscreenViewController updateLayoutWithAnimations:completion:];
-[MRULockscreenViewController updateWaveformVisibility];
-[MRULockscreenViewController waveformController];
-[MRULockscreenViewController waveformViewController];

@end

@interface MRULongPressGestureRecognizer : UILongPressGestureRecognizer {
    /* instance variables */
    @"NSMutableArray" _cancellationHandlers;
}

@property (T@"NSMutableArray",&,N,V_cancellationHandlers) cancellationHandlers;

/* instance methods */
-[MRULongPressGestureRecognizer setState:];
-[MRULongPressGestureRecognizer addCancellationHandler:];
-[MRULongPressGestureRecognizer cancellationHandlers];
-[MRULongPressGestureRecognizer setCancellationHandlers:];

@end

@interface MRUMPCMetadataDataSource : NSObject <MRUEndpointControllerObserver, _MCStateDumpPropertyListTransformable, MRUMetadataDataSource> {
    /* instance variables */
    @"NSString" _bundleID;
    @"MRUArtwork" _artwork;
    @"MRUTimeControls" _timeControls;
    @"MRUNowPlayingInfo" _nowPlayingInfo;
    @"MRUTransportControls" _transportControls;
    @"<MRUMetadataDataSourceDelegate>" _delegate;
    @"MRUEndpointController" _endpointController;
    @"MPCPlayerResponse" _response;
    Q _stateHandle;
}

@property (TQ,N,V_stateHandle) stateHandle;
@property (T@"MRUEndpointController",R,N,V_endpointController) endpointController;
@property (T@"MPCPlayerResponse",&,N,V_response) response;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,N,V_bundleID) bundleID;
@property (T@"MRUArtwork",R,N,V_artwork) artwork;
@property (T@"MRUNowPlayingInfo",R,N,V_nowPlayingInfo) nowPlayingInfo;
@property (T@"MRUTimeControls",R,N,V_timeControls) timeControls;
@property (T@"MRUTransportControls",R,N,V_transportControls) transportControls;
@property (T@"<MRUMetadataDataSourceDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MRUMPCMetadataDataSource artwork];
-[MRUMPCMetadataDataSource setStateHandle:];
-[MRUMPCMetadataDataSource stateHandle];
-[MRUMPCMetadataDataSource placeholder];
-[MRUMPCMetadataDataSource nowPlayingInfo];
-[MRUMPCMetadataDataSource _stateDumpObject];
-[MRUMPCMetadataDataSource description];
-[MRUMPCMetadataDataSource setDelegate:];
-[MRUMPCMetadataDataSource transportControls];
-[MRUMPCMetadataDataSource updateArtwork];
-[MRUMPCMetadataDataSource delegate];
-[MRUMPCMetadataDataSource setResponse:];
-[MRUMPCMetadataDataSource timeControls];
-[MRUMPCMetadataDataSource initWithResponse:];
-[MRUMPCMetadataDataSource initWithEndpointController:];
-[MRUMPCMetadataDataSource response];
-[MRUMPCMetadataDataSource bundleID];
-[MRUMPCMetadataDataSource endpointController];
-[MRUMPCMetadataDataSource init];
-[MRUMPCMetadataDataSource dealloc];
-[MRUMPCMetadataDataSource endpointController:didChangeRoute:];
-[MRUMPCMetadataDataSource updateData];
-[MRUMPCMetadataDataSource updateTimeControlsWithResponse:];
-[MRUMPCMetadataDataSource endpointController:didChangeResponse:];
-[MRUMPCMetadataDataSource endpointController:didChangeState:];
-[MRUMPCMetadataDataSource placeholderSymbolName];
-[MRUMPCMetadataDataSource updateArtworkWithResponse:];
-[MRUMPCMetadataDataSource updateBundleIDWithResponse:];
-[MRUMPCMetadataDataSource updateNowPlayingInfoWithResponse:];
-[MRUMPCMetadataDataSource updateTransportControlsWithResponse:];

@end

@interface MRUMRMetadataDataSource : NSObject <MRUEndpointControllerObserver, _MCStateDumpPropertyListTransformable, MRUMetadataDataSource> {
    /* instance variables */
    @"NSString" _bundleID;
    @"MRUArtwork" _artwork;
    @"MRUTimeControls" _timeControls;
    @"MRUNowPlayingInfo" _nowPlayingInfo;
    @"MRUTransportControls" _transportControls;
    @"<MRUMetadataDataSourceDelegate>" _delegate;
    @"MRUEndpointController" _endpointController;
    @"MRNowPlayingPlayerResponse" _response;
    Q _stateHandle;
}

@property (TQ,N,V_stateHandle) stateHandle;
@property (T@"MRUEndpointController",R,N,V_endpointController) endpointController;
@property (T@"MRNowPlayingPlayerResponse",&,N,V_response) response;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSString",R,C,N,V_bundleID) bundleID;
@property (T@"MRUArtwork",R,N,V_artwork) artwork;
@property (T@"MRUNowPlayingInfo",R,N,V_nowPlayingInfo) nowPlayingInfo;
@property (T@"MRUTimeControls",R,N,V_timeControls) timeControls;
@property (T@"MRUTransportControls",R,N,V_transportControls) transportControls;
@property (T@"<MRUMetadataDataSourceDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MRUMRMetadataDataSource artwork];
-[MRUMRMetadataDataSource setStateHandle:];
-[MRUMRMetadataDataSource stateHandle];
-[MRUMRMetadataDataSource placeholder];
-[MRUMRMetadataDataSource nowPlayingInfo];
-[MRUMRMetadataDataSource _stateDumpObject];
-[MRUMRMetadataDataSource description];
-[MRUMRMetadataDataSource setDelegate:];
-[MRUMRMetadataDataSource transportControls];
-[MRUMRMetadataDataSource updateArtwork];
-[MRUMRMetadataDataSource delegate];
-[MRUMRMetadataDataSource setResponse:];
-[MRUMRMetadataDataSource timeControls];
-[MRUMRMetadataDataSource response];
-[MRUMRMetadataDataSource bundleID];
-[MRUMRMetadataDataSource endpointController];
-[MRUMRMetadataDataSource init];
-[MRUMRMetadataDataSource dealloc];
-[MRUMRMetadataDataSource endpointController:didChangeRoute:];
-[MRUMRMetadataDataSource updateData];
-[MRUMRMetadataDataSource updateTimeControlsWithResponse:];
-[MRUMRMetadataDataSource endpointController:didChangeState:];
-[MRUMRMetadataDataSource initWithEndpointController:response:];
-[MRUMRMetadataDataSource placeholderSymbolName];
-[MRUMRMetadataDataSource updateArtworkWithResponse:];
-[MRUMRMetadataDataSource updateBundleIDWithResponse:];
-[MRUMRMetadataDataSource updateNowPlayingInfoWithResponse:];
-[MRUMRMetadataDataSource updateTransportControlsWithResponse:];

@end

@interface MRUMarqueeLabel : UIView {
    /* instance variables */
    B _marqueeEnabled;
    @"NSString" _text;
    @"UIColor" _textColor;
    @"UIView" _animationReferenceView;
    @"UIFont" _font;
    q _numberOfLines;
    q _textAlignment;
    d _contentGap;
    @"BSUIEmojiLabelView" _label;
    @"MPUMarqueeView" _marqueeView;
    {CGSize="width"d"height"d} _contentSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _fadeEdgeInsets;
}

@property (T@"BSUIEmojiLabelView",R,N,V_label) label;
@property (T@"MPUMarqueeView",&,N,V_marqueeView) marqueeView;
@property (T@"NSString",C,N,V_text) text;
@property (T@"UIColor",&,N,V_textColor) textColor;
@property (T@"UIView",W,N,V_animationReferenceView) animationReferenceView;
@property (T@"UIFont",&,N,V_font) font;
@property (Tq,N,V_numberOfLines) numberOfLines;
@property (Tq,N,V_textAlignment) textAlignment;
@property (TB,N,GisMarqueeEnabled,V_marqueeEnabled) marqueeEnabled;
@property (T{UIEdgeInsets=dddd},N,V_fadeEdgeInsets) fadeEdgeInsets;
@property (Td,N,V_contentGap) contentGap;
@property (T{CGSize=dd},N,V_contentSize) contentSize;
@property (TB,N) wantsContentAwareTypesettingLanguage;
@property (Tq,N) sizingRule;

/* instance methods */
-[MRUMarqueeLabel contentGap];
-[MRUMarqueeLabel animationReferenceView];
-[MRUMarqueeLabel setFadeEdgeInsets:];
-[MRUMarqueeLabel setContentGap:];
-[MRUMarqueeLabel setAnimationReferenceView:];
-[MRUMarqueeLabel mt_applyVisualStyling:];
-[MRUMarqueeLabel setTextColor:];
-[MRUMarqueeLabel addCoordinatedMarqueeView:];
-[MRUMarqueeLabel textColor];
-[MRUMarqueeLabel font];
-[MRUMarqueeLabel setMarqueeEnabled:];
-[MRUMarqueeLabel isMarqueeEnabled];
-[MRUMarqueeLabel setText:];
-[MRUMarqueeLabel text];
-[MRUMarqueeLabel setTextAlignment:];
-[MRUMarqueeLabel wantsContentAwareTypesettingLanguage];
-[MRUMarqueeLabel sizingRule];
-[MRUMarqueeLabel label];
-[MRUMarqueeLabel setNumberOfLines:];
-[MRUMarqueeLabel mru_applyVisualStylingWithColor:alpha:blendMode:];
-[MRUMarqueeLabel setSizingRule:];
-[MRUMarqueeLabel numberOfLines];
-[MRUMarqueeLabel contentSize];
-[MRUMarqueeLabel setMarqueeView:];
-[MRUMarqueeLabel sizeThatFits:];
-[MRUMarqueeLabel fadeEdgeInsets];
-[MRUMarqueeLabel viewForFirstBaselineLayout];
-[MRUMarqueeLabel setContentSize:];
-[MRUMarqueeLabel setWantsContentAwareTypesettingLanguage:];
-[MRUMarqueeLabel layoutSubviews];
-[MRUMarqueeLabel textAlignment];
-[MRUMarqueeLabel setFont:];
-[MRUMarqueeLabel marqueeView];
-[MRUMarqueeLabel initWithFrame:];

@end

@interface MRUMediaSuggestionCollectionViewCell : UICollectionViewCell <MRUVisualStylingProviderObserver, UIPointerInteractionDelegate> {
    /* instance variables */
    @"NSString" _suggestionIdentifier;
    @"UIImage" _artworkImage;
    @"UIImage" _iconImage;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    @"MRUArtworkView" _artworkView;
    @"UIImageView" _iconView;
    @"MRUShadowView" _iconShadowView;
    @"UIActivityIndicatorView" _activityView;
    @"UILabel" _titleLabel;
    @"BSUIEmojiLabelView" _subtitleLabel;
}

@property (T@"MRUArtworkView",&,N,V_artworkView) artworkView;
@property (T@"UIImageView",&,N,V_iconView) iconView;
@property (T@"MRUShadowView",&,N,V_iconShadowView) iconShadowView;
@property (T@"UIActivityIndicatorView",&,N,V_activityView) activityView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"BSUIEmojiLabelView",&,N,V_subtitleLabel) subtitleLabel;
@property (T@"NSString",C,N,V_suggestionIdentifier) suggestionIdentifier;
@property (T@"UIImage",&,N,V_artworkImage) artworkImage;
@property (T@"UIImage",&,N,V_iconImage) iconImage;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUMediaSuggestionCollectionViewCell artworkView];
-[MRUMediaSuggestionCollectionViewCell setTitle:];
-[MRUMediaSuggestionCollectionViewCell iconImage];
-[MRUMediaSuggestionCollectionViewCell setActivityView:];
-[MRUMediaSuggestionCollectionViewCell stylingProvider];
-[MRUMediaSuggestionCollectionViewCell subtitleLabel];
-[MRUMediaSuggestionCollectionViewCell titleLabel];
-[MRUMediaSuggestionCollectionViewCell setLayout:];
-[MRUMediaSuggestionCollectionViewCell suggestionIdentifier];
-[MRUMediaSuggestionCollectionViewCell title];
-[MRUMediaSuggestionCollectionViewCell setSubtitleLabel:];
-[MRUMediaSuggestionCollectionViewCell setSubtitle:];
-[MRUMediaSuggestionCollectionViewCell setArtworkImage:];
-[MRUMediaSuggestionCollectionViewCell updateVisualStyling];
-[MRUMediaSuggestionCollectionViewCell setIconView:];
-[MRUMediaSuggestionCollectionViewCell setSuggestionIdentifier:];
-[MRUMediaSuggestionCollectionViewCell layout];
-[MRUMediaSuggestionCollectionViewCell setHighlighted:];
-[MRUMediaSuggestionCollectionViewCell visualStylingProviderDidChange:];
-[MRUMediaSuggestionCollectionViewCell subtitle];
-[MRUMediaSuggestionCollectionViewCell updateContentSizeCategory];
-[MRUMediaSuggestionCollectionViewCell setStylingProvider:];
-[MRUMediaSuggestionCollectionViewCell setSelected:];
-[MRUMediaSuggestionCollectionViewCell setTitleLabel:];
-[MRUMediaSuggestionCollectionViewCell pointerInteraction:styleForRegion:];
-[MRUMediaSuggestionCollectionViewCell setIconImage:];
-[MRUMediaSuggestionCollectionViewCell iconView];
-[MRUMediaSuggestionCollectionViewCell pointerInteraction:regionForRequest:defaultRegion:];
-[MRUMediaSuggestionCollectionViewCell layoutSubviews];
-[MRUMediaSuggestionCollectionViewCell activityView];
-[MRUMediaSuggestionCollectionViewCell artworkImage];
-[MRUMediaSuggestionCollectionViewCell initWithFrame:];
-[MRUMediaSuggestionCollectionViewCell setArtworkView:];
-[MRUMediaSuggestionCollectionViewCell updateVisiblity];
-[MRUMediaSuggestionCollectionViewCell iconShadowView];
-[MRUMediaSuggestionCollectionViewCell setIconShadowView:];
-[MRUMediaSuggestionCollectionViewCell updateIconView];

@end

@interface MRUMediaSuggestionsCache : NSObject {
    /* instance variables */
    @"NSCache" _imageCache;
}

@property (T@"NSCache",&,N,V_imageCache) imageCache;

/* class methods */
+[MRUMediaSuggestionsCache sharedCache];

/* instance methods */
-[MRUMediaSuggestionsCache imageCache];
-[MRUMediaSuggestionsCache setImageCache:];
-[MRUMediaSuggestionsCache init];
-[MRUMediaSuggestionsCache artworkForMediaSuggestion:];

@end

@interface MRUMediaSuggestionsController : NSObject <MRUEndpointControllerObserver, MRUMetadataControllerObserver, MRUMediaSuggestionsDataSourceDelegate, MRULockScreenMonitorObserver> {
    /* instance variables */
    B _isQueueHandoffActive;
    B _isPlaying;
    @"MRUEndpointController" _endpointController;
    @"MRUMetadataController" _metadataController;
    @"<MRUMediaSuggestionsDataSource>" _dataSource;
    @"<MRUMediaSuggestionsControllerDelegate>" _delegate;
    @"NSArray" _mediaSuggestions;
    @"NSString" _context;
    @"MRULockScreenMonitor" _lockscreenMonitor;
    @"NSObject<OS_dispatch_queue>" _requestQueue;
    @"NSDate" _lastPlayingDate;
}

@property (T@"MRULockScreenMonitor",&,N,V_lockscreenMonitor) lockscreenMonitor;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_requestQueue) requestQueue;
@property (T@"NSDate",&,N,V_lastPlayingDate) lastPlayingDate;
@property (TB,N,V_isPlaying) isPlaying;
@property (T@"MRUEndpointController",R,N,V_endpointController) endpointController;
@property (T@"MRUMetadataController",R,N,V_metadataController) metadataController;
@property (T@"<MRUMediaSuggestionsDataSource>",&,N,V_dataSource) dataSource;
@property (T@"<MRUMediaSuggestionsControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",R,N,V_mediaSuggestions) mediaSuggestions;
@property (T@"NSString",&,N,V_context) context;
@property (TB,N,V_isQueueHandoffActive) isQueueHandoffActive;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUMediaSuggestionsController setRequestQueue:];
-[MRUMediaSuggestionsController requestQueue];
-[MRUMediaSuggestionsController setLastPlayingDate:];
-[MRUMediaSuggestionsController context];
-[MRUMediaSuggestionsController updateMediaSuggestions];
-[MRUMediaSuggestionsController setDataSource:];
-[MRUMediaSuggestionsController lockscreenMonitor];
-[MRUMediaSuggestionsController setDelegate:];
-[MRUMediaSuggestionsController playSuggestion:completion:];
-[MRUMediaSuggestionsController setIsPlaying:];
-[MRUMediaSuggestionsController lastPlayingDate];
-[MRUMediaSuggestionsController updatePlayingState];
-[MRUMediaSuggestionsController delegate];
-[MRUMediaSuggestionsController setIsQueueHandoffActive:];
-[MRUMediaSuggestionsController isQueueHandoffActive];
-[MRUMediaSuggestionsController setLockscreenMonitor:];
-[MRUMediaSuggestionsController dataSource];
-[MRUMediaSuggestionsController setMediaSuggestions:];
-[MRUMediaSuggestionsController isPlaying];
-[MRUMediaSuggestionsController refreshMediaSuggestions];
-[MRUMediaSuggestionsController setContext:];
-[MRUMediaSuggestionsController metadataController:didChangeNowPlayingInfo:];
-[MRUMediaSuggestionsController mediaSuggestions];
-[MRUMediaSuggestionsController initWithEndpointController:metadataController:dataSource:];
-[MRUMediaSuggestionsController updateLastPlayedDate];
-[MRUMediaSuggestionsController endpointController];
-[MRUMediaSuggestionsController mediaSuggestionsDataSource:didChangeMediaSuggestions:];
-[MRUMediaSuggestionsController metadataController];
-[MRUMediaSuggestionsController endpointController:didChangeRoute:];
-[MRUMediaSuggestionsController lockscreenMonitor:didUpdateDeviceLocked:];

@end

@interface MRUMediaSuggestionsPullDataSource : NSObject <MRUMediaSuggestionsDataSource> {
    /* instance variables */
    B _requestActive;
    @"<MRUMediaSuggestionsDataSourceDelegate>" _delegate;
    @"NSDictionary" _mediaSuggestions;
    @"MRMediaSuggestionRequest" _request;
    @"NSDate" _lastRequestDate;
    @"NSObject<OS_dispatch_queue>" _requestQueue;
    @"MRMediaSuggestionPreferences" _preferences;
}

@property (T@"NSDictionary",&,N,V_mediaSuggestions) mediaSuggestions;
@property (T@"MRMediaSuggestionRequest",&,N,V_request) request;
@property (T@"NSDate",&,N,V_lastRequestDate) lastRequestDate;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_requestQueue) requestQueue;
@property (T@"MRMediaSuggestionPreferences",&,N,V_preferences) preferences;
@property (TB,N,V_requestActive) requestActive;
@property (T@"<MRUMediaSuggestionsDataSourceDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUMediaSuggestionsPullDataSource setRequestQueue:];
-[MRUMediaSuggestionsPullDataSource requestQueue];
-[MRUMediaSuggestionsPullDataSource setPreferences:];
-[MRUMediaSuggestionsPullDataSource setDelegate:];
-[MRUMediaSuggestionsPullDataSource preferences];
-[MRUMediaSuggestionsPullDataSource delegate];
-[MRUMediaSuggestionsPullDataSource request];
-[MRUMediaSuggestionsPullDataSource setMediaSuggestions:];
-[MRUMediaSuggestionsPullDataSource refreshMediaSuggestions];
-[MRUMediaSuggestionsPullDataSource mediaSuggestions];
-[MRUMediaSuggestionsPullDataSource setRequest:];
-[MRUMediaSuggestionsPullDataSource init];
-[MRUMediaSuggestionsPullDataSource lastRequestDate];
-[MRUMediaSuggestionsPullDataSource requestActive];
-[MRUMediaSuggestionsPullDataSource setLastRequestDate:];
-[MRUMediaSuggestionsPullDataSource setRequestActive:];

@end

@interface MRUMediaSuggestionsPushDataSource : NSObject <MRMediaSuggestionControllerDelegate, MRUMediaSuggestionsDataSource> {
    /* instance variables */
    @"NSDictionary" _mediaSuggestions;
    @"<MRUMediaSuggestionsDataSourceDelegate>" _delegate;
    @"MRMediaSuggestionController" _mediaSuggestionsController;
}

@property (T@"MRMediaSuggestionController",&,N,V_mediaSuggestionsController) mediaSuggestionsController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSDictionary",R,N,V_mediaSuggestions) mediaSuggestions;
@property (T@"<MRUMediaSuggestionsDataSourceDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MRUMediaSuggestionsPushDataSource setDelegate:];
-[MRUMediaSuggestionsPushDataSource delegate];
-[MRUMediaSuggestionsPushDataSource controller:didFailWithError:];
-[MRUMediaSuggestionsPushDataSource refreshMediaSuggestions];
-[MRUMediaSuggestionsPushDataSource mediaSuggestions];
-[MRUMediaSuggestionsPushDataSource init];
-[MRUMediaSuggestionsPushDataSource controller:didUpdateSuggestions:];
-[MRUMediaSuggestionsPushDataSource mediaSuggestionsController];
-[MRUMediaSuggestionsPushDataSource setMediaSuggestionsController:];

@end

@interface MRUMediaSuggestionsView : UIView {
    /* instance variables */
    B _supportsHorizontalLayout;
    @"UICollectionViewCompositionalLayout" _collectionViewLayout;
    @"UICollectionView" _collectionView;
    q _layout;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"UICollectionViewCompositionalLayout",R,N,V_collectionViewLayout) collectionViewLayout;
@property (T@"UICollectionView",&,N,V_collectionView) collectionView;
@property (Tq,N,V_layout) layout;
@property (TB,N,V_supportsHorizontalLayout) supportsHorizontalLayout;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;

/* instance methods */
-[MRUMediaSuggestionsView acuis_wantsPriorityOverTargetOfGestureRecognizer:];
-[MRUMediaSuggestionsView collectionView];
-[MRUMediaSuggestionsView numberOfRows];
-[MRUMediaSuggestionsView setLayout:];
-[MRUMediaSuggestionsView setContentEdgeInsets:];
-[MRUMediaSuggestionsView setCollectionView:];
-[MRUMediaSuggestionsView supportsHorizontalLayout];
-[MRUMediaSuggestionsView contentEdgeInsets];
-[MRUMediaSuggestionsView layout];
-[MRUMediaSuggestionsView numberOfColumns];
-[MRUMediaSuggestionsView setSupportsHorizontalLayout:];
-[MRUMediaSuggestionsView sizeThatFits:];
-[MRUMediaSuggestionsView setFrame:];
-[MRUMediaSuggestionsView layoutSubviews];
-[MRUMediaSuggestionsView collectionViewLayout];
-[MRUMediaSuggestionsView initWithFrame:];
-[MRUMediaSuggestionsView itemHeightForItemWidth:];
-[MRUMediaSuggestionsView itemWidthForWidth:];
-[MRUMediaSuggestionsView updateCollectionViewLayout];

@end

@interface MRUMediaSuggestionsViewController : UIViewController <UICollectionViewDelegate> {
    /* instance variables */
    B _supportsHorizontalLayout;
    @"NSArray" _mediaSuggestions;
    @"<MRUMediaSuggestionsViewControllerDelegate>" _delegate;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    @"UICollectionViewDiffableDataSource" _dataSource;
    @"NSDictionary" _suggestions;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"MRUMediaSuggestionsView",&,D,N) view;
@property (T@"MRUMediaSuggestionsView",&,D,N) viewIfLoaded;
@property (T@"UICollectionViewDiffableDataSource",&,N,V_dataSource) dataSource;
@property (T@"NSDictionary",&,N,V_suggestions) suggestions;
@property (T@"NSArray",&,N,V_mediaSuggestions) mediaSuggestions;
@property (T@"<MRUMediaSuggestionsViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TB,N,V_supportsHorizontalLayout) supportsHorizontalLayout;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUMediaSuggestionsViewController collectionView:shouldHighlightItemAtIndexPath:];
-[MRUMediaSuggestionsViewController setDataSource:];
-[MRUMediaSuggestionsViewController stylingProvider];
-[MRUMediaSuggestionsViewController viewDidLoad];
-[MRUMediaSuggestionsViewController collectionView:didSelectItemAtIndexPath:];
-[MRUMediaSuggestionsViewController setLayout:];
-[MRUMediaSuggestionsViewController updateCell:forIdentifier:];
-[MRUMediaSuggestionsViewController setContentEdgeInsets:];
-[MRUMediaSuggestionsViewController setDelegate:];
-[MRUMediaSuggestionsViewController supportsHorizontalLayout];
-[MRUMediaSuggestionsViewController contentEdgeInsets];
-[MRUMediaSuggestionsViewController layout];
-[MRUMediaSuggestionsViewController delegate];
-[MRUMediaSuggestionsViewController viewWillAppear:];
-[MRUMediaSuggestionsViewController viewWillDisappear:];
-[MRUMediaSuggestionsViewController setStylingProvider:];
-[MRUMediaSuggestionsViewController setSuggestions:];
-[MRUMediaSuggestionsViewController setSupportsHorizontalLayout:];
-[MRUMediaSuggestionsViewController dataSource];
-[MRUMediaSuggestionsViewController setMediaSuggestions:];
-[MRUMediaSuggestionsViewController mediaSuggestions];
-[MRUMediaSuggestionsViewController _canShowWhileLocked];
-[MRUMediaSuggestionsViewController loadView];
-[MRUMediaSuggestionsViewController suggestions];
-[MRUMediaSuggestionsViewController initWithMediaSuggestions:];
-[MRUMediaSuggestionsViewController updateSuggestionsAnimated:];

@end

@interface MRUMetadataController : NSObject <MRUMetadataDataSourceDelegate> {
    /* instance variables */
    @"<MRUMetadataDataSource>" _dataSource;
    @"NSHashTable" _observers;
}

@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"<MRUMetadataDataSource>",&,N,V_dataSource) dataSource;
@property (T@"NSString",R,C,N) bundleID;
@property (T@"MRUArtwork",R,N) artwork;
@property (T@"MRUNowPlayingInfo",R,N) nowPlayingInfo;
@property (T@"MRUTimeControls",R,N) timeControls;
@property (T@"MRUTransportControls",R,N) transportControls;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUMetadataController artwork];
-[MRUMetadataController initWithDataSource:];
-[MRUMetadataController nowPlayingInfo];
-[MRUMetadataController setDataSource:];
-[MRUMetadataController description];
-[MRUMetadataController transportControls];
-[MRUMetadataController timeControls];
-[MRUMetadataController dataSource];
-[MRUMetadataController addObserver:];
-[MRUMetadataController removeObserver:];
-[MRUMetadataController bundleID];
-[MRUMetadataController setObservers:];
-[MRUMetadataController representsLongFormVideoContentWithCompletion:];
-[MRUMetadataController observers];
-[MRUMetadataController metadataDataSource:didChangeArtwork:];
-[MRUMetadataController metadataDataSource:didChangeBundleID:];
-[MRUMetadataController metadataDataSource:didChangeNowPlayingInfo:];
-[MRUMetadataController metadataDataSource:didChangeTimeControls:];
-[MRUMetadataController metadataDataSource:didChangeTransportControls:];

@end

@interface MRUMirroringAuthorizationRequest : MRUPairingAuthorizationRequest

@end

@interface MRUMirroringController : NSObject <MRUOutputContextControllerDelegate, MRUMirroringDiscoverySessionControllerDelegate> {
    /* instance variables */
    B _tetheredDisplayPortModeEnabled;
    @"<MRUMirroringControllerDelegate>" _delegate;
    @"AVOutputDevice" _selectedOutputDevice;
    @"NSArray" _availableOutputDevices;
    @"AVOutputDevice" _selectedAudioOutputDevice;
    @"NSArray" _availableAudioOutputDevices;
    @"NSMutableSet" _busyIdentifiers;
    @"MRUOutputContextController" _outputContextController;
    @"MRUMirroringDiscoverySessionController" _outputDeviceDiscoverySessionController;
    @"MRUOutputContextController" _audioContextController;
    @"MRUMirroringDiscoverySessionController" _audioDiscoverySessionController;
}

@property (T@"MRUOutputContextController",&,N,V_outputContextController) outputContextController;
@property (T@"MRUMirroringDiscoverySessionController",&,N,V_outputDeviceDiscoverySessionController) outputDeviceDiscoverySessionController;
@property (T@"MRUOutputContextController",&,N,V_audioContextController) audioContextController;
@property (T@"MRUMirroringDiscoverySessionController",&,N,V_audioDiscoverySessionController) audioDiscoverySessionController;
@property (T@"NSMutableSet",&,N,V_busyIdentifiers) busyIdentifiers;
@property (TB,N,V_tetheredDisplayPortModeEnabled) tetheredDisplayPortModeEnabled;
@property (T@"<MRUMirroringControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"AVOutputDevice",R,N,V_selectedOutputDevice) selectedOutputDevice;
@property (T@"NSArray",R,N,V_availableOutputDevices) availableOutputDevices;
@property (T@"AVOutputDevice",R,N,V_selectedAudioOutputDevice) selectedAudioOutputDevice;
@property (T@"NSArray",R,N,V_availableAudioOutputDevices) availableAudioOutputDevices;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRUMirroringController symbolNameForOutputDevice:];
+[MRUMirroringController mirroringControllerWithAudioRoutingSupport];

/* instance methods */
-[MRUMirroringController mirroringDiscoverySessionController:didChangeAvailableOutputDevices:];
-[MRUMirroringController addBusyIdentifier:];
-[MRUMirroringController updateSelectedOutputDevice];
-[MRUMirroringController stopDetailedDiscovery];
-[MRUMirroringController mirrorToOutputDevice:completion:];
-[MRUMirroringController selectedOutputDevice];
-[MRUMirroringController setDelegate:];
-[MRUMirroringController updateAvailableOutputDevices];
-[MRUMirroringController startMirroringToOutputDevice:completion:];
-[MRUMirroringController outputDeviceForID:];
-[MRUMirroringController delegate];
-[MRUMirroringController selectedAudioOutputDevice];
-[MRUMirroringController setAudioDiscoverySessionController:];
-[MRUMirroringController updateSelectedAudioOutputDevice];
-[MRUMirroringController audioDiscoverySessionController];
-[MRUMirroringController setBusyIdentifiers:];
-[MRUMirroringController pairingHandlerNotification:];
-[MRUMirroringController stopMirroringWithCompletion:];
-[MRUMirroringController updateAvailableAudioOutputDevices];
-[MRUMirroringController removeBusyIdentifier:];
-[MRUMirroringController setOutputContextController:];
-[MRUMirroringController selectAudioOutputDevice:completion:];
-[MRUMirroringController audioContextController];
-[MRUMirroringController availableAudioOutputDevices];
-[MRUMirroringController busyIdentifiers];
-[MRUMirroringController outputDeviceDiscoverySessionController];
-[MRUMirroringController setAudioContextController:];
-[MRUMirroringController availableOutputDevices];
-[MRUMirroringController init];
-[MRUMirroringController outputContextController];
-[MRUMirroringController outputContextController:didChangeOutputDevice:];
-[MRUMirroringController setOutputDeviceDiscoverySessionController:];
-[MRUMirroringController setTetheredDisplayPortModeEnabled:];
-[MRUMirroringController startDetailedDiscovery];
-[MRUMirroringController tetheredDisplayPortModeEnabled];

@end

@interface MRUMirroringDiscoverySessionController : NSObject {
    /* instance variables */
    B _needsUpdate;
    B _detailedDiscovery;
    @"<MRUMirroringDiscoverySessionControllerDelegate>" _delegate;
    @"NSArray" _availableOutputDevices;
    @"AVOutputDeviceDiscoverySession" _outputDeviceDiscoverySession;
    @"NSArray" _cachedAvailableOutputDevices;
}

@property (T@"AVOutputDeviceDiscoverySession",&,N,V_outputDeviceDiscoverySession) outputDeviceDiscoverySession;
@property (T@"NSArray",&,N,V_cachedAvailableOutputDevices) cachedAvailableOutputDevices;
@property (T@"NSArray",&,N,V_availableOutputDevices) availableOutputDevices;
@property (TB,N,V_needsUpdate) needsUpdate;
@property (TB,N,V_detailedDiscovery) detailedDiscovery;
@property (T@"<MRUMirroringDiscoverySessionControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N,GisExternalOutputDeviceAvailable) externalOutputDeviceAvailable;

/* instance methods */
-[MRUMirroringDiscoverySessionController updateDiscoveryMode];
-[MRUMirroringDiscoverySessionController setCachedAvailableOutputDevices:];
-[MRUMirroringDiscoverySessionController filterAndSortOutputDevices:];
-[MRUMirroringDiscoverySessionController setAvailableOutputDevices:];
-[MRUMirroringDiscoverySessionController stopDetailedDiscovery];
-[MRUMirroringDiscoverySessionController availableOutputDevicesChangedNotification:];
-[MRUMirroringDiscoverySessionController setDelegate:];
-[MRUMirroringDiscoverySessionController updateOutputDevicesForAvailableOutputDevices:];
-[MRUMirroringDiscoverySessionController delegate];
-[MRUMirroringDiscoverySessionController setDetailedDiscovery:];
-[MRUMirroringDiscoverySessionController updateOutputDevicesIfNeeded];
-[MRUMirroringDiscoverySessionController sortDeviceToTop:];
-[MRUMirroringDiscoverySessionController setNeedsUpdate:];
-[MRUMirroringDiscoverySessionController cachedAvailableOutputDevices];
-[MRUMirroringDiscoverySessionController updateOutputDevicesImmediately];
-[MRUMirroringDiscoverySessionController initWithDeviceFeatures:];
-[MRUMirroringDiscoverySessionController isExternalOutputDeviceAvailable];
-[MRUMirroringDiscoverySessionController outputDeviceDiscoverySession];
-[MRUMirroringDiscoverySessionController needsUpdate];
-[MRUMirroringDiscoverySessionController detailedDiscovery];
-[MRUMirroringDiscoverySessionController availableOutputDevices];
-[MRUMirroringDiscoverySessionController init];
-[MRUMirroringDiscoverySessionController dealloc];
-[MRUMirroringDiscoverySessionController startDetailedDiscovery];
-[MRUMirroringDiscoverySessionController setOutputDeviceDiscoverySession:];

@end

@interface MRUNowPlayingCellContentView : UIView {
    /* instance variables */
    @"MRUArtworkView" _artworkView;
    @"MRUNowPlayingHeaderView" _headerView;
    @"MRUVisualStylingProvider" _stylingProvider;
}

@property (T@"MRUArtworkView",R,N,V_artworkView) artworkView;
@property (T@"MRUNowPlayingHeaderView",R,N,V_headerView) headerView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Td,R,N) textInset;

/* instance methods */
-[MRUNowPlayingCellContentView artworkView];
-[MRUNowPlayingCellContentView stylingProvider];
-[MRUNowPlayingCellContentView setStylingProvider:];
-[MRUNowPlayingCellContentView sizeThatFits:];
-[MRUNowPlayingCellContentView headerView];
-[MRUNowPlayingCellContentView textInset];
-[MRUNowPlayingCellContentView layoutSubviews];
-[MRUNowPlayingCellContentView initWithFrame:];

@end

@interface MRUNowPlayingContainerView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _showSeparator;
    B _supportsHorizontalLayout;
    @"UIView" _contentView;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIView" _separatorView;
}

@property (T@"UIView",&,N,V_separatorView) separatorView;
@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TB,N,V_showSeparator) showSeparator;
@property (TB,N,V_supportsHorizontalLayout) supportsHorizontalLayout;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUNowPlayingContainerView stylingProvider];
-[MRUNowPlayingContainerView supportsHorizontalLayout];
-[MRUNowPlayingContainerView updateVisualStyling];
-[MRUNowPlayingContainerView visualStylingProviderDidChange:];
-[MRUNowPlayingContainerView setStylingProvider:];
-[MRUNowPlayingContainerView separatorView];
-[MRUNowPlayingContainerView setSupportsHorizontalLayout:];
-[MRUNowPlayingContainerView contentView];
-[MRUNowPlayingContainerView sizeThatFits:];
-[MRUNowPlayingContainerView updateVisibility];
-[MRUNowPlayingContainerView setSeparatorView:];
-[MRUNowPlayingContainerView setContentView:];
-[MRUNowPlayingContainerView layoutSubviews];
-[MRUNowPlayingContainerView showSeparator];
-[MRUNowPlayingContainerView setShowSeparator:];
-[MRUNowPlayingContainerView initWithFrame:];

@end

@interface MRUNowPlayingController : NSObject <MRUEndpointControllerObserver, MRUTVRemoteControllerDelegate, MRUMetadataControllerObserver, MRUMediaSuggestionsControllerDelegate, MRUNowPlayingQueueHandoffCoordinatorDelegate> {
    /* instance variables */
    @"MRUMediaSuggestionsController" _mediaSuggestionsController;
    @"MRUEndpointController" _endpointController;
    @"MRUTVRemoteController" _tvRemoteController;
    @"MRUMetadataController" _metadataController;
    @"MRUNowPlayingQueueHandoffCoordinator" _queueHandoffCoordinator;
    @"MRUTransportControlItem" _quickControlItem;
    @"NSHashTable" _observers;
    @"MRUMRMetadataDataSource" _handoffDataSource;
    @"<MRUMetadataDataSource>" _metadataDataSource;
}

@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"MRUMRMetadataDataSource",&,N,V_handoffDataSource) handoffDataSource;
@property (T@"<MRUMetadataDataSource>",&,N,V_metadataDataSource) metadataDataSource;
@property (T@"MRUEndpointController",R,N,V_endpointController) endpointController;
@property (T@"MRUTVRemoteController",R,N,V_tvRemoteController) tvRemoteController;
@property (T@"MRUMetadataController",R,N,V_metadataController) metadataController;
@property (T@"MRUMediaSuggestionsController",R,N,V_mediaSuggestionsController) mediaSuggestionsController;
@property (T@"MRUNowPlayingQueueHandoffCoordinator",&,N,V_queueHandoffCoordinator) queueHandoffCoordinator;
@property (T@"NSString",R,N) identifier;
@property (T@"MRUTransportControlItem",R,N,V_quickControlItem) quickControlItem;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUNowPlayingController addObserver:];
-[MRUNowPlayingController initWithEndpointController:];
-[MRUNowPlayingController removeObserver:];
-[MRUNowPlayingController metadataController:didChangeNowPlayingInfo:];
-[MRUNowPlayingController endpointController];
-[MRUNowPlayingController setObservers:];
-[MRUNowPlayingController identifier];
-[MRUNowPlayingController metadataController];
-[MRUNowPlayingController endpointController:didChangeRoute:];
-[MRUNowPlayingController observers];
-[MRUNowPlayingController addSwiftObserver:];
-[MRUNowPlayingController endpointController:didChangeState:];
-[MRUNowPlayingController handoffDataSource];
-[MRUNowPlayingController imageForRoute:completion:];
-[MRUNowPlayingController mediaSuggestionsController];
-[MRUNowPlayingController mediaSuggestionsController:didChangeMediaSuggestions:];
-[MRUNowPlayingController metadataController:didChangeArtwork:];
-[MRUNowPlayingController metadataController:didChangeBundleID:];
-[MRUNowPlayingController metadataController:didChangeTimeControls:];
-[MRUNowPlayingController metadataController:didChangeTransportControls:];
-[MRUNowPlayingController metadataDataSource];
-[MRUNowPlayingController queueHandoffCoordinator];
-[MRUNowPlayingController queueHandoffCoordinator:didChangeResponse:];
-[MRUNowPlayingController queueHandoffCoordinator:didChangeState:];
-[MRUNowPlayingController quickControlItem];
-[MRUNowPlayingController removeSwiftObserver:];
-[MRUNowPlayingController routingDeviceImage:];
-[MRUNowPlayingController setHandoffDataSource:];
-[MRUNowPlayingController setMetadataDataSource:];
-[MRUNowPlayingController setQueueHandoffCoordinator:];
-[MRUNowPlayingController tvRemoteController];
-[MRUNowPlayingController tvRemoteController:didChangeShowTVRemote:];
-[MRUNowPlayingController updateAutomaticResponseLoading];
-[MRUNowPlayingController updateQuickTransportItem];

@end

@interface MRUNowPlayingHeaderView : UIView {
    /* instance variables */
    B _showTransportButton;
    B _showRoutingButton;
    B _showWaveform;
    @"MRUWaveformView" _waveformView;
    @"MRUNowPlayingLabelView" _labelView;
    @"MRUTransportButton" _routingButton;
    @"MRUTransportButton" _transportButton;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    q _textAlignment;
    d _textCenterOffsetY;
}

@property (T@"MRUWaveformView",&,N,V_waveformView) waveformView;
@property (T@"MRUNowPlayingLabelView",R,N,V_labelView) labelView;
@property (T@"MRUTransportButton",R,N,V_routingButton) routingButton;
@property (T@"MRUTransportButton",R,N,V_transportButton) transportButton;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (TB,N,V_showTransportButton) showTransportButton;
@property (TB,N,V_showRoutingButton) showRoutingButton;
@property (TB,N,V_showWaveform) showWaveform;
@property (Tq,N,V_textAlignment) textAlignment;
@property (Td,N,V_textCenterOffsetY) textCenterOffsetY;

/* instance methods */
-[MRUNowPlayingHeaderView routingButton];
-[MRUNowPlayingHeaderView setShowRoutingButton:];
-[MRUNowPlayingHeaderView textCenterOffsetY];
-[MRUNowPlayingHeaderView stylingProvider];
-[MRUNowPlayingHeaderView showRoutingButton];
-[MRUNowPlayingHeaderView labelView];
-[MRUNowPlayingHeaderView setLayout:];
-[MRUNowPlayingHeaderView setWaveformView:];
-[MRUNowPlayingHeaderView layout];
-[MRUNowPlayingHeaderView setTextAlignment:];
-[MRUNowPlayingHeaderView showTransportButton];
-[MRUNowPlayingHeaderView transportButton];
-[MRUNowPlayingHeaderView waveformView];
-[MRUNowPlayingHeaderView setStylingProvider:];
-[MRUNowPlayingHeaderView showWaveform];
-[MRUNowPlayingHeaderView sizeThatFits:];
-[MRUNowPlayingHeaderView updateVisibility];
-[MRUNowPlayingHeaderView layoutSubviews];
-[MRUNowPlayingHeaderView textAlignment];
-[MRUNowPlayingHeaderView setShowWaveform:];
-[MRUNowPlayingHeaderView setShowTransportButton:];
-[MRUNowPlayingHeaderView setTextCenterOffsetY:];
-[MRUNowPlayingHeaderView initWithFrame:];

@end

@interface MRUNowPlayingInfo : NSObject {
    /* instance variables */
    B _showPlaceholder;
    B _isPlaying;
    @"NSString" _identifier;
    @"NSString" _placeholder;
    @"NSString" _title;
    @"NSString" _artist;
    @"NSString" _album;
    @"NSString" _radio;
    @"NSString" _composer;
    @"NSString" _attribution;
}

@property (T@"NSString",&,N,V_title) title;
@property (T@"NSString",&,N,V_artist) artist;
@property (T@"NSString",&,N,V_album) album;
@property (T@"NSString",&,N,V_radio) radio;
@property (T@"NSString",&,N,V_composer) composer;
@property (T@"NSString",&,N,V_attribution) attribution;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_placeholder) placeholder;
@property (TB,R,N,V_showPlaceholder) showPlaceholder;
@property (TB,N,V_isPlaying) isPlaying;

/* instance methods */
-[MRUNowPlayingInfo setComposer:];
-[MRUNowPlayingInfo composer];
-[MRUNowPlayingInfo placeholder];
-[MRUNowPlayingInfo setTitle:];
-[MRUNowPlayingInfo showPlaceholder];
-[MRUNowPlayingInfo description];
-[MRUNowPlayingInfo setArtist:];
-[MRUNowPlayingInfo title];
-[MRUNowPlayingInfo artist];
-[MRUNowPlayingInfo setIsPlaying:];
-[MRUNowPlayingInfo attribution];
-[MRUNowPlayingInfo album];
-[MRUNowPlayingInfo setAlbum:];
-[MRUNowPlayingInfo setAttribution:];
-[MRUNowPlayingInfo isPlaying];
-[MRUNowPlayingInfo isEqual:];
-[MRUNowPlayingInfo identifier];
-[MRUNowPlayingInfo radio];
-[MRUNowPlayingInfo initWithMRResponse:placeholder:];
-[MRUNowPlayingInfo initWithIdentifier:title:artist:album:radio:composer:attribution:placeholder:showPlaceholder:isPlaying:];
-[MRUNowPlayingInfo initWithMPCResponse:placeholder:];
-[MRUNowPlayingInfo setRadio:];
-[MRUNowPlayingInfo stringForComponents:];
-[MRUNowPlayingInfo stringForComponents:separator:];

@end

@interface MRUNowPlayingLabelView : UIControl <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _showRoute;
    B _showSubtitle;
    B _showPlaceholder;
    B _marqueeEnabled;
    B _adjustsLabelsWhenHighlighted;
    @"MPAVRoute" _route;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"NSString" _placeholder;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _textAlignment;
    q _layout;
    d _marqueeContentGap;
    @"UIView" _contentView;
    @"MPRouteLabel" _routeLabel;
    @"MRUMarqueeLabel" _titleMarqueeView;
    @"MRUMarqueeLabel" _subtitleMarqueeView;
    @"MRUMarqueeLabel" _placeholderMarqueeView;
    @"UILabel" _heightSizingLabel;
    @"UIFont" _routeFont;
    @"UIFont" _titleFont;
    @"UIFont" _placeholderFont;
    @"UIFont" _subtitleFont;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _marqueeFadeEdgeInsets;
}

@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"MPRouteLabel",&,N,V_routeLabel) routeLabel;
@property (T@"MRUMarqueeLabel",&,N,V_titleMarqueeView) titleMarqueeView;
@property (T@"MRUMarqueeLabel",&,N,V_subtitleMarqueeView) subtitleMarqueeView;
@property (T@"MRUMarqueeLabel",&,N,V_placeholderMarqueeView) placeholderMarqueeView;
@property (T@"UILabel",&,N,V_heightSizingLabel) heightSizingLabel;
@property (T@"UIFont",&,N,V_routeFont) routeFont;
@property (T@"UIFont",&,N,V_titleFont) titleFont;
@property (T@"UIFont",&,N,V_placeholderFont) placeholderFont;
@property (T@"UIFont",&,N,V_subtitleFont) subtitleFont;
@property (T@"MPAVRoute",&,N,V_route) route;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"NSString",C,N,V_placeholder) placeholder;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_textAlignment) textAlignment;
@property (Tq,N,V_layout) layout;
@property (T{UIEdgeInsets=dddd},N,V_marqueeFadeEdgeInsets) marqueeFadeEdgeInsets;
@property (Td,N,V_marqueeContentGap) marqueeContentGap;
@property (TB,N,V_showRoute) showRoute;
@property (TB,N,V_showSubtitle) showSubtitle;
@property (TB,N,V_showPlaceholder) showPlaceholder;
@property (TB,N,GisMarqueeEnabled,V_marqueeEnabled) marqueeEnabled;
@property (TB,N,V_adjustsLabelsWhenHighlighted) adjustsLabelsWhenHighlighted;
@property (Td,R,N) estimatedHeight;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUNowPlayingLabelView setShowSubtitle:];
-[MRUNowPlayingLabelView setShowPlaceholder:];
-[MRUNowPlayingLabelView titleFont];
-[MRUNowPlayingLabelView setSubtitleFont:];
-[MRUNowPlayingLabelView placeholder];
-[MRUNowPlayingLabelView setTitle:];
-[MRUNowPlayingLabelView updateFonts];
-[MRUNowPlayingLabelView acuis_wantsPriorityOverTargetOfGestureRecognizer:];
-[MRUNowPlayingLabelView placeholderFont];
-[MRUNowPlayingLabelView intrinsicHeightForTextInLabel:];
-[MRUNowPlayingLabelView marqueeContentGap];
-[MRUNowPlayingLabelView route];
-[MRUNowPlayingLabelView showSubtitle];
-[MRUNowPlayingLabelView setMarqueeEnabled:];
-[MRUNowPlayingLabelView showPlaceholder];
-[MRUNowPlayingLabelView stylingProvider];
-[MRUNowPlayingLabelView showRoute];
-[MRUNowPlayingLabelView setTitleFont:];
-[MRUNowPlayingLabelView updatePlaceholderTextAlignment];
-[MRUNowPlayingLabelView subtitleFont];
-[MRUNowPlayingLabelView isMarqueeEnabled];
-[MRUNowPlayingLabelView setLayout:];
-[MRUNowPlayingLabelView title];
-[MRUNowPlayingLabelView setAdjustsLabelsWhenHighlighted:];
-[MRUNowPlayingLabelView setSubtitleMarqueeView:];
-[MRUNowPlayingLabelView didMoveToWindow];
-[MRUNowPlayingLabelView setSubtitle:];
-[MRUNowPlayingLabelView updateVisualStyling];
-[MRUNowPlayingLabelView layout];
-[MRUNowPlayingLabelView setTextAlignment:];
-[MRUNowPlayingLabelView setHighlighted:];
-[MRUNowPlayingLabelView visualStylingProviderDidChange:];
-[MRUNowPlayingLabelView heightSizingLabel];
-[MRUNowPlayingLabelView subtitle];
-[MRUNowPlayingLabelView setHeightSizingLabel:];
-[MRUNowPlayingLabelView setShowRoute:];
-[MRUNowPlayingLabelView updateContentSizeCategory];
-[MRUNowPlayingLabelView setStylingProvider:];
-[MRUNowPlayingLabelView heightForTextInLabel:];
-[MRUNowPlayingLabelView setRoute:];
-[MRUNowPlayingLabelView contentView];
-[MRUNowPlayingLabelView estimatedHeight];
-[MRUNowPlayingLabelView sizeThatFits:];
-[MRUNowPlayingLabelView placeholderMarqueeView];
-[MRUNowPlayingLabelView setMarqueeFadeEdgeInsets:];
-[MRUNowPlayingLabelView updateVisibility];
-[MRUNowPlayingLabelView setPlaceholder:];
-[MRUNowPlayingLabelView sizeForTextInLabel:availableSize:];
-[MRUNowPlayingLabelView viewForFirstBaselineLayout];
-[MRUNowPlayingLabelView setPlaceholderFont:];
-[MRUNowPlayingLabelView setContentView:];
-[MRUNowPlayingLabelView adjustsLabelsWhenHighlighted];
-[MRUNowPlayingLabelView isLabelOversized:];
-[MRUNowPlayingLabelView marqueeFadeEdgeInsets];
-[MRUNowPlayingLabelView setMarqueeContentGap:];
-[MRUNowPlayingLabelView routeFont];
-[MRUNowPlayingLabelView setPlaceholderMarqueeView:];
-[MRUNowPlayingLabelView setRouteFont:];
-[MRUNowPlayingLabelView setTitleMarqueeView:];
-[MRUNowPlayingLabelView intrinsicContentSize];
-[MRUNowPlayingLabelView layoutSubviews];
-[MRUNowPlayingLabelView textAlignment];
-[MRUNowPlayingLabelView initWithFrame:];
-[MRUNowPlayingLabelView routeLabel];
-[MRUNowPlayingLabelView setRouteLabel:];
-[MRUNowPlayingLabelView subtitleMarqueeView];
-[MRUNowPlayingLabelView updateMarquee];
-[MRUNowPlayingLabelView titleMarqueeView];

@end

@interface MRUNowPlayingQueueHandoffCoordinator : NSObject {
    /* instance variables */
    B _hideArtwork;
    q _state;
    @"MRNowPlayingPlayerResponse" _response;
    @"<MRUNowPlayingQueueHandoffCoordinatorDelegate>" _delegate;
    {CGSize="width"d"height"d} _artworkSize;
}

@property (T@"<MRUNowPlayingQueueHandoffCoordinatorDelegate>",W,N,V_delegate) delegate;
@property (Tq,N,V_state) state;
@property (T@"MRNowPlayingPlayerResponse",&,N,V_response) response;
@property (TB,N,V_hideArtwork) hideArtwork;
@property (T{CGSize=dd},N,V_artworkSize) artworkSize;

/* instance methods */
-[MRUNowPlayingQueueHandoffCoordinator description];
-[MRUNowPlayingQueueHandoffCoordinator state];
-[MRUNowPlayingQueueHandoffCoordinator setDelegate:];
-[MRUNowPlayingQueueHandoffCoordinator endTransition];
-[MRUNowPlayingQueueHandoffCoordinator delegate];
-[MRUNowPlayingQueueHandoffCoordinator setResponse:];
-[MRUNowPlayingQueueHandoffCoordinator setState:];
-[MRUNowPlayingQueueHandoffCoordinator response];
-[MRUNowPlayingQueueHandoffCoordinator beginTransition];
-[MRUNowPlayingQueueHandoffCoordinator artworkSize];
-[MRUNowPlayingQueueHandoffCoordinator setArtworkSize:];
-[MRUNowPlayingQueueHandoffCoordinator completeHandoff];
-[MRUNowPlayingQueueHandoffCoordinator setupTransition];
-[MRUNowPlayingQueueHandoffCoordinator setHideArtwork:];
-[MRUNowPlayingQueueHandoffCoordinator hideArtwork];
-[MRUNowPlayingQueueHandoffCoordinator stateDescription:];

@end

@interface MRUNowPlayingTimeControlsView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _onScreen;
    B _dimmed;
    B _leftAlignLive;
    B _debugPreviousDisplayLinkPaused;
    @"MRUTimeControls" _timeControls;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    d _sliderHeight;
    d _sliderExpansionFactor;
    @"MRUSlider" _slider;
    @"UILabel" _elapsedTimeLabel;
    @"UILabel" _remainingTimeLabel;
    @"UILabel" _liveLabel;
    @"UIView" _liveBackground;
    @"CAGradientLayer" _liveBackgroundMask;
    @"CADisplayLink" _displayLink;
    @"AVTimeFormatter" _elapsedTimeFormatter;
    @"AVTimeFormatter" _remainingTimeFormatter;
    @"NSRegularExpression" _regexNumberDecimalDigit;
    @"MSVTimer" _updateElapsedTimeThrottleTimer;
}

@property (T@"MRUSlider",&,N,V_slider) slider;
@property (T@"UILabel",&,N,V_elapsedTimeLabel) elapsedTimeLabel;
@property (T@"UILabel",&,N,V_remainingTimeLabel) remainingTimeLabel;
@property (T@"UILabel",&,N,V_liveLabel) liveLabel;
@property (T@"UIView",&,N,V_liveBackground) liveBackground;
@property (T@"CAGradientLayer",&,N,V_liveBackgroundMask) liveBackgroundMask;
@property (T@"CADisplayLink",&,N,V_displayLink) displayLink;
@property (T@"AVTimeFormatter",&,N,V_elapsedTimeFormatter) elapsedTimeFormatter;
@property (T@"AVTimeFormatter",&,N,V_remainingTimeFormatter) remainingTimeFormatter;
@property (T@"NSRegularExpression",&,N,V_regexNumberDecimalDigit) regexNumberDecimalDigit;
@property (TB,N,V_debugPreviousDisplayLinkPaused) debugPreviousDisplayLinkPaused;
@property (T@"MSVTimer",&,N,V_updateElapsedTimeThrottleTimer) updateElapsedTimeThrottleTimer;
@property (T@"MRUTimeControls",&,N,V_timeControls) timeControls;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TB,N,V_leftAlignLive) leftAlignLive;
@property (Td,N,V_sliderHeight) sliderHeight;
@property (Td,N,V_sliderExpansionFactor) sliderExpansionFactor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUNowPlayingTimeControlsView hitRect];
-[MRUNowPlayingTimeControlsView layoutTimeLabels];
-[MRUNowPlayingTimeControlsView acuis_wantsPriorityOverTargetOfGestureRecognizer:];
-[MRUNowPlayingTimeControlsView setElapsedTimeLabel:];
-[MRUNowPlayingTimeControlsView setLiveBackgroundMask:];
-[MRUNowPlayingTimeControlsView setRemainingTimeLabel:];
-[MRUNowPlayingTimeControlsView sliderTouchCancel:];
-[MRUNowPlayingTimeControlsView stylingProvider];
-[MRUNowPlayingTimeControlsView updateDisplayLinkPaused];
-[MRUNowPlayingTimeControlsView setSlider:];
-[MRUNowPlayingTimeControlsView slider];
-[MRUNowPlayingTimeControlsView setOnScreen:];
-[MRUNowPlayingTimeControlsView setLayout:];
-[MRUNowPlayingTimeControlsView setDisplayLink:];
-[MRUNowPlayingTimeControlsView accessibilityTotalDuration];
-[MRUNowPlayingTimeControlsView liveLabel];
-[MRUNowPlayingTimeControlsView setDimmed:];
-[MRUNowPlayingTimeControlsView sliderExpansionFactor];
-[MRUNowPlayingTimeControlsView pointInside:withEvent:];
-[MRUNowPlayingTimeControlsView updateDisplayLink];
-[MRUNowPlayingTimeControlsView displayLink];
-[MRUNowPlayingTimeControlsView updateElapsedTimeForDate:];
-[MRUNowPlayingTimeControlsView updateVisualStyling];
-[MRUNowPlayingTimeControlsView liveBackgroundMask];
-[MRUNowPlayingTimeControlsView layout];
-[MRUNowPlayingTimeControlsView remainingTimeLabel];
-[MRUNowPlayingTimeControlsView setDebugPreviousDisplayLinkPaused:];
-[MRUNowPlayingTimeControlsView visualStylingProviderDidChange:];
-[MRUNowPlayingTimeControlsView setTimeControls:forPresentationInterval:];
-[MRUNowPlayingTimeControlsView timeControls];
-[MRUNowPlayingTimeControlsView updateContentSizeCategory];
-[MRUNowPlayingTimeControlsView updateElapsedTimeOnDisplayLinkTick:];
-[MRUNowPlayingTimeControlsView updateElapsedTimeThrottleTimer];
-[MRUNowPlayingTimeControlsView isOnScreen];
-[MRUNowPlayingTimeControlsView setStylingProvider:];
-[MRUNowPlayingTimeControlsView labelStyle];
-[MRUNowPlayingTimeControlsView setLiveLabel:];
-[MRUNowPlayingTimeControlsView setRemainingTimeFormatter:];
-[MRUNowPlayingTimeControlsView regexNumberDecimalDigit];
-[MRUNowPlayingTimeControlsView setSliderExpansionFactor:];
-[MRUNowPlayingTimeControlsView sliderTouchDown:];
-[MRUNowPlayingTimeControlsView accessibilityElapsedDuration];
-[MRUNowPlayingTimeControlsView updateBackgroundMask];
-[MRUNowPlayingTimeControlsView isDimmed];
-[MRUNowPlayingTimeControlsView setElapsedTimeFormatter:];
-[MRUNowPlayingTimeControlsView setLiveBackground:];
-[MRUNowPlayingTimeControlsView sizeThatFits:];
-[MRUNowPlayingTimeControlsView updateVisibility];
-[MRUNowPlayingTimeControlsView updateElapsedTime];
-[MRUNowPlayingTimeControlsView updateElapsedTimeWithThrottle];
-[MRUNowPlayingTimeControlsView viewForLastBaselineLayout];
-[MRUNowPlayingTimeControlsView setLeftAlignLive:];
-[MRUNowPlayingTimeControlsView setRegexNumberDecimalDigit:];
-[MRUNowPlayingTimeControlsView setUpdateElapsedTimeThrottleTimer:];
-[MRUNowPlayingTimeControlsView sliderHeight];
-[MRUNowPlayingTimeControlsView debugPreviousDisplayLinkPaused];
-[MRUNowPlayingTimeControlsView sliderValueChanged:];
-[MRUNowPlayingTimeControlsView intrinsicContentSize];
-[MRUNowPlayingTimeControlsView setTimeControls:];
-[MRUNowPlayingTimeControlsView layoutSubviews];
-[MRUNowPlayingTimeControlsView timeLabelsAlpha];
-[MRUNowPlayingTimeControlsView updateElapsedTimeWithElapsedTime:];
-[MRUNowPlayingTimeControlsView elapsedTimeLabel];
-[MRUNowPlayingTimeControlsView layoutSubviewsLive];
-[MRUNowPlayingTimeControlsView liveBackground];
-[MRUNowPlayingTimeControlsView remainingTimeFormatter];
-[MRUNowPlayingTimeControlsView initWithFrame:];
-[MRUNowPlayingTimeControlsView setSliderHeight:];
-[MRUNowPlayingTimeControlsView leftAlignLive];
-[MRUNowPlayingTimeControlsView elapsedTimeFormatter];

@end

@interface MRUNowPlayingTransportControlsView : UIView {
    /* instance variables */
    B _showTVRemoteButton;
    B _showRoutingButton;
    B _dimmed;
    @"<MRUNowPlayingTransportControlsViewDelegate>" _delegate;
    @"MRUTransportControls" _transportControls;
    @"MRUTransportButton" _routingButton;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    @"MRUTransportButton" _leadingButton;
    @"MRUTransportButton" _leftButton;
    @"MRUTransportButton" _centerButton;
    @"MRUTransportButton" _rightButton;
}

@property (T@"MRUTransportButton",&,N,V_leadingButton) leadingButton;
@property (T@"MRUTransportButton",&,N,V_leftButton) leftButton;
@property (T@"MRUTransportButton",&,N,V_centerButton) centerButton;
@property (T@"MRUTransportButton",&,N,V_rightButton) rightButton;
@property (T@"<MRUNowPlayingTransportControlsViewDelegate>",W,N,V_delegate) delegate;
@property (T@"MRUTransportControls",&,N,V_transportControls) transportControls;
@property (T@"MRUTransportButton",R,N,V_routingButton) routingButton;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (TB,N,V_showTVRemoteButton) showTVRemoteButton;
@property (TB,N,V_showRoutingButton) showRoutingButton;
@property (TB,N,GisDimmed,V_dimmed) dimmed;

/* instance methods */
-[MRUNowPlayingTransportControlsView setCenterButton:];
-[MRUNowPlayingTransportControlsView setLeftButton:];
-[MRUNowPlayingTransportControlsView leadingButton];
-[MRUNowPlayingTransportControlsView routingButton];
-[MRUNowPlayingTransportControlsView setShowRoutingButton:];
-[MRUNowPlayingTransportControlsView centerButton];
-[MRUNowPlayingTransportControlsView didSelectRoutingButton:];
-[MRUNowPlayingTransportControlsView stylingProvider];
-[MRUNowPlayingTransportControlsView showRoutingButton];
-[MRUNowPlayingTransportControlsView setShowTVRemoteButton:];
-[MRUNowPlayingTransportControlsView setLayout:];
-[MRUNowPlayingTransportControlsView setRightButton:];
-[MRUNowPlayingTransportControlsView updateImageConfiguration];
-[MRUNowPlayingTransportControlsView setDimmed:];
-[MRUNowPlayingTransportControlsView setDelegate:];
-[MRUNowPlayingTransportControlsView transportControls];
-[MRUNowPlayingTransportControlsView layout];
-[MRUNowPlayingTransportControlsView delegate];
-[MRUNowPlayingTransportControlsView leftButton];
-[MRUNowPlayingTransportControlsView setStylingProvider:];
-[MRUNowPlayingTransportControlsView isDimmed];
-[MRUNowPlayingTransportControlsView configureLeadingButton];
-[MRUNowPlayingTransportControlsView showTVRemoteButton];
-[MRUNowPlayingTransportControlsView sizeThatFits:];
-[MRUNowPlayingTransportControlsView rightButton];
-[MRUNowPlayingTransportControlsView updateVisibility];
-[MRUNowPlayingTransportControlsView setLeadingButton:];
-[MRUNowPlayingTransportControlsView setTransportControls:];
-[MRUNowPlayingTransportControlsView layoutSubviews];
-[MRUNowPlayingTransportControlsView gestureRecognizerShouldBegin:];
-[MRUNowPlayingTransportControlsView initWithFrame:];

@end

@interface MRUNowPlayingView : UIView <UIPointerInteractionDelegate> {
    /* instance variables */
    B _onScreen;
    B _dimmed;
    B _showArtworkView;
    B _showTimeControlsView;
    B _showTransportControlsView;
    B _showVolumeControlsView;
    B _showSuggestionsView;
    B _supportsHorizontalLayout;
    B _useArtworkOverrideSize;
    @"MRUArtworkView" _artworkView;
    @"MRUNowPlayingHeaderView" _headerView;
    @"MRUNowPlayingTimeControlsView" _timeControlsView;
    @"MRUNowPlayingTransportControlsView" _transportControlsView;
    @"MRUNowPlayingVolumeControlsView" _volumeControlsView;
    @"UIView" _suggestionsView;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    q _context;
    @"MRUNowPlayingContainerView" _containerView;
    {CGSize="width"d"height"d} _artworkOverrideSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"MRUNowPlayingContainerView",&,N,V_containerView) containerView;
@property (T@"MRUArtworkView",R,N,V_artworkView) artworkView;
@property (T@"MRUNowPlayingHeaderView",R,N,V_headerView) headerView;
@property (T@"MRUNowPlayingTimeControlsView",R,N,V_timeControlsView) timeControlsView;
@property (T@"MRUNowPlayingTransportControlsView",R,N,V_transportControlsView) transportControlsView;
@property (T@"MRUNowPlayingVolumeControlsView",R,N,V_volumeControlsView) volumeControlsView;
@property (T@"UIView",&,N) contentView;
@property (T@"UIView",&,N,V_suggestionsView) suggestionsView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (Tq,N,V_context) context;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TB,N,V_showArtworkView) showArtworkView;
@property (TB,N,V_showTimeControlsView) showTimeControlsView;
@property (TB,N,V_showTransportControlsView) showTransportControlsView;
@property (TB,N,V_showVolumeControlsView) showVolumeControlsView;
@property (TB,N,V_showSuggestionsView) showSuggestionsView;
@property (TB,N,V_supportsHorizontalLayout) supportsHorizontalLayout;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TB,N,V_useArtworkOverrideSize) useArtworkOverrideSize;
@property (T{CGSize=dd},N,V_artworkOverrideSize) artworkOverrideSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUNowPlayingView artworkView];
-[MRUNowPlayingView showSuggestionsView];
-[MRUNowPlayingView showArtworkView];
-[MRUNowPlayingView context];
-[MRUNowPlayingView stylingProvider];
-[MRUNowPlayingView setOnScreen:];
-[MRUNowPlayingView setLayout:];
-[MRUNowPlayingView setContainerView:];
-[MRUNowPlayingView setDimmed:];
-[MRUNowPlayingView setContentEdgeInsets:];
-[MRUNowPlayingView supportsHorizontalLayout];
-[MRUNowPlayingView setShowArtworkView:];
-[MRUNowPlayingView setShowTransportControlsView:];
-[MRUNowPlayingView updateArtworkStyle];
-[MRUNowPlayingView layoutSubviewsVertical];
-[MRUNowPlayingView contentEdgeInsets];
-[MRUNowPlayingView layout];
-[MRUNowPlayingView setShowVolumeControlsView:];
-[MRUNowPlayingView showVolumeControlsView];
-[MRUNowPlayingView isOnScreen];
-[MRUNowPlayingView containerView];
-[MRUNowPlayingView setStylingProvider:];
-[MRUNowPlayingView layoutSubviewsHorizontal];
-[MRUNowPlayingView layoutSubviewsSmall];
-[MRUNowPlayingView isDimmed];
-[MRUNowPlayingView pointerInteraction:styleForRegion:];
-[MRUNowPlayingView setSupportsHorizontalLayout:];
-[MRUNowPlayingView setShowTimeControlsView:];
-[MRUNowPlayingView contentView];
-[MRUNowPlayingView sizeThatFits:];
-[MRUNowPlayingView updateVisibility];
-[MRUNowPlayingView showTimeControlsView];
-[MRUNowPlayingView setContext:];
-[MRUNowPlayingView headerView];
-[MRUNowPlayingView setContentView:];
-[MRUNowPlayingView artworkOverrideSize];
-[MRUNowPlayingView pointerInteraction:regionForRequest:defaultRegion:];
-[MRUNowPlayingView updateOnScreen];
-[MRUNowPlayingView updateTextAlignment];
-[MRUNowPlayingView setSuggestionsView:];
-[MRUNowPlayingView layoutSubviews];
-[MRUNowPlayingView volumeControlsView];
-[MRUNowPlayingView showTransportControlsView];
-[MRUNowPlayingView setShowSuggestionsView:];
-[MRUNowPlayingView setUseArtworkOverrideSize:];
-[MRUNowPlayingView setArtworkOverrideSize:];
-[MRUNowPlayingView useArtworkOverrideSize];
-[MRUNowPlayingView transportControlsView];
-[MRUNowPlayingView initWithFrame:];
-[MRUNowPlayingView suggestionsView];
-[MRUNowPlayingView timeControlsView];
-[MRUNowPlayingView suggestionsFrame];

@end

@interface MRUNowPlayingViewController : UIViewController <MRUNowPlayingControllerObserver, MRUMediaSuggestionsViewControllerDelegate, MRURoutingViewControllerDelegate, MRUNowPlayingTransportControlsViewDelegate, MRUCallMonitorObserver, _MCStateDumpPropertyListTransformable, MRUArtworkViewObserver, MRUNowPlayingVolumeControlsViewDelegate> {
    /* instance variables */
    B _supportsHorizontalLayout;
    B _showArtworkView;
    B _onScreen;
    B _dimmed;
    B _playing;
    B _pendingTimelineInvalidation;
    B _hasPendingTraitCollectionUpdates;
    @"MRUNowPlayingController" _controller;
    @"<MRUNowPlayingViewControllerDelegate>" _delegate;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    q _context;
    @? _coordinatedDismissalBlock;
    @"MRUMediaSuggestionsViewController" _suggestionsViewController;
    @"MRUVolumeGroupCoordinator" _volumeGroupCoordinator;
    @"<BSInvalidatable>" _hardwareVolumeControlAssertion;
    @"MPMediaControls" _mediaControls;
    Q _stateHandle;
    @"MRUVisualStylingProvider" _pendingVisualStylingProvider;
    @"NSNumber" _pendingDimmed;
    q _routeControlsPresentation;
    @"MRURoutingViewController" _routingViewController;
    @"<MPAVOutputDevicePlaybackDataSource>" _playbackDataSource;
    @? _configureRoutingButton;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"MRUNowPlayingView",&,D,N) view;
@property (T@"MRUNowPlayingView",&,D,N) viewIfLoaded;
@property (T@"MRUMediaSuggestionsViewController",&,N,V_suggestionsViewController) suggestionsViewController;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TB,N,GisPlaying,V_playing) playing;
@property (T@"MRUVolumeGroupCoordinator",&,N,V_volumeGroupCoordinator) volumeGroupCoordinator;
@property (T@"<BSInvalidatable>",&,N,V_hardwareVolumeControlAssertion) hardwareVolumeControlAssertion;
@property (T@"MPMediaControls",&,N,V_mediaControls) mediaControls;
@property (TQ,N,V_stateHandle) stateHandle;
@property (TB,N,V_pendingTimelineInvalidation) pendingTimelineInvalidation;
@property (T@"MRUVisualStylingProvider",&,N,V_pendingVisualStylingProvider) pendingVisualStylingProvider;
@property (T@"NSNumber",&,N,V_pendingDimmed) pendingDimmed;
@property (TB,N,V_hasPendingTraitCollectionUpdates) hasPendingTraitCollectionUpdates;
@property (Tq,R,N,V_routeControlsPresentation) routeControlsPresentation;
@property (T@"MRURoutingViewController",R,N,V_routingViewController) routingViewController;
@property (T@"<MPAVOutputDevicePlaybackDataSource>",W,N,V_playbackDataSource) playbackDataSource;
@property (T@"NSArray",R,N) restrictedRects;
@property (T@?,C,N,V_configureRoutingButton) configureRoutingButton;
@property (TB,R,N) shouldShowMediaSuggestions;
@property (TB,R,N) isShowingMediaSuggestions;
@property (T@"MRUNowPlayingController",&,N,V_controller) controller;
@property (T@"<MRUNowPlayingViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"MRUArtworkView",R,N) artworkView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (Tq,N,V_context) context;
@property (TB,N,V_supportsHorizontalLayout) supportsHorizontalLayout;
@property (TB,N,V_showArtworkView) showArtworkView;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (T@?,C,N,V_coordinatedDismissalBlock) coordinatedDismissalBlock;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUNowPlayingViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUNowPlayingViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRUNowPlayingViewController initWithRouteUID:];
-[MRUNowPlayingViewController launchNowPlayingApp];
-[MRUNowPlayingViewController controller];
-[MRUNowPlayingViewController setStateHandle:];
-[MRUNowPlayingViewController setController:];
-[MRUNowPlayingViewController playbackDataSource];
-[MRUNowPlayingViewController artworkView];
-[MRUNowPlayingViewController updateDimmed];
-[MRUNowPlayingViewController _timelinesForDateInterval:];
-[MRUNowPlayingViewController stateHandle];
-[MRUNowPlayingViewController setPlaybackDataSource:];
-[MRUNowPlayingViewController pendingTimelineInvalidation];
-[MRUNowPlayingViewController volumeGroupCoordinator];
-[MRUNowPlayingViewController callMonitorDidUpdateOnCall:isOnCall:];
-[MRUNowPlayingViewController mediaControls];
-[MRUNowPlayingViewController showArtworkView];
-[MRUNowPlayingViewController mediaSuggestionsViewController:didSelectSuggestion:completion:];
-[MRUNowPlayingViewController _stateDumpObject];
-[MRUNowPlayingViewController _updateWithFrameSpecifier:];
-[MRUNowPlayingViewController context];
-[MRUNowPlayingViewController trackStartedShowingMediaSuggestions];
-[MRUNowPlayingViewController nowPlayingController:mediaSuggestionsController:didChangeMediaSuggestions:];
-[MRUNowPlayingViewController invalidateAllTimelinesForReason:];
-[MRUNowPlayingViewController didSelectRoutingButton:];
-[MRUNowPlayingViewController updateLayout];
-[MRUNowPlayingViewController stylingProvider];
-[MRUNowPlayingViewController nowPlayingController:tvRemoteController:didChangeShowTVRemote:];
-[MRUNowPlayingViewController viewDidLoad];
-[MRUNowPlayingViewController setVolumeGroupCoordinator:];
-[MRUNowPlayingViewController description];
-[MRUNowPlayingViewController setOnScreen:];
-[MRUNowPlayingViewController initiateQueueHandoffTansitionWithCoordinator:];
-[MRUNowPlayingViewController setLayout:];
-[MRUNowPlayingViewController configureRoutingButton];
-[MRUNowPlayingViewController updateSuggestionContext];
-[MRUNowPlayingViewController viewDidAppear:];
-[MRUNowPlayingViewController setDimmed:];
-[MRUNowPlayingViewController updateNowPlayingInfo];
-[MRUNowPlayingViewController setContentEdgeInsets:];
-[MRUNowPlayingViewController setDelegate:];
-[MRUNowPlayingViewController supportsHorizontalLayout];
-[MRUNowPlayingViewController hardwareVolumeControlAssertion];
-[MRUNowPlayingViewController updateTransportControls];
-[MRUNowPlayingViewController setCoordinatedDismissalBlock:];
-[MRUNowPlayingViewController setShowArtworkView:];
-[MRUNowPlayingViewController suggestionsViewController];
-[MRUNowPlayingViewController updateArtwork];
-[MRUNowPlayingViewController volumeControlsView:volumeValueDidChange:];
-[MRUNowPlayingViewController updateRoutingDiscoveryMode];
-[MRUNowPlayingViewController contentEdgeInsets];
-[MRUNowPlayingViewController layout];
-[MRUNowPlayingViewController delegate];
-[MRUNowPlayingViewController viewWillAppear:];
-[MRUNowPlayingViewController nowPlayingController:metadataController:didChangeTransportControls:];
-[MRUNowPlayingViewController transportControlsView:didSelectRoutingButton:];
-[MRUNowPlayingViewController setPendingTimelineInvalidation:];
-[MRUNowPlayingViewController contextString];
-[MRUNowPlayingViewController didSelectLabelView:];
-[MRUNowPlayingViewController destination];
-[MRUNowPlayingViewController setHasPendingTraitCollectionUpdates:];
-[MRUNowPlayingViewController isOnScreen];
-[MRUNowPlayingViewController updateSuggestions];
-[MRUNowPlayingViewController setConfigureRoutingButton:];
-[MRUNowPlayingViewController viewWillDisappear:];
-[MRUNowPlayingViewController setStylingProvider:];
-[MRUNowPlayingViewController isShowingMediaSuggestions];
-[MRUNowPlayingViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRUNowPlayingViewController initWithController:routeControlsPresentation:];
-[MRUNowPlayingViewController nowPlayingController:metadataController:didChangeTimeControls:];
-[MRUNowPlayingViewController isDimmed];
-[MRUNowPlayingViewController updateTimeControls];
-[MRUNowPlayingViewController pendingDimmed];
-[MRUNowPlayingViewController setSupportsHorizontalLayout:];
-[MRUNowPlayingViewController trackSuggestionSelected:atIndex:error:];
-[MRUNowPlayingViewController schedulePendingTraitCollectionUpdates];
-[MRUNowPlayingViewController setSuggestionsViewController:];
-[MRUNowPlayingViewController routingViewController];
-[MRUNowPlayingViewController nowPlayingController:metadataController:didChangeBundleID:];
-[MRUNowPlayingViewController hasPendingTraitCollectionUpdates];
-[MRUNowPlayingViewController updateContentAnimated:completion:];
-[MRUNowPlayingViewController coordinatedDismissalBlock];
-[MRUNowPlayingViewController updateRouteLabel];
-[MRUNowPlayingViewController updateVisibility];
-[MRUNowPlayingViewController viewDidDisappear:];
-[MRUNowPlayingViewController setHardwareVolumeControlAssertion:];
-[MRUNowPlayingViewController isPlaying];
-[MRUNowPlayingViewController didSelectQuickControl:];
-[MRUNowPlayingViewController setContext:];
-[MRUNowPlayingViewController routingViewController:didSelectRoutingViewItem:];
-[MRUNowPlayingViewController updateRoutingButtonAnimated:];
-[MRUNowPlayingViewController updateTimeControlsForPresentationInterval:];
-[MRUNowPlayingViewController didSelectArtworkView:];
-[MRUNowPlayingViewController setPendingDimmed:];
-[MRUNowPlayingViewController initWithRouteUID:client:player:];
-[MRUNowPlayingViewController showRouteLabel];
-[MRUNowPlayingViewController _canShowWhileLocked];
-[MRUNowPlayingViewController _setStylingProvider:];
-[MRUNowPlayingViewController backlightSceneEnvironment];
-[MRUNowPlayingViewController updateRoutingButton];
-[MRUNowPlayingViewController nowPlayingController:queueHandoffCoordinator:didChangeState:];
-[MRUNowPlayingViewController shouldAutomaticallyForwardAppearanceMethods];
-[MRUNowPlayingViewController setPlaying:];
-[MRUNowPlayingViewController shouldShowMediaSuggestions];
-[MRUNowPlayingViewController loadView];
-[MRUNowPlayingViewController createSuggestionsViewController];
-[MRUNowPlayingViewController traitCollectionDidChange:];
-[MRUNowPlayingViewController updateRoutingContentEdgeInsets];
-[MRUNowPlayingViewController createRoutingViewController];
-[MRUNowPlayingViewController setRoutingViewController:];
-[MRUNowPlayingViewController setMediaControls:];
-[MRUNowPlayingViewController nowPlayingController:didChangeQuickControlItem:];
-[MRUNowPlayingViewController setPendingVisualStylingProvider:];
-[MRUNowPlayingViewController trackSuggestionsDisplayed:];
-[MRUNowPlayingViewController nowPlayingController:endpointController:didChangeRoute:];
-[MRUNowPlayingViewController dealloc];
-[MRUNowPlayingViewController restrictedRects];
-[MRUNowPlayingViewController artworkView:didChangeArtworkImage:];
-[MRUNowPlayingViewController routeControlsPresentation];
-[MRUNowPlayingViewController transportControlsView:didSelectTVRemoteButton:];
-[MRUNowPlayingViewController pendingVisualStylingProvider];
-[MRUNowPlayingViewController routingViewControllerDidUpdateItems:];
-[MRUNowPlayingViewController presentRoutingControlsFromSourceView:];
-[MRUNowPlayingViewController updateQuickControl];
-[MRUNowPlayingViewController updateVolumeControls];

@end

@interface MRUNowPlayingVolumeControlsView : UIView <MRUVolumeControllerDelegate, MPVolumeDisplaying, MRUStepperDelegate, MRUVisualStylingProviderObserver, MRUGroupSliderDelegate> {
    /* instance variables */
    B _onScreen;
    B _dimmed;
    B _ignoreAnimationForVolumeEvents;
    @"<MRUNowPlayingVolumeControlsViewDelegate>" _delegate;
    @"MRUVolumeController" _volumeController;
    @"MRUVolumeGroupCoordinator" _volumeGroupCoordinator;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _layout;
    @"MRUGroupSlider" _slider;
    @"MRUStepper" _stepper;
}

@property (T@"MRUGroupSlider",&,N,V_slider) slider;
@property (T@"MRUStepper",&,N,V_stepper) stepper;
@property (TB,N,V_ignoreAnimationForVolumeEvents) ignoreAnimationForVolumeEvents;
@property (T@"<MRUNowPlayingVolumeControlsViewDelegate>",W,N,V_delegate) delegate;
@property (T@"MRUVolumeController",&,N,V_volumeController) volumeController;
@property (T@"<MPVolumeControllerDataSource>",&,N) dataSource;
@property (T@"MRUVolumeGroupCoordinator",&,N,V_volumeGroupCoordinator) volumeGroupCoordinator;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_layout) layout;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"UIWindowScene",?,R,N) windowSceneForVolumeDisplay;
@property (TB,?,R,N,GisOnScreenForVolumeDisplay) onScreenForVolumeDisplay;
@property (T@"NSString",?,R,N) volumeAudioCategory;

/* instance methods */
-[MRUNowPlayingVolumeControlsView volumeController:volumeValueDidChange:];
-[MRUNowPlayingVolumeControlsView volumeGroupCoordinator];
-[MRUNowPlayingVolumeControlsView stepper];
-[MRUNowPlayingVolumeControlsView stepperDecrementHoldEnded:];
-[MRUNowPlayingVolumeControlsView sliderShouldAllowLongPress:];
-[MRUNowPlayingVolumeControlsView setStepper:];
-[MRUNowPlayingVolumeControlsView setDataSource:];
-[MRUNowPlayingVolumeControlsView stylingProvider];
-[MRUNowPlayingVolumeControlsView setSlider:];
-[MRUNowPlayingVolumeControlsView slider];
-[MRUNowPlayingVolumeControlsView setVolumeGroupCoordinator:];
-[MRUNowPlayingVolumeControlsView setOnScreen:];
-[MRUNowPlayingVolumeControlsView setLayout:];
-[MRUNowPlayingVolumeControlsView setDimmed:];
-[MRUNowPlayingVolumeControlsView setDelegate:];
-[MRUNowPlayingVolumeControlsView setIgnoreAnimationForVolumeEvents:];
-[MRUNowPlayingVolumeControlsView sliderLongPressActionDidFinish:];
-[MRUNowPlayingVolumeControlsView volumeController:volumeControlAvailableDidChange:];
-[MRUNowPlayingVolumeControlsView volumeController];
-[MRUNowPlayingVolumeControlsView updateVolumeAnimated:];
-[MRUNowPlayingVolumeControlsView updateVisualStyling];
-[MRUNowPlayingVolumeControlsView layout];
-[MRUNowPlayingVolumeControlsView delegate];
-[MRUNowPlayingVolumeControlsView visualStylingProviderDidChange:];
-[MRUNowPlayingVolumeControlsView stepperDecrementHoldBegan:];
-[MRUNowPlayingVolumeControlsView stepperIncrementHoldEnded:];
-[MRUNowPlayingVolumeControlsView volumeController:volumeControlCapabilitiesDidChange:];
-[MRUNowPlayingVolumeControlsView isOnScreen];
-[MRUNowPlayingVolumeControlsView windowSceneForVolumeDisplay];
-[MRUNowPlayingVolumeControlsView setStylingProvider:];
-[MRUNowPlayingVolumeControlsView stepperDidDecrement:];
-[MRUNowPlayingVolumeControlsView isDimmed];
-[MRUNowPlayingVolumeControlsView stepperDidIncrement:];
-[MRUNowPlayingVolumeControlsView dataSource];
-[MRUNowPlayingVolumeControlsView sliderLongPressActionDidCancel:];
-[MRUNowPlayingVolumeControlsView sizeThatFits:];
-[MRUNowPlayingVolumeControlsView ignoreAnimationForVolumeEvents];
-[MRUNowPlayingVolumeControlsView updateVisibility];
-[MRUNowPlayingVolumeControlsView sliderLongPressActionDidBegin:];
-[MRUNowPlayingVolumeControlsView sliderValueChanged:];
-[MRUNowPlayingVolumeControlsView stepperIncrementHoldBegan:];
-[MRUNowPlayingVolumeControlsView layoutSubviews];
-[MRUNowPlayingVolumeControlsView volumeAudioCategory];
-[MRUNowPlayingVolumeControlsView dealloc];
-[MRUNowPlayingVolumeControlsView setVolumeController:];
-[MRUNowPlayingVolumeControlsView initWithFrame:];
-[MRUNowPlayingVolumeControlsView isOnScreenForVolumeDisplay];

@end

@interface MRUOutputContextController : NSObject {
    /* instance variables */
    @"AVOutputContext" _outputContext;
    q _outputContextType;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _lock;
    @"<MRUOutputContextControllerDelegate>" _delegate;
}

@property (T@"<MRUOutputContextControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"AVOutputContext",R,N) outputContext;
@property (T@"AVOutputDevice",R,N) outputDevice;

/* instance methods */
-[MRUOutputContextController setOutputContext:];
-[MRUOutputContextController outputDevice];
-[MRUOutputContextController mediaServicesWereLostNotification:];
-[MRUOutputContextController unregisterNotificationsForOutputContext:];
-[MRUOutputContextController initializeOutputContextWithCompletion:];
-[MRUOutputContextController setOutputDevice:completion:];
-[MRUOutputContextController setDelegate:];
-[MRUOutputContextController _setOutputDevice:context:completion:];
-[MRUOutputContextController delegate];
-[MRUOutputContextController registerNotificationsForOutputContext:];
-[MRUOutputContextController outputDeviceChangedNotification:];
-[MRUOutputContextController associatedOutputContext];
-[MRUOutputContextController initWithOutputContextType:];
-[MRUOutputContextController mediaServicesWereResetNotification:];
-[MRUOutputContextController outputContext];

@end

@interface MRUOutputDeviceAsset : MRUAsset {
    /* instance variables */
    @"NSString" _localizedDisplayTitle;
    q _type;
}

@property (T@"NSString",R,N,V_localizedDisplayTitle) localizedDisplayTitle;
@property (T@"CCUICAPackageDescription",R,N) packageDescription;
@property (T@"UIImage",R,N) icon;
@property (Tq,R,N,V_type) type;
@property (Tq,R,N) kind;

/* class methods */
+[MRUOutputDeviceAsset speakerAsset];
+[MRUOutputDeviceAsset sharingAsset];
+[MRUOutputDeviceAsset inCallAsset];

/* instance methods */
-[MRUOutputDeviceAsset packageDescription];
-[MRUOutputDeviceAsset localizedDisplayTitle];
-[MRUOutputDeviceAsset outputDeviceAssetTypeForOutputDeviceRoute:];
-[MRUOutputDeviceAsset icon];
-[MRUOutputDeviceAsset localizedDisplayTitleForAssetType:deviceCount:];
-[MRUOutputDeviceAsset initWithPackageAsset:symbolName:image:type:deviceCount:];
-[MRUOutputDeviceAsset type];
-[MRUOutputDeviceAsset isEqual:];
-[MRUOutputDeviceAsset initWithOutputDeviceRoute:];
-[MRUOutputDeviceAsset kind];

@end

@interface MRUOutputDeviceAssetView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"MRUOutputDeviceAsset" _asset;
    @"NSString" _title;
    @"NSString" _glyphState;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"BSUIEmojiLabelView" _titleLabel;
    @"MRUAssetView" _assetView;
}

@property (T@"BSUIEmojiLabelView",&,N,V_titleLabel) titleLabel;
@property (T@"MRUAssetView",&,N,V_assetView) assetView;
@property (T@"MRUOutputDeviceAsset",&,N,V_asset) asset;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",&,N,V_glyphState) glyphState;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUOutputDeviceAssetView glyphState];
-[MRUOutputDeviceAssetView setTitle:];
-[MRUOutputDeviceAssetView stylingProvider];
-[MRUOutputDeviceAssetView titleLabel];
-[MRUOutputDeviceAssetView assetView];
-[MRUOutputDeviceAssetView title];
-[MRUOutputDeviceAssetView asset];
-[MRUOutputDeviceAssetView setGlyphState:];
-[MRUOutputDeviceAssetView updateVisualStyling];
-[MRUOutputDeviceAssetView setAsset:];
-[MRUOutputDeviceAssetView visualStylingProviderDidChange:];
-[MRUOutputDeviceAssetView updateContentSizeCategory];
-[MRUOutputDeviceAssetView setStylingProvider:];
-[MRUOutputDeviceAssetView setTitleLabel:];
-[MRUOutputDeviceAssetView sizeThatFits:];
-[MRUOutputDeviceAssetView updateVisibility];
-[MRUOutputDeviceAssetView setAssetView:];
-[MRUOutputDeviceAssetView layoutSubviews];
-[MRUOutputDeviceAssetView initWithFrame:];

@end

@interface MRUOutputDeviceRoutingDataSource : MPAVRoutingDataSource {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSObject<OS_dispatch_queue>" _discoverySessionQueue;
    B _attemptedToInitializeAppOutputContext;
    @ _companionCallbackToken;
    B _didFindCompanion;
    @ _callbackToken;
    B _supportsMultipleSelection;
    B _devicePresenceDetected;
    @"NSArray" _outputDeviceRoutes;
    B _shouldSourceOutputDevicesFromAVODDS;
    @"AVRoutingSessionManager" _routingSessionManager;
    B _didReceiveDiscoveryResults;
    B _detachesRoutesToGroup;
    B _supportsQueueHandoff;
    B _supportsRoutePrediction;
    B _subscribed;
    I _targetSessionID;
    @"MPMRAVOutputContextWrapper" _applicationOutputContext;
    q _discoveryMode;
    @"MRAVOutputDevice" _predictedDevice;
    @"MPAVEndpointRoute" _endpointRoute;
    @"NSString" _hearingDeviceName;
    @"NSString" _presentingAppBundleID;
    @"NSString" _nowPlayingAppBundleID;
    @"NSArray" _visibleMediaApps;
    @"NSString" _initiator;
    @"<MRUOutputDeviceRoutingDataSourceObserver>" _hearingAidDelegate;
    @"MRAVRoutingDiscoverySession" _companionDiscoverySession;
    @"MRAVRoutingDiscoverySession" _discoverySession;
    @"MPAVOutputDeviceRoute" _hearingDeviceRoute;
}

@property (T@"MPMRAVOutputContextWrapper",&,N,V_applicationOutputContext) applicationOutputContext;
@property (T@"MRAVRoutingDiscoverySession",&,N,V_companionDiscoverySession) companionDiscoverySession;
@property (T@"MRAVRoutingDiscoverySession",&,N,V_discoverySession) discoverySession;
@property (TB,N) didReceiveDiscoveryResults;
@property (T@"MRAVRoutingDiscoverySessionConfiguration",R,N) discoverySessionConfiguration;
@property (T@"MRAVEndpoint",R,N) endpoint;
@property (T@"MRAVOutputDevice",&,N,V_predictedDevice) predictedDevice;
@property (T@"MPAVOutputDeviceRoute",&,N,V_hearingDeviceRoute) hearingDeviceRoute;
@property (T@"NSString",&,N,V_hearingDeviceName) hearingDeviceName;
@property (TB,N,V_subscribed) subscribed;
@property (T@"NSString",C,N) routingContextUID;
@property (TB,N,V_supportsMultipleSelection) supportsMultipleSelection;
@property (TB,N,V_detachesRoutesToGroup) detachesRoutesToGroup;
@property (TB,N,V_supportsQueueHandoff) supportsQueueHandoff;
@property (T@"NSString",C,N,V_presentingAppBundleID) presentingAppBundleID;
@property (T@"NSString",C,N,V_nowPlayingAppBundleID) nowPlayingAppBundleID;
@property (T@"NSArray",C,N,V_visibleMediaApps) visibleMediaApps;
@property (T@"MPAVEndpointRoute",&,N,V_endpointRoute) endpointRoute;
@property (T@"NSString",&,N,V_initiator) initiator;
@property (TB,N,V_supportsRoutePrediction) supportsRoutePrediction;
@property (T@"<MRUOutputDeviceRoutingDataSourceObserver>",W,N,V_hearingAidDelegate) hearingAidDelegate;

/* class methods */
+[MRUOutputDeviceRoutingDataSource _globalAudioSessionLock];

/* instance methods */
-[MRUOutputDeviceRoutingDataSource targetSessionID];
-[MRUOutputDeviceRoutingDataSource _unregisterNotifications];
-[MRUOutputDeviceRoutingDataSource presentingAppBundleID];
-[MRUOutputDeviceRoutingDataSource setTargetSessionID:];
-[MRUOutputDeviceRoutingDataSource _registerNotifications];
-[MRUOutputDeviceRoutingDataSource getRoutesForCategory:];
-[MRUOutputDeviceRoutingDataSource didReceiveDiscoveryResults];
-[MRUOutputDeviceRoutingDataSource setEndpointRoute:];
-[MRUOutputDeviceRoutingDataSource setRoutingContextUID:];
-[MRUOutputDeviceRoutingDataSource _stateDumpObject];
-[MRUOutputDeviceRoutingDataSource supportsMultipleSelection];
-[MRUOutputDeviceRoutingDataSource routeIsLeaderOfEndpoint:];
-[MRUOutputDeviceRoutingDataSource setDiscoveryMode:];
-[MRUOutputDeviceRoutingDataSource setCompanionDiscoverySession:];
-[MRUOutputDeviceRoutingDataSource setNowPlayingAppBundleID:];
-[MRUOutputDeviceRoutingDataSource setSupportsQueueHandoff:];
-[MRUOutputDeviceRoutingDataSource setPickedRoute:withPassword:completion:];
-[MRUOutputDeviceRoutingDataSource devicePresenceDetected];
-[MRUOutputDeviceRoutingDataSource discoveryMode];
-[MRUOutputDeviceRoutingDataSource setDidReceiveDiscoveryResults:];
-[MRUOutputDeviceRoutingDataSource addRouteToGroup:completion:];
-[MRUOutputDeviceRoutingDataSource initiator];
-[MRUOutputDeviceRoutingDataSource _setShouldSourceOutputDevicesFromAVODDS:];
-[MRUOutputDeviceRoutingDataSource _shouldDetachOutputDevicesToGroup:];
-[MRUOutputDeviceRoutingDataSource setDiscoverySession:];
-[MRUOutputDeviceRoutingDataSource _detachableDevicesInOutputDevices:];
-[MRUOutputDeviceRoutingDataSource routingContextUID];
-[MRUOutputDeviceRoutingDataSource _routeStatusDidChangeNotification:];
-[MRUOutputDeviceRoutingDataSource _endpointsDidChangeNotification:];
-[MRUOutputDeviceRoutingDataSource setPredictedDevice:];
-[MRUOutputDeviceRoutingDataSource _onDiscoverySessionQueue_generateCompanionDiscoverySession];
-[MRUOutputDeviceRoutingDataSource companionDiscoverySession];
-[MRUOutputDeviceRoutingDataSource setDetachesRoutesToGroup:];
-[MRUOutputDeviceRoutingDataSource predictedDevice];
-[MRUOutputDeviceRoutingDataSource visibleMediaApps];
-[MRUOutputDeviceRoutingDataSource _shouldAddPredictedDeviceToOuputDevices:];
-[MRUOutputDeviceRoutingDataSource _outputDeviceRouteWithUID:];
-[MRUOutputDeviceRoutingDataSource outputDevicesForRoutes:];
-[MRUOutputDeviceRoutingDataSource supportsRoutePrediction];
-[MRUOutputDeviceRoutingDataSource setVisibleMediaApps:];
-[MRUOutputDeviceRoutingDataSource setInitiator:];
-[MRUOutputDeviceRoutingDataSource setSupportsRoutePrediction:];
-[MRUOutputDeviceRoutingDataSource setSubscribed:];
-[MRUOutputDeviceRoutingDataSource _resetPredictedOutputDevice];
-[MRUOutputDeviceRoutingDataSource _personalRoutesDidChange];
-[MRUOutputDeviceRoutingDataSource _isRemovingPredictedDevice:];
-[MRUOutputDeviceRoutingDataSource addRoutesToGroup:completion:];
-[MRUOutputDeviceRoutingDataSource supportsQueueHandoff];
-[MRUOutputDeviceRoutingDataSource createGroupFromOutputDevices:queue:completion:];
-[MRUOutputDeviceRoutingDataSource discoverySessionConfiguration];
-[MRUOutputDeviceRoutingDataSource setPresentingAppBundleID:];
-[MRUOutputDeviceRoutingDataSource endpointRoute];
-[MRUOutputDeviceRoutingDataSource detachesRoutesToGroup];
-[MRUOutputDeviceRoutingDataSource hearingAidReachabilityDidChange];
-[MRUOutputDeviceRoutingDataSource _generateDiscoverySession];
-[MRUOutputDeviceRoutingDataSource subscribed];
-[MRUOutputDeviceRoutingDataSource _initWithEndpointRoute:];
-[MRUOutputDeviceRoutingDataSource _outputDevicesDidChange:];
-[MRUOutputDeviceRoutingDataSource setApplicationOutputContext:];
-[MRUOutputDeviceRoutingDataSource removeRoutesFromGroup:completion:];
-[MRUOutputDeviceRoutingDataSource applicationOutputContext];
-[MRUOutputDeviceRoutingDataSource _onDiscoverySessionQueue_generateDiscoverySession];
-[MRUOutputDeviceRoutingDataSource init];
-[MRUOutputDeviceRoutingDataSource initWithEndpointRoute:];
-[MRUOutputDeviceRoutingDataSource _outputDevicesDidChangeNotification:];
-[MRUOutputDeviceRoutingDataSource endpoint];
-[MRUOutputDeviceRoutingDataSource dealloc];
-[MRUOutputDeviceRoutingDataSource removeRouteFromGroup:completion:];
-[MRUOutputDeviceRoutingDataSource setSupportsMultipleSelection:];
-[MRUOutputDeviceRoutingDataSource nowPlayingAppBundleID];
-[MRUOutputDeviceRoutingDataSource discoverySession];
-[MRUOutputDeviceRoutingDataSource routingSessionManager];
-[MRUOutputDeviceRoutingDataSource hearingDeviceRoute];
-[MRUOutputDeviceRoutingDataSource addHearingAidRouteIfNeededToRoutes:];
-[MRUOutputDeviceRoutingDataSource hearingAidDelegate];
-[MRUOutputDeviceRoutingDataSource hearingDeviceName];
-[MRUOutputDeviceRoutingDataSource setHearingAidDelegate:];
-[MRUOutputDeviceRoutingDataSource setHearingDeviceName:];
-[MRUOutputDeviceRoutingDataSource setHearingDeviceRoute:];

@end

@interface MRUPairingAuthorizationRequest : NSObject {
    /* instance variables */
    @"AVOutputDevice" _outputDevice;
    q _inputType;
}

@property (T@"AVOutputDevice",R,N,V_outputDevice) outputDevice;
@property (Tq,R,N,V_inputType) inputType;

/* instance methods */
-[MRUPairingAuthorizationRequest outputDevice];
-[MRUPairingAuthorizationRequest initWithOutputDevice:];
-[MRUPairingAuthorizationRequest cancel];
-[MRUPairingAuthorizationRequest inputType];
-[MRUPairingAuthorizationRequest initWithOutputDevice:inputType:];
-[MRUPairingAuthorizationRequest completeWithPasscode:];

@end

@interface MRUPopoverPresentationController : UIPopoverPresentationController

/* instance methods */
-[MRUPopoverPresentationController _centersPopoverIfSourceViewNotSet];
-[MRUPopoverPresentationController initWithPresentedViewController:presentingViewController:];

@end

@interface MRURecommendation : NSObject <MRRouteRecommendation> {
    /* instance variables */
    B _callToAction;
    q _classification;
    @"NSNumber" _sortingHint;
    @"MRIRRoute" _route;
    @"NSString" _reason;
    @"NSString" _contextIdentifier;
}

@property (Tq,N,V_classification) classification;
@property (T@"NSNumber",C,N,V_sortingHint) sortingHint;
@property (TB,N,GisCallToAction,V_callToAction) callToAction;
@property (T@"MRIRRoute",&,N,V_route) route;
@property (T@"NSString",&,N,V_reason) reason;
@property (T@"NSString",&,N,V_contextIdentifier) contextIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRURecommendation recommendationWithIRCandidateResult:contextIdentifier:];

/* instance methods */
-[MRURecommendation route];
-[MRURecommendation description];
-[MRURecommendation reason];
-[MRURecommendation setClassification:];
-[MRURecommendation setRoute:];
-[MRURecommendation setReason:];
-[MRURecommendation contextIdentifier];
-[MRURecommendation classification];
-[MRURecommendation setContextIdentifier:];
-[MRURecommendation setSortingHint:];
-[MRURecommendation isCallToAction];
-[MRURecommendation setCallToAction:];
-[MRURecommendation sortingHint];

@end

@interface MRURouteRecommendationPlatterView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"UIImageView" _actionImageView;
    @"MRUActivityRouteView" _activityRouteView;
    @"MRUNowPlayingLabelView" _labelView;
    @"MRUVisualStylingProvider" _stylingProvider;
}

@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"UIImageView",R,N,V_actionImageView) actionImageView;
@property (T@"MRUActivityRouteView",R,N,V_activityRouteView) activityRouteView;
@property (T@"MRUNowPlayingLabelView",R,N,V_labelView) labelView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRURouteRecommendationPlatterView stylingProvider];
-[MRURouteRecommendationPlatterView labelView];
-[MRURouteRecommendationPlatterView updateVisualStyling];
-[MRURouteRecommendationPlatterView visualStylingProviderDidChange:];
-[MRURouteRecommendationPlatterView setStylingProvider:];
-[MRURouteRecommendationPlatterView initWithFrame:];
-[MRURouteRecommendationPlatterView actionImageView];
-[MRURouteRecommendationPlatterView _addLayoutConstraints];
-[MRURouteRecommendationPlatterView activityRouteView];

@end

@interface MRURouteRecommendationPlatterViewController : UIViewController <MRUNowPlayingControllerObserver> {
    /* instance variables */
    B _onScreen;
    B _dimmed;
    B _hasPendingTraitCollectionUpdates;
    @"MRUNowPlayingController" _nowPlayingController;
    @"MRURouteTextFormatter" _routeTextFormatter;
    @"NSNumber" _pendingDimmed;
}

@property (T@"MRURouteRecommendationPlatterView",&,D,N) view;
@property (T@"MRURouteRecommendationPlatterView",&,D,N) viewIfLoaded;
@property (T@"MRUNowPlayingController",&,N,V_nowPlayingController) nowPlayingController;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (T@"MRURouteTextFormatter",&,N,V_routeTextFormatter) routeTextFormatter;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (T@"NSNumber",&,N,V_pendingDimmed) pendingDimmed;
@property (TB,N,V_hasPendingTraitCollectionUpdates) hasPendingTraitCollectionUpdates;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRURouteRecommendationPlatterViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRURouteRecommendationPlatterViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRURouteRecommendationPlatterViewController updateDimmed];
-[MRURouteRecommendationPlatterViewController _timelinesForDateInterval:];
-[MRURouteRecommendationPlatterViewController invalidateAllTimelinesForReason:];
-[MRURouteRecommendationPlatterViewController viewDidLoad];
-[MRURouteRecommendationPlatterViewController setOnScreen:];
-[MRURouteRecommendationPlatterViewController setDimmed:];
-[MRURouteRecommendationPlatterViewController nowPlayingController];
-[MRURouteRecommendationPlatterViewController viewWillAppear:];
-[MRURouteRecommendationPlatterViewController setHasPendingTraitCollectionUpdates:];
-[MRURouteRecommendationPlatterViewController isOnScreen];
-[MRURouteRecommendationPlatterViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRURouteRecommendationPlatterViewController isDimmed];
-[MRURouteRecommendationPlatterViewController pendingDimmed];
-[MRURouteRecommendationPlatterViewController schedulePendingTraitCollectionUpdates];
-[MRURouteRecommendationPlatterViewController hasPendingTraitCollectionUpdates];
-[MRURouteRecommendationPlatterViewController setNowPlayingController:];
-[MRURouteRecommendationPlatterViewController viewDidDisappear:];
-[MRURouteRecommendationPlatterViewController setPendingDimmed:];
-[MRURouteRecommendationPlatterViewController _canShowWhileLocked];
-[MRURouteRecommendationPlatterViewController backlightSceneEnvironment];
-[MRURouteRecommendationPlatterViewController loadView];
-[MRURouteRecommendationPlatterViewController traitCollectionDidChange:];
-[MRURouteRecommendationPlatterViewController init];
-[MRURouteRecommendationPlatterViewController nowPlayingController:endpointController:didChangeRoute:];
-[MRURouteRecommendationPlatterViewController handleTapGestureRecognizer:];
-[MRURouteRecommendationPlatterViewController routeTextFormatter];
-[MRURouteRecommendationPlatterViewController setRouteTextFormatter:];
-[MRURouteRecommendationPlatterViewController updateMarqueeAnimation];

@end

@interface MRURouteRecommender : NSObject <IRSessionDelegate> {
    /* instance variables */
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _recommendedRoutesLock;
    {os_unfair_lock_s="_os_unfair_lock_opaque"I} _donatedRoutesLock;
    i _firstUnlockToken;
    @"NSArray" _recommendedRoutes;
    @"NSArray" _donatedRoutes;
    @"IRSession" _session;
    @"IRServiceToken" _serviceToken;
    @"NSUserDefaults" _userDefaults;
    q _mode;
    @"NSObject<OS_dispatch_queue>" _donationQueue;
    @"<MRRouteRepresentable>" _lastDonatedPickerChoice;
}

@property (T@"IRSession",&,N,V_session) session;
@property (T@"IRServiceToken",&,N,V_serviceToken) serviceToken;
@property (T@"NSUserDefaults",R,N,V_userDefaults) userDefaults;
@property (Tq,N,V_mode) mode;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_donationQueue) donationQueue;
@property (T{os_unfair_lock_s=I},R,N,V_recommendedRoutesLock) recommendedRoutesLock;
@property (T{os_unfair_lock_s=I},R,N,V_donatedRoutesLock) donatedRoutesLock;
@property (Ti,N,V_firstUnlockToken) firstUnlockToken;
@property (T@"NSArray",&,N,V_recommendedRoutes) recommendedRoutes;
@property (T@"NSArray",&,N,V_donatedRoutes) donatedRoutes;
@property (T@"<MRRouteRepresentable>",&,N,V_lastDonatedPickerChoice) lastDonatedPickerChoice;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRURouteRecommender sharedInstance];

/* instance methods */
-[MRURouteRecommender serviceToken];
-[MRURouteRecommender session];
-[MRURouteRecommender userDefaults];
-[MRURouteRecommender setSession:];
-[MRURouteRecommender observeValueForKeyPath:ofObject:change:context:];
-[MRURouteRecommender session:didFailWithError:];
-[MRURouteRecommender firstUnlockToken];
-[MRURouteRecommender setServiceToken:];
-[MRURouteRecommender mode];
-[MRURouteRecommender init];
-[MRURouteRecommender setMode:];
-[MRURouteRecommender session:suspendedWithReason:];
-[MRURouteRecommender session:suspensionReasonEnded:isNoLongerSuspended:];
-[MRURouteRecommender irCandidateFor:];
-[MRURouteRecommender addDonatedRoute:];
-[MRURouteRecommender donateGroupedOutputDevices:];
-[MRURouteRecommender donatePickerChoiceFor:presentingAppBundleId:nowPlayingAppBundleId:visibleMediaApps:];
-[MRURouteRecommender donatedRoutes];
-[MRURouteRecommender donatedRoutesLock];
-[MRURouteRecommender donationQueue];
-[MRURouteRecommender initializeSession];
-[MRURouteRecommender initializeSessionWhenAppropriate];
-[MRURouteRecommender lastDonatedPickerChoice];
-[MRURouteRecommender localizeRemoteControllableBundleIdentifier:];
-[MRURouteRecommender recommendationForGroupedOutputDevices:];
-[MRURouteRecommender recommendedRoutes];
-[MRURouteRecommender recommendedRoutesLock];
-[MRURouteRecommender session:didUpdateContext:];
-[MRURouteRecommender setDonatedRoutes:];
-[MRURouteRecommender setDonationQueue:];
-[MRURouteRecommender setFirstUnlockToken:];
-[MRURouteRecommender setLastDonatedPickerChoice:];
-[MRURouteRecommender setRecommendedRoutes:];
-[MRURouteRecommender sortEndpointRoutes:];
-[MRURouteRecommender updateRecommendations];

@end

@interface MRURouteTextFormatter : NSObject {
    /* instance variables */
    @"MRURouteTextFormatterConfiguration" _configuration;
}

@property (T@"MRURouteTextFormatterConfiguration",&,N,V_configuration) configuration;

/* instance methods */
-[MRURouteTextFormatter configuration];
-[MRURouteTextFormatter initWithConfiguration:];
-[MRURouteTextFormatter init];
-[MRURouteTextFormatter setConfiguration:];
-[MRURouteTextFormatter textForRoute:textBoundingWidth:];
-[MRURouteTextFormatter bestStringForRouteNames:designatedGroupLeaderName:thatFitsWidth:];
-[MRURouteTextFormatter compareLength:with:];
-[MRURouteTextFormatter formattedRouteNameForDesignatedGroupLeaderName:truncatedDesignatedGroupLeaderName:routeNamesText:];
-[MRURouteTextFormatter marketingNames];
-[MRURouteTextFormatter plusSeparatedRouteNames:];
-[MRURouteTextFormatter routeNamesSortedAlphanumeric:];
-[MRURouteTextFormatter routeNamesSortedLength:];
-[MRURouteTextFormatter sizeForText:];
-[MRURouteTextFormatter text:displayAsSiriSuggestion:];
-[MRURouteTextFormatter text:fitsInWidth:];
-[MRURouteTextFormatter textForRoute:];
-[MRURouteTextFormatter textForRouteNames:];
-[MRURouteTextFormatter textForRouteNames:textBoundingWidth:];
-[MRURouteTextFormatter truncateText:by:];

@end

@interface MRURouteTextFormatterConfiguration : NSObject {
    /* instance variables */
    B _forcesUppercaseText;
    B _displayAsSiriSuggestion;
    B _omitGroupLeaderName;
    B _allowsMultitruncation;
    q _truncationMode;
    q _minimumEndCharacterCount;
    @"UIFont" _font;
    d _textBoundingWidth;
}

@property (Tq,N,V_truncationMode) truncationMode;
@property (Tq,N,V_minimumEndCharacterCount) minimumEndCharacterCount;
@property (TB,N,V_forcesUppercaseText) forcesUppercaseText;
@property (TB,N,V_displayAsSiriSuggestion) displayAsSiriSuggestion;
@property (TB,N,V_omitGroupLeaderName) omitGroupLeaderName;
@property (T@"UIFont",&,N,V_font) font;
@property (Td,N,V_textBoundingWidth) textBoundingWidth;
@property (TB,N,V_allowsMultitruncation) allowsMultitruncation;

/* instance methods */
-[MRURouteTextFormatterConfiguration font];
-[MRURouteTextFormatterConfiguration truncationMode];
-[MRURouteTextFormatterConfiguration displayAsSiriSuggestion];
-[MRURouteTextFormatterConfiguration minimumEndCharacterCount];
-[MRURouteTextFormatterConfiguration setDisplayAsSiriSuggestion:];
-[MRURouteTextFormatterConfiguration setOmitGroupLeaderName:];
-[MRURouteTextFormatterConfiguration forcesUppercaseText];
-[MRURouteTextFormatterConfiguration omitGroupLeaderName];
-[MRURouteTextFormatterConfiguration setMinimumEndCharacterCount:];
-[MRURouteTextFormatterConfiguration init];
-[MRURouteTextFormatterConfiguration setForcesUppercaseText:];
-[MRURouteTextFormatterConfiguration setFont:];
-[MRURouteTextFormatterConfiguration setTruncationMode:];
-[MRURouteTextFormatterConfiguration allowsMultitruncation];
-[MRURouteTextFormatterConfiguration setAllowsMultitruncation:];
-[MRURouteTextFormatterConfiguration setTextBoundingWidth:];
-[MRURouteTextFormatterConfiguration textBoundingWidth];

@end

@interface MRURoutingAccessoryView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"MRUVisualStylingProvider" _stylingProvider;
    q _state;
    @"UIImageView" _imageView;
    @"UIActivityIndicatorView" _activityView;
}

@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"UIActivityIndicatorView",&,N,V_activityView) activityView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_state) state;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRURoutingAccessoryView setActivityView:];
-[MRURoutingAccessoryView stylingProvider];
-[MRURoutingAccessoryView state];
-[MRURoutingAccessoryView updateVisualStyling];
-[MRURoutingAccessoryView visualStylingProviderDidChange:];
-[MRURoutingAccessoryView updateState];
-[MRURoutingAccessoryView setState:];
-[MRURoutingAccessoryView setStylingProvider:];
-[MRURoutingAccessoryView imageView];
-[MRURoutingAccessoryView sizeThatFits:];
-[MRURoutingAccessoryView setImageView:];
-[MRURoutingAccessoryView layoutSubviews];
-[MRURoutingAccessoryView activityView];
-[MRURoutingAccessoryView initWithFrame:];
-[MRURoutingAccessoryView updateImageViewVisualStyle];

@end

@interface MRURoutingHeaderView : UITableViewHeaderFooterView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"NSString" _title;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UILabel" _titleLabel;
    @"UIView" _separatorView;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UIView",&,N,V_separatorView) separatorView;
@property (T@"NSString",C,N,V_title) title;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRURoutingHeaderView setTitle:];
-[MRURoutingHeaderView stylingProvider];
-[MRURoutingHeaderView titleLabel];
-[MRURoutingHeaderView title];
-[MRURoutingHeaderView setContentEdgeInsets:];
-[MRURoutingHeaderView updateVisualStyling];
-[MRURoutingHeaderView contentEdgeInsets];
-[MRURoutingHeaderView visualStylingProviderDidChange:];
-[MRURoutingHeaderView updateContentSizeCategory];
-[MRURoutingHeaderView setStylingProvider:];
-[MRURoutingHeaderView setTitleLabel:];
-[MRURoutingHeaderView separatorView];
-[MRURoutingHeaderView sizeThatFits:];
-[MRURoutingHeaderView initWithReuseIdentifier:];
-[MRURoutingHeaderView setSeparatorView:];
-[MRURoutingHeaderView layoutSubviews];

@end

@interface MRURoutingSubtitleController : NSObject {
    /* instance variables */
    q _state;
    @"<MRURoutingSubtitleControllerDelegate>" _delegate;
    @"NSMutableDictionary" _storage;
}

@property (T@"NSMutableDictionary",&,N,V_storage) storage;
@property (Tq,R,N,V_state) state;
@property (T@"<MRURoutingSubtitleControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N) hasText;
@property (TB,R,N) canTransitionToNextState;
@property (T@"NSString",R,C,N) text;
@property (T@"UIImage",R,N) icon;
@property (Tq,R,N) accessory;

/* instance methods */
-[MRURoutingSubtitleController prepareForReuse];
-[MRURoutingSubtitleController storage];
-[MRURoutingSubtitleController description];
-[MRURoutingSubtitleController state];
-[MRURoutingSubtitleController text];
-[MRURoutingSubtitleController setDelegate:];
-[MRURoutingSubtitleController delegate];
-[MRURoutingSubtitleController icon];
-[MRURoutingSubtitleController accessory];
-[MRURoutingSubtitleController setStorage:];
-[MRURoutingSubtitleController hasText];
-[MRURoutingSubtitleController init];
-[MRURoutingSubtitleController canTransitionToNextState];
-[MRURoutingSubtitleController nextAvailableTextState];
-[MRURoutingSubtitleController setText:forState:];
-[MRURoutingSubtitleController setText:forState:accessory:];
-[MRURoutingSubtitleController setText:icon:forState:];
-[MRURoutingSubtitleController setText:icon:forState:accessory:];
-[MRURoutingSubtitleController transitionToNextAvailableState];

@end

@interface MRURoutingSubtitleView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    q _state;
    @"NSString" _text;
    @"UIImage" _icon;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UILabel" _textLabel;
    @"MRUEqualizerView" _equalizerView;
    @"UIImageView" _iconImageView;
}

@property (T@"UILabel",&,N,V_textLabel) textLabel;
@property (T@"MRUEqualizerView",&,N,V_equalizerView) equalizerView;
@property (T@"UIImageView",&,N,V_iconImageView) iconImageView;
@property (Tq,N,V_state) state;
@property (T@"NSString",C,N,V_text) text;
@property (T@"UIImage",&,N,V_icon) icon;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRURoutingSubtitleView prepareForReuse];
-[MRURoutingSubtitleView stylingProvider];
-[MRURoutingSubtitleView setText:];
-[MRURoutingSubtitleView setIcon:];
-[MRURoutingSubtitleView state];
-[MRURoutingSubtitleView text];
-[MRURoutingSubtitleView updateVisualStyling];
-[MRURoutingSubtitleView textLabel];
-[MRURoutingSubtitleView visualStylingProviderDidChange:];
-[MRURoutingSubtitleView icon];
-[MRURoutingSubtitleView setState:];
-[MRURoutingSubtitleView updateContentSizeCategory];
-[MRURoutingSubtitleView setStylingProvider:];
-[MRURoutingSubtitleView sizeThatFits:];
-[MRURoutingSubtitleView updateVisibility];
-[MRURoutingSubtitleView layoutSubviews];
-[MRURoutingSubtitleView initWithFrame:];
-[MRURoutingSubtitleView iconImageView];
-[MRURoutingSubtitleView setIconImageView:];
-[MRURoutingSubtitleView setTextLabel:];
-[MRURoutingSubtitleView equalizerView];
-[MRURoutingSubtitleView setEqualizerView:];

@end

@interface MRURoutingTableViewCell : UITableViewCell <MRURoutingSubtitleControllerDelegate, MRUVisualStylingProviderObserver, MRUVolumeControllerDelegate, UIGestureRecognizerDelegate, UIPointerInteractionDelegate> {
    /* instance variables */
    B _isVendorSpecific;
    B _showChevron;
    B _showChevronExpanded;
    @"<MRURoutingTableViewCellDelegate>" _delegate;
    @"UIImage" _iconImage;
    @"NSString" _title;
    @"UIImage" _protocolIcon;
    @"NSString" _protocolName;
    @"MRURoutingSubtitleController" _subtitleStateController;
    @"MRURoutingAccessoryView" _routingAccessoryView;
    @"MRUVolumeController" _volumeController;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIImageView" _iconImageView;
    @"UIImageView" _outlineImageView;
    @"UILabel" _titleLabel;
    @"MRURoutingSubtitleView" _subtitleView;
    @"MRUSlider" _volumeSlider;
    @"UIView" _separatorView;
    @"UITapGestureRecognizer" _expandGestureRecognizer;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"UIImageView",&,N,V_iconImageView) iconImageView;
@property (T@"UIImageView",&,N,V_outlineImageView) outlineImageView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"MRURoutingSubtitleView",&,N,V_subtitleView) subtitleView;
@property (T@"MRUSlider",&,N,V_volumeSlider) volumeSlider;
@property (T@"UIView",&,N,V_separatorView) separatorView;
@property (T@"UITapGestureRecognizer",&,N,V_expandGestureRecognizer) expandGestureRecognizer;
@property (TB,N,V_isVendorSpecific) isVendorSpecific;
@property (T@"<MRURoutingTableViewCellDelegate>",W,N,V_delegate) delegate;
@property (T@"UIImage",&,N,V_iconImage) iconImage;
@property (T@"NSString",C,N,V_title) title;
@property (T@"UIImage",&,N,V_protocolIcon) protocolIcon;
@property (T@"NSString",C,N,V_protocolName) protocolName;
@property (T@"MRURoutingSubtitleController",R,N,V_subtitleStateController) subtitleStateController;
@property (T@"MRURoutingAccessoryView",R,N,V_routingAccessoryView) routingAccessoryView;
@property (T@"MRUVolumeController",W,N,V_volumeController) volumeController;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TB,N,V_showChevron) showChevron;
@property (TB,N,V_showChevronExpanded) showChevronExpanded;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRURoutingTableViewCell setProtocolName:];
-[MRURoutingTableViewCell prepareForReuse];
-[MRURoutingTableViewCell volumeController:volumeValueDidChange:];
-[MRURoutingTableViewCell setTitle:];
-[MRURoutingTableViewCell iconImage];
-[MRURoutingTableViewCell initWithStyle:reuseIdentifier:];
-[MRURoutingTableViewCell stylingProvider];
-[MRURoutingTableViewCell titleLabel];
-[MRURoutingTableViewCell setIcon:];
-[MRURoutingTableViewCell title];
-[MRURoutingTableViewCell setContentEdgeInsets:];
-[MRURoutingTableViewCell setDelegate:];
-[MRURoutingTableViewCell volumeController:volumeControlAvailableDidChange:];
-[MRURoutingTableViewCell volumeController];
-[MRURoutingTableViewCell setSubtitle:];
-[MRURoutingTableViewCell updateVisualStyling];
-[MRURoutingTableViewCell setVolumeSlider:];
-[MRURoutingTableViewCell contentEdgeInsets];
-[MRURoutingTableViewCell delegate];
-[MRURoutingTableViewCell visualStylingProviderDidChange:];
-[MRURoutingTableViewCell updateContentSizeCategory];
-[MRURoutingTableViewCell setStylingProvider:];
-[MRURoutingTableViewCell setTitleLabel:];
-[MRURoutingTableViewCell separatorView];
-[MRURoutingTableViewCell setSubtitleView:];
-[MRURoutingTableViewCell pointerInteraction:styleForRegion:];
-[MRURoutingTableViewCell setIconImage:];
-[MRURoutingTableViewCell volumeSlider];
-[MRURoutingTableViewCell sizeThatFits:];
-[MRURoutingTableViewCell updateVisibility];
-[MRURoutingTableViewCell setSeparatorView:];
-[MRURoutingTableViewCell gestureRecognizer:shouldReceiveTouch:];
-[MRURoutingTableViewCell sliderValueChanged:];
-[MRURoutingTableViewCell pointerInteraction:regionForRequest:defaultRegion:];
-[MRURoutingTableViewCell layoutSubviews];
-[MRURoutingTableViewCell subtitleView];
-[MRURoutingTableViewCell setVolumeController:];
-[MRURoutingTableViewCell protocolName];
-[MRURoutingTableViewCell iconImageView];
-[MRURoutingTableViewCell _setShouldHaveFullLengthBottomSeparator:];
-[MRURoutingTableViewCell setIconImageView:];
-[MRURoutingTableViewCell didTapToExpand];
-[MRURoutingTableViewCell setShowChevron:];
-[MRURoutingTableViewCell showChevron];
-[MRURoutingTableViewCell expandGestureRecognizer];
-[MRURoutingTableViewCell expandRect];
-[MRURoutingTableViewCell isVendorSpecific];
-[MRURoutingTableViewCell outlineImageView];
-[MRURoutingTableViewCell protocolIcon];
-[MRURoutingTableViewCell routingAccessoryView];
-[MRURoutingTableViewCell routingSubtitleStateController:didUpdateText:icon:accessory:];
-[MRURoutingTableViewCell setExpandGestureRecognizer:];
-[MRURoutingTableViewCell setIsVendorSpecific:];
-[MRURoutingTableViewCell setOutlineImageView:];
-[MRURoutingTableViewCell setProtocolIcon:];
-[MRURoutingTableViewCell setShowChevronExpanded:];
-[MRURoutingTableViewCell setSubtitleAccessory:];
-[MRURoutingTableViewCell showChevronExpanded];
-[MRURoutingTableViewCell subtitleStateController];
-[MRURoutingTableViewCell transitionToNextVisibleStateWithDuration:];
-[MRURoutingTableViewCell volumeControllerDidFinishEqualization:];
-[MRURoutingTableViewCell volumeControllerWillBeginEqualization:];

@end

@interface MRURoutingView : UIView {
    /* instance variables */
    @"UITableView" _tableView;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"UITableView",&,N,V_tableView) tableView;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;

/* instance methods */
-[MRURoutingView tableView];
-[MRURoutingView setContentEdgeInsets:];
-[MRURoutingView contentEdgeInsets];
-[MRURoutingView setTableView:];
-[MRURoutingView sizeThatFits:];
-[MRURoutingView layoutSubviews];
-[MRURoutingView initWithFrame:];

@end

@interface MRURoutingViewController : UIViewController <UITableViewDataSource, UITableViewDelegate, UITableViewDelegatePrivate, MPAVRoutingControllerDelegate, MRURoutingTableViewCellDelegate, MRUNowPlayingControllerObserver, CARSessionObserving, UIGestureRecognizerDelegate, MRUVendorSpecificDeviceManagerDelegate, MRUVirtualHearingAidRouteObserver, MRGroupSessionDiscoveryDelegate, MRGroupSessionDelegate, MRUOutputDeviceRoutingDataSourceObserver> {
    /* instance variables */
    @"MRURoutingViewControllerUpdate" _pendingUpdate;
    @"MRURoutingViewControllerUpdate" _optimisticUpdate;
    B _isAnimatingUpdate;
    @"MPAVRoute" _displayedEndpointRoute;
    @"MPSectionedCollection" _routingViewItems;
    @"NSArray" _cachedPickedRoutes;
    @"NSArray" _cachedDisplayableAvailableRoutes;
    @"NSArray" _cachedPendingPickedRoutes;
    @"NSArray" _cachedDisplayAsPickedRoutes;
    @"NSArray" _cachedVolumeCapableRoutes;
    @"NSDictionary" _cachedRouteGrouping;
    @"NSArray" _cachedAirPlayRoutes;
    @"NSArray" _cachedNativeRoutes;
    @"NSArray" _cachedNativeRoutesInVendorSpecificGroup;
    @"NSArray" _cachedActivatedVendorSpecificDeviceIDs;
    @"NSArray" _cachedPendingVendorSpecificDeviceIDs;
    @"NSArray" _cachedAvailableVendorSpecificDeviceIDs;
    @"MPWeakTimer" _updateTimer;
    i _airPlayPasswordAlertDidAppearToken;
    i _airPlayPasswordAlertDidCancelToken;
    B _airPlayPasswordAlertDidAppearTokenIsValid;
    B _hasUserSelections;
    Q _updatesSincePresentation;
    B _didSelectShowMore;
    B _allRoutesAreUnknown;
    B _someRoutesAreUnknown;
    B _sortByIsVideoRoute;
    B _showMetadataForEndpointRoute;
    B _onScreen;
    B _needsDisplayedRoutesUpdate;
    B _presentingAppHasActiveAVSession;
    B _didLastPickNativeRoute;
    B _didExpandVendorSpecificSpeakerGroup;
    i _presentingAppProcessIdentifier;
    @"MPAVRoutingController" _routingController;
    @"MRUVendorSpecificDeviceManager" _vendorSpecificManager;
    @"<MRURoutingViewControllerDelegate>" _delegate;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"MRUVolumeGroupCoordinator" _volumeGroupCoordinator;
    @"NSArray" _nowPlayingControllers;
    @"MPAVEndpointRoute" _endpointRoute;
    q _discoveryMode;
    @"NSMutableArray" _customRows;
    @"NSString" _presentingAppBundleID;
    @"NSString" _nowPlayingAppBundleID;
    @"NSArray" _visibleMediaApps;
    @"NSDictionary" _outputDeviceVolumeControllers;
    @"CARSessionStatus" _carPlaySessionStatus;
    @"NSMutableSet" _expandedGroupUIDs;
    @"NSMutableSet" _expandedItemUIDs;
    @"NSMutableSet" _expandedRouteUIDs;
    @"NSDictionary" _indexedNowPlayingControllers;
    @"NSNumberFormatter" _percentageFormatter;
    @"MPWeakTimer" _subtitleUpdateTimer;
    @"NSTimer" _collapseTimer;
    Q _stateHandle;
    @"NSIndexPath" _vendorSpecificGroupThatWasJustExpanded;
    @"NSString" _mostRecentlyInteractedVendorSpecificGroupRouteID;
    @"NSMutableSet" _collapsedVendorSpecificGroupUIDs;
    @"NSMutableSet" _expandedVendorSpecificGroupUIDs;
    @"NSMutableDictionary" _vendorSpecificGroupDisplayedSubroutes;
    @"NSMutableArray" _staticCustomRowItems;
    @"AVSystemController" _mediaServerController;
    @"MRGroupSessionDiscovery" _groupSessionDiscovery;
    @"<MRGroupSession>" _activeGroupSession;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _scrollIndicatorInsets;
}

@property (T@"MRURoutingView",&,D,N) view;
@property (T@"MRURoutingView",&,D,N) viewIfLoaded;
@property (TB,R,N,GisInCarPlay) inCarPlay;
@property (TB,N,V_onScreen) onScreen;
@property (T@"NSDictionary",&,N,V_outputDeviceVolumeControllers) outputDeviceVolumeControllers;
@property (T@"CARSessionStatus",&,N,V_carPlaySessionStatus) carPlaySessionStatus;
@property (T@"NSMutableSet",&,N,V_expandedGroupUIDs) expandedGroupUIDs;
@property (T@"NSMutableSet",&,N,V_expandedItemUIDs) expandedItemUIDs;
@property (T@"NSMutableSet",&,N,V_expandedRouteUIDs) expandedRouteUIDs;
@property (T@"NSDictionary",&,N,V_indexedNowPlayingControllers) indexedNowPlayingControllers;
@property (TB,N,V_needsDisplayedRoutesUpdate) needsDisplayedRoutesUpdate;
@property (T@"NSNumberFormatter",&,N,V_percentageFormatter) percentageFormatter;
@property (T@"MPWeakTimer",&,N,V_subtitleUpdateTimer) subtitleUpdateTimer;
@property (T@"NSTimer",&,N,V_collapseTimer) collapseTimer;
@property (TQ,N,V_stateHandle) stateHandle;
@property (TB,N,V_presentingAppHasActiveAVSession) presentingAppHasActiveAVSession;
@property (TB,R,N) canUseUncoalescedResults;
@property (TB,R,N) shouldSuppressNativeRoutesStatusDisplay;
@property (TB,N,V_didLastPickNativeRoute) didLastPickNativeRoute;
@property (T@"NSIndexPath",&,N,V_vendorSpecificGroupThatWasJustExpanded) vendorSpecificGroupThatWasJustExpanded;
@property (T@"NSString",&,N,V_mostRecentlyInteractedVendorSpecificGroupRouteID) mostRecentlyInteractedVendorSpecificGroupRouteID;
@property (T@"NSMutableSet",&,N,V_collapsedVendorSpecificGroupUIDs) collapsedVendorSpecificGroupUIDs;
@property (T@"NSMutableSet",&,N,V_expandedVendorSpecificGroupUIDs) expandedVendorSpecificGroupUIDs;
@property (T@"NSMutableDictionary",&,N,V_vendorSpecificGroupDisplayedSubroutes) vendorSpecificGroupDisplayedSubroutes;
@property (TB,N,V_didExpandVendorSpecificSpeakerGroup) didExpandVendorSpecificSpeakerGroup;
@property (T@"NSMutableArray",&,N,V_staticCustomRowItems) staticCustomRowItems;
@property (T@"AVSystemController",&,N,V_mediaServerController) mediaServerController;
@property (T@"MRGroupSessionDiscovery",&,N,V_groupSessionDiscovery) groupSessionDiscovery;
@property (T@"<MRGroupSession>",&,N,V_activeGroupSession) activeGroupSession;
@property (T@"MPAVRoutingController",R,N,V_routingController) routingController;
@property (T@"MRUVendorSpecificDeviceManager",&,N,V_vendorSpecificManager) vendorSpecificManager;
@property (T@"<MRURoutingViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"MRUVolumeGroupCoordinator",&,N,V_volumeGroupCoordinator) volumeGroupCoordinator;
@property (T@"NSArray",&,N,V_nowPlayingControllers) nowPlayingControllers;
@property (T@"MPAVEndpointRoute",&,N,V_endpointRoute) endpointRoute;
@property (Tq,N,V_discoveryMode) discoveryMode;
@property (TB,N,V_sortByIsVideoRoute) sortByIsVideoRoute;
@property (TB,N,V_showMetadataForEndpointRoute) showMetadataForEndpointRoute;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (T{UIEdgeInsets=dddd},N,V_scrollIndicatorInsets) scrollIndicatorInsets;
@property (T@"NSMutableArray",C,N,V_customRows) customRows;
@property (Ti,N,V_presentingAppProcessIdentifier) presentingAppProcessIdentifier;
@property (T@"NSString",&,N,V_presentingAppBundleID) presentingAppBundleID;
@property (T@"NSString",C,N,V_nowPlayingAppBundleID) nowPlayingAppBundleID;
@property (T@"NSArray",C,N,V_visibleMediaApps) visibleMediaApps;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRURoutingViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRURoutingViewController customRows];
-[MRURoutingViewController sessionDidDisconnect:];
-[MRURoutingViewController carPlaySessionStatus];
-[MRURoutingViewController sessionDidConnect:];
-[MRURoutingViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRURoutingViewController setSortByIsVideoRoute:];
-[MRURoutingViewController presentingAppBundleID];
-[MRURoutingViewController setStateHandle:];
-[MRURoutingViewController stateHandle];
-[MRURoutingViewController _enqueueUpdate:];
-[MRURoutingViewController volumeGroupCoordinator];
-[MRURoutingViewController nowPlayingControllers];
-[MRURoutingViewController setNowPlayingControllers:];
-[MRURoutingViewController setNeedsDisplayedRoutesUpdate:];
-[MRURoutingViewController _wouldShareAudioForPickedRoute:operation:pickedRoutes:];
-[MRURoutingViewController setEndpointRoute:];
-[MRURoutingViewController numberOfSectionsInTableView:];
-[MRURoutingViewController _stateDumpObject];
-[MRURoutingViewController setVendorSpecificGroupDisplayedSubroutes:];
-[MRURoutingViewController _wouldEndGroupSessionForViewItem:operation:pickedRoutes:];
-[MRURoutingViewController setDiscoveryMode:];
-[MRURoutingViewController setNowPlayingAppBundleID:];
-[MRURoutingViewController showMoreAction];
-[MRURoutingViewController symbolNameForVendorSpecificRoute:];
-[MRURoutingViewController _setNeedsDisplayedRoutesUpdate];
-[MRURoutingViewController updateVendorSpecificCustomRowCell:forIndexPath:];
-[MRURoutingViewController routingControllerAvailableRoutesDidChange:];
-[MRURoutingViewController stylingProvider];
-[MRURoutingViewController viewDidLoad];
-[MRURoutingViewController setVolumeGroupCoordinator:];
-[MRURoutingViewController discoveryMode];
-[MRURoutingViewController vendorSpecificCellDidTapToExpand:];
-[MRURoutingViewController updateHeaderView:forSection:];
-[MRURoutingViewController hasCarKitRoute];
-[MRURoutingViewController _recommendedRoutesFromRoutes:];
-[MRURoutingViewController setOnScreen:];
-[MRURoutingViewController vendorSpecificGroupDisplayedSubroutes];
-[MRURoutingViewController groupSession:didInvalidateWithError:];
-[MRURoutingViewController canUseUncoalescedResults];
-[MRURoutingViewController tableView:viewForHeaderInSection:];
-[MRURoutingViewController setExpandedVendorSpecificGroupUIDs:];
-[MRURoutingViewController expandedVendorSpecificGroupUIDs];
-[MRURoutingViewController onScreen];
-[MRURoutingViewController tableView:heightForHeaderInSection:];
-[MRURoutingViewController setContentEdgeInsets:];
-[MRURoutingViewController setOptimisticUpdate:];
-[MRURoutingViewController setDelegate:];
-[MRURoutingViewController _createRoutingViewItemsForUpdate:];
-[MRURoutingViewController viewDidMoveToWindow:shouldAppearOrDisappear:];
-[MRURoutingViewController expandedGroupUIDs];
-[MRURoutingViewController setVendorSpecificGroupThatWasJustExpanded:];
-[MRURoutingViewController selectRoutes:operation:routingViewItem:];
-[MRURoutingViewController setExpandedRouteUIDs:];
-[MRURoutingViewController setCollapseTimer:];
-[MRURoutingViewController tableView:shouldHaveFullLengthBottomSeparatorForSection:];
-[MRURoutingViewController setShowMetadataForEndpointRoute:];
-[MRURoutingViewController mostRecentlyInteractedVendorSpecificGroupRouteID];
-[MRURoutingViewController updateSubtitle];
-[MRURoutingViewController shouldSuppressNativeRoutesStatusDisplay];
-[MRURoutingViewController routingController:pickedRoutesDidChange:];
-[MRURoutingViewController _collapseAllGroupsAfterDelay];
-[MRURoutingViewController ensureVendorSpecificGroupTreeIsVisible:];
-[MRURoutingViewController _updateGroupSessionDiscovery];
-[MRURoutingViewController tableView:numberOfRowsInSection:];
-[MRURoutingViewController contentEdgeInsets];
-[MRURoutingViewController applyVendorSpecificGroupExpandedRecord:];
-[MRURoutingViewController _displayableRoutesInRoutes:];
-[MRURoutingViewController playingSessionsDidChangeNotification:];
-[MRURoutingViewController delegate];
-[MRURoutingViewController viewWillAppear:];
-[MRURoutingViewController activeGroupSession];
-[MRURoutingViewController _operationRequiresOptimisticState:routes:];
-[MRURoutingViewController tableView:didSelectRowAtIndexPath:];
-[MRURoutingViewController groupSessionDiscovery:discoveredSessionsDidChange:];
-[MRURoutingViewController setActiveGroupSession:];
-[MRURoutingViewController setGroupSessionDiscovery:];
-[MRURoutingViewController showMetadataForEndpointRoute];
-[MRURoutingViewController updateExpandedGroups];
-[MRURoutingViewController setExpandedGroupUIDs:];
-[MRURoutingViewController outputDeviceVolumeControllers];
-[MRURoutingViewController _setNeedsRouteDiscoveryModeUpdate];
-[MRURoutingViewController isVendorSpecificGroupStatusRecorded:];
-[MRURoutingViewController _displayShareAudioDisabledAlertForReason:];
-[MRURoutingViewController updateCell:forIndexPath:];
-[MRURoutingViewController visibleMediaApps];
-[MRURoutingViewController updateVendorSpecificCell:forIndexPath:];
-[MRURoutingViewController routingCellDidTapToExpand:];
-[MRURoutingViewController setMostRecentlyInteractedVendorSpecificGroupRouteID:];
-[MRURoutingViewController _createUpdateWithRefreshOnly:completion:];
-[MRURoutingViewController viewWillDisappear:];
-[MRURoutingViewController setStylingProvider:];
-[MRURoutingViewController didLastPickNativeRoute];
-[MRURoutingViewController _displayGroupSessionAlertWithTitle:body:confirmTitle:cancelTitle:completion:];
-[MRURoutingViewController _applyUpdate:];
-[MRURoutingViewController updateVendorSpecificSubRouteCell:forIndexPath:];
-[MRURoutingViewController tableView:cellForRowAtIndexPath:];
-[MRURoutingViewController setVendorSpecificManager:];
-[MRURoutingViewController setPercentageFormatter:];
-[MRURoutingViewController resetDisplayedRoutes];
-[MRURoutingViewController vendorSpecificManager:deviceNowPlayingInfoDidChange:];
-[MRURoutingViewController tableView:heightForRowAtIndexPath:];
-[MRURoutingViewController setVisibleMediaApps:];
-[MRURoutingViewController routingController:didFailToPickRouteWithError:];
-[MRURoutingViewController setMediaServerController:];
-[MRURoutingViewController routingController:shouldHijackRoute:alertStyle:busyRouteName:presentingAppName:completion:];
-[MRURoutingViewController routesContainMultipleBuiltIn:];
-[MRURoutingViewController routesContainAirPlayGroupableRoute:];
-[MRURoutingViewController initWithRoutingController:];
-[MRURoutingViewController setExpandedItemUIDs:];
-[MRURoutingViewController _refreshDisplayedRoutes];
-[MRURoutingViewController routeRecommenderDidUpdateRecommendations:];
-[MRURoutingViewController tableView:estimatedHeightForRowAtIndexPath:];
-[MRURoutingViewController isInVehicle];
-[MRURoutingViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MRURoutingViewController groupSessionDidConnect:];
-[MRURoutingViewController routingController];
-[MRURoutingViewController setSubtitleUpdateTimer:];
-[MRURoutingViewController setIndexedNowPlayingControllers:];
-[MRURoutingViewController setPresentingAppBundleID:];
-[MRURoutingViewController groupSessionDiscovery:activeSessionDidChange:];
-[MRURoutingViewController didExpandVendorSpecificSpeakerGroup];
-[MRURoutingViewController _reloadDisplayedRoutes];
-[MRURoutingViewController viewDidDisappear:];
-[MRURoutingViewController routesContainSplitterCapableRoute:];
-[MRURoutingViewController collapseTimer];
-[MRURoutingViewController needsDisplayedRoutesUpdate];
-[MRURoutingViewController endpointRoute];
-[MRURoutingViewController vendorSpecificManager];
-[MRURoutingViewController presentingAppProcessIdentifier];
-[MRURoutingViewController setCustomRows:];
-[MRURoutingViewController handleSelectedRoutingViewItem:operation:];
-[MRURoutingViewController _createSectionedCollection:withPickedRoutes:];
-[MRURoutingViewController presentingAppHasActiveAVSession];
-[MRURoutingViewController setPresentingAppHasActiveAVSession:];
-[MRURoutingViewController didReceiveInteraction:];
-[MRURoutingViewController vendorSpecificManager:deviceStateDidChange:];
-[MRURoutingViewController groupSessionDiscovery];
-[MRURoutingViewController hearingAidReachabilityDidChange];
-[MRURoutingViewController handleGroupSessionJoinWithPickedRoute:];
-[MRURoutingViewController updateVendorSpecificSpeakerGroupCell:forIndexPath:];
-[MRURoutingViewController _canShowWhileLocked];
-[MRURoutingViewController _airPlayRoutesInRoutes:];
-[MRURoutingViewController setCarPlaySessionStatus:];
-[MRURoutingViewController _displayAsPickedRoutesInRoutes:];
-[MRURoutingViewController _setupUpdateTimerIfNecessary];
-[MRURoutingViewController expandedItemUIDs];
-[MRURoutingViewController vendorSpecificGroupThatWasJustExpanded];
-[MRURoutingViewController fetchAvailableRoutesWithCompletionHandler:];
-[MRURoutingViewController setStaticCustomRowItems:];
-[MRURoutingViewController _shouldShowShowMoreButton];
-[MRURoutingViewController expandedRouteUIDs];
-[MRURoutingViewController clearVendorSpecificGroupExpandedRecordFor:];
-[MRURoutingViewController updateMetadataForNowPlayingController:];
-[MRURoutingViewController loadView];
-[MRURoutingViewController setCollapsedVendorSpecificGroupUIDs:];
-[MRURoutingViewController updateVendorSpecificGroupExpandedRecordFor:];
-[MRURoutingViewController _displayEndGroupSessionWithCompletion:];
-[MRURoutingViewController vendorSpecificManagerDeviceListDidChange:];
-[MRURoutingViewController sortByIsVideoRoute];
-[MRURoutingViewController staticCustomRowItems];
-[MRURoutingViewController wasVendorSpecificGroupDisplayedAsExpanded:];
-[MRURoutingViewController setScrollIndicatorInsets:];
-[MRURoutingViewController setDidLastPickNativeRoute:];
-[MRURoutingViewController _updateDisplayedRoutes];
-[MRURoutingViewController _mergeRoutes:withCoalescedResult:];
-[MRURoutingViewController setPresentingAppProcessIdentifier:];
-[MRURoutingViewController subtitleUpdateTimer];
-[MRURoutingViewController init];
-[MRURoutingViewController _fullStateDumpObject];
-[MRURoutingViewController subtitleAccessoryForItem:nowPlayingInfo:];
-[MRURoutingViewController isInCarPlay];
-[MRURoutingViewController percentageFormatter];
-[MRURoutingViewController _configureVolumeForUpdate:volumeCapableRoutes:volumeController:];
-[MRURoutingViewController updateMetadata];
-[MRURoutingViewController setOutputDeviceVolumeControllers:];
-[MRURoutingViewController dealloc];
-[MRURoutingViewController endpointGroupUID];
-[MRURoutingViewController groupUIDForRoute:];
-[MRURoutingViewController scrollIndicatorInsets];
-[MRURoutingViewController collapsedVendorSpecificGroupUIDs];
-[MRURoutingViewController hearingAidConnectionDidChange];
-[MRURoutingViewController nowPlayingAppBundleID];
-[MRURoutingViewController mediaServerController];
-[MRURoutingViewController indexedNowPlayingControllers];
-[MRURoutingViewController _collapseAllGroups];
-[MRURoutingViewController updateNowPlayingControllersForRoutes:];
-[MRURoutingViewController setDidExpandVendorSpecificSpeakerGroup:];

@end

@interface MRURoutingViewControllerItems : NSObject {
    /* instance variables */
    @"NSDictionary" _routeGrouping;
    @"NSArray" _localDevicesAndHeadphones;
    @"NSArray" _speakersAndTVs;
    @"NSArray" _customRows;
}

@property (T@"NSDictionary",C,N,V_routeGrouping) routeGrouping;
@property (T@"NSArray",C,N,V_localDevicesAndHeadphones) localDevicesAndHeadphones;
@property (T@"NSArray",C,N,V_speakersAndTVs) speakersAndTVs;
@property (T@"NSArray",C,N,V_customRows) customRows;

/* instance methods */
-[MRURoutingViewControllerItems customRows];
-[MRURoutingViewControllerItems routeGrouping];
-[MRURoutingViewControllerItems setSpeakersAndTVs:];
-[MRURoutingViewControllerItems setCustomRows:];
-[MRURoutingViewControllerItems setRouteGrouping:];
-[MRURoutingViewControllerItems speakersAndTVs];
-[MRURoutingViewControllerItems localDevicesAndHeadphones];
-[MRURoutingViewControllerItems setLocalDevicesAndHeadphones:];

@end

@interface MRURoutingViewControllerUpdate : NSObject {
    /* instance variables */
    B _canGroup;
    B _hasPendingPickedRoutes;
    B _shouldReload;
    @"NSArray" _pickedRoutes;
    @"NSArray" _pendingPickedRoutes;
    @"NSArray" _displayableAvailableRoutes;
    @"NSArray" _displayAsPickedRoutes;
    @"NSArray" _volumeCapableRoutes;
    @"NSArray" _airPlayRoutes;
    @"NSArray" _nativeRoutes;
    @"NSArray" _nativeRoutesInVendorSpecificGroup;
    @"NSArray" _activatedVendorSpecificDeviceIDs;
    @"NSArray" _pendingVendorSpecificDeviceIDs;
    @"NSArray" _availableVendorSpecificDeviceIDs;
    @"NSDictionary" _routeGrouping;
}

@property (T@"NSArray",C,N,V_pickedRoutes) pickedRoutes;
@property (T@"NSArray",C,N,V_pendingPickedRoutes) pendingPickedRoutes;
@property (T@"NSArray",C,N,V_displayableAvailableRoutes) displayableAvailableRoutes;
@property (T@"NSArray",C,N,V_displayAsPickedRoutes) displayAsPickedRoutes;
@property (T@"NSArray",C,N,V_volumeCapableRoutes) volumeCapableRoutes;
@property (T@"NSArray",C,N,V_airPlayRoutes) airPlayRoutes;
@property (T@"NSArray",C,N,V_nativeRoutes) nativeRoutes;
@property (T@"NSArray",C,N,V_nativeRoutesInVendorSpecificGroup) nativeRoutesInVendorSpecificGroup;
@property (T@"NSArray",C,N,V_activatedVendorSpecificDeviceIDs) activatedVendorSpecificDeviceIDs;
@property (T@"NSArray",C,N,V_pendingVendorSpecificDeviceIDs) pendingVendorSpecificDeviceIDs;
@property (T@"NSArray",C,N,V_availableVendorSpecificDeviceIDs) availableVendorSpecificDeviceIDs;
@property (T@"NSDictionary",C,N,V_routeGrouping) routeGrouping;
@property (TB,N,V_canGroup) canGroup;
@property (TB,N,V_hasPendingPickedRoutes) hasPendingPickedRoutes;
@property (TB,N,V_shouldReload) shouldReload;

/* instance methods */
-[MRURoutingViewControllerUpdate setShouldReload:];
-[MRURoutingViewControllerUpdate setPickedRoutes:];
-[MRURoutingViewControllerUpdate canGroup];
-[MRURoutingViewControllerUpdate routeGrouping];
-[MRURoutingViewControllerUpdate availableVendorSpecificDeviceIDs];
-[MRURoutingViewControllerUpdate setActivatedVendorSpecificDeviceIDs:];
-[MRURoutingViewControllerUpdate pendingVendorSpecificDeviceIDs];
-[MRURoutingViewControllerUpdate setHasPendingPickedRoutes:];
-[MRURoutingViewControllerUpdate displayableAvailableRoutes];
-[MRURoutingViewControllerUpdate volumeCapableRoutes];
-[MRURoutingViewControllerUpdate nativeRoutes];
-[MRURoutingViewControllerUpdate setCanGroup:];
-[MRURoutingViewControllerUpdate displayAsPickedRoutes];
-[MRURoutingViewControllerUpdate nativeRoutesInVendorSpecificGroup];
-[MRURoutingViewControllerUpdate setNativeRoutes:];
-[MRURoutingViewControllerUpdate shouldReload];
-[MRURoutingViewControllerUpdate setPendingVendorSpecificDeviceIDs:];
-[MRURoutingViewControllerUpdate hasPendingPickedRoutes];
-[MRURoutingViewControllerUpdate airPlayRoutes];
-[MRURoutingViewControllerUpdate activatedVendorSpecificDeviceIDs];
-[MRURoutingViewControllerUpdate setVolumeCapableRoutes:];
-[MRURoutingViewControllerUpdate setDisplayableAvailableRoutes:];
-[MRURoutingViewControllerUpdate setPendingPickedRoutes:];
-[MRURoutingViewControllerUpdate pendingPickedRoutes];
-[MRURoutingViewControllerUpdate setDisplayAsPickedRoutes:];
-[MRURoutingViewControllerUpdate setRouteGrouping:];
-[MRURoutingViewControllerUpdate pickedRoutes];
-[MRURoutingViewControllerUpdate setAvailableVendorSpecificDeviceIDs:];
-[MRURoutingViewControllerUpdate setNativeRoutesInVendorSpecificGroup:];
-[MRURoutingViewControllerUpdate setAirPlayRoutes:];

@end

@interface MRUShadowView : UIView {
    /* instance variables */
    f _opacity;
    @"UIColor" _color;
    @ _compositingFilter;
    d _radius;
    {CGSize="width"d"height"d} _offset;
}

@property (T@"UIColor",&,N,V_color) color;
@property (T@,&,N,V_compositingFilter) compositingFilter;
@property (T{CGSize=dd},N,V_offset) offset;
@property (Td,N,V_radius) radius;
@property (Tf,N,V_opacity) opacity;

/* instance methods */
-[MRUShadowView setOffset:];
-[MRUShadowView radius];
-[MRUShadowView setColor:];
-[MRUShadowView _shouldAnimatePropertyWithKey:];
-[MRUShadowView compositingFilter];
-[MRUShadowView setRadius:];
-[MRUShadowView color];
-[MRUShadowView offset];
-[MRUShadowView setCompositingFilter:];
-[MRUShadowView setOpacity:];
-[MRUShadowView opacity];
-[MRUShadowView initWithFrame:];

@end

@interface MRUSlider : UISlider <_UISliderFluidInteractionDelegate, MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _minimumTrackVisible;
    B _dimmed;
    B _equalizing;
    @"MRUVisualStylingProvider" _stylingProvider;
    @? _animations;
    @"_UISliderFluidConfiguration" _configuration;
    @"NSHashTable" _observers;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitRectInset;
}

@property (T@"_UISliderFluidConfiguration",&,N,V_configuration) configuration;
@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T{UIEdgeInsets=dddd},N,V_hitRectInset) hitRectInset;
@property (Td,N) expansionFactor;
@property (Td,N) stretchLimit;
@property (TB,N,V_minimumTrackVisible) minimumTrackVisible;
@property (T@"UIView",&,N) minimumValueView;
@property (T@"UIView",&,N) maximumValueView;
@property (TB,N) fluidTrackHidden;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TB,N,GisEqualizing,V_equalizing) equalizing;
@property (T@?,C,N,V_animations) animations;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUSlider animations];
-[MRUSlider setFluidTrackHidden:];
-[MRUSlider hitRect];
-[MRUSlider acuis_wantsPriorityOverTargetOfGestureRecognizer:];
-[MRUSlider setMaximumValueView:];
-[MRUSlider stylingProvider];
-[MRUSlider initWithStyle:];
-[MRUSlider maximumValueView];
-[MRUSlider stretchLimit];
-[MRUSlider minimumValueView];
-[MRUSlider _sliderFluidInteractionWillContinue:withLocation:];
-[MRUSlider setDimmed:];
-[MRUSlider pointInside:withEvent:];
-[MRUSlider trackRectForBounds:];
-[MRUSlider updateVisualStyling];
-[MRUSlider setExpansionFactor:];
-[MRUSlider visualStylingProviderDidChange:];
-[MRUSlider _sliderFluidInteractionWillEnd:];
-[MRUSlider setStylingProvider:];
-[MRUSlider _sliderFluidInteractionWillExtend:insets:];
-[MRUSlider isDimmed];
-[MRUSlider configuration];
-[MRUSlider setAnimations:];
-[MRUSlider expansionFactor];
-[MRUSlider addObserver:];
-[MRUSlider setMinimumValueView:];
-[MRUSlider _sliderFluidInteractionWillBegin:withLocation:];
-[MRUSlider removeObserver:];
-[MRUSlider fluidTrackHidden];
-[MRUSlider setMinimumTrackVisible:];
-[MRUSlider setObservers:];
-[MRUSlider hitRectInset];
-[MRUSlider minimumTrackVisible];
-[MRUSlider init];
-[MRUSlider setConfiguration:];
-[MRUSlider isEqualizing];
-[MRUSlider setEqualizing:];
-[MRUSlider setHitRectInset:];
-[MRUSlider setStretchLimit:];
-[MRUSlider observers];

@end

@interface MRUSpatialAccessibilityObserver : NSObject {
    /* instance variables */
    B _isHeadTrackingEnabled;
    B _isMonoAudioEnabled;
    @"<MRUSpatialAccessibilityObserverDelegate>" _delegate;
}

@property (T@"<MRUSpatialAccessibilityObserverDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_isHeadTrackingEnabled) isHeadTrackingEnabled;
@property (TB,N,V_isMonoAudioEnabled) isMonoAudioEnabled;

/* instance methods */
-[MRUSpatialAccessibilityObserver setDelegate:];
-[MRUSpatialAccessibilityObserver delegate];
-[MRUSpatialAccessibilityObserver init];
-[MRUSpatialAccessibilityObserver dealloc];
-[MRUSpatialAccessibilityObserver isHeadTrackingEnabled];
-[MRUSpatialAccessibilityObserver isMonoAudioEnabled];
-[MRUSpatialAccessibilityObserver setIsHeadTrackingEnabled:];
-[MRUSpatialAccessibilityObserver setIsMonoAudioEnabled:];
-[MRUSpatialAccessibilityObserver updateHeadTrackingSupported];
-[MRUSpatialAccessibilityObserver updateMonoAudioEnabled];

@end

@interface MRUSpatialAudioController : NSObject <MRUSystemOutputDeviceRouteControllerObserver, MRNowPlayingAudioFormatControllerDelegate, MRUSpatialAccessibilityObserverDelegate, MRExpanseManagerObserver> {
    /* instance variables */
    B _isDeviceSpatialAudioSupported;
    i _accessoryStereoHFPStatus;
    @"MRUSystemOutputDeviceRouteController" _outputDeviceRouteController;
    @"<MRUSpatialAudioControllerDelegate>" _delegate;
    @"NSArray" _availableModes;
    @"MRUSpatialAudioMode" _selectedMode;
    @"MRUVolumeNowPlayingInfo" _nowPlayingInfo;
    @"MRNowPlayingAudioFormatController" _audioFormatController;
    @"NSCache" _cache;
    @"NSTimer" _optimisticSpatialAudioActiveTimer;
    @"MRUSpatialAccessibilityObserver" _accessibilityObserver;
}

@property (T@"MRNowPlayingAudioFormatController",&,N,V_audioFormatController) audioFormatController;
@property (T@"NSCache",&,N,V_cache) cache;
@property (T@"NSTimer",&,N,V_optimisticSpatialAudioActiveTimer) optimisticSpatialAudioActiveTimer;
@property (TB,N,V_isDeviceSpatialAudioSupported) isDeviceSpatialAudioSupported;
@property (Ti,N,V_accessoryStereoHFPStatus) accessoryStereoHFPStatus;
@property (T@"MRUSpatialAccessibilityObserver",&,N,V_accessibilityObserver) accessibilityObserver;
@property (T@"MRUSystemOutputDeviceRouteController",R,N,V_outputDeviceRouteController) outputDeviceRouteController;
@property (T@"<MRUSpatialAudioControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",R,N,V_availableModes) availableModes;
@property (T@"MRUSpatialAudioMode",&,N,V_selectedMode) selectedMode;
@property (T@"MRUVolumeNowPlayingInfo",R,N,V_nowPlayingInfo) nowPlayingInfo;
@property (TB,R,N) isEnabled;
@property (TB,R,N) isMultichannel;
@property (TB,R,N) isMultichannelAvailable;
@property (T@"NSString",R,N) disabledDescription;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUSpatialAudioController cache];
-[MRUSpatialAudioController outputDeviceRouteController];
-[MRUSpatialAudioController updateNowPlaying];
-[MRUSpatialAudioController stopMonitoring];
-[MRUSpatialAudioController setCache:];
-[MRUSpatialAudioController nowPlayingInfo];
-[MRUSpatialAudioController startMonitoring];
-[MRUSpatialAudioController description];
-[MRUSpatialAudioController setDelegate:];
-[MRUSpatialAudioController isMultichannel];
-[MRUSpatialAudioController delegate];
-[MRUSpatialAudioController isEnabled];
-[MRUSpatialAudioController systemOutputDeviceRouteControllerDidUpdateOutputDevices:];
-[MRUSpatialAudioController availableModes];
-[MRUSpatialAudioController initWithOutputDeviceRouteController:];
-[MRUSpatialAudioController systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUSpatialAudioController selectedMode];
-[MRUSpatialAudioController setSelectedMode:];
-[MRUSpatialAudioController dealloc];
-[MRUSpatialAudioController expanseManagerDidJoinExpanseSession:];
-[MRUSpatialAudioController expanseManagerDidLeaveExpanseSession:];
-[MRUSpatialAudioController nowPlayingAudioFormatController:didChangeAudioFormatApplication:];
-[MRUSpatialAudioController nowPlayingAudioFormatController:didChangeAudioFormatContentInfo:];
-[MRUSpatialAudioController accessibilityHeadTrackChangedNotification];
-[MRUSpatialAudioController accessibilityObserver];
-[MRUSpatialAudioController accessoryStereoHFPStatus];
-[MRUSpatialAudioController audioFormatController];
-[MRUSpatialAudioController disabledDescription];
-[MRUSpatialAudioController isDeviceSpatialAudioSupported];
-[MRUSpatialAudioController isMultichannelAvailable];
-[MRUSpatialAudioController isSpatialAudioActive];
-[MRUSpatialAudioController localizedStringForRenderingMode:];
-[MRUSpatialAudioController optimisticSpatialAudioActiveTimer];
-[MRUSpatialAudioController preferenceForBundleID:outputDevice:];
-[MRUSpatialAudioController preferencesForMode:previousPreferences:];
-[MRUSpatialAudioController resetOptimisticSpatialAudioActive];
-[MRUSpatialAudioController setAccessibilityObserver:];
-[MRUSpatialAudioController setAccessoryStereoHFPStatus:];
-[MRUSpatialAudioController setAudioFormatController:];
-[MRUSpatialAudioController setIsDeviceSpatialAudioSupported:];
-[MRUSpatialAudioController setOptimisticSpatialAudioActiveTimer:];
-[MRUSpatialAudioController setPreferences:forBundleID:outputDevice:];
-[MRUSpatialAudioController spatialAccessilityObserver:didChangeHeadTrackingEnabled:];
-[MRUSpatialAudioController spatialAccessilityObserver:didChangeMonoAudioEnabled:];
-[MRUSpatialAudioController startOptimisticSpatialAudioActive];
-[MRUSpatialAudioController stopOptimisticSpatialAudioActive];
-[MRUSpatialAudioController updateDeviceSpatialAudioSupported];
-[MRUSpatialAudioController updateFaceTimeHeadTrackedSupported];
-[MRUSpatialAudioController updateSpatialAudioModes];

@end

@interface MRUSpatialAudioMode : NSObject {
    /* instance variables */
    B _isEnabled;
    q _type;
}

@property (Tq,R,N,V_type) type;
@property (TB,R,N,V_isEnabled) isEnabled;

/* instance methods */
-[MRUSpatialAudioMode isEnabled];
-[MRUSpatialAudioMode initWithType:];
-[MRUSpatialAudioMode type];
-[MRUSpatialAudioMode isEqual:];
-[MRUSpatialAudioMode initWithType:isEnabled:];

@end

@interface MRUSpatialAudioPreferences : NSObject {
    /* instance variables */
    B _isHeadTrackingEnabled;
    i _mode;
}

@property (Ti,R,N,V_mode) mode;
@property (TB,R,N,V_isHeadTrackingEnabled) isHeadTrackingEnabled;

/* instance methods */
-[MRUSpatialAudioPreferences description];
-[MRUSpatialAudioPreferences mode];
-[MRUSpatialAudioPreferences descriptionForSpatialMode:];
-[MRUSpatialAudioPreferences initWithMode:headTrackingEnabled:];
-[MRUSpatialAudioPreferences isHeadTrackingEnabled];

@end

@interface MRUStepper : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _dimmed;
    @"<MRUStepperDelegate>" _delegate;
    @"UIImage" _decrementImage;
    @"UIImage" _incrementImage;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIImageSymbolConfiguration" _preferredSymbolConfiguration;
    @"UIView" _decrementBackground;
    @"UIView" _incrementBackground;
    @"MRUTransportButton" _decrementButton;
    @"MRUTransportButton" _incrementButton;
}

@property (T@"UIView",&,N,V_decrementBackground) decrementBackground;
@property (T@"UIView",&,N,V_incrementBackground) incrementBackground;
@property (T@"MRUTransportButton",&,N,V_decrementButton) decrementButton;
@property (T@"MRUTransportButton",&,N,V_incrementButton) incrementButton;
@property (T@"<MRUStepperDelegate>",W,N,V_delegate) delegate;
@property (T@"UIImage",&,N,V_decrementImage) decrementImage;
@property (T@"UIImage",&,N,V_incrementImage) incrementImage;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"UIImageSymbolConfiguration",&,N,V_preferredSymbolConfiguration) preferredSymbolConfiguration;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUStepper incrementButton];
-[MRUStepper decrementButton];
-[MRUStepper increaseButtonHoldReleased:];
-[MRUStepper stylingProvider];
-[MRUStepper decrementBackground];
-[MRUStepper preferredSymbolConfiguration];
-[MRUStepper setDimmed:];
-[MRUStepper setDelegate:];
-[MRUStepper setDecrementImage:];
-[MRUStepper updateVisualStyling];
-[MRUStepper decreaseButtonHoldBegan:];
-[MRUStepper delegate];
-[MRUStepper visualStylingProviderDidChange:];
-[MRUStepper setIncrementButton:];
-[MRUStepper setStylingProvider:];
-[MRUStepper isDimmed];
-[MRUStepper setPreferredSymbolConfiguration:];
-[MRUStepper decreaseButtonHoldReleased:];
-[MRUStepper setDecrementButton:];
-[MRUStepper setDecrementBackground:];
-[MRUStepper setIncrementBackground:];
-[MRUStepper incrementBackground];
-[MRUStepper incrementImage];
-[MRUStepper increaseButtonHoldBegan:];
-[MRUStepper layoutSubviews];
-[MRUStepper decreaseTouchUpInside:];
-[MRUStepper decrementImage];
-[MRUStepper increaseTouchUpInside:];
-[MRUStepper initWithFrame:];
-[MRUStepper setIncrementImage:];

@end

@interface MRUStringsProvider : NSObject

/* class methods */
+[MRUStringsProvider listeningModeErrorMessageB494];
+[MRUStringsProvider airplayErrorExternalDisplay];
+[MRUStringsProvider volumeHomePod];
+[MRUStringsProvider volumeB494];
+[MRUStringsProvider listeningModeErrorMessageB515];
+[MRUStringsProvider conversationAwarenessOn];
+[MRUStringsProvider groupSessionEndCancel];
+[MRUStringsProvider volumeTV];
+[MRUStringsProvider routeNameHeadphonesCount:];
+[MRUStringsProvider controlOtherSpeakers];
+[MRUStringsProvider loading];
+[MRUStringsProvider routingFooterShowMoreTitle];
+[MRUStringsProvider vendorSpecificGroupConnectedWith:];
+[MRUStringsProvider airplayTitle];
+[MRUStringsProvider vendorSpecificAirPlay];
+[MRUStringsProvider routeNameArrowFormat:rightSideText:];
+[MRUStringsProvider volumeAirPods];
+[MRUStringsProvider audioSessionRenderingModeSurround];
+[MRUStringsProvider volumeBeatsSolo];
+[MRUStringsProvider volumeBeatsStudio];
+[MRUStringsProvider audioSessionRenderingModeDolbyAudio];
+[MRUStringsProvider spatialButtonSubtitleOff];
+[MRUStringsProvider vendorSpecificRouteConnectWith:];
+[MRUStringsProvider volumeTVWithDeviceCount:];
+[MRUStringsProvider routeNameEllipsisString];
+[MRUStringsProvider conversationAwarenessOff];
+[MRUStringsProvider listeningModeAutomatic];
+[MRUStringsProvider bestAvailableAudioFormatAtmos];
+[MRUStringsProvider spatialButtonNotAvailable];
+[MRUStringsProvider accessoryBatteryLevelRight:];
+[MRUStringsProvider composedBy:];
+[MRUStringsProvider screenMirroring];
+[MRUStringsProvider volumeBeatsX];
+[MRUStringsProvider spatializeStereoButtonTitle];
+[MRUStringsProvider audioShaingDisabledCarKit];
+[MRUStringsProvider listeningModeErrorMessageB607];
+[MRUStringsProvider volumeBeatsFlex];
+[MRUStringsProvider volumeAppleTV];
+[MRUStringsProvider accessoryBatteryLevelCombinedLeft:right:];
+[MRUStringsProvider routingHijackSpeakerMessage];
+[MRUStringsProvider spatialButtonSubtitleOn];
+[MRUStringsProvider localizedUppercaseStringWithKey:expectedFormat:];
+[MRUStringsProvider listeningModeTransparency];
+[MRUStringsProvider spatialButtonSubtitleHeadTracked];
+[MRUStringsProvider routeRecommendationAirPlayConnected];
+[MRUStringsProvider routeNamePlusSeparator];
+[MRUStringsProvider accessoryBatteryLevelLeft:];
+[MRUStringsProvider routingHijackSpeakerTitle];
+[MRUStringsProvider routingHijackTVTitle];
+[MRUStringsProvider localizedStringWithKey:count:];
+[MRUStringsProvider airPlayConnectionErrorMessage:];
+[MRUStringsProvider volumeBluetooth];
+[MRUStringsProvider audioSessionRenderingModeMonoStereo];
+[MRUStringsProvider controlOtherSpeakersMultipleLines];
+[MRUStringsProvider connecting];
+[MRUStringsProvider scrubberLive];
+[MRUStringsProvider volumeHearingDevice];
+[MRUStringsProvider routingHijackConfirmTitle];
+[MRUStringsProvider notConnected];
+[MRUStringsProvider routingHeaderSpeakersAndTVsTitle];
+[MRUStringsProvider listeningModeNoiseCancellation];
+[MRUStringsProvider volumeHeadphones];
+[MRUStringsProvider conversationAwarenessTitle];
+[MRUStringsProvider accessoryBatteryLevelSingle:];
+[MRUStringsProvider routeRecommendationTapToAirPlay];
+[MRUStringsProvider groupSessionEndBody];
+[MRUStringsProvider bestAvailableAudioFormatMulitchannel];
+[MRUStringsProvider routingHijackCancelTitle];
+[MRUStringsProvider volumePowerbeats];
+[MRUStringsProvider ok];
+[MRUStringsProvider explicitBadge];
+[MRUStringsProvider routingHijackLocalMessagePresentingApp:busyRouteName:];
+[MRUStringsProvider corianderTopOfListIndicator];
+[MRUStringsProvider vendorSpecificGroupConnectWith:];
+[MRUStringsProvider audioSessionRenderingModeDolbyAtmos];
+[MRUStringsProvider routingHijackLocalTitle:];
+[MRUStringsProvider routeName:plusCount:];
+[MRUStringsProvider volumeBeats];
+[MRUStringsProvider stopMirroring];
+[MRUStringsProvider audioSessionRenderingModeSpatialAudio];
+[MRUStringsProvider transportBookmarkTitle];
+[MRUStringsProvider spatialButtonTitle];
+[MRUStringsProvider localizedStringWithKey:expectedFormat:];
+[MRUStringsProvider accessoryBatteryLevelCase:];
+[MRUStringsProvider audioSharingDisabledCarKitSameOwner];
+[MRUStringsProvider volumeSharing];
+[MRUStringsProvider listeningModeErrorMessage];
+[MRUStringsProvider transportDislikeTitle];
+[MRUStringsProvider localizedNameForBundleIdentifier:];
+[MRUStringsProvider routingInUseOnPairedDevice:];
+[MRUStringsProvider volumeAirPlay];
+[MRUStringsProvider audioSharingDisabledCarPlaySameOwner];
+[MRUStringsProvider listeningModeOff];
+[MRUStringsProvider vendorSpecificRouteConnectedWith:];
+[MRUStringsProvider groupSessionEndTitle];
+[MRUStringsProvider volumeSpeaker];
+[MRUStringsProvider airPlayErrorTitle];
+[MRUStringsProvider audioSharingDisabledCarPlay];
+[MRUStringsProvider localizedStringWithKey:inTable:];
+[MRUStringsProvider volumeCarplay];
+[MRUStringsProvider vendorSpecificGroupMultiRoutes];
+[MRUStringsProvider groupSessionEndConfirm];
+[MRUStringsProvider routingHijackTVMessage];
+[MRUStringsProvider nowPlayingSiriSuggestion:];
+[MRUStringsProvider audioShaingActionTitle];
+[MRUStringsProvider notPlaying];
+[MRUStringsProvider listeningModeTitle];
+[MRUStringsProvider listeningModeErrorMessageB507];
+[MRUStringsProvider transportLikeTitle];
+[MRUStringsProvider controlsUnavailable];
+[MRUStringsProvider volumeBeatsSoloPro];
+[MRUStringsProvider localizedStringWithKey:];
+[MRUStringsProvider cancel];

@end

@interface MRUSubtitleValue : NSObject {
    /* instance variables */
    @"NSString" _text;
    @"UIImage" _icon;
    q _accessory;
}

@property (T@"NSString",R,N,V_text) text;
@property (T@"UIImage",R,N,V_icon) icon;
@property (Tq,R,N,V_accessory) accessory;

/* instance methods */
-[MRUSubtitleValue description];
-[MRUSubtitleValue text];
-[MRUSubtitleValue icon];
-[MRUSubtitleValue accessory];
-[MRUSubtitleValue initWithText:icon:accessory:];
-[MRUSubtitleValue isEqualToSubtitleValue:];

@end

@interface MRUSystemOutputDeviceRouteController : NSObject <MRUCallMonitorObserver> {
    /* instance variables */
    B _isSplitRoute;
    @"MPAVEndpointRoute" _systemRoute;
    @"MPAVOutputDeviceRoute" _systemOutputDeviceRoute;
    @"MPAVOutputDeviceRoute" _primaryOutputDeviceRoute;
    @"MPAVOutputDeviceRoute" _secondaryOutputDeviceRoute;
    @"NSHashTable" _observers;
}

@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"MPAVEndpointRoute",R,N,V_systemRoute) systemRoute;
@property (T@"MPAVOutputDeviceRoute",R,N,V_systemOutputDeviceRoute) systemOutputDeviceRoute;
@property (T@"MPAVOutputDeviceRoute",R,N,V_primaryOutputDeviceRoute) primaryOutputDeviceRoute;
@property (T@"MPAVOutputDeviceRoute",R,N,V_secondaryOutputDeviceRoute) secondaryOutputDeviceRoute;
@property (T@"MRUOutputDeviceAsset",R,N) systemOutputDeviceAsset;
@property (T@"MRUOutputDeviceAsset",R,N) systemOutputDeviceAssetWithInCall;
@property (T@"MRUOutputDeviceAsset",R,N) primaryOutputDeviceAsset;
@property (T@"MRUOutputDeviceAsset",R,N) secondaryOutputDeviceAsset;
@property (TB,R,N,V_isSplitRoute) isSplitRoute;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRUSystemOutputDeviceRouteController sharedController];
+[MRUSystemOutputDeviceRouteController outputContextDescription];

/* instance methods */
-[MRUSystemOutputDeviceRouteController primaryOutputDeviceRoute];
-[MRUSystemOutputDeviceRouteController callMonitorDidUpdateOnCall:isOnCall:];
-[MRUSystemOutputDeviceRouteController secondaryOutputDeviceRoute];
-[MRUSystemOutputDeviceRouteController systemRoute];
-[MRUSystemOutputDeviceRouteController systemOutputDeviceRoute];
-[MRUSystemOutputDeviceRouteController updateOutputDevices];
-[MRUSystemOutputDeviceRouteController systemOutputDeviceAssetWithInCall];
-[MRUSystemOutputDeviceRouteController addObserver:];
-[MRUSystemOutputDeviceRouteController systemOutputDeviceAsset];
-[MRUSystemOutputDeviceRouteController removeObserver:];
-[MRUSystemOutputDeviceRouteController primaryOutputDeviceAsset];
-[MRUSystemOutputDeviceRouteController setObservers:];
-[MRUSystemOutputDeviceRouteController routeDidChangeNotification];
-[MRUSystemOutputDeviceRouteController init];
-[MRUSystemOutputDeviceRouteController secondaryOutputDeviceAsset];
-[MRUSystemOutputDeviceRouteController observers];
-[MRUSystemOutputDeviceRouteController isSplitRoute];

@end

@interface MRUSystemVolumeController : NSObject <MRUSystemOutputDeviceRouteControllerObserver, MPVolumeControllerDelegate> {
    /* instance variables */
    @"MRUSystemOutputDeviceRouteController" _outputDeviceRouteController;
    @"<MRUSystemVolumeControllerDelegate>" _delegate;
    @"MPVolumeController" _systemVolumeController;
    @"MPVolumeController" _primaryVolumeController;
    @"MPVolumeController" _secondaryVolumeController;
}

@property (T@"MPVolumeController",R,N,V_systemVolumeController) systemVolumeController;
@property (T@"MPVolumeController",R,N,V_primaryVolumeController) primaryVolumeController;
@property (T@"MPVolumeController",R,N,V_secondaryVolumeController) secondaryVolumeController;
@property (T@"MRUSystemOutputDeviceRouteController",R,N,V_outputDeviceRouteController) outputDeviceRouteController;
@property (T@"<MRUSystemVolumeControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",R,C,N) volumeAudioCategory;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRUSystemVolumeController packageStateForVolumeValue:];

/* instance methods */
-[MRUSystemVolumeController outputDeviceRouteController];
-[MRUSystemVolumeController volumeController:volumeValueDidChange:];
-[MRUSystemVolumeController typeForVolumeController:];
-[MRUSystemVolumeController setVolumeValue:forType:];
-[MRUSystemVolumeController setDelegate:];
-[MRUSystemVolumeController volumeControllerForType:];
-[MRUSystemVolumeController updateVolumeControllers];
-[MRUSystemVolumeController delegate];
-[MRUSystemVolumeController volumeController:volumeControlCapabilitiesDidChange:];
-[MRUSystemVolumeController systemOutputDeviceRouteControllerDidUpdateOutputDevices:];
-[MRUSystemVolumeController decreaseVolume];
-[MRUSystemVolumeController initWithOutputDeviceRouteController:];
-[MRUSystemVolumeController increaseVolume];
-[MRUSystemVolumeController systemVolumeController];
-[MRUSystemVolumeController volumeValueForType:];
-[MRUSystemVolumeController volumeAudioCategory];
-[MRUSystemVolumeController primaryVolumeController];
-[MRUSystemVolumeController secondaryVolumeController];
-[MRUSystemVolumeController volumeCapabilitiesForType:];

@end

@interface MRUTVRemoteController : NSObject <MRUEndpointControllerObserver, _MCStateDumpPropertyListTransformable> {
    /* instance variables */
    B _showTVRemote;
    @"MRUEndpointController" _endpointController;
    @"<MRUTVRemoteControllerDelegate>" _delegate;
    q _context;
}

@property (T@"MRUEndpointController",R,N,V_endpointController) endpointController;
@property (T@"<MRUTVRemoteControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N,V_showTVRemote) showTVRemote;
@property (Tq,N,V_context) context;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUTVRemoteController _stateDumpObject];
-[MRUTVRemoteController context];
-[MRUTVRemoteController setDelegate:];
-[MRUTVRemoteController launchContext];
-[MRUTVRemoteController delegate];
-[MRUTVRemoteController updateShowTVRemote];
-[MRUTVRemoteController prewarmIfNeeded];
-[MRUTVRemoteController initWithEndpointController:];
-[MRUTVRemoteController setContext:];
-[MRUTVRemoteController showTVRemote];
-[MRUTVRemoteController airplayIdentifier];
-[MRUTVRemoteController mediaRemoteIdentifier];
-[MRUTVRemoteController endpointController];
-[MRUTVRemoteController presentTVRemoteUsingApp:];
-[MRUTVRemoteController endpointController:didChangeRoute:];

@end

@interface MRUTimeControls : NSObject {
    /* instance variables */
    B _scrubbable;
    B _isEnabled;
    B _isLive;
    @"NSString" _liveText;
    @"<MPCPlayerSeekCommand>" _seekCommand;
    {?="snapshotTime"d"startTime"d"endTime"d"duration"d"elapsedDuration"d"rate"f"defaultRate"f"isLiveContent"B"isLoading"B} _durationSnapshot;
}

@property (T{?=dddddffBB},N,V_durationSnapshot) durationSnapshot;
@property (T@"<MPCPlayerSeekCommand>",&,N,V_seekCommand) seekCommand;
@property (Td,R,N) startTime;
@property (Td,N) elapsedTime;
@property (Td,R,N) duration;
@property (Tf,R,N) rate;
@property (TB,R,N,V_scrubbable) scrubbable;
@property (TB,R,N,V_isEnabled) isEnabled;
@property (TB,R,N,V_isLive) isLive;
@property (T@"NSString",R,C,N,V_liveText) liveText;

/* instance methods */
-[MRUTimeControls elapsedTime];
-[MRUTimeControls setElapsedTime:];
-[MRUTimeControls description];
-[MRUTimeControls startTime];
-[MRUTimeControls rate];
-[MRUTimeControls isEnabled];
-[MRUTimeControls isLive];
-[MRUTimeControls duration];
-[MRUTimeControls isEqual:];
-[MRUTimeControls init];
-[MRUTimeControls setSeekCommand:];
-[MRUTimeControls durationSnapshot];
-[MRUTimeControls elapsedTimeForDate:];
-[MRUTimeControls initWithResponseItem:];
-[MRUTimeControls liveText];
-[MRUTimeControls scrubbable];
-[MRUTimeControls seekCommand];
-[MRUTimeControls setDurationSnapshot:];

@end

@interface MRUTransportButton : MPButton <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _dimmed;
    B _showHighlightCircle;
    @"NSString" _identifier;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"MRUTransportControlItem" _transportControlItem;
    q _pointerStyle;
    d _cursorScale;
    d _packageScale;
    Q _packageState;
    @"UIView" _backgroundView;
    @"MRUCAPackageView" _packageView;
    @"UIImage" _pendingImage;
}

@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"MRUCAPackageView",&,N,V_packageView) packageView;
@property (T@"UIImage",&,N,V_pendingImage) pendingImage;
@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"MRUTransportControlItem",&,N,V_transportControlItem) transportControlItem;
@property (Tq,N,V_pointerStyle) pointerStyle;
@property (Td,N,V_cursorScale) cursorScale;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (Td,N,V_packageScale) packageScale;
@property (TB,N,V_showHighlightCircle) showHighlightCircle;
@property (TQ,N,V_packageState) packageState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUTransportButton setImage:forState:];
-[MRUTransportButton acuis_wantsPriorityOverTargetOfGestureRecognizer:];
-[MRUTransportButton pointerStyleWithProposedEffect:proposedShape:];
-[MRUTransportButton pointerStyle];
-[MRUTransportButton stylingProvider];
-[MRUTransportButton setPendingImage:];
-[MRUTransportButton updateBackgroundView];
-[MRUTransportButton setAsset:animated:];
-[MRUTransportButton setPackageState:];
-[MRUTransportButton setDimmed:];
-[MRUTransportButton setBackgroundView:];
-[MRUTransportButton pendingImage];
-[MRUTransportButton updateVisualStyling];
-[MRUTransportButton setAsset:];
-[MRUTransportButton setHighlighted:];
-[MRUTransportButton setCursorScale:];
-[MRUTransportButton visualStylingProviderDidChange:];
-[MRUTransportButton cursorScale];
-[MRUTransportButton clearPackage];
-[MRUTransportButton setTransportControlItem:];
-[MRUTransportButton setStylingProvider:];
-[MRUTransportButton setSelected:];
-[MRUTransportButton setImage:forState:animated:];
-[MRUTransportButton setIdentifier:];
-[MRUTransportButton setPackageView:];
-[MRUTransportButton isDimmed];
-[MRUTransportButton packageView];
-[MRUTransportButton setEnabled:];
-[MRUTransportButton setPackageGlyphState:];
-[MRUTransportButton setShowHighlightCircle:];
-[MRUTransportButton updateHighlighted];
-[MRUTransportButton transportControlItem];
-[MRUTransportButton packageState];
-[MRUTransportButton updateContentView];
-[MRUTransportButton packageScale];
-[MRUTransportButton didSelect:];
-[MRUTransportButton setPointerStyle:];
-[MRUTransportButton layoutSubviews];
-[MRUTransportButton identifier];
-[MRUTransportButton gestureRecognizerShouldBegin:];
-[MRUTransportButton setPackageScale:];
-[MRUTransportButton showHighlightCircle];
-[MRUTransportButton initWithFrame:];
-[MRUTransportButton backgroundView];

@end

@interface MRUTransportControlItem : NSObject {
    /* instance variables */
    @"NSString" _identifier;
    @"MRUAsset" _asset;
    @? _mainAction;
    @? _holdBeganAction;
    @? _holdEndAction;
}

@property (T@"NSString",R,N,V_identifier) identifier;
@property (T@"MRUAsset",R,N,V_asset) asset;
@property (TB,R,N) isEnabled;
@property (TB,R,N) supportsHolding;
@property (T@?,R,N,V_mainAction) mainAction;
@property (T@?,R,N,V_holdBeganAction) holdBeganAction;
@property (T@?,R,N,V_holdEndAction) holdEndAction;

/* instance methods */
-[MRUTransportControlItem description];
-[MRUTransportControlItem asset];
-[MRUTransportControlItem isEnabled];
-[MRUTransportControlItem isEqual:];
-[MRUTransportControlItem identifier];
-[MRUTransportControlItem mainAction];
-[MRUTransportControlItem supportsHolding];
-[MRUTransportControlItem holdBeganAction];
-[MRUTransportControlItem holdEndAction];
-[MRUTransportControlItem initWithIdentifier:asset:mainAction:];
-[MRUTransportControlItem initWithIdentifier:asset:mainAction:holdBeganAction:holdEndAction:];

@end

@interface MRUTransportControls : NSObject {
    /* instance variables */
    @"MRUTransportControlItem" _leadingItem;
    @"MRUTransportControlItem" _leftItem;
    @"MRUTransportControlItem" _centerItem;
    @"MRUTransportControlItem" _rightItem;
}

@property (T@"MRUTransportControlItem",R,N,V_leadingItem) leadingItem;
@property (T@"MRUTransportControlItem",R,N,V_leftItem) leftItem;
@property (T@"MRUTransportControlItem",R,N,V_centerItem) centerItem;
@property (T@"MRUTransportControlItem",R,N,V_rightItem) rightItem;

/* instance methods */
-[MRUTransportControls description];
-[MRUTransportControls isEqual:];
-[MRUTransportControls centerItem];
-[MRUTransportControls init];
-[MRUTransportControls leftItem];
-[MRUTransportControls rightItem];
-[MRUTransportControls centerItemFromResponse:];
-[MRUTransportControls initWithMPCResponse:];
-[MRUTransportControls leadingItem];
-[MRUTransportControls leadingItemFromResponse:];
-[MRUTransportControls leftItemFromResponse:];
-[MRUTransportControls rightItemFromResponse:];

@end

@interface MRUUpNextCellCell : UITableViewCell {
    /* instance variables */
    @"NSString" _title;
    @"NSString" _subtitle;
    @"MPArtworkCatalog" _artworkCatalog;
    @"UIImageView" _artworkView;
}

@property (T@"UIImageView",&,N,V_artworkView) artworkView;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"MPArtworkCatalog",&,N,V_artworkCatalog) artworkCatalog;

/* instance methods */
-[MRUUpNextCellCell artworkView];
-[MRUUpNextCellCell prepareForReuse];
-[MRUUpNextCellCell setTitle:];
-[MRUUpNextCellCell initWithStyle:reuseIdentifier:];
-[MRUUpNextCellCell title];
-[MRUUpNextCellCell setSubtitle:];
-[MRUUpNextCellCell subtitle];
-[MRUUpNextCellCell artworkCatalog];
-[MRUUpNextCellCell setArtworkView:];
-[MRUUpNextCellCell setArtworkCatalog:];

@end

@interface MRUUpNextDataSource : NSObject {
    /* instance variables */
    @"MPCPlayerResponse" _response;
    @"<MRUUpNextDataSourceDelegate>" _delegate;
    @"NSArray" _responseItemIDs;
    @"NSDictionary" _responseItemsByIdentifier;
}

@property (T@"NSDictionary",&,N,V_responseItemsByIdentifier) responseItemsByIdentifier;
@property (T@"MPCPlayerResponse",&,N,V_response) response;
@property (T@"<MRUUpNextDataSourceDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",R,N,V_responseItemIDs) responseItemIDs;

/* instance methods */
-[MRUUpNextDataSource setDelegate:];
-[MRUUpNextDataSource delegate];
-[MRUUpNextDataSource setResponse:];
-[MRUUpNextDataSource objectForKeyedSubscript:];
-[MRUUpNextDataSource response];
-[MRUUpNextDataSource init];
-[MRUUpNextDataSource responseItemIDs];
-[MRUUpNextDataSource canMoveResponseItemWithIdentifier:];
-[MRUUpNextDataSource moveReponseItemToNextWithIdentifier:completion:];
-[MRUUpNextDataSource moveReponseItemWithIdentifier:afterResponseItemWithIdentifier:completion:];
-[MRUUpNextDataSource playItemWithIdentifier:completion:];
-[MRUUpNextDataSource removeResponseItemWithIdentifier:completion:];
-[MRUUpNextDataSource responseItemForIdentifier:];
-[MRUUpNextDataSource responseItemsByIdentifier];
-[MRUUpNextDataSource setResponseItemsByIdentifier:];
-[MRUUpNextDataSource updateContentItems];

@end

@interface MRUUpNextPicker : UIView <UITableViewDelegate, MRUUpNextDataSourceDelegate, MRUDiffableDataSourceDelegate> {
    /* instance variables */
    @"MRUUpNextDataSource" _dataSource;
    @"UITableView" _tableView;
    @"MRUDiffableDataSource" _diffableDataSource;
}

@property (T@"UITableView",&,N,V_tableView) tableView;
@property (T@"MRUDiffableDataSource",&,N,V_diffableDataSource) diffableDataSource;
@property (T@"MRUUpNextDataSource",R,N,V_dataSource) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUUpNextPicker diffableDataSource];
-[MRUUpNextPicker tableView];
-[MRUUpNextPicker tableView:willSelectRowAtIndexPath:];
-[MRUUpNextPicker tableView:didSelectRowAtIndexPath:];
-[MRUUpNextPicker setTableView:];
-[MRUUpNextPicker dataSource];
-[MRUUpNextPicker setDiffableDataSource:];
-[MRUUpNextPicker layoutSubviews];
-[MRUUpNextPicker tableView:editingStyleForRowAtIndexPath:];
-[MRUUpNextPicker tableView:shouldIndentWhileEditingRowAtIndexPath:];
-[MRUUpNextPicker configureCell:forMovie:];
-[MRUUpNextPicker configureCell:forSong:];
-[MRUUpNextPicker configureCell:forTVEpisode:];
-[MRUUpNextPicker dataSource:didDeleteItemWithIdentifier:];
-[MRUUpNextPicker dataSource:moveItemToTopWithIdentifier:];
-[MRUUpNextPicker dataSource:moveItemWithIdentifier:aferIndentifier:];
-[MRUUpNextPicker initWithFrame:dataSource:];
-[MRUUpNextPicker reponseItemForIndexPath:];
-[MRUUpNextPicker upNextDataSource:didChangeResponseItemIDs:];
-[MRUUpNextPicker updateDiffableDataSourceAnimated:];

@end

@interface MRUVendorSpecificDeviceManager : NSObject {
    /* instance variables */
    @"<MRUVendorSpecificDeviceManagerDelegate>" _delegate;
    @"NSString" _appBundleID;
    @"NSArray" _serviceIdentifiers;
    @"DADiscovery" _discovery;
    @"DADeviceResolver" _resolver;
    @"NSMutableDictionary" _deviceMap;
    @"NSMutableDictionary" _coalescedDeviceMap;
    @"NSMutableDictionary" _activatingDeviceMap;
    @"NSMutableDictionary" _activatedDeviceMap;
    @"NSMutableDictionary" _invalidatingDeviceMap;
    @"NSMutableSet" _mutableResolverManagedAirPlayRouteIDs;
    @"NSMutableDictionary" _groupableDeviceIDs;
}

@property (T@"NSString",C,N,V_appBundleID) appBundleID;
@property (T@"NSArray",C,N,V_serviceIdentifiers) serviceIdentifiers;
@property (T@"DADiscovery",&,N,V_discovery) discovery;
@property (T@"DADeviceResolver",&,N,V_resolver) resolver;
@property (T@"NSMutableDictionary",&,N,V_deviceMap) deviceMap;
@property (T@"NSMutableDictionary",&,N,V_coalescedDeviceMap) coalescedDeviceMap;
@property (T@"NSMutableDictionary",&,N,V_activatingDeviceMap) activatingDeviceMap;
@property (T@"NSMutableDictionary",&,N,V_activatedDeviceMap) activatedDeviceMap;
@property (T@"NSMutableDictionary",&,N,V_invalidatingDeviceMap) invalidatingDeviceMap;
@property (T@"NSMutableSet",&,N,V_mutableResolverManagedAirPlayRouteIDs) mutableResolverManagedAirPlayRouteIDs;
@property (T@"NSMutableDictionary",&,N,V_groupableDeviceIDs) groupableDeviceIDs;
@property (T@"NSArray",R,C,N) devices;
@property (T@"NSArray",R,C,N) coalescedDevices;
@property (T@"NSArray",R,C,N) activatedDeviceIDs;
@property (T@"NSArray",R,C,N) activatingDeviceIDs;
@property (T@"NSArray",R,C,N) invalidatingDeviceIDs;
@property (T@"NSArray",R,C,N) pendingDeviceIDs;
@property (T@"NSArray",R,C,N) availableDeviceIDs;
@property (T@"NSArray",R,C,N) resolverManagedAirPlayRouteIDs;
@property (T@"<MRUVendorSpecificDeviceManagerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[MRUVendorSpecificDeviceManager appBundleID];
-[MRUVendorSpecificDeviceManager resolver];
-[MRUVendorSpecificDeviceManager setAppBundleID:];
-[MRUVendorSpecificDeviceManager setResolver:];
-[MRUVendorSpecificDeviceManager setDelegate:];
-[MRUVendorSpecificDeviceManager devices];
-[MRUVendorSpecificDeviceManager delegate];
-[MRUVendorSpecificDeviceManager setDiscovery:];
-[MRUVendorSpecificDeviceManager stopDiscovery];
-[MRUVendorSpecificDeviceManager discovery];
-[MRUVendorSpecificDeviceManager dealloc];
-[MRUVendorSpecificDeviceManager setServiceIdentifiers:];
-[MRUVendorSpecificDeviceManager connectToDevice:];
-[MRUVendorSpecificDeviceManager serviceIdentifiers];
-[MRUVendorSpecificDeviceManager deviceMap];
-[MRUVendorSpecificDeviceManager activatedDeviceIDs];
-[MRUVendorSpecificDeviceManager activatedDeviceMap];
-[MRUVendorSpecificDeviceManager activatingDeviceIDs];
-[MRUVendorSpecificDeviceManager activatingDeviceMap];
-[MRUVendorSpecificDeviceManager availableDeviceIDs];
-[MRUVendorSpecificDeviceManager coalescedDeviceMap];
-[MRUVendorSpecificDeviceManager coalescedDevices];
-[MRUVendorSpecificDeviceManager disconnectAllDevices];
-[MRUVendorSpecificDeviceManager groupableDeviceIDs];
-[MRUVendorSpecificDeviceManager handleDiscoveryEvent:];
-[MRUVendorSpecificDeviceManager handleResolverEvent:];
-[MRUVendorSpecificDeviceManager initWithAppBundleID:serviceIdentifiers:];
-[MRUVendorSpecificDeviceManager invalidatingDeviceIDs];
-[MRUVendorSpecificDeviceManager invalidatingDeviceMap];
-[MRUVendorSpecificDeviceManager isGroupingAvailableFor:activatedIDs:forProtocolID:];
-[MRUVendorSpecificDeviceManager isGroupingAvailableForDevice:];
-[MRUVendorSpecificDeviceManager latestStateForDevice:];
-[MRUVendorSpecificDeviceManager mutableResolverManagedAirPlayRouteIDs];
-[MRUVendorSpecificDeviceManager pendingDeviceIDs];
-[MRUVendorSpecificDeviceManager resolverAddNativeRoute:forRouteUID:];
-[MRUVendorSpecificDeviceManager resolverAddNativeRoutes:];
-[MRUVendorSpecificDeviceManager resolverAddVendorSpecificDevice:];
-[MRUVendorSpecificDeviceManager resolverManagedAirPlayRouteIDs];
-[MRUVendorSpecificDeviceManager resolverRemoveNativeRouteforRouteUID:];
-[MRUVendorSpecificDeviceManager resolverRemoveNativeRoutes:];
-[MRUVendorSpecificDeviceManager resolverRemoveVendorSpecificRoute:];
-[MRUVendorSpecificDeviceManager resolverSetLastSelectedRoute:];
-[MRUVendorSpecificDeviceManager setActivatedDeviceMap:];
-[MRUVendorSpecificDeviceManager setActivatingDeviceMap:];
-[MRUVendorSpecificDeviceManager setCoalescedDeviceMap:];
-[MRUVendorSpecificDeviceManager setDevice:picked:];
-[MRUVendorSpecificDeviceManager setDeviceMap:];
-[MRUVendorSpecificDeviceManager setGroupableDeviceIDs:];
-[MRUVendorSpecificDeviceManager setInvalidatingDeviceMap:];
-[MRUVendorSpecificDeviceManager setMutableResolverManagedAirPlayRouteIDs:];
-[MRUVendorSpecificDeviceManager startDiscovery];
-[MRUVendorSpecificDeviceManager updateLocalMapWith:deviceIsLost:];

@end

@interface MRUVendorSpecificRoute : MPAVRoute {
    /* instance variables */
    B _expanded;
    B _shouldBeDisplayed;
    B _isPicked;
    B _isPreferredRoute;
    @"DADevice" _device;
    @"UIImage" _protocolIcon;
    @"NSString" _protocolName;
    @"MRUVendorSpecificRoute" _tempPreferredSubrouteOverride;
    @"MPAVRoute" _underlyingNativeRoute;
    @"NSMutableDictionary" _subrouteMap;
}

@property (T@"NSMutableDictionary",&,N,V_subrouteMap) subrouteMap;
@property (TB,R,N) isGroup;
@property (TB,N,V_expanded) expanded;
@property (TB,N,V_shouldBeDisplayed) shouldBeDisplayed;
@property (T@"NSArray",R,N) endpoints;
@property (T@"DADevice",R,N,V_device) device;
@property (T@"UIImage",R,N,V_protocolIcon) protocolIcon;
@property (T@"NSString",R,N,V_protocolName) protocolName;
@property (T@"NSString",R,N) protocolIdentifier;
@property (T@"NSArray",R,N) subroutes;
@property (T@"MRUVendorSpecificRoute",R,N) preferredSubroute;
@property (T@"MRUVendorSpecificRoute",&,N,V_tempPreferredSubrouteOverride) tempPreferredSubrouteOverride;
@property (TB,N,V_isPicked) isPicked;
@property (Tq,R,N) vendorSpecificRouteType;
@property (T@"MPAVRoute",&,N,V_underlyingNativeRoute) underlyingNativeRoute;
@property (TB,N,V_isPreferredRoute) isPreferredRoute;

/* instance methods */
-[MRUVendorSpecificRoute isKnown];
-[MRUVendorSpecificRoute isGroup];
-[MRUVendorSpecificRoute supportsAirPlayGrouping];
-[MRUVendorSpecificRoute expanded];
-[MRUVendorSpecificRoute initWithDevice:];
-[MRUVendorSpecificRoute setExpanded:];
-[MRUVendorSpecificRoute device];
-[MRUVendorSpecificRoute routeSubtype];
-[MRUVendorSpecificRoute routeType];
-[MRUVendorSpecificRoute supportsGrouping];
-[MRUVendorSpecificRoute endpoints];
-[MRUVendorSpecificRoute isPicked];
-[MRUVendorSpecificRoute isAirPlayRoute];
-[MRUVendorSpecificRoute routeUID];
-[MRUVendorSpecificRoute routeName];
-[MRUVendorSpecificRoute protocolName];
-[MRUVendorSpecificRoute isDisplayedAsPicked];
-[MRUVendorSpecificRoute setIsPicked:];
-[MRUVendorSpecificRoute setSubrouteMap:];
-[MRUVendorSpecificRoute addSubRoute:];
-[MRUVendorSpecificRoute isPreferredRoute];
-[MRUVendorSpecificRoute moreCapableTypeBetween:otherType:];
-[MRUVendorSpecificRoute preferredSubroute];
-[MRUVendorSpecificRoute protocolIcon];
-[MRUVendorSpecificRoute protocolIdentifier];
-[MRUVendorSpecificRoute setIsPreferredRoute:];
-[MRUVendorSpecificRoute setShouldBeDisplayed:];
-[MRUVendorSpecificRoute setTempPreferredSubrouteOverride:];
-[MRUVendorSpecificRoute setUnderlyingNativeRoute:];
-[MRUVendorSpecificRoute shouldBeDisplayed];
-[MRUVendorSpecificRoute subrouteMap];
-[MRUVendorSpecificRoute subroutes];
-[MRUVendorSpecificRoute tempPreferredSubrouteOverride];
-[MRUVendorSpecificRoute underlyingNativeRoute];
-[MRUVendorSpecificRoute vendorSpecificRouteType];

@end

@interface MRUViewServiceContainerViewController : UIViewController <UIViewControllerTransitioningDelegate, UIPopoverPresentationControllerDelegate, MRUViewServiceRoutingViewControllerDelegate, MRUViewServiceViewController> {
    /* instance variables */
    @"MPMediaControlsConfiguration" _configuration;
    @? _dismissalBlock;
    @? _customRowTappedBlock;
    @"MRUViewServiceRoutingViewController" _routingViewController;
    @"UIView" _sourceView;
    @"MTMaterialView" _materialView;
}

@property (T@"MRUViewServiceRoutingViewController",&,N,V_routingViewController) routingViewController;
@property (T@"UIView",&,N,V_sourceView) sourceView;
@property (T@"MTMaterialView",&,N,V_materialView) materialView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"MPMediaControlsConfiguration",&,N,V_configuration) configuration;
@property (T@?,C,N,V_dismissalBlock) dismissalBlock;
@property (T@?,C,N,V_customRowTappedBlock) customRowTappedBlock;

/* instance methods */
-[MRUViewServiceContainerViewController presentationControllerDidDismiss:];
-[MRUViewServiceContainerViewController prefersStatusBarHidden];
-[MRUViewServiceContainerViewController materialView];
-[MRUViewServiceContainerViewController setMaterialView:];
-[MRUViewServiceContainerViewController viewDidLoad];
-[MRUViewServiceContainerViewController prepareForPopoverPresentation:];
-[MRUViewServiceContainerViewController setDismissalBlock:];
-[MRUViewServiceContainerViewController sourceView];
-[MRUViewServiceContainerViewController presentationControllerWillDismiss:];
-[MRUViewServiceContainerViewController configuration];
-[MRUViewServiceContainerViewController routingViewController];
-[MRUViewServiceContainerViewController viewDidLayoutSubviews];
-[MRUViewServiceContainerViewController setSourceView:];
-[MRUViewServiceContainerViewController _canShowWhileLocked];
-[MRUViewServiceContainerViewController dismissalBlock];
-[MRUViewServiceContainerViewController setRoutingViewController:];
-[MRUViewServiceContainerViewController init];
-[MRUViewServiceContainerViewController setConfiguration:];
-[MRUViewServiceContainerViewController presentationControllerForPresentedViewController:presentingViewController:sourceViewController:];
-[MRUViewServiceContainerViewController viewServiceRoutingViewControllerDidDismiss:withCustomRowTapped:];
-[MRUViewServiceContainerViewController customRowTappedBlock];
-[MRUViewServiceContainerViewController setCustomRowTappedBlock:];
-[MRUViewServiceContainerViewController shouldUsePopoverAnchor];
-[MRUViewServiceContainerViewController transitionToVisible:animated:];
-[MRUViewServiceContainerViewController updateMaterialForPresenting:];
-[MRUViewServiceContainerViewController viewServiceRoutingViewControllerDidChangeSize:];
-[MRUViewServiceContainerViewController viewServiceRoutingViewControllerDidDismiss:];

@end

@interface MRUViewServiceEndpointTableViewCell : UITableViewCell <MRUVisualStylingProviderObserver, UIPointerInteractionDelegate> {
    /* instance variables */
    @"MRUNowPlayingCellContentView" _cellContentView;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIView" _separatorView;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"UIView",R,N,V_separatorView) separatorView;
@property (T@"MRUNowPlayingCellContentView",R,N,V_cellContentView) cellContentView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUViewServiceEndpointTableViewCell prepareForReuse];
-[MRUViewServiceEndpointTableViewCell initWithStyle:reuseIdentifier:];
-[MRUViewServiceEndpointTableViewCell stylingProvider];
-[MRUViewServiceEndpointTableViewCell setContentEdgeInsets:];
-[MRUViewServiceEndpointTableViewCell updateVisualStyling];
-[MRUViewServiceEndpointTableViewCell contentEdgeInsets];
-[MRUViewServiceEndpointTableViewCell visualStylingProviderDidChange:];
-[MRUViewServiceEndpointTableViewCell setStylingProvider:];
-[MRUViewServiceEndpointTableViewCell separatorView];
-[MRUViewServiceEndpointTableViewCell pointerInteraction:styleForRegion:];
-[MRUViewServiceEndpointTableViewCell sizeThatFits:];
-[MRUViewServiceEndpointTableViewCell pointerInteraction:regionForRequest:defaultRegion:];
-[MRUViewServiceEndpointTableViewCell layoutSubviews];
-[MRUViewServiceEndpointTableViewCell cellContentView];
-[MRUViewServiceEndpointTableViewCell _setShouldHaveFullLengthBottomSeparator:];

@end

@interface MRUViewServiceProvider : NSObject

/* class methods */
+[MRUViewServiceProvider viewControllerForConfiguration:];

@end

@interface MRUViewServiceRoutingFooterView : UIView <MRUVisualStylingProviderObserver, UIPointerInteractionDelegate> {
    /* instance variables */
    @"UIButton" _button;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIView" _separatorView;
}

@property (T@"UIView",&,N,V_separatorView) separatorView;
@property (T@"UIButton",R,N,V_button) button;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUViewServiceRoutingFooterView stylingProvider];
-[MRUViewServiceRoutingFooterView updateVisualStyling];
-[MRUViewServiceRoutingFooterView visualStylingProviderDidChange:];
-[MRUViewServiceRoutingFooterView updateContentSizeCategory];
-[MRUViewServiceRoutingFooterView setStylingProvider:];
-[MRUViewServiceRoutingFooterView separatorView];
-[MRUViewServiceRoutingFooterView pointerInteraction:styleForRegion:];
-[MRUViewServiceRoutingFooterView sizeThatFits:];
-[MRUViewServiceRoutingFooterView setSeparatorView:];
-[MRUViewServiceRoutingFooterView pointerInteraction:regionForRequest:defaultRegion:];
-[MRUViewServiceRoutingFooterView layoutSubviews];
-[MRUViewServiceRoutingFooterView initWithFrame:];
-[MRUViewServiceRoutingFooterView button];

@end

@interface MRUViewServiceRoutingHeaderView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"NSString" _title;
    @"UIImage" _image;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIImageView" _imageView;
    @"UILabel" _titleLabel;
    @"UIView" _separatorView;
}

@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UIView",&,N,V_separatorView) separatorView;
@property (T@"NSString",C,N,V_title) title;
@property (T@"UIImage",C,N,V_image) image;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUViewServiceRoutingHeaderView setTitle:];
-[MRUViewServiceRoutingHeaderView stylingProvider];
-[MRUViewServiceRoutingHeaderView titleLabel];
-[MRUViewServiceRoutingHeaderView title];
-[MRUViewServiceRoutingHeaderView updateVisualStyling];
-[MRUViewServiceRoutingHeaderView visualStylingProviderDidChange:];
-[MRUViewServiceRoutingHeaderView updateContentSizeCategory];
-[MRUViewServiceRoutingHeaderView setStylingProvider:];
-[MRUViewServiceRoutingHeaderView setTitleLabel:];
-[MRUViewServiceRoutingHeaderView separatorView];
-[MRUViewServiceRoutingHeaderView imageView];
-[MRUViewServiceRoutingHeaderView sizeThatFits:];
-[MRUViewServiceRoutingHeaderView setSeparatorView:];
-[MRUViewServiceRoutingHeaderView image];
-[MRUViewServiceRoutingHeaderView setImage:];
-[MRUViewServiceRoutingHeaderView setImageView:];
-[MRUViewServiceRoutingHeaderView layoutSubviews];
-[MRUViewServiceRoutingHeaderView initWithFrame:];

@end

@interface MRUViewServiceRoutingView : UIView {
    /* instance variables */
    B _footerVisible;
    B _showAlertView;
    @"UIView" _contentView;
    @"UIView" _alertView;
    @"MRUViewServiceRoutingHeaderView" _headerView;
    @"MRUViewServiceRoutingFooterView" _footerView;
    @"UITableView" _tableView;
    @"MRUVisualStylingProvider" _stylingProvider;
    q _state;
    d _preferredWidth;
    d _cornerRadius;
}

@property (T@"UIView",&,N,V_contentView) contentView;
@property (T@"UIView",&,N,V_alertView) alertView;
@property (T@"MRUViewServiceRoutingHeaderView",R,N,V_headerView) headerView;
@property (T@"MRUViewServiceRoutingFooterView",R,N,V_footerView) footerView;
@property (T@"UITableView",R,N,V_tableView) tableView;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_state) state;
@property (Td,N,V_preferredWidth) preferredWidth;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (TB,N,GisFooterVisible,V_footerVisible) footerVisible;
@property (TB,N,V_showAlertView) showAlertView;

/* instance methods */
-[MRUViewServiceRoutingView setAlertView:];
-[MRUViewServiceRoutingView setCornerRadius:];
-[MRUViewServiceRoutingView stylingProvider];
-[MRUViewServiceRoutingView isFooterVisible];
-[MRUViewServiceRoutingView footerView];
-[MRUViewServiceRoutingView tableView];
-[MRUViewServiceRoutingView state];
-[MRUViewServiceRoutingView setShowAlertView:];
-[MRUViewServiceRoutingView cornerRadius];
-[MRUViewServiceRoutingView alertView];
-[MRUViewServiceRoutingView setState:];
-[MRUViewServiceRoutingView setStylingProvider:];
-[MRUViewServiceRoutingView showAlertView];
-[MRUViewServiceRoutingView contentView];
-[MRUViewServiceRoutingView sizeThatFits:];
-[MRUViewServiceRoutingView setFooterVisible:];
-[MRUViewServiceRoutingView updateVisibility];
-[MRUViewServiceRoutingView headerView];
-[MRUViewServiceRoutingView setContentView:];
-[MRUViewServiceRoutingView layoutSubviews];
-[MRUViewServiceRoutingView setPreferredWidth:];
-[MRUViewServiceRoutingView initWithFrame:];
-[MRUViewServiceRoutingView preferredWidth];

@end

@interface MRUViewServiceRoutingViewController : UIViewController <MediaControlsEndpointsManagerDelegate, MRUNowPlayingControllerObserver, MRURoutingViewControllerDelegate, UITableViewDelegate, UITableViewDelegatePrivate> {
    /* instance variables */
    B _onScreen;
    B _canShowRemoteDevices;
    B _supportsQueueHandoff;
    @"MPMediaControlsConfiguration" _configuration;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"<MRUViewServiceRoutingViewControllerDelegate>" _delegate;
    @"MediaControlsEndpointsManager" _endpointsManager;
    @"MRURoutingViewController" _routingViewController;
    @"MRUOutputDeviceRoutingDataSource" _outputDeviceRoutingDataSource;
    @"UITableViewDiffableDataSource" _dataSource;
    @"NSMutableDictionary" _nowPlayingControllers;
    @"MRUNowPlayingController" _selectedNowPlayingController;
    @? _replaceRoutes;
    @"UIViewController" _alertViewController;
    @"MRUVendorSpecificDeviceManager" _vendorSpecificManager;
}

@property (T@"MRUViewServiceRoutingView",&,D,N) view;
@property (T@"MRUViewServiceRoutingView",&,D,N) viewIfLoaded;
@property (T@"MediaControlsEndpointsManager",&,N,V_endpointsManager) endpointsManager;
@property (T@"MRURoutingViewController",&,N,V_routingViewController) routingViewController;
@property (T@"MRUOutputDeviceRoutingDataSource",&,N,V_outputDeviceRoutingDataSource) outputDeviceRoutingDataSource;
@property (T@"UITableViewDiffableDataSource",&,N,V_dataSource) dataSource;
@property (T@"NSMutableDictionary",&,N,V_nowPlayingControllers) nowPlayingControllers;
@property (T@"MRUNowPlayingController",&,N,V_selectedNowPlayingController) selectedNowPlayingController;
@property (T@?,C,N,V_replaceRoutes) replaceRoutes;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,V_canShowRemoteDevices) canShowRemoteDevices;
@property (TB,N,V_supportsQueueHandoff) supportsQueueHandoff;
@property (T@"UIViewController",&,N,V_alertViewController) alertViewController;
@property (T@"MRUVendorSpecificDeviceManager",&,N,V_vendorSpecificManager) vendorSpecificManager;
@property (T@"MPMediaControlsConfiguration",&,N,V_configuration) configuration;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"<MRUViewServiceRoutingViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUViewServiceRoutingViewController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUViewServiceRoutingViewController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRUViewServiceRoutingViewController updateDiscoveryMode];
-[MRUViewServiceRoutingViewController updateNowPlayingControllers];
-[MRUViewServiceRoutingViewController nowPlayingControllers];
-[MRUViewServiceRoutingViewController setNowPlayingControllers:];
-[MRUViewServiceRoutingViewController alertViewController];
-[MRUViewServiceRoutingViewController setSupportsQueueHandoff:];
-[MRUViewServiceRoutingViewController setDataSource:];
-[MRUViewServiceRoutingViewController stylingProvider];
-[MRUViewServiceRoutingViewController viewDidLoad];
-[MRUViewServiceRoutingViewController updateCellForIdentifier:];
-[MRUViewServiceRoutingViewController setAlertViewController:];
-[MRUViewServiceRoutingViewController setOnScreen:];
-[MRUViewServiceRoutingViewController updateCell:forIdentifier:];
-[MRUViewServiceRoutingViewController setDelegate:];
-[MRUViewServiceRoutingViewController selectedIdentifier];
-[MRUViewServiceRoutingViewController tableView:shouldHaveFullLengthBottomSeparatorForSection:];
-[MRUViewServiceRoutingViewController delegate];
-[MRUViewServiceRoutingViewController viewWillAppear:];
-[MRUViewServiceRoutingViewController tableView:didSelectRowAtIndexPath:];
-[MRUViewServiceRoutingViewController setState:];
-[MRUViewServiceRoutingViewController setEndpointsManager:];
-[MRUViewServiceRoutingViewController isOnScreen];
-[MRUViewServiceRoutingViewController viewWillDisappear:];
-[MRUViewServiceRoutingViewController setStylingProvider:];
-[MRUViewServiceRoutingViewController nowPlayingController:metadataController:didChangeArtwork:];
-[MRUViewServiceRoutingViewController setVendorSpecificManager:];
-[MRUViewServiceRoutingViewController replaceRoutes];
-[MRUViewServiceRoutingViewController endpointsManager:activeSystemRouteDidChange:];
-[MRUViewServiceRoutingViewController updateMoreButtonVisibility];
-[MRUViewServiceRoutingViewController dataSource];
-[MRUViewServiceRoutingViewController configuration];
-[MRUViewServiceRoutingViewController didSelectListState:];
-[MRUViewServiceRoutingViewController routingViewController];
-[MRUViewServiceRoutingViewController supportsQueueHandoff];
-[MRUViewServiceRoutingViewController didSelectQuickControl:];
-[MRUViewServiceRoutingViewController vendorSpecificManager];
-[MRUViewServiceRoutingViewController routingViewController:didSelectRoutingViewItem:];
-[MRUViewServiceRoutingViewController endpointsManager];
-[MRUViewServiceRoutingViewController _canShowWhileLocked];
-[MRUViewServiceRoutingViewController setReplaceRoutes:];
-[MRUViewServiceRoutingViewController loadView];
-[MRUViewServiceRoutingViewController setRoutingViewController:];
-[MRUViewServiceRoutingViewController init];
-[MRUViewServiceRoutingViewController nowPlayingController:didChangeQuickControlItem:];
-[MRUViewServiceRoutingViewController setConfiguration:];
-[MRUViewServiceRoutingViewController nowPlayingController:endpointController:didChangeRoute:];
-[MRUViewServiceRoutingViewController endpointsManager:defersRoutesReplacement:];
-[MRUViewServiceRoutingViewController updateSelectedViewController];
-[MRUViewServiceRoutingViewController dealloc];
-[MRUViewServiceRoutingViewController routingViewControllerDidUpdateItems:];
-[MRUViewServiceRoutingViewController canShowMoreButton];
-[MRUViewServiceRoutingViewController canShowRemoteDevices];
-[MRUViewServiceRoutingViewController outputDeviceRoutingDataSource];
-[MRUViewServiceRoutingViewController selectedNowPlayingController];
-[MRUViewServiceRoutingViewController setCanShowRemoteDevices:];
-[MRUViewServiceRoutingViewController setOutputDeviceRoutingDataSource:];
-[MRUViewServiceRoutingViewController setSelectedNowPlayingController:];
-[MRUViewServiceRoutingViewController updateRoutingViewController];
-[MRUViewServiceRoutingViewController updateRoutingViewControllerScrollIndicatorInsets];

@end

@interface MRUViewServiceUpNextViewController : UIViewController <MRUViewServiceViewController> {
    /* instance variables */
    @"MPMediaControlsConfiguration" configuration;
    @? dismissalBlock;
    @? customRowTappedBlock;
    @"UILabel" _placeholderLabel;
}

@property (T@"UILabel",&,N,V_placeholderLabel) placeholderLabel;
@property (T@"MPMediaControlsConfiguration",&,N,Vconfiguration) configuration;
@property (T@?,C,N,VdismissalBlock) dismissalBlock;
@property (T@?,C,N,VcustomRowTappedBlock) customRowTappedBlock;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUViewServiceUpNextViewController viewDidLoad];
-[MRUViewServiceUpNextViewController setDismissalBlock:];
-[MRUViewServiceUpNextViewController configuration];
-[MRUViewServiceUpNextViewController viewDidLayoutSubviews];
-[MRUViewServiceUpNextViewController dismissalBlock];
-[MRUViewServiceUpNextViewController setConfiguration:];
-[MRUViewServiceUpNextViewController placeholderLabel];
-[MRUViewServiceUpNextViewController setPlaceholderLabel:];
-[MRUViewServiceUpNextViewController customRowTappedBlock];
-[MRUViewServiceUpNextViewController setCustomRowTappedBlock:];
-[MRUViewServiceUpNextViewController transitionToVisible:animated:];

@end

@interface MRUVirtualHearingAidDevice : MRAVOutputDevice {
    /* instance variables */
    @"MRAVOutputDeviceDescription" _deviceDescription;
}

@property (T@"MRAVOutputDeviceDescription",R,N,V_deviceDescription) deviceDescription;

/* instance methods */
-[MRUVirtualHearingAidDevice deviceType];
-[MRUVirtualHearingAidDevice name];
-[MRUVirtualHearingAidDevice uid];
-[MRUVirtualHearingAidDevice deviceSubtype];
-[MRUVirtualHearingAidDevice deviceDescription];
-[MRUVirtualHearingAidDevice initWithDeviceDescription:];

@end

@interface MRUVirtualHearingAidRoute : MPAVOutputDeviceRoute <AXHAServerDelegate> {
    /* instance variables */
    B _isConnecting;
    @"<MRUVirtualHearingAidRouteObserver>" _hearingAidDelegate;
}

@property (TB,R,N,V_isConnecting) isConnecting;
@property (T@"<MRUVirtualHearingAidRouteObserver>",W,N,V_hearingAidDelegate) hearingAidDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MRUVirtualHearingAidRoute disconnect];

/* instance methods */
-[MRUVirtualHearingAidRoute isConnecting];
-[MRUVirtualHearingAidRoute connect];
-[MRUVirtualHearingAidRoute disconnect];
-[MRUVirtualHearingAidRoute hearingServerDidDie:];
-[MRUVirtualHearingAidRoute hearingAidConnectionDidChange:];
-[MRUVirtualHearingAidRoute hearingAidDelegate];
-[MRUVirtualHearingAidRoute initWithHearingDeviceName:];
-[MRUVirtualHearingAidRoute setHearingAidDelegate:];

@end

@interface MRUVisualStylingProvider : NSObject <MTVisualStylingProviderObservingPrivate> {
    /* instance variables */
    B _supportsVibrancy;
    @"UIColor" _primaryColor;
    @"UIColor" _secondaryColor;
    @"UIColor" _tertiaryColor;
    @"UIColor" _quaternaryColor;
    @"UIColor" _separatorColor;
    @"NSHashTable" _observers;
    @"<UITraitChangeRegistration>" _traitChangeRegistration;
    @"<UITraitChangeObservable>" _traitChangeObservable;
    @"MTVisualStylingProvider" _visualStylingProvider;
}

@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"<UITraitChangeRegistration>",&,N,V_traitChangeRegistration) traitChangeRegistration;
@property (T@"<UITraitChangeObservable>",W,N,V_traitChangeObservable) traitChangeObservable;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (T@"UIColor",&,N,V_primaryColor) primaryColor;
@property (T@"UIColor",&,N,V_secondaryColor) secondaryColor;
@property (T@"UIColor",&,N,V_tertiaryColor) tertiaryColor;
@property (T@"UIColor",&,N,V_quaternaryColor) quaternaryColor;
@property (T@"UIColor",&,N,V_separatorColor) separatorColor;
@property (TB,N,V_supportsVibrancy) supportsVibrancy;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUVisualStylingProvider setSeparatorColor:];
-[MRUVisualStylingProvider primaryColor];
-[MRUVisualStylingProvider secondaryColor];
-[MRUVisualStylingProvider separatorColor];
-[MRUVisualStylingProvider alphaForNowPlayingStyle:];
-[MRUVisualStylingProvider notifyObservers];
-[MRUVisualStylingProvider setPrimaryColor:];
-[MRUVisualStylingProvider applyBlendModeToView:];
-[MRUVisualStylingProvider applyStyle:toView:];
-[MRUVisualStylingProvider supportsVibrancy];
-[MRUVisualStylingProvider setSupportsVibrancy:];
-[MRUVisualStylingProvider colorForNowPlayingStyle:];
-[MRUVisualStylingProvider traitChangeObservable];
-[MRUVisualStylingProvider setVisualStylingProvider:];
-[MRUVisualStylingProvider providedStylesDidChangeForProvider:];
-[MRUVisualStylingProvider traitChangeRegistration];
-[MRUVisualStylingProvider addObserver:];
-[MRUVisualStylingProvider setSecondaryColor:];
-[MRUVisualStylingProvider setQuaternaryColor:];
-[MRUVisualStylingProvider visualStyleForNowPlayingStyle:];
-[MRUVisualStylingProvider removeObserver:];
-[MRUVisualStylingProvider blendModeForNowPlayingStyle:];
-[MRUVisualStylingProvider initWithVisualStylingProvider:];
-[MRUVisualStylingProvider setTraitChangeRegistration:];
-[MRUVisualStylingProvider tertiaryColor];
-[MRUVisualStylingProvider visualStylingProvider];
-[MRUVisualStylingProvider quaternaryColor];
-[MRUVisualStylingProvider setObservers:];
-[MRUVisualStylingProvider init];
-[MRUVisualStylingProvider setTertiaryColor:];
-[MRUVisualStylingProvider dealloc];
-[MRUVisualStylingProvider blendColorForStyle:];
-[MRUVisualStylingProvider setTraitChangeObservable:];
-[MRUVisualStylingProvider observers];
-[MRUVisualStylingProvider colorForStyle:];

@end

@interface MRUVolumeBackgroundView : UIView {
    /* instance variables */
    B _showSecondaryAssetView;
    B _showPrimaryListeningModeButton;
    B _showNowPlayingView;
    B _showSecondaryListeningModeButton;
    B _showSpatialAudioModeButton;
    B _showConversationAwarenessButton;
    @"MRUOutputDeviceAssetView" _primaryAssetView;
    @"MRUOutputDeviceAssetView" _secondaryAssetView;
    @"MRUVolumeNowPlayingView" _nowPlayingView;
    @"MediaControlsExpandableButton" _primaryListeningModeButton;
    @"MediaControlsExpandableButton" _secondaryListeningModeButton;
    @"MediaControlsExpandableButton" _spatialAudioModeButton;
    @"MediaControlsExpandableButton" _conversationAwarenessButton;
    @"MRUVisualStylingProvider" _stylingProvider;
}

@property (T@"MRUOutputDeviceAssetView",&,N,V_primaryAssetView) primaryAssetView;
@property (T@"MRUOutputDeviceAssetView",&,N,V_secondaryAssetView) secondaryAssetView;
@property (T@"MRUVolumeNowPlayingView",&,N,V_nowPlayingView) nowPlayingView;
@property (T@"MediaControlsExpandableButton",&,N,V_primaryListeningModeButton) primaryListeningModeButton;
@property (T@"MediaControlsExpandableButton",&,N,V_secondaryListeningModeButton) secondaryListeningModeButton;
@property (T@"MediaControlsExpandableButton",&,N,V_spatialAudioModeButton) spatialAudioModeButton;
@property (T@"MediaControlsExpandableButton",&,N,V_conversationAwarenessButton) conversationAwarenessButton;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TB,N,V_showSecondaryAssetView) showSecondaryAssetView;
@property (TB,N,V_showPrimaryListeningModeButton) showPrimaryListeningModeButton;
@property (TB,N,V_showNowPlayingView) showNowPlayingView;
@property (TB,N,V_showSecondaryListeningModeButton) showSecondaryListeningModeButton;
@property (TB,N,V_showSpatialAudioModeButton) showSpatialAudioModeButton;
@property (TB,N,V_showConversationAwarenessButton) showConversationAwarenessButton;
@property (TB,R,N) hasExpandedButtons;

/* instance methods */
-[MRUVolumeBackgroundView showSpatialAudioModeButton];
-[MRUVolumeBackgroundView setShowSpatialAudioModeButton:];
-[MRUVolumeBackgroundView showNowPlayingView];
-[MRUVolumeBackgroundView totalHorizontalSliderWidth];
-[MRUVolumeBackgroundView stylingProvider];
-[MRUVolumeBackgroundView expandButton:];
-[MRUVolumeBackgroundView secondaryAssetView];
-[MRUVolumeBackgroundView layoutSubviewsVertical];
-[MRUVolumeBackgroundView collapseExpandableButtons];
-[MRUVolumeBackgroundView setNowPlayingView:];
-[MRUVolumeBackgroundView setStylingProvider:];
-[MRUVolumeBackgroundView layoutSubviewsHorizontal];
-[MRUVolumeBackgroundView setPrimaryAssetView:];
-[MRUVolumeBackgroundView setConversationAwarenessButton:];
-[MRUVolumeBackgroundView showPrimaryListeningModeButton];
-[MRUVolumeBackgroundView setShowSecondaryAssetView:];
-[MRUVolumeBackgroundView setShowNowPlayingView:];
-[MRUVolumeBackgroundView setSpatialAudioModeButton:];
-[MRUVolumeBackgroundView showSecondaryAssetView];
-[MRUVolumeBackgroundView updateVisibility];
-[MRUVolumeBackgroundView setShowSecondaryListeningModeButton:];
-[MRUVolumeBackgroundView setShowPrimaryListeningModeButton:];
-[MRUVolumeBackgroundView showConversationAwarenessButton];
-[MRUVolumeBackgroundView spatialAudioModeButton];
-[MRUVolumeBackgroundView setSecondaryAssetView:];
-[MRUVolumeBackgroundView conversationAwarenessButton];
-[MRUVolumeBackgroundView nowPlayingView];
-[MRUVolumeBackgroundView setSecondaryListeningModeButton:];
-[MRUVolumeBackgroundView showSecondaryListeningModeButton];
-[MRUVolumeBackgroundView setShowConversationAwarenessButton:];
-[MRUVolumeBackgroundView layoutSubviews];
-[MRUVolumeBackgroundView hasExpandedButtons];
-[MRUVolumeBackgroundView primaryAssetView];
-[MRUVolumeBackgroundView secondaryListeningModeButton];
-[MRUVolumeBackgroundView primaryListeningModeButton];
-[MRUVolumeBackgroundView initWithFrame:];
-[MRUVolumeBackgroundView setPrimaryListeningModeButton:];

@end

@interface MRUVolumeBackgroundViewController : UIViewController <CCUIContentModuleBackgroundViewController, MRUAudioModuleControllerObserver, UIGestureRecognizerDelegate> {
    /* instance variables */
    f _systemVolumeValue;
    @"<MRUVolumeBackgroundViewControllerDelegate>" _delegate;
    @"MRUAudioModuleController" _audioModuleController;
}

@property (T@"MRUVolumeBackgroundView",&,D,N) view;
@property (T@"MRUVolumeBackgroundView",&,D,N) viewIfLoaded;
@property (T@"MRUAudioModuleController",&,N,V_audioModuleController) audioModuleController;
@property (T@"<MRUVolumeBackgroundViewControllerDelegate>",W,N,V_delegate) delegate;
@property (Tf,N,V_systemVolumeValue) systemVolumeValue;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUVolumeBackgroundViewController updateNowPlaying];
-[MRUVolumeBackgroundViewController effectiveContentFrameForContainerFrame:];
-[MRUVolumeBackgroundViewController audioModuleController:spatialAudioController:didChangeSelectedSpatialMode:];
-[MRUVolumeBackgroundViewController didTapSecondaryListeningModeButton:];
-[MRUVolumeBackgroundViewController systemVolumeValue];
-[MRUVolumeBackgroundViewController viewDidLoad];
-[MRUVolumeBackgroundViewController updateSpatialAudioModeButton];
-[MRUVolumeBackgroundViewController initWithAudioModuleController:];
-[MRUVolumeBackgroundViewController didTapPrimaryListeningModeButton:];
-[MRUVolumeBackgroundViewController setDelegate:];
-[MRUVolumeBackgroundViewController performLayoutWithAnimation:];
-[MRUVolumeBackgroundViewController updateSecondaryRouteView];
-[MRUVolumeBackgroundViewController primaryListeningModeButtonDidChangeValue:];
-[MRUVolumeBackgroundViewController audioModuleController:listeningModeController:didChangePrimaryListeningMode:];
-[MRUVolumeBackgroundViewController updatePrimaryRouteView];
-[MRUVolumeBackgroundViewController audioModuleController:listeningModeController:didChangeSecondaryListeningMode:];
-[MRUVolumeBackgroundViewController delegate];
-[MRUVolumeBackgroundViewController didTapSpatialAudioModeButton:];
-[MRUVolumeBackgroundViewController viewWillAppear:];
-[MRUVolumeBackgroundViewController collapseExpandableButtons];
-[MRUVolumeBackgroundViewController audioModuleController:conversationAwarenessController:didChangeConversationAwarenessSupported:];
-[MRUVolumeBackgroundViewController updateSecondaryListeningModeButton];
-[MRUVolumeBackgroundViewController audioModuleController:conversationAwarenessController:didChangeConversationAwarenessEnabled:];
-[MRUVolumeBackgroundViewController secondaryListeningModeButtonDidChangeValue:];
-[MRUVolumeBackgroundViewController updateConversationAwarenessButton];
-[MRUVolumeBackgroundViewController updateVisibility];
-[MRUVolumeBackgroundViewController viewDidDisappear:];
-[MRUVolumeBackgroundViewController setSystemVolumeValue:];
-[MRUVolumeBackgroundViewController spatialAudioModeButtonDidChangeValue:];
-[MRUVolumeBackgroundViewController _canShowWhileLocked];
-[MRUVolumeBackgroundViewController audioModuleController:listeningModeController:didChangeAvailableSecondaryListeningModes:];
-[MRUVolumeBackgroundViewController loadView];
-[MRUVolumeBackgroundViewController setAudioModuleController:];
-[MRUVolumeBackgroundViewController updatePrimaryListeningModeButton];
-[MRUVolumeBackgroundViewController gestureRecognizerShouldBegin:];
-[MRUVolumeBackgroundViewController audioModuleController:spatialAudioController:didChangeAvailableSpatialModes:];
-[MRUVolumeBackgroundViewController audioModuleController];
-[MRUVolumeBackgroundViewController conversationAwarenessButtonDidChangeValue:];
-[MRUVolumeBackgroundViewController audioModuleController:systemOutputDeviceRouteControllerDidUpdateOutputDevices:];
-[MRUVolumeBackgroundViewController audioModuleController:systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUVolumeBackgroundViewController audioModuleController:spatialAudioController:didChangeNowPlayingInfo:];
-[MRUVolumeBackgroundViewController audioModuleController:listeningModeController:didChangeAvailablePrimaryListeningMode:];

@end

@interface MRUVolumeController : MPVolumeController {
    /* instance variables */
    @"NSTimer" _optimisticTimer;
    @"<MRUVolumeControllerDelegate>" _delegate;
    @"NSNumber" _optimisticValue;
    @"<MRUVolumeControllerCoordinationDelegate>" _coordinationDelegate;
}

@property (T@"NSNumber",&,N,V_optimisticValue) optimisticValue;
@property (T@"<MRUVolumeControllerCoordinationDelegate>",W,N,V_coordinationDelegate) coordinationDelegate;
@property (T@"<MRUVolumeControllerDelegate>",W,D,N) delegate;

/* instance methods */
-[MRUVolumeController setVolumeValue:];
-[MRUVolumeController description];
-[MRUVolumeController setDelegate:];
-[MRUVolumeController volumeValue];
-[MRUVolumeController optimisticValue];
-[MRUVolumeController restoreDelegate];
-[MRUVolumeController setOptimisticValue:];
-[MRUVolumeController beginEqualization];
-[MRUVolumeController coordinationDelegate];
-[MRUVolumeController finishEqualization];
-[MRUVolumeController setCoordinationDelegate:];

@end

@interface MRUVolumeGroupCoordinator : NSObject <MRUVolumeControllerCoordinationDelegate> {
    /* instance variables */
    @"MRUVolumeController" _mainVolumeController;
    @"NSArray" _volumeControllers;
    @"NSArray" _volumeScales;
}

@property (T@"NSArray",&,N,V_volumeScales) volumeScales;
@property (T@"MRUVolumeController",R,N,V_mainVolumeController) mainVolumeController;
@property (T@"NSArray",&,N,V_volumeControllers) volumeControllers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUVolumeGroupCoordinator volumeController:volumeValueDidChange:];
-[MRUVolumeGroupCoordinator equalizeVolumes];
-[MRUVolumeGroupCoordinator beginEqualization];
-[MRUVolumeGroupCoordinator finishEqualization];
-[MRUVolumeGroupCoordinator initWithMainVolumeController:];
-[MRUVolumeGroupCoordinator mainVolumeController];
-[MRUVolumeGroupCoordinator setVolumeControllers:];
-[MRUVolumeGroupCoordinator setVolumeScales:];
-[MRUVolumeGroupCoordinator shouldAllowEqualization];
-[MRUVolumeGroupCoordinator updateVolumeScales];
-[MRUVolumeGroupCoordinator volumeControllers];
-[MRUVolumeGroupCoordinator volumeScales];

@end

@interface MRUVolumeHUDRouteDescriptionProvider : NSObject <MRUSystemOutputDeviceRouteControllerObserver> {
    /* instance variables */
    @"<MRUVolumeHUDRouteDescriptionProviderDelegate>" _delegate;
    @"MRUOutputDeviceAsset" _outputDeviceAsset;
    @"MRUOutputDeviceAsset" _overrideOutputDeviceAsset;
}

@property (T@"MRUOutputDeviceAsset",&,N,V_outputDeviceAsset) outputDeviceAsset;
@property (T@"MRUOutputDeviceAsset",&,N,V_overrideOutputDeviceAsset) overrideOutputDeviceAsset;
@property (T@"<MRUVolumeHUDRouteDescriptionProviderDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUVolumeHUDRouteDescriptionProvider setDelegate:];
-[MRUVolumeHUDRouteDescriptionProvider delegate];
-[MRUVolumeHUDRouteDescriptionProvider systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUVolumeHUDRouteDescriptionProvider outputDeviceAsset];
-[MRUVolumeHUDRouteDescriptionProvider packageStateForVolumeValue:];
-[MRUVolumeHUDRouteDescriptionProvider init];
-[MRUVolumeHUDRouteDescriptionProvider resetOverridePackageDescription];
-[MRUVolumeHUDRouteDescriptionProvider cycleOverridePackageDescriptions];
-[MRUVolumeHUDRouteDescriptionProvider overrideOutputDeviceAsset];
-[MRUVolumeHUDRouteDescriptionProvider setOutputDeviceAsset:];
-[MRUVolumeHUDRouteDescriptionProvider setOverrideOutputDeviceAsset:];
-[MRUVolumeHUDRouteDescriptionProvider updateOutputDeviceAsset];

@end

@interface MRUVolumeNowPlayingInfo : NSObject {
    /* instance variables */
    @"NSString" _bundleID;
    @"NSString" _name;
    @"NSString" _formatDescription;
}

@property (T@"NSString",R,N,V_bundleID) bundleID;
@property (T@"NSString",R,N,V_name) name;
@property (T@"NSString",R,N,V_formatDescription) formatDescription;

/* instance methods */
-[MRUVolumeNowPlayingInfo formatDescription];
-[MRUVolumeNowPlayingInfo name];
-[MRUVolumeNowPlayingInfo isEqual:];
-[MRUVolumeNowPlayingInfo bundleID];
-[MRUVolumeNowPlayingInfo initWithBundleID:name:formatDescription:];

@end

@interface MRUVolumeNowPlayingView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    @"UIImage" _icon;
    @"NSString" _title;
    q _axis;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UILabel" _titleLabel;
    @"UIImageView" _imageView;
}

@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"UIImage",&,N,V_icon) icon;
@property (T@"NSString",C,N,V_title) title;
@property (Tq,N,V_axis) axis;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUVolumeNowPlayingView setTitle:];
-[MRUVolumeNowPlayingView stylingProvider];
-[MRUVolumeNowPlayingView titleLabel];
-[MRUVolumeNowPlayingView setIcon:];
-[MRUVolumeNowPlayingView title];
-[MRUVolumeNowPlayingView updateVisualStyling];
-[MRUVolumeNowPlayingView visualStylingProviderDidChange:];
-[MRUVolumeNowPlayingView icon];
-[MRUVolumeNowPlayingView updateContentSizeCategory];
-[MRUVolumeNowPlayingView setAxis:];
-[MRUVolumeNowPlayingView axis];
-[MRUVolumeNowPlayingView setStylingProvider:];
-[MRUVolumeNowPlayingView setTitleLabel:];
-[MRUVolumeNowPlayingView imageView];
-[MRUVolumeNowPlayingView sizeThatFits:];
-[MRUVolumeNowPlayingView setImageView:];
-[MRUVolumeNowPlayingView layoutSubviews];
-[MRUVolumeNowPlayingView initWithFrame:];

@end

@interface MRUVolumeStepperView : UIView {
    /* instance variables */
    @"CCUIButtonModuleView" _increaseButton;
    @"CCUIButtonModuleView" _decreaseButton;
    d _continuousButtonCornerRadius;
    @"UIView" _increaseMaterialView;
    @"UIView" _decreaseMaterialView;
}

@property (T@"UIView",&,N,V_increaseMaterialView) increaseMaterialView;
@property (T@"UIView",&,N,V_decreaseMaterialView) decreaseMaterialView;
@property (T@"CCUIButtonModuleView",R,N,V_increaseButton) increaseButton;
@property (T@"CCUIButtonModuleView",R,N,V_decreaseButton) decreaseButton;
@property (Td,N,V_continuousButtonCornerRadius) continuousButtonCornerRadius;

/* instance methods */
-[MRUVolumeStepperView decreaseButton];
-[MRUVolumeStepperView continuousButtonCornerRadius];
-[MRUVolumeStepperView setContinuousButtonCornerRadius:];
-[MRUVolumeStepperView decreaseMaterialView];
-[MRUVolumeStepperView setDecreaseMaterialView:];
-[MRUVolumeStepperView setIncreaseMaterialView:];
-[MRUVolumeStepperView layoutSubviews];
-[MRUVolumeStepperView increaseMaterialView];
-[MRUVolumeStepperView increaseButton];
-[MRUVolumeStepperView initWithFrame:];

@end

@interface MRUVolumeView : SBFTouchPassThroughView <CCUIGroupRendering> {
    /* instance variables */
    B _expanded;
    B _showSecondarySlider;
    B _showStepper;
    B _showSpatialAudioModeButton;
    B _primaryInteractionEnabled;
    B _secondaryInteractionEnabled;
    @"MRUContinuousSliderView" _primarySlider;
    @"MRUContinuousSliderView" _secondarySlider;
    @"MRUVolumeStepperView" _stepper;
    @"MRUVisualStylingProvider" _stylingProvider;
}

@property (T@"MRUContinuousSliderView",R,N,V_primarySlider) primarySlider;
@property (T@"MRUContinuousSliderView",R,N,V_secondarySlider) secondarySlider;
@property (T@"MRUVolumeStepperView",R,N,V_stepper) stepper;
@property (T@"MRUVisualStylingProvider",R,N,V_stylingProvider) stylingProvider;
@property (TB,N,GisExpanded,V_expanded) expanded;
@property (TB,N,V_showSecondarySlider) showSecondarySlider;
@property (TB,N,V_showStepper) showStepper;
@property (TB,N,V_showSpatialAudioModeButton) showSpatialAudioModeButton;
@property (TB,N,V_primaryInteractionEnabled) primaryInteractionEnabled;
@property (TB,N,V_secondaryInteractionEnabled) secondaryInteractionEnabled;
@property (TB,R,N,GisGroupRenderingRequired) groupRenderingRequired;
@property (T@"NSArray",R,N) punchOutRenderingViews;
@property (T@"NSArray",?,R,N) punchOutRootLayers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUVolumeView secondaryInteractionEnabled];
-[MRUVolumeView isGroupRenderingRequired];
-[MRUVolumeView showSpatialAudioModeButton];
-[MRUVolumeView setPrimaryInteractionEnabled:];
-[MRUVolumeView primaryInteractionEnabled];
-[MRUVolumeView setShowSpatialAudioModeButton:];
-[MRUVolumeView stepper];
-[MRUVolumeView punchOutRenderingViews];
-[MRUVolumeView stylingProvider];
-[MRUVolumeView setExpanded:];
-[MRUVolumeView isExpanded];
-[MRUVolumeView setShowSecondarySlider:];
-[MRUVolumeView updateVisibility];
-[MRUVolumeView setShowStepper:];
-[MRUVolumeView primarySlider];
-[MRUVolumeView secondarySlider];
-[MRUVolumeView showStepper];
-[MRUVolumeView layoutSubviews];
-[MRUVolumeView setSecondaryInteractionEnabled:];
-[MRUVolumeView initWithFrame:];
-[MRUVolumeView showSecondarySlider];

@end

@interface MRUVolumeViewController : UIViewController <CCUIContentModuleContentViewController, MRUAudioModuleControllerObserver, MPVolumeDisplaying, CCUIGroupRendering> {
    /* instance variables */
    B _primaryInteractionEnabled;
    B _secondaryInteractionEnabled;
    B _pendingExpanded;
    @"<MRUVolumeViewControllerDelegate>" _delegate;
    @"MRUAudioModuleController" _audioModuleController;
}

@property (T@"MRUVolumeView",&,D,N) view;
@property (T@"MRUVolumeView",&,D,N) viewIfLoaded;
@property (T@"MRUAudioModuleController",&,N,V_audioModuleController) audioModuleController;
@property (TB,N,V_pendingExpanded) pendingExpanded;
@property (T@"<MRUVolumeViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"MRUVisualStylingProvider",R,N) stylingProvider;
@property (TB,N,V_primaryInteractionEnabled) primaryInteractionEnabled;
@property (TB,N,V_secondaryInteractionEnabled) secondaryInteractionEnabled;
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
@property (T@"UIWindowScene",?,R,N) windowSceneForVolumeDisplay;
@property (TB,?,R,N,GisOnScreenForVolumeDisplay) onScreenForVolumeDisplay;
@property (T@"NSString",?,R,N) volumeAudioCategory;
@property (TB,?,R,N,GisOnScreen) onScreen;
@property (TB,R,N,GisGroupRenderingRequired) groupRenderingRequired;
@property (T@"NSArray",R,N) punchOutRenderingViews;
@property (T@"NSArray",?,R,N) punchOutRootLayers;

/* instance methods */
-[MRUVolumeViewController secondaryInteractionEnabled];
-[MRUVolumeViewController isGroupRenderingRequired];
-[MRUVolumeViewController setPrimaryInteractionEnabled:];
-[MRUVolumeViewController primaryInteractionEnabled];
-[MRUVolumeViewController providesOwnPlatter];
-[MRUVolumeViewController preferredExpandedContentHeight];
-[MRUVolumeViewController punchOutRenderingViews];
-[MRUVolumeViewController preferredExpandedContentWidth];
-[MRUVolumeViewController didTransitionToExpandedContentMode:];
-[MRUVolumeViewController stylingProvider];
-[MRUVolumeViewController willTransitionToExpandedContentMode:];
-[MRUVolumeViewController viewDidLoad];
-[MRUVolumeViewController shouldExpandModuleOnTouch:];
-[MRUVolumeViewController initWithAudioModuleController:];
-[MRUVolumeViewController setDelegate:];
-[MRUVolumeViewController delegate];
-[MRUVolumeViewController viewWillAppear:];
-[MRUVolumeViewController pendingExpanded];
-[MRUVolumeViewController isOnScreen];
-[MRUVolumeViewController windowSceneForVolumeDisplay];
-[MRUVolumeViewController viewWillDisappear:];
-[MRUVolumeViewController updatePrimarySliderVolumeValueAnimated:];
-[MRUVolumeViewController updateVisibility];
-[MRUVolumeViewController updateSliderInteractionEnabled];
-[MRUVolumeViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MRUVolumeViewController secondarySliderValueDidChange:];
-[MRUVolumeViewController _canShowWhileLocked];
-[MRUVolumeViewController updateSecondarySliderVolumeValueAnimated:];
-[MRUVolumeViewController loadView];
-[MRUVolumeViewController setPendingExpanded:];
-[MRUVolumeViewController decreaseTouchUpInside:];
-[MRUVolumeViewController updatePrimarySliderVolumeValueAfterDelay];
-[MRUVolumeViewController setAudioModuleController:];
-[MRUVolumeViewController volumeAudioCategory];
-[MRUVolumeViewController audioModuleController:spatialAudioController:didChangeAvailableSpatialModes:];
-[MRUVolumeViewController setSecondaryInteractionEnabled:];
-[MRUVolumeViewController increaseTouchUpInside:];
-[MRUVolumeViewController audioModuleController];
-[MRUVolumeViewController dealloc];
-[MRUVolumeViewController audioModuleController:volumeController:didChangeVolumeControlCapabilities:effectiveVolumeValue:forType:];
-[MRUVolumeViewController updateSliderAsset];
-[MRUVolumeViewController audioModuleController:systemOutputDeviceRouteControllerDidUpdateOutputDevices:];
-[MRUVolumeViewController audioModuleController:systemOutputDeviceRouteControllerDidUpdateOutputDeviceProperties:];
-[MRUVolumeViewController primarySliderValueDidChange:];

@end

@interface MRUWaveformController : NSObject <MRNowPlayingControllerDelegate, MRUAudioAnalyzerObserver, MRUNowPlayingControllerObserver, MRUArtworkViewObserver> {
    /* instance variables */
    B _playing;
    B _remoteRoute;
    B _visible;
    B _isAnalyzingAudio;
    i _nowPlayingPID;
    @"MRUWaveformData" _waveform;
    @"NSString" _remoteRouteSymbolName;
    @"UIImage" _artworkImage;
    @"MRUNowPlayingController" _nowPlayingController;
    @"<MRUWaveformControllerDelegate>" _delegate;
    @"MRUAudioAnalyzer" _audioAnalyzer;
    @"MRNowPlayingController" _mrNowPlayingController;
    @"MPAVEndpointRoute" _endpointRoute;
    @"NSString" _trackIdentifier;
    {CGSize="width"d"height"d} _artworkFittingSize;
}

@property (T@"MRUAudioAnalyzer",&,N,V_audioAnalyzer) audioAnalyzer;
@property (T@"MRNowPlayingController",&,N,V_mrNowPlayingController) mrNowPlayingController;
@property (T@"MPAVEndpointRoute",&,N,V_endpointRoute) endpointRoute;
@property (TB,N,V_isAnalyzingAudio) isAnalyzingAudio;
@property (T{CGSize=dd},N,V_artworkFittingSize) artworkFittingSize;
@property (T@"NSString",&,N,V_trackIdentifier) trackIdentifier;
@property (Ti,N,V_nowPlayingPID) nowPlayingPID;
@property (T@"MRUWaveformData",R,N,V_waveform) waveform;
@property (TB,R,N,GisPlaying,V_playing) playing;
@property (TB,R,N,GisRemoteRoute,V_remoteRoute) remoteRoute;
@property (T@"NSString",R,N,V_remoteRouteSymbolName) remoteRouteSymbolName;
@property (T@"UIImage",&,N,V_artworkImage) artworkImage;
@property (TB,N,GisVisible,V_visible) visible;
@property (T@"MRUNowPlayingController",&,N,V_nowPlayingController) nowPlayingController;
@property (T@"<MRUWaveformControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUWaveformController nowPlayingControllerShouldAutomaticallyUpdateResponse:];
-[MRUWaveformController nowPlayingController:metadataController:didChangeNowPlayingInfo:];
-[MRUWaveformController setEndpointRoute:];
-[MRUWaveformController description];
-[MRUWaveformController nowPlayingController];
-[MRUWaveformController setDelegate:];
-[MRUWaveformController setArtworkImage:];
-[MRUWaveformController delegate];
-[MRUWaveformController setVisible:];
-[MRUWaveformController isVisible];
-[MRUWaveformController trackIdentifier];
-[MRUWaveformController setNowPlayingController:];
-[MRUWaveformController isPlaying];
-[MRUWaveformController controller:playerPathDidChange:];
-[MRUWaveformController endpointRoute];
-[MRUWaveformController setPlaying:];
-[MRUWaveformController init];
-[MRUWaveformController nowPlayingController:endpointController:didChangeRoute:];
-[MRUWaveformController dealloc];
-[MRUWaveformController artworkImage];
-[MRUWaveformController artworkView:didChangeArtworkImage:];
-[MRUWaveformController audioAnalyzer];
-[MRUWaveformController updateRoute:];
-[MRUWaveformController setWaveform:];
-[MRUWaveformController waveform];
-[MRUWaveformController setRemoteRoute:];
-[MRUWaveformController artworkFittingSize];
-[MRUWaveformController audioAnalyzer:didUpdateWaveform:];
-[MRUWaveformController isAnalyzingAudio];
-[MRUWaveformController isRemoteRoute];
-[MRUWaveformController mrNowPlayingController];
-[MRUWaveformController nowPlayingPID];
-[MRUWaveformController remoteRouteSymbolName];
-[MRUWaveformController routeDidUpdateNotification:];
-[MRUWaveformController setArtworkFittingSize:];
-[MRUWaveformController setAudioAnalyzer:];
-[MRUWaveformController setIsAnalyzingAudio:];
-[MRUWaveformController setMrNowPlayingController:];
-[MRUWaveformController setNowPlayingPID:];
-[MRUWaveformController setRemoteRouteSymbolName:];
-[MRUWaveformController setTrackIdentifier:];
-[MRUWaveformController updateAnalyzer];
-[MRUWaveformController updateImage:];

@end

@interface MRUWaveformData : NSObject {
    /* instance variables */
    @"NSArray" _amplitudes;
}

@property (T@"NSArray",&,N,V_amplitudes) amplitudes;

/* class methods */
+[MRUWaveformData zero];
+[MRUWaveformData amplitudeCount];

/* instance methods */
-[MRUWaveformData amplitudes];
-[MRUWaveformData initWithAmplitudes:];
-[MRUWaveformData initWithFFTSamples:count:sampleRate:settings:];
-[MRUWaveformData maxAbsoluteDifferenceFrom:];
-[MRUWaveformData setAmplitudes:];

@end

@interface MRUWaveformSettings : NSObject {
    /* instance variables */
    B _supportsVariableFramerate;
    f _amplitudeGain;
    f _exponentialGain;
    f _frequencyExponent;
    f _samplingRefreshRate;
    f _animationDuration;
    f _springDamping;
    f _pausedAnimationDuration;
    f _pausedSpringDamping;
    f _xScaleMultiplier;
    i _nonVariableFramerate;
    i _maximumFramerate;
    i _minimumFramerate;
    f _framerateThreshold;
    f _artworkBlur;
    f _artworkSaturation;
    f _minArtworkLuminance;
    f _maxArtworkLuminance;
    f _opacity;
    @"NSArray" _stops;
    @"NSArray" _adjustmentCoefficients;
}

@property (T@"NSArray",&,N,V_stops) stops;
@property (Tf,N,V_amplitudeGain) amplitudeGain;
@property (Tf,N,V_exponentialGain) exponentialGain;
@property (Tf,N,V_frequencyExponent) frequencyExponent;
@property (Tf,N,V_samplingRefreshRate) samplingRefreshRate;
@property (T@"NSArray",&,N,V_adjustmentCoefficients) adjustmentCoefficients;
@property (Tf,N,V_animationDuration) animationDuration;
@property (Tf,N,V_springDamping) springDamping;
@property (Tf,N,V_pausedAnimationDuration) pausedAnimationDuration;
@property (Tf,N,V_pausedSpringDamping) pausedSpringDamping;
@property (Tf,N,V_xScaleMultiplier) xScaleMultiplier;
@property (TB,N,V_supportsVariableFramerate) supportsVariableFramerate;
@property (Ti,N,V_nonVariableFramerate) nonVariableFramerate;
@property (Ti,N,V_maximumFramerate) maximumFramerate;
@property (Ti,N,V_minimumFramerate) minimumFramerate;
@property (Tf,N,V_framerateThreshold) framerateThreshold;
@property (Tf,N,V_artworkBlur) artworkBlur;
@property (Tf,N,V_artworkSaturation) artworkSaturation;
@property (Tf,N,V_minArtworkLuminance) minArtworkLuminance;
@property (Tf,N,V_maxArtworkLuminance) maxArtworkLuminance;
@property (Tf,N,V_opacity) opacity;

/* class methods */
+[MRUWaveformSettings currentSettings];
+[MRUWaveformSettings ambientSettings];

/* instance methods */
-[MRUWaveformSettings setAnimationDuration:];
-[MRUWaveformSettings setOpacity:];
-[MRUWaveformSettings animationDuration];
-[MRUWaveformSettings opacity];
-[MRUWaveformSettings springDamping];
-[MRUWaveformSettings setStops:];
-[MRUWaveformSettings stops];
-[MRUWaveformSettings exponentialGain];
-[MRUWaveformSettings setArtworkBlur:];
-[MRUWaveformSettings adjustmentCoefficients];
-[MRUWaveformSettings amplitudeGain];
-[MRUWaveformSettings artworkBlur];
-[MRUWaveformSettings artworkSaturation];
-[MRUWaveformSettings framerateThreshold];
-[MRUWaveformSettings frequencyExponent];
-[MRUWaveformSettings maxArtworkLuminance];
-[MRUWaveformSettings maximumFramerate];
-[MRUWaveformSettings minArtworkLuminance];
-[MRUWaveformSettings minimumFramerate];
-[MRUWaveformSettings nonVariableFramerate];
-[MRUWaveformSettings pausedAnimationDuration];
-[MRUWaveformSettings pausedSpringDamping];
-[MRUWaveformSettings samplingRefreshRate];
-[MRUWaveformSettings setAdjustmentCoefficients:];
-[MRUWaveformSettings setAmplitudeGain:];
-[MRUWaveformSettings setArtworkSaturation:];
-[MRUWaveformSettings setExponentialGain:];
-[MRUWaveformSettings setFramerateThreshold:];
-[MRUWaveformSettings setFrequencyExponent:];
-[MRUWaveformSettings setMaxArtworkLuminance:];
-[MRUWaveformSettings setMaximumFramerate:];
-[MRUWaveformSettings setMinArtworkLuminance:];
-[MRUWaveformSettings setMinimumFramerate:];
-[MRUWaveformSettings setNonVariableFramerate:];
-[MRUWaveformSettings setPausedAnimationDuration:];
-[MRUWaveformSettings setPausedSpringDamping:];
-[MRUWaveformSettings setSamplingRefreshRate:];
-[MRUWaveformSettings setSpringDamping:];
-[MRUWaveformSettings setSupportsVariableFramerate:];
-[MRUWaveformSettings setXScaleMultiplier:];
-[MRUWaveformSettings supportsVariableFramerate];
-[MRUWaveformSettings xScaleMultiplier];

@end

@interface MRUWaveformView : UIView <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _dimmed;
    @"MRUWaveformData" _waveformData;
    @"UIImage" _artworkImage;
    @"UIColor" _fillColor;
    @"NSString" _remoteRouteSymbol;
    Q _context;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"CALayer" _artworkLightenLayer;
    @"CALayer" _artworkDimLayer;
    @"CALayer" _contentLayer;
    @"CALayer" _artworkLayer;
    @"CALayer" _fallbackLayer;
    @"UIView" _barsView;
    @"UIView" _barsContainerView;
    @"UIImageView" _routeImageView;
    @"NSArray" _bars;
    @"MRUWaveformSettings" _settings;
    @"NSTimer" _transitionTimer;
}

@property (T@"CALayer",&,N,V_artworkLightenLayer) artworkLightenLayer;
@property (T@"CALayer",&,N,V_artworkDimLayer) artworkDimLayer;
@property (T@"CALayer",&,N,V_contentLayer) contentLayer;
@property (T@"CALayer",&,N,V_artworkLayer) artworkLayer;
@property (T@"CALayer",&,N,V_fallbackLayer) fallbackLayer;
@property (T@"UIView",&,N,V_barsView) barsView;
@property (T@"UIView",&,N,V_barsContainerView) barsContainerView;
@property (T@"UIImageView",&,N,V_routeImageView) routeImageView;
@property (T@"NSArray",&,N,V_bars) bars;
@property (T@"MRUWaveformSettings",&,N,V_settings) settings;
@property (T@"NSTimer",&,N,V_transitionTimer) transitionTimer;
@property (T@"MRUWaveformData",&,N,V_waveformData) waveformData;
@property (T@"UIImage",&,N,V_artworkImage) artworkImage;
@property (T@"UIColor",&,N,V_fillColor) fillColor;
@property (T@"NSString",&,N,V_remoteRouteSymbol) remoteRouteSymbol;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TQ,N,V_context) context;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUWaveformView bars];
-[MRUWaveformView setBars:];
-[MRUWaveformView context];
-[MRUWaveformView stylingProvider];
-[MRUWaveformView setFillColor:];
-[MRUWaveformView setDimmed:];
-[MRUWaveformView settings];
-[MRUWaveformView fillColor];
-[MRUWaveformView setArtworkImage:];
-[MRUWaveformView visualStylingProviderDidChange:];
-[MRUWaveformView setStylingProvider:];
-[MRUWaveformView isDimmed];
-[MRUWaveformView setSettings:];
-[MRUWaveformView setContext:];
-[MRUWaveformView layoutSubviews];
-[MRUWaveformView contentLayer];
-[MRUWaveformView artworkImage];
-[MRUWaveformView initWithFrame:context:];
-[MRUWaveformView updateVisualStyle];
-[MRUWaveformView setContentLayer:];
-[MRUWaveformView artworkDimLayer];
-[MRUWaveformView transitionTimer];
-[MRUWaveformView initWithFrame:context:settings:];
-[MRUWaveformView applyContext:];
-[MRUWaveformView artworkLayer];
-[MRUWaveformView artworkLightenLayer];
-[MRUWaveformView barsContainerView];
-[MRUWaveformView barsView];
-[MRUWaveformView fallbackLayer];
-[MRUWaveformView remoteRouteSymbol];
-[MRUWaveformView routeImageView];
-[MRUWaveformView setArtworkDimLayer:];
-[MRUWaveformView setArtworkLayer:];
-[MRUWaveformView setArtworkLightenLayer:];
-[MRUWaveformView setBarsContainerView:];
-[MRUWaveformView setBarsView:];
-[MRUWaveformView setFallbackLayer:];
-[MRUWaveformView setRemoteRouteSymbol:];
-[MRUWaveformView setRouteImageView:];
-[MRUWaveformView setTransitionTimer:];
-[MRUWaveformView setWaveformData:];
-[MRUWaveformView updateArtworkFilters];
-[MRUWaveformView updateLayers];
-[MRUWaveformView waveformData];

@end

@interface MRUWaveformViewController : UIViewController <MRUWaveformControllerDelegate> {
    /* instance variables */
    B _onScreen;
    B _dimmed;
    B _hasAppeared;
    B _delayArtworkChange;
    Q _context;
    @"MRUWaveformController" _controller;
    @"MRUWaveformSettings" _settings;
    @"MRUWaveformData" _waveformData;
}

@property (T@"MRUWaveformController",&,N,V_controller) controller;
@property (T@"MRUWaveformSettings",&,N,V_settings) settings;
@property (T@"MRUWaveformData",&,N,V_waveformData) waveformData;
@property (TB,N,V_hasAppeared) hasAppeared;
@property (TB,N,V_delayArtworkChange) delayArtworkChange;
@property (TQ,N,V_context) context;
@property (T@"MRUWaveformView",&,D,N) view;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (TB,N,GisDimmed,V_dimmed) dimmed;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MRUWaveformViewController controller];
-[MRUWaveformViewController setController:];
-[MRUWaveformViewController context];
-[MRUWaveformViewController viewDidLoad];
-[MRUWaveformViewController setOnScreen:];
-[MRUWaveformViewController setDimmed:];
-[MRUWaveformViewController settings];
-[MRUWaveformViewController viewWillAppear:];
-[MRUWaveformViewController updateState];
-[MRUWaveformViewController isOnScreen];
-[MRUWaveformViewController viewWillDisappear:];
-[MRUWaveformViewController isDimmed];
-[MRUWaveformViewController setSettings:];
-[MRUWaveformViewController updateVisibility];
-[MRUWaveformViewController setContext:];
-[MRUWaveformViewController hasAppeared];
-[MRUWaveformViewController _canShowWhileLocked];
-[MRUWaveformViewController loadView];
-[MRUWaveformViewController setHasAppeared:];
-[MRUWaveformViewController delayArtworkChange];
-[MRUWaveformViewController framerateRangeForData:];
-[MRUWaveformViewController initWithContext:waveformController:];
-[MRUWaveformViewController initWithContext:waveformController:settings:];
-[MRUWaveformViewController setDelayArtworkChange:];
-[MRUWaveformViewController setWaveformData:];
-[MRUWaveformViewController updateWaveformWithData:];
-[MRUWaveformViewController waveformController:artworkImageDidChange:];
-[MRUWaveformViewController waveformController:remoteRouteSymbolNameDidChange:];
-[MRUWaveformViewController waveformController:waveformDidChange:];
-[MRUWaveformViewController waveformControllerTrackDidChange:];
-[MRUWaveformViewController waveformData];

@end

@interface MediaControlsActiveEndpointController : MediaControlsEndpointController <MPAVRoutingControllerDelegate, MediaControlsEndpointObserverDelegate, MediaControlsEndpointControllerConnectionDelegate> {
    /* instance variables */
    B _isDeferred;
    q _endpointType;
    @"NSString" _activeRouteUID;
    @"MPCFuture" _deferredPlayerPathFuture;
    @ _deferredPlayerPathInvalidationToken;
    @"MSVPersistentTimer" _deferredPlayerPathTimer;
    @"NSString" _activeEndpointUID;
}

@property (T@"MPCFuture",&,N,V_deferredPlayerPathFuture) deferredPlayerPathFuture;
@property (T@,&,N,V_deferredPlayerPathInvalidationToken) deferredPlayerPathInvalidationToken;
@property (T@"MSVPersistentTimer",&,N,V_deferredPlayerPathTimer) deferredPlayerPathTimer;
@property (T@"NSString",&,N,V_activeEndpointUID) activeEndpointUID;
@property (Tq,N,V_endpointType) endpointType;
@property (TB,N,V_isDeferred) isDeferred;
@property (T@"NSString",R,N,V_activeRouteUID) activeRouteUID;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MediaControlsActiveEndpointController mediaRecentlyPlayedTimeout];

/* instance methods */
-[MediaControlsActiveEndpointController routingControllerAvailableRoutesDidChange:];
-[MediaControlsActiveEndpointController setDeferredPlayerPathFuture:];
-[MediaControlsActiveEndpointController setOnScreen:];
-[MediaControlsActiveEndpointController setDeferredPlayerPathTimer:];
-[MediaControlsActiveEndpointController _maybeRestoreDeferredPlayerPath];
-[MediaControlsActiveEndpointController _restoreDeferredPlayerPath];
-[MediaControlsActiveEndpointController _updateActiveSystemRoute];
-[MediaControlsActiveEndpointController _resetDeferredPlayerPath];
-[MediaControlsActiveEndpointController deferredPlayerPathFuture];
-[MediaControlsActiveEndpointController setActiveEndpointUID:];
-[MediaControlsActiveEndpointController _fetchActiveSystemRoute:];
-[MediaControlsActiveEndpointController endpointType];
-[MediaControlsActiveEndpointController _activeSystemRouteDidChangeWithChangeType:];
-[MediaControlsActiveEndpointController isDeferred];
-[MediaControlsActiveEndpointController activeSystemRouteDidChangeNotification:];
-[MediaControlsActiveEndpointController _routeForEndpoint:];
-[MediaControlsActiveEndpointController setIsDeferred:];
-[MediaControlsActiveEndpointController activeEndpointUID];
-[MediaControlsActiveEndpointController controller:shouldRetryFailedRequestWithError:];
-[MediaControlsActiveEndpointController endpointController:willAttemptToConnectToRoute:];
-[MediaControlsActiveEndpointController setDeviceUnlocked:];
-[MediaControlsActiveEndpointController initWithActiveEndpointType:];
-[MediaControlsActiveEndpointController setDeferredPlayerPathInvalidationToken:];
-[MediaControlsActiveEndpointController _maybeUpdateActiveSystemRoute];
-[MediaControlsActiveEndpointController activeRouteUID];
-[MediaControlsActiveEndpointController deferredPlayerPathInvalidationToken];
-[MediaControlsActiveEndpointController deferredPlayerPathTimer];
-[MediaControlsActiveEndpointController setEndpointType:];

@end

@interface MediaControlsAnalytics : NSObject

/* class methods */
+[MediaControlsAnalytics coreAnalyticsPostAnalyticKind:];
+[MediaControlsAnalytics postAnalyticKind:];

@end

@interface MediaControlsAnimationController : NSObject <UIViewControllerAnimatedTransitioning> {
    /* instance variables */
    B _presenting;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsAnimationController transitionDuration:];
-[MediaControlsAnimationController animateTransition:];
-[MediaControlsAnimationController initForPresenting:];

@end

@interface MediaControlsBluetoothListeningModeButton : MediaControlsExpandableButton {
    /* instance variables */
    @"NSSet" _availableListeningModes;
    @"UIColor" _offColor;
}

@property (T@"UIColor",&,N,V_offColor) offColor;
@property (T@"NSSet",&,N,V_availableListeningModes) availableListeningModes;
@property (T@"NSString",&,N) selectedListeningMode;

/* instance methods */
-[MediaControlsBluetoothListeningModeButton setOffColor:];
-[MediaControlsBluetoothListeningModeButton setSelectedListeningMode:];
-[MediaControlsBluetoothListeningModeButton initForControlCenter];
-[MediaControlsBluetoothListeningModeButton availableListeningModes];
-[MediaControlsBluetoothListeningModeButton setSelectedListeningMode:animated:];
-[MediaControlsBluetoothListeningModeButton selectedListeningMode];
-[MediaControlsBluetoothListeningModeButton playRequiresBothBudsInEarErrorHaptic];
-[MediaControlsBluetoothListeningModeButton offColor];
-[MediaControlsBluetoothListeningModeButton setAvailableListeningModes:];
-[MediaControlsBluetoothListeningModeButton initWithFrame:];

@end

@interface MediaControlsCollectionViewController : UIViewController <UIScrollViewDelegate, UIGestureRecognizerDelegate> {
    /* instance variables */
    @"NSMutableDictionary" _activeViewControllers;
    @"UIViewController<MediaControlsCollectionItemViewController>" _inactiveSelectedViewController;
    @"NSMutableSet" _inactiveViewControllers;
    @"NSMutableArray" _pendingUpdates;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _controlCenterEdgeInsets;
    {CGSize="width"d"height"d} _lastKnownEnvironmentSize;
    q _animatedSelectionCount;
    q _appearanceTransitionCount;
    B _shouldDisableAutoReaping;
    B _shouldIgnoreScrollNotifications;
    B _isAnimatingSelection;
    B _isPerformingBatchUpdates;
    B _needsReloadData;
    @"MediaControlsCollectionViewCountData" _countData;
    q _highlightedItemIndex;
    B _appeared;
    @"<MediaControlsCollectionViewDataSource>" _dataSource;
    @"<MediaControlsCollectionViewDelegate>" _delegate;
    @"UIScrollView" _scrollView;
    @? _dismissalBlock;
    q _selectedItemIndex;
    @"_MediaControlsTapHoldGestureRecognizer" _tapGestureRecognizer;
    q _displayMode;
    d _preferredItemHeight;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _scrollViewInsets;
}

@property (T@"_MediaControlsTapHoldGestureRecognizer",&,N,V_tapGestureRecognizer) tapGestureRecognizer;
@property (T@"UIScrollView",&,N,V_scrollView) scrollView;
@property (Tq,N,V_displayMode) displayMode;
@property (Td,N,V_preferredItemHeight) preferredItemHeight;
@property (T@"<MediaControlsCollectionViewDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<MediaControlsCollectionViewDelegate>",W,N,V_delegate) delegate;
@property (T{UIEdgeInsets=dddd},N,V_scrollViewInsets) scrollViewInsets;
@property (T@?,C,N,V_dismissalBlock) dismissalBlock;
@property (T@"NSArray",R,N) visibleTopViewControllers;
@property (T@"NSArray",R,N) visibleBottomViewControllers;
@property (T@"NSArray",R,N) visibleViewControllers;
@property (Tq,N,V_selectedItemIndex) selectedItemIndex;
@property (T@"NSIndexSet",R,N) visibleIndexes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MediaControlsCollectionViewController alphaAnimatorWithAnimations:];
+[MediaControlsCollectionViewController frameAnimator];

/* instance methods */
-[MediaControlsCollectionViewController setDisplayMode:];
-[MediaControlsCollectionViewController reloadData];
-[MediaControlsCollectionViewController displayMode];
-[MediaControlsCollectionViewController setDataSource:];
-[MediaControlsCollectionViewController setScrollView:];
-[MediaControlsCollectionViewController viewDidLoad];
-[MediaControlsCollectionViewController scrollViewDidScroll:];
-[MediaControlsCollectionViewController setTapGestureRecognizer:];
-[MediaControlsCollectionViewController viewDidAppear:];
-[MediaControlsCollectionViewController setDelegate:];
-[MediaControlsCollectionViewController _updateContentSize];
-[MediaControlsCollectionViewController tapGestureRecognizer];
-[MediaControlsCollectionViewController scrollViewDidEndDecelerating:];
-[MediaControlsCollectionViewController setDismissalBlock:];
-[MediaControlsCollectionViewController delegate];
-[MediaControlsCollectionViewController viewWillAppear:];
-[MediaControlsCollectionViewController itemAtPoint:];
-[MediaControlsCollectionViewController viewWillDisappear:];
-[MediaControlsCollectionViewController initWithNibName:bundle:];
-[MediaControlsCollectionViewController setSelectedItemIndex:];
-[MediaControlsCollectionViewController dataSource];
-[MediaControlsCollectionViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MediaControlsCollectionViewController viewDidLayoutSubviews];
-[MediaControlsCollectionViewController viewDidDisappear:];
-[MediaControlsCollectionViewController dismissViewControllerAnimated:completion:];
-[MediaControlsCollectionViewController selectedItemIndex];
-[MediaControlsCollectionViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[MediaControlsCollectionViewController gestureRecognizer:shouldReceiveTouch:];
-[MediaControlsCollectionViewController shouldAutomaticallyForwardAppearanceMethods];
-[MediaControlsCollectionViewController updateContentInsets];
-[MediaControlsCollectionViewController dismissalBlock];
-[MediaControlsCollectionViewController scrollView];
-[MediaControlsCollectionViewController reloadItemsAtIndexes:];
-[MediaControlsCollectionViewController _frameForViewAtIndex:];
-[MediaControlsCollectionViewController performBatchUpdates:];
-[MediaControlsCollectionViewController init];
-[MediaControlsCollectionViewController _commonInit];
-[MediaControlsCollectionViewController scrollViewDidEndDragging:willDecelerate:];
-[MediaControlsCollectionViewController _reloadDataIfNeeded];
-[MediaControlsCollectionViewController visibleIndexes];
-[MediaControlsCollectionViewController scrollToSelectedItemAnimated:];
-[MediaControlsCollectionViewController _backgroundCornerRadius];
-[MediaControlsCollectionViewController insertItemAtIndex:];
-[MediaControlsCollectionViewController _removeViewController:];
-[MediaControlsCollectionViewController _handleScrollViewTap:];
-[MediaControlsCollectionViewController _adjustForEnvironmentChangeIfNeededWithSize:transitionCoordinator:];
-[MediaControlsCollectionViewController _adjustForEnvironmentChangeWithSize:transitionCoordinator:];
-[MediaControlsCollectionViewController _beginAppearanceTransitionForChildViewControllers:animated:];
-[MediaControlsCollectionViewController _beginAppearanceTransitionIfNeeded:forChildViewController:animated:];
-[MediaControlsCollectionViewController _canPerformBatchUpdates];
-[MediaControlsCollectionViewController _closestItemAtPoint:];
-[MediaControlsCollectionViewController _dequeueAndPerformBatchUpdatesIfNeeded];
-[MediaControlsCollectionViewController _endAppearanceTransitionForChildViewControllerIfNeeded:];
-[MediaControlsCollectionViewController _endAppearanceTransitionForChildViewControllers];
-[MediaControlsCollectionViewController _enumerateActiveViewControllers:];
-[MediaControlsCollectionViewController _frameForViewAtIndex:displayMode:size:];
-[MediaControlsCollectionViewController _frameForViewAtIndex:size:];
-[MediaControlsCollectionViewController _indexesOfItemsInRect:];
-[MediaControlsCollectionViewController _insertViewControllerForIndex:];
-[MediaControlsCollectionViewController _isScrollViewAnimatingScroll];
-[MediaControlsCollectionViewController _populateViewsInFrame:];
-[MediaControlsCollectionViewController _preferredSelectedItemHeight];
-[MediaControlsCollectionViewController _rangeOfItemsInRect:];
-[MediaControlsCollectionViewController _reapActiveViews];
-[MediaControlsCollectionViewController _reapViewAtIndex:];
-[MediaControlsCollectionViewController _regularItemHeight];
-[MediaControlsCollectionViewController _removeInactiveViewControllersFromHierarchy];
-[MediaControlsCollectionViewController _scrollToSelectedItemAnimated:];
-[MediaControlsCollectionViewController _selectedItemHeightInSize:];
-[MediaControlsCollectionViewController _selectedItemHeightInSize:shouldIgnoreInsets:];
-[MediaControlsCollectionViewController _setFrame:forVisibleViewAtIndex:];
-[MediaControlsCollectionViewController _setHighlighted:forViewController:];
-[MediaControlsCollectionViewController _setHighlighted:forViewControllerAtIndex:];
-[MediaControlsCollectionViewController _setSelectedItemIndex:animated:shouldScroll:shouldNotifyDelegate:withReason:];
-[MediaControlsCollectionViewController _tileViews];
-[MediaControlsCollectionViewController _totalHeight];
-[MediaControlsCollectionViewController _transitionToDisplayMode:usingTransitionCoordinator:assumingSize:];
-[MediaControlsCollectionViewController _transitionToVisible:];
-[MediaControlsCollectionViewController _transitionTopAndBottomViewControllersToVisible:completion:];
-[MediaControlsCollectionViewController _updateFrameForViewController:atIndex:withCoordinator:assumingSize:];
-[MediaControlsCollectionViewController _updateFramesForActiveViewControllersWithCoordinator:assumingSize:];
-[MediaControlsCollectionViewController _verticalSpacing];
-[MediaControlsCollectionViewController _visibleBottomViewControllers];
-[MediaControlsCollectionViewController _visibleTopViewControllers];
-[MediaControlsCollectionViewController _wantsTapGestureRecognizer];
-[MediaControlsCollectionViewController deleteItemAtIndex:];
-[MediaControlsCollectionViewController deleteItemsAtIndexes:];
-[MediaControlsCollectionViewController dequeueReusableViewControllerForItemAtIndex:];
-[MediaControlsCollectionViewController insertItemsAtIndexes:];
-[MediaControlsCollectionViewController moveItemAtIndex:toIndex:];
-[MediaControlsCollectionViewController preferredItemHeight];
-[MediaControlsCollectionViewController preferredItemHeightGivenWidth:];
-[MediaControlsCollectionViewController reloadItemAtIndex:];
-[MediaControlsCollectionViewController scrollViewInsets];
-[MediaControlsCollectionViewController setPreferredItemHeight:];
-[MediaControlsCollectionViewController setScrollViewInsets:];
-[MediaControlsCollectionViewController setSelectedItemIndex:animated:shouldScroll:];
-[MediaControlsCollectionViewController viewControllerForItemAtIndex:];
-[MediaControlsCollectionViewController viewControllerForItemAtPoint:];
-[MediaControlsCollectionViewController viewControllerForSelectedItem];
-[MediaControlsCollectionViewController viewWillTransitionToSize:];
-[MediaControlsCollectionViewController visibleBottomViewControllers];
-[MediaControlsCollectionViewController visibleTopViewControllers];
-[MediaControlsCollectionViewController visibleViewControllers];

@end

@interface MediaControlsCollectionViewCountData : NSObject <NSCopying> {
    /* instance variables */
    @"NSMutableIndexSet" _insertedIndexes;
    @"NSMutableIndexSet" _deletedIndexes;
    @"NSMutableIndexSet" _updatedIndexes;
    B _hasPendingChanges;
    q _numberOfItems;
}

@property (Tq,N,V_numberOfItems) numberOfItems;
@property (TB,N,V_hasPendingChanges) hasPendingChanges;
@property (T@"NSIndexSet",R,C,N) insertedIndexes;
@property (T@"NSIndexSet",R,C,N) deletedIndexes;
@property (T@"NSIndexSet",R,C,N) updatedIndexes;

/* instance methods */
-[MediaControlsCollectionViewCountData numberOfItems];
-[MediaControlsCollectionViewCountData setNumberOfItems:];
-[MediaControlsCollectionViewCountData insertedIndexes];
-[MediaControlsCollectionViewCountData deletedIndexes];
-[MediaControlsCollectionViewCountData updatedIndexes];
-[MediaControlsCollectionViewCountData reloadItemsAtIndexes:];
-[MediaControlsCollectionViewCountData copyWithZone:];
-[MediaControlsCollectionViewCountData init];
-[MediaControlsCollectionViewCountData hasPendingChanges];
-[MediaControlsCollectionViewCountData insertItemAtIndex:];
-[MediaControlsCollectionViewCountData applyChanges];
-[MediaControlsCollectionViewCountData initWithNumberOfItems:];
-[MediaControlsCollectionViewCountData deleteItemAtIndex:];
-[MediaControlsCollectionViewCountData deleteItemsAtIndexes:];
-[MediaControlsCollectionViewCountData insertItemsAtIndexes:];
-[MediaControlsCollectionViewCountData moveItemAtIndex:toIndex:];
-[MediaControlsCollectionViewCountData reloadItemAtIndex:];
-[MediaControlsCollectionViewCountData setHasPendingChanges:];
-[MediaControlsCollectionViewCountData validateCountForNumberOfItems:];

@end

@interface MediaControlsContainerView : UIView {
    /* instance variables */
    B _empty;
    q _style;
    @"MediaControlsTransportStackView" _transportStackView;
    @"MediaControlsTimeControl" _timeControl;
    @"UIVisualEffectView" _primaryVisualEffectView;
}

@property (T@"UIVisualEffectView",&,N,V_primaryVisualEffectView) primaryVisualEffectView;
@property (Tq,N,V_style) style;
@property (T@"MPCPlayerResponse",&,N) response;
@property (TB,N,GisEmpty,V_empty) empty;
@property (TB,N,GisTimeControlOnScreen) timeControlOnScreen;
@property (T@"MediaControlsTransportStackView",&,N,V_transportStackView) transportStackView;
@property (T@"MediaControlsTimeControl",&,N,V_timeControl) timeControl;

/* instance methods */
-[MediaControlsContainerView setEmpty:];
-[MediaControlsContainerView _updateStyle];
-[MediaControlsContainerView setResponse:];
-[MediaControlsContainerView sizeThatFits:];
-[MediaControlsContainerView isEmpty];
-[MediaControlsContainerView style];
-[MediaControlsContainerView response];
-[MediaControlsContainerView setStyle:];
-[MediaControlsContainerView traitCollectionDidChange:];
-[MediaControlsContainerView layoutSubviews];
-[MediaControlsContainerView initWithFrame:];
-[MediaControlsContainerView setTimeControl:];
-[MediaControlsContainerView isTimeControlOnScreen];
-[MediaControlsContainerView primaryVisualEffectView];
-[MediaControlsContainerView setPrimaryVisualEffectView:];
-[MediaControlsContainerView setRatingActionSheetDelegate:];
-[MediaControlsContainerView setTimeControlOnScreen:];
-[MediaControlsContainerView setTransportStackView:];
-[MediaControlsContainerView timeControl];
-[MediaControlsContainerView transportStackView];

@end

@interface MediaControlsEndpointController : NSObject <MPRequestResponseControllerDelegate, _MCStateDumpPropertyListTransformable> {
    /* instance variables */
    B _allowsAutomaticResponseLoading;
    B _hasAvailableRoutes;
    B _onScreen;
    B _deviceUnlocked;
    B _hasEverReceivedResponse;
    B _attemptingConnection;
    B _automaticResponseLoading;
    @"MPMediaControlsConfiguration" _configuration;
    @"NSArray" _routeNames;
    q _state;
    @"<MediaControlsEndpointControllerDelegate>" _delegate;
    @"<MediaControlsEndpointObserverDelegate>" _proxyDelegate;
    @"MPRequestResponseController" _requestController;
    @"NSString" _specifiedClient;
    @"NSString" _specifiedPlayer;
    @"NSString" _predictedDeviceUID;
    @"<MediaControlsEndpointControllerConnectionDelegate>" _connectionDelegate;
}

@property (T@"MPRequestResponseController",R,N,V_requestController) requestController;
@property (TB,N,V_hasEverReceivedResponse) hasEverReceivedResponse;
@property (Tq,N,V_state) state;
@property (TB,N,GisAttemptingConnection,V_attemptingConnection) attemptingConnection;
@property (T@"NSString",R,N,V_specifiedClient) specifiedClient;
@property (T@"NSString",R,N,V_specifiedPlayer) specifiedPlayer;
@property (T@"NSString",R,C,N,V_predictedDeviceUID) predictedDeviceUID;
@property (T@"MPAVEndpointRoute",&,N) route;
@property (TB,N,GisAutomaticResponseLoading,V_automaticResponseLoading) automaticResponseLoading;
@property (T@"<MediaControlsEndpointControllerConnectionDelegate>",W,N,V_connectionDelegate) connectionDelegate;
@property (T@"NSString",C,N) label;
@property (T@"NSString",R,C,N) bundleID;
@property (T@"NSString",R,C,N) representedBundleID;
@property (T@"MPMediaControlsConfiguration",&,N,V_configuration) configuration;
@property (T@"MPCPlayerPath",R,N) playerPath;
@property (T@"MPCPlayerResponse",R,N) response;
@property (T@"NSArray",R,C,N,V_routeNames) routeNames;
@property (TB,N,V_allowsAutomaticResponseLoading) allowsAutomaticResponseLoading;
@property (TB,R,N,V_hasAvailableRoutes) hasAvailableRoutes;
@property (TB,R,N,GisAirPlaying) airplaying;
@property (TB,R,N) isDeviceSystemRoute;
@property (TB,R,N,GisRoutingToWireless) routingToWireless;
@property (TB,N,V_onScreen) onScreen;
@property (TB,N,V_deviceUnlocked) deviceUnlocked;
@property (T@"<MediaControlsEndpointControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"<MediaControlsEndpointObserverDelegate>",W,N,V_proxyDelegate) proxyDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsEndpointController routeNames];
-[MediaControlsEndpointController launchNowPlayingApp];
-[MediaControlsEndpointController _updateState];
-[MediaControlsEndpointController initWithEndpoint:];
-[MediaControlsEndpointController setAttemptingConnection:];
-[MediaControlsEndpointController isRoutingToWireless];
-[MediaControlsEndpointController representedBundleID];
-[MediaControlsEndpointController _stateDumpObject];
-[MediaControlsEndpointController controller:defersResponseReplacement:];
-[MediaControlsEndpointController _connectionDidConnect:];
-[MediaControlsEndpointController route];
-[MediaControlsEndpointController playerPath];
-[MediaControlsEndpointController description];
-[MediaControlsEndpointController setOnScreen:];
-[MediaControlsEndpointController setAllowsAutomaticResponseLoading:];
-[MediaControlsEndpointController _getConnected:connecting:invalid:];
-[MediaControlsEndpointController state];
-[MediaControlsEndpointController onScreen];
-[MediaControlsEndpointController _connectIfNeeded];
-[MediaControlsEndpointController _connectionDidAttemptConnection:];
-[MediaControlsEndpointController setDelegate:];
-[MediaControlsEndpointController setLabel:];
-[MediaControlsEndpointController initWithEndpoint:client:player:];
-[MediaControlsEndpointController isAirPlaying];
-[MediaControlsEndpointController delegate];
-[MediaControlsEndpointController hasAvailableRoutes];
-[MediaControlsEndpointController setState:];
-[MediaControlsEndpointController specifiedClient];
-[MediaControlsEndpointController label];
-[MediaControlsEndpointController _reloadPlayerPathWithRoute:];
-[MediaControlsEndpointController deviceUnlocked];
-[MediaControlsEndpointController setConnectionDelegate:];
-[MediaControlsEndpointController setRoute:];
-[MediaControlsEndpointController configuration];
-[MediaControlsEndpointController _maybeReloadPlayerPathWithRoute:];
-[MediaControlsEndpointController setHasEverReceivedResponse:];
-[MediaControlsEndpointController isDeviceSystemRoute];
-[MediaControlsEndpointController _getConnected:invalid:];
-[MediaControlsEndpointController proxyDelegate];
-[MediaControlsEndpointController response];
-[MediaControlsEndpointController connectionDelegate];
-[MediaControlsEndpointController updateRoutePropertiesIfNeeded];
-[MediaControlsEndpointController bundleID];
-[MediaControlsEndpointController controller:shouldRetryFailedRequestWithError:];
-[MediaControlsEndpointController setDeviceUnlocked:];
-[MediaControlsEndpointController hasEverReceivedResponse];
-[MediaControlsEndpointController isAttemptingConnection];
-[MediaControlsEndpointController _connectionHasBecomeInvalid];
-[MediaControlsEndpointController setAutomaticResponseLoading:];
-[MediaControlsEndpointController predictedDeviceUID];
-[MediaControlsEndpointController _connectionDidInvalidate:];
-[MediaControlsEndpointController _routeDidChange:];
-[MediaControlsEndpointController requestController];
-[MediaControlsEndpointController setConfiguration:];
-[MediaControlsEndpointController specifiedPlayer];
-[MediaControlsEndpointController isAutomaticResponseLoading];
-[MediaControlsEndpointController _createRequestController];
-[MediaControlsEndpointController representsLongFormVideoContentWithCompletion:];
-[MediaControlsEndpointController allowsAutomaticResponseLoading];
-[MediaControlsEndpointController setProxyDelegate:];
-[MediaControlsEndpointController connectAllowingAuthenticationWithCompletion:];

@end

@interface MediaControlsEndpointsManager : NSObject <MPAVRoutingControllerDelegate, MediaControlsHomeObserverDelegate, MPAVOutputDevicePlaybackDataSource> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSMutableDictionary" _endpointControllersMap;
    B _didLoadHomeUIDsOnce;
    B _isRequestingActiveRoute;
    B _isUpdatingRoutes;
    @"NSArray" _pendingRoutesToUpdate;
    @"MPMediaControlsConfiguration" _configuration;
    q _discoveryMode;
    @"NSArray" _routes;
    @"<MediaControlsEndpointsManagerDelegate>" _delegate;
    @"MediaControlsHomeObserver" _homeObserver;
    @"MPAVRoutingController" _routingController;
    @"NSString" _activeSystemRouteUID;
    @"NSString" _pendingActiveSystemRouteUID;
}

@property (T@"MediaControlsHomeObserver",R,N,V_homeObserver) homeObserver;
@property (T@"MPAVRoutingController",R,N,V_routingController) routingController;
@property (T@"NSString",R,C,N,V_activeSystemRouteUID) activeSystemRouteUID;
@property (T@"NSString",R,C,N,V_pendingActiveSystemRouteUID) pendingActiveSystemRouteUID;
@property (T@"MPAVEndpointRoute",R,N) activeSystemRoute;
@property (T@"MPAVEndpointRoute",R,N) resolvedActiveSystemRoute;
@property (T@"MPMediaControlsConfiguration",R,C,N,V_configuration) configuration;
@property (Tq,N,V_discoveryMode) discoveryMode;
@property (T@"NSArray",R,C,N,V_routes) routes;
@property (T@"<MediaControlsEndpointsManagerDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N) isActiveSystemEndpointEqualToLocalEndpoint;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsEndpointsManager prewarm];
-[MediaControlsEndpointsManager updateActiveSystemRoute:];
-[MediaControlsEndpointsManager setDiscoveryMode:];
-[MediaControlsEndpointsManager loadActiveSystemRoute];
-[MediaControlsEndpointsManager routingControllerAvailableRoutesDidChange:];
-[MediaControlsEndpointsManager discoveryMode];
-[MediaControlsEndpointsManager _endpointControllerContainingOutputDevice:endpointWrapper:];
-[MediaControlsEndpointsManager homeObserverDidUpdateKnownUIDs:];
-[MediaControlsEndpointsManager setDelegate:];
-[MediaControlsEndpointsManager setActiveSystemRoute:requestDetails:];
-[MediaControlsEndpointsManager routes];
-[MediaControlsEndpointsManager delegate];
-[MediaControlsEndpointsManager homeObserver];
-[MediaControlsEndpointsManager _indexOfRouteWithUID:];
-[MediaControlsEndpointsManager pendingActiveSystemRouteUID];
-[MediaControlsEndpointsManager isActiveSystemEndpointEqualToLocalEndpoint];
-[MediaControlsEndpointsManager endpointControllerForRoute:];
-[MediaControlsEndpointsManager _homeHasRoute:];
-[MediaControlsEndpointsManager configuration];
-[MediaControlsEndpointsManager routingController];
-[MediaControlsEndpointsManager activeSystemRouteUID];
-[MediaControlsEndpointsManager getOutputDeviceIsPlaying:completion:];
-[MediaControlsEndpointsManager initWithConfiguration:];
-[MediaControlsEndpointsManager setActiveSystemRoute:reason:];
-[MediaControlsEndpointsManager _activeSystemRouteDidChange:];
-[MediaControlsEndpointsManager resolvedActiveSystemRoute];
-[MediaControlsEndpointsManager activeSystemRoute];
-[MediaControlsEndpointsManager _updateWithRoutes:];
-[MediaControlsEndpointsManager _setRoutes:withChangeDetails:];
-[MediaControlsEndpointsManager dealloc];
-[MediaControlsEndpointsManager _createSectionedCollectionFromRoutes:];

@end

@interface MediaControlsEndpointsViewController : MediaControlsCollectionViewController <CCUIContentModuleContentViewController, MRPlatterViewControllerDelegate, MediaControlsCollectionViewDataSource, MediaControlsCollectionViewDelegate, MediaControlsEndpointsManagerDelegate> {
    /* instance variables */
    @"MPAVOutputDeviceRoutingDataSource" _outputDeviceRoutingDataSource;
    q _lastSelectedModeForActivePlatterViewController;
    B _didRetrieveActiveSystemRouteOnce;
    B _shouldReselectActiveSystemRoute;
    B _prewarming;
    B _shouldTransitionToVisibleWhenReady;
    B _didTransitionToVisible;
    B _shouldPresentUsingViewService;
    B _dismissing;
    B _onScreen;
    @"MPMediaControlsConfiguration" _configuration;
    @? _routingCornerViewTappedBlock;
    @? _homeGestureDismissalAllowedBlock;
    @"MediaControlsEndpointsManager" _endpointsManager;
    @"MPAVRoutingViewController" _routingViewController;
    @"MPAVEndpointRoute" _selectedRoute;
    @"NSString" _routingContextUID;
    @"AVExternalPlaybackMonitor" _externalPlaybackMonitor;
}

@property (TB,N,GisDismissing,V_dismissing) dismissing;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (T@"MediaControlsEndpointsManager",&,N,V_endpointsManager) endpointsManager;
@property (T@"MPAVRoutingViewController",&,N,V_routingViewController) routingViewController;
@property (T@"MPAVEndpointRoute",&,N,V_selectedRoute) selectedRoute;
@property (T@"NSString",C,N,V_routingContextUID) routingContextUID;
@property (T@"AVExternalPlaybackMonitor",&,N,V_externalPlaybackMonitor) externalPlaybackMonitor;
@property (T@"MPMediaControlsConfiguration",&,N,V_configuration) configuration;
@property (T@?,C,N,V_routingCornerViewTappedBlock) routingCornerViewTappedBlock;
@property (T@?,C,N,V_homeGestureDismissalAllowedBlock) homeGestureDismissalAllowedBlock;
@property (TB,N,V_shouldPresentUsingViewService) shouldPresentUsingViewService;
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

/* class methods */
+[MediaControlsEndpointsViewController _shouldTransitionEarlyOnSystemRoute];

/* instance methods */
-[MediaControlsEndpointsViewController dismissPresentedContentAnimated:completion:];
-[MediaControlsEndpointsViewController providesOwnPlatter];
-[MediaControlsEndpointsViewController setRoutingContextUID:];
-[MediaControlsEndpointsViewController preferredExpandedContentHeight];
-[MediaControlsEndpointsViewController setDisplayMode:];
-[MediaControlsEndpointsViewController reloadData];
-[MediaControlsEndpointsViewController preferredExpandedContentWidth];
-[MediaControlsEndpointsViewController viewDidLoad];
-[MediaControlsEndpointsViewController shouldExpandModuleOnTouch:];
-[MediaControlsEndpointsViewController canDismissPresentedContent];
-[MediaControlsEndpointsViewController setOnScreen:];
-[MediaControlsEndpointsViewController homeObserverDidUpdateKnownUIDs:];
-[MediaControlsEndpointsViewController homeGestureDismissalAllowedBlock];
-[MediaControlsEndpointsViewController endUpdates];
-[MediaControlsEndpointsViewController shouldPerformHoverInteraction];
-[MediaControlsEndpointsViewController routingContextUID];
-[MediaControlsEndpointsViewController setHomeGestureDismissalAllowedBlock:];
-[MediaControlsEndpointsViewController viewWillAppear:];
-[MediaControlsEndpointsViewController setEndpointsManager:];
-[MediaControlsEndpointsViewController isOnScreen];
-[MediaControlsEndpointsViewController viewWillDisappear:];
-[MediaControlsEndpointsViewController endpointsManager:activeSystemRouteDidChange:];
-[MediaControlsEndpointsViewController configuration];
-[MediaControlsEndpointsViewController routingViewController];
-[MediaControlsEndpointsViewController viewDidLayoutSubviews];
-[MediaControlsEndpointsViewController viewDidDisappear:];
-[MediaControlsEndpointsViewController endpointsManager];
-[MediaControlsEndpointsViewController _canShowWhileLocked];
-[MediaControlsEndpointsViewController routingCornerViewTappedBlock];
-[MediaControlsEndpointsViewController updateContentInsets];
-[MediaControlsEndpointsViewController isDismissing];
-[MediaControlsEndpointsViewController setRoutingViewController:];
-[MediaControlsEndpointsViewController init];
-[MediaControlsEndpointsViewController setDismissing:];
-[MediaControlsEndpointsViewController setConfiguration:];
-[MediaControlsEndpointsViewController _routeDidChangeNotification:];
-[MediaControlsEndpointsViewController endpointsManager:defersRoutesReplacement:];
-[MediaControlsEndpointsViewController dealloc];
-[MediaControlsEndpointsViewController setRoutingCornerViewTappedBlock:];
-[MediaControlsEndpointsViewController startPrewarming];
-[MediaControlsEndpointsViewController stopPrewarming];
-[MediaControlsEndpointsViewController platterViewController:presentingViewForPresentedViewController:];
-[MediaControlsEndpointsViewController _isReadyForAppearanceTransition];
-[MediaControlsEndpointsViewController _assignRouteViewControllerToSelectedPanelViewController];
-[MediaControlsEndpointsViewController _isSelectedRouteInRoutes];
-[MediaControlsEndpointsViewController _selectActiveSystemRouteIfNeeded];
-[MediaControlsEndpointsViewController _setSelectedRoute:isUserSelected:animated:];
-[MediaControlsEndpointsViewController _setupEndpointsManager];
-[MediaControlsEndpointsViewController _setupRoutingViewController];
-[MediaControlsEndpointsViewController _supportedModesForSelectedRoute:selectedMode:];
-[MediaControlsEndpointsViewController _transitionToVisible:];
-[MediaControlsEndpointsViewController _transitionToVisibleIfNeeded];
-[MediaControlsEndpointsViewController _updateDiscoveryMode];
-[MediaControlsEndpointsViewController _updateEndpointRouteForOutputDeviceDataSource:];
-[MediaControlsEndpointsViewController _updateModesForSelectedPlatterViewController];
-[MediaControlsEndpointsViewController _updateSupportedModesForSelectedPlatterViewController];
-[MediaControlsEndpointsViewController defaultSelectedItemIndexForCollectionViewController:];
-[MediaControlsEndpointsViewController didSelectEndpoint:];
-[MediaControlsEndpointsViewController dismissPlatterViewController:completion:];
-[MediaControlsEndpointsViewController externalPlaybackMonitor];
-[MediaControlsEndpointsViewController mediaControlsCollectionViewController:canSelectItemAtIndex:];
-[MediaControlsEndpointsViewController mediaControlsCollectionViewController:didDisplayViewController:forItemAtIndex:];
-[MediaControlsEndpointsViewController mediaControlsCollectionViewController:didEndDisplayingViewController:forItemAtIndex:];
-[MediaControlsEndpointsViewController mediaControlsCollectionViewController:didSelectItemAtIndex:withReason:];
-[MediaControlsEndpointsViewController mediaControlsCollectionViewController:viewControllerForItemAtIndex:];
-[MediaControlsEndpointsViewController mediaControlsCollectionViewController:willDisplayViewController:forItemAtIndex:];
-[MediaControlsEndpointsViewController mediaControlsCollectionViewController:willSelectItemAtIndex:withReason:];
-[MediaControlsEndpointsViewController numberOfItemsInCollectionViewController:];
-[MediaControlsEndpointsViewController platterViewController:didPickRoute:];
-[MediaControlsEndpointsViewController platterViewController:didToggleRoutingPicker:];
-[MediaControlsEndpointsViewController platterViewController:homeGestureDismisalAllowedDidChange:];
-[MediaControlsEndpointsViewController platterViewController:willToggleRoutingPicker:];
-[MediaControlsEndpointsViewController preferredItemHeight];
-[MediaControlsEndpointsViewController preferredItemHeightGivenWidth:];
-[MediaControlsEndpointsViewController selectedRoute];
-[MediaControlsEndpointsViewController setExternalPlaybackMonitor:];
-[MediaControlsEndpointsViewController setSelectedRoute:];
-[MediaControlsEndpointsViewController setShouldPresentUsingViewService:];
-[MediaControlsEndpointsViewController shouldPresentUsingViewService];
-[MediaControlsEndpointsViewController shouldPresentUsingViewServicePlatterViewController:];

@end

@interface MediaControlsExpandableButton : UIControl <MRUVisualStylingProviderObserver, UIPointerInteractionDelegate> {
    /* instance variables */
    B _expanded;
    B _toggleEnabled;
    B _displayMessage;
    B _isControlCenter;
    @"NSArray" _options;
    q _selectedOptionIndex;
    @"NSString" _title;
    @"NSString" _disabledSubtitle;
    q _axis;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"NSMutableArray" _buttons;
    @"MediaControlsHapticPlayer" _hapticPlayer;
    @"UIView" _backgroundView;
    @"MRUExpandableButtonSelectionView" _selectionView;
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
    @"UILabel" _messageLabel;
    @"NSTimer" _messageTimer;
    @"MTVisualStylingProvider" _visualStylingProvider;
    {CGSize="width"d"height"d} _maximumExpandedSize;
    {CGSize="width"d"height"d} _buttonImageSize;
}

@property (T@"NSMutableArray",&,N,V_buttons) buttons;
@property (T@"MediaControlsHapticPlayer",&,N,V_hapticPlayer) hapticPlayer;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"MRUExpandableButtonSelectionView",&,N,V_selectionView) selectionView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_subtitleLabel) subtitleLabel;
@property (T@"UILabel",&,N,V_messageLabel) messageLabel;
@property (T@"NSTimer",&,N,V_messageTimer) messageTimer;
@property (TB,N,V_toggleEnabled) toggleEnabled;
@property (TB,N,V_displayMessage) displayMessage;
@property (TB,N,V_isControlCenter) isControlCenter;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (T@"NSArray",&,N,V_options) options;
@property (T@"MediaControlsExpandableButtonOption",R,N) selectedOption;
@property (Tq,N,V_selectedOptionIndex) selectedOptionIndex;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_disabledSubtitle) disabledSubtitle;
@property (Tq,N,V_axis) axis;
@property (TB,N,GisExpanded,V_expanded) expanded;
@property (T{CGSize=dd},N,V_maximumExpandedSize) maximumExpandedSize;
@property (T{CGSize=dd},N,V_buttonImageSize) buttonImageSize;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MediaControlsExpandableButton collapsedHeightWithImageHeight:maximumHeight:];
+[MediaControlsExpandableButton optionsForListeningModes:];

/* instance methods */
-[MediaControlsExpandableButton pointerInteraction:willExitRegion:animator:];
-[MediaControlsExpandableButton _layoutSelectionView];
-[MediaControlsExpandableButton setTitle:];
-[MediaControlsExpandableButton selectionView];
-[MediaControlsExpandableButton setDisplayMessage:];
-[MediaControlsExpandableButton setButtonImageSize:];
-[MediaControlsExpandableButton disabledSubtitle];
-[MediaControlsExpandableButton stylingProvider];
-[MediaControlsExpandableButton subtitleLabel];
-[MediaControlsExpandableButton setContentVerticalAlignment:];
-[MediaControlsExpandableButton setDisabledSubtitle:];
-[MediaControlsExpandableButton titleLabel];
-[MediaControlsExpandableButton _buttonLayoutAxis];
-[MediaControlsExpandableButton setToggleEnabled:];
-[MediaControlsExpandableButton _layoutLabels];
-[MediaControlsExpandableButton setExpanded:];
-[MediaControlsExpandableButton title];
-[MediaControlsExpandableButton setButtons:];
-[MediaControlsExpandableButton setSubtitleLabel:];
-[MediaControlsExpandableButton setBackgroundView:];
-[MediaControlsExpandableButton toggleEnabled];
-[MediaControlsExpandableButton pointerInteraction:willEnterRegion:animator:];
-[MediaControlsExpandableButton pointInside:withEvent:];
-[MediaControlsExpandableButton isControlCenter];
-[MediaControlsExpandableButton updateGlyphSelectionState];
-[MediaControlsExpandableButton updateSubtitle];
-[MediaControlsExpandableButton isExpanded];
-[MediaControlsExpandableButton updateVisualStyling];
-[MediaControlsExpandableButton initForControlCenter];
-[MediaControlsExpandableButton options];
-[MediaControlsExpandableButton setHighlighted:];
-[MediaControlsExpandableButton visualStylingProviderDidChange:];
-[MediaControlsExpandableButton beginTrackingWithTouch:withEvent:];
-[MediaControlsExpandableButton displayMessage];
-[MediaControlsExpandableButton updateContentSizeCategory];
-[MediaControlsExpandableButton setAxis:];
-[MediaControlsExpandableButton axis];
-[MediaControlsExpandableButton setVisualStylingProvider:];
-[MediaControlsExpandableButton setSelectedListeningMode:animated:];
-[MediaControlsExpandableButton setStylingProvider:];
-[MediaControlsExpandableButton setTitleLabel:];
-[MediaControlsExpandableButton buttons];
-[MediaControlsExpandableButton pointerInteraction:styleForRegion:];
-[MediaControlsExpandableButton setEnabled:];
-[MediaControlsExpandableButton resetMessageAnimated:];
-[MediaControlsExpandableButton resetMessage];
-[MediaControlsExpandableButton setSelectedOptionIndex:];
-[MediaControlsExpandableButton _resetSelectionView];
-[MediaControlsExpandableButton sizeThatFits:];
-[MediaControlsExpandableButton maximumExpandedSize];
-[MediaControlsExpandableButton messageLabel];
-[MediaControlsExpandableButton messageTimer];
-[MediaControlsExpandableButton buttonImageSize];
-[MediaControlsExpandableButton cancelTrackingWithEvent:];
-[MediaControlsExpandableButton setIsControlCenter:];
-[MediaControlsExpandableButton showMessage:];
-[MediaControlsExpandableButton selectedOption];
-[MediaControlsExpandableButton setMaximumExpandedSize:];
-[MediaControlsExpandableButton playValueChangedEventHaptic];
-[MediaControlsExpandableButton visualStylingProvider];
-[MediaControlsExpandableButton playFailedValueChangedEventHaptic];
-[MediaControlsExpandableButton pointerInteraction:regionForRequest:defaultRegion:];
-[MediaControlsExpandableButton _updateButtonsVisiblity];
-[MediaControlsExpandableButton didTapButton:];
-[MediaControlsExpandableButton layoutSubviews];
-[MediaControlsExpandableButton selectedOptionIndex];
-[MediaControlsExpandableButton gestureRecognizerShouldBegin:];
-[MediaControlsExpandableButton setAvailableListeningModes:];
-[MediaControlsExpandableButton setMessageLabel:];
-[MediaControlsExpandableButton setHapticPlayer:];
-[MediaControlsExpandableButton setMessageTimer:];
-[MediaControlsExpandableButton hapticPlayer];
-[MediaControlsExpandableButton initWithFrame:];
-[MediaControlsExpandableButton playFailedValueChangedEventHapticWithMessage:];
-[MediaControlsExpandableButton setSelectedOptionIndex:animated:];
-[MediaControlsExpandableButton setOptions:];
-[MediaControlsExpandableButton setSelectionView:];
-[MediaControlsExpandableButton backgroundView];
-[MediaControlsExpandableButton continueTrackingWithTouch:withEvent:];
-[MediaControlsExpandableButton endTrackingWithTouch:withEvent:];

@end

@interface MediaControlsExpandableButtonOption : NSObject {
    /* instance variables */
    B _enabled;
    @ _identifier;
    @"MRUAsset" _asset;
    @"NSString" _title;
    @"NSString" _selectedState;
    @"UIColor" _selectedBackgroundColor;
    q _selectedBackground;
}

@property (T@,&,N,V_identifier) identifier;
@property (T@"MRUAsset",&,N,V_asset) asset;
@property (T@"NSString",&,N,V_title) title;
@property (T@"NSString",&,N,V_selectedState) selectedState;
@property (T@"UIColor",&,N,V_selectedBackgroundColor) selectedBackgroundColor;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (Tq,N,V_selectedBackground) selectedBackground;

/* instance methods */
-[MediaControlsExpandableButtonOption setTitle:];
-[MediaControlsExpandableButtonOption setSelectedBackground:];
-[MediaControlsExpandableButtonOption description];
-[MediaControlsExpandableButtonOption selectedState];
-[MediaControlsExpandableButtonOption title];
-[MediaControlsExpandableButtonOption asset];
-[MediaControlsExpandableButtonOption setAsset:];
-[MediaControlsExpandableButtonOption isEnabled];
-[MediaControlsExpandableButtonOption setIdentifier:];
-[MediaControlsExpandableButtonOption setEnabled:];
-[MediaControlsExpandableButtonOption selectedBackgroundColor];
-[MediaControlsExpandableButtonOption selectedBackground];
-[MediaControlsExpandableButtonOption setSelectedBackgroundColor:];
-[MediaControlsExpandableButtonOption init];
-[MediaControlsExpandableButtonOption identifier];
-[MediaControlsExpandableButtonOption setSelectedState:];

@end

@interface MediaControlsHapticPlayer : NSObject {
    /* instance variables */
    @"CHHapticEngine" _engine;
    @"<CHHapticPatternPlayer>" _expandedButtonChangedPlayer;
}

@property (T@"CHHapticEngine",&,N,V_engine) engine;
@property (T@"<CHHapticPatternPlayer>",&,N,V_expandedButtonChangedPlayer) expandedButtonChangedPlayer;

/* instance methods */
-[MediaControlsHapticPlayer setEngine:];
-[MediaControlsHapticPlayer expandedButtonChangedPlayer];
-[MediaControlsHapticPlayer expandedButtonChanged];
-[MediaControlsHapticPlayer setExpandedButtonChangedPlayer:];
-[MediaControlsHapticPlayer checkError:];
-[MediaControlsHapticPlayer tearDown];
-[MediaControlsHapticPlayer engine];
-[MediaControlsHapticPlayer prepare];
-[MediaControlsHapticPlayer setupExpandedButtonChanged];
-[MediaControlsHapticPlayer dealloc];

@end

@interface MediaControlsHeaderView : UIView <UIPointerInteractionDelegate> {
    /* instance variables */
    B _transitioning;
    B _showPlaceholderString;
    B _marqueeEnabled;
    B _routing;
    B _scalePlaceholderImage;
    B _shouldUseOverrideSize;
    @"MPCPlayerPath" _playerPath;
    @"UIImageView" _artworkView;
    @"UIImageView" _placeholderArtworkView;
    q _style;
    @"MPRouteLabel" _routeLabel;
    @"NSString" _primaryString;
    @"NSString" _secondaryString;
    @"NSString" _placeholderString;
    @"MediaControlsRoutingButtonView" _routingButton;
    @"MPButton" _doneButton;
    @"UIButton" _launchNowPlayingAppButton;
    q _buttonType;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"UIPointerInteraction" _pointerInteraction;
    @"MTMaterialView" _artworkBackground;
    @"UIView" _shadow;
    @"MPUMarqueeView" _primaryMarqueeView;
    @"UILabel" _primaryLabel;
    @"MPUMarqueeView" _secondaryMarqueeView;
    @"UILabel" _secondaryLabel;
    @"UILabel" _placeholderLabel;
    @"UIView" _artworkContentView;
    {CGSize="width"d"height"d} _overrideSize;
}

@property (T@"UIPointerInteraction",&,N,V_pointerInteraction) pointerInteraction;
@property (T@"MTMaterialView",&,N,V_artworkBackground) artworkBackground;
@property (T@"UIView",&,N,V_shadow) shadow;
@property (T@"MPUMarqueeView",&,N,V_primaryMarqueeView) primaryMarqueeView;
@property (T@"UILabel",&,N,V_primaryLabel) primaryLabel;
@property (T@"MPUMarqueeView",&,N,V_secondaryMarqueeView) secondaryMarqueeView;
@property (T@"UILabel",&,N,V_secondaryLabel) secondaryLabel;
@property (T@"UILabel",&,N,V_placeholderLabel) placeholderLabel;
@property (TB,N,V_shouldUseOverrideSize) shouldUseOverrideSize;
@property (T@"UIView",&,N,V_artworkContentView) artworkContentView;
@property (T@"MPCPlayerPath",C,N,V_playerPath) playerPath;
@property (T@"UIImageView",&,N,V_artworkView) artworkView;
@property (T@"UIImageView",&,N,V_placeholderArtworkView) placeholderArtworkView;
@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (Tq,N,V_style) style;
@property (T@"MPRouteLabel",&,N,V_routeLabel) routeLabel;
@property (T@"NSString",C,N,V_primaryString) primaryString;
@property (T@"NSString",C,N,V_secondaryString) secondaryString;
@property (T@"NSString",C,N,V_placeholderString) placeholderString;
@property (TB,N,V_showPlaceholderString) showPlaceholderString;
@property (T@"MediaControlsRoutingButtonView",&,N,V_routingButton) routingButton;
@property (T@"MPButton",&,N,V_doneButton) doneButton;
@property (T@"UIButton",&,N,V_launchNowPlayingAppButton) launchNowPlayingAppButton;
@property (TB,N,V_marqueeEnabled) marqueeEnabled;
@property (Tq,N,V_buttonType) buttonType;
@property (TB,N,GisRouting,V_routing) routing;
@property (TB,N,V_scalePlaceholderImage) scalePlaceholderImage;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (T{CGSize=dd},N,V_overrideSize) overrideSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsHeaderView setOverrideSize:];
-[MediaControlsHeaderView artworkView];
-[MediaControlsHeaderView routingButton];
-[MediaControlsHeaderView _updateStyle];
-[MediaControlsHeaderView setPlayerPath:];
-[MediaControlsHeaderView setButtonType:];
-[MediaControlsHeaderView setMarqueeEnabled:];
-[MediaControlsHeaderView playerPath];
-[MediaControlsHeaderView setTransitioning:];
-[MediaControlsHeaderView isRouting];
-[MediaControlsHeaderView didMoveToWindow];
-[MediaControlsHeaderView buttonType];
-[MediaControlsHeaderView updateArtworkStyle];
-[MediaControlsHeaderView pointerInteraction];
-[MediaControlsHeaderView shadow];
-[MediaControlsHeaderView setVisualStylingProvider:];
-[MediaControlsHeaderView isTransitioning];
-[MediaControlsHeaderView setPointerInteraction:];
-[MediaControlsHeaderView secondaryLabel];
-[MediaControlsHeaderView pointerInteraction:styleForRegion:];
-[MediaControlsHeaderView sizeThatFits:];
-[MediaControlsHeaderView setDoneButton:];
-[MediaControlsHeaderView overrideSize];
-[MediaControlsHeaderView style];
-[MediaControlsHeaderView setStyle:];
-[MediaControlsHeaderView doneButton];
-[MediaControlsHeaderView visualStylingProvider];
-[MediaControlsHeaderView setRouting:];
-[MediaControlsHeaderView pointerInteraction:regionForRequest:defaultRegion:];
-[MediaControlsHeaderView traitCollectionDidChange:];
-[MediaControlsHeaderView layoutSubviews];
-[MediaControlsHeaderView _handleContentSizeCategoryDidChangeNotification:];
-[MediaControlsHeaderView dealloc];
-[MediaControlsHeaderView initWithFrame:];
-[MediaControlsHeaderView routeLabel];
-[MediaControlsHeaderView setRouteLabel:];
-[MediaControlsHeaderView tintColorDidChange];
-[MediaControlsHeaderView primaryLabel];
-[MediaControlsHeaderView marqueeEnabled];
-[MediaControlsHeaderView primaryString];
-[MediaControlsHeaderView setShadow:];
-[MediaControlsHeaderView placeholderString];
-[MediaControlsHeaderView setSecondaryLabel:];
-[MediaControlsHeaderView placeholderLabel];
-[MediaControlsHeaderView setPlaceholderLabel:];
-[MediaControlsHeaderView secondaryString];
-[MediaControlsHeaderView setPrimaryString:];
-[MediaControlsHeaderView setSecondaryString:];
-[MediaControlsHeaderView setPrimaryLabel:];
-[MediaControlsHeaderView setArtworkView:];
-[MediaControlsHeaderView _updateRTL];
-[MediaControlsHeaderView artworkBackground];
-[MediaControlsHeaderView artworkContentView];
-[MediaControlsHeaderView clearOverrideSize];
-[MediaControlsHeaderView launchNowPlayingAppButton];
-[MediaControlsHeaderView launchNowPlayingAppButtonPressed];
-[MediaControlsHeaderView layoutTextInAvailableBounds:setFrames:];
-[MediaControlsHeaderView placeholderArtworkView];
-[MediaControlsHeaderView primaryMarqueeView];
-[MediaControlsHeaderView scalePlaceholderImage];
-[MediaControlsHeaderView secondaryMarqueeView];
-[MediaControlsHeaderView setArtworkBackground:];
-[MediaControlsHeaderView setArtworkContentView:];
-[MediaControlsHeaderView setLaunchNowPlayingAppButton:];
-[MediaControlsHeaderView setPlaceholderArtworkView:];
-[MediaControlsHeaderView setPlaceholderString:];
-[MediaControlsHeaderView setPrimaryMarqueeView:];
-[MediaControlsHeaderView setRoutingButton:];
-[MediaControlsHeaderView setScalePlaceholderImage:];
-[MediaControlsHeaderView setSecondaryMarqueeView:];
-[MediaControlsHeaderView setShouldUseOverrideSize:];
-[MediaControlsHeaderView setShowPlaceholderString:];
-[MediaControlsHeaderView shouldUseOverrideSize];
-[MediaControlsHeaderView showPlaceholderString];

@end

@interface MediaControlsHomeObserver : NSObject <HMHomeDelegate, HMHomeManagerDelegate> {
    /* instance variables */
    @"HMHomeManager" _homeManager;
    @"NSMutableSet" _knownUIDs;
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSObject<OS_dispatch_queue>" _notifyQueue;
    @"<MediaControlsHomeObserverDelegate>" _delegate;
}

@property (T@"<MediaControlsHomeObserverDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsHomeObserver beginObserving];
-[MediaControlsHomeObserver stopObserving];
-[MediaControlsHomeObserver homeManager:didAddHome:];
-[MediaControlsHomeObserver setDelegate:];
-[MediaControlsHomeObserver delegate];
-[MediaControlsHomeObserver hasAccessoryWithUID:];
-[MediaControlsHomeObserver home:didAddAccessory:];
-[MediaControlsHomeObserver homeManager:didRemoveHome:];
-[MediaControlsHomeObserver _notifyDelegate];
-[MediaControlsHomeObserver init];
-[MediaControlsHomeObserver home:didRemoveAccessory:];
-[MediaControlsHomeObserver homeManagerDidUpdateHomes:];
-[MediaControlsHomeObserver _updateUIDs];

@end

@interface MediaControlsInteractionRecognizer : UIGestureRecognizer {
    /* instance variables */
    @"MSVTimer" _interactionTimer;
}

@property (T@"MSVTimer",&,N,V_interactionTimer) interactionTimer;

/* instance methods */
-[MediaControlsInteractionRecognizer touchesEnded:withEvent:];
-[MediaControlsInteractionRecognizer touchesCancelled:withEvent:];
-[MediaControlsInteractionRecognizer touchesBegan:withEvent:];
-[MediaControlsInteractionRecognizer interactionTimer];
-[MediaControlsInteractionRecognizer setInteractionTimer:];
-[MediaControlsInteractionRecognizer touchesMoved:withEvent:];

@end

@interface MediaControlsLanguageOptionHeaderFooterView : UITableViewHeaderFooterView {
    /* instance variables */
    @"UILabel" _titleLabel;
}

@property (T@"UILabel",&,N,V_titleLabel) titleLabel;

/* instance methods */
-[MediaControlsLanguageOptionHeaderFooterView titleLabel];
-[MediaControlsLanguageOptionHeaderFooterView setTitleLabel:];
-[MediaControlsLanguageOptionHeaderFooterView initWithReuseIdentifier:];

@end

@interface MediaControlsLanguageOptionTableViewCell : MPAVClippingTableViewCell

/* instance methods */
-[MediaControlsLanguageOptionTableViewCell initWithStyle:reuseIdentifier:];

@end

@interface MediaControlsLanguageOptionsViewController : UIViewController <MPRequestResponseControllerDelegate, UITableViewDataSource, UITableViewDelegate, UITableViewDelegatePrivate> {
    /* instance variables */
    @"NSArray" _languageOptionGroups;
    @"<MediaControlsLanguageOptionsViewControllerDelegate>" _delegate;
    @"MPRequestResponseController" _requestResponseController;
    @"UIView" _materialView;
    @"MPAVClippingTableView" _tableView;
    @"MTVisualStylingProvider" _visualStylingProvider;
}

@property (T@"MPRequestResponseController",&,N,V_requestResponseController) requestResponseController;
@property (T@"UIView",&,N,V_materialView) materialView;
@property (T@"MPAVClippingTableView",&,N,V_tableView) tableView;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (T@"NSArray",&,N,V_languageOptionGroups) languageOptionGroups;
@property (T@"<MediaControlsLanguageOptionsViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsLanguageOptionsViewController initWithRouteUID:];
-[MediaControlsLanguageOptionsViewController materialView];
-[MediaControlsLanguageOptionsViewController tableView:shouldDrawBottomSeparatorForSection:];
-[MediaControlsLanguageOptionsViewController numberOfSectionsInTableView:];
-[MediaControlsLanguageOptionsViewController viewWillLayoutSubviews];
-[MediaControlsLanguageOptionsViewController controller:defersResponseReplacement:];
-[MediaControlsLanguageOptionsViewController setMaterialView:];
-[MediaControlsLanguageOptionsViewController viewDidLoad];
-[MediaControlsLanguageOptionsViewController tableView];
-[MediaControlsLanguageOptionsViewController tableView:viewForHeaderInSection:];
-[MediaControlsLanguageOptionsViewController setDelegate:];
-[MediaControlsLanguageOptionsViewController tableView:shouldHaveFullLengthBottomSeparatorForSection:];
-[MediaControlsLanguageOptionsViewController tableView:numberOfRowsInSection:];
-[MediaControlsLanguageOptionsViewController delegate];
-[MediaControlsLanguageOptionsViewController tableView:didSelectRowAtIndexPath:];
-[MediaControlsLanguageOptionsViewController setVisualStylingProvider:];
-[MediaControlsLanguageOptionsViewController setTableView:];
-[MediaControlsLanguageOptionsViewController tableView:cellForRowAtIndexPath:];
-[MediaControlsLanguageOptionsViewController preferredContentSize];
-[MediaControlsLanguageOptionsViewController _canShowWhileLocked];
-[MediaControlsLanguageOptionsViewController controller:shouldRetryFailedRequestWithError:];
-[MediaControlsLanguageOptionsViewController visualStylingProvider];
-[MediaControlsLanguageOptionsViewController tableView:shouldHaveFullLengthTopSeparatorForSection:];
-[MediaControlsLanguageOptionsViewController tableView:shouldHighlightRowAtIndexPath:];
-[MediaControlsLanguageOptionsViewController languageOptionGroups];
-[MediaControlsLanguageOptionsViewController requestResponseController];
-[MediaControlsLanguageOptionsViewController setLanguageOptionGroups:];
-[MediaControlsLanguageOptionsViewController setRequestResponseController:];

@end

@interface MediaControlsMasterVolumeSlider : MediaControlsVolumeSlider <UIGestureRecognizerDelegate> {
    /* instance variables */
    @"UIView" _growingThumbView;
    d _forcePercent;
    f _initialX;
    B _syncingEnabled;
    @"<MediaControlsMasterVolumeSliderDelegate>" _delegate;
    q _syncState;
    @"UIImpactFeedbackGenerator" _positiveFeedbackGenerator;
    @"UINotificationFeedbackGenerator" _negativeFeedbackGenerator;
    @"UILongPressGestureRecognizer" _longPressRecognizer;
}

@property (Tq,N,V_syncState) syncState;
@property (T@"UIImpactFeedbackGenerator",&,N,V_positiveFeedbackGenerator) positiveFeedbackGenerator;
@property (T@"UINotificationFeedbackGenerator",&,N,V_negativeFeedbackGenerator) negativeFeedbackGenerator;
@property (T@"UILongPressGestureRecognizer",&,N,V_longPressRecognizer) longPressRecognizer;
@property (TB,N,GisSyncingEnabled,V_syncingEnabled) syncingEnabled;
@property (T@"<MediaControlsMasterVolumeSliderDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsMasterVolumeSlider setDelegate:];
-[MediaControlsMasterVolumeSlider setLongPressRecognizer:];
-[MediaControlsMasterVolumeSlider delegate];
-[MediaControlsMasterVolumeSlider beginTrackingWithTouch:withEvent:];
-[MediaControlsMasterVolumeSlider setSyncingEnabled:];
-[MediaControlsMasterVolumeSlider handleLongPress:];
-[MediaControlsMasterVolumeSlider setSyncState:];
-[MediaControlsMasterVolumeSlider cancelTrackingWithEvent:];
-[MediaControlsMasterVolumeSlider isSyncingEnabled];
-[MediaControlsMasterVolumeSlider createThumbView];
-[MediaControlsMasterVolumeSlider syncState];
-[MediaControlsMasterVolumeSlider traitCollectionDidChange:];
-[MediaControlsMasterVolumeSlider layoutSubviews];
-[MediaControlsMasterVolumeSlider gestureRecognizerShouldBegin:];
-[MediaControlsMasterVolumeSlider setNegativeFeedbackGenerator:];
-[MediaControlsMasterVolumeSlider longPressRecognizer];
-[MediaControlsMasterVolumeSlider negativeFeedbackGenerator];
-[MediaControlsMasterVolumeSlider initWithFrame:];
-[MediaControlsMasterVolumeSlider positiveFeedbackGenerator];
-[MediaControlsMasterVolumeSlider continueTrackingWithTouch:withEvent:];
-[MediaControlsMasterVolumeSlider setPositiveFeedbackGenerator:];
-[MediaControlsMasterVolumeSlider shrinkThumbAfterDelay:];
-[MediaControlsMasterVolumeSlider endTrackingWithTouch:withEvent:];

@end

@interface MediaControlsMaterialView : UIView <MTVisualStylingProviding> {
    /* instance variables */
    @"UIView" _backgroundView;
    @"UIView" _highlightView;
    B _highlighted;
}

@property (TB,N,GisHighlighted,V_highlighted) highlighted;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsMaterialView isHighlighted];
-[MediaControlsMaterialView setHighlighted:];
-[MediaControlsMaterialView visualStylingProviderForCategory:];
-[MediaControlsMaterialView _setContinuousCornerRadius:];
-[MediaControlsMaterialView layoutSubviews];
-[MediaControlsMaterialView initWithFrame:];

@end

@interface MediaControlsPanelViewController : UIViewController {
    /* instance variables */
    @ _delegate;
    @"MPAVRoutingViewController" _routingViewController;
    @"UIView" _backgroundView;
}

@property (T@,W,N,V_delegate) delegate;
@property (T@"MPAVRoutingViewController",&,N,V_routingViewController) routingViewController;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;

/* class methods */
+[MediaControlsPanelViewController panelViewControllerForCoverSheet];

/* instance methods */
-[MediaControlsPanelViewController setBackgroundView:];
-[MediaControlsPanelViewController setDelegate:];
-[MediaControlsPanelViewController delegate];
-[MediaControlsPanelViewController routingViewController];
-[MediaControlsPanelViewController setRoutingViewController:];
-[MediaControlsPanelViewController backgroundView];

@end

@interface MediaControlsParentContainerView : UIView {
    /* instance variables */
    q _style;
    q _selectedMode;
    @"MediaControlsContainerView" _containerView;
    @"MediaControlsSeparatorView" _topDividerView;
    @"MediaControlsSeparatorView" _bottomDividerView;
    @"UIView" _mediaControlsRoutingPickerView;
    q _routingViewControllerAnimationCount;
}

@property (T@"UIView",&,N,V_mediaControlsRoutingPickerView) mediaControlsRoutingPickerView;
@property (Tq,N,V_routingViewControllerAnimationCount) routingViewControllerAnimationCount;
@property (Tq,N,V_style) style;
@property (Tq,N,V_selectedMode) selectedMode;
@property (T@"MediaControlsContainerView",&,N,V_containerView) containerView;
@property (T@"MediaControlsTransportStackView",&,N) transportStackView;
@property (T@"MediaControlsTimeControl",&,N) timeControl;
@property (T@"UIView",&,N) routingView;
@property (T@"MediaControlsSeparatorView",&,N,V_topDividerView) topDividerView;
@property (T@"MediaControlsSeparatorView",&,N,V_bottomDividerView) bottomDividerView;

/* instance methods */
-[MediaControlsParentContainerView setContainerView:];
-[MediaControlsParentContainerView didMoveToWindow];
-[MediaControlsParentContainerView topDividerView];
-[MediaControlsParentContainerView containerView];
-[MediaControlsParentContainerView selectedMode];
-[MediaControlsParentContainerView style];
-[MediaControlsParentContainerView setStyle:];
-[MediaControlsParentContainerView setTopDividerView:];
-[MediaControlsParentContainerView layoutSubviews];
-[MediaControlsParentContainerView setSelectedMode:];
-[MediaControlsParentContainerView setSelectedMode:animated:];
-[MediaControlsParentContainerView initWithFrame:];
-[MediaControlsParentContainerView setRoutingView:];
-[MediaControlsParentContainerView setTimeControl:];
-[MediaControlsParentContainerView _setInitialFrameForRoutingView:];
-[MediaControlsParentContainerView _toggleRoutingPickerAnimated:];
-[MediaControlsParentContainerView _updateRoutingPickerVisibilityAnimated:];
-[MediaControlsParentContainerView _updateTimeControlVisibility:];
-[MediaControlsParentContainerView bottomDividerView];
-[MediaControlsParentContainerView handleHoverGestureRecognizer:];
-[MediaControlsParentContainerView mediaControlsRoutingPickerView];
-[MediaControlsParentContainerView routingView];
-[MediaControlsParentContainerView routingViewControllerAnimationCount];
-[MediaControlsParentContainerView setBottomDividerView:];
-[MediaControlsParentContainerView setMediaControlsRoutingPickerView:];
-[MediaControlsParentContainerView setRoutingViewControllerAnimationCount:];
-[MediaControlsParentContainerView setTransportStackView:];
-[MediaControlsParentContainerView timeControl];
-[MediaControlsParentContainerView transportStackView];

@end

@interface MediaControlsPresentationController : UIPreviewPresentationController <UIGestureRecognizerDelegate> {
    /* instance variables */
    @"UIView" _presentingView;
    @"MTMaterialView" _materialView;
    {CGPoint="x"d"y"d} _sourcePoint;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
}

@property (T@"MTMaterialView",&,N,V_materialView) materialView;
@property (T@"UIView",W,N,V_presentingView) presentingView;
@property (T{CGPoint=dd},N,V_sourcePoint) sourcePoint;
@property (T{UIEdgeInsets=dddd},N,V_edgeInsets) edgeInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[MediaControlsPresentationController _backgroundEffectForTraitCollection:interactive:];

/* instance methods */
-[MediaControlsPresentationController dismissalTransitionDidEnd:];
-[MediaControlsPresentationController materialView];
-[MediaControlsPresentationController frameOfPresentedViewInContainerView];
-[MediaControlsPresentationController setMaterialView:];
-[MediaControlsPresentationController _shouldRespectDefinesPresentationContext];
-[MediaControlsPresentationController shouldPresentInFullscreen];
-[MediaControlsPresentationController presentationTransitionWillBegin];
-[MediaControlsPresentationController edgeInsets];
-[MediaControlsPresentationController setEdgeInsets:];
-[MediaControlsPresentationController dismissalTransitionWillBegin];
-[MediaControlsPresentationController gestureRecognizer:shouldReceiveTouch:];
-[MediaControlsPresentationController setSourcePoint:];
-[MediaControlsPresentationController presentingView];
-[MediaControlsPresentationController sourcePoint];
-[MediaControlsPresentationController _dismissTap:];
-[MediaControlsPresentationController setPresentingView:];

@end

@interface MediaControlsRelativeVolumeStepper : UIView {
    /* instance variables */
    @"MPVolumeController" _volumeController;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"MTMaterialView" _increaseBackground;
    @"MTMaterialView" _decreaseBackground;
    @"MPButton" _increaseButton;
    @"MPButton" _decreaseButton;
    @"NSBundle" _mediaControlsBundle;
}

@property (T@"MTMaterialView",&,N,V_increaseBackground) increaseBackground;
@property (T@"MTMaterialView",&,N,V_decreaseBackground) decreaseBackground;
@property (T@"MPButton",&,N,V_increaseButton) increaseButton;
@property (T@"MPButton",&,N,V_decreaseButton) decreaseButton;
@property (T@"NSBundle",&,N,V_mediaControlsBundle) mediaControlsBundle;
@property (T@"MPVolumeController",&,N,V_volumeController) volumeController;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;

/* instance methods */
-[MediaControlsRelativeVolumeStepper decreaseButton];
-[MediaControlsRelativeVolumeStepper increaseButtonHoldReleased:];
-[MediaControlsRelativeVolumeStepper volumeController];
-[MediaControlsRelativeVolumeStepper decreaseButtonHoldBegan:];
-[MediaControlsRelativeVolumeStepper setVisualStylingProvider:];
-[MediaControlsRelativeVolumeStepper decreaseButtonHoldReleased:];
-[MediaControlsRelativeVolumeStepper visualStylingProvider];
-[MediaControlsRelativeVolumeStepper increaseButtonHoldBegan:];
-[MediaControlsRelativeVolumeStepper layoutSubviews];
-[MediaControlsRelativeVolumeStepper decreaseTouchUpInside:];
-[MediaControlsRelativeVolumeStepper increaseTouchUpInside:];
-[MediaControlsRelativeVolumeStepper setVolumeController:];
-[MediaControlsRelativeVolumeStepper increaseButton];
-[MediaControlsRelativeVolumeStepper initWithFrame:];
-[MediaControlsRelativeVolumeStepper decreaseBackground];
-[MediaControlsRelativeVolumeStepper increaseBackground];
-[MediaControlsRelativeVolumeStepper mediaControlsBundle];
-[MediaControlsRelativeVolumeStepper setDecreaseBackground:];
-[MediaControlsRelativeVolumeStepper setDecreaseButton:];
-[MediaControlsRelativeVolumeStepper setIncreaseBackground:];
-[MediaControlsRelativeVolumeStepper setIncreaseButton:];
-[MediaControlsRelativeVolumeStepper setMediaControlsBundle:];

@end

@interface MediaControlsRoundButton : UIControl <MRUVisualStylingProviderObserver> {
    /* instance variables */
    B _labelHidden;
    @"MRUAsset" _asset;
    @"NSString" _glyphState;
    @"NSString" _title;
    @"MRUVisualStylingProvider" _stylingProvider;
    @"UIImageSymbolConfiguration" _imageSymbolConfiguration;
    q _axis;
    @"MRUAssetView" _assetView;
    @"UILabel" _titleLabel;
    {CGSize="width"d"height"d} _assetSize;
}

@property (T@"MRUAssetView",&,N,V_assetView) assetView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"MRUAsset",&,N,V_asset) asset;
@property (T@"NSString",&,N,V_glyphState) glyphState;
@property (T@"NSString",C,N,V_title) title;
@property (T@"MRUVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (T@"UIImageSymbolConfiguration",&,N,V_imageSymbolConfiguration) imageSymbolConfiguration;
@property (Tq,N,V_axis) axis;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) assetFrame;
@property (T{CGSize=dd},N,V_assetSize) assetSize;
@property (TB,N,GisLabelHidden,V_labelHidden) labelHidden;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsRoundButton accessibilityFrame];
-[MediaControlsRoundButton glyphState];
-[MediaControlsRoundButton assetSize];
-[MediaControlsRoundButton setTitle:];
-[MediaControlsRoundButton imageSymbolConfiguration];
-[MediaControlsRoundButton assetFrame];
-[MediaControlsRoundButton stylingProvider];
-[MediaControlsRoundButton titleLabel];
-[MediaControlsRoundButton setLabelHidden:];
-[MediaControlsRoundButton assetView];
-[MediaControlsRoundButton title];
-[MediaControlsRoundButton asset];
-[MediaControlsRoundButton accessibilityTraits];
-[MediaControlsRoundButton pointInside:withEvent:];
-[MediaControlsRoundButton isLabelHidden];
-[MediaControlsRoundButton setGlyphState:];
-[MediaControlsRoundButton setAsset:];
-[MediaControlsRoundButton setHighlighted:];
-[MediaControlsRoundButton visualStylingProviderDidChange:];
-[MediaControlsRoundButton updateContentSizeCategory];
-[MediaControlsRoundButton setAxis:];
-[MediaControlsRoundButton axis];
-[MediaControlsRoundButton setStylingProvider:];
-[MediaControlsRoundButton setSelected:];
-[MediaControlsRoundButton setTitleLabel:];
-[MediaControlsRoundButton setEnabled:];
-[MediaControlsRoundButton updateLabelVisualStyling];
-[MediaControlsRoundButton setImageSymbolConfiguration:];
-[MediaControlsRoundButton sizeThatFits:];
-[MediaControlsRoundButton updateAssetVisualStyling];
-[MediaControlsRoundButton setAssetView:];
-[MediaControlsRoundButton layoutSubviews];
-[MediaControlsRoundButton setAssetSize:];
-[MediaControlsRoundButton isAccessibilityElement];
-[MediaControlsRoundButton gestureRecognizerShouldBegin:];
-[MediaControlsRoundButton initWithFrame:];
-[MediaControlsRoundButton controlCenterApplyPrimaryContentShadow];

@end

@interface MediaControlsRouteView : UIView <MTVisualStylingProviderObservingPrivate> {
    /* instance variables */
    B _labelHidden;
    B _displayMessage;
    @"NSString" _title;
    @"NSString" _packageName;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"UILabel" _titleLabel;
    @"CCUICAPackageView" _packageView;
    @"UILabel" _messageLabel;
    @"NSTimer" _messageTimer;
}

@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"CCUICAPackageView",&,N,V_packageView) packageView;
@property (T@"UILabel",&,N,V_messageLabel) messageLabel;
@property (T@"NSTimer",&,N,V_messageTimer) messageTimer;
@property (TB,N,V_displayMessage) displayMessage;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",&,N,V_packageName) packageName;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (TB,N,GisLabelHidden,V_labelHidden) labelHidden;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsRouteView _contentSizeCategoryDidChange];
-[MediaControlsRouteView setTitle:];
-[MediaControlsRouteView setDisplayMessage:];
-[MediaControlsRouteView titleLabel];
-[MediaControlsRouteView setLabelHidden:];
-[MediaControlsRouteView title];
-[MediaControlsRouteView isLabelHidden];
-[MediaControlsRouteView setGlyphState:];
-[MediaControlsRouteView displayMessage];
-[MediaControlsRouteView setVisualStylingProvider:];
-[MediaControlsRouteView providedStylesDidChangeForProvider:];
-[MediaControlsRouteView setTitleLabel:];
-[MediaControlsRouteView setPackageView:];
-[MediaControlsRouteView packageView];
-[MediaControlsRouteView sizeThatFits:];
-[MediaControlsRouteView messageLabel];
-[MediaControlsRouteView messageTimer];
-[MediaControlsRouteView showMessage:];
-[MediaControlsRouteView packageName];
-[MediaControlsRouteView visualStylingProvider];
-[MediaControlsRouteView layoutSubviews];
-[MediaControlsRouteView setMessageLabel:];
-[MediaControlsRouteView setMessageTimer:];
-[MediaControlsRouteView initWithFrame:];
-[MediaControlsRouteView setPackageName:];
-[MediaControlsRouteView _updateLabelVisualStyling];

@end

@interface MediaControlsRoutingButtonView : MPButton {
    /* instance variables */
    B _userInterfaceStyleSwitchingEnabled;
    q _currentMode;
    q _deviceType;
    @"CCUICAPackageView" _packageView;
}

@property (T@"CCUICAPackageView",&,N,V_packageView) packageView;
@property (Tq,N,V_currentMode) currentMode;
@property (Tq,N,V_deviceType) deviceType;
@property (TB,N,GisUserInterfaceStyleSwitchingEnabled,V_userInterfaceStyleSwitchingEnabled) userInterfaceStyleSwitchingEnabled;

/* instance methods */
-[MediaControlsRoutingButtonView deviceType];
-[MediaControlsRoutingButtonView setDeviceType:];
-[MediaControlsRoutingButtonView currentMode];
-[MediaControlsRoutingButtonView setHighlighted:];
-[MediaControlsRoutingButtonView setPackageView:];
-[MediaControlsRoutingButtonView packageView];
-[MediaControlsRoutingButtonView setAlpha:];
-[MediaControlsRoutingButtonView traitCollectionDidChange:];
-[MediaControlsRoutingButtonView layoutSubviews];
-[MediaControlsRoutingButtonView setCurrentMode:];
-[MediaControlsRoutingButtonView initWithFrame:];
-[MediaControlsRoutingButtonView _glyphResource];
-[MediaControlsRoutingButtonView _updateGlyphPackage];
-[MediaControlsRoutingButtonView _updateGlyphState];
-[MediaControlsRoutingButtonView isUserInterfaceStyleSwitchingEnabled];
-[MediaControlsRoutingButtonView setUserInterfaceStyleSwitchingEnabled:];

@end

@interface MediaControlsRoutingCornerView : CCUICAPackageView <UIPointerInteractionDelegate> {
    /* instance variables */
    B _routesAvailable;
    B _routing;
    q _deviceType;
}

@property (Tq,N,V_deviceType) deviceType;
@property (TB,N,GroutesAreAvailable,V_routesAvailable) routesAvailable;
@property (TB,N,GisRouting,V_routing) routing;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsRoutingCornerView deviceType];
-[MediaControlsRoutingCornerView setDeviceType:];
-[MediaControlsRoutingCornerView setRoutesAvailable:];
-[MediaControlsRoutingCornerView isRouting];
-[MediaControlsRoutingCornerView _updateGlyph];
-[MediaControlsRoutingCornerView pointerInteraction:styleForRegion:];
-[MediaControlsRoutingCornerView setRouting:];
-[MediaControlsRoutingCornerView pointerInteraction:regionForRequest:defaultRegion:];
-[MediaControlsRoutingCornerView routesAreAvailable];
-[MediaControlsRoutingCornerView initWithFrame:];

@end

@interface MediaControlsRoutingViewController : MPAVRoutingViewController

/* instance methods */
-[MediaControlsRoutingViewController _canShowWhileLocked];
-[MediaControlsRoutingViewController _createVolumeSlider];

@end

@interface MediaControlsSeparatorView : UIView {
    /* instance variables */
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"UIView" _separatorView;
}

@property (T@"UIView",&,N,V_separatorView) separatorView;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;

/* instance methods */
-[MediaControlsSeparatorView setVisualStylingProvider:];
-[MediaControlsSeparatorView separatorView];
-[MediaControlsSeparatorView setSeparatorView:];
-[MediaControlsSeparatorView visualStylingProvider];
-[MediaControlsSeparatorView layoutSubviews];
-[MediaControlsSeparatorView initWithFrame:];

@end

@interface MediaControlsStandaloneEndpointController : MediaControlsEndpointController <MPAVRoutingControllerDelegate, MediaControlsEndpointObserverDelegate, MediaControlsEndpointControllerConnectionDelegate> {
    /* instance variables */
    B _allowsAutomaticResponseLoading;
    B _endpointDiscovered;
    @"NSString" _routeUID;
    @"MPAVRoutingController" _routingController;
    @"MPMRAVEndpointObserverWrapper" _endpointObserver;
}

@property (TB,N,GisEndpointDiscovered,V_endpointDiscovered) endpointDiscovered;
@property (T@"MPAVRoutingController",R,N,V_routingController) routingController;
@property (T@"MPMRAVEndpointObserverWrapper",&,N,V_endpointObserver) endpointObserver;
@property (T@"NSString",&,N,V_routeUID) routeUID;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsStandaloneEndpointController endObserving];
-[MediaControlsStandaloneEndpointController initWithRouteUID:];
-[MediaControlsStandaloneEndpointController beginObserving];
-[MediaControlsStandaloneEndpointController initWithEndpoint:];
-[MediaControlsStandaloneEndpointController routingControllerAvailableRoutesDidChange:];
-[MediaControlsStandaloneEndpointController endpointObserver];
-[MediaControlsStandaloneEndpointController setAllowsAutomaticResponseLoading:];
-[MediaControlsStandaloneEndpointController setEndpointObserver:];
-[MediaControlsStandaloneEndpointController initWithEndpoint:client:player:];
-[MediaControlsStandaloneEndpointController setEndpointDiscovered:];
-[MediaControlsStandaloneEndpointController _routeForEndpoint:];
-[MediaControlsStandaloneEndpointController setRoute:];
-[MediaControlsStandaloneEndpointController routingController];
-[MediaControlsStandaloneEndpointController proxyDelegate];
-[MediaControlsStandaloneEndpointController initWithRouteUID:client:player:];
-[MediaControlsStandaloneEndpointController setRouteUID:];
-[MediaControlsStandaloneEndpointController controller:shouldRetryFailedRequestWithError:];
-[MediaControlsStandaloneEndpointController endpointController:willAttemptToConnectToRoute:];
-[MediaControlsStandaloneEndpointController routeUID];
-[MediaControlsStandaloneEndpointController dealloc];
-[MediaControlsStandaloneEndpointController isEndpointDiscovered];
-[MediaControlsStandaloneEndpointController updateAllowsAutomaticResponseLoading];

@end

@interface MediaControlsStyleCoordinator : NSObject {
    /* instance variables */
    @"NSMutableArray" _animations;
    @"NSMutableArray" _completions;
}

/* instance methods */
-[MediaControlsStyleCoordinator animateAlongsideTransition:completion:];
-[MediaControlsStyleCoordinator performAnimations];
-[MediaControlsStyleCoordinator performCompletions];

@end

@interface MediaControlsTheme : NSObject

/* class methods */
+[MediaControlsTheme forwardImage];
+[MediaControlsTheme pauseImage];
+[MediaControlsTheme playImage];
+[MediaControlsTheme goBackwardImageForTimeInterval:];
+[MediaControlsTheme airplayVideoImage];
+[MediaControlsTheme appleTVRemote];
+[MediaControlsTheme backwardImage];
+[MediaControlsTheme captionsImage];
+[MediaControlsTheme goForwardImageForTimeInterval:];
+[MediaControlsTheme hamburgerImage];
+[MediaControlsTheme starFillImage];
+[MediaControlsTheme starImage];
+[MediaControlsTheme stopImage];
+[MediaControlsTheme volumeMaxImage];
+[MediaControlsTheme volumeMinImage];

@end

@interface MediaControlsTimeControl : UIControl <MTVisualStylingProviderObservingPrivate, UIGestureRecognizerDelegate> {
    /* instance variables */
    @"NSArray" _defaultConstraints;
    @"NSArray" _trackingConstraints;
    @"NSArray" _initialConstraints;
    @"NSLayoutConstraint" _knobViewXConstraint;
    @"CADisplayLink" _displayLink;
    @"AVTimeFormatter" _elapsedTimeFormatter;
    @"AVTimeFormatter" _remainingTimeFormatter;
    d _lastRecordedTime;
    d _currentTimeInTrack;
    @"NSString" _elapsedTime;
    @"NSString" _remainingTime;
    B _debugPreviousDisplayLinkPaused;
    B _transitioning;
    B _empty;
    B _timeControlOnScreen;
    B _currentlyTracking;
    q _style;
    @"MPCPlayerResponse" _response;
    @"MPCPlayerResponseItem" _responseItem;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"UIView" _elapsedTrack;
    @"UIView" _remainingTrack;
    @"UIView" _knobView;
    @"UILabel" _elapsedTimeLabel;
    @"UILabel" _remainingTimeLabel;
    @"UILabel" _liveLabel;
    @"UIView" _liveBackground;
    @"CAGradientLayer" _liveBackgroundMask;
    @"UILayoutGuide" _trackLayoutGuide;
    d _sliderValue;
    {?="snapshotTime"d"startTime"d"endTime"d"duration"d"elapsedDuration"d"rate"f"defaultRate"f"isLiveContent"B"isLoading"B} _durationSnapshot;
}

@property (T@"UIView",&,N,V_elapsedTrack) elapsedTrack;
@property (T@"UIView",&,N,V_remainingTrack) remainingTrack;
@property (T@"UIView",&,N,V_knobView) knobView;
@property (T@"UILabel",&,N,V_elapsedTimeLabel) elapsedTimeLabel;
@property (T@"UILabel",&,N,V_remainingTimeLabel) remainingTimeLabel;
@property (T@"UILabel",&,N,V_liveLabel) liveLabel;
@property (T@"UIView",&,N,V_liveBackground) liveBackground;
@property (T@"CAGradientLayer",&,N,V_liveBackgroundMask) liveBackgroundMask;
@property (T@"UILayoutGuide",&,N,V_trackLayoutGuide) trackLayoutGuide;
@property (Td,N,V_sliderValue) sliderValue;
@property (TB,N,GisCurrentlyTracking,V_currentlyTracking) currentlyTracking;
@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (TB,N,GisEmpty,V_empty) empty;
@property (Tq,N,V_style) style;
@property (T@"MPCPlayerResponse",&,N,V_response) response;
@property (T@"MPCPlayerResponseItem",&,N,V_responseItem) responseItem;
@property (T{?=dddddffBB},N,V_durationSnapshot) durationSnapshot;
@property (TB,N,GisTimeControlOnScreen,V_timeControlOnScreen) timeControlOnScreen;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsTimeControl setEmpty:];
-[MediaControlsTimeControl _updateStyle];
-[MediaControlsTimeControl setElapsedTimeLabel:];
-[MediaControlsTimeControl setLiveBackgroundMask:];
-[MediaControlsTimeControl setRemainingTimeLabel:];
-[MediaControlsTimeControl liveLabel];
-[MediaControlsTimeControl setTransitioning:];
-[MediaControlsTimeControl pointInside:withEvent:];
-[MediaControlsTimeControl liveBackgroundMask];
-[MediaControlsTimeControl remainingTimeLabel];
-[MediaControlsTimeControl setResponse:];
-[MediaControlsTimeControl beginTrackingWithTouch:withEvent:];
-[MediaControlsTimeControl _displayLinkTick:];
-[MediaControlsTimeControl setVisualStylingProvider:];
-[MediaControlsTimeControl isTransitioning];
-[MediaControlsTimeControl providedStylesDidChangeForProvider:];
-[MediaControlsTimeControl setLiveLabel:];
-[MediaControlsTimeControl updateBackgroundMask];
-[MediaControlsTimeControl setEnabled:];
-[MediaControlsTimeControl setLiveBackground:];
-[MediaControlsTimeControl gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[MediaControlsTimeControl sizeThatFits:];
-[MediaControlsTimeControl isEmpty];
-[MediaControlsTimeControl style];
-[MediaControlsTimeControl response];
-[MediaControlsTimeControl setStyle:];
-[MediaControlsTimeControl cancelTrackingWithEvent:];
-[MediaControlsTimeControl gestureRecognizer:shouldReceiveTouch:];
-[MediaControlsTimeControl trackLayoutGuide];
-[MediaControlsTimeControl visualStylingProvider];
-[MediaControlsTimeControl traitCollectionDidChange:];
-[MediaControlsTimeControl layoutSubviews];
-[MediaControlsTimeControl gestureRecognizerShouldBegin:];
-[MediaControlsTimeControl elapsedTimeLabel];
-[MediaControlsTimeControl liveBackground];
-[MediaControlsTimeControl initWithFrame:];
-[MediaControlsTimeControl tintColorDidChange];
-[MediaControlsTimeControl continueTrackingWithTouch:withEvent:];
-[MediaControlsTimeControl endTrackingWithTouch:withEvent:];
-[MediaControlsTimeControl knobView];
-[MediaControlsTimeControl setKnobView:];
-[MediaControlsTimeControl viewDidMoveToSuperview];
-[MediaControlsTimeControl setSliderValue:];
-[MediaControlsTimeControl _updateDisplayLinkPause];
-[MediaControlsTimeControl _updateLabels:withRemainingDuration:];
-[MediaControlsTimeControl _updateLabels:withTargetTimestamp:];
-[MediaControlsTimeControl _updateSliderPosition];
-[MediaControlsTimeControl _updateTimeControl];
-[MediaControlsTimeControl createDisplayLinkIfNeeded];
-[MediaControlsTimeControl durationSnapshot];
-[MediaControlsTimeControl elapsedTrack];
-[MediaControlsTimeControl invalidateDisplayLinkIfNeeded];
-[MediaControlsTimeControl isCurrentlyTracking];
-[MediaControlsTimeControl isTimeControlOnScreen];
-[MediaControlsTimeControl remainingTrack];
-[MediaControlsTimeControl responseItem];
-[MediaControlsTimeControl setCurrentlyTracking:];
-[MediaControlsTimeControl setDurationSnapshot:];
-[MediaControlsTimeControl setElapsedTrack:];
-[MediaControlsTimeControl setRemainingTrack:];
-[MediaControlsTimeControl setResponseItem:];
-[MediaControlsTimeControl setTimeControlOnScreen:];
-[MediaControlsTimeControl setTrackLayoutGuide:];
-[MediaControlsTimeControl sliderValue];
-[MediaControlsTimeControl updateLabelAvoidance];
-[MediaControlsTimeControl updateSliderConstraint];

@end

@interface MediaControlsTransitioningDelegate : NSObject <UIViewControllerTransitioningDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsTransitioningDelegate animationControllerForPresentedController:presentingController:sourceController:];
-[MediaControlsTransitioningDelegate animationControllerForDismissedController:];
-[MediaControlsTransitioningDelegate presentationControllerForPresentedViewController:presentingViewController:sourceViewController:];

@end

@interface MediaControlsTransportButton : MPButton {
    /* instance variables */
    B _shouldPresentActionSheet;
    B _performingHighlightAnimation;
    @"MPCPlayerCommandRequest" _touchUpInsideCommandRequest;
    @"MPCPlayerCommandRequest" _holdBeginCommandRequest;
    @"MPCPlayerCommandRequest" _holdEndCommandRequest;
    d _cursorScale;
    @"NSString" _identifier;
}

@property (T@"MPCPlayerCommandRequest",&,N,V_touchUpInsideCommandRequest) touchUpInsideCommandRequest;
@property (T@"MPCPlayerCommandRequest",&,N,V_holdBeginCommandRequest) holdBeginCommandRequest;
@property (T@"MPCPlayerCommandRequest",&,N,V_holdEndCommandRequest) holdEndCommandRequest;
@property (TB,N,V_shouldPresentActionSheet) shouldPresentActionSheet;
@property (TB,R,N,GisPerformingHighlightAnimation,V_performingHighlightAnimation) performingHighlightAnimation;
@property (Td,N,V_cursorScale) cursorScale;
@property (T@"NSString",&,N,V_identifier) identifier;

/* instance methods */
-[MediaControlsTransportButton setHighlighted:];
-[MediaControlsTransportButton setCursorScale:];
-[MediaControlsTransportButton cursorScale];
-[MediaControlsTransportButton setIdentifier:];
-[MediaControlsTransportButton identifier];
-[MediaControlsTransportButton initWithFrame:];
-[MediaControlsTransportButton setTouchUpInsideCommandRequest:];
-[MediaControlsTransportButton holdBeginCommandRequest];
-[MediaControlsTransportButton holdEndCommandRequest];
-[MediaControlsTransportButton isPerformingHighlightAnimation];
-[MediaControlsTransportButton setHoldBeginCommandRequest:];
-[MediaControlsTransportButton setHoldEndCommandRequest:];
-[MediaControlsTransportButton setShouldPresentActionSheet:];
-[MediaControlsTransportButton shouldPresentActionSheet];
-[MediaControlsTransportButton touchUpInsideCommandRequest];

@end

@interface MediaControlsTransportStackView : UIView <MTVisualStylingProviderObservingPrivate> {
    /* instance variables */
    B _empty;
    B _shouldShowTVRemoteButton;
    q _style;
    @"MPCPlayerResponse" _response;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"<MediaControlsActionsDelegate>" _actionsDelegate;
    @"MediaControlsTransportButton" _tvRemoteButton;
    @"MediaControlsTransportButton" _leftButton;
    @"MediaControlsTransportButton" _middleButton;
    @"MediaControlsTransportButton" _rightButton;
    @"MediaControlsTransportButton" _languageOptionsButton;
}

@property (T@"MediaControlsTransportButton",&,N,V_tvRemoteButton) tvRemoteButton;
@property (T@"MediaControlsTransportButton",&,N,V_leftButton) leftButton;
@property (T@"MediaControlsTransportButton",&,N,V_middleButton) middleButton;
@property (T@"MediaControlsTransportButton",&,N,V_rightButton) rightButton;
@property (T@"MediaControlsTransportButton",&,N,V_languageOptionsButton) languageOptionsButton;
@property (TB,N,V_shouldShowTVRemoteButton) shouldShowTVRemoteButton;
@property (Tq,N,V_style) style;
@property (T@"MPCPlayerResponse",&,N,V_response) response;
@property (TB,N,GisEmpty,V_empty) empty;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (T@"<MediaControlsActionsDelegate>",W,N,V_actionsDelegate) actionsDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsTransportStackView setLeftButton:];
-[MediaControlsTransportStackView setEmpty:];
-[MediaControlsTransportStackView actionsDelegate];
-[MediaControlsTransportStackView setRightButton:];
-[MediaControlsTransportStackView setResponse:];
-[MediaControlsTransportStackView leftButton];
-[MediaControlsTransportStackView setVisualStylingProvider:];
-[MediaControlsTransportStackView providedStylesDidChangeForProvider:];
-[MediaControlsTransportStackView sizeThatFits:];
-[MediaControlsTransportStackView rightButton];
-[MediaControlsTransportStackView isEmpty];
-[MediaControlsTransportStackView style];
-[MediaControlsTransportStackView setActionsDelegate:];
-[MediaControlsTransportStackView response];
-[MediaControlsTransportStackView setStyle:];
-[MediaControlsTransportStackView visualStylingProvider];
-[MediaControlsTransportStackView layoutSubviews];
-[MediaControlsTransportStackView initWithFrame:];
-[MediaControlsTransportStackView _updateButtonLayout];
-[MediaControlsTransportStackView _updateButtonConfiguration];
-[MediaControlsTransportStackView _createTransportButton];
-[MediaControlsTransportStackView _resetTransportButton:];
-[MediaControlsTransportStackView _updateButtonVisualStyling:];
-[MediaControlsTransportStackView _updateVisualStylingForButtons];
-[MediaControlsTransportStackView buttonHoldBegan:];
-[MediaControlsTransportStackView buttonHoldReleased:];
-[MediaControlsTransportStackView languageOptionsButton];
-[MediaControlsTransportStackView middleButton];
-[MediaControlsTransportStackView setLanguageOptionsButton:];
-[MediaControlsTransportStackView setMiddleButton:];
-[MediaControlsTransportStackView setShouldShowTVRemoteButton:];
-[MediaControlsTransportStackView setTvRemoteButton:];
-[MediaControlsTransportStackView shouldShowTVRemoteButton];
-[MediaControlsTransportStackView touchUpInsideCaptionsButton:];
-[MediaControlsTransportStackView touchUpInsideHangdogButton:];
-[MediaControlsTransportStackView touchUpInsideLeftButton:];
-[MediaControlsTransportStackView touchUpInsideMiddleButton:];
-[MediaControlsTransportStackView touchUpInsideRightButton:];
-[MediaControlsTransportStackView tvRemoteButton];
-[MediaControlsTransportStackView updateOnRouteChange];

@end

@interface MediaControlsVolumeContainerView : UIView <UIGestureRecognizerDelegate> {
    /* instance variables */
    B _transitioning;
    B _onScreen;
    I _volumeCapabilities;
    @"MediaControlsVolumeSlider" _volumeSlider;
    q _style;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"MediaControlsRelativeVolumeStepper" _volumeStepper;
}

@property (T@"MediaControlsRelativeVolumeStepper",&,N,V_volumeStepper) volumeStepper;
@property (TI,N,V_volumeCapabilities) volumeCapabilities;
@property (T@"MediaControlsVolumeSlider",&,N,V_volumeSlider) volumeSlider;
@property (TB,N,GisTransitioning,V_transitioning) transitioning;
@property (TB,N,GisOnScreen,V_onScreen) onScreen;
@property (Tq,N,V_style) style;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsVolumeContainerView volumeCapabilities];
-[MediaControlsVolumeContainerView setVolumeCapabilities:];
-[MediaControlsVolumeContainerView setOnScreen:];
-[MediaControlsVolumeContainerView setTransitioning:];
-[MediaControlsVolumeContainerView didMoveToWindow];
-[MediaControlsVolumeContainerView setVolumeSlider:];
-[MediaControlsVolumeContainerView isOnScreen];
-[MediaControlsVolumeContainerView setVisualStylingProvider:];
-[MediaControlsVolumeContainerView isTransitioning];
-[MediaControlsVolumeContainerView volumeSlider];
-[MediaControlsVolumeContainerView sizeThatFits:];
-[MediaControlsVolumeContainerView style];
-[MediaControlsVolumeContainerView didMoveToSuperview];
-[MediaControlsVolumeContainerView setStyle:];
-[MediaControlsVolumeContainerView gestureRecognizer:shouldReceiveTouch:];
-[MediaControlsVolumeContainerView visualStylingProvider];
-[MediaControlsVolumeContainerView traitCollectionDidChange:];
-[MediaControlsVolumeContainerView layoutSubviews];
-[MediaControlsVolumeContainerView dealloc];
-[MediaControlsVolumeContainerView initWithFrame:];
-[MediaControlsVolumeContainerView _updateVolumeCapabilities];
-[MediaControlsVolumeContainerView _updateVolumeStyle];
-[MediaControlsVolumeContainerView initWithFrame:slider:];
-[MediaControlsVolumeContainerView setVolumeStepper:];
-[MediaControlsVolumeContainerView volumeStepper];

@end

@interface MediaControlsVolumeSlider : MPVolumeSlider <MTVisualStylingProviderObservingPrivate> {
    /* instance variables */
    @"MTVisualStylingProvider" _visualStylingProvider;
}

@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsVolumeSlider maximumValueImageRectForBounds:];
-[MediaControlsVolumeSlider pointInside:withEvent:];
-[MediaControlsVolumeSlider trackRectForBounds:];
-[MediaControlsVolumeSlider setMinimumTrackVisualProvider:];
-[MediaControlsVolumeSlider setVisualStylingProvider:];
-[MediaControlsVolumeSlider providedStylesDidChangeForProvider:];
-[MediaControlsVolumeSlider setMaximumTrackVisualProvider:];
-[MediaControlsVolumeSlider createThumbView];
-[MediaControlsVolumeSlider initWithFrame:style:];
-[MediaControlsVolumeSlider minimumValueImageRectForBounds:];
-[MediaControlsVolumeSlider visualStylingProvider];
-[MediaControlsVolumeSlider _thumbImageForStyle:];
-[MediaControlsVolumeSlider gestureRecognizerShouldBegin:];
-[MediaControlsVolumeSlider thumbRectForBounds:trackRect:value:];
-[MediaControlsVolumeSlider tintColorDidChange];

@end

@interface _MediaControlsTapHoldGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    {CGPoint="x"d"y"d} _startingLocation;
}

/* instance methods */
-[_MediaControlsTapHoldGestureRecognizer touchesEnded:withEvent:];
-[_MediaControlsTapHoldGestureRecognizer touchesBegan:withEvent:];
-[_MediaControlsTapHoldGestureRecognizer touchesMoved:withEvent:];

@end

@interface MRNowPlayingAudioFormatApplication (FaceTime)

/* instance methods */
-[MRNowPlayingAudioFormatApplication  isFaceTime];

@end

@interface MRAVRoutingDiscoverySession (MPAVOutputDeviceRoutingDataSource)

/* instance methods */
-[MRAVRoutingDiscoverySession  _replaceOutputDevices:withOutputDevices:];
-[MRAVRoutingDiscoverySession  availableOutputDevicesForEndpoint:];

@end

@interface UIFont (MRUDefaults)

/* class methods */
+[UIFont  mru_ambientSubtitleFont];
+[UIFont  mru_ambientTimeFont];
+[UIFont  mru_ambientTitleFont];
+[UIFont  mru_buttonFont];
+[UIFont  mru_controlCenterSubtitleFont];
+[UIFont  mru_controlCenterTitleFont];
+[UIFont  mru_expandedRouteFont];
+[UIFont  mru_expandedSubtitleFont];
+[UIFont  mru_expandedTitleFont];
+[UIFont  mru_routeFont];
+[UIFont  mru_routingHeaderFont];
+[UIFont  mru_routingSubtitleFont];
+[UIFont  mru_routingTitleFont];
+[UIFont  mru_subtitleFont];
+[UIFont  mru_suggestedRouteActivitySubtitleFont];
+[UIFont  mru_suggestedRouteActivityTitleFont];
+[UIFont  mru_suggestedRouteBannerSubtitleFont];
+[UIFont  mru_suggestedRouteBannerTitleFont];
+[UIFont  mru_suggestionsSubtitleFont];
+[UIFont  mru_suggestionsTitleFont];
+[UIFont  mru_timeFont];
+[UIFont  mru_titleFont];
+[UIFont  mru_volumeButtonSubtitleFont];
+[UIFont  mru_volumeButtonTitleFont];
+[UIFont  mru_volumeTitleFont];

@end

@interface NSString (MRUTextSize)

/* instance methods */
-[NSString  mru_textSizeForFont:boundingSize:];

@end

@interface UIView (MRUVisualStylingProviderAdditions)

/* class methods */
+[UIView  mru_animateUsingType:animations:];
+[UIView  mru_animateUsingType:animations:completion:];
+[UIView  mru_animateWithSpringParameters:options:animations:];
+[UIView  mru_animateWithSpringParameters:options:animations:completion:];

/* instance methods */
-[UIView  mru_applyVisualStylingWithColor:alpha:blendMode:];
-[UIView  mr_tightBoundingRectOfFirstLine];
-[UIView  mediaControls_untransformedFrame];
-[UIView  setMediaControls_untransformedFrame:];

@end

@interface UILabel (MRUVisualStylingProviderAdditions)

/* instance methods */
-[UILabel  mru_applyVisualStylingWithColor:alpha:blendMode:];

@end

@interface UIImageView (MRUVisualStylingProviderAdditions)

/* instance methods */
-[UIImageView  mru_applyVisualStylingWithColor:alpha:blendMode:];

@end

@interface UIActivityIndicatorView (MRUVisualStylingProviderAdditions)

/* instance methods */
-[UIActivityIndicatorView  mru_applyVisualStylingWithColor:alpha:blendMode:];

@end

@interface BSUIEmojiLabelView (MRUVisualStylingProviderAdditions)

/* instance methods */
-[BSUIEmojiLabelView  mru_applyVisualStylingWithColor:alpha:blendMode:];

@end

@interface MPAVRoute (MediaControls)

/* instance methods */
-[MPAVRoute  isActiveGroupSession];
-[MPAVRoute  isDiscoveredGroupSession];
-[MPAVRoute  isGroupSession];
-[MPAVRoute  isHostedGroupSession];
-[MPAVRoute  isLocalDeviceOrHeadphone];
-[MPAVRoute  isWiredDevice];
-[MPAVRoute  routingBatteryTextWithFormatter:];
-[MPAVRoute  routingPairedDeviceText];

@end

@interface UIImage (MediaControls)

/* instance methods */
-[UIImage  mru_imageFittingSize:];

@end

@interface NSLayoutXAxisAnchor (MediaControls)

/* instance methods */
-[NSLayoutXAxisAnchor  mru_constraintEqualToAnchor:constant:priority:];
-[NSLayoutXAxisAnchor  mru_constraintEqualToAnchor:priority:];
-[NSLayoutXAxisAnchor  mru_constraintGreaterThanOrEqualToAnchor:constant:priority:];
-[NSLayoutXAxisAnchor  mru_constraintGreaterThanOrEqualToAnchor:priority:];
-[NSLayoutXAxisAnchor  mru_constraintLessThanOrEqualToAnchor:constant:priority:];
-[NSLayoutXAxisAnchor  mru_constraintLessThanOrEqualToAnchor:priority:];

@end

@interface NSLayoutYAxisAnchor (MediaControls)

/* instance methods */
-[NSLayoutYAxisAnchor  mru_constraintEqualToAnchor:constant:priority:];
-[NSLayoutYAxisAnchor  mru_constraintEqualToAnchor:priority:];
-[NSLayoutYAxisAnchor  mru_constraintGreaterThanOrEqualToAnchor:constant:priority:];
-[NSLayoutYAxisAnchor  mru_constraintGreaterThanOrEqualToAnchor:priority:];
-[NSLayoutYAxisAnchor  mru_constraintLessThanOrEqualToAnchor:constant:priority:];
-[NSLayoutYAxisAnchor  mru_constraintLessThanOrEqualToAnchor:priority:];

@end

@interface UITraitCollection (MediaControls)

/* instance methods */
-[UITraitCollection  mr_shouldDim];

@end

@interface UIColor (MediaControls)

/* instance methods */
-[UIColor  tertiaryColorForInterfaceStyle:];
-[UIColor  adjustedColorByScale:];
-[UIColor  secondaryColorForInterfaceStyle:];

@end

@interface NSBundle (MediaRemoteUI)

/* class methods */
+[NSBundle  mru_isFaceTimeBundleIdentifier:];
+[NSBundle  mru_isPodcastsBundleIdentifier:];
+[NSBundle  mediaControlsBundle];
+[NSBundle  mediaRemoteUIBundle];
+[NSBundle  mru_FaceTimeBundleIdentifier];
+[NSBundle  mru_TVRemoteIdentifier];
+[NSBundle  mru_isHome];
+[NSBundle  mru_isHomeBundleIdentifier:];
+[NSBundle  mru_isMediaRemoteDaemonBundleIdentifier:];
+[NSBundle  mru_isMediaRemoteUI];
+[NSBundle  mru_isMediaRemoteUIBundleIdentifier:];
+[NSBundle  mru_isMusicBundleIdentifier:];
+[NSBundle  mru_isProximityControl];
+[NSBundle  mru_isProximityControlBundleIdentifier:];
+[NSBundle  mru_isSiri];
+[NSBundle  mru_isSiriBundleIdentifier:];
+[NSBundle  mru_isSoundScapesIdentifier:];
+[NSBundle  mru_isSpringBoard];
+[NSBundle  mru_isSpringBoardBundleIdentifier:];

/* instance methods */
-[NSBundle  mediaControls_localizedStringForKey:inTable:expectedFormat:];

@end

@interface DADevice (NowPlaying)

/* instance methods */
-[DADevice  isKnown];
-[DADevice  nowPlayingSubtitle];

@end

@interface MPAVEndpointRoute (PlaceholderIcon)

/* instance methods */
-[MPAVEndpointRoute  placeholderIcon];

@end

@interface MPSectionedCollection (Safe)

/* instance methods */
-[MPSectionedCollection  safeItemAtIndexPath:];

@end

