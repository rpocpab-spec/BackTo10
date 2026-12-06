@protocol CAStateControllerDelegate

@required

@optional

/* optional instance methods */
-[CAStateControllerDelegate stateController:didSetStateOfLayer:];
-[CAStateControllerDelegate stateController:transitionDidStop:completed:];
-[CAStateControllerDelegate stateController:transitionDidStart:speed:];

@end

@protocol CNKeyDescriptor <NSObject, NSSecureCoding, NSCopying>

@required

@optional

@end

@protocol NFHardwareEventListener <NSObject>

@required

@optional

/* optional instance methods */
-[NFHardwareEventListener temperatureChanged:];
-[NFHardwareEventListener secureElement:didChangeRestrictedMode:];
-[NFHardwareEventListener didChangeRadioState:];
-[NFHardwareEventListener didReceiveFatalCommunicationError];
-[NFHardwareEventListener hardwareStateDidChange];

@end

@protocol NSCoding

@required

/* required instance methods */
-[NSCoding encodeWithCoder:];
-[NSCoding initWithCoder:];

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

@protocol NSSecureCoding <NSCoding>

@required

@property (class, TB,R) supportsSecureCoding;

/* class methods */
+[NSSecureCoding supportsSecureCoding];

@optional

@end

@protocol SDB332AgentProtocol <SDXPCDaemonProtocol>

@required

/* required instance methods */
-[SDB332AgentProtocol enableBluetoothTapped];
-[SDB332AgentProtocol pairTapped];

@optional

@end

@protocol SDXPCDaemonProtocol <NSObject>

@required

/* required instance methods */
-[SDXPCDaemonProtocol establishConnectionWithCompletionHandler:];

@optional

@end

@protocol SFAirDropActivityViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[SFAirDropActivityViewControllerDelegate airDropActivityDidSuccessfullyCompleteTransfer];
-[SFAirDropActivityViewControllerDelegate airDropActivityDidSuccessfullyStartTransfer];
-[SFAirDropActivityViewControllerDelegate airDropActivityRequestingSharedItemsWithCompletionHandler:];

@optional

/* optional instance methods */
-[SFAirDropActivityViewControllerDelegate airDropActivityDidFailToStartTransfer];
-[SFAirDropActivityViewControllerDelegate airDropActivityDidReceiveInitialPeopleList];
-[SFAirDropActivityViewControllerDelegate airDropActivityDoneButtonPressed];
-[SFAirDropActivityViewControllerDelegate airDropActivityRequestingSharedItemsWithOptions:completionHandler:];
-[SFAirDropActivityViewControllerDelegate nodePressedWithGUID:groupName:recipients:];
-[SFAirDropActivityViewControllerDelegate nodePressedWithRecipients:];

@end

@protocol SFAirDropActivityViewControllerDelegate_Private <SFAirDropActivityViewControllerDelegate>

@required

/* required instance methods */
-[SFAirDropActivityViewControllerDelegate_Private fmf_airDropActivityRequestingSharedItemsWithCompletionHandler:];

@optional

@end

@protocol SFAirDropBrowserBatchDelegate <NSObject>

@required

/* required instance methods */
-[SFAirDropBrowserBatchDelegate browserDidUpdatePeople:];

@optional

@end

@protocol SFAirDropViewServiceHostProtocol <NSObject>

@required

/* required instance methods */
-[SFAirDropViewServiceHostProtocol airDropViewServiceDidFinishTransferWithSuccess:];
-[SFAirDropViewServiceHostProtocol airDropViewServiceDidRequestDismissal];
-[SFAirDropViewServiceHostProtocol airDropViewServiceDidStartTransfer];
-[SFAirDropViewServiceHostProtocol airDropViewServiceRequestingSendingAppBundleIdentifierWithCompletionHandler:];
-[SFAirDropViewServiceHostProtocol airDropViewServiceRequestingSharedItemsWithDataRequest:completionHandler:];
-[SFAirDropViewServiceHostProtocol airDropViewServiceWillStartTransferToRecipient:];

@optional

@end

@protocol SFAirDropViewServiceProtocol <NSObject>

@required

@optional

@end

@protocol SFB332UIProtocol <NSObject>

@required

/* required instance methods */
-[SFB332UIProtocol setDeviceType:];
-[SFB332UIProtocol acquireHUDTransaction];
-[SFB332UIProtocol dismissChargingStatus];
-[SFB332UIProtocol releaseHUDTransaction];
-[SFB332UIProtocol showChargingStatus];
-[SFB332UIProtocol showPairingSuccess];
-[SFB332UIProtocol showPairConsentPrompt];
-[SFB332UIProtocol showUnlockPrompt];
-[SFB332UIProtocol dismissUnlockPrompt];
-[SFB332UIProtocol updateDeviceInfoWithName:batteryLevel:batteryLevelKnown:edge:orientation:isCharging:identifier:];
-[SFB332UIProtocol showPairingFailure];
-[SFB332UIProtocol showEnableBluetoothPill];
-[SFB332UIProtocol dismissBTPrompt];
-[SFB332UIProtocol setShouldShowWhatsNew:];
-[SFB332UIProtocol dismissUIAnimated:];
-[SFB332UIProtocol showSubsequentPairSuccess];
-[SFB332UIProtocol showPairingStarted];

@optional

@end

@protocol SFCollectionViewDelegateLayout <UICollectionViewDelegate>

@required

/* required instance methods */
-[SFCollectionViewDelegateLayout collectionView:layout:preferredSizeForItemAtIndexPath:];

@optional

@end

@protocol SFMagicHeadDelegate

@required

/* required instance methods */
-[SFMagicHeadDelegate magicHead:requestingSubtitleTextChangeForState:];
-[SFMagicHeadDelegate magicHeadDidFinishTransferForHead:];
-[SFMagicHeadDelegate magicHeadDidStartTransferForHead:];
-[SFMagicHeadDelegate magicHeadDidTerminateTransferForHead:];

@optional

@end

@protocol SFMagicHeadWheelViewDelegate

@required

/* required instance methods */
-[SFMagicHeadWheelViewDelegate magicHeadChangedFacingDegree:];
-[SFMagicHeadWheelViewDelegate magicHeadChangedSelectionToNode:];
-[SFMagicHeadWheelViewDelegate magicHeadDidFinishTransferForNode:];
-[SFMagicHeadWheelViewDelegate magicHeadDidStartTransferForNode:];
-[SFMagicHeadWheelViewDelegate magicHeadDidTerminateTransferForNode:];
-[SFMagicHeadWheelViewDelegate magicHeadSelectedHeadRequestingDisabledState:];
-[SFMagicHeadWheelViewDelegate magicHeadSelectedHeadRequestingSubtitleTextChangeForState:];
-[SFMagicHeadWheelViewDelegate magicHeadSelectedNodeTapped:];

@optional

@end

@protocol SFPersonCollectionViewCellDelegate <NSObject>

@required

/* required instance methods */
-[SFPersonCollectionViewCellDelegate personCollectionViewCellDidFinishTransfer:];
-[SFPersonCollectionViewCellDelegate personCollectionViewCellDidStartTransfer:];
-[SFPersonCollectionViewCellDelegate personCollectionViewCellDidTerminateTransfer:];

@optional

@end

@protocol SFWirelessSettingsControllerDelegate <NSObject>

@required

/* required instance methods */
-[SFWirelessSettingsControllerDelegate wirelessSettingsDidChange:];

@optional

@end

@protocol UIActionSheetDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIActionSheetDelegate actionSheet:clickedButtonAtIndex:];
-[UIActionSheetDelegate actionSheet:didDismissWithButtonIndex:];
-[UIActionSheetDelegate actionSheet:willDismissWithButtonIndex:];
-[UIActionSheetDelegate didPresentActionSheet:];
-[UIActionSheetDelegate willPresentActionSheet:];
-[UIActionSheetDelegate actionSheetCancel:];

@end

@protocol UICollectionViewDataSource <NSObject>

@required

/* required instance methods */
-[UICollectionViewDataSource collectionView:numberOfItemsInSection:];
-[UICollectionViewDataSource collectionView:cellForItemAtIndexPath:];

@optional

/* optional instance methods */
-[UICollectionViewDataSource numberOfSectionsInCollectionView:];
-[UICollectionViewDataSource indexTitlesForCollectionView:];
-[UICollectionViewDataSource collectionView:moveItemAtIndexPath:toIndexPath:];
-[UICollectionViewDataSource collectionView:indexPathForIndexTitle:atIndex:];
-[UICollectionViewDataSource collectionView:canMoveItemAtIndexPath:];
-[UICollectionViewDataSource collectionView:viewForSupplementaryElementOfKind:atIndexPath:];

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

@protocol UIViewSpringAnimationBehaviorDescribing

@required

/* required instance methods */
-[UIViewSpringAnimationBehaviorDescribing parametersForTransitionFromState:toState:];

@optional

@end

@protocol _UIRemoteViewControllerContaining <NSObject>

@required

@property (T@"_UIRemoteViewController",R,N) _containedRemoteViewController;

/* required instance methods */
-[_UIRemoteViewControllerContaining _containedRemoteViewController];

@optional

@end

@interface SFAdjustedImageView : UIImageView

/* instance methods */
-[SFAdjustedImageView updateViewForAssetType:adjustmentsURL:];

@end

@interface SFAirDropActiveIconView : UIImageView {
    /* instance variables */
    @"UIView" _circleMaskView;
    B _masked;
}

@property (TB,N,GisMasked,V_masked) masked;

/* class methods */
+[SFAirDropActiveIconView baseImage];

/* instance methods */
-[SFAirDropActiveIconView layoutSubviews];
-[SFAirDropActiveIconView initWithFrame:grayscale:];
-[SFAirDropActiveIconView isMasked];
-[SFAirDropActiveIconView setMasked:];

@end

@interface SFAirDropActivityViewController : UIViewController <UICollectionViewDataSource, SFCollectionViewDelegateLayout, SFAirDropBrowserBatchDelegate, SFPersonCollectionViewCellDelegate, SFWirelessSettingsControllerDelegate> {
    /* instance variables */
    @"NSString" _sendingAppBundleID;
    q _attachmentCount;
    @"NSString" _sessionID;
    q _sharedItemsRequestID;
    @"UILabel" _titleLabel;
    @"UIButton" _reportBugButton;
    @"NSLayoutConstraint" _titleLabelTopConstraint;
    d _titleLabelTopConstraintDefaultConstant;
    @"SFAirDropIconView" _airDropIconView;
    @"NSLayoutConstraint" _airDropIconLeftConstraint;
    @"UITextView" _noWifiTextView;
    @"NSLayoutConstraint" _noWifiRightConstraint;
    @"SFAirDropActiveIconView" _airDropActiveIconView;
    @"NSLayoutConstraint" _airDropActiveIconLeftConstraint;
    @"UITextView" _instructionsTextView;
    @"NSLayoutConstraint" _instructionsRightConstraint;
    @"SFAirDropActiveIconView" _airDropInactiveIconView;
    @"NSLayoutConstraint" _airDropInactiveIconLeftConstraint;
    @"UITextView" _noAWDLTextView;
    @"NSLayoutConstraint" _noAWDLRightConstraint;
    @"NSLayoutConstraint" _largeTextAirdropViewYConstraint;
    @"NSArray" _textViewConstraints;
    @"NSArray" _largeTextTextViewConstraints;
    @"NSArray" _airdropViewYConstraints;
    @"NSArray" _largeTextAirdropViewYConstraints;
    @"UICollectionView" _collectionView;
    @"UICollectionView" _detailCollectionView;
    @"UIButton" _showMoreButton;
    B _shouldExpandTextIfNeeded;
    @"SFCollectionViewLayout" _collectionViewLayout;
    @"SFCollectionViewLayout" _detailCollectionViewLayout;
    @"SFAirDropBrowser" _browser;
    @ _progressToken;
    @"NSMutableDictionary" _personToProgress;
    @"NSMutableDictionary" _personToStoredTransferFinalState;
    @"NSMutableDictionary" _personToSharedItemsRequestID;
    @"NSMutableDictionary" _sharedItemsRequestIDToPreviewPhoto;
    @"SFWirelessSettingsController" _wirelessSettings;
    @"NSMutableOrderedSet" _cachedSharedItems;
    B _itemsRequested;
    B _itemsReady;
    @"NSOperationQueue" _operationQueue;
    q _generatedPreviews;
    @"UIVisualEffectView" _titleVibrancyView;
    @"UIVisualEffectView" _instructionsVibrancyView;
    @"UIVisualEffectView" _iconsVibrancyView;
    @"UIButton" _doneButton;
    @"UIFocusContainerGuide" _fcg;
    B _doneFocused;
    ^{__SFOperation=} _logger;
    {CGSize="width"d"height"d} _minimumPreferredContentSize;
    @"NSArray" _people;
    @"NSMapTable" _realNameToFirstSeenTimestamp;
    Q _peopleStartTimestamp;
    B _browserPaused;
    B _didSelectNode;
    i _sharedItemsCount;
    @"NSMutableDictionary" _sharedItemsMap;
    @"NSIndexPath" _focusedIndexPath;
    B _sharedItemsAvailable;
    B _otherActivityViewPresented;
    B _darkStyleOnLegacyApp;
    B _multipleRows;
    B _manuallyManageBrowsing;
    @"NSObject<SFAirDropActivityViewControllerDelegate>" _delegate;
    @"NSArray" _urlsBeingShared;
    @"NSArray" _photosAssetIDs;
    @"NSString" _overriddenTitleText;
    @"NSString" _overriddenNoWiFIBTText;
    @"NSString" _overriddenNoAWDLText;
    @"NSString" _overriddenInstructionsText;
    {?="val"[8I]} _sendingApplicationAuditToken;
}

@property (TB,N,V_manuallyManageBrowsing) manuallyManageBrowsing;
@property (T{?=[8I]},N,V_sendingApplicationAuditToken) sendingApplicationAuditToken;
@property (T@"NSObject<SFAirDropActivityViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T{CGSize=dd},R,N) suggestedThumbnailSize;
@property (TB,N,V_sharedItemsAvailable) sharedItemsAvailable;
@property (TB,N,V_otherActivityViewPresented) otherActivityViewPresented;
@property (TB,N,V_darkStyleOnLegacyApp) darkStyleOnLegacyApp;
@property (TB,N,V_multipleRows) multipleRows;
@property (T@"NSArray",C,N,V_urlsBeingShared) urlsBeingShared;
@property (T@"NSArray",C,N,V_photosAssetIDs) photosAssetIDs;
@property (T@"NSString",C,N,V_overriddenTitleText) overriddenTitleText;
@property (T@"NSString",C,N,V_overriddenNoWiFIBTText) overriddenNoWiFIBTText;
@property (T@"NSString",C,N,V_overriddenNoAWDLText) overriddenNoAWDLText;
@property (T@"NSString",C,N,V_overriddenInstructionsText) overriddenInstructionsText;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFAirDropActivityViewController airDropActivityCanPerformActivityWithItemClasses:];
+[SFAirDropActivityViewController isAirDropAvailable];

