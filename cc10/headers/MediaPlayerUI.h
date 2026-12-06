@protocol CCUIControlCenterObserver <NSObject>

@required

/* required instance methods */
-[CCUIControlCenterObserver controlCenterWillPresent];
-[CCUIControlCenterObserver controlCenterDidDismiss];
-[CCUIControlCenterObserver controlCenterWillBeginTransition];
-[CCUIControlCenterObserver controlCenterDidFinishTransition];

@optional

/* optional instance methods */
-[CCUIControlCenterObserver controlCenterWillFinishTransitionOpen:withDuration:];

@end

@protocol CCUIControlCenterPageContentProviding <CCUIControlCenterObserver>

@required

@property (T@"<CCUIControlCenterPageContentViewControllerDelegate>",W,N) delegate;
@property (T{UIEdgeInsets=dddd},R,N) contentInsets;
@property (TB,R,N) wantsVisible;

/* required instance methods */
-[CCUIControlCenterPageContentProviding setDelegate:];
-[CCUIControlCenterPageContentProviding delegate];

@optional

/* optional instance methods */
-[CCUIControlCenterPageContentProviding contentInsets];
-[CCUIControlCenterPageContentProviding dismissModalFullScreenIfNeeded];
-[CCUIControlCenterPageContentProviding controlCenterDidScrollToThisPage:];
-[CCUIControlCenterPageContentProviding wantsVisible];

@end

@protocol MPAVRoutingControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingControllerDelegate routingControllerAvailableRoutesDidChange:];
-[MPAVRoutingControllerDelegate routingController:pickedRouteDidChange:];
-[MPAVRoutingControllerDelegate routingControllerExternalScreenTypeDidChange:];
-[MPAVRoutingControllerDelegate routingController:didFailToPickRouteWithError:];
-[MPAVRoutingControllerDelegate routingControllerDidPauseFromActiveRouteChange:];

@end

@protocol MPAVRoutingViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPAVRoutingViewControllerDelegate routingViewController:didPickRoute:];
-[MPAVRoutingViewControllerDelegate routingViewControllerDidUpdateContents:];
-[MPAVRoutingViewControllerDelegate routingViewControllerDidShowAirPlayDebugScreen:];

@end

@protocol MPDetailScrubControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPDetailScrubControllerDelegate detailScrubControllerDidBeginScrubbing:];
-[MPDetailScrubControllerDelegate detailScrubControllerDidEndScrubbing:];
-[MPDetailScrubControllerDelegate detailScrubController:didChangeValue:];
-[MPDetailScrubControllerDelegate detailScrubController:didChangeScrubSpeed:];

@end

@protocol MPDetailedScrubbing <NSObject>

@required

/* required instance methods */
-[MPDetailedScrubbing value];
-[MPDetailedScrubbing minimumValue];
-[MPDetailedScrubbing maximumValue];
-[MPDetailedScrubbing thumbHitRect];

@optional

@end

@protocol MPStoreDownloadManagerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[MPStoreDownloadManagerObserver downloadManager:didAddDownloads:removeDownloads:];
-[MPStoreDownloadManagerObserver downloadManager:didAddActiveDownloads:removeActiveDownloads:];
-[MPStoreDownloadManagerObserver downloadManager:downloadDidFinish:];
-[MPStoreDownloadManagerObserver downloadManager:downloadDidProgress:];
-[MPStoreDownloadManagerObserver downloadManager:downloadPurchaseDidFinish:];
-[MPStoreDownloadManagerObserver downloadManager:downloadsDidProgress:];
-[MPStoreDownloadManagerObserver downloadManagerNetworkUsageDidChange:];

@end

@protocol MPUChronologicalProgressViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPUChronologicalProgressViewDelegate progressViewDidBeginScrubbing:];
-[MPUChronologicalProgressViewDelegate progressViewDidEndScrubbing:];
-[MPUChronologicalProgressViewDelegate progressView:didScrubToCurrentTime:];

@end

@protocol MPUContentSizeCategoryChanging <NSObject>

@required

@optional

/* optional instance methods */
-[MPUContentSizeCategoryChanging updateTextForContentSizeCategory:];

@end

@protocol MPUControlCenterMediaControlsViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPUControlCenterMediaControlsViewDelegate mediaControlsView:willTransitionToCompactView:];
-[MPUControlCenterMediaControlsViewDelegate mediaControlsViewPrimaryActionTriggered:];

@end

@protocol MPUEmptyNowPlayingViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPUEmptyNowPlayingViewDelegate emptyNowPlayingView:couldNotLoadApplication:];

@end

@protocol MPUInsetProxyScrollViewDelegate <UIScrollViewDelegate>

@required

/* required instance methods */
-[MPUInsetProxyScrollViewDelegate insetProxyScrollViewContentInsetDidChange:];
-[MPUInsetProxyScrollViewDelegate insetProxyScrollViewScrollIndicatorInsetsDidChange:];

@optional

@end

@protocol MPULockScreenMediaControlsViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPULockScreenMediaControlsViewDelegate lockScreenControlsViewAddToLibraryButtonTapped:];
-[MPULockScreenMediaControlsViewDelegate lockScreenControlsViewTrackActionsButtonTapped:];
-[MPULockScreenMediaControlsViewDelegate lockScreenControlsView:nowPlayingArtworkDidChange:];

@end

@protocol MPUMediaControlsTitlesViewDelegate <NSObject>

@required

/* required instance methods */
-[MPUMediaControlsTitlesViewDelegate mediaControlsTitlesViewWasTapped:];

@optional

@end

@protocol MPUNowPlayingDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPUNowPlayingDelegate nowPlayingController:nowPlayingInfoDidChange:];
-[MPUNowPlayingDelegate nowPlayingController:playbackStateDidChange:];
-[MPUNowPlayingDelegate nowPlayingController:nowPlayingApplicationDidChange:];
-[MPUNowPlayingDelegate nowPlayingControllerDidBeginListeningForNotifications:];
-[MPUNowPlayingDelegate nowPlayingControllerDidStopListeningForNotifications:];
-[MPUNowPlayingDelegate nowPlayingController:elapsedTimeDidChange:];

@end

@protocol MPURemoteViewControllerPresentation <NSObject>

@required

/* required instance methods */
-[MPURemoteViewControllerPresentation remoteViewControllerDidFinish];

@optional

@end

@protocol MPUSystemMediaControlsViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPUSystemMediaControlsViewDelegate mediaControlsViewDidCancelBuyTrackDownloadAction:];
-[MPUSystemMediaControlsViewDelegate mediaControlsViewDidConfirmBuyTrackAction:];
-[MPUSystemMediaControlsViewDelegate mediaControlsViewDidConfirmBuyAlbumAction:];
-[MPUSystemMediaControlsViewDelegate mediaControlsViewDidCancelBuyAlbumDownloadAction:];

@end

@protocol MPUTransportButton <NSObject>

@required

@property (T@"MPUTransportButtonEventHandler",R,N) transportButtonEventHandler;
@property (TB,N) adjustsImageWhenHighlighted;
@property (Tq,N) transportButtonImageViewContentMode;

/* class methods */
+[MPUTransportButton transportButton];

/* required instance methods */
-[MPUTransportButton setAdjustsImageWhenHighlighted:];
-[MPUTransportButton prepareForReuse];
-[MPUTransportButton adjustsImageWhenHighlighted];
-[MPUTransportButton applyTransportButtonLayoutAttributes:];
-[MPUTransportButton wantsCustomHighlightAppearance];
-[MPUTransportButton transportButtonEventHandler];
-[MPUTransportButton setTransportButtonImageViewContentMode:];
-[MPUTransportButton transportButtonImageViewContentMode];

@optional

@end

@protocol MPUTransportControlMediaRemoteControllerDelegate <NSObject>

@required

/* required instance methods */
-[MPUTransportControlMediaRemoteControllerDelegate presentingViewControllerForLikeBanActionSheetForTransportControlMediaRemoteController:];
-[MPUTransportControlMediaRemoteControllerDelegate transportControlMediaRemoteController:requestsPushingMediaRemoteCommand:withOptions:shouldLaunchApplication:];

@optional

/* optional instance methods */
-[MPUTransportControlMediaRemoteControllerDelegate transportControlMediaRemoteController:alternateKeyForMediaRemoteNowPlayingInfoKey:];

@end

@protocol MPUTransportControlsViewDataSource <NSObject>

@required

/* required instance methods */
-[MPUTransportControlsViewDataSource transportControlsView:buttonForControlType:];

@optional

@end

@protocol MPUTransportControlsViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPUTransportControlsViewDelegate transportControlsView:tapOnControlType:];
-[MPUTransportControlsViewDelegate transportControlsView:longPressBeginOnControlType:];
-[MPUTransportControlsViewDelegate transportControlsView:longPressEndOnControlType:];
-[MPUTransportControlsViewDelegate transportControlsView:transportButtonUnhighlightAnimationDurationForControlType:];

@end

@protocol MPUTransportControlsViewLayoutDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPUTransportControlsViewLayoutDelegate transportControlsView:adjustedMaximumLayoutWidthOfTransportButtonWithControlType:];
-[MPUTransportControlsViewLayoutDelegate transportControlsViewDidLayoutSubviews:];
-[MPUTransportControlsViewLayoutDelegate transportControlsView:adjustedFrameOfTransportButtonWithControlType:proposedFrame:];
-[MPUTransportControlsViewLayoutDelegate transportControlsView:defaultTransportButtonSizeWithProposedSize:];

@end

@protocol MPVolumeControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MPVolumeControllerDelegate volumeController:volumeValueDidChange:];
-[MPVolumeControllerDelegate volumeController:volumeWarningStateDidChange:];
-[MPVolumeControllerDelegate volumeController:mutedStateDidChange:];
-[MPVolumeControllerDelegate volumeController:EUVolumeLimitDidChange:];
-[MPVolumeControllerDelegate volumeController:EUVolumeLimitEnforcedDidChange:];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* required instance methods */
-[NSObject release];
-[NSObject class];
-[NSObject respondsToSelector:];
-[NSObject isKindOfClass:];
-[NSObject isEqual:];
-[NSObject self];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isProxy];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject retain];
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

@protocol SKUIItemOfferButtonDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SKUIItemOfferButtonDelegate itemOfferButtonDidAnimateTransition:];
-[SKUIItemOfferButtonDelegate itemOfferButtonWillAnimateTransition:];

@end

@protocol UICollectionViewDataSource <NSObject>

@required

/* required instance methods */
-[UICollectionViewDataSource collectionView:numberOfItemsInSection:];
-[UICollectionViewDataSource collectionView:cellForItemAtIndexPath:];

@optional

/* optional instance methods */
-[UICollectionViewDataSource numberOfSectionsInCollectionView:];
-[UICollectionViewDataSource collectionView:viewForSupplementaryElementOfKind:atIndexPath:];
-[UICollectionViewDataSource collectionView:canMoveItemAtIndexPath:];
-[UICollectionViewDataSource collectionView:moveItemAtIndexPath:toIndexPath:];
-[UICollectionViewDataSource indexTitlesForCollectionView:];
-[UICollectionViewDataSource collectionView:indexPathForIndexTitle:atIndex:];

@end

@protocol UICollectionViewDelegate <UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[UICollectionViewDelegate collectionView:shouldHighlightItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didHighlightItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didUnhighlightItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:shouldSelectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:shouldDeselectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didSelectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didDeselectItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:willDisplayCell:forItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:willDisplaySupplementaryView:forElementKind:atIndexPath:];
-[UICollectionViewDelegate collectionView:didEndDisplayingCell:forItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:didEndDisplayingSupplementaryView:forElementOfKind:atIndexPath:];
-[UICollectionViewDelegate collectionView:shouldShowMenuForItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:canPerformAction:forItemAtIndexPath:withSender:];
-[UICollectionViewDelegate collectionView:performAction:forItemAtIndexPath:withSender:];
-[UICollectionViewDelegate collectionView:transitionLayoutForOldLayout:newLayout:];
-[UICollectionViewDelegate collectionView:canFocusItemAtIndexPath:];
-[UICollectionViewDelegate collectionView:shouldUpdateFocusInContext:];
-[UICollectionViewDelegate collectionView:didUpdateFocusInContext:withAnimationCoordinator:];
-[UICollectionViewDelegate indexPathForPreferredFocusedViewInCollectionView:];
-[UICollectionViewDelegate collectionView:targetIndexPathForMoveFromItemAtIndexPath:toProposedIndexPath:];
-[UICollectionViewDelegate collectionView:targetContentOffsetForProposedContentOffset:];

@end

@protocol UIScrollViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIScrollViewDelegate scrollViewDidScroll:];
-[UIScrollViewDelegate scrollViewDidZoom:];
-[UIScrollViewDelegate scrollViewWillBeginDragging:];
-[UIScrollViewDelegate scrollViewWillEndDragging:withVelocity:targetContentOffset:];
-[UIScrollViewDelegate scrollViewDidEndDragging:willDecelerate:];
-[UIScrollViewDelegate scrollViewWillBeginDecelerating:];
-[UIScrollViewDelegate scrollViewDidEndDecelerating:];
-[UIScrollViewDelegate scrollViewDidEndScrollingAnimation:];
-[UIScrollViewDelegate viewForZoomingInScrollView:];
-[UIScrollViewDelegate scrollViewWillBeginZooming:withView:];
-[UIScrollViewDelegate scrollViewDidEndZooming:withView:atScale:];
-[UIScrollViewDelegate scrollViewShouldScrollToTop:];
-[UIScrollViewDelegate scrollViewDidScrollToTop:];

@end

@protocol UIViewControllerRestoration

@required

/* class methods */
+[UIViewControllerRestoration viewControllerWithRestorationIdentifierPath:coder:];

@optional

@end

@protocol _MPUSliderScrubForwarding

@required

@property (T@"MPDetailScrubController",W,N) scrubController;

/* required instance methods */
-[_MPUSliderScrubForwarding setScrubController:];
-[_MPUSliderScrubForwarding scrubController];

@optional

@end

@interface MPMediaCollectionDownloadObserver : MPUMediaDownloadObserver {
    /* instance variables */
    @"NSMutableArray" _downloadObservers;
    B _callingProgressHandler;
}

/* instance methods */
-[MPMediaCollectionDownloadObserver dealloc];
-[MPMediaCollectionDownloadObserver isPaused];
-[MPMediaCollectionDownloadObserver isPurchasing];
-[MPMediaCollectionDownloadObserver downloadProgress];
-[MPMediaCollectionDownloadObserver _onQueue_invalidate];
-[MPMediaCollectionDownloadObserver downloadsCount];
-[MPMediaCollectionDownloadObserver isCurrentlyPlayable];
-[MPMediaCollectionDownloadObserver _callProgressHandler];
-[MPMediaCollectionDownloadObserver initWithCollection:];

@end

@interface MPUAVRouteHeaderLabel : UIView {
    /* instance variables */
    @"NSAttributedString" _primaryLabelAttributedText;
    @"NSAttributedString" _secondaryLabelAttributedText;
    B _animating;
    B _needsAttributedTextReload;
    B _nextAttributedTextReloadShouldAnimate;
    B _showNowPlayingText;
    B _showPendingText;
    @"UILabel" _primaryLabel;
    @"UILabel" _secondaryLabel;
    @"MPAVRoute" _route;
    @"UIColor" _primaryTextColor;
    @"UIColor" _secondaryTextColor;
}

@property (T@"UILabel",R,N,V_primaryLabel) primaryLabel;
@property (T@"UILabel",R,N,V_secondaryLabel) secondaryLabel;
@property (Td,R,N) baselineOffsetFromBottom;
@property (T@"MPAVRoute",&,N,V_route) route;
@property (TB,N,V_showNowPlayingText) showNowPlayingText;
@property (TB,N,V_showPendingText) showPendingText;
@property (T@"UIColor",&,N,V_primaryTextColor) primaryTextColor;
@property (T@"UIColor",&,N,V_secondaryTextColor) secondaryTextColor;