/* instance methods */
-[SFAirDropActivityViewController indexPathForPreferredFocusedViewInCollectionView:];
-[SFAirDropActivityViewController preferredFocusEnvironments];
-[SFAirDropActivityViewController collectionView:didUpdateFocusInContext:withAnimationCoordinator:];
-[SFAirDropActivityViewController collectionView:shouldSelectItemAtIndexPath:];
-[SFAirDropActivityViewController collectionView:layout:insetForSectionAtIndex:];
-[SFAirDropActivityViewController titleText];
-[SFAirDropActivityViewController viewDidLoad];
-[SFAirDropActivityViewController collectionView:didSelectItemAtIndexPath:];
-[SFAirDropActivityViewController collectionView:didDeselectItemAtIndexPath:];
-[SFAirDropActivityViewController startBrowsing];
-[SFAirDropActivityViewController willEnterForeground:];
-[SFAirDropActivityViewController touchesEnded:withEvent:];
-[SFAirDropActivityViewController setDelegate:];
-[SFAirDropActivityViewController collectionView:numberOfItemsInSection:];
-[SFAirDropActivityViewController collectionView:cellForItemAtIndexPath:];
-[SFAirDropActivityViewController updatePreferredContentSize];
-[SFAirDropActivityViewController delegate];
-[SFAirDropActivityViewController viewWillAppear:];
-[SFAirDropActivityViewController touchesBegan:withEvent:];
-[SFAirDropActivityViewController initWithNibName:bundle:];
-[SFAirDropActivityViewController viewDidLayoutSubviews];
-[SFAirDropActivityViewController viewDidDisappear:];
-[SFAirDropActivityViewController touchesMoved:withEvent:];
-[SFAirDropActivityViewController invalidate];
-[SFAirDropActivityViewController stopBrowsing];
-[SFAirDropActivityViewController traitCollectionDidChange:];
-[SFAirDropActivityViewController didEnterBackground:];
-[SFAirDropActivityViewController dealloc];
-[SFAirDropActivityViewController isWifiEnabled];
-[SFAirDropActivityViewController showMore:];
-[SFAirDropActivityViewController urlsBeingShared];
-[SFAirDropActivityViewController collectionView:layout:preferredSizeForItemAtIndexPath:];
-[SFAirDropActivityViewController setUrlsBeingShared:];
-[SFAirDropActivityViewController browserDidUpdatePeople:];
-[SFAirDropActivityViewController handleOperationCallback:event:withResults:];
-[SFAirDropActivityViewController isBluetoothEnabled];
-[SFAirDropActivityViewController photosAssetIDs];
-[SFAirDropActivityViewController setPhotosAssetIDs:];
-[SFAirDropActivityViewController wirelessSettingsDidChange:];
-[SFAirDropActivityViewController _updateFontSizes];
-[SFAirDropActivityViewController calculatePreferredContentSize];
-[SFAirDropActivityViewController addImage:withAttachmentName:description:previewImage:itemIndex:];
-[SFAirDropActivityViewController indexSetToIndexPaths:inSection:];
-[SFAirDropActivityViewController _startTelemetry];
-[SFAirDropActivityViewController _cachedPreferredItemSize];
-[SFAirDropActivityViewController _collectTelemetryForPeople:];
-[SFAirDropActivityViewController _createiOSLayoutConstraints];
-[SFAirDropActivityViewController _createtvOSLayoutConstraints];
-[SFAirDropActivityViewController _emitTelemetryForPerson:];
-[SFAirDropActivityViewController _fontWithStyle:maxSizeCategory:traits:];
-[SFAirDropActivityViewController _setIsLoadingActivityItemProviders:];
-[SFAirDropActivityViewController _stopTelemetry];
-[SFAirDropActivityViewController _updateExclusionPathsForTextViews];
-[SFAirDropActivityViewController addAttributedString:withAttachmentName:description:previewImage:itemIndex:];
-[SFAirDropActivityViewController addData:ofType:withAttachmentName:description:previewImage:itemIndex:];
-[SFAirDropActivityViewController addItemProvider:withAttachmentName:description:previewImage:];
-[SFAirDropActivityViewController addItemProvider:withDataType:attachmentName:description:previewImage:];
-[SFAirDropActivityViewController addString:withAttachmentName:description:previewImage:itemIndex:];
-[SFAirDropActivityViewController addURL:withAttachmentName:description:previewImage:itemIndex:];
-[SFAirDropActivityViewController attributedStringWithTitle:content:];
-[SFAirDropActivityViewController cellForPerson:];
-[SFAirDropActivityViewController cleanupWithSelectedActivityType:];
-[SFAirDropActivityViewController createURLPayloadForData:ofType:withAttachmentName:description:previewImage:itemIndex:completion:];
-[SFAirDropActivityViewController darkStyleOnLegacyApp];
-[SFAirDropActivityViewController doneButtonAction:];
-[SFAirDropActivityViewController enableAirDropRequiredFeatures];
-[SFAirDropActivityViewController enableModernShareSheeet];
-[SFAirDropActivityViewController generateSpecialPreviewPhotoForRequestID:];
-[SFAirDropActivityViewController handleImageItemProvider:withAttachmentName:description:previewImage:itemIndex:];
-[SFAirDropActivityViewController handleLivePhotoItemProvider:withAttachmentName:description:previewImage:itemIndex:];
-[SFAirDropActivityViewController handleOtherItemProvider:withDataType:attachmentName:description:previewImage:];
-[SFAirDropActivityViewController instructionsText];
-[SFAirDropActivityViewController isDebugMode];
-[SFAirDropActivityViewController isTetheredModeEnabled];
-[SFAirDropActivityViewController isValidPayload:toPerson:invalidMessage:];
-[SFAirDropActivityViewController manuallyManageBrowsing];
-[SFAirDropActivityViewController multipleRows];
-[SFAirDropActivityViewController noAWDLText];
-[SFAirDropActivityViewController noWiFiBTText];
-[SFAirDropActivityViewController otherActivityViewPresented];
-[SFAirDropActivityViewController overriddenInstructionsText];
-[SFAirDropActivityViewController overriddenNoAWDLText];
-[SFAirDropActivityViewController overriddenNoWiFIBTText];
-[SFAirDropActivityViewController overriddenTitleText];
-[SFAirDropActivityViewController personCollectionViewCellDidFinishTransfer:];
-[SFAirDropActivityViewController personCollectionViewCellDidStartTransfer:];
-[SFAirDropActivityViewController personCollectionViewCellDidTerminateTransfer:];
-[SFAirDropActivityViewController sendingApplicationAuditToken];
-[SFAirDropActivityViewController setDarkStyleOnLegacyApp:];
-[SFAirDropActivityViewController setManuallyManageBrowsing:];
-[SFAirDropActivityViewController setMultipleRows:];
-[SFAirDropActivityViewController setNeedsRequestingSharedItems];
-[SFAirDropActivityViewController setOtherActivityViewPresented:];
-[SFAirDropActivityViewController setOverriddenInstructionsText:];
-[SFAirDropActivityViewController setOverriddenNoAWDLText:];
-[SFAirDropActivityViewController setOverriddenNoWiFIBTText:];
-[SFAirDropActivityViewController setOverriddenTitleText:];
-[SFAirDropActivityViewController setSendingApplicationAuditToken:];
-[SFAirDropActivityViewController setSharedItemsAvailable:];
-[SFAirDropActivityViewController sharedItemsAvailable];
-[SFAirDropActivityViewController startTransferForPeople:];
-[SFAirDropActivityViewController subscribeToProgresses];
-[SFAirDropActivityViewController subscribedProgress:forPersonWithRealName:];
-[SFAirDropActivityViewController suggestedThumbnailSize];
-[SFAirDropActivityViewController unpublishedProgressForPersonWithRealName:];
-[SFAirDropActivityViewController unsubscribeToProgresses];
-[SFAirDropActivityViewController updateContentAreaAnimated:];
-[SFAirDropActivityViewController updateShowMoreButtonForShowPeople:inactive:active:static:];
-[SFAirDropActivityViewController wifiBtHelpTextLocalizedStringKey];

@end

@interface SFAirDropDiscoveryController : NSObject <UIActionSheetDelegate, SFWirelessSettingsControllerDelegate, NFHardwareEventListener> {
    /* instance variables */
    @ _delegate;
    B _isVisible;
    B _isLegacyDevice;
    B _isLegacyModeEnabled;
    B _isLegacyModeSettable;
    ^{__SFOperation=} _controller;
    @ _alertControllerDelegate;
    @"UIAlertController" _alertController;
    @"SFWirelessSettingsController" _settingsController;
    q _discoverableMode;
}

@property (TB,R,GisVisible) visible;
@property (Tq) discoverableMode;
@property (TB,R) isTimeLimitedEveryoneMode;
@property (TB,R,GisLegacyDevice) legacyDevice;
@property (TB,GisLegacyModeEnabled) legacyModeEnabled;
@property (TB,R,GisLegacyModeSettable) legacyModeSettable;
@property (TB,R) isNearbySharingSupported;
@property (TB,GisNearbySharingEnabled) nearbySharingEnabled;
@property (TB,GisCellularUsageEnabled) cellularUsageEnabled;
@property (T@"<SFAirDropDiscoveryControllerDelegate>",W,V_delegate) delegate;
@property (T@"<SFAirDropDiscoveryAlertControllerDelegate>",W,V_alertControllerDelegate) alertControllerDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFAirDropDiscoveryController setDelegate:];
-[SFAirDropDiscoveryController isStoreDemoMode];
-[SFAirDropDiscoveryController delegate];
-[SFAirDropDiscoveryController isVisible];
-[SFAirDropDiscoveryController invalidate];
-[SFAirDropDiscoveryController didChangeRadioState:];
-[SFAirDropDiscoveryController init];
-[SFAirDropDiscoveryController dealloc];
-[SFAirDropDiscoveryController handleOperationCallback:event:withResults:];
-[SFAirDropDiscoveryController setCellularUsageEnabled:];
-[SFAirDropDiscoveryController wirelessSettingsDidChange:];
-[SFAirDropDiscoveryController setAlertControllerDelegate:];
-[SFAirDropDiscoveryController discoverableModeAlertController];
-[SFAirDropDiscoveryController alertControllerDelegate];
-[SFAirDropDiscoveryController discoverableMode];
-[SFAirDropDiscoveryController discoverableModeToString:];
-[SFAirDropDiscoveryController isCellularUsageEnabled];
-[SFAirDropDiscoveryController isLegacyDevice];
-[SFAirDropDiscoveryController isLegacyModeEnabled];
-[SFAirDropDiscoveryController isLegacyModeSettable];
-[SFAirDropDiscoveryController isNearbySharingEnabled];
-[SFAirDropDiscoveryController isNearbySharingSupported];
-[SFAirDropDiscoveryController isTimeLimitedEveryoneMode];
-[SFAirDropDiscoveryController operationDiscoverableModeToInteger:];
-[SFAirDropDiscoveryController setDiscoverableMode:];
-[SFAirDropDiscoveryController setLegacyModeEnabled:];
-[SFAirDropDiscoveryController setNearbySharingEnabled:];
-[SFAirDropDiscoveryController startNFCMonitoring];
-[SFAirDropDiscoveryController updateAlertControllerTitle];

@end

@interface SFAirDropIconView : UIControl {
    /* instance variables */
    @"UIImageView" _imageView;
}

/* instance methods */
-[SFAirDropIconView setHighlighted:];
-[SFAirDropIconView layoutSubviews];
-[SFAirDropIconView initWithFrame:];
-[SFAirDropIconView loadImageIfNeeded];

@end

@interface SFAirDropInstructionsViewController : UIViewController <SFCollectionViewDelegateLayout> {
    /* instance variables */
    @"SFCollectionViewLayout" _collectionViewLayout;
    {CGSize="width"d"height"d} _minimumPreferredContentSize;
    @"UITextView" _instructionsTextView;
    @"SFAirDropActiveIconView" _airDropActiveIconView;
}

@property (T@"UITextView",R,N,V_instructionsTextView) instructionsTextView;
@property (T@"SFAirDropActiveIconView",R,N,V_airDropActiveIconView) airDropActiveIconView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFAirDropInstructionsViewController viewDidLoad];
-[SFAirDropInstructionsViewController updatePreferredContentSize];
-[SFAirDropInstructionsViewController viewDidLayoutSubviews];
-[SFAirDropInstructionsViewController traitCollectionDidChange:];
-[SFAirDropInstructionsViewController collectionView:layout:preferredSizeForItemAtIndexPath:];
-[SFAirDropInstructionsViewController _updateFontSizes];
-[SFAirDropInstructionsViewController _airDropText];
-[SFAirDropInstructionsViewController _cachedPreferredItemSize];
-[SFAirDropInstructionsViewController _fontWithStyle:maxSizeCategory:traits:];
-[SFAirDropInstructionsViewController _instructionsBaseFormatString];
-[SFAirDropInstructionsViewController _instructionsText];
-[SFAirDropInstructionsViewController _layoutiOSSubviews];
-[SFAirDropInstructionsViewController _titleLabelHeight];
-[SFAirDropInstructionsViewController airDropActiveIconView];
-[SFAirDropInstructionsViewController attributedStringWithTitle:content:];
-[SFAirDropInstructionsViewController instructionsTextView];

@end

@interface SFAirDropMagicHeadViewController : UIViewController <SFMagicHeadWheelViewDelegate> {
    /* instance variables */
    B _magicHead;
    B _enabled;
    B _viewVisible;
    B _motionUpdatesStarted;
    @"NSObject<SFAirDropMagicHeadViewControllerDelegate>" _delegate;
    Q _numberOfDots;
    d _dotsRadius;
    @"UILabel" _nameLabel;
    @"UILabel" _nameLabel2;
    @"UILabel" _secondLabel;
    @"CMMotionManager" _motionManager;
    d _initialAngleDegrees;
    q _currentOrientation;
    @"SFMagicHeadWheelView" _wheelView;
}

@property (T@"UILabel",&,N,V_nameLabel) nameLabel;
@property (T@"UILabel",&,N,V_nameLabel2) nameLabel2;
@property (T@"UILabel",&,N,V_secondLabel) secondLabel;
@property (TB,N,V_viewVisible) viewVisible;
@property (TB,N,V_motionUpdatesStarted) motionUpdatesStarted;
@property (T@"CMMotionManager",&,N,V_motionManager) motionManager;
@property (Td,N,V_initialAngleDegrees) initialAngleDegrees;
@property (Tq,N,V_currentOrientation) currentOrientation;
@property (T@"SFMagicHeadWheelView",&,N,V_wheelView) wheelView;
@property (T@"NSObject<SFAirDropMagicHeadViewControllerDelegate>",W,V_delegate) delegate;
@property (TQ,N,V_numberOfDots) numberOfDots;
@property (Td,N,V_dotsRadius) dotsRadius;
@property (TB,N,GisMagicHead,V_magicHead) magicHead;
@property (TB,R,N) shouldBeHidden;
@property (TB,N,V_enabled) enabled;

/* instance methods */
-[SFAirDropMagicHeadViewController stop];
-[SFAirDropMagicHeadViewController viewDidLoad];
-[SFAirDropMagicHeadViewController setDelegate:];
-[SFAirDropMagicHeadViewController update];
-[SFAirDropMagicHeadViewController setViewVisible:];
-[SFAirDropMagicHeadViewController currentOrientation];
-[SFAirDropMagicHeadViewController delegate];
-[SFAirDropMagicHeadViewController viewWillAppear:];
-[SFAirDropMagicHeadViewController nameLabel];
-[SFAirDropMagicHeadViewController initWithNibName:bundle:];
-[SFAirDropMagicHeadViewController setEnabled:];
-[SFAirDropMagicHeadViewController viewDidLayoutSubviews];
-[SFAirDropMagicHeadViewController viewDidDisappear:];
-[SFAirDropMagicHeadViewController start];
-[SFAirDropMagicHeadViewController enabled];
-[SFAirDropMagicHeadViewController dealloc];
-[SFAirDropMagicHeadViewController setNameLabel:];
-[SFAirDropMagicHeadViewController updateLabels];
-[SFAirDropMagicHeadViewController isMagicHead];
-[SFAirDropMagicHeadViewController motionManager];
-[SFAirDropMagicHeadViewController viewVisible];
-[SFAirDropMagicHeadViewController setMotionManager:];
-[SFAirDropMagicHeadViewController setSecondLabel:];
-[SFAirDropMagicHeadViewController secondLabel];
-[SFAirDropMagicHeadViewController setWheelView:];
-[SFAirDropMagicHeadViewController shouldBeHidden];
-[SFAirDropMagicHeadViewController wheelView];
-[SFAirDropMagicHeadViewController setCurrentOrientation:];
-[SFAirDropMagicHeadViewController resetTransferStateWithRealName:];
-[SFAirDropMagicHeadViewController calculatePreferredSize];
-[SFAirDropMagicHeadViewController dotsRadius];
-[SFAirDropMagicHeadViewController handleDeviceMotion:];
-[SFAirDropMagicHeadViewController headForRealName:];
-[SFAirDropMagicHeadViewController initialAngleDegrees];
-[SFAirDropMagicHeadViewController magicHeadChangedFacingDegree:];
-[SFAirDropMagicHeadViewController magicHeadChangedSelectionToNode:];
-[SFAirDropMagicHeadViewController magicHeadDidFinishTransferForNode:];
-[SFAirDropMagicHeadViewController magicHeadDidStartTransferForNode:];
-[SFAirDropMagicHeadViewController magicHeadDidTerminateTransferForNode:];
-[SFAirDropMagicHeadViewController magicHeadSelectedHeadRequestingDisabledState:];
-[SFAirDropMagicHeadViewController magicHeadSelectedHeadRequestingSubtitleTextChangeForState:];
-[SFAirDropMagicHeadViewController magicHeadSelectedNodeTapped:];
-[SFAirDropMagicHeadViewController motionUpdatesStarted];
-[SFAirDropMagicHeadViewController nameLabel2];
-[SFAirDropMagicHeadViewController numberOfDots];
-[SFAirDropMagicHeadViewController resetSecondLabel];
-[SFAirDropMagicHeadViewController setDotsRadius:];
-[SFAirDropMagicHeadViewController setInitialAngleDegrees:];
-[SFAirDropMagicHeadViewController setMagicHead:];
-[SFAirDropMagicHeadViewController setMotionUpdatesStarted:];
-[SFAirDropMagicHeadViewController setNameLabel2:];
-[SFAirDropMagicHeadViewController setNumberOfDots:];
-[SFAirDropMagicHeadViewController setSecondLabelText:withTextColor:animated:completion:];
-[SFAirDropMagicHeadViewController subscribedProgress:forPersonWithRealName:];
-[SFAirDropMagicHeadViewController transferCancelledToPerson:];
-[SFAirDropMagicHeadViewController updateNodes:withPersonToProgress:];
-[SFAirDropMagicHeadViewController userSelectedWithRealName:];

@end

@interface SFAirDropPayload : NSObject {
    /* instance variables */
    B _wasString;
    @"NSURL" _URL;
    @"NSData" _data;
    @"NSString" _type;
    @"UIImage" _previewImage;
    @"NSString" _payloadDescription;
    q _identifer;
}

@property (T@"NSURL",C,N,V_URL) URL;
@property (T@"NSData",&,N,V_data) data;
@property (T@"NSString",C,N,V_type) type;
@property (T@"UIImage",&,N,V_previewImage) previewImage;
@property (T@"NSString",C,N,V_payloadDescription) payloadDescription;
@property (Tq,N,V_identifer) identifer;
@property (TB,N,V_wasString) wasString;

/* class methods */
+[SFAirDropPayload newPayloadWithData:ofType:description:previewImage:identifier:];
+[SFAirDropPayload newPayloadWithURL:description:previewImage:identifier:];

/* instance methods */
-[SFAirDropPayload data];
-[SFAirDropPayload setURL:];
-[SFAirDropPayload description];
-[SFAirDropPayload setData:];
-[SFAirDropPayload setType:];
-[SFAirDropPayload hash];
-[SFAirDropPayload type];
-[SFAirDropPayload isEqual:];
-[SFAirDropPayload URL];
-[SFAirDropPayload previewImage];
-[SFAirDropPayload setPreviewImage:];
-[SFAirDropPayload payloadDescription];
-[SFAirDropPayload setPayloadDescription:];
-[SFAirDropPayload identifer];
-[SFAirDropPayload setIdentifer:];
-[SFAirDropPayload setWasString:];
-[SFAirDropPayload wasString];

@end

@interface SFAirDropViewController : UIViewController <SFAirDropViewServiceHostProtocol, _UIRemoteViewControllerContaining> {
    /* instance variables */
    @"_SFAirDropRemoteViewController" _childViewController;
    @ _extensionRequest;
    @"<SFAirDropViewControllerDelegate>" _delegate;
    @"UIViewController" _retainedActivityViewController;
    @"NSExtension" _extension;
}

@property (T@"NSExtension",&,N,V_extension) extension;
@property (T@"<SFAirDropViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"UIViewController",&,N,V_retainedActivityViewController) retainedActivityViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"_UIRemoteViewController",R,N) _containedRemoteViewController;

/* instance methods */
-[SFAirDropViewController viewDidLoad];
-[SFAirDropViewController setDelegate:];
-[SFAirDropViewController extension];
-[SFAirDropViewController delegate];
-[SFAirDropViewController setExtension:];
-[SFAirDropViewController dealloc];
-[SFAirDropViewController _containedRemoteViewController];
-[SFAirDropViewController _presentationControllerDidDismiss:];
-[SFAirDropViewController _setChildViewController:];
-[SFAirDropViewController initWithNoContentView:];
-[SFAirDropViewController retainedActivityViewController];
-[SFAirDropViewController setRetainedActivityViewController:];
-[SFAirDropViewController _setExtensionRequest:];
-[SFAirDropViewController airDropViewServiceDidFinishTransferWithSuccess:];
-[SFAirDropViewController airDropViewServiceDidRequestDismissal];
-[SFAirDropViewController airDropViewServiceDidStartTransfer];
-[SFAirDropViewController airDropViewServiceRequestingSendingAppBundleIdentifierWithCompletionHandler:];
-[SFAirDropViewController airDropViewServiceRequestingSharedItemsWithDataRequest:completionHandler:];
-[SFAirDropViewController airDropViewServiceWillStartTransferToRecipient:];

@end

@interface SFAppContent : NSObject {
    /* instance variables */
    @"AMSBag" _amsBag;
    ^^{CGImage} _appIcon;
    @"LSApplicationProxy" _appProxy;
    @"NSString" _appName;
    @"NSDictionary" _amsArtworkDict;
    @"NSString" _amsLaunchURL;
    @"NSError" _amsResultsError;
    i _amsResultsState;
    @"NSMutableArray" _infoFetchRequests;
    @"SFLaunchRequest" _launchRequest;
    @"NSArray" _adamIDs;
    @"NSURL" _amsURLOverride;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
}

@property (T@"NSArray",&,N,V_adamIDs) adamIDs;
@property (T@"NSURL",&,N,V_amsURLOverride) amsURLOverride;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TB,R,N) installed;

/* instance methods */
-[SFAppContent setDispatchQueue:];
-[SFAppContent dispatchQueue];
-[SFAppContent _launchOptions];
-[SFAppContent installed];
-[SFAppContent adamIDs];
-[SFAppContent setAdamIDs:];
-[SFAppContent _amsRun];
-[SFAppContent _amsAppNameFromResult:];
-[SFAppContent _amsArtworkDictionaryFromResult:];
-[SFAppContent _amsFetchAppResultsWithCompletion:];
-[SFAppContent _amsFetchArtworkIfNeeded];
-[SFAppContent _amsFetchArtworkWithRequest:];
-[SFAppContent _amsFetchResults];
-[SFAppContent _amsFirstResponseDataItemFromResult:];
-[SFAppContent _amsLaunchIfNeeded];
-[SFAppContent _amsLaunchURLFromResult:];
-[SFAppContent _fetchNameAndIconWithSize:completion:];
-[SFAppContent _launchWithCompletion:];
-[SFAppContent amsURLOverride];
-[SFAppContent fetchNameAndIconWithSize:completion:];
-[SFAppContent initWithAdamIDs:];
-[SFAppContent launchWithCompletion:];
-[SFAppContent setAmsURLOverride:];

@end

@interface SFB332SetupObserver : SFXPCClient {
    /* instance variables */
    @"<SFB332UIProtocol>" _delegate;
}

@property (T@"<SFB332UIProtocol>",W,N,V_delegate) delegate;

/* instance methods */
-[SFB332SetupObserver setDeviceType:];
-[SFB332SetupObserver acquireHUDTransaction];
-[SFB332SetupObserver dismissChargingStatus];
-[SFB332SetupObserver activate];
-[SFB332SetupObserver machServiceName];
-[SFB332SetupObserver releaseHUDTransaction];
-[SFB332SetupObserver exportedInterface];
-[SFB332SetupObserver showChargingStatus];
-[SFB332SetupObserver showPairingSuccess];
-[SFB332SetupObserver setDelegate:];
-[SFB332SetupObserver showPairConsentPrompt];
-[SFB332SetupObserver showUnlockPrompt];
-[SFB332SetupObserver dismissUnlockPrompt];
-[SFB332SetupObserver delegate];
-[SFB332SetupObserver updateDeviceInfoWithName:batteryLevel:batteryLevelKnown:edge:orientation:isCharging:identifier:];
-[SFB332SetupObserver shouldEscapeXpcTryCatch];
-[SFB332SetupObserver remoteObjectInterface];
-[SFB332SetupObserver showPairingFailure];
-[SFB332SetupObserver showEnableBluetoothPill];
-[SFB332SetupObserver dismissBTPrompt];
-[SFB332SetupObserver setShouldShowWhatsNew:];
-[SFB332SetupObserver dismissUIAnimated:];
-[SFB332SetupObserver invalidate];
-[SFB332SetupObserver enableBluetoothTapped];
-[SFB332SetupObserver pairTapped];
-[SFB332SetupObserver showSubsequentPairSuccess];
-[SFB332SetupObserver showPairingStarted];

@end

@interface SFCAPackageView : UIView <CAStateControllerDelegate> {
    /* instance variables */
    f _duration;
    @"CAStateController" _stateController;
    @"NSMutableArray" _completionHandlers;
}

@property (T@"CAStateController",&,V_stateController) stateController;
@property (T@"NSMutableArray",R,V_completionHandlers) completionHandlers;
@property (TB,R,GisInitialState) initialState;
@property (T@"NSString",R,C) stateName;
@property (T@"CALayer",R) packageRootLayer;
@property (Tf,R,V_duration) duration;

/* class methods */
+[SFCAPackageView keyPathsForValuesAffectingPackageRootLayer];

/* instance methods */
-[SFCAPackageView stateName];
-[SFCAPackageView stateController];
-[SFCAPackageView stateController:transitionDidStop:completed:];
-[SFCAPackageView setStateName:];
-[SFCAPackageView initWithCoder:];
-[SFCAPackageView duration];
-[SFCAPackageView traitCollectionDidChange:];
-[SFCAPackageView completionHandlers];
-[SFCAPackageView initWithFrame:];
-[SFCAPackageView setStateController:];
-[SFCAPackageView statesCount];
-[SFCAPackageView setInitialState];
-[SFCAPackageView _changeAppearance];
-[SFCAPackageView _getStateWithName:];
-[SFCAPackageView _newStateControllerWithSuperlayer:];
-[SFCAPackageView _stcaPackageViewCommonInit];
-[SFCAPackageView animateToInitialStateWithCompletionHandler:];
-[SFCAPackageView animateToStateName:completionHandler:];
-[SFCAPackageView isInitialState];
-[SFCAPackageView packageRootLayer];

@end

@interface SFCircleProgressLayer : CALayer {
    /* instance variables */
    d _progressLineWidth;
    d _oneFullRotation;
    B _usesRoundedLineCap;
    B _showProgressTray;
    q _progressStartPoint;
    @"UIColor" _progressColor;
    @"UIColor" _progressBackgroundColor;
}

@property (Tq,N,V_progressStartPoint) progressStartPoint;
@property (T@"UIColor",&,N,V_progressColor) progressColor;
@property (T@"UIColor",&,N,V_progressBackgroundColor) progressBackgroundColor;
@property (Td,N,V_progressLineWidth) progressLineWidth;
@property (TB,N,V_usesRoundedLineCap) usesRoundedLineCap;
@property (TB,N,V_showProgressTray) showProgressTray;
@property (Td,D,N) progress;