/* instance methods */
-[MPUAVRouteHeaderLabel initWithFrame:];
-[MPUAVRouteHeaderLabel layoutSubviews];
-[MPUAVRouteHeaderLabel initWithCoder:];
-[MPUAVRouteHeaderLabel sizeThatFits:];
-[MPUAVRouteHeaderLabel _init];
-[MPUAVRouteHeaderLabel baselineOffsetFromBottom];
-[MPUAVRouteHeaderLabel secondaryLabel];
-[MPUAVRouteHeaderLabel route];
-[MPUAVRouteHeaderLabel setRoute:];
-[MPUAVRouteHeaderLabel primaryTextColor];
-[MPUAVRouteHeaderLabel setPrimaryTextColor:];
-[MPUAVRouteHeaderLabel secondaryTextColor];
-[MPUAVRouteHeaderLabel setSecondaryTextColor:];
-[MPUAVRouteHeaderLabel primaryLabel];
-[MPUAVRouteHeaderLabel _setNeedsAttributedTextReloadAnimated:];
-[MPUAVRouteHeaderLabel setShowNowPlayingText:animated:];
-[MPUAVRouteHeaderLabel setShowPendingText:animated:];
-[MPUAVRouteHeaderLabel _labelAttributesUsingSecondaryStyle:];
-[MPUAVRouteHeaderLabel _currentDeviceConnectingText];
-[MPUAVRouteHeaderLabel _currentDeviceLocalRoutingNowPlayingText];
-[MPUAVRouteHeaderLabel _reloadAttributedTextAnimated:];
-[MPUAVRouteHeaderLabel _stateAwareAttributedTextForRoute:usingSecondaryStyleForRouteName:orForNowPlayingText:];
-[MPUAVRouteHeaderLabel _getAttributedTextForPrimaryLabel:secondaryLabel:];
-[MPUAVRouteHeaderLabel setShowNowPlayingText:];
-[MPUAVRouteHeaderLabel setShowPendingText:];
-[MPUAVRouteHeaderLabel showNowPlayingText];
-[MPUAVRouteHeaderLabel showPendingText];

@end

@interface MPUAVRouteHeaderView : UIControl {
    /* instance variables */
    @"CAShapeLayer" _topSeparatorLayer;
    @"CAShapeLayer" _bottomSeparatorLayer;
    @"UIImageView" _iconImageView;
    @"UIImageView" _disclosureIndicatorImageView;
    B _activated;
    @"MPAVRoute" _route;
    @"UIVisualEffect" _primaryVisualEffect;
    @"UIVisualEffect" _secondaryVisualEffect;
    @"MPUAVRouteHeaderLabel" _textLabel;
}

@property (T@"MPAVRoute",&,N,V_route) route;
@property (T@"UIVisualEffect",&,N,V_primaryVisualEffect) primaryVisualEffect;
@property (T@"UIVisualEffect",&,N,V_secondaryVisualEffect) secondaryVisualEffect;
@property (TB,N,GisActivated,V_activated) activated;
@property (T@"MPUAVRouteHeaderLabel",R,N,V_textLabel) textLabel;

/* instance methods */
-[MPUAVRouteHeaderView initWithFrame:];
-[MPUAVRouteHeaderView layoutSubviews];
-[MPUAVRouteHeaderView initWithCoder:];
-[MPUAVRouteHeaderView _init];
-[MPUAVRouteHeaderView setHighlighted:];
-[MPUAVRouteHeaderView textLabel];
-[MPUAVRouteHeaderView setActivated:];
-[MPUAVRouteHeaderView route];
-[MPUAVRouteHeaderView setRoute:];
-[MPUAVRouteHeaderView primaryVisualEffect];
-[MPUAVRouteHeaderView secondaryVisualEffect];
-[MPUAVRouteHeaderView setPrimaryVisualEffect:];
-[MPUAVRouteHeaderView setSecondaryVisualEffect:];
-[MPUAVRouteHeaderView isActivated];
-[MPUAVRouteHeaderView setActivated:animated:];
-[MPUAVRouteHeaderView _disclosureIconImageForCurrentState];
-[MPUAVRouteHeaderView _updateBottomClippingForAnimatedTransition];

@end

@interface MPUAdaptiveCollectionViewController : MPUDataSourceViewController <MPUInsetProxyScrollViewDelegate> {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsetAdditions;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _scrollIndicatorInsetsAdditions;
    @"MPUInsetProxyScrollView" _insetProxyScrollView;
    @"NSMutableDictionary" _sizeClassToClassMap;
}

@property (T@"NSMutableDictionary",&,N,V_sizeClassToClassMap) sizeClassToClassMap;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPUAdaptiveCollectionViewController dealloc];
-[MPUAdaptiveCollectionViewController reloadData];
-[MPUAdaptiveCollectionViewController traitCollectionDidChange:];
-[MPUAdaptiveCollectionViewController viewDidLayoutSubviews];
-[MPUAdaptiveCollectionViewController contentScrollView];
-[MPUAdaptiveCollectionViewController viewDidLoad];
-[MPUAdaptiveCollectionViewController _childDataSourceViewController];
-[MPUAdaptiveCollectionViewController _updateViewControllerIfNecessary];
-[MPUAdaptiveCollectionViewController sizeClassToClassMap];
-[MPUAdaptiveCollectionViewController setSizeClassToClassMap:];
-[MPUAdaptiveCollectionViewController dataSourceDidInvalidate];
-[MPUAdaptiveCollectionViewController _applyNewContentInsetAdditions:withExistingContentInsetAdditions:toScrollView:];
-[MPUAdaptiveCollectionViewController _applyNewScrollIndicatorInsetsAdditions:withExistingScrollIndicatorInsetsAdditions:toScrollView:];
-[MPUAdaptiveCollectionViewController _indexPathOfTopVisibleItem];
-[MPUAdaptiveCollectionViewController _restoreTopVisibleIndexPath:];
-[MPUAdaptiveCollectionViewController insetProxyScrollViewContentInsetDidChange:];
-[MPUAdaptiveCollectionViewController insetProxyScrollViewScrollIndicatorInsetsDidChange:];
-[MPUAdaptiveCollectionViewController setViewControllerClass:forHorizontalSizeClass:];

@end

@interface MPUAirTrafficMediaDownloadObserver : MPUMediaDownloadObserver {
    /* instance variables */
    @"NSString" _assetIdentifier;
    d _lastDownloadProgress;
}

/* class methods */
+[MPUAirTrafficMediaDownloadObserver initialize];
+[MPUAirTrafficMediaDownloadObserver registerObserver:forAssetID:];
+[MPUAirTrafficMediaDownloadObserver unregisterObserver:forAssetID:];
+[MPUAirTrafficMediaDownloadObserver connection:updatedProgress:];

/* instance methods */
-[MPUAirTrafficMediaDownloadObserver dealloc];
-[MPUAirTrafficMediaDownloadObserver isPurchasing];
-[MPUAirTrafficMediaDownloadObserver downloadProgress];
-[MPUAirTrafficMediaDownloadObserver _onQueue_invalidate];
-[MPUAirTrafficMediaDownloadObserver initWithAssetIdentifier:];

@end

@interface MPUAnimationStep : NSObject {
    /* instance variables */
    d _delay;
    d _duration;
    Q _options;
    @? _animationBlock;
}

@property (Td,R,N,V_delay) delay;
@property (Td,R,N,V_duration) duration;
@property (TQ,R,N,V_options) options;
@property (T@?,R,N,V_animationBlock) animationBlock;

/* class methods */
+[MPUAnimationStep animationWithDuration:block:];
+[MPUAnimationStep actionWithBlock:];
+[MPUAnimationStep performAnimations:withCompletion:];
+[MPUAnimationStep animationStepWithDelay:duration:options:block:];
+[MPUAnimationStep _performAnimations:withCompletion:lastOneFinished:];
+[MPUAnimationStep animationWithBlock:];

/* instance methods */
-[MPUAnimationStep init];
-[MPUAnimationStep duration];
-[MPUAnimationStep delay];
-[MPUAnimationStep options];
-[MPUAnimationStep animationBlock];
-[MPUAnimationStep initWithDelay:duration:options:block:];

@end

@interface MPUApplicationDefaults : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSString" _applicationIdentifier;
    @"NSDictionary" _defaultValues;
    Q _referenceCountForDefferringUpdates;
}

/* instance methods */
-[MPUApplicationDefaults _defaultsDidChange];
-[MPUApplicationDefaults dealloc];
-[MPUApplicationDefaults boolForKey:];
-[MPUApplicationDefaults stringForKey:];
-[MPUApplicationDefaults setBool:forKey:];
-[MPUApplicationDefaults integerForKey:];
-[MPUApplicationDefaults registerDefaults:];
-[MPUApplicationDefaults dictionaryForKey:];
-[MPUApplicationDefaults setString:forKey:];
-[MPUApplicationDefaults removeValueForKey:];
-[MPUApplicationDefaults performBatchUpdates:];
-[MPUApplicationDefaults arrayForKey:];
-[MPUApplicationDefaults setInteger:forKey:];
-[MPUApplicationDefaults _defaultsDidChangeNotificationName];
-[MPUApplicationDefaults _objectForKey:expectedTypeID:];
-[MPUApplicationDefaults _defaultsDomain];
-[MPUApplicationDefaults _applyUpdates];
-[MPUApplicationDefaults initWithApplicationIdentifier:];
-[MPUApplicationDefaults setNumber:forKey:];
-[MPUApplicationDefaults setDictionary:forKey:];
-[MPUApplicationDefaults setArray:forKey:];
-[MPUApplicationDefaults dateForKey:];
-[MPUApplicationDefaults setDate:forKey:];
-[MPUApplicationDefaults numberForKey:];
-[MPUApplicationDefaults _setObject:forKey:];

@end

@interface MPUArtworkView : UIImageView {
    /* instance variables */
    @"NSLayoutConstraint" _aspectConstraint;
    @"UIImage" _externalImage;
    @"UIView" _highlightView;
    B _isDeallocating;
    B _automaticallyApplyAspectConstraints;
    B _dimsWhenHighlighted;
    B _forcesAnimatedUnhighlighting;
    B _displayingPlaceholder;
    @"UIImage" _placeholderImage;
}

@property (TB,N,GisDisplayingPlaceholder,V_displayingPlaceholder) displayingPlaceholder;
@property (T@"UIImage",R,N,V_externalImage) _externalImage;
@property (Td,N,G_aspectConstraintMultiplier,S_setAspectConstraintMultiplier:) aspectConstraintMultiplier;
@property (TB,N,V_automaticallyApplyAspectConstraints) automaticallyApplyAspectConstraints;
@property (TB,N,V_dimsWhenHighlighted) dimsWhenHighlighted;
@property (TB,N,V_forcesAnimatedUnhighlighting) forcesAnimatedUnhighlighting;
@property (T@"UIImage",&,N,V_placeholderImage) placeholderImage;
@property (TB,R,N) shouldDisplayPlaceholder;

/* instance methods */
-[MPUArtworkView initWithFrame:];
-[MPUArtworkView setImage:];
-[MPUArtworkView dealloc];
-[MPUArtworkView initWithImage:];
-[MPUArtworkView updateConstraints];
-[MPUArtworkView setHighlighted:];
-[MPUArtworkView setHighlighted:animated:];
-[MPUArtworkView setHighlightedImage:];
-[MPUArtworkView stopAnimating];
-[MPUArtworkView startAnimating];
-[MPUArtworkView setHighlightedAnimationImages:];
-[MPUArtworkView setPlaceholderImage:];
-[MPUArtworkView placeholderImage];
-[MPUArtworkView isDisplayingPlaceholder];
-[MPUArtworkView automaticallyApplyAspectConstraints];
-[MPUArtworkView _setAspectConstraintMultiplier:];
-[MPUArtworkView _updateHighlightViewAnimated:];
-[MPUArtworkView _setPlaceholderHidden:];
-[MPUArtworkView shouldDisplayPlaceholder];
-[MPUArtworkView _externalImage];
-[MPUArtworkView setDisplayingPlaceholder:];
-[MPUArtworkView _shouldShowHighlightView];
-[MPUArtworkView forcesAnimatedUnhighlighting];
-[MPUArtworkView _aspectConstraintMultiplier];
-[MPUArtworkView dimsWhenHighlighted];
-[MPUArtworkView _imageDidChange];
-[MPUArtworkView setAutomaticallyApplyAspectConstraints:];
-[MPUArtworkView setDimsWhenHighlighted:];
-[MPUArtworkView setForcesAnimatedUnhighlighting:];

@end

@interface MPUChronologicalProgressView : UIView <MPDetailScrubControllerDelegate, MPUContentSizeCategoryChanging> {
    /* instance variables */
    @"UISlider<MPDetailedScrubbing><_MPUSliderScrubForwarding>" _slider;
    @"MPDetailScrubController" _scrubController;
    @"UILabel" _currentTimeLabel;
    @"UILabel" _remainingTimeLabel;
    @"MPUNowPlayingIndicatorView" _indicatorView;
    @"UILabel" _liveLabel;
    @"UIImageView" _liveBackgroundImage;
    @"NSString" _lastCurrentTimeString;
    @"NSString" _lastRemainingTimeString;
    d _lastDisplayedDuration;
    B _alwaysLive;
    B _showTimeLabels;
    B _scrubbingEnabled;
    B _showIsPlaying;
    @"<MPUChronologicalProgressViewDelegate>" _delegate;
    q _style;
    q _substyle;
    d _totalDuration;
    d _currentTime;
    @"AVTimeFormatter" _timeFormatter;
}

@property (T@"AVTimeFormatter",&,N,V_timeFormatter) timeFormatter;
@property (TB,N,GisAlwaysLive,V_alwaysLive) alwaysLive;
@property (T@"<MPUChronologicalProgressViewDelegate>",W,N,V_delegate) delegate;
@property (Tq,R,N,V_style) style;
@property (Tq,N,V_substyle) substyle;
@property (Td,N,V_totalDuration) totalDuration;
@property (Td,N,V_currentTime) currentTime;
@property (TB,N,V_showTimeLabels) showTimeLabels;
@property (TB,N,V_scrubbingEnabled) scrubbingEnabled;
@property (TB,N,V_showIsPlaying) showIsPlaying;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) trackRect;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPUChronologicalProgressView timeLabelsClass];

/* instance methods */
-[MPUChronologicalProgressView initWithFrame:];
-[MPUChronologicalProgressView layoutSubviews];
-[MPUChronologicalProgressView initWithCoder:];
-[MPUChronologicalProgressView setDelegate:];
-[MPUChronologicalProgressView hitTest:withEvent:];
-[MPUChronologicalProgressView sizeThatFits:];
-[MPUChronologicalProgressView delegate];
-[MPUChronologicalProgressView style];
-[MPUChronologicalProgressView setTintColor:];
-[MPUChronologicalProgressView initWithStyle:];
-[MPUChronologicalProgressView currentTime];
-[MPUChronologicalProgressView trackRect];
-[MPUChronologicalProgressView detailScrubControllerDidBeginScrubbing:];
-[MPUChronologicalProgressView detailScrubControllerDidEndScrubbing:];
-[MPUChronologicalProgressView detailScrubController:didChangeValue:];
-[MPUChronologicalProgressView timeFormatter];
-[MPUChronologicalProgressView _timeLabelFont];
-[MPUChronologicalProgressView isAlwaysLive];
-[MPUChronologicalProgressView setCurrentTime:];
-[MPUChronologicalProgressView _trackImageWithAlternateStyle:rounded:];
-[MPUChronologicalProgressView _trackImage];
-[MPUChronologicalProgressView _thumbImage];
-[MPUChronologicalProgressView _createTimeLabelWithStyle:];
-[MPUChronologicalProgressView _updateTimeLabels];
-[MPUChronologicalProgressView _estimatedTimeLabelsWidth];
-[MPUChronologicalProgressView _styleRequiresTimeLabelsUnderneath];
-[MPUChronologicalProgressView _estimatedWideTimeLabelsWidth];
-[MPUChronologicalProgressView _estimatedTimeLabelsHeight];
-[MPUChronologicalProgressView _createIndicatorViewWithStyle:];
-[MPUChronologicalProgressView _internalSetCurrentTime:];
-[MPUChronologicalProgressView _updateLabelAvoidance];
-[MPUChronologicalProgressView _sliderNormalizedValueForTime:];
-[MPUChronologicalProgressView _stringForTime:isTimeRemaining:];
-[MPUChronologicalProgressView updateTextForContentSizeCategory:];
-[MPUChronologicalProgressView setSubstyle:];
-[MPUChronologicalProgressView setAlwaysLive:];
-[MPUChronologicalProgressView setTotalDuration:];
-[MPUChronologicalProgressView setShowIsPlaying:];
-[MPUChronologicalProgressView ccuiSupportsDelayedTouchesByContainingScrollViewForGesture:];
-[MPUChronologicalProgressView substyle];
-[MPUChronologicalProgressView showTimeLabels];
-[MPUChronologicalProgressView setShowTimeLabels:];
-[MPUChronologicalProgressView showIsPlaying];
-[MPUChronologicalProgressView setTimeFormatter:];
-[MPUChronologicalProgressView setScrubbingEnabled:];
-[MPUChronologicalProgressView scrubbingEnabled];
-[MPUChronologicalProgressView totalDuration];

@end

@interface MPUCollectionViewController : MPUDataSourceViewController <MPStoreDownloadManagerObserver, UICollectionViewDataSource, UICollectionViewDelegate> {
    /* instance variables */
    @"UICollectionView" _collectionView;
}