/* class methods */
+[SFCircleProgressLayer needsDisplayForKey:];

/* instance methods */
-[SFCircleProgressLayer initWithLayer:];
-[SFCircleProgressLayer drawInContext:];
-[SFCircleProgressLayer init];
-[SFCircleProgressLayer progressBackgroundColor];
-[SFCircleProgressLayer progressColor];
-[SFCircleProgressLayer progressLineWidth];
-[SFCircleProgressLayer progressStartPoint];
-[SFCircleProgressLayer setProgressBackgroundColor:];
-[SFCircleProgressLayer setProgressColor:];
-[SFCircleProgressLayer setProgressLineWidth:];
-[SFCircleProgressLayer setProgressStartPoint:];
-[SFCircleProgressLayer setShowProgressTray:];
-[SFCircleProgressLayer showProgressTray];
-[SFCircleProgressLayer setUsesRoundedLineCap:];
-[SFCircleProgressLayer usesRoundedLineCap];

@end

@interface SFCircleProgressView : UIView

@property (Tq,N) progressStartPoint;
@property (T@"UIColor",&,N) progressColor;
@property (T@"UIColor",&,N) progressBackgroundColor;
@property (Td,N) progressLineWidth;
@property (TB,N) usesRoundedLineCap;
@property (TB,N) showProgressTray;
@property (Td,N) progress;

/* class methods */
+[SFCircleProgressView layerClass];

/* instance methods */
-[SFCircleProgressView progress];
-[SFCircleProgressView layoutSubviews];
-[SFCircleProgressView initWithFrame:];
-[SFCircleProgressView setProgress:];
-[SFCircleProgressView animateProgressCompletedWithCompletion:];
-[SFCircleProgressView progressBackgroundColor];
-[SFCircleProgressView progressColor];
-[SFCircleProgressView progressLineWidth];
-[SFCircleProgressView progressPresentationValue];
-[SFCircleProgressView progressStartPoint];
-[SFCircleProgressView setProgress:animated:completion:];
-[SFCircleProgressView setProgress:animated:forced:completion:];
-[SFCircleProgressView setProgressBackgroundColor:];
-[SFCircleProgressView setProgressColor:];
-[SFCircleProgressView setProgressLineWidth:];
-[SFCircleProgressView setProgressStartPoint:];
-[SFCircleProgressView setShowProgressTray:];
-[SFCircleProgressView showProgressTray];
-[SFCircleProgressView setUsesRoundedLineCap:];
-[SFCircleProgressView usesRoundedLineCap];

@end

@interface SFCollectionViewLayout : UICollectionViewLayout {
    /* instance variables */
    @"<SFCollectionViewDelegateLayout>" _fallbackDelegate;
    d _evaluatedHorizontalItemOffset;
    @"NSArray" _preparedLayoutAttributes;
    @"NSArray" _preparedUpdateItems;
    {CGSize="width"d"height"d} _evaluatedItemSize;
    {CGSize="width"d"height"d} _evaluatedContentSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _evaluatedInset;
}

@property (T{UIEdgeInsets=dddd},N,V_evaluatedInset) evaluatedInset;
@property (T{CGSize=dd},N,V_evaluatedItemSize) evaluatedItemSize;
@property (T{CGSize=dd},N,V_evaluatedContentSize) evaluatedContentSize;
@property (Td,N,V_evaluatedHorizontalItemOffset) evaluatedHorizontalItemOffset;
@property (T@"NSArray",C,N,V_preparedLayoutAttributes) preparedLayoutAttributes;
@property (T@"NSArray",C,N,V_preparedUpdateItems) preparedUpdateItems;
@property (T@"<SFCollectionViewDelegateLayout>",W,N,V_fallbackDelegate) fallbackDelegate;

/* instance methods */
-[SFCollectionViewLayout layoutAttributesForItemAtIndexPath:];
-[SFCollectionViewLayout layoutAttributesForElementsInRect:];
-[SFCollectionViewLayout _shouldScrollToContentBeginningInRightToLeft];
-[SFCollectionViewLayout collectionViewContentSize];
-[SFCollectionViewLayout shouldInvalidateLayoutForBoundsChange:];
-[SFCollectionViewLayout finalLayoutAttributesForDisappearingItemAtIndexPath:];
-[SFCollectionViewLayout initialLayoutAttributesForAppearingItemAtIndexPath:];
-[SFCollectionViewLayout prepareLayout];
-[SFCollectionViewLayout shouldReverseLayoutDirection];
-[SFCollectionViewLayout init];
-[SFCollectionViewLayout finalizeCollectionViewUpdates];
-[SFCollectionViewLayout prepareForCollectionViewUpdates:];
-[SFCollectionViewLayout _evaluateInsetForSectionAtIndex:];
-[SFCollectionViewLayout _evaluatePreferredItemSizeForItemsAtIndexPaths:];
-[SFCollectionViewLayout _indexPathsForItemsInSection:];
-[SFCollectionViewLayout _layoutAttributesForItemAtIndexPath:numberOfItemsInSection:];
-[SFCollectionViewLayout evaluatedContentSize];
-[SFCollectionViewLayout evaluatedHorizontalItemOffset];
-[SFCollectionViewLayout evaluatedInset];
-[SFCollectionViewLayout evaluatedItemSize];
-[SFCollectionViewLayout invalidateGroupViewLayoutAnimated:];
-[SFCollectionViewLayout preparedLayoutAttributes];
-[SFCollectionViewLayout preparedUpdateItems];
-[SFCollectionViewLayout setEvaluatedContentSize:];
-[SFCollectionViewLayout setEvaluatedHorizontalItemOffset:];
-[SFCollectionViewLayout setEvaluatedInset:];
-[SFCollectionViewLayout setEvaluatedItemSize:];
-[SFCollectionViewLayout setPreparedLayoutAttributes:];
-[SFCollectionViewLayout setPreparedUpdateItems:];
-[SFCollectionViewLayout _evaluateHorizontalItemOffsetForItemSize:inset:containerWidth:offscreenPeekInFactor:];
-[SFCollectionViewLayout calculateLayoutValuesForIndexPaths:containerWidth:];
-[SFCollectionViewLayout fallbackDelegate];
-[SFCollectionViewLayout firstItemCenterForContainerWidth:];
-[SFCollectionViewLayout setFallbackDelegate:];

@end

@interface SFFloatSpringProperty : UIViewFloatAnimatableProperty <UIViewSpringAnimationBehaviorDescribing> {
    /* instance variables */
    d _dampingRatio;
    d _response;
    d _trackingDampingRatio;
    d _trackingResponse;
    B _primed;
    B _tracking;
}

@property (TB,N,V_primed) primed;
@property (Td,N) input;
@property (Td,N) output;
@property (TB,N,V_tracking) tracking;

/* class methods */
+[SFFloatSpringProperty _withoutAnimation:];

/* instance methods */
-[SFFloatSpringProperty output];
-[SFFloatSpringProperty setTracking:];
-[SFFloatSpringProperty projectForTime:];
-[SFFloatSpringProperty setPrimed:];
-[SFFloatSpringProperty input];
-[SFFloatSpringProperty projectForDeceleration:];
-[SFFloatSpringProperty tracking];
-[SFFloatSpringProperty setOutput:];
-[SFFloatSpringProperty setDampingRatio:response:];
-[SFFloatSpringProperty setTrackingDampingRatio:response:];
-[SFFloatSpringProperty setInput:];
-[SFFloatSpringProperty parametersForTransitionFromState:toState:];
-[SFFloatSpringProperty primed];
-[SFFloatSpringProperty init];

@end

@interface SFHighlightButton : UIButton

/* instance methods */
-[SFHighlightButton setHighlighted:];

@end

@interface SFInfoFetchRequest : NSObject {
    /* instance variables */
    @? _infoResponseHandler;
    {CGSize="width"d"height"d} _iconSize;
}

@property (T{CGSize=dd},N,V_iconSize) iconSize;
@property (T@?,C,N,V_infoResponseHandler) infoResponseHandler;

/* instance methods */
-[SFInfoFetchRequest setIconSize:];
-[SFInfoFetchRequest iconSize];
-[SFInfoFetchRequest infoResponseHandler];
-[SFInfoFetchRequest setInfoResponseHandler:];

@end

@interface SFLaunchRequest : NSObject {
    /* instance variables */
    @? _completionHandler;
}

@property (T@?,C,N,V_completionHandler) completionHandler;

/* instance methods */
-[SFLaunchRequest completionHandler];
-[SFLaunchRequest setCompletionHandler:];

@end

@interface SFMagicHead : UIView {
    /* instance variables */
    d _containerRadius;
    @"UIView" _contentView;
    @"SFMagicHeadShadowView" _shadowView;
    @"SFPersonImageView" _imageView;
    @"SFCircleProgressView" _circleProgressView;
    @"NSArray" _progressKeyPaths;
    q _cellState;
    B _isMagicHead;
    B _pointedAt;
    B _stateBeingRestored;
    @"NSObject<SFMagicHeadDelegate>" _delegate;
    @"SFMagicHeadSettings" _settings;
    @"SFAirDropNode" _node;
    @"UIAirDropNode" _slotNode;
    @"NSUUID" _nodeIdentifier;
    d _degreeOffset;
    q _size;
    q _position;
    @"NSProgress" _progress;
    @"UIView" _imageSlotView;
}

@property (T@"UIView",R,N,V_imageSlotView) imageSlotView;
@property (T@"NSObject<SFMagicHeadDelegate>",W,V_delegate) delegate;
@property (T@"SFMagicHeadSettings",&,N,V_settings) settings;
@property (T@"SFAirDropNode",R,V_node) node;
@property (T@"UIAirDropNode",R,V_slotNode) slotNode;
@property (T@"NSUUID",R,N,V_nodeIdentifier) nodeIdentifier;
@property (TB,N) highlighted;
@property (Td,R,V_degreeOffset) degreeOffset;
@property (TB,V_pointedAt) pointedAt;
@property (Tq,N,V_size) size;
@property (Tq,N,V_position) position;
@property (TB,V_stateBeingRestored) stateBeingRestored;
@property (T@"NSProgress",&,N,V_progress) progress;

/* instance methods */
-[SFMagicHead setPosition:];
-[SFMagicHead highlighted];
-[SFMagicHead node];
-[SFMagicHead position];
-[SFMagicHead settings];
-[SFMagicHead setDelegate:];
-[SFMagicHead size];
-[SFMagicHead setHighlighted:];
-[SFMagicHead delegate];
-[SFMagicHead observeValueForKeyPath:ofObject:change:context:];
-[SFMagicHead setSettings:];
-[SFMagicHead setSize:];
-[SFMagicHead progress];
-[SFMagicHead nodeIdentifier];
-[SFMagicHead dealloc];
-[SFMagicHead setProgress:];
-[SFMagicHead imageSlotView];
-[SFMagicHead setStateBeingRestored:];
-[SFMagicHead stateBeingRestored];
-[SFMagicHead userDidCancel];
-[SFMagicHead triggerKVOForKeyPaths:ofObject:];
-[SFMagicHead addObserverOfValuesForKeyPaths:ofObject:];
-[SFMagicHead degreeOffset];
-[SFMagicHead handleKVOUpdateForProgress:keyPath:];
-[SFMagicHead initWithNode:slotNode:containerRadius:delegate:settings:];
-[SFMagicHead pointedAt];
-[SFMagicHead removeObserverOfValuesForKeyPaths:ofObject:];
-[SFMagicHead resetTransferState];
-[SFMagicHead setCellState:animated:silent:];
-[SFMagicHead setPointedAt:];
-[SFMagicHead setPosition:withOffset:];
-[SFMagicHead setPositionDegreeOffsetWithOffset:];
-[SFMagicHead slotNode];
-[SFMagicHead userDidSelect];

@end

@interface SFMagicHeadCircleView : UIView

/* class methods */
+[SFMagicHeadCircleView layerClass];

/* instance methods */
-[SFMagicHeadCircleView update];
-[SFMagicHeadCircleView layoutSubviews];
-[SFMagicHeadCircleView initWithFrame:];

@end

@interface SFMagicHeadMarkerView : UIView {
    /* instance variables */
    d _positionDegree;
    d _containerRadius;
    d _currentOffset;
}

@property (Td,R,V_currentOffset) currentOffset;

/* instance methods */
-[SFMagicHeadMarkerView currentOffset];
-[SFMagicHeadMarkerView initWithPositionDegree:containerRadius:];
-[SFMagicHeadMarkerView updateMarkerWithDegreeOffset:];

@end

@interface SFMagicHeadPlaceholderView : UIView {
    /* instance variables */
    @"UIVisualEffectView" _backgroundVisualEffectView;
    @"SFMagicHeadCircleView" _backgroundView;
    @"UIVisualEffectView" _contentVisualEffectView;
    @"UILabel" _label;
    @"UIImageView" _imageView;
    B _useNoUWBCapableLabel;
    B _useRaiseLabel;
    B _titledTooFarColor;
    B _canShowArrow;
}

/* instance methods */
-[SFMagicHeadPlaceholderView alpha];
-[SFMagicHeadPlaceholderView setAlpha:];
-[SFMagicHeadPlaceholderView layoutSubviews];
-[SFMagicHeadPlaceholderView initWithFrame:];
-[SFMagicHeadPlaceholderView setTiltedTooFarColor:useRaiseLabel:useNoUWBCapableLabel:];
-[SFMagicHeadPlaceholderView updateForCurrentState];

@end

@interface SFMagicHeadShadowView : UIView {
    /* instance variables */
    B _visible;
}

@property (TB,N,V_visible) visible;

/* instance methods */
-[SFMagicHeadShadowView visible];
-[SFMagicHeadShadowView setVisible:];
-[SFMagicHeadShadowView initWithFrame:];

@end

@interface SFMagicHeadWheelView : UIView <SFMagicHeadDelegate> {
    /* instance variables */
    B _enabled;
    B _noUWBCapableDevices;
    B _magicHead;
    B _invalidated;
    B _rotatedAfterSelectionWasMade;
    @"SFMagicHeadSettings" _settings;
    @"NSObject<SFMagicHeadWheelViewDelegate>" _delegate;
    @"NSUUID" _nodeIdentifier;
    @"SFMagicHead" _selectedHead;
    q _guidanceState;
    q _rotationState;
    d _radius;
    @"UIView" _contentView;
    @"UIImageView" _canChangeSelectionView;
    @"UIVisualEffectView" _dotsContainer;
    Q _numberOfDots;
    d _dotsRadius;
    @"UIColor" _dotsColor;
    @"UIControl" _selectedHeadControl;
    @"NSMutableDictionary" _identifierToSelectionMarkerView;
    @"SFMagicHeadPlaceholderView" _placeHolderView;
    @"NSObject<OS_dispatch_source>" _suppressGuidanceHapticsTimer;
    q _proposedRotationState;
    q _consecutiveRotationChangeRequests;
    @"SFFloatSpringProperty" _rotationSpringProperty;
    @"SFFloatSpringProperty" _pitchSpringProperty;
    @"SFFloatSpringProperty" _rollSpringProperty;
    d _previousAngle;
    @"NSMutableArray" _dots;
    @"UIViewPropertyAnimator" _selectionAnimator;
}

@property (TB,V_invalidated) invalidated;
@property (Tq,V_guidanceState) guidanceState;
@property (Tq,V_rotationState) rotationState;
@property (TB,V_rotatedAfterSelectionWasMade) rotatedAfterSelectionWasMade;
@property (Td,V_radius) radius;
@property (T@"UIView",&,V_contentView) contentView;
@property (T@"UIImageView",&,V_canChangeSelectionView) canChangeSelectionView;
@property (T@"UIVisualEffectView",&,V_dotsContainer) dotsContainer;
@property (TQ,V_numberOfDots) numberOfDots;
@property (Td,V_dotsRadius) dotsRadius;
@property (T@"UIColor",&,V_dotsColor) dotsColor;
@property (T@"UIControl",&,V_selectedHeadControl) selectedHeadControl;
@property (T@"NSMutableDictionary",&,V_identifierToSelectionMarkerView) identifierToSelectionMarkerView;
@property (T@"SFMagicHeadPlaceholderView",&,V_placeHolderView) placeHolderView;
@property (T@"NSObject<OS_dispatch_source>",&,V_suppressGuidanceHapticsTimer) suppressGuidanceHapticsTimer;
@property (Tq,V_proposedRotationState) proposedRotationState;
@property (Tq,V_consecutiveRotationChangeRequests) consecutiveRotationChangeRequests;
@property (T@"SFFloatSpringProperty",&,V_rotationSpringProperty) rotationSpringProperty;
@property (T@"SFFloatSpringProperty",&,V_pitchSpringProperty) pitchSpringProperty;
@property (T@"SFFloatSpringProperty",&,V_rollSpringProperty) rollSpringProperty;
@property (Td,V_previousAngle) previousAngle;
@property (T@"NSMutableArray",&,V_dots) dots;
@property (T@"UIViewPropertyAnimator",&,V_selectionAnimator) selectionAnimator;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (TB,N,V_noUWBCapableDevices) noUWBCapableDevices;
@property (T@"SFMagicHeadSettings",&,N,V_settings) settings;
@property (T@"NSObject<SFMagicHeadWheelViewDelegate>",W,V_delegate) delegate;
@property (T@"NSUUID",R,N,V_nodeIdentifier) nodeIdentifier;
@property (T@"SFMagicHead",&,N,V_selectedHead) selectedHead;
@property (TB,R,N,GisMagicHead,V_magicHead) magicHead;

/* class methods */
+[SFMagicHeadWheelView layerClass];
+[SFMagicHeadWheelView clampedRotationDegrees:];
+[SFMagicHeadWheelView rotationWithShortestDistanceFromDegrees:toDegrees:];

/* instance methods */
-[SFMagicHeadWheelView radius];
-[SFMagicHeadWheelView rotationState];
-[SFMagicHeadWheelView setRotationState:];
-[SFMagicHeadWheelView settings];
-[SFMagicHeadWheelView setDelegate:];
-[SFMagicHeadWheelView setRadius:];
-[SFMagicHeadWheelView invalidated];
-[SFMagicHeadWheelView delegate];
-[SFMagicHeadWheelView isEnabled];
-[SFMagicHeadWheelView setInvalidated:];
-[SFMagicHeadWheelView setSettings:];
-[SFMagicHeadWheelView setEnabled:];
-[SFMagicHeadWheelView setGuidanceState:];
-[SFMagicHeadWheelView contentView];
-[SFMagicHeadWheelView setContentView:];
-[SFMagicHeadWheelView setFrame:];
-[SFMagicHeadWheelView invalidate];
-[SFMagicHeadWheelView guidanceState];
-[SFMagicHeadWheelView nodeIdentifier];
-[SFMagicHeadWheelView layoutSubviews];
-[SFMagicHeadWheelView dealloc];
-[SFMagicHeadWheelView loadSettings];
-[SFMagicHeadWheelView isMagicHead];
-[SFMagicHeadWheelView selectedHead];
-[SFMagicHeadWheelView selectionAnimator];
-[SFMagicHeadWheelView setSelectionAnimator:];
-[SFMagicHeadWheelView hideDots:withAnimationDuration:];
-[SFMagicHeadWheelView placeHolderView];
-[SFMagicHeadWheelView updateVelocityWithCurrentAngle:];
-[SFMagicHeadWheelView identifierToSelectionMarkerView];
-[SFMagicHeadWheelView canChangeSelectionView];
-[SFMagicHeadWheelView canChangeSelectionWhenInRotationState:guidanceState:description:ignoreDisabling:];
-[SFMagicHeadWheelView canChangeSelectionWithDescription:];
-[SFMagicHeadWheelView canChangeSelectionWithDescription:ignoreDisabling:];
-[SFMagicHeadWheelView centerOfContentBounds];
-[SFMagicHeadWheelView configureSelectedHeadWithNode:slotNode:isSameAsSelected:];
-[SFMagicHeadWheelView consecutiveRotationChangeRequests];
-[SFMagicHeadWheelView cozyUpAnimationForHead:];
-[SFMagicHeadWheelView createSprings];
-[SFMagicHeadWheelView deviceRotatedToDegrees:withPitch:andRoll:];
-[SFMagicHeadWheelView dots];
-[SFMagicHeadWheelView dotsColor];
-[SFMagicHeadWheelView dotsContainer];
-[SFMagicHeadWheelView dotsRadius];
-[SFMagicHeadWheelView guidanceStatesEnabled];
-[SFMagicHeadWheelView hapticsForHideDots:];
-[SFMagicHeadWheelView hideSelection:];
-[SFMagicHeadWheelView inGuidanceStates];
-[SFMagicHeadWheelView inGuidanceStatesWhenInState:];
-[SFMagicHeadWheelView initWithNumberOfDots:dotsRadius:isMagicHead:];
-[SFMagicHeadWheelView lostSelectedNode];
-[SFMagicHeadWheelView magicHead:requestingSubtitleTextChangeForState:];
-[SFMagicHeadWheelView magicHeadDidFinishTransferForHead:];
-[SFMagicHeadWheelView magicHeadDidStartTransferForHead:];
-[SFMagicHeadWheelView magicHeadDidTerminateTransferForHead:];
-[SFMagicHeadWheelView noUWBCapableDevices];
-[SFMagicHeadWheelView numberOfDots];
-[SFMagicHeadWheelView pitchSpringProperty];
-[SFMagicHeadWheelView previousAngle];
-[SFMagicHeadWheelView proposedRotationState];
-[SFMagicHeadWheelView pulseSelectedHead];
-[SFMagicHeadWheelView rollSpringProperty];
-[SFMagicHeadWheelView rotatedAfterSelectionWasMade];
-[SFMagicHeadWheelView rotationSpringProperty];
-[SFMagicHeadWheelView scaleDots:];
-[SFMagicHeadWheelView selectAnimationForHead:withDismissHead:];
-[SFMagicHeadWheelView selectedHeadControl];
-[SFMagicHeadWheelView selectedHeadHighlighted];
-[SFMagicHeadWheelView selectedHeadHightlightCancel];
-[SFMagicHeadWheelView selectedHeadTapped];
-[SFMagicHeadWheelView setCanChangeSelectionView:];
-[SFMagicHeadWheelView setConsecutiveRotationChangeRequests:];
-[SFMagicHeadWheelView setDots:];
-[SFMagicHeadWheelView setDotsColor:];
-[SFMagicHeadWheelView setDotsContainer:];
-[SFMagicHeadWheelView setDotsRadius:];
-[SFMagicHeadWheelView setIdentifierToSelectionMarkerView:];
-[SFMagicHeadWheelView setMarkerViewForIdentifier:atPositionDegree:];
-[SFMagicHeadWheelView setNoUWBCapableDevices:];
-[SFMagicHeadWheelView setNumberOfDots:];
-[SFMagicHeadWheelView setPitchSpringProperty:];
-[SFMagicHeadWheelView setPlaceHolderView:];
-[SFMagicHeadWheelView setPreviousAngle:];
-[SFMagicHeadWheelView setProposedRotationState:];
-[SFMagicHeadWheelView setRollSpringProperty:];
-[SFMagicHeadWheelView setRotatedAfterSelectionWasMade:];
-[SFMagicHeadWheelView setRotationSpringProperty:];
-[SFMagicHeadWheelView setSelectedHead:];
-[SFMagicHeadWheelView setSelectedHeadControl:];
-[SFMagicHeadWheelView setSuppressGuidanceHapticsTimer:];
-[SFMagicHeadWheelView squareBounds];
-[SFMagicHeadWheelView startSuppressGuidanceHapticsTimer];
-[SFMagicHeadWheelView stopSuppressGuidanceHapticsTimer];
-[SFMagicHeadWheelView suppressGuidanceHapticsTimer];
-[SFMagicHeadWheelView transitionToGuidanceState:];
-[SFMagicHeadWheelView transitionToRotationState:bypassSampling:];
-[SFMagicHeadWheelView triggerContractDotsHaptic];
-[SFMagicHeadWheelView triggerCountForCandidateRotationState:];
-[SFMagicHeadWheelView triggerExpandDotsHaptic];
-[SFMagicHeadWheelView triggerReSelectedHaptic];
-[SFMagicHeadWheelView triggerSelectedHaptic];
-[SFMagicHeadWheelView updateCanChangeSelectionUI];
-[SFMagicHeadWheelView updatePlaceHolderView];
-[SFMagicHeadWheelView updateSelectedHead:];
-[SFMagicHeadWheelView updateSelectedNode:];
-[SFMagicHeadWheelView updateSelectedSlotNode:];
-[SFMagicHeadWheelView updateSelectionControlState];
-[SFMagicHeadWheelView updateVisibilityOfComponents];

@end

@interface SFMediaPlayerItem : NSObject {
    /* instance variables */
    B _shouldLoop;
    @"NSURL" _url;
    @"NSArray" _playbackNotificationTimeRanges;
    @? _timeRangeHandler;
    @? _startedHandler;
    @? _completedHandler;
    @"NSMutableArray" _playerItems;
    @ _observerToken;
}

@property (T@"NSMutableArray",&,N,V_playerItems) playerItems;
@property (T@,&,N,V_observerToken) observerToken;
@property (T@"NSURL",R,N,V_url) url;
@property (TB,N,V_shouldLoop) shouldLoop;
@property (T@"NSArray",R,C,N,V_playbackNotificationTimeRanges) playbackNotificationTimeRanges;
@property (T@?,R,C,N,V_timeRangeHandler) timeRangeHandler;
@property (T@?,C,N,V_startedHandler) startedHandler;
@property (T@?,C,N,V_completedHandler) completedHandler;

/* instance methods */
-[SFMediaPlayerItem description];
-[SFMediaPlayerItem url];
-[SFMediaPlayerItem observerToken];
-[SFMediaPlayerItem hash];
-[SFMediaPlayerItem setObserverToken:];
-[SFMediaPlayerItem invalidate];
-[SFMediaPlayerItem isEqual:];
-[SFMediaPlayerItem initWithURL:];
-[SFMediaPlayerItem setPlayerItem:];
-[SFMediaPlayerItem completedHandler];
-[SFMediaPlayerItem setCompletedHandler:];
-[SFMediaPlayerItem setStartedHandler:];
-[SFMediaPlayerItem startedHandler];
-[SFMediaPlayerItem playerItems];
-[SFMediaPlayerItem setShouldLoop:];
-[SFMediaPlayerItem shouldLoop];
-[SFMediaPlayerItem setPlayerItems:];
-[SFMediaPlayerItem playbackNotificationTimeRanges];
-[SFMediaPlayerItem setPlaybackNotificationTimeRanges:withTimeRangeHandler:];
-[SFMediaPlayerItem timeRangeHandler];

@end

@interface SFMediaPlayerView : UIView {
    /* instance variables */
    @"AVPlayerLooper" _avLooper;
    @"AVQueuePlayer" _avQueuePlayer;
    @"NSMutableArray" _mediaItems;
    @"NSObject<OS_dispatch_source>" _speedUpTimer;
    B _isKVOObserver;
    B _pausesAfterEachItem;
}

@property (TB,N,V_pausesAfterEachItem) pausesAfterEachItem;

/* class methods */
+[SFMediaPlayerView layerClass];

/* instance methods */
-[SFMediaPlayerView pause];
-[SFMediaPlayerView play];
-[SFMediaPlayerView _pause];
-[SFMediaPlayerView stop];
-[SFMediaPlayerView observeValueForKeyPath:ofObject:change:context:];
-[SFMediaPlayerView isPaused];
-[SFMediaPlayerView dealloc];
-[SFMediaPlayerView advanceToNextItem];
-[SFMediaPlayerView playerItemDidReachEnd:];
-[SFMediaPlayerView addMovieItem:];
-[SFMediaPlayerView breakFirstEnqueuedLoop];
-[SFMediaPlayerView dequeueNonPlayingItemsFromMediaItem:];
-[SFMediaPlayerView enqueueItemsFromMediaItem:afterItem:];
-[SFMediaPlayerView handleBoundaryTimeObserverForMediaItem:];
-[SFMediaPlayerView pausesAfterEachItem];
-[SFMediaPlayerView removeAllQueuedItems];
-[SFMediaPlayerView removeMovieItem:];
-[SFMediaPlayerView setPausesAfterEachItem:];
-[SFMediaPlayerView setUpTimeRangeNotificationsForItem:];
-[SFMediaPlayerView speedUpRemainderOfCurrentItem];
-[SFMediaPlayerView startMovieLoopWithPath:];
-[SFMediaPlayerView startMovieLoopWithPath:assetType:adjustmentsURL:];
-[SFMediaPlayerView stopSpeedUpTimer];
-[SFMediaPlayerView updateViewForAssetType:adjustmentsURL:];

@end