@property (T@"UICollectionView",R,N) collectionView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPUCollectionViewController invalidationContextClass];

/* instance methods */
-[MPUCollectionViewController dealloc];
-[MPUCollectionViewController reloadData];
-[MPUCollectionViewController collectionView:numberOfItemsInSection:];
-[MPUCollectionViewController collectionView:cellForItemAtIndexPath:];
-[MPUCollectionViewController numberOfSectionsInCollectionView:];
-[MPUCollectionViewController collectionView:shouldHighlightItemAtIndexPath:];
-[MPUCollectionViewController collectionView:shouldSelectItemAtIndexPath:];
-[MPUCollectionViewController viewWillAppear:];
-[MPUCollectionViewController viewDidAppear:];
-[MPUCollectionViewController collectionView];
-[MPUCollectionViewController contentScrollView];
-[MPUCollectionViewController viewDidLoad];
-[MPUCollectionViewController downloadManager:didAddDownloads:removeDownloads:];
-[MPUCollectionViewController downloadManager:downloadDidFinish:];
-[MPUCollectionViewController downloadManager:downloadPurchaseDidFinish:];
-[MPUCollectionViewController initWithDataSource:];
-[MPUCollectionViewController _updateVisibleCellsForDownloads:updateAllCells:];
-[MPUCollectionViewController reuseIdentifierForCellAtIndexPath:];
-[MPUCollectionViewController configureCell:atIndexPath:withEntity:invalidationContext:];
-[MPUCollectionViewController _createCollectionView];
-[MPUCollectionViewController _createCollectionViewLayout];
-[MPUCollectionViewController collectionView:canEditItemAtIndexPath:];
-[MPUCollectionViewController collectionView:editingStyleForItemAtIndexPath:];

@end

@interface MPUCompletionFooterView : UITableViewHeaderFooterView <SKUIItemOfferButtonDelegate> {
    /* instance variables */
    @"UITapGestureRecognizer" _tapGestureRecognizer;
    B _showsVariants;
    B _purchasing;
    q _style;
    @"<MPUCompletionFooterViewDelegate>" _delegate;
    @"NSString" _title;
    @"NSString" _completeTitleFormat;
    @"NSString" _completeSubtitleFormat;
    @"NSString" _completeMyCollectionTitle;
    @"NSString" _completionTotalFormat;
    @"MPStoreCompletionOffering" _completionOffering;
    q _preferredVariant;
    @"MPUItemOfferButton" _itemOfferButton;
    @"UIView" _topSeparatorView;
    @"UIView" _bottomSeparatorView;
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
    @"UISegmentedControl" _variantSegmentedControl;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (T@"UIView",&,N,V_topSeparatorView) topSeparatorView;
@property (T@"UIView",&,N,V_bottomSeparatorView) bottomSeparatorView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_subtitleLabel) subtitleLabel;
@property (T@"MPUItemOfferButton",&,N,V_itemOfferButton) itemOfferButton;
@property (T@"UISegmentedControl",&,N,V_variantSegmentedControl) variantSegmentedControl;
@property (Tq,N,V_style) style;
@property (T@"<MPUCompletionFooterViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_completeTitleFormat) completeTitleFormat;
@property (T@"NSString",C,N,V_completeSubtitleFormat) completeSubtitleFormat;
@property (T@"NSString",C,N,V_completeMyCollectionTitle) completeMyCollectionTitle;
@property (T@"NSString",C,N,V_completionTotalFormat) completionTotalFormat;
@property (T@"MPStoreCompletionOffering",&,N,V_completionOffering) completionOffering;
@property (Tq,N,V_preferredVariant) preferredVariant;
@property (TB,N,V_showsVariants) showsVariants;
@property (TB,N,GisPurchasing,V_purchasing) purchasing;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPUCompletionFooterView defaultHeight];

/* instance methods */
-[MPUCompletionFooterView layoutSubviews];
-[MPUCompletionFooterView setDelegate:];
-[MPUCompletionFooterView dealloc];
-[MPUCompletionFooterView setTitle:];
-[MPUCompletionFooterView delegate];
-[MPUCompletionFooterView title];
-[MPUCompletionFooterView _handleTapGesture:];
-[MPUCompletionFooterView style];
-[MPUCompletionFooterView contentInsets];
-[MPUCompletionFooterView setContentInsets:];
-[MPUCompletionFooterView setStyle:];
-[MPUCompletionFooterView titleLabel];
-[MPUCompletionFooterView initWithReuseIdentifier:];
-[MPUCompletionFooterView setTitleLabel:];
-[MPUCompletionFooterView isPurchasing];
-[MPUCompletionFooterView itemOfferButton];
-[MPUCompletionFooterView itemOfferButtonWillAnimateTransition:];
-[MPUCompletionFooterView setSubtitleLabel:];
-[MPUCompletionFooterView subtitleLabel];
-[MPUCompletionFooterView _configureViewsForCompletionOffering];
-[MPUCompletionFooterView _createItemOfferButton];
-[MPUCompletionFooterView _changedVariants:];
-[MPUCompletionFooterView layoutSeparatorsWithInset:];
-[MPUCompletionFooterView completionOffering];
-[MPUCompletionFooterView completeTitleFormat];
-[MPUCompletionFooterView completeSubtitleFormat];
-[MPUCompletionFooterView completionTotalFormat];
-[MPUCompletionFooterView completeMyCollectionTitle];
-[MPUCompletionFooterView _buttonShowConfirmationAction:];
-[MPUCompletionFooterView _buttonCancelConfirmationAction:];
-[MPUCompletionFooterView _buttonPurchaseAction:];
-[MPUCompletionFooterView setPreferredVariant:];
-[MPUCompletionFooterView setCompletionOffering:];
-[MPUCompletionFooterView setPurchasing:];
-[MPUCompletionFooterView setCompleteTitleFormat:];
-[MPUCompletionFooterView setCompleteSubtitleFormat:];
-[MPUCompletionFooterView setCompleteMyCollectionTitle:];
-[MPUCompletionFooterView setCompletionTotalFormat:];
-[MPUCompletionFooterView preferredVariant];
-[MPUCompletionFooterView showsVariants];
-[MPUCompletionFooterView setShowsVariants:];
-[MPUCompletionFooterView setItemOfferButton:];
-[MPUCompletionFooterView variantSegmentedControl];
-[MPUCompletionFooterView setVariantSegmentedControl:];
-[MPUCompletionFooterView topSeparatorView];
-[MPUCompletionFooterView bottomSeparatorView];
-[MPUCompletionFooterView setTopSeparatorView:];
-[MPUCompletionFooterView setBottomSeparatorView:];

@end

@interface MPUCompletionQueryDataSource : MPUQueryDataSource {
    /* instance variables */
    B _hasAutomaticallyLoadedCompletions;
    @"NSMutableDictionary" _tokens;
    @"NSMutableDictionary" _completions;
    @"NSMutableSet" _overlayedSectionEntityPIDs;
    @"NSMutableDictionary" _statuses;
    @"NSMutableDictionary" _variants;
    B _shouldShowCompletions;
    B _shouldAutomaticallyLoadCompletions;
    @"<MPUCompletionQueryDataSourceDelegate>" _completionDelegate;
}

@property (TB,N,V_shouldShowCompletions) shouldShowCompletions;
@property (TB,N,V_shouldAutomaticallyLoadCompletions) shouldAutomaticallyLoadCompletions;
@property (TB,R,N) shouldLoadCompletionArtwork;
@property (T@"<MPUCompletionQueryDataSourceDelegate>",W,N,V_completionDelegate) completionDelegate;

/* instance methods */
-[MPUCompletionQueryDataSource loadCompletionOfferings];
-[MPUCompletionQueryDataSource loadCompletionOfferingForSectionAtIndex:];
-[MPUCompletionQueryDataSource completionOfferStatusForSectionAtIndex:];
-[MPUCompletionQueryDataSource sectionEntityWithoutOverlayAtIndex:];
-[MPUCompletionQueryDataSource completionOfferingForSectionAtIndex:];
-[MPUCompletionQueryDataSource _setCompletion:forSectionAtIndex:];
-[MPUCompletionQueryDataSource hasCompletionOfferForSectionAtIndex:];
-[MPUCompletionQueryDataSource isShowingCompletionOverlayForSectionAtIndex:];
-[MPUCompletionQueryDataSource completionDelegate];
-[MPUCompletionQueryDataSource _tokenForSectionAtIndex:];
-[MPUCompletionQueryDataSource cancelCompletionOfferingWithToken:];
-[MPUCompletionQueryDataSource shouldLoadCompletionArtwork];
-[MPUCompletionQueryDataSource _setToken:forSectionAtIndex:];
-[MPUCompletionQueryDataSource _pidForSectionAtIndex:];
-[MPUCompletionQueryDataSource removeOverlayCompletionForSectionAtIndex:];
-[MPUCompletionQueryDataSource _didInvalidateWithContext:];
-[MPUCompletionQueryDataSource shouldAutomaticallyLoadCompletions];
-[MPUCompletionQueryDataSource _willInvalidateWithContext:];
-[MPUCompletionQueryDataSource setShouldAutomaticallyLoadCompletions:];
-[MPUCompletionQueryDataSource overlayCompletionForSectionAtIndex:];
-[MPUCompletionQueryDataSource removeAllCompletionOverlays];
-[MPUCompletionQueryDataSource indexOfSectionForCompletionOffering:];
-[MPUCompletionQueryDataSource setCompletionOfferStatus:forSectionAtIndex:];
-[MPUCompletionQueryDataSource hasVariantsForSectionAtIndex:];
-[MPUCompletionQueryDataSource variantForSectionAtIndex:];
-[MPUCompletionQueryDataSource setVariant:forSectionAtIndex:];
-[MPUCompletionQueryDataSource shouldShowCompletions];
-[MPUCompletionQueryDataSource setShouldShowCompletions:];
-[MPUCompletionQueryDataSource setCompletionDelegate:];
-[MPUCompletionQueryDataSource sectionEntityAtIndex:];

@end

@interface MPUControlCenterCrossFadeComponent : NSObject {
    /* instance variables */
    @"NSMutableArray" _siblingViews;
    B _shouldMoveSnapshotView;
    @"UIView" _view;
    @"UIView" _snapshotView;
    d _fadeOutDuration;
    d _fadeOutDelay;
    d _fadeInDuration;
    d _fadeInDelay;
}

@property (T@"UIView",R,N,V_view) view;
@property (T@"UIView",R,N,V_snapshotView) snapshotView;
@property (T@"NSArray",R,N) siblingViews;
@property (Td,N,V_fadeOutDuration) fadeOutDuration;
@property (Td,N,V_fadeOutDelay) fadeOutDelay;
@property (Td,N,V_fadeInDuration) fadeInDuration;
@property (Td,N,V_fadeInDelay) fadeInDelay;
@property (TB,N,V_shouldMoveSnapshotView) shouldMoveSnapshotView;

/* class methods */
+[MPUControlCenterCrossFadeComponent componentWithView:];

/* instance methods */
-[MPUControlCenterCrossFadeComponent view];
-[MPUControlCenterCrossFadeComponent snapshotView];
-[MPUControlCenterCrossFadeComponent initWithView:];
-[MPUControlCenterCrossFadeComponent setFadeInDuration:];
-[MPUControlCenterCrossFadeComponent setFadeOutDuration:];
-[MPUControlCenterCrossFadeComponent fadeInDuration];
-[MPUControlCenterCrossFadeComponent fadeOutDuration];
-[MPUControlCenterCrossFadeComponent setShouldMoveSnapshotView:];
-[MPUControlCenterCrossFadeComponent setFadeInDelay:];
-[MPUControlCenterCrossFadeComponent addSiblingView:];
-[MPUControlCenterCrossFadeComponent fadeOutDelay];
-[MPUControlCenterCrossFadeComponent fadeInDelay];
-[MPUControlCenterCrossFadeComponent siblingViews];
-[MPUControlCenterCrossFadeComponent performAlphaAndFrameChanges];
-[MPUControlCenterCrossFadeComponent performSiblingViewChanges];
-[MPUControlCenterCrossFadeComponent setFadeOutDelay:];
-[MPUControlCenterCrossFadeComponent shouldMoveSnapshotView];

@end

@interface MPUControlCenterMediaControlsView : MPUMediaRemoteControlsView <MPUEmptyNowPlayingViewDelegate> {
    /* instance variables */
    @"MPULayoutInterpolator" _contentSizeInterpolator;
    @"MPULayoutInterpolator" _marginLayoutInterpolator;
    @"MPULayoutInterpolator" _landscapeMarginLayoutInterpolator;
    @"MPULayoutInterpolator" _artworkNormalContentSizeLayoutInterpolator;
    @"MPULayoutInterpolator" _artworkLargeContentSizeLayoutInterpolator;
    @"MPULayoutInterpolator" _artworkLandscapePhoneLayoutInterpolator;
    @"MPULayoutInterpolator" _labelsLeadingHeightPhoneLayoutInterpolator;
    @"MPULayoutInterpolator" _transportControlsWidthStandardLayoutInterpolator;
    @"MPULayoutInterpolator" _transportControlsWidthCompactLayoutInterpolator;
    @"MPUMediaControlsVolumeView" _volumeView;
    @"MPUTransportControlsView" _transportControls;
    @"MPUControlCenterTimeView" _timeView;
    @"UIView" _routingContainerView;
    @"MPUControlCenterMetadataView" _titleLabel;
    @"MPUControlCenterMetadataView" _artistLabel;
    @"MPUControlCenterMetadataView" _albumLabel;
    @"MPUControlCenterMetadataView" _artistAlbumConcatenatedLabel;
    B _unknownApplication;
    B _useCompactStyle;
    B _animating;
    @"<MPUControlCenterMediaControlsViewDelegate>" _delegate;
    Q _layoutStyle;
    @"MPAVRoute" _pickedRoute;
    @"UIView" _routingView;
    @"MPUNowPlayingArtworkView" _artworkView;
    @"MPUAVRouteHeaderView" _pickedRouteHeaderView;
    @"MPUEmptyNowPlayingView" _emptyNowPlayingView;
    Q _displayMode;
}

@property (TQ,N,V_displayMode) displayMode;
@property (T@"<MPUControlCenterMediaControlsViewDelegate>",W,N,V_delegate) delegate;
@property (TQ,N,V_layoutStyle) layoutStyle;
@property (TB,N,V_useCompactStyle) useCompactStyle;
@property (T@"MPAVRoute",&,N,V_pickedRoute) pickedRoute;
@property (T@"UIView",&,N,V_routingView) routingView;
@property (T@"MPUNowPlayingArtworkView",R,N,V_artworkView) artworkView;
@property (T@"MPUAVRouteHeaderView",R,N,V_pickedRouteHeaderView) pickedRouteHeaderView;
@property (T@"MPUEmptyNowPlayingView",R,N,V_emptyNowPlayingView) emptyNowPlayingView;
@property (TB,R,N,V_animating) animating;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPUControlCenterMediaControlsView initWithFrame:];
-[MPUControlCenterMediaControlsView layoutSubviews];
-[MPUControlCenterMediaControlsView initWithCoder:];
-[MPUControlCenterMediaControlsView setDelegate:];
-[MPUControlCenterMediaControlsView delegate];
-[MPUControlCenterMediaControlsView _init];
-[MPUControlCenterMediaControlsView intrinsicContentSize];
-[MPUControlCenterMediaControlsView animating];
-[MPUControlCenterMediaControlsView displayMode];
-[MPUControlCenterMediaControlsView layoutStyle];
-[MPUControlCenterMediaControlsView setLayoutStyle:];
-[MPUControlCenterMediaControlsView pickedRoute];
-[MPUControlCenterMediaControlsView volumeView];
-[MPUControlCenterMediaControlsView timeView];
-[MPUControlCenterMediaControlsView emptyNowPlayingView:couldNotLoadApplication:];
-[MPUControlCenterMediaControlsView transportControls];
-[MPUControlCenterMediaControlsView setNowPlayingMetadata:];
-[MPUControlCenterMediaControlsView setTimeViewVisible:];
-[MPUControlCenterMediaControlsView setNowPlayingAppDisplayID:];
-[MPUControlCenterMediaControlsView setRoutingView:];
-[MPUControlCenterMediaControlsView pickedRouteHeaderView];
-[MPUControlCenterMediaControlsView setPickedRoute:];
-[MPUControlCenterMediaControlsView useCompactStyle];
-[MPUControlCenterMediaControlsView setUseCompactStyle:animated:];
-[MPUControlCenterMediaControlsView _primaryActionTapped:];
-[MPUControlCenterMediaControlsView _createTappableNowPlayingMetadataView];
-[MPUControlCenterMediaControlsView _reloadDisplayModeOrCompactStyleVisibility];
-[MPUControlCenterMediaControlsView _layoutPhoneCompactStyle];
-[MPUControlCenterMediaControlsView _layoutPhoneRegularStyle];
-[MPUControlCenterMediaControlsView _nowPlayingMetadataHasDisplayableProperties:];
-[MPUControlCenterMediaControlsView _reloadNowPlayingInfoLabels];
-[MPUControlCenterMediaControlsView _layoutPad];
-[MPUControlCenterMediaControlsView _layoutPhoneLandscape];
-[MPUControlCenterMediaControlsView _layoutPhoneRegularStyleMediaControlsUsingBounds:];
-[MPUControlCenterMediaControlsView _artworkViewSize];
-[MPUControlCenterMediaControlsView _standardLabelBoundingBoxPaddingFromMetadataView:toMetadataView:];
-[MPUControlCenterMediaControlsView _layoutExpandedRoutingViewUsingBounds:];
-[MPUControlCenterMediaControlsView _nowPlayingMetadataTextWithString:bold:centered:];
-[MPUControlCenterMediaControlsView _routingViewShouldBeVisible];
-[MPUControlCenterMediaControlsView setUseCompactStyle:];
-[MPUControlCenterMediaControlsView routingView];
-[MPUControlCenterMediaControlsView emptyNowPlayingView];
-[MPUControlCenterMediaControlsView setDisplayMode:];
-[MPUControlCenterMediaControlsView setArtworkImage:];
-[MPUControlCenterMediaControlsView artworkView];