@interface SFPersonCollectionViewCell : UICollectionViewCell {
    /* instance variables */
    B _darkStyleOnLegacyApp;
    B _stateBeingRestored;
    @"SFAirDropNode" _person;
    @"NSProgress" _progress;
    q _cellState;
    @"NSString" _sessionID;
    @"NSObject<SFPersonCollectionViewCellDelegate>" _delegate;
    d _activitySheetWidth;
    @"SFPersonImageView" _imageView;
    @"UIView" _badgedContactView;
    @"SFCircleProgressView" _circleProgressView;
    @ _progressToken;
    @"NSArray" _progressKeyPaths;
    @"UILabel" _secondLabel;
    @"NSArray" _secondLabelVisibleConstraintsArray;
    @"UIColor" _fadedSecondLabelColor;
    @"UILabel" _labelForPositioning;
    @"UINotificationFeedbackGenerator" _notificationHaptic;
    @"UISelectionFeedbackGenerator" _selectionHaptic;
    @"UIImpactFeedbackGenerator" _impactHaptic;
    @"NSLayoutConstraint" _secondLabelFBConstraint;
    @"NSLayoutConstraint" _cellWidthConstraint;
    @"NSLayoutConstraint" _chickletToTitleSpacingConstraint;
    @"NSLayoutConstraint" _nameFirstBaselineConstraint;
    @"NSLayoutConstraint" _largeTextNameCenterYConstraint;
    @"NSArray" _regularConstraints;
    @"NSArray" _largeTextConstraints;
    @"UILabel" _nameLabel;
}

@property (T@"SFPersonImageView",&,N,V_imageView) imageView;
@property (T@"UIView",&,N,V_badgedContactView) badgedContactView;
@property (T@"SFCircleProgressView",&,N,V_circleProgressView) circleProgressView;
@property (T@,&,N,V_progressToken) progressToken;
@property (T@"NSArray",&,N,V_progressKeyPaths) progressKeyPaths;
@property (T@"UILabel",&,N,V_secondLabel) secondLabel;
@property (T@"NSArray",&,N,V_secondLabelVisibleConstraintsArray) secondLabelVisibleConstraintsArray;
@property (T@"UIColor",&,N,V_fadedSecondLabelColor) fadedSecondLabelColor;
@property (T@"UILabel",&,N,V_labelForPositioning) labelForPositioning;
@property (T@"UINotificationFeedbackGenerator",&,N,V_notificationHaptic) notificationHaptic;
@property (T@"UISelectionFeedbackGenerator",&,N,V_selectionHaptic) selectionHaptic;
@property (T@"UIImpactFeedbackGenerator",&,N,V_impactHaptic) impactHaptic;
@property (T@"NSLayoutConstraint",&,N,V_secondLabelFBConstraint) secondLabelFBConstraint;
@property (T@"NSLayoutConstraint",&,N,V_cellWidthConstraint) cellWidthConstraint;
@property (T@"NSLayoutConstraint",&,N,V_chickletToTitleSpacingConstraint) chickletToTitleSpacingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_nameFirstBaselineConstraint) nameFirstBaselineConstraint;
@property (T@"NSLayoutConstraint",&,N,V_largeTextNameCenterYConstraint) largeTextNameCenterYConstraint;
@property (T@"NSArray",&,N,V_regularConstraints) regularConstraints;
@property (T@"NSArray",&,N,V_largeTextConstraints) largeTextConstraints;
@property (T@"UILabel",&,N,V_nameLabel) nameLabel;
@property (TB,N,V_darkStyleOnLegacyApp) darkStyleOnLegacyApp;
@property (T@"SFAirDropNode",&,N,V_person) person;
@property (T@"NSProgress",&,N,V_progress) progress;
@property (Tq,N,V_cellState) cellState;
@property (TB,N,V_stateBeingRestored) stateBeingRestored;
@property (T@"NSString",&,N,V_sessionID) sessionID;
@property (T@"NSObject<SFPersonCollectionViewCellDelegate>",W,N,V_delegate) delegate;
@property (Td,N,V_activitySheetWidth) activitySheetWidth;

/* class methods */
+[SFPersonCollectionViewCell _cachedPreferredItemSizeForString:viewWidth:sizeCategory:];
+[SFPersonCollectionViewCell _cachedPreferredItemSizeForViewWidth:sizeCategory:];

/* instance methods */
-[SFPersonCollectionViewCell prepareForReuse];
-[SFPersonCollectionViewCell sessionID];
-[SFPersonCollectionViewCell setDelegate:];
-[SFPersonCollectionViewCell setSessionID:];
-[SFPersonCollectionViewCell delegate];
-[SFPersonCollectionViewCell nameLabel];
-[SFPersonCollectionViewCell observeValueForKeyPath:ofObject:change:context:];
-[SFPersonCollectionViewCell setPerson:];
-[SFPersonCollectionViewCell setupConstraints];
-[SFPersonCollectionViewCell person];
-[SFPersonCollectionViewCell setSelected:];
-[SFPersonCollectionViewCell _updateForCurrentSizeCategory];
-[SFPersonCollectionViewCell imageView];
-[SFPersonCollectionViewCell progress];
-[SFPersonCollectionViewCell traitCollectionDidChange:];
-[SFPersonCollectionViewCell setImageView:];
-[SFPersonCollectionViewCell layoutSubviews];
-[SFPersonCollectionViewCell dealloc];
-[SFPersonCollectionViewCell initWithFrame:];
-[SFPersonCollectionViewCell setProgress:];
-[SFPersonCollectionViewCell setNameLabel:];
-[SFPersonCollectionViewCell circleProgressView];
-[SFPersonCollectionViewCell labelForPositioning];
-[SFPersonCollectionViewCell largeTextConstraints];
-[SFPersonCollectionViewCell regularConstraints];
-[SFPersonCollectionViewCell setCircleProgressView:];
-[SFPersonCollectionViewCell setLabelForPositioning:];
-[SFPersonCollectionViewCell setLargeTextConstraints:];
-[SFPersonCollectionViewCell setRegularConstraints:];
-[SFPersonCollectionViewCell setStateBeingRestored:];
-[SFPersonCollectionViewCell stateBeingRestored];
-[SFPersonCollectionViewCell cellState];
-[SFPersonCollectionViewCell progressToken];
-[SFPersonCollectionViewCell setProgressToken:];
-[SFPersonCollectionViewCell userDidCancel];
-[SFPersonCollectionViewCell setSecondLabel:];
-[SFPersonCollectionViewCell secondLabel];
-[SFPersonCollectionViewCell setCellState:];
-[SFPersonCollectionViewCell setNameFirstBaselineConstraint:];
-[SFPersonCollectionViewCell triggerKVOForKeyPaths:ofObject:];
-[SFPersonCollectionViewCell selectionHaptic];
-[SFPersonCollectionViewCell updateNameLabel];
-[SFPersonCollectionViewCell activitySheetWidth];
-[SFPersonCollectionViewCell addObserverOfValuesForKeyPaths:ofObject:];
-[SFPersonCollectionViewCell badgedContactView];
-[SFPersonCollectionViewCell calculatedContentSizeForSheetWidth:sizeCategory:];
-[SFPersonCollectionViewCell cellWidthConstraint];
-[SFPersonCollectionViewCell chickletToTitleSpacingConstraint];
-[SFPersonCollectionViewCell darkStyleOnLegacyApp];
-[SFPersonCollectionViewCell deactivateHaptics];
-[SFPersonCollectionViewCell fadedSecondLabelColor];
-[SFPersonCollectionViewCell fireHapticsForState:];
-[SFPersonCollectionViewCell handleKVOUpdateForPerson:keyPath:];
-[SFPersonCollectionViewCell handleKVOUpdateForProgress:keyPath:];
-[SFPersonCollectionViewCell impactHaptic];
-[SFPersonCollectionViewCell largeTextNameCenterYConstraint];
-[SFPersonCollectionViewCell nameFirstBaselineConstraint];
-[SFPersonCollectionViewCell notificationHaptic];
-[SFPersonCollectionViewCell prepareHaptics];
-[SFPersonCollectionViewCell prepareHapticsPreWarm:];
-[SFPersonCollectionViewCell progressKeyPaths];
-[SFPersonCollectionViewCell removeObserverOfValuesForKeyPaths:ofObject:];
-[SFPersonCollectionViewCell resetTransferState];
-[SFPersonCollectionViewCell restoreCellStateFromFinalTransferState:];
-[SFPersonCollectionViewCell secondLabelFBConstraint];
-[SFPersonCollectionViewCell secondLabelVisibleConstraintsArray];
-[SFPersonCollectionViewCell setActivitySheetWidth:];
-[SFPersonCollectionViewCell setBadgedContactView:];
-[SFPersonCollectionViewCell setCellState:animated:silent:];
-[SFPersonCollectionViewCell setCellWidthConstraint:];
-[SFPersonCollectionViewCell setChickletToTitleSpacingConstraint:];
-[SFPersonCollectionViewCell setDarkStyleOnLegacyApp:];
-[SFPersonCollectionViewCell setFadedSecondLabelColor:];
-[SFPersonCollectionViewCell setImpactHaptic:];
-[SFPersonCollectionViewCell setLargeTextNameCenterYConstraint:];
-[SFPersonCollectionViewCell setNotificationHaptic:];
-[SFPersonCollectionViewCell setProgressKeyPaths:];
-[SFPersonCollectionViewCell setSecondLabelFBConstraint:];
-[SFPersonCollectionViewCell setSecondLabelText:withTextColor:animated:completion:];
-[SFPersonCollectionViewCell setSecondLabelVisibleConstraintsArray:];
-[SFPersonCollectionViewCell setSelectionHaptic:];
-[SFPersonCollectionViewCell setupConstraintsYukon];
-[SFPersonCollectionViewCell updatePersonIconView];
-[SFPersonCollectionViewCell userDidSelect];

@end

@interface SFPersonImageView : UIImageView {
    /* instance variables */
    B _imageIsSquare;
    d _highlightDarkeningAlpha;
}

@property (TB,N,V_imageIsSquare) imageIsSquare;
@property (Td,N,V_highlightDarkeningAlpha) highlightDarkeningAlpha;

/* class methods */
+[SFPersonImageView darkenImage:toLevel:];

/* instance methods */
-[SFPersonImageView setHighlighted:];
-[SFPersonImageView setImage:];
-[SFPersonImageView layoutSubviews];
-[SFPersonImageView highlightDarkeningAlpha];
-[SFPersonImageView imageIsSquare];
-[SFPersonImageView initWithImage:isSquare:];
-[SFPersonImageView setHighlightDarkeningAlpha:];
-[SFPersonImageView setImageIsSquare:];

@end

@interface SFRenderingCommand : NSObject {
    /* instance variables */
    @? _commandBlock;
    {CGSize="width"d"height"d} _contextSize;
}

@property (T@?,C,N,V_commandBlock) commandBlock;
@property (T{CGSize=dd},N,V_contextSize) contextSize;

/* instance methods */
-[SFRenderingCommand setCommandBlock:];
-[SFRenderingCommand commandBlock];
-[SFRenderingCommand setContextSize:];
-[SFRenderingCommand contextSize];

@end

@interface SFShareAudioBaseViewController : UIViewController {
    /* instance variables */
    @"SFShareAudioViewController" _mainController;
    @"UILabel" _titleLabel;
    @"UIView" _cardView;
    B _viewActive;
}

@property (T@"SFShareAudioViewController",&,N,V_mainController) mainController;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UIView",&,N,V_cardView) cardView;
@property (TB,N,V_viewActive) viewActive;

/* instance methods */
-[SFShareAudioBaseViewController titleLabel];
-[SFShareAudioBaseViewController viewWillAppear:];
-[SFShareAudioBaseViewController viewWillDisappear:];
-[SFShareAudioBaseViewController setTitleLabel:];
-[SFShareAudioBaseViewController cardView];
-[SFShareAudioBaseViewController setCardView:];
-[SFShareAudioBaseViewController mainController];
-[SFShareAudioBaseViewController setMainController:];
-[SFShareAudioBaseViewController setViewActive:];
-[SFShareAudioBaseViewController viewActive];

@end

@interface SFShareAudioBringCloseViewController : SFShareAudioBaseViewController {
    /* instance variables */
    @"NSMutableArray" _cycleImageArray;
    @"NSObject<OS_dispatch_source>" _cycleImageTimer;
    I _cycleNextIndex;
    @"UIButton" _cancelButton;
    @"UILabel" _infoLabel;
    @"UIImageView" _shareImageView;
}

@property (T@"UIButton",&,N,V_cancelButton) cancelButton;
@property (T@"UILabel",&,N,V_infoLabel) infoLabel;
@property (T@"UIImageView",&,N,V_shareImageView) shareImageView;

/* instance methods */
-[SFShareAudioBringCloseViewController cancelButton];
-[SFShareAudioBringCloseViewController setCancelButton:];
-[SFShareAudioBringCloseViewController viewWillAppear:];
-[SFShareAudioBringCloseViewController viewWillDisappear:];
-[SFShareAudioBringCloseViewController infoLabel];
-[SFShareAudioBringCloseViewController setInfoLabel:];
-[SFShareAudioBringCloseViewController _cycleProductImage];
-[SFShareAudioBringCloseViewController eventCancel:];
-[SFShareAudioBringCloseViewController setShareImageView:];
-[SFShareAudioBringCloseViewController shareImageView];

@end

@interface SFShareAudioConfirmViewController : SFShareAudioBaseViewController {
    /* instance variables */
    @"MTMaterialView" _confirmButtonMaterialView;
    I _colorCode;
    I _productID;
    @"UIImageView" _productImageView;
    @"SFMediaPlayerView" _productMovieView;
    @"UIButton" _confirmButton;
    @"UIButton" _cancelButton;
    @"UIImageView" _shareImageView;
}

@property (T@"UIImageView",&,N,V_productImageView) productImageView;
@property (T@"SFMediaPlayerView",&,N,V_productMovieView) productMovieView;
@property (T@"UIButton",&,N,V_confirmButton) confirmButton;
@property (T@"UIButton",&,N,V_cancelButton) cancelButton;
@property (T@"UIImageView",&,N,V_shareImageView) shareImageView;
@property (TI,N,V_colorCode) colorCode;
@property (TI,N,V_productID) productID;

/* instance methods */
-[SFShareAudioConfirmViewController setProductID:];
-[SFShareAudioConfirmViewController productID];
-[SFShareAudioConfirmViewController setColorCode:];
-[SFShareAudioConfirmViewController cancelButton];
-[SFShareAudioConfirmViewController setCancelButton:];
-[SFShareAudioConfirmViewController viewWillAppear:];
-[SFShareAudioConfirmViewController viewWillDisappear:];
-[SFShareAudioConfirmViewController colorCode];
-[SFShareAudioConfirmViewController viewDidDisappear:];
-[SFShareAudioConfirmViewController confirmButton];
-[SFShareAudioConfirmViewController setConfirmButton:];
-[SFShareAudioConfirmViewController _updateDeviceVisual:];
-[SFShareAudioConfirmViewController eventCancel:];
-[SFShareAudioConfirmViewController eventConfirm:];
-[SFShareAudioConfirmViewController productImageView];
-[SFShareAudioConfirmViewController productMovieView];
-[SFShareAudioConfirmViewController setProductImageView:];
-[SFShareAudioConfirmViewController setProductMovieView:];
-[SFShareAudioConfirmViewController setShareImageView:];
-[SFShareAudioConfirmViewController shareImageView];

@end

@interface SFShareAudioConnectingViewController : SFShareAudioBaseViewController {
    /* instance variables */
    I _productIDActive;
    I _colorCode;
    I _productID;
    @"UIImageView" _productImageView;
    @"SFMediaPlayerView" _productMovieView;
    @"UIImageView" _shareImageView;
    @"UIView" _progressView;
    @"UIActivityIndicatorView" _progressActivity;
    @"UILabel" _progressLabel;
    @"UIButton" _cancelButton;
}

@property (T@"UIImageView",&,N,V_productImageView) productImageView;
@property (T@"SFMediaPlayerView",&,N,V_productMovieView) productMovieView;
@property (T@"UIImageView",&,N,V_shareImageView) shareImageView;
@property (T@"UIView",&,N,V_progressView) progressView;
@property (T@"UIActivityIndicatorView",&,N,V_progressActivity) progressActivity;
@property (T@"UILabel",&,N,V_progressLabel) progressLabel;
@property (T@"UIButton",&,N,V_cancelButton) cancelButton;
@property (TI,N,V_colorCode) colorCode;
@property (TI,N,V_productID) productID;

/* instance methods */
-[SFShareAudioConnectingViewController setProductID:];
-[SFShareAudioConnectingViewController progressView];
-[SFShareAudioConnectingViewController productID];
-[SFShareAudioConnectingViewController setProgressView:];
-[SFShareAudioConnectingViewController setColorCode:];
-[SFShareAudioConnectingViewController cancelButton];
-[SFShareAudioConnectingViewController setCancelButton:];
-[SFShareAudioConnectingViewController viewWillAppear:];
-[SFShareAudioConnectingViewController viewWillDisappear:];
-[SFShareAudioConnectingViewController colorCode];
-[SFShareAudioConnectingViewController viewDidDisappear:];
-[SFShareAudioConnectingViewController progressLabel];
-[SFShareAudioConnectingViewController setProgressLabel:];
-[SFShareAudioConnectingViewController _updateDeviceVisual:];
-[SFShareAudioConnectingViewController _updateForDeviceInfo];
-[SFShareAudioConnectingViewController eventCancel:];
-[SFShareAudioConnectingViewController productImageView];
-[SFShareAudioConnectingViewController productMovieView];
-[SFShareAudioConnectingViewController progressActivity];
-[SFShareAudioConnectingViewController sessionProgressEvent:info:];
-[SFShareAudioConnectingViewController setProductImageView:];
-[SFShareAudioConnectingViewController setProductMovieView:];
-[SFShareAudioConnectingViewController setProgressActivity:];
-[SFShareAudioConnectingViewController setShareImageView:];
-[SFShareAudioConnectingViewController shareImageView];

@end

@interface SFShareAudioErrorViewController : SFShareAudioBaseViewController {
    /* instance variables */
    @"UILabel" _infoLabel;
    @"UILabel" _internalLabel;
    @"UIButton" _dismissButton;
    @"NSError" _error;
}

@property (T@"UILabel",&,N,V_infoLabel) infoLabel;
@property (T@"UILabel",&,N,V_internalLabel) internalLabel;
@property (T@"UIButton",&,N,V_dismissButton) dismissButton;
@property (T@"NSError",C,N,V_error) error;

/* instance methods */
-[SFShareAudioErrorViewController error];
-[SFShareAudioErrorViewController viewWillAppear:];
-[SFShareAudioErrorViewController viewWillDisappear:];
-[SFShareAudioErrorViewController setError:];
-[SFShareAudioErrorViewController dismissButton];
-[SFShareAudioErrorViewController infoLabel];
-[SFShareAudioErrorViewController setDismissButton:];
-[SFShareAudioErrorViewController setInfoLabel:];
-[SFShareAudioErrorViewController eventDismiss:];
-[SFShareAudioErrorViewController internalLabel];
-[SFShareAudioErrorViewController setInternalLabel:];

@end

@interface SFShareAudioHoldButtonViewController : SFShareAudioBaseViewController {
    /* instance variables */
    I _colorCode;
    I _productID;
    @"SFMediaPlayerView" _productMovieView;
    @"UIImageView" _shareImageView;
    @"UILabel" _infoLabel;
    @"UIButton" _cancelButton;
    @"NSLayoutConstraint" _movieViewLeadingConstraint;
    @"NSLayoutConstraint" _movieViewTrailingConstraint;
    @"NSLayoutConstraint" _movieViewHeightConstraint;
}

@property (T@"SFMediaPlayerView",&,N,V_productMovieView) productMovieView;
@property (T@"UIImageView",&,N,V_shareImageView) shareImageView;
@property (T@"UILabel",&,N,V_infoLabel) infoLabel;
@property (T@"UIButton",&,N,V_cancelButton) cancelButton;
@property (T@"NSLayoutConstraint",&,N,V_movieViewLeadingConstraint) movieViewLeadingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_movieViewTrailingConstraint) movieViewTrailingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_movieViewHeightConstraint) movieViewHeightConstraint;
@property (TI,N,V_colorCode) colorCode;
@property (TI,N,V_productID) productID;

/* instance methods */
-[SFShareAudioHoldButtonViewController setProductID:];
-[SFShareAudioHoldButtonViewController productID];
-[SFShareAudioHoldButtonViewController viewDidLoad];
-[SFShareAudioHoldButtonViewController setColorCode:];
-[SFShareAudioHoldButtonViewController cancelButton];
-[SFShareAudioHoldButtonViewController setCancelButton:];
-[SFShareAudioHoldButtonViewController viewWillAppear:];
-[SFShareAudioHoldButtonViewController viewWillDisappear:];
-[SFShareAudioHoldButtonViewController colorCode];
-[SFShareAudioHoldButtonViewController viewDidDisappear:];
-[SFShareAudioHoldButtonViewController infoLabel];
-[SFShareAudioHoldButtonViewController setInfoLabel:];
-[SFShareAudioHoldButtonViewController setMovieViewTrailingConstraint:];
-[SFShareAudioHoldButtonViewController _updateDeviceVisual:];
-[SFShareAudioHoldButtonViewController eventCancel:];
-[SFShareAudioHoldButtonViewController movieViewHeightConstraint];
-[SFShareAudioHoldButtonViewController movieViewLeadingConstraint];
-[SFShareAudioHoldButtonViewController movieViewTrailingConstraint];
-[SFShareAudioHoldButtonViewController productMovieView];
-[SFShareAudioHoldButtonViewController setMovieViewHeightConstraint:];
-[SFShareAudioHoldButtonViewController setMovieViewLeadingConstraint:];
-[SFShareAudioHoldButtonViewController setProductMovieView:];
-[SFShareAudioHoldButtonViewController setShareImageView:];
-[SFShareAudioHoldButtonViewController shareImageView];

@end

@interface SFShareAudioViewController : UINavigationController {
    /* instance variables */
    I _flags;
    @? _completion;
    @"SFShareAudioSessionClient" _shareAudioSession;
    @"NSBundle" _mainBundle;
    @"UIStoryboard" _mainStoryboard;
    @"SFShareAudioConnectingViewController" _vcConnecting;
}

@property (T@"SFShareAudioSessionClient",&,N,V_shareAudioSession) shareAudioSession;
@property (T@"NSBundle",&,N,V_mainBundle) mainBundle;
@property (T@"UIStoryboard",&,N,V_mainStoryboard) mainStoryboard;
@property (T@"SFShareAudioConnectingViewController",&,N,V_vcConnecting) vcConnecting;
@property (T@?,C,N,V_completion) completion;
@property (TI,N,V_flags) flags;

/* class methods */
+[SFShareAudioViewController instantiateViewController];

/* instance methods */
-[SFShareAudioViewController completion];
-[SFShareAudioViewController mainBundle];
-[SFShareAudioViewController setMainBundle:];
-[SFShareAudioViewController viewWillAppear:];
-[SFShareAudioViewController viewWillDisappear:];
-[SFShareAudioViewController setCompletion:];
-[SFShareAudioViewController _canShowWhileLocked];
-[SFShareAudioViewController setFlags:];
-[SFShareAudioViewController reportError:];
-[SFShareAudioViewController flags];
-[SFShareAudioViewController _sessionStart];
-[SFShareAudioViewController _showError:];
-[SFShareAudioViewController _reportCompletion:mediaRouteID:];
-[SFShareAudioViewController _showBringClose];
-[SFShareAudioViewController _sessionProgressEvent:info:];
-[SFShareAudioViewController _showConfirm:];
-[SFShareAudioViewController _showConnecting:];
-[SFShareAudioViewController _showPairInstructions:];
-[SFShareAudioViewController _transitionToViewController:animate:];
-[SFShareAudioViewController mainStoryboard];
-[SFShareAudioViewController reportUserCancelled];
-[SFShareAudioViewController setMainStoryboard:];
-[SFShareAudioViewController setShareAudioSession:];
-[SFShareAudioViewController setVcConnecting:];
-[SFShareAudioViewController shareAudioSession];
-[SFShareAudioViewController vcConnecting];

@end

@interface SFShareSheetRendering : NSObject

/* class methods */
+[SFShareSheetRendering isAXFromConfig:];
+[SFShareSheetRendering badgeNumberFormatterFromConfig:];
+[SFShareSheetRendering cappedOrthoLabelFontFromConfig:];
+[SFShareSheetRendering _hostIdiomFromConfig:];
+[SFShareSheetRendering _nearbyBadgeFontForIdiom:];
+[SFShareSheetRendering _nearbyBadgeNumberStringTopInsetForIdiom:];
+[SFShareSheetRendering _normalCellWidthForIdiom:];
+[SFShareSheetRendering createCGImageForRenderingCommand:];
+[SFShareSheetRendering drawingCommandsForActionPlatterWithTitle:tintColor:hostConfig:];
+[SFShareSheetRendering drawingCommandsForMoreListEntryTitle:labelColor:hostConfig:activityCategory:];
+[SFShareSheetRendering drawingCommandsForNameLabelWithString:textColor:maxNumberOfLines:isAirDrop:ignoreNameWrapping:hostConfig:];
+[SFShareSheetRendering drawingCommandsForNearbyBadgeWithCount:hostConfig:];
+[SFShareSheetRendering drawingCommandsForUIActivityTitle:foregroundColor:hostConfig:];
+[SFShareSheetRendering hostNaturalTextAlignmentFromConfig:];
+[SFShareSheetRendering morePlatterMaxWidthFromConfig:activityCategory:];
+[SFShareSheetRendering nameLabelSizeFromConfig:];
+[SFShareSheetRendering platterMaxWidthFromConfig:];

@end

@interface SFSharedAudioDeviceInfo : NSObject {
    /* instance variables */
    @"NSString" _mediaRouteIdentifier;
}

@property (T@"NSString",C,N,V_mediaRouteIdentifier) mediaRouteIdentifier;

/* instance methods */
-[SFSharedAudioDeviceInfo setMediaRouteIdentifier:];
-[SFSharedAudioDeviceInfo mediaRouteIdentifier];

@end

@interface SFUIActivityImageProvider : SFUIImageProvider

/* instance methods */
-[SFUIActivityImageProvider requestImageForActivity:contentSizeCategory:imageSymbolConfiguration:synchronous:resultHandler:];
-[SFUIActivityImageProvider requestImageForBundleIdentifier:activityCategory:contentSizeCategory:iconFormat:synchronous:resultHandler:];
-[SFUIActivityImageProvider _fetchActionImageForActivity:contentSizeCategory:imageSymbolConfiguration:];
-[SFUIActivityImageProvider _fetchBundleImageForBundleIdentifier:activityCategory:contentSizeCategory:iconFormat:];
-[SFUIActivityImageProvider _fetchImageForActivity:contentSizeCategory:imageSymbolConfiguration:];
-[SFUIActivityImageProvider _handleIconImage:bundleIdentifier:activityCategory:contentSizeCategory:placeholder:];
-[SFUIActivityImageProvider performImageRequest:];
-[SFUIActivityImageProvider requestImageForActivity:contentSizeCategory:imageSymbolConfiguration:resultHandler:];
-[SFUIActivityImageProvider requestImageForBundleIdentifier:activityCategory:contentSizeCategory:synchronous:resultHandler:];

@end

@interface SFUIActivityImageRequest : SFUIImageRequest {
    /* instance variables */
    i _iconFormat;
    q _activityCategory;
    @"NSString" _contentSizeCategory;
    @"UIActivity" _activity;
    @"UIImageSymbolConfiguration" _imageSymbolConfiguration;
}

@property (Tq,R,N,V_activityCategory) activityCategory;
@property (T@"NSString",R,N,V_contentSizeCategory) contentSizeCategory;
@property (Ti,R,N,V_iconFormat) iconFormat;
@property (T@"UIActivity",R,N,V_activity) activity;
@property (T@"UIImageSymbolConfiguration",R,N,V_imageSymbolConfiguration) imageSymbolConfiguration;

/* instance methods */
-[SFUIActivityImageRequest imageSymbolConfiguration];
-[SFUIActivityImageRequest iconFormat];
-[SFUIActivityImageRequest activity];
-[SFUIActivityImageRequest contentSizeCategory];
-[SFUIActivityImageRequest activityCategory];
-[SFUIActivityImageRequest initWithRequestID:activity:contentSizeCategory:imageSymbolConfiguration:synchronous:resultHandler:];
-[SFUIActivityImageRequest initWithRequestID:identifier:activityCategory:contentSizeCategory:iconFormat:synchronous:resultHandler:];

@end

@interface SFUIAvatarImageRenderer : NSObject {
    /* instance variables */
    @"CNAvatarImageRenderer" _imageRenderer;
}

@property (T@"CNAvatarImageRenderer",&,N,V_imageRenderer) imageRenderer;
@property (T@"<CNKeyDescriptor>",R,N) descriptorForRequiredKeys;