@end

@interface MPUControlCenterMediaControlsViewController : MPUMediaRemoteViewController <MPAVRoutingControllerDelegate, MPAVRoutingViewControllerDelegate, MPUControlCenterMediaControlsViewDelegate, CCUIControlCenterPageContentProviding> {
    /* instance variables */
    @"<CCUIControlCenterPageContentViewControllerDelegate>" _delegate;
    @"MPAVRoutingController" _routingController;
    @"MPAVRoutingViewController" _routingViewController;
    B _routingViewVisible;
    B _viewHasAppeared;
    B _controlCenterPageIsVisible;
    @"MPWeakTimer" _controlCenterPageVisibilityUpdateTimer;
    @"MPWeakTimer" _pendingRouteStateTimer;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<CCUIControlCenterPageContentViewControllerDelegate>",W,N) delegate;
@property (T{UIEdgeInsets=dddd},R,N) contentInsets;
@property (TB,R,N) wantsVisible;

/* class methods */
+[MPUControlCenterMediaControlsViewController controlsViewClass];
+[MPUControlCenterMediaControlsViewController transportControlButtonClass];

/* instance methods */
-[MPUControlCenterMediaControlsViewController initWithCoder:];
-[MPUControlCenterMediaControlsViewController setDelegate:];
-[MPUControlCenterMediaControlsViewController dealloc];
-[MPUControlCenterMediaControlsViewController delegate];
-[MPUControlCenterMediaControlsViewController initWithNibName:bundle:];
-[MPUControlCenterMediaControlsViewController viewWillAppear:];
-[MPUControlCenterMediaControlsViewController viewDidAppear:];
-[MPUControlCenterMediaControlsViewController viewDidDisappear:];
-[MPUControlCenterMediaControlsViewController viewDidLoad];
-[MPUControlCenterMediaControlsViewController routingControllerAvailableRoutesDidChange:];
-[MPUControlCenterMediaControlsViewController routingViewController:didPickRoute:];
-[MPUControlCenterMediaControlsViewController _mediaControlsView];
-[MPUControlCenterMediaControlsViewController nowPlayingController:playbackStateDidChange:];
-[MPUControlCenterMediaControlsViewController remoteControlInterfaceIdentifier];
-[MPUControlCenterMediaControlsViewController transportControlsView:buttonForControlType:];
-[MPUControlCenterMediaControlsViewController transportControlsView:defaultTransportButtonSizeWithProposedSize:];
-[MPUControlCenterMediaControlsViewController allowedTransportControlTypes];
-[MPUControlCenterMediaControlsViewController _initControlCenterMediaControlsViewController];
-[MPUControlCenterMediaControlsViewController _setRoutingViewControllerVisible:animated:];
-[MPUControlCenterMediaControlsViewController _pickedRouteHeaderViewTapped:];
-[MPUControlCenterMediaControlsViewController _setupControlCenterPageVisibilityUpdateTimer];
-[MPUControlCenterMediaControlsViewController _reloadRoutingControllerDiscoveryMode];
-[MPUControlCenterMediaControlsViewController _reloadCurrentLayoutStyle];
-[MPUControlCenterMediaControlsViewController _currentLayoutStyle];
-[MPUControlCenterMediaControlsViewController mediaControlsView:willTransitionToCompactView:];
-[MPUControlCenterMediaControlsViewController mediaControlsViewPrimaryActionTriggered:];
-[MPUControlCenterMediaControlsViewController controlCenterWillPresent];
-[MPUControlCenterMediaControlsViewController controlCenterDidDismiss];
-[MPUControlCenterMediaControlsViewController controlCenterWillBeginTransition];
-[MPUControlCenterMediaControlsViewController controlCenterDidFinishTransition];

@end

@interface MPUControlCenterMetadataView : MPUNowPlayingMetadataView

/* class methods */
+[MPUControlCenterMetadataView labelClass];

@end

@interface MPUControlCenterTimeView : MPUChronologicalProgressView

/* class methods */
+[MPUControlCenterTimeView timeLabelsClass];

@end

@interface MPUControlCenterTransportButton : UIControl <MPUTransportButton> {
    /* instance variables */
    @"UIVisualEffectView" _visualEffectView;
    @"MPUTransportButton" _button;
    @"UIImage" _transportButtonImage;
}

@property (T@"UIImage",&,N,V_transportButtonImage) transportButtonImage;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"MPUTransportButtonEventHandler",R,N) transportButtonEventHandler;
@property (TB,N) adjustsImageWhenHighlighted;
@property (Tq,N) transportButtonImageViewContentMode;

/* class methods */
+[MPUControlCenterTransportButton transportButton];

/* instance methods */
-[MPUControlCenterTransportButton initWithFrame:];
-[MPUControlCenterTransportButton layoutSubviews];
-[MPUControlCenterTransportButton sizeThatFits:];
-[MPUControlCenterTransportButton setEnabled:];
-[MPUControlCenterTransportButton sizeToFit];
-[MPUControlCenterTransportButton setHighlighted:];
-[MPUControlCenterTransportButton setAdjustsImageWhenHighlighted:];
-[MPUControlCenterTransportButton prepareForReuse];
-[MPUControlCenterTransportButton setSelected:];
-[MPUControlCenterTransportButton adjustsImageWhenHighlighted];
-[MPUControlCenterTransportButton applyTransportButtonLayoutAttributes:];
-[MPUControlCenterTransportButton wantsCustomHighlightAppearance];
-[MPUControlCenterTransportButton transportButtonEventHandler];
-[MPUControlCenterTransportButton setTransportButtonImageViewContentMode:];
-[MPUControlCenterTransportButton _updateEffectForStateChange:];
-[MPUControlCenterTransportButton _tapReceived:];
-[MPUControlCenterTransportButton _longPressBeginReceived:];
-[MPUControlCenterTransportButton _longPressEndReceived:];
-[MPUControlCenterTransportButton _touchActivateReceived:];
-[MPUControlCenterTransportButton _touchDeactivateReceived:];
-[MPUControlCenterTransportButton setTransportButtonImage:];
-[MPUControlCenterTransportButton transportButtonImageViewContentMode];
-[MPUControlCenterTransportButton transportButtonImage];

@end

@interface MPUEmptyNowPlayingView : UIButton {
    /* instance variables */
    @"UIImageView" _appIconImageView;
    @"UILabel" _appDisplayNameLabel;
    @"UILabel" _continueListeningLabel;
    B _shouldShowActionText;
    @"<MPUEmptyNowPlayingViewDelegate>" _delegate;
    @"NSString" _appBundleIdentifier;
}

@property (T@"<MPUEmptyNowPlayingViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_appBundleIdentifier) appBundleIdentifier;
@property (TB,N,V_shouldShowActionText) shouldShowActionText;

/* instance methods */
-[MPUEmptyNowPlayingView initWithFrame:];
-[MPUEmptyNowPlayingView layoutSubviews];
-[MPUEmptyNowPlayingView setDelegate:];
-[MPUEmptyNowPlayingView delegate];
-[MPUEmptyNowPlayingView setHighlighted:];
-[MPUEmptyNowPlayingView appBundleIdentifier];
-[MPUEmptyNowPlayingView setAppBundleIdentifier:];
-[MPUEmptyNowPlayingView setShouldShowActionText:];
-[MPUEmptyNowPlayingView _desaturatedImageWithImage:];
-[MPUEmptyNowPlayingView shouldShowActionText];

@end

@interface MPUGradientView : UIView

@property (T@"CAGradientLayer",R,N) gradientLayer;

/* class methods */
+[MPUGradientView layerClass];

/* instance methods */
-[MPUGradientView gradientLayer];

@end

@interface MPUIndeterminateProgressIndicatorView : UIView {
    /* instance variables */
    d _progressLineWidth;
    d _progressGap;
}

@property (Td,N,V_progressLineWidth) progressLineWidth;
@property (Td,N,V_progressGap) progressGap;

/* instance methods */
-[MPUIndeterminateProgressIndicatorView initWithFrame:];
-[MPUIndeterminateProgressIndicatorView drawRect:];
-[MPUIndeterminateProgressIndicatorView dealloc];
-[MPUIndeterminateProgressIndicatorView tintColorDidChange];
-[MPUIndeterminateProgressIndicatorView didMoveToSuperview];
-[MPUIndeterminateProgressIndicatorView _willEnterForeground:];
-[MPUIndeterminateProgressIndicatorView progressGap];
-[MPUIndeterminateProgressIndicatorView setProgressGap:];
-[MPUIndeterminateProgressIndicatorView _updateAnimation];
-[MPUIndeterminateProgressIndicatorView setProgressLineWidth:];
-[MPUIndeterminateProgressIndicatorView progressLineWidth];

@end

@interface MPUInsetProxyScrollView : UIScrollView

@property (T@"<MPUInsetProxyScrollViewDelegate>",D,N) delegate;

/* instance methods */
-[MPUInsetProxyScrollView setContentInset:];
-[MPUInsetProxyScrollView setScrollIndicatorInsets:];

@end

@interface MPUItemOfferButton : SKUIItemOfferButton {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitRectInsets;
}

@property (T{UIEdgeInsets=dddd},N,V_hitRectInsets) hitRectInsets;

/* instance methods */
-[MPUItemOfferButton pointInside:withEvent:];
-[MPUItemOfferButton hitRect];
-[MPUItemOfferButton intrinsicContentSize];
-[MPUItemOfferButton setHitRectInsets:];
-[MPUItemOfferButton hitRectInsets];

@end

@interface MPULockScreenMediaControlsView : MPUMediaRemoteControlsView {
    /* instance variables */
    @"MPUChronologicalProgressView" _timeView;
    @"MPUMediaControlsTitlesView" _titlesView;
    @"MPUTransportControlsView" _transportControls;
    @"MPUMediaControlsVolumeView" _volumeView;
    @"UIButton" _addToLibraryButton;
    @"UIButton" _trackActionsButton;
    @"MPULayoutInterpolator" _topMarginLayoutInterpolator;
    @"MPULayoutInterpolator" _bottomMarginLayoutInterpolator;
    @"MPULayoutInterpolator" _horizontalMarginLayoutInterpolator;
    B _addToLibraryButtonVisible;
    B _trackActionsButtonVisible;
    @"<MPULockScreenMediaControlsViewDelegate>" _lockScreenDelegate;
    Q _addToLibraryButtonStyle;
}

@property (T@"<MPULockScreenMediaControlsViewDelegate>",W,N,V_lockScreenDelegate) lockScreenDelegate;
@property (TB,N,V_addToLibraryButtonVisible) addToLibraryButtonVisible;
@property (TB,N,V_trackActionsButtonVisible) trackActionsButtonVisible;
@property (TQ,N,V_addToLibraryButtonStyle) addToLibraryButtonStyle;

/* instance methods */
-[MPULockScreenMediaControlsView initWithFrame:];
-[MPULockScreenMediaControlsView layoutSubviews];
-[MPULockScreenMediaControlsView initWithCoder:];
-[MPULockScreenMediaControlsView volumeView];
-[MPULockScreenMediaControlsView timeView];
-[MPULockScreenMediaControlsView setLockScreenDelegate:];
-[MPULockScreenMediaControlsView setAddToLibraryButtonVisible:];
-[MPULockScreenMediaControlsView setTrackActionsButtonVisible:];
-[MPULockScreenMediaControlsView setAddToLibraryButtonStyle:];
-[MPULockScreenMediaControlsView transportControls];
-[MPULockScreenMediaControlsView setNowPlayingMetadata:];
-[MPULockScreenMediaControlsView _addToLibraryButtonTapped:];
-[MPULockScreenMediaControlsView _trackActionsButtonTapped:];
-[MPULockScreenMediaControlsView _initLockScreenMediaControlsView];
-[MPULockScreenMediaControlsView lockScreenDelegate];
-[MPULockScreenMediaControlsView addToLibraryButtonVisible];
-[MPULockScreenMediaControlsView trackActionsButtonVisible];
-[MPULockScreenMediaControlsView addToLibraryButtonStyle];
-[MPULockScreenMediaControlsView setArtworkImage:];

@end

@interface MPULockScreenMediaControlsViewController : MPUMediaRemoteViewController <MPULockScreenMediaControlsViewDelegate> {
    /* instance variables */
    @"MPWeakTimer" _longPressInteractionEventTimer;
    @"MPUNowPlayingArtworkView" _artworkView;
    @"NSArray" _notificationObservers;
    B _lockscreenDisabledForScreenTurnOff;
    @"<MPULockScreenMediaControlsDelegate>" _delegate;
}

@property (T@"<MPULockScreenMediaControlsDelegate>",W,N,V_delegate) delegate;
@property (T@"UIView",R,N) artworkView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPULockScreenMediaControlsViewController controlsViewClass];

/* instance methods */
-[MPULockScreenMediaControlsViewController setDelegate:];
-[MPULockScreenMediaControlsViewController dealloc];
-[MPULockScreenMediaControlsViewController delegate];
-[MPULockScreenMediaControlsViewController viewDidLoad];
-[MPULockScreenMediaControlsViewController _mediaControlsView];
-[MPULockScreenMediaControlsViewController _interactionEventReceivedFromRecognizer:];
-[MPULockScreenMediaControlsViewController supportedRemoteControlsDidChange];
-[MPULockScreenMediaControlsViewController _reloadAuxiliaryControls];
-[MPULockScreenMediaControlsViewController nowPlayingController:nowPlayingInfoDidChange:];
-[MPULockScreenMediaControlsViewController nowPlayingController:playbackStateDidChange:];
-[MPULockScreenMediaControlsViewController nowPlayingController:nowPlayingApplicationDidChange:];
-[MPULockScreenMediaControlsViewController transportControlsView:tapOnControlType:];
-[MPULockScreenMediaControlsViewController _endLongPressInteractionEventTimer];
-[MPULockScreenMediaControlsViewController transportControlsView:longPressBeginOnControlType:];
-[MPULockScreenMediaControlsViewController _beginLongPressInteractionEventTimer];
-[MPULockScreenMediaControlsViewController transportControlsView:longPressEndOnControlType:];
-[MPULockScreenMediaControlsViewController _sendMediaRemoteCommand:];
-[MPULockScreenMediaControlsViewController remoteControlInterfaceIdentifier];
-[MPULockScreenMediaControlsViewController lockScreenControlsViewAddToLibraryButtonTapped:];
-[MPULockScreenMediaControlsViewController lockScreenControlsViewTrackActionsButtonTapped:];
-[MPULockScreenMediaControlsViewController lockScreenControlsView:nowPlayingArtworkDidChange:];
-[MPULockScreenMediaControlsViewController artworkView];

@end

@interface MPULockScreenVolumeSlider : UISlider

@end

@interface MPUMatchMediaDownloadObserver : MPUMediaDownloadObserver <MPStoreDownloadManagerObserver> {
    /* instance variables */
    @"MPStoreDownload" _storeDownload;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPUMatchMediaDownloadObserver dealloc];
-[MPUMatchMediaDownloadObserver isPaused];
-[MPUMatchMediaDownloadObserver downloadManager:downloadDidProgress:];
-[MPUMatchMediaDownloadObserver isPurchasing];
-[MPUMatchMediaDownloadObserver downloadProgress];
-[MPUMatchMediaDownloadObserver _onQueue_invalidate];
-[MPUMatchMediaDownloadObserver initWithStoreDownload:];
-[MPUMatchMediaDownloadObserver isCurrentlyPlayable];
-[MPUMatchMediaDownloadObserver canCancel];
-[MPUMatchMediaDownloadObserver pauseDownload];
-[MPUMatchMediaDownloadObserver isRestoreDownload];
-[MPUMatchMediaDownloadObserver rawDownloadProgress];
-[MPUMatchMediaDownloadObserver rawDownloadTotal];
-[MPUMatchMediaDownloadObserver resumeDownload];
-[MPUMatchMediaDownloadObserver cancelDownload];

@end

@interface MPUMediaControlsControlCenterTitlesView : MPUMediaControlsTitlesView

/* instance methods */
-[MPUMediaControlsControlCenterTitlesView labelClass];

@end

@interface MPUMediaControlsTitlesView : MPUNowPlayingTitlesView <MPUContentSizeCategoryChanging> {
    /* instance variables */
    @"CALayer" _edgesLayerMask;
    @"NSString" _appDisplayName;
    B _displayingAppName;
    B _highlighted;
    q _mediaControlsStyle;
    @"<MPUMediaControlsTitlesViewDelegate>" _delegate;
}

@property (Tq,R,N,V_mediaControlsStyle) mediaControlsStyle;
@property (T@"<MPUMediaControlsTitlesViewDelegate>",W,N,V_delegate) delegate;
@property (TB,N,GisHighlighted,V_highlighted) highlighted;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPUMediaControlsTitlesView layoutSubviews];
-[MPUMediaControlsTitlesView setDelegate:];
-[MPUMediaControlsTitlesView delegate];
-[MPUMediaControlsTitlesView setHighlighted:];
-[MPUMediaControlsTitlesView isHighlighted];
-[MPUMediaControlsTitlesView _touchControlActivate:];
-[MPUMediaControlsTitlesView _touchControlDeactivate:];
-[MPUMediaControlsTitlesView _titleTextAttributes];
-[MPUMediaControlsTitlesView _detailTextAttributes];
-[MPUMediaControlsTitlesView updateTextForContentSizeCategory:];
-[MPUMediaControlsTitlesView initWithMediaControlsStyle:];
-[MPUMediaControlsTitlesView updateTrackInformationWithNowPlayingInfo:];
-[MPUMediaControlsTitlesView updateNowPlayingAppDisplayName:];
-[MPUMediaControlsTitlesView _isLockScreenMediaControlStyle];
-[MPUMediaControlsTitlesView _createEdgesLayerMask];
-[MPUMediaControlsTitlesView _touchControlTapped:];
-[MPUMediaControlsTitlesView detailTextColorHighlighted:];
-[MPUMediaControlsTitlesView _setGlowEnabled:forLabel:];
-[MPUMediaControlsTitlesView mediaControlsStyle];

@end

@interface MPUMediaControlsVolumeView : UIView <MPVolumeControllerDelegate> {
    /* instance variables */
    @"UIView" _warningView;
    B _warningIndicatorBlinking;
    @"NSTimer" _warningBlinkTimer;
    @"NSTimer" _volumeCommitTimer;
    d _timeStoppedTracking;
    q _style;
    @"UISlider" _slider;
    @"MPVolumeController" _volumeController;
}

@property (Tq,R,N,V_style) style;
@property (T@"UISlider",R,N,V_slider) slider;
@property (T@"MPVolumeController",R,N,V_volumeController) volumeController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPUMediaControlsVolumeView initWithFrame:];
-[MPUMediaControlsVolumeView layoutSubviews];
-[MPUMediaControlsVolumeView dealloc];
-[MPUMediaControlsVolumeView pointInside:withEvent:];
-[MPUMediaControlsVolumeView sizeThatFits:];
-[MPUMediaControlsVolumeView style];
-[MPUMediaControlsVolumeView initWithStyle:];
-[MPUMediaControlsVolumeView _layoutVolumeWarningView];
-[MPUMediaControlsVolumeView _beginBlinkingWarningView];
-[MPUMediaControlsVolumeView _blinkWarningView];
-[MPUMediaControlsVolumeView volumeController:volumeValueDidChange:];
-[MPUMediaControlsVolumeView volumeController:volumeWarningStateDidChange:];
-[MPUMediaControlsVolumeView volumeController:EUVolumeLimitDidChange:];
-[MPUMediaControlsVolumeView volumeController:EUVolumeLimitEnforcedDidChange:];
-[MPUMediaControlsVolumeView _trackImageWithAlternateStyle:rounded:];
-[MPUMediaControlsVolumeView updateSystemVolumeLevel];
-[MPUMediaControlsVolumeView volumeController];
-[MPUMediaControlsVolumeView _createVolumeSliderView];
-[MPUMediaControlsVolumeView _volumeSliderBeganChanging:];
-[MPUMediaControlsVolumeView _volumeSliderValueChanged:];
-[MPUMediaControlsVolumeView _volumeSliderStoppedChanging:];
-[MPUMediaControlsVolumeView _configureVolumeSliderView:];
-[MPUMediaControlsVolumeView _stopBlinkingWarningView];
-[MPUMediaControlsVolumeView _stopVolumeCommitTimer];
-[MPUMediaControlsVolumeView _shouldStartBlinkingVolumeWarningIndicator];
-[MPUMediaControlsVolumeView _beginVolumeCommitTimer];
-[MPUMediaControlsVolumeView _volumeSliderDynamicsEnabled];
-[MPUMediaControlsVolumeView _removeVolumeSliderInertia];
-[MPUMediaControlsVolumeView _commitCurrentVolumeValue];
-[MPUMediaControlsVolumeView _warningTrackImage];
-[MPUMediaControlsVolumeView slider];

@end

@interface MPUMediaDownloadObserver : NSObject {
    /* instance variables */
    @? _progressHandler;
    @"NSObject<OS_dispatch_queue>" _queue;
    B _hasPendingProgressHandlerExecution;
    B _invalidated;
    q _pid;
    B _paused;
}

@property (Td,R,N) rawDownloadProgress;
@property (Td,R,N) rawDownloadTotal;
@property (Td,R) downloadProgress;
@property (TB,R,GisCurrentlyPlayable) currentlyPlayable;
@property (T@?,C) progressHandler;
@property (TB,R) canCancel;
@property (TB,R,N,GisPurchasing) purchasing;
@property (TB,R,GisRestoreDownload) restoreDownload;
@property (TB,R,GisPaused,V_paused) paused;
@property (Tq,R,N,V_pid) persistentID;

/* class methods */
+[MPUMediaDownloadObserver newObserverForMediaItemPersistentID:isPendingSync:storeID:];
+[MPUMediaDownloadObserver newObserverForMediaItem:];
+[MPUMediaDownloadObserver newObserverForMediaCollection:];
+[MPUMediaDownloadObserver newObserverForStoreID:];

/* instance methods */
-[MPUMediaDownloadObserver init];
-[MPUMediaDownloadObserver invalidate];
-[MPUMediaDownloadObserver dealloc];
-[MPUMediaDownloadObserver setProgressHandler:];
-[MPUMediaDownloadObserver isPaused];
-[MPUMediaDownloadObserver isPurchasing];
-[MPUMediaDownloadObserver downloadProgress];
-[MPUMediaDownloadObserver progressHandler];
-[MPUMediaDownloadObserver persistentID];
-[MPUMediaDownloadObserver _onQueue_invalidate];
-[MPUMediaDownloadObserver _onQueue_setShouldFireProgressHandler];
-[MPUMediaDownloadObserver isCurrentlyPlayable];
-[MPUMediaDownloadObserver canCancel];
-[MPUMediaDownloadObserver pauseDownload];
-[MPUMediaDownloadObserver isRestoreDownload];
-[MPUMediaDownloadObserver rawDownloadProgress];
-[MPUMediaDownloadObserver rawDownloadTotal];
-[MPUMediaDownloadObserver resumeDownload];
-[MPUMediaDownloadObserver cancelDownload];

@end

@interface MPUMediaRemoteControlsView : UIView {
    /* instance variables */
    B _timeViewVisible;
    @"UIImage" _artworkImage;
    @"MPUNowPlayingMetadata" _nowPlayingMetadata;
    @"NSString" _nowPlayingAppDisplayID;
    @"MPUChronologicalProgressView" _timeView;
    @"MPUTransportControlsView" _transportControls;
    @"MPUMediaControlsVolumeView" _volumeView;
}

@property (T@"UIImage",&,N,V_artworkImage) artworkImage;
@property (T@"MPUNowPlayingMetadata",&,N,V_nowPlayingMetadata) nowPlayingMetadata;
@property (T@"NSString",&,N,V_nowPlayingAppDisplayID) nowPlayingAppDisplayID;
@property (TB,N,V_timeViewVisible) timeViewVisible;
@property (T@"MPUChronologicalProgressView",R,N,V_timeView) timeView;
@property (T@"MPUTransportControlsView",R,N,V_transportControls) transportControls;
@property (T@"MPUMediaControlsVolumeView",R,N,V_volumeView) volumeView;

/* instance methods */
-[MPUMediaRemoteControlsView initWithFrame:];
-[MPUMediaRemoteControlsView initWithCoder:];
-[MPUMediaRemoteControlsView volumeView];
-[MPUMediaRemoteControlsView timeView];
-[MPUMediaRemoteControlsView artworkImage];
-[MPUMediaRemoteControlsView transportControls];
-[MPUMediaRemoteControlsView setNowPlayingMetadata:];
-[MPUMediaRemoteControlsView setTimeViewVisible:];
-[MPUMediaRemoteControlsView setNowPlayingAppDisplayID:];
-[MPUMediaRemoteControlsView nowPlayingAppDisplayID];
-[MPUMediaRemoteControlsView nowPlayingMetadata];
-[MPUMediaRemoteControlsView timeViewVisible];
-[MPUMediaRemoteControlsView setArtworkImage:];

@end

@interface MPUMediaRemoteViewController : UIViewController <MPUChronologicalProgressViewDelegate, MPUTransportControlMediaRemoteControllerDelegate, MPAVRoutingControllerDelegate, MPUNowPlayingDelegate, MPUTransportControlsViewDataSource, MPUTransportControlsViewDelegate, MPUTransportControlsViewLayoutDelegate> {
    /* instance variables */
    @"MPUMediaRemoteControlsView" _mediaControlsView;
    @"MPUTransportControlMediaRemoteController" _transportControlMediaRemoteController;
    @"MPAVRoutingController" _routingController;
    @"MPUVolumeHUDController" _volumeHUDController;
    B _showingAsPlaying;
    B _nowPlayingIsRadioStation;
    @ _supportedCommandsNotificationToken;
    @"NSString" _audioCategoryForDisabledHUD;
    @"NSString" _lastArtworkDigest;
    @"NSTimer" _scrubberCommitTimer;
    d _scrubbedTimeDestination;
    d _lastDurationFromUpdate;
    @"MPUNowPlayingController" _nowPlayingController;
    @"MPUSupportedRemoteControls" _supportedRemoteControls;
}

@property (T@"MPUNowPlayingController",R,N,V_nowPlayingController) nowPlayingController;
@property (T@"MPUSupportedRemoteControls",R,N,V_supportedRemoteControls) supportedRemoteControls;
@property (T@"NSArray",R,N) allowedTransportControlTypes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[MPUMediaRemoteViewController controlsViewClass];
+[MPUMediaRemoteViewController transportControlButtonClass];

/* instance methods */
-[MPUMediaRemoteViewController initWithCoder:];
-[MPUMediaRemoteViewController dealloc];
-[MPUMediaRemoteViewController loadView];
-[MPUMediaRemoteViewController initWithNibName:bundle:];
-[MPUMediaRemoteViewController viewWillAppear:];
-[MPUMediaRemoteViewController viewWillDisappear:];
-[MPUMediaRemoteViewController viewDidDisappear:];
-[MPUMediaRemoteViewController viewDidLoad];
-[MPUMediaRemoteViewController routingControllerAvailableRoutesDidChange:];
-[MPUMediaRemoteViewController _setupNotifications];
-[MPUMediaRemoteViewController _tearDownNotifications];
-[MPUMediaRemoteViewController supportedRemoteControlsDidChange];
-[MPUMediaRemoteViewController nowPlayingController:nowPlayingInfoDidChange:];
-[MPUMediaRemoteViewController nowPlayingController:playbackStateDidChange:];
-[MPUMediaRemoteViewController nowPlayingController:nowPlayingApplicationDidChange:];
-[MPUMediaRemoteViewController transportControlsView:tapOnControlType:];
-[MPUMediaRemoteViewController transportControlsView:longPressBeginOnControlType:];
-[MPUMediaRemoteViewController transportControlsView:longPressEndOnControlType:];
-[MPUMediaRemoteViewController supportedRemoteControls];
-[MPUMediaRemoteViewController nowPlayingController];
-[MPUMediaRemoteViewController remoteControlInterfaceIdentifier];
-[MPUMediaRemoteViewController transportControlsView:buttonForControlType:];
-[MPUMediaRemoteViewController transportControlsView:defaultTransportButtonSizeWithProposedSize:];
-[MPUMediaRemoteViewController progressViewDidBeginScrubbing:];
-[MPUMediaRemoteViewController progressViewDidEndScrubbing:];
-[MPUMediaRemoteViewController _initMediaRemoteViewController];
-[MPUMediaRemoteViewController _updateSupportedCommands];
-[MPUMediaRemoteViewController _stopScrubberCommitTimer];
-[MPUMediaRemoteViewController _reloadAllowedTransportControls];
-[MPUMediaRemoteViewController _imageForTransportButtonWithControlType:];
-[MPUMediaRemoteViewController _beginScrubberCommitTimer];
-[MPUMediaRemoteViewController _commitCurrentScrubberValue];
-[MPUMediaRemoteViewController allowedTransportControlTypes];
-[MPUMediaRemoteViewController _supportedCommandsDidChangeNotification:];
-[MPUMediaRemoteViewController presentingViewControllerForLikeBanActionSheetForTransportControlMediaRemoteController:];
-[MPUMediaRemoteViewController transportControlMediaRemoteController:requestsPushingMediaRemoteCommand:withOptions:shouldLaunchApplication:];
-[MPUMediaRemoteViewController nowPlayingController:elapsedTimeDidChange:];

@end

@interface MPUNavigationController : UINavigationController {
    /* instance variables */
    B _supportsStandardInterfaceOrientations;
    @? _overrideSupportedInterfaceOrientationsHandler;
}

@property (T@?,C,N,V_overrideSupportedInterfaceOrientationsHandler) overrideSupportedInterfaceOrientationsHandler;
@property (TB,N,V_supportsStandardInterfaceOrientations) supportsStandardInterfaceOrientations;

/* instance methods */
-[MPUNavigationController supportedInterfaceOrientations];
-[MPUNavigationController overrideSupportedInterfaceOrientationsHandler];
-[MPUNavigationController setOverrideSupportedInterfaceOrientationsHandler:];
-[MPUNavigationController supportsStandardInterfaceOrientations];
-[MPUNavigationController setSupportsStandardInterfaceOrientations:];

@end

@interface MPUNowPlayingArtworkView : UIView {
    /* instance variables */
    @"UIView" _artworkContainerView;
    @"UIImageView" _artworkImageView;
    @"UIView" _artworkHighlightOverlay;
    @"UIImage" _placeholderImage;
    @"UIButton" _button;
    B _activated;
}

@property (T@"UIImage",&,N) artworkImage;
@property (TB,N,V_activated) activated;

/* instance methods */
-[MPUNowPlayingArtworkView initWithFrame:];
-[MPUNowPlayingArtworkView layoutSubviews];
-[MPUNowPlayingArtworkView addTarget:action:forControlEvents:];
-[MPUNowPlayingArtworkView initWithCoder:];
-[MPUNowPlayingArtworkView _init];
-[MPUNowPlayingArtworkView removeTarget:action:forControlEvents:];
-[MPUNowPlayingArtworkView activated];
-[MPUNowPlayingArtworkView setActivated:];
-[MPUNowPlayingArtworkView artworkImage];
-[MPUNowPlayingArtworkView setActivated:animated:];
-[MPUNowPlayingArtworkView _touchControlActivate:];
-[MPUNowPlayingArtworkView _touchControlDeactivate:];
-[MPUNowPlayingArtworkView setArtworkImage:];

@end

@interface MPUNowPlayingController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_source>" _timeInformationTimer;
    @"NSDictionary" _currentNowPlayingInfo;
    d _currentElapsed;
    d _currentDuration;
    q _isPlaying;
    @"NSString" _currentNowPlayingAppDisplayID;
    @"NSString" _currentNowPlayingAppParentApp;
    B _hasValidCurrentNowPlayingAppDisplayID;
    B _isRegisteredForNowPlayingNotifications;
    B _isUpdatingNowPlayingInfo;
    B _isUpdatingPlaybackState;
    B _isUpdatingNowPlayingApp;
    B _wantsTimeInformationUpdates;
    @"UIImage" _cachedNowPlayingArtwork;
    B _cachedArtworkDirty;
    B _currentNowPlayingAppIsRunning;
    B _shouldUpdateNowPlayingArtwork;
    @"<MPUNowPlayingDelegate>" _delegate;
    @"NSString" _currentNowPlayingArtworkDigest;
    d _timeInformationUpdateInterval;
}