/* class methods */
+[SFUIAvatarImageRenderer avatarImageRender];

/* instance methods */
-[SFUIAvatarImageRenderer setImageRenderer:];
-[SFUIAvatarImageRenderer imageRenderer];
-[SFUIAvatarImageRenderer init];
-[SFUIAvatarImageRenderer descriptorForRequiredKeys];
-[SFUIAvatarImageRenderer avatarImageForContacts:scope:];
-[SFUIAvatarImageRenderer avatarImageForContacts:];
-[SFUIAvatarImageRenderer avatarImageForContacts:pointSize:scale:rightToLeft:style:backgroundStyle:];
-[SFUIAvatarImageRenderer placeholderImageForSize:scale:];

@end

@interface SFUIAvatarImageRenderingScope : NSObject {
    /* instance variables */
    @"<CNAvatarImageRenderingScope>" _scope;
}

@property (T@"<CNAvatarImageRenderingScope>",&,N,V_scope) scope;

/* class methods */
+[SFUIAvatarImageRenderingScope scopeWithPointSize:scale:rightToLeft:style:backgroundStyle:];

/* instance methods */
-[SFUIAvatarImageRenderingScope setScope:];
-[SFUIAvatarImageRenderingScope scope];

@end

@interface SFUIImageProvider : NSObject {
    /* instance variables */
    i _nextRequestID;
    @"NSCache" _imageCache;
    @"NSObject<OS_dispatch_queue>" _fetchQueue;
    @"NSMutableDictionary" _requestsForIdentifier;
    @"NSMutableDictionary" _requestsForRequestID;
}

@property (T@"NSObject<OS_dispatch_queue>",R,N,V_fetchQueue) fetchQueue;
@property (T@"NSMutableDictionary",R,N,V_requestsForIdentifier) requestsForIdentifier;
@property (T@"NSMutableDictionary",R,N,V_requestsForRequestID) requestsForRequestID;
@property (T@"NSCache",R,N,V_imageCache) imageCache;

/* instance methods */
-[SFUIImageProvider fetchQueue];
-[SFUIImageProvider imageCache];
-[SFUIImageProvider nextRequestID];
-[SFUIImageProvider cancelImageRequest:];
-[SFUIImageProvider init];
-[SFUIImageProvider deliverImage:identifier:placeholder:error:];
-[SFUIImageProvider requestsForIdentifier];
-[SFUIImageProvider requestsForRequestID];
-[SFUIImageProvider scheduleImageRequest:];

@end

@interface SFUIImageRequest : NSObject {
    /* instance variables */
    B _synchronous;
    i _requestID;
    @"NSString" _identifier;
    @? _resultHandler;
}

@property (Ti,R,N,V_requestID) requestID;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (TB,R,N,V_synchronous) synchronous;
@property (T@?,R,C,N,V_resultHandler) resultHandler;

/* instance methods */
-[SFUIImageRequest requestID];
-[SFUIImageRequest synchronous];
-[SFUIImageRequest resultHandler];
-[SFUIImageRequest identifier];
-[SFUIImageRequest initWithRequestID:identifier:synchronous:resultHandler:];

@end

@interface SFUILoadedMetadataCollection : NSObject {
    /* instance variables */
    @"NSArray" _metadatas;
    @"<SFUILoadedMetadataCollectionDelegate>" _delegate;
    @"NSArray" _loadedMetadatas;
    @"NSArray" _loadedSerializedMetadatas;
    @"NSMutableArray" _headerMetadataObservers;
}

@property (T@"NSArray",C,N,V_loadedMetadatas) loadedMetadatas;
@property (T@"NSArray",C,N,V_loadedSerializedMetadatas) loadedSerializedMetadatas;
@property (T@"NSMutableArray",C,N,V_headerMetadataObservers) headerMetadataObservers;
@property (T@"NSArray",R,C,N,V_metadatas) metadatas;
@property (T@"<SFUILoadedMetadataCollectionDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SFUILoadedMetadataCollection _load];
-[SFUILoadedMetadataCollection setDelegate:];
-[SFUILoadedMetadataCollection delegate];
-[SFUILoadedMetadataCollection metadatas];
-[SFUILoadedMetadataCollection loadedMetadatas];
-[SFUILoadedMetadataCollection initWithMetadatas:];
-[SFUILoadedMetadataCollection loadedSerializedMetadatas];
-[SFUILoadedMetadataCollection _didFinishLoading];
-[SFUILoadedMetadataCollection _listenForMetadataChanges];
-[SFUILoadedMetadataCollection _metadataDidChange:];
-[SFUILoadedMetadataCollection headerMetadataObservers];
-[SFUILoadedMetadataCollection setHeaderMetadataObservers:];
-[SFUILoadedMetadataCollection setLoadedMetadatas:];
-[SFUILoadedMetadataCollection setLoadedSerializedMetadatas:];

@end

@interface SFUIPeopleSuggestionImageProvider : SFUIImageProvider {
    /* instance variables */
    @"UIImage" _placeholderImage;
    Q _layoutDirection;
    @"SFUIAvatarImageRenderer" _imageRenderer;
    @"NSObject<OS_dispatch_queue>" _placeholderImageQueue;
    @"UIImage" _processedPlaceholderImage;
    {CGSize="width"d"height"d} _targetSize;
}

@property (T@"SFUIAvatarImageRenderer",R,N,V_imageRenderer) imageRenderer;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_placeholderImageQueue) placeholderImageQueue;
@property (T@"UIImage",R,N,V_processedPlaceholderImage) processedPlaceholderImage;
@property (T@"UIImage",R,N,V_placeholderImage) placeholderImage;
@property (T{CGSize=dd},R,N,V_targetSize) targetSize;
@property (TQ,R,N,V_layoutDirection) layoutDirection;

/* instance methods */
-[SFUIPeopleSuggestionImageProvider placeholderImage];
-[SFUIPeopleSuggestionImageProvider imageRenderer];
-[SFUIPeopleSuggestionImageProvider layoutDirection];
-[SFUIPeopleSuggestionImageProvider targetSize];
-[SFUIPeopleSuggestionImageProvider initWithTargetSize:layoutDirection:];
-[SFUIPeopleSuggestionImageProvider requestAvatarImageForPeopleSuggestion:resultHandler:];
-[SFUIPeopleSuggestionImageProvider requestTransportImageForPeopleSuggestion:resultHandler:];
-[SFUIPeopleSuggestionImageProvider _deliverIconImage:identifier:error:];
-[SFUIPeopleSuggestionImageProvider _fetchAvatarImageForPeopleSuggestion:];
-[SFUIPeopleSuggestionImageProvider _fetchNoAppTransportImageForIdentifier:];
-[SFUIPeopleSuggestionImageProvider _fetchTransportImageForPeopleSuggestion:];
-[SFUIPeopleSuggestionImageProvider _processPlaceholderImage];
-[SFUIPeopleSuggestionImageProvider performImageRequest:];
-[SFUIPeopleSuggestionImageProvider placeholderImageQueue];
-[SFUIPeopleSuggestionImageProvider processedPlaceholderImage];

@end

@interface SFUIPeopleSuggestionImageRequest : SFUIImageRequest {
    /* instance variables */
    @"<SFPeopleSuggestion>" _peopleSuggestion;
    q _type;
}

@property (T@"<SFPeopleSuggestion>",R,C,N,V_peopleSuggestion) peopleSuggestion;
@property (Tq,R,N,V_type) type;

/* instance methods */
-[SFUIPeopleSuggestionImageRequest type];
-[SFUIPeopleSuggestionImageRequest peopleSuggestion];
-[SFUIPeopleSuggestionImageRequest initWithRequestID:peopleSuggestion:type:resultHandler:];

@end

@interface SFUIShareSheetActivityCellSpec : NSObject

/* class methods */
+[SFUIShareSheetActivityCellSpec nearbyAirDropBadgeSizeForIdiom:];
+[SFUIShareSheetActivityCellSpec peopleIconWidth];
+[SFUIShareSheetActivityCellSpec appIconWidth];
+[SFUIShareSheetActivityCellSpec subtitleLabelColorForIdiom:];
+[SFUIShareSheetActivityCellSpec titleLabelFontTextStyleForIdiom:];
+[SFUIShareSheetActivityCellSpec transportIconWidth];

@end

@interface SFUITTRReport : NSObject {
    /* instance variables */
    @"NSString" _title;
    @"NSString" _desc;
    @"SFUITTRReportComponent" _component;
}

@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_desc) desc;
@property (T@"SFUITTRReportComponent",&,N,V_component) component;

/* class methods */
+[SFUITTRReport peopleSuggestionReport];

/* instance methods */
-[SFUITTRReport setTitle:];
-[SFUITTRReport title];
-[SFUITTRReport setDesc:];
-[SFUITTRReport component];
-[SFUITTRReport desc];
-[SFUITTRReport setComponent:];
-[SFUITTRReport initWithTitle:desc:component:];

@end

@interface SFUITTRReportComponent : NSObject {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _name;
    @"NSString" _version;
}

@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSString",C,N,V_name) name;
@property (T@"NSString",C,N,V_version) version;

/* class methods */
+[SFUITTRReportComponent peopleSuggesterComponent];

/* instance methods */
-[SFUITTRReportComponent name];
-[SFUITTRReportComponent setName:];
-[SFUITTRReportComponent setIdentifier:];
-[SFUITTRReportComponent version];
-[SFUITTRReportComponent identifier];
-[SFUITTRReportComponent setVersion:];
-[SFUITTRReportComponent initWithIdentifier:name:version:];

@end

@interface SFUITTRReporter : NSObject {
    /* instance variables */
    @"SFUITTRReport" _internalReport;
}

@property (T@"SFUITTRReport",R,N,V_internalReport) internalReport;

/* class methods */
+[SFUITTRReporter reporterForPeopleSuggestions];

/* instance methods */
-[SFUITTRReporter report];
-[SFUITTRReporter initWithReport:];
-[SFUITTRReporter _createSchemeURL];
-[SFUITTRReporter internalReport];

@end

@interface TTRReport : NSObject {
    /* instance variables */
    SharingUI/TTRReporter.swift title;
    SharingUI/TTRReporter.swift desc;
    SharingUI/TTRReporter.swift component;
}

/* class methods */
+[TTRReport peopleSuggestionReport];

/* instance methods */
-[TTRReport init];

@end

@interface TTRReporter : NSObject {
    /* instance variables */
    SharingUI/TTRReporter.swift report;
}

/* instance methods */
-[TTRReporter init];
-[TTRReporter initWithReport:];
-[TTRReporter openReport];

@end

@interface _SFAirDropRemoteViewController : _UIRemoteViewController <SFAirDropViewServiceHostProtocol> {
    /* instance variables */
    @"<SFAirDropViewServiceHostProtocol>" _airDropHost;
}

@property (T@"<SFAirDropViewServiceHostProtocol>",W,N,V_airDropHost) airDropHost;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[_SFAirDropRemoteViewController exportedInterface];
+[_SFAirDropRemoteViewController serviceViewControllerInterface];

/* instance methods */
-[_SFAirDropRemoteViewController setAirDropHost:];
-[_SFAirDropRemoteViewController airDropExtensionService];
-[_SFAirDropRemoteViewController airDropHost];
-[_SFAirDropRemoteViewController airDropViewServiceDidFinishTransferWithSuccess:];
-[_SFAirDropRemoteViewController airDropViewServiceDidRequestDismissal];
-[_SFAirDropRemoteViewController airDropViewServiceDidStartTransfer];
-[_SFAirDropRemoteViewController airDropViewServiceRequestingSendingAppBundleIdentifierWithCompletionHandler:];
-[_SFAirDropRemoteViewController airDropViewServiceRequestingSharedItemsWithDataRequest:completionHandler:];
-[_SFAirDropRemoteViewController airDropViewServiceWillStartTransferToRecipient:];

@end

@interface _TtC9SharingUI18SFAirDropUtilities : _TtCs12_SwiftObject

@end

@interface _TtC9SharingUI18TTRReportComponent : _TtCs12_SwiftObject {
    /* instance variables */
    _$sSS identifier;
    _$sSS name;
    _$sSS version;
}

@end

@interface _TtC9SharingUI23SFUIContactIconProvider : SFUIImageProvider {
    /* instance variables */
    _$sSo23SFUIAvatarImageRendererC avatarImageRenderer;
    CoreGraphics.CGFloat diameter;
    __C.SFUIUserInterfaceLayoutDirection layoutDirection;
    _$sSo14CNContactStoreC contactStore;
}

/* instance methods */
-[_TtC9SharingUI23SFUIContactIconProvider init];

@end

@interface _TtC9SharingUIP33_212819B8DD014CCD9C2EBE77BCC433D519ResourceBundleClass : _TtCs12_SwiftObject

@end

@interface __SFUIObject : NSObject

@end

@interface NSProgress (SFAirDropTransferProgressAdditions)

/* class methods */
+[NSProgress  sf_publishingKeyForApp:sessionID:];
+[NSProgress  sf_transferStateAsString:];

/* instance methods */
-[NSProgress  setSf_initiator:];
-[NSProgress  setSf_transferState:];
-[NSProgress  sf_bundleID];
-[NSProgress  sf_error];
-[NSProgress  sf_failedWithError:];
-[NSProgress  sf_initWithAppBundle:sessionID:andPersonRealName:];
-[NSProgress  sf_initWithFileURL:];
-[NSProgress  sf_initiator];
-[NSProgress  sf_personRealName];
-[NSProgress  sf_publishingKey];
-[NSProgress  sf_sessionID];
-[NSProgress  sf_transferState];

@end

@interface UIImage (SFUIImageUtilities)

/* class methods */
+[UIImage  sfui_bulletImageWithSystemName:color:];
+[UIImage  sfui_imageNamed:];
+[UIImage  sfui_scaleSize:toSize:contentMode:];
+[UIImage  sfui_systemImageNamed:withBackgroundColor:symbolColor:size:cornerRadius:];
+[UIImage  sfui_systemImageNamed:withBackgroundColor:symbolColor:size:cornerRadius:configuration:];

/* instance methods */
-[UIImage  sfui_imageScaledToSize:contentMode:];

@end

@interface NSItemProvider (SharingUI)

/* instance methods */
-[NSItemProvider  sfui_loadLivePhotoObjectWithCompletionHandler:];
-[NSItemProvider  sfui_loadLivePhotoWithCompletionHandler:];

@end

@interface NSBundle (SharingUI)

/* class methods */
+[NSBundle  sfui_bundle];

@end