@property (T@"<MPUNowPlayingDelegate>",W,N,V_delegate) delegate;
@property (T@"NSDictionary",R,N) currentNowPlayingInfo;
@property (T@"MPUNowPlayingMetadata",R,N) currentNowPlayingMetadata;
@property (T@"UIImage",R,N) currentNowPlayingArtwork;
@property (T@"NSString",R,N,V_currentNowPlayingArtworkDigest) currentNowPlayingArtworkDigest;
@property (TB,R,N) isPlaying;
@property (T@"NSString",R,N) nowPlayingAppDisplayID;
@property (T@"NSString",R,N) nowPlayingAppParentAppDisplayID;
@property (TB,R,N,V_currentNowPlayingAppIsRunning) currentNowPlayingAppIsRunning;
@property (TB,R,N) nowPlayingAppIsSystemMediaApp;
@property (Td,R,N,V_currentElapsed) currentElapsed;
@property (Td,R,N) currentDuration;
@property (Td,N,V_timeInformationUpdateInterval) timeInformationUpdateInterval;
@property (TB,N,V_shouldUpdateNowPlayingArtwork) shouldUpdateNowPlayingArtwork;

/* instance methods */
-[MPUNowPlayingController _unregisterForNotifications];
-[MPUNowPlayingController startUpdating];
-[MPUNowPlayingController stopUpdating];
-[MPUNowPlayingController init];
-[MPUNowPlayingController setDelegate:];
-[MPUNowPlayingController dealloc];
-[MPUNowPlayingController delegate];
-[MPUNowPlayingController isPlaying];
-[MPUNowPlayingController update];
-[MPUNowPlayingController nowPlayingAppIsSystemMediaApp];
-[MPUNowPlayingController currentNowPlayingMetadata];
-[MPUNowPlayingController currentNowPlayingArtworkDigest];
-[MPUNowPlayingController currentNowPlayingArtwork];
-[MPUNowPlayingController currentNowPlayingAppIsRunning];
-[MPUNowPlayingController currentElapsed];
-[MPUNowPlayingController _updateCurrentNowPlaying];
-[MPUNowPlayingController currentNowPlayingInfo];
-[MPUNowPlayingController _updatePlaybackState];
-[MPUNowPlayingController _updateNowPlayingAppDisplayID];
-[MPUNowPlayingController nowPlayingAppDisplayID];
-[MPUNowPlayingController _updateTimeInformationAndCallDelegate:];
-[MPUNowPlayingController _isUpdatingTimeInformation];
-[MPUNowPlayingController _stopUpdatingTimeInformation];
-[MPUNowPlayingController _startUpdatingTimeInformation];
-[MPUNowPlayingController nowPlayingAppParentAppDisplayID];
-[MPUNowPlayingController setTimeInformationUpdateInterval:];
-[MPUNowPlayingController timeInformationUpdateInterval];
-[MPUNowPlayingController shouldUpdateNowPlayingArtwork];
-[MPUNowPlayingController setShouldUpdateNowPlayingArtwork:];
-[MPUNowPlayingController _registerForNotifications];
-[MPUNowPlayingController currentDuration];

@end

@interface MPUNowPlayingMetadata : NSObject {
    /* instance variables */
    @"NSDictionary" _nowPlayingInfo;
}

@property (T@"NSDictionary",R,N,V_nowPlayingInfo) nowPlayingInfo;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) artist;
@property (T@"NSString",R,N) album;
@property (T@"NSString",R,N) radioStationName;
@property (Td,R,N) elapsedTime;
@property (Td,R,N) duration;
@property (Tf,R,N) playbackRate;
@property (TQ,R,N) persistentID;
@property (T@"NSString",R,N) radioStationIdentifier;
@property (TB,R,N,GisMusicApp) musicApp;
@property (TB,R,N,GisAlwaysLive) alwaysLive;
@property (TB,R,N,GisExplicitContent) explicitContent;

/* instance methods */
-[MPUNowPlayingMetadata duration];
-[MPUNowPlayingMetadata title];
-[MPUNowPlayingMetadata elapsedTime];
-[MPUNowPlayingMetadata isMusicApp];
-[MPUNowPlayingMetadata radioStationIdentifier];
-[MPUNowPlayingMetadata radioStationName];
-[MPUNowPlayingMetadata playbackRate];
-[MPUNowPlayingMetadata artist];
-[MPUNowPlayingMetadata isExplicitContent];
-[MPUNowPlayingMetadata nowPlayingInfo];
-[MPUNowPlayingMetadata isAlwaysLive];
-[MPUNowPlayingMetadata album];
-[MPUNowPlayingMetadata persistentID];
-[MPUNowPlayingMetadata initWithMediaRemoteNowPlayingInfo:];

@end

@interface MPUNowPlayingMetadataView : UIView {
    /* instance variables */
    @"MPUMarqueeView" _marqueeView;
    @"UILabel" _label;
    @"UIButton" _button;
    B _marqueeEnabled;
    @"NSAttributedString" _attributedText;
    Q _numberOfLines;
}

@property (T@"NSAttributedString",C,N,V_attributedText) attributedText;
@property (TQ,N,V_numberOfLines) numberOfLines;
@property (TB,N,V_marqueeEnabled) marqueeEnabled;
@property (Td,R,N) firstBaselineOffsetFromTop;
@property (Td,R,N) baselineOffsetFromBottom;

/* class methods */
+[MPUNowPlayingMetadataView labelClass];

/* instance methods */
-[MPUNowPlayingMetadataView initWithFrame:];
-[MPUNowPlayingMetadataView layoutSubviews];
-[MPUNowPlayingMetadataView addTarget:action:forControlEvents:];
-[MPUNowPlayingMetadataView sizeThatFits:];
-[MPUNowPlayingMetadataView setNumberOfLines:];
-[MPUNowPlayingMetadataView setAttributedText:];
-[MPUNowPlayingMetadataView attributedText];
-[MPUNowPlayingMetadataView removeTarget:action:forControlEvents:];
-[MPUNowPlayingMetadataView label];
-[MPUNowPlayingMetadataView numberOfLines];
-[MPUNowPlayingMetadataView setMarqueeEnabled:];
-[MPUNowPlayingMetadataView marqueeEnabled];
-[MPUNowPlayingMetadataView baselineOffsetFromBottom];
-[MPUNowPlayingMetadataView _touchControlActivate:];
-[MPUNowPlayingMetadataView _touchControlDeactivate:];
-[MPUNowPlayingMetadataView firstBaselineOffsetFromTop];

@end

@interface MPUNowPlayingTitlesView : UIView {
    /* instance variables */
    @"MPUMarqueeView" _titleMarqueeView;
    @"MPUMarqueeView" _detailMarqueeView;
    @"UILabel" _titleLabel;
    @"UILabel" _detailLabel;
    @"UIImageView" _explicitImageView;
    B _needsLabelUpdate;
    B _explicit;
    q _style;
    @"NSDictionary" _titleTextAttributes;
    @"NSDictionary" _detailTextAttributes;
    @"NSString" _albumText;
    @"NSString" _artistText;
    @"NSString" _stationNameText;
    d _textMargin;
    d _titleLeading;
    @"NSString" _titleText;
    @"UIImage" _explicitImage;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _titleMarqueeEdgeInsets;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _detailMarqueeEdgeInsets;
}

@property (Tq,N,V_style) style;
@property (T@"NSDictionary",&,N,V_titleTextAttributes) titleTextAttributes;
@property (T@"NSDictionary",&,N,V_detailTextAttributes) detailTextAttributes;
@property (T@"NSString",C,N,V_albumText) albumText;
@property (T@"NSString",C,N,V_artistText) artistText;
@property (TB,N,GisExplicit,V_explicit) explicit;
@property (TB,N,GisMarqueeEnabled) marqueeEnabled;
@property (T@"NSString",C,N,V_stationNameText) stationNameText;
@property (Td,N,V_textMargin) textMargin;
@property (Td,N,V_titleLeading) titleLeading;
@property (Td,R,N) titleBaselineOffsetFromBottom;
@property (T@"NSString",C,N,V_titleText) titleText;
@property (T@"UIImage",&,N,V_explicitImage) explicitImage;
@property (T{UIEdgeInsets=dddd},N,V_titleMarqueeEdgeInsets) titleMarqueeEdgeInsets;
@property (T{UIEdgeInsets=dddd},N,V_detailMarqueeEdgeInsets) detailMarqueeEdgeInsets;

/* class methods */
+[MPUNowPlayingTitlesView labelClass];

/* instance methods */
-[MPUNowPlayingTitlesView initWithFrame:];
-[MPUNowPlayingTitlesView layoutSubviews];
-[MPUNowPlayingTitlesView sizeThatFits:];
-[MPUNowPlayingTitlesView style];
-[MPUNowPlayingTitlesView setStyle:];
-[MPUNowPlayingTitlesView setTitleTextAttributes:];
-[MPUNowPlayingTitlesView titleTextAttributes];
-[MPUNowPlayingTitlesView initWithStyle:];
-[MPUNowPlayingTitlesView setMarqueeEnabled:];
-[MPUNowPlayingTitlesView _titleLabel];
-[MPUNowPlayingTitlesView setTitleText:];
-[MPUNowPlayingTitlesView titleText];
-[MPUNowPlayingTitlesView isExplicit];
-[MPUNowPlayingTitlesView _detailLabel];
-[MPUNowPlayingTitlesView setExplicitImage:];
-[MPUNowPlayingTitlesView detailTextAttributes];
-[MPUNowPlayingTitlesView setDetailTextAttributes:];
-[MPUNowPlayingTitlesView _updateAttributedTitleLabel];
-[MPUNowPlayingTitlesView isMarqueeEnabled];
-[MPUNowPlayingTitlesView setMarqueeEnabled:withOptions:];
-[MPUNowPlayingTitlesView setTitleLeading:];
-[MPUNowPlayingTitlesView setAlbumText:];
-[MPUNowPlayingTitlesView setArtistText:];
-[MPUNowPlayingTitlesView setExplicit:];
-[MPUNowPlayingTitlesView setStationNameText:];
-[MPUNowPlayingTitlesView setTextMargin:];
-[MPUNowPlayingTitlesView titleBaselineOffsetFromBottom];
-[MPUNowPlayingTitlesView resetMarqueePositions];
-[MPUNowPlayingTitlesView _titleMarqueeView];
-[MPUNowPlayingTitlesView _detailMarqueeView];
-[MPUNowPlayingTitlesView albumText];
-[MPUNowPlayingTitlesView artistText];
-[MPUNowPlayingTitlesView stationNameText];
-[MPUNowPlayingTitlesView textMargin];
-[MPUNowPlayingTitlesView titleLeading];
-[MPUNowPlayingTitlesView explicitImage];
-[MPUNowPlayingTitlesView titleMarqueeEdgeInsets];
-[MPUNowPlayingTitlesView setTitleMarqueeEdgeInsets:];
-[MPUNowPlayingTitlesView detailMarqueeEdgeInsets];
-[MPUNowPlayingTitlesView setDetailMarqueeEdgeInsets:];

@end

@interface MPUPlaybackAlertController : UIAlertController {
    /* instance variables */
    q _playbackAlertType;
    @"MPAVItem" _item;
    @"NSError" _error;
}

@property (Tq,R,N,V_playbackAlertType) playbackAlertType;
@property (T@"MPAVItem",R,N,V_item) item;
@property (T@"NSError",R,N,V_error) error;

/* class methods */
+[MPUPlaybackAlertController playbackAlertTypeForError:];
+[MPUPlaybackAlertController contentRestrictedPlaybackAlertControllerForContentType:dismissalBlock:];
+[MPUPlaybackAlertController genericAlertControllerForItem:error:dismissalBlock:];
+[MPUPlaybackAlertController userRemovedAlertControllerForItem:dismissalBlock:];
+[MPUPlaybackAlertController playbackAlertControllerForItem:contentType:error:dismissalBlock:];

/* instance methods */
-[MPUPlaybackAlertController item];
-[MPUPlaybackAlertController error];
-[MPUPlaybackAlertController playbackAlertType];

@end

@interface MPURatingControl : UIControl {
    /* instance variables */
    @"UITapGestureRecognizer" _tapGestureRecognizer;
    @"UIPanGestureRecognizer" _panGestureRecognizer;
    @"NSMutableArray" _imageViews;
    @"<MPURatingControlDelegate>" _delegate;
    d _rating;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitTestEdgeInsets;
}

@property (T@"<MPURatingControlDelegate>",W,N,V_delegate) delegate;
@property (T{UIEdgeInsets=dddd},N,V_hitTestEdgeInsets) hitTestEdgeInsets;
@property (Td,N,V_rating) rating;

/* class methods */
+[MPURatingControl ratingStarImage];
+[MPURatingControl ratingDotImage];

/* instance methods */
-[MPURatingControl initWithFrame:];
-[MPURatingControl layoutSubviews];
-[MPURatingControl setDelegate:];
-[MPURatingControl pointInside:withEvent:];
-[MPURatingControl sizeThatFits:];
-[MPURatingControl delegate];
-[MPURatingControl _handlePanGesture:];
-[MPURatingControl _handleTapGesture:];
-[MPURatingControl viewDidMoveToSuperview];
-[MPURatingControl rating];
-[MPURatingControl setRating:];
-[MPURatingControl hitTestEdgeInsets];
-[MPURatingControl setHitTestEdgeInsets:];
-[MPURatingControl _updateImageViewsForRatingAnimated:];
-[MPURatingControl ratingValueForLocationInView:];
-[MPURatingControl setRating:animated:];
-[MPURatingControl _updateImageView:proposedImage:filled:];

@end

@interface MPURemoteApplicationActivity : NSObject {
    /* instance variables */
    ^v _mediaRemoteActivity;
}

@property (T@"NSUUID",R,N) uniqueIdentifier;
@property (T@"NSString",R,N) primaryAppDisplayID;
@property (T@"NSString",R,N) secondaryAppDisplayID;
@property (TQ,R,N) status;

/* instance methods */
-[MPURemoteApplicationActivity init];
-[MPURemoteApplicationActivity dealloc];
-[MPURemoteApplicationActivity isEqual:];
-[MPURemoteApplicationActivity uniqueIdentifier];
-[MPURemoteApplicationActivity status];
-[MPURemoteApplicationActivity initWithMediaRemoteActivity:];
-[MPURemoteApplicationActivity primaryAppDisplayID];
-[MPURemoteApplicationActivity secondaryAppDisplayID];

@end

@interface MPURemoteApplicationActivityController : NSObject {
    /* instance variables */
    @"MPURemoteApplicationActivity" _currentActivity;
    @"NSLock" _currentActivityFetchLock;
    B _isObservingActivityStatusChanges;
    @"<MPURemoteApplicationActivityDelegate>" _delegate;
}

@property (T@"<MPURemoteApplicationActivityDelegate>",W,N,V_delegate) delegate;
@property (T@"MPURemoteApplicationActivity",R,N) currentActivity;

/* instance methods */
-[MPURemoteApplicationActivityController init];
-[MPURemoteApplicationActivityController setDelegate:];
-[MPURemoteApplicationActivityController dealloc];
-[MPURemoteApplicationActivityController delegate];
-[MPURemoteApplicationActivityController _reloadCurrentActivity];
-[MPURemoteApplicationActivityController endObservingActivityStatusChanges];
-[MPURemoteApplicationActivityController _activityHasBegunNotification:];
-[MPURemoteApplicationActivityController _activityHasEndedNotification:];
-[MPURemoteApplicationActivityController _activityStatusDidChangeNotification:];
-[MPURemoteApplicationActivityController currentActivity];
-[MPURemoteApplicationActivityController beginObservingActivityStatusChanges];

@end

@interface MPUSkipLimitView : UIView {
    /* instance variables */
    @"NSTimer" _hideTimer;
    @"UILabel" _informationLabel;
    @"NSDictionary" _textAttributes;
    {?="numberOfAvailableSkips"q"skipFrequency"q"skipInterval"d} _skipLimit;
}

@property (T@"UILabel",R,N) label;
@property (Tq,N) maximumNumberOfLines;
@property (T{?=qqd},N,V_skipLimit) skipLimit;
@property (T@"NSDictionary",C,N,V_textAttributes) textAttributes;

/* instance methods */
-[MPUSkipLimitView initWithFrame:];
-[MPUSkipLimitView initWithCoder:];
-[MPUSkipLimitView dealloc];
-[MPUSkipLimitView sizeThatFits:];
-[MPUSkipLimitView alignmentRectInsets];
-[MPUSkipLimitView setMaximumNumberOfLines:];
-[MPUSkipLimitView intrinsicContentSize];
-[MPUSkipLimitView textAttributes];
-[MPUSkipLimitView setTextAttributes:];
-[MPUSkipLimitView label];
-[MPUSkipLimitView viewForLastBaselineLayout];
-[MPUSkipLimitView maximumNumberOfLines];
-[MPUSkipLimitView skipLimit];
-[MPUSkipLimitView setSkipLimit:];
-[MPUSkipLimitView initWithFrame:labelClass:];
-[MPUSkipLimitView revealSkipInformationMomentarily];
-[MPUSkipLimitView _invalidateHideTimer];
-[MPUSkipLimitView _updateInformationLabel];
-[MPUSkipLimitView _hideSkipInformationForTimer:];

@end

@interface MPUStandardTransportButton : MPTransportButton <MPUTransportButton> {
    /* instance variables */
    @"MPUTransportButtonEventHandler" _transportButtonEventHandler;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"MPUTransportButtonEventHandler",R,N) transportButtonEventHandler;
@property (TB,D,N) adjustsImageWhenHighlighted;
@property (Tq,N) transportButtonImageViewContentMode;

/* class methods */
+[MPUStandardTransportButton transportButton];

/* instance methods */
-[MPUStandardTransportButton initWithFrame:];
-[MPUStandardTransportButton hitTest:withEvent:];
-[MPUStandardTransportButton isEnabled];
-[MPUStandardTransportButton prepareForReuse];
-[MPUStandardTransportButton cancelTrackingWithEvent:];
-[MPUStandardTransportButton shouldTrack];
-[MPUStandardTransportButton beginTrackingWithTouch:withEvent:];
-[MPUStandardTransportButton endTrackingWithTouch:withEvent:];
-[MPUStandardTransportButton applyTransportButtonLayoutAttributes:];
-[MPUStandardTransportButton wantsCustomHighlightAppearance];
-[MPUStandardTransportButton transportButtonEventHandler];
-[MPUStandardTransportButton setTransportButtonImageViewContentMode:];
-[MPUStandardTransportButton transportButtonImageViewContentMode];

@end

@interface MPUSupportedRemoteControls : NSObject {
    /* instance variables */
    @"NSArray" _commandInfoObjects;
}

@property (T@"NSArray",R,N,V_commandInfoObjects) commandInfoObjects;
@property (TB,R,N) interactiveScrubbingSupported;

/* instance methods */
-[MPUSupportedRemoteControls init];
-[MPUSupportedRemoteControls commandIsActivated:];
-[MPUSupportedRemoteControls commandIsSupportedAndEnabled:];
-[MPUSupportedRemoteControls interactiveScrubbingSupported];
-[MPUSupportedRemoteControls initWithMediaRemoteCommands:];
-[MPUSupportedRemoteControls _commandIsSupported:andEnabled:activated:];
-[MPUSupportedRemoteControls commandInfoObjects];

@end

@interface MPUSystemBuyButtonConfiguration : NSObject {
    /* instance variables */
    B _visible;
    f _downloadProgress;
    @"MPStoreItemOffer" _offer;
    Q _progressType;
}

@property (T@"NSSet",R,N) interfacePerceptibleKeyPaths;
@property (T@"MPStoreItemOffer",&,N,V_offer) offer;
@property (TB,N,V_visible) visible;
@property (TQ,N,V_progressType) progressType;
@property (Tf,N,V_downloadProgress) downloadProgress;

/* instance methods */
-[MPUSystemBuyButtonConfiguration init];
-[MPUSystemBuyButtonConfiguration visible];
-[MPUSystemBuyButtonConfiguration setVisible:];
-[MPUSystemBuyButtonConfiguration downloadProgress];
-[MPUSystemBuyButtonConfiguration setDownloadProgress:];
-[MPUSystemBuyButtonConfiguration progressType];
-[MPUSystemBuyButtonConfiguration setProgressType:];
-[MPUSystemBuyButtonConfiguration setOffer:];
-[MPUSystemBuyButtonConfiguration offer];
-[MPUSystemBuyButtonConfiguration interfacePerceptibleKeyPaths];

@end

@interface MPUSystemMediaControlsView : UIView <SKUIItemOfferButtonDelegate> {
    /* instance variables */
    @"MPUItemOfferButton" _buyTrackButton;
    @"MPUItemOfferButton" _buyAlbumButton;
    i _prefsChangedNotifyToken;
    @"<MPUSystemMediaControlsViewDelegate>" _delegate;
    q _style;
    @"MPUSkipLimitView" _skipLimitView;
    @"MPUTransportControlsView" _transportControlsView;
    @"MPUChronologicalProgressView" _timeInformationView;
    @"MPUMediaControlsTitlesView" _trackInformationView;
    @"MPUMediaControlsVolumeView" _volumeView;
    @"MPUSystemBuyButtonConfiguration" _buyTrackConfiguration;
    @"MPUSystemBuyButtonConfiguration" _buyAlbumConfiguration;
}

@property (T@"<MPUSystemMediaControlsViewDelegate>",W,N,V_delegate) delegate;
@property (Tq,R,N,V_style) style;
@property (T@"MPUSkipLimitView",R,N,V_skipLimitView) skipLimitView;
@property (T@"MPUTransportControlsView",R,N,V_transportControlsView) transportControlsView;
@property (T@"MPUChronologicalProgressView",R,N,V_timeInformationView) timeInformationView;
@property (T@"MPUMediaControlsTitlesView",R,N,V_trackInformationView) trackInformationView;
@property (T@"MPUMediaControlsVolumeView",R,N,V_volumeView) volumeView;
@property (T@"MPUSystemBuyButtonConfiguration",R,N,V_buyTrackConfiguration) buyTrackConfiguration;
@property (T@"MPUSystemBuyButtonConfiguration",R,N,V_buyAlbumConfiguration) buyAlbumConfiguration;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPUSystemMediaControlsView initWithFrame:];
-[MPUSystemMediaControlsView layoutSubviews];
-[MPUSystemMediaControlsView setDelegate:];
-[MPUSystemMediaControlsView dealloc];
-[MPUSystemMediaControlsView delegate];
-[MPUSystemMediaControlsView style];
-[MPUSystemMediaControlsView initWithStyle:];
-[MPUSystemMediaControlsView observeValueForKeyPath:ofObject:change:context:];
-[MPUSystemMediaControlsView _contentSizeCategoryDidChangeNotification:];
-[MPUSystemMediaControlsView volumeView];
-[MPUSystemMediaControlsView itemOfferButtonWillAnimateTransition:];
-[MPUSystemMediaControlsView _createBuyButtonWithTitle:style:];
-[MPUSystemMediaControlsView _createBuyButtonConfiguration];
-[MPUSystemMediaControlsView buyTrackConfiguration];
-[MPUSystemMediaControlsView buyAlbumConfiguration];
-[MPUSystemMediaControlsView _layoutSubviewsControlCenteriPad];
-[MPUSystemMediaControlsView _controlsInsets];
-[MPUSystemMediaControlsView _needsFullWidthTransportControls];
-[MPUSystemMediaControlsView _transportControlsFullWidthPaddingForBounds:];
-[MPUSystemMediaControlsView _layoutBuyButtons];
-[MPUSystemMediaControlsView _layoutSkipLimitView];
-[MPUSystemMediaControlsView _layoutBuyButtonsControlCenteriPad];
-[MPUSystemMediaControlsView _buyButtonForConfiguration:];
-[MPUSystemMediaControlsView _setBuyButtonVisibility:forButton:];
-[MPUSystemMediaControlsView _setProgressType:forBuyButton:];
-[MPUSystemMediaControlsView _setDownloadProgress:forBuyButton:];
-[MPUSystemMediaControlsView _updateBuyButton:withOffer:];
-[MPUSystemMediaControlsView _setConfirmationState:forBuyButton:];
-[MPUSystemMediaControlsView _systemwideBuyButtonsEnabled];
-[MPUSystemMediaControlsView _buyButtonShowConfirmationAction:];
-[MPUSystemMediaControlsView _buyButtonCancelConfirmationAction:];
-[MPUSystemMediaControlsView _buyButtonPurchaseAction:];
-[MPUSystemMediaControlsView updatePlaybackState:];
-[MPUSystemMediaControlsView skipLimitView];
-[MPUSystemMediaControlsView transportControlsView];
-[MPUSystemMediaControlsView timeInformationView];
-[MPUSystemMediaControlsView trackInformationView];

@end

@interface MPUSystemMediaControlsViewController : UIViewController <MPUNowPlayingDelegate, MPUTransportControlMediaRemoteControllerDelegate, MPUTransportControlsViewDataSource, MPUTransportControlsViewDelegate, MPUTransportControlsViewLayoutDelegate, MPURemoteViewControllerPresentation, MPUChronologicalProgressViewDelegate, MPUMediaControlsTitlesViewDelegate, MPUSystemMediaControlsViewDelegate, MPAVRoutingControllerDelegate> {
    /* instance variables */
    @"MPUNowPlayingController" _nowPlayingController;
    @"MPAVRoutingController" _routingController;
    @"MPUSystemMediaControlsView" _mediaControlsView;
    @"UIImageView" _artworkImageView;
    @"MPUTransportControlMediaRemoteController" _transportControlMediaRemoteController;
    @"NSArray" _currentlySupportedCommands;
    @"NSTimer" _skipInformationRevealTimer;
    @"NSTimer" _scrubberCommitTimer;
    d _scrubbedTimeDestination;
    d _lastDurationFromUpdate;
    @"NSString" _audioCategoryForDisabledHUD;
    B _lockscreenDisabledForScreenTurnOff;
    B _wantsToLaunchNowPlayingApp;
    B _nowPlayingIsRadioStation;
    @"NSArray" _notificationObservers;
    B _persistentUpdatesEnabled;
    q _style;
    @"<MPUSystemMediaControlsDelegate>" _delegate;
}

@property (Tq,R,N,V_style) style;
@property (T@"<MPUSystemMediaControlsDelegate>",W,N,V_delegate) delegate;
@property (T@"UIView",R,N) artworkView;
@property (TB,N,V_persistentUpdatesEnabled) persistentUpdatesEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[MPUSystemMediaControlsViewController setDelegate:];
-[MPUSystemMediaControlsViewController dealloc];
-[MPUSystemMediaControlsViewController delegate];
-[MPUSystemMediaControlsViewController loadView];
-[MPUSystemMediaControlsViewController style];
-[MPUSystemMediaControlsViewController initWithNibName:bundle:];
-[MPUSystemMediaControlsViewController viewWillAppear:];
-[MPUSystemMediaControlsViewController viewWillDisappear:];
-[MPUSystemMediaControlsViewController initWithStyle:];
-[MPUSystemMediaControlsViewController routingControllerAvailableRoutesDidChange:];
-[MPUSystemMediaControlsViewController _setupNotifications];
-[MPUSystemMediaControlsViewController _tearDownNotifications];
-[MPUSystemMediaControlsViewController nowPlayingController:nowPlayingInfoDidChange:];
-[MPUSystemMediaControlsViewController nowPlayingController:playbackStateDidChange:];
-[MPUSystemMediaControlsViewController nowPlayingController:nowPlayingApplicationDidChange:];
-[MPUSystemMediaControlsViewController transportControlsView:tapOnControlType:];
-[MPUSystemMediaControlsViewController transportControlsView:longPressBeginOnControlType:];
-[MPUSystemMediaControlsViewController transportControlsView:longPressEndOnControlType:];
-[MPUSystemMediaControlsViewController transportControlsView:buttonForControlType:];
-[MPUSystemMediaControlsViewController transportControlsView:transportButtonUnhighlightAnimationDurationForControlType:];
-[MPUSystemMediaControlsViewController transportControlsView:adjustedFrameOfTransportButtonWithControlType:proposedFrame:];
-[MPUSystemMediaControlsViewController progressViewDidBeginScrubbing:];
-[MPUSystemMediaControlsViewController progressViewDidEndScrubbing:];
-[MPUSystemMediaControlsViewController _updateSupportedCommands];
-[MPUSystemMediaControlsViewController _stopScrubberCommitTimer];
-[MPUSystemMediaControlsViewController _imageForTransportButtonWithControlType:];
-[MPUSystemMediaControlsViewController _beginScrubberCommitTimer];
-[MPUSystemMediaControlsViewController _commitCurrentScrubberValue];
-[MPUSystemMediaControlsViewController _supportedCommandsDidChangeNotification:];
-[MPUSystemMediaControlsViewController presentingViewControllerForLikeBanActionSheetForTransportControlMediaRemoteController:];
-[MPUSystemMediaControlsViewController transportControlMediaRemoteController:requestsPushingMediaRemoteCommand:withOptions:shouldLaunchApplication:];
-[MPUSystemMediaControlsViewController nowPlayingController:elapsedTimeDidChange:];
-[MPUSystemMediaControlsViewController mediaControlsViewDidCancelBuyTrackDownloadAction:];
-[MPUSystemMediaControlsViewController mediaControlsViewDidConfirmBuyTrackAction:];
-[MPUSystemMediaControlsViewController _invalidateSkipInformationRevealTimer];
-[MPUSystemMediaControlsViewController _canScrub];
-[MPUSystemMediaControlsViewController _updateBuyButtonsWithNowPlayingInfo:];
-[MPUSystemMediaControlsViewController _launchCurrentNowPlayingApp];
-[MPUSystemMediaControlsViewController _buyButtonActionForSender:command:];
-[MPUSystemMediaControlsViewController _revealSkipInformation];
-[MPUSystemMediaControlsViewController _launchFirstPartyMusicAppForShareCommand];
-[MPUSystemMediaControlsViewController _scheduleSkipInformationRevealTimer];
-[MPUSystemMediaControlsViewController _backlightLevelChangedNotification:];
-[MPUSystemMediaControlsViewController _systemAppDidSkipTrackNotification:];
-[MPUSystemMediaControlsViewController _shouldUseExtendedTransportControls];
-[MPUSystemMediaControlsViewController _updateTransportControlCount];
-[MPUSystemMediaControlsViewController mediaControlsTitlesViewWasTapped:];
-[MPUSystemMediaControlsViewController mediaControlsViewDidConfirmBuyAlbumAction:];
-[MPUSystemMediaControlsViewController setPersistentUpdatesEnabled:];
-[MPUSystemMediaControlsViewController transportControlsView:adjustedMaximumTransportButtonSizeWithProposedSize:];
-[MPUSystemMediaControlsViewController _mediaRemoteCommandIsSupportedAndEnabled:];
-[MPUSystemMediaControlsViewController persistentUpdatesEnabled];
-[MPUSystemMediaControlsViewController remoteViewControllerDidFinish];
-[MPUSystemMediaControlsViewController artworkView];

@end

@interface MPUTapLabel : UILabel {
    /* instance variables */
    @"UIButton" _button;
}

/* instance methods */
-[MPUTapLabel initWithFrame:];
-[MPUTapLabel addTarget:action:forControlEvents:];
-[MPUTapLabel removeTarget:action:forControlEvents:];
-[MPUTapLabel _touchControlActivate:];
-[MPUTapLabel _touchControlDeactivate:];

@end

@interface MPUTextButton : UIButton {
    /* instance variables */
    q _titleAlignment;
}

@property (Tq,N,V_titleAlignment) titleAlignment;

/* instance methods */
-[MPUTextButton initWithFrame:];
-[MPUTextButton initWithCoder:];
-[MPUTextButton titleRectForContentRect:];
-[MPUTextButton titleAlignment];
-[MPUTextButton setTitleAlignment:];
-[MPUTextButton _commonTextButtonInit];

@end

@interface MPUTheme : NSObject

/* class methods */
+[MPUTheme _themeAssetCache];
+[MPUTheme cachedObjectWithKey:block:];
+[MPUTheme cloudGlyph];
+[MPUTheme explicitGlyphImageForSizeCategory:];
+[MPUTheme explicitGlyphImageBaselineOffsetFromBottomForSizeCategory:];
+[MPUTheme disabledPlaybackControlColor];
+[MPUTheme tableViewContentLeftInset];

@end

@interface MPUTimeFormatter : NSFormatter {
    /* instance variables */
    @"AVTimeFormatter" _underlyingTimeFormatter;
}

@property (Tq) style;
@property (Td) formatTemplate;
@property (TB,GisFullWidth) fullWidth;

/* instance methods */
-[MPUTimeFormatter init];
-[MPUTimeFormatter style];
-[MPUTimeFormatter copyWithZone:];
-[MPUTimeFormatter setStyle:];
-[MPUTimeFormatter formatTemplate];
-[MPUTimeFormatter isFullWidth];
-[MPUTimeFormatter setFullWidth:];
-[MPUTimeFormatter setFormatTemplate:];
-[MPUTimeFormatter stringFromTimeInterval:];

@end

@interface MPUTransportControlMediaRemoteController : NSObject {
    /* instance variables */
    I _runningLongPressCommand;
    B _playing;
    B _nowPlayingAppIsRunning;
    B _advertisement;
    B _alwaysLive;
    B _sharingEnabled;
    @"<MPUTransportControlMediaRemoteControllerDelegate>" _delegate;
    @"NSDictionary" _nowPlayingInfo;
    @"NSArray" _supportedCommands;
    d _displayedSkipBackwardInterval;
    d _displayedSkipForwardInterval;
    q _likeControlPresentationStyle;
    q _likedState;
    q _repeatType;
    q _shuffleType;
    @"NSArray" _allowedTransportControlTypes;
    Q _transportControlsCount;
    @"MPUTransportControlsView" _transportControlsView;
}

@property (T@"<MPUTransportControlMediaRemoteControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"NSDictionary",C,N,V_nowPlayingInfo) nowPlayingInfo;
@property (TB,N,GisPlaying,V_playing) playing;
@property (TB,N,V_nowPlayingAppIsRunning) nowPlayingAppIsRunning;
@property (T@"NSArray",C,N,V_supportedCommands) supportedCommands;
@property (TB,R,N,GisAdvertisement,V_advertisement) advertisement;
@property (TB,R,N,GisAlwaysLive,V_alwaysLive) alwaysLive;
@property (Td,R,N,V_displayedSkipBackwardInterval) displayedSkipBackwardInterval;
@property (Td,R,N,V_displayedSkipForwardInterval) displayedSkipForwardInterval;
@property (Tq,R,N,V_likeControlPresentationStyle) likeControlPresentationStyle;
@property (Tq,R,N,V_likedState) likedState;
@property (Tq,R,N,V_repeatType) repeatType;
@property (Tq,R,N,V_shuffleType) shuffleType;
@property (TB,R,N,GisSharingEnabled,V_sharingEnabled) sharingEnabled;
@property (TB,R,N) supportsStopButNotPause;
@property (T@"NSArray",C,N,V_allowedTransportControlTypes) allowedTransportControlTypes;
@property (TQ,N,V_transportControlsCount) transportControlsCount;
@property (T@"MPUTransportControlsView",R,N,V_transportControlsView) transportControlsView;

/* instance methods */
-[MPUTransportControlMediaRemoteController init];
-[MPUTransportControlMediaRemoteController setDelegate:];
-[MPUTransportControlMediaRemoteController delegate];
-[MPUTransportControlMediaRemoteController isPlaying];
-[MPUTransportControlMediaRemoteController isAdvertisement];
-[MPUTransportControlMediaRemoteController supportedCommands];
-[MPUTransportControlMediaRemoteController setSupportedCommands:];
-[MPUTransportControlMediaRemoteController likedState];
-[MPUTransportControlMediaRemoteController repeatType];
-[MPUTransportControlMediaRemoteController shuffleType];
-[MPUTransportControlMediaRemoteController setNowPlayingInfo:];
-[MPUTransportControlMediaRemoteController nowPlayingInfo];
-[MPUTransportControlMediaRemoteController isAlwaysLive];
-[MPUTransportControlMediaRemoteController setPlaying:];
-[MPUTransportControlMediaRemoteController initWithTransportControlsView:transportControlsCount:];
-[MPUTransportControlMediaRemoteController cancelRunningLongPressCommand];
-[MPUTransportControlMediaRemoteController setNowPlayingAppIsRunning:];
-[MPUTransportControlMediaRemoteController handleTapOnControlType:];
-[MPUTransportControlMediaRemoteController handleLongPressBeginOnControlType:];
-[MPUTransportControlMediaRemoteController handleLongPressEndOnControlType:];
-[MPUTransportControlMediaRemoteController allowedTransportControlTypes];
-[MPUTransportControlMediaRemoteController setAllowedTransportControlTypes:];
-[MPUTransportControlMediaRemoteController supportsStopButNotPause];
-[MPUTransportControlMediaRemoteController displayedSkipBackwardInterval];
-[MPUTransportControlMediaRemoteController displayedSkipForwardInterval];
-[MPUTransportControlMediaRemoteController transportControlsView];
-[MPUTransportControlMediaRemoteController likeControlPresentationStyle];
-[MPUTransportControlMediaRemoteController handlePushingMediaRemoteCommand:];
-[MPUTransportControlMediaRemoteController transportControlsCount];
-[MPUTransportControlMediaRemoteController setTransportControlsCount:];
-[MPUTransportControlMediaRemoteController _completeInitializationWithTransportControlsView:];
-[MPUTransportControlMediaRemoteController _updateForSupportedCommandsChange];
-[MPUTransportControlMediaRemoteController _updateForNowPlayingInfoChange];
-[MPUTransportControlMediaRemoteController _presentFirstLoveAlertIfNeeded];
-[MPUTransportControlMediaRemoteController _presentLikeBanActionSheetForCommand:];
-[MPUTransportControlMediaRemoteController _commandOptionsForFeedbackOrPurchase];
-[MPUTransportControlMediaRemoteController _nowPlayingInfoValueForMediaRemoteNowPlayingInfoKey:];
-[MPUTransportControlMediaRemoteController _updateLikedState];
-[MPUTransportControlMediaRemoteController _isSupportedCommandActiveForMediaRemoteCommand:];
-[MPUTransportControlMediaRemoteController initWithTransportControlsView:allowedTransportControlTypes:];
-[MPUTransportControlMediaRemoteController nowPlayingAppIsRunning];
-[MPUTransportControlMediaRemoteController isSharingEnabled];

@end

@interface MPUTransportControlsView : UIView {
    /* instance variables */
    @"NSMutableDictionary" _classByReuseIdentifier;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _insetsForExpandingButtons;
    B _sortedVisibleControlsWithBlanksNeedsReload;
    B _sortByGroup;
    @"NSMutableDictionary" _recycledButtonsByReuseIdentifier;
    @"NSMapTable" _reuseIdentifierByButton;
    @"NSMutableArray" _sortedVisibleControlsWithBlanks;
    @"NSMutableSet" _typesOfControlsToReload;
    @"NSMutableDictionary" _visibleButtonByControlType;
    B _usesLegacyLayoutHeuristics;
    @"NSArray" _availableTransportControls;
    @"<MPUTransportControlsViewDataSource>" _dataSource;
    @"<MPUTransportControlsViewDelegate>" _delegate;
    @"<MPUTransportControlsViewLayoutDelegate>" _layoutDelegate;
    Q _minimumNumberOfTransportButtonsForLayout;
}

@property (T{UIEdgeInsets=dddd},N,G_insetsForExpandingButtons,S_setInsetsForExpandingButtons:) insetsForExpandingButtons;
@property (TB,N,G_usesLegacyLayoutHeuristics,S_setUsesLegacyLayoutHeuristics:,V_usesLegacyLayoutHeuristics) usesLegacyLayoutHeuristics;
@property (T@"NSArray",C,N,V_availableTransportControls) availableTransportControls;
@property (T@"<MPUTransportControlsViewDataSource>",W,N,V_dataSource) dataSource;
@property (T@"<MPUTransportControlsViewDelegate>",W,N,V_delegate) delegate;
@property (T@"<MPUTransportControlsViewLayoutDelegate>",W,N,V_layoutDelegate) layoutDelegate;
@property (TQ,N,V_minimumNumberOfTransportButtonsForLayout) minimumNumberOfTransportButtonsForLayout;
@property (TB,N,V_sortByGroup) sortByGroup;

/* class methods */
+[MPUTransportControlsView defaultTransportControls];

/* instance methods */
-[MPUTransportControlsView initWithFrame:];
-[MPUTransportControlsView layoutSubviews];
-[MPUTransportControlsView setDataSource:];
-[MPUTransportControlsView setDelegate:];
-[MPUTransportControlsView dealloc];
-[MPUTransportControlsView sizeThatFits:];
-[MPUTransportControlsView dataSource];
-[MPUTransportControlsView delegate];
-[MPUTransportControlsView setAvailableTransportControls:];
-[MPUTransportControlsView _willRemoveTransportButton:];
-[MPUTransportControlsView _recycleTransportButtonWithControlType:];
-[MPUTransportControlsView _reloadSortedVisibleControlsWithBlanks];
-[MPUTransportControlsView _typesOfVisibleControls];
-[MPUTransportControlsView _visibleTransportControlAtIndex:];
-[MPUTransportControlsView _configureTransportButton:forTransportControl:];
-[MPUTransportControlsView _transportControlButtonSize];
-[MPUTransportControlsView _adjustedFrameOfButtonForTransportControl:proposedFrame:];
-[MPUTransportControlsView _typesFromTransportControls:];
-[MPUTransportControlsView reloadTransportButtonWithControlType:];
-[MPUTransportControlsView _createTransportButtonWithReuseIdentifier:];
-[MPUTransportControlsView _transportControlLongPressBegan:];
-[MPUTransportControlsView _transportControlLongPressEnded:];
-[MPUTransportControlsView _transportControlTapped:];
-[MPUTransportControlsView _transportControlTouchEntered:];
-[MPUTransportControlsView _transportControlTouchExited:];
-[MPUTransportControlsView _availableTransportControlsForGroup:];
-[MPUTransportControlsView availableTransportControlWithType:];
-[MPUTransportControlsView setSortByGroup:];
-[MPUTransportControlsView dequeueReusableTransportButtonWithReuseIdentifier:];
-[MPUTransportControlsView registerClass:forTransportButtonWithReuseIdentifier:];
-[MPUTransportControlsView _transportButtonForControlType:];
-[MPUTransportControlsView setMinimumNumberOfTransportButtonsForLayout:];
-[MPUTransportControlsView _insetsForExpandingButtons];
-[MPUTransportControlsView _setInsetsForExpandingButtons:];
-[MPUTransportControlsView _setUsesLegacyLayoutHeuristics:];
-[MPUTransportControlsView availableTransportControls];
-[MPUTransportControlsView minimumNumberOfTransportButtonsForLayout];
-[MPUTransportControlsView sortByGroup];
-[MPUTransportControlsView _usesLegacyLayoutHeuristics];
-[MPUTransportControlsView setLayoutDelegate:];
-[MPUTransportControlsView layoutDelegate];

@end

@interface MPUVignetteBackgroundView : MPUPinningView

/* instance methods */
-[MPUVignetteBackgroundView initWithFrame:];

@end

@interface MPUVolumeHUDController : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _categoriesToEnabledStates;
}

@property (T@"NSDictionary",R,N) categoriesToEnabledStates;

/* instance methods */
-[MPUVolumeHUDController init];
-[MPUVolumeHUDController dealloc];
-[MPUVolumeHUDController categoriesToEnabledStates];
-[MPUVolumeHUDController volumeHUDEnabledForCategory:];
-[MPUVolumeHUDController setVolumeHUDEnabled:forCategory:];

@end

@interface MPUVolumeHUDSystemController : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSMutableSet" _allKnownCategories;
    @"NSPointerArray" _controllers;
}

/* class methods */
+[MPUVolumeHUDSystemController sharedInstance];

/* instance methods */
-[MPUVolumeHUDSystemController init];
-[MPUVolumeHUDSystemController registerController:];
-[MPUVolumeHUDSystemController unregisterController:];
-[MPUVolumeHUDSystemController reloadSystemState];

@end

@interface _MPUDetailSlider : UISlider <MPDetailedScrubbing, _MPUSliderScrubForwarding> {
    /* instance variables */
    @"UIView" _magnifiedThumbView;
    @"MPDetailScrubController" _scrubController;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"MPDetailScrubController",W,N,V_scrubController) scrubController;

/* instance methods */
-[_MPUDetailSlider initWithFrame:];
-[_MPUDetailSlider setValue:];
-[_MPUDetailSlider cancelTrackingWithEvent:];
-[_MPUDetailSlider beginTrackingWithTouch:withEvent:];
-[_MPUDetailSlider continueTrackingWithTouch:withEvent:];
-[_MPUDetailSlider endTrackingWithTouch:withEvent:];
-[_MPUDetailSlider thumbRectForBounds:trackRect:value:];
-[_MPUDetailSlider thumbHitRect];
-[_MPUDetailSlider setScrubController:];
-[_MPUDetailSlider ccuiSupportsDelayedTouchesByContainingScrollViewForGesture:];
-[_MPUDetailSlider _setMagnifiedThumbViewVisible:animated:];
-[_MPUDetailSlider scrubController];

@end

@interface _MPUViewControllerCreationInformation : NSObject {
    /* instance variables */
    @"NSDictionary" _attributes;
    @? _defaultQueryCreationHandler;
}

@property (T@"NSDictionary",R,N,V_attributes) attributes;
@property (T@?,R,N,V_defaultQueryCreationHandler) defaultQueryCreationHandler;

/* instance methods */
-[_MPUViewControllerCreationInformation attributes];
-[_MPUViewControllerCreationInformation initWithAttributes:defaultQueryCreationHandler:];
-[_MPUViewControllerCreationInformation defaultQueryCreationHandler];

@end

@interface _MPUViewControllerRestoration : NSObject <UIViewControllerRestoration>

/* class methods */
+[_MPUViewControllerRestoration viewControllerWithRestorationIdentifierPath:coder:];

@end

@interface RadioArtworkCollection (MPArtworkCatalog)

/* instance methods */
-[RadioArtworkCollection  artworkCatalog];

@end

@interface UINavigationController (MPUAdditions)

/* instance methods */
-[UINavigationController  MPU_popToViewController:animated:popRequestSentCompletion:];
-[UINavigationController  MPU_pushViewController:animated:];
-[UINavigationController  MPU_popToRootViewControllerAnimated:];
-[UINavigationController  MPU_popToViewControllerBeforeViewController:animated:];

@end

@interface NSString (MPUAdditions)

/* instance methods */
-[NSString  mpu_rangesNotIncludingString:];

@end

@interface UIImage (MPUAdditions)

/* class methods */
+[UIImage  imageWithSize:opaque:fromBlock:];

/* instance methods */
-[UIImage  scaledImageWithSize:];

@end

@interface UIViewController (MPUAdditions)

/* class methods */
+[UIViewController  _MPU_defaultQueryForIdentifier:];
+[UIViewController  _MPU_viewControllerForIdentifier:forSearch:withQuery:isDefaultQuery:];
+[UIViewController  MPU_viewControllerForIdentifier:];
+[UIViewController  MPU_searchViewControllerForIdentifier:];
+[UIViewController  _MPU_viewControllerClassForIdentifier:];
+[UIViewController  _MPU_configureViewController:forIdentifier:];
+[UIViewController  MPU_defaultDataSourceForViewControllerWithIdentifier:];
+[UIViewController  MPU_registerIdentifier:withAttributes:defaultQueryCreationHandler:];
+[UIViewController  MPU_viewControllerForIdentifier:withQuery:];
+[UIViewController  MPU_viewControllersForIdentifiers:];
+[UIViewController  MPU_searchViewControllerForIdentifier:withQuery:];
+[UIViewController  MPU_searchViewControllersForIdentifiers:];
+[UIViewController  _MPU_hasCreationInformationForIdentifier:];

/* instance methods */
-[UIViewController  MPU_prepareForNavigationController:poppingToViewController:animated:completion:];

@end

@interface UITableView (MPUAdditions)

/* instance methods */
-[UITableView  MPU_rangeOfVisibleSections];
-[UITableView  MPU_isInScrollTest];
-[UITableView  MPU_setInScrollTest:];

@end

@interface NSBundle (MPUAdditions)

/* class methods */
+[NSBundle  mediaPlayerUIBundle];

@end

@interface NSArray (MPUAdditions)

/* instance methods */
-[NSArray  mpu_arrayByRemovingFirstObject];
-[NSArray  mpu_arrayByRemovingLastObject];

@end

@interface MPMediaItem (MPUAdditions)

/* instance methods */
-[MPMediaItem  MPU_libraryLinkKind];
-[MPMediaItem  MPU_libraryLinkArtist];
-[MPMediaItem  MPU_libraryLinkPlaylistName];
-[MPMediaItem  MPU_libraryLinkURL:];
-[MPMediaItem  MPU_containerLibraryLinkURL];
-[MPMediaItem  MPU_directStoreURL];
-[MPMediaItem  MPU_libraryLinkURL];

@end

@interface UIButton (MPUMediaControlsBuyButton)

/* class methods */
+[UIButton  mediaControlsBuyButtonWithStyle:];

/* instance methods */
-[UIButton  _mediaControlsBuyButtonTouchDown:];
-[UIButton  _mediaControlsBuyButtonTouchUp:];

@end

